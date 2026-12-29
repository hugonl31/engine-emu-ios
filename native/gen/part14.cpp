#include "game.hpp"
// function 1343
Value w18(const Call& c) { (void)c;   const Value B8_6309 = c.fn->held_()[0];  Value v_6312 = c[0]; Value i_6313 = c[1]; 
return ({ const Value t143 = get(B8_6309, NM(46), SITE(102)); ({ const Value t144[] = {element(listed({TX(28), TX(29), TX(30)}), i_6313), add(v_6312, TX(31))}; invoke(t143, NM(47), SITE(103), t144, uint32_t(2)); }); });
}
// function 7522
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_6526 = c.fn->held_()[0]; const Value j_6525 = c.fn->held_()[1]; const double k_6528 = num(c.fn->held_()[2]);  Value e_6529 = c[0]; 
return ({ const Value t415[] = {Value((({ double t416 = double(i32(num(seed2_6526)) | i32(0.0)); (t416 + (97.0 * num(e_6529))); }) + 33.0)), j_6525, Value(k_6528)}; call(G.hash_29, undefined, t415, uint32_t(3)); });
}
// path 8171
Value w94(const Call& c) { (void)c;   const Value c2_6889 = c.fn->held_()[0]; const Value X_6900 = c.fn->held_()[1]; const Value Y_6901 = c.fn->held_()[2]; const Value x_6896 = c.fn->held_()[3]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_6894 = num(c.fn->held_()[5]); const Value dir_6895 = c.fn->held_()[6]; const double y_6897 = num(c.fn->held_()[7]);  Value l_6913 = c[0]; 
(void)({ const Value t880 = c2_6889; invoke(t880, NM(132), SITE(606), nullptr, uint32_t(0)); });
{ double i_6914 = 0.0;
for (; ({ double t882 = i_6914; less(Value(t882), lengthOf(l_6913, SITE(607)), 0); }); (i_6914 = (i_6914 + 1.0))) {
(void)({ const Value t883 = c2_6889; const Value t884 = element(t883, (truthy(i_6914) ? TX(87) : TX(88))); ({ const Value t885[] = {f90(element(element(l_6913, i_6914), 0.0), x_6896, ox_6906, m3_6894, dir_6895), Value(f91(element(element(l_6913, i_6914), 1.0), y_6897, m3_6894))}; call(t884, t883, t885, uint32_t(2)); }); });
} }
(void)({ const Value t886 = c2_6889; invoke(t886, NM(137), SITE(608), nullptr, uint32_t(0)); });
return undefined;
}
// function 14601
Value w235(const Call& c) { (void)c;   const Value w_8130 = c.fn->held_()[0];  const Value t3614 = listOf(c[0]); Value a2_8165 = element(t3614, 0.0); Value b_8166 = element(t3614, 1.0); 
return listed({Value((num(w_8130) - num(a2_8165))), b_8166});
}
// function 16911
Value w293(const Call& c) { (void)c;     Value q2_8584 = c[0]; 
return element(q2_8584, 0.0);
}
// blend3 17011
Value f356(Value s2_8760, Box* find_8315, Box* EDGE4_8318, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { Globals& G = *now_; 
Value c2_8761 = f353(s2_8760, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); double a2_8762 = (num(s2_8760) - num(get(c2_8761, NM(324), SITE(2985)))); double b_8763 = (num(get(c2_8761, NM(82), SITE(2986))) - num(s2_8760));
if (less(Value(a2_8762), EDGE4_8318->v, 0)) {
return listed({get(c2_8761, NM(67), SITE(2987)), get(f324(c2_8761, journeys9_8285, JOURNEYS_8279, seed2_8275), NM(67), SITE(2988)), Value((0.5 - (0.5 * num(({ const Value t4618[] = {Value((a2_8762 / num(EDGE4_8318->v)))}; call(G.S_27, undefined, t4618, uint32_t(1)); })))))});
}
if (less(Value(b_8763), EDGE4_8318->v, 0)) {
return listed({get(c2_8761, NM(67), SITE(2989)), get(f323(c2_8761, journeys9_8285, JOURNEYS_8279, seed2_8275), NM(67), SITE(2990)), Value((0.5 - (0.5 * num(({ const Value t4619[] = {Value((b_8763 / num(EDGE4_8318->v)))}; call(G.S_27, undefined, t4619, uint32_t(1)); })))))});
}
return listed({get(c2_8761, NM(67), SITE(2991)), get(c2_8761, NM(67), SITE(2992)), Value(0.0)});
}
Value w356(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE4_8318 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f356(c[0], find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// made4 17084
Value f365(Value s2_8809, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { 
Value c2_8810 = f353(s2_8809, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); Value l_8811 = get(c2_8810, NM(438), SITE(3084)); double x_8812 = (num(s2_8809) - num(get(c2_8810, NM(324), SITE(3085))));
double i_8813 = (num(lengthOf(l_8811, SITE(3086))) - 1.0);
while (((i_8813 > 0.0) && less(get(element(l_8811, i_8813), NM(0), SITE(3087)), Value(x_8812), 1))) {
(i_8813 = (i_8813 - 1.0));
}
return ({ const Value t4698 = get(element(l_8811, i_8813), NM(20), SITE(3088)); truthy(t4698) ? t4698 : (equal(get(element(l_8811, i_8813), NM(18), SITE(3089)), TX(180)) ? TX(180) : TX(6)); });
}
Value w365(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f365(c[0], find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// disc 17316
Value f405(Value R3_9008, Value col_9009, Value c2_8991, Value x_8994, Value r_8995) { Globals& G = *now_; 
(void)({ const Value t4963 = col_9009; set(c2_8991, NM(49), t4963, SITE(3248)); t4963; });
(void)({ const Value t4964 = c2_8991; invoke(t4964, NM(132), SITE(3249), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = c2_8991; ({ const Value t4966[] = {x_8994, r_8995, R3_9008, Value(0.0), Value(G.TAU11_534)}; invoke(t4965, NM(146), SITE(3250), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = c2_8991; invoke(t4967, NM(134), SITE(3251), nullptr, uint32_t(0)); });
return undefined;
}
// at11 21592
double f464(double u_9596, Value e_9571, Value f3_9572, Value Z5_9570) { 
return ({ double t6392 = (num(e_9571) * num(f3_9572)); (t6392 * ({ double t6391 = (1.0 / num(add(Z5_9570, Value(u_9596)))); (t6391 - (1.0 / num(Z5_9570))); })); });
}
// function 23416
Value w620(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_9850 = c.fn->held_()[1]; const Value base9_9872 = c.fn->held_()[2]; const Value other2_9874 = c.fn->held_()[3]; const Value pat_9873 = c.fn->held_()[4]; const bool fine_9864 = truthy(c.fn->held_()[5]); const bool close3_9866 = truthy(c.fn->held_()[6]); const Value id_9861 = c.fn->held_()[7]; const Value given2_9871 = c.fn->held_()[8]; const Value suit2_9869 = c.fn->held_()[9]; const double drop2_9896 = num(c.fn->held_()[10]); const Value q2_9855 = c.fn->held_()[11]; const Value o_9854 = c.fn->held_()[12]; const double m3_9858 = num(c.fn->held_()[13]);   
return ({ const Value t8333[] = {c2_9849->v, glue({name_9850, TX(470), base9_9872, TX(470), other2_9874, TX(470), pat_9873, TX(470), Value(fine_9864), Value(close3_9866), TX(470), Value(Jmod(num(id_9861), 997.0)), TX(470), Value((truthy(given2_9871) ? 1.0 : 0.0)), (truthy(suit2_9869) ? TX(476) : TX(26)), TX(470), ({ const Value t8334 = Value(drop2_9896); ({ const Value t8335[] = {Value(2.0)}; invoke(t8334, NM(145), SITE(5413), t8335, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f618(Value(function(w621, "", 0, {base9_9872, Value(reinterpret_cast<uint64_t>(c2_9849), 0), q2_9855, Value(fine_9864), suit2_9869, pat_9873, other2_9874, id_9861, o_9854, Value(drop2_9896), Value(close3_9866), Value(m3_9858)}, 2)), c2_9849)}; call(G.still3_708, undefined, t8333, uint32_t(4)); });
}
// function 25158
Value w667(const Call& c) { (void)c;   const double air_10614 = num(c.fn->held_()[0]);  Value p_10627 = c[0]; 
return listed({element(p_10627, 0.0), add(element(p_10627, 1.0), Value(air_10614))});
}
// function 27507
Value w775(const Call& c) { (void)c;   const Value near11_11317 = c.fn->held_()[0]; const Value i_11302 = c.fn->held_()[1];  Value X_11348 = c[0]; 
return add(f767(X_11348, i_11302), Value(0.25));
}
// h4 28555
Value f914(Value S37_11765) { 
return ({ const Value t14223 = S37_11765; ({ const Value t14224[] = {listed({TX(847)}), listed({TX(990), TX(606)}), listed({TX(991)}), listed({TX(992)}), listed({TX(847), TX(993)})}; invoke(t14223, NM(887), SITE(9076), t14224, uint32_t(5)); }); });
}
// function 28762
Value w953(const Call& c) { (void)c;   const Value S37_11841 = c.fn->held_()[0];  Value c2_11849 = c[0]; 
return Value(({ const double t14675 = (truthy(({ const Value t14673 = S37_11841; ({ const Value t14674[] = {Value(0.7)}; invoke(t14673, NM(571), SITE(9394), t14674, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_11849, NM(727), Value(t14675), SITE(9395)); t14675; }));
}
// function 28904
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11895 = c[0]; 
Value c2_11896 = listed({({ const Value t14978 = S37_11895; ({ const Value t14979[] = {TX(909), Value((num(get(S37_11895, NM(0), SITE(9609))) - 0.4)), get(S37_11895, NM(74), SITE(9610))}; invoke(t14978, NM(895), SITE(9611), t14979, uint32_t(3)); }); }), ({ const Value t14980 = S37_11895; ({ const Value t14981[] = {TX(909), add(get(S37_11895, NM(0), SITE(9612)), Value(0.5)), get(S37_11895, NM(74), SITE(9613)), made(SHAPE(177), {TX(388)})}; invoke(t14980, NM(895), SITE(9614), t14981, uint32_t(4)); }); }), ({ const Value t14982 = S37_11895; ({ const Value t14983[] = {TX(1027), get(S37_11895, NM(0), SITE(9615)), add(get(S37_11895, NM(74), SITE(9616)), Value(0.1)), made(SHAPE(177), {({ const Value t14984 = S37_11895; ({ const Value t14985[] = {TX(819), TX(816), TX(818)}; invoke(t14984, NM(887), SITE(9617), t14985, uint32_t(3)); }); })})}; invoke(t14982, NM(895), SITE(9618), t14983, uint32_t(4)); }); })}); Value a2_11897 = ({ const Value t14986 = S37_11895; ({ const Value t14987[] = {TX(867), TX(35)}; invoke(t14986, NM(888), SITE(9619), t14987, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14988 = a2_11897; ({ const Value t14989[] = {Value((num(get(S37_11895, NM(0), SITE(9620))) - 1.0)), get(S37_11895, NM(74), SITE(9621))}; invoke(t14988, NM(886), SITE(9622), t14989, uint32_t(2)); }); })});
(void)({ const double t14990 = 1.0; set(a2_11897, NM(85), Value(t14990), SITE(9623)); t14990; });
(void)({ const Value t14991 = TX(847); set(a2_11897, NM(433), t14991, SITE(9624)); t14991; });
Value st4_11898 = ({ const Value t14992 = S37_11895; ({ const Value t14993[] = {TX(1025), Value((num(get(S37_11895, NM(0), SITE(9625))) - 1.0)), add(get(S37_11895, NM(74), SITE(9626)), Value(0.02)), made(SHAPE(177), {TX(364)})}; invoke(t14992, NM(895), SITE(9627), t14993, uint32_t(4)); }); });
{ double i_11899 = 0.0;
for (; (i_11899 < 3.0); (i_11899 = (i_11899 + 1.0))) {
{
Value b_11900 = ({ const Value t14995 = S37_11895; ({ const Value t14996[] = {TX(665), TX(32)}; invoke(t14995, NM(888), SITE(9628), t14996, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14997 = S37_11895; ({ const Value t14998[] = {({ const Value t14999 = b_11900; ({ const Value t15000[] = {add(get(S37_11895, NM(0), SITE(9629)), Value(1.2)), get(S37_11895, NM(74), SITE(9630))}; invoke(t14999, NM(886), SITE(9631), t15000, uint32_t(2)); }); }), ({ const Value t15001 = a2_11897; ({ const Value t15002[] = {({ const Value t15003 = S37_11895; ({ const Value t15004[] = {TX(847), TX(991), TX(992)}; invoke(t15003, NM(887), SITE(9632), t15004, uint32_t(3)); }); }), Value(7.0)}; invoke(t15001, NM(890), SITE(9633), t15002, uint32_t(2)); }); })}; invoke(t14997, NM(232), SITE(9634), t14998, uint32_t(2)); }); })});
(void)({ const double t15005 = (-1.0); set(b_11900, NM(85), Value(t15005), SITE(9635)); t15005; });
(void)(co_await Each{({ const Value t15006 = b_11900; ({ const Value t15007[] = {TX(452), Value(1.5)}; invoke(t15006, NM(890), SITE(9636), t15007, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15008 = b_11900; ({ const Value t15009[] = {TX(166), Value(1.5)}; invoke(t15008, NM(890), SITE(9637), t15009, uint32_t(2)); }); })});
(void)({ const Value t15010 = S37_11895; ({ const Value t15011[] = {TX(932), Value((-24.0)), b_11900}; invoke(t15010, NM(870), SITE(9638), t15011, uint32_t(3)); }); });
(void)({ const Value t15012 = TX(821); set(b_11900, NM(10), t15012, SITE(9639)); t15012; });
(void)({ const Value t15013 = TX(1028); set(b_11900, NM(121), t15013, SITE(9640)); t15013; });
(void)(co_await Each{({ const Value t15014 = b_11900; ({ const Value t15015[] = {TX(656), ({ const Value t15016 = S37_11895; ({ const Value t15017[] = {Value(4.0), Value(8.0)}; invoke(t15016, NM(86), SITE(9641), t15017, uint32_t(2)); }); })}; invoke(t15014, NM(890), SITE(9642), t15015, uint32_t(2)); }); })});
(void)({ const Value t15018 = S37_11895; ({ const Value t15019[] = {({ const Value t15020 = b_11900; ({ const Value t15021[] = {Value(1.0)}; invoke(t15020, NM(892), SITE(9643), t15021, uint32_t(1)); }); })}; invoke(t15018, NM(283), SITE(9644), t15019, uint32_t(1)); }); });
}
} }
(void)({ const double t15022 = 0.0; set(a2_11897, NM(433), Value(t15022), SITE(9645)); t15022; });
(void)(co_await Each{({ const Value t15023 = a2_11897; ({ const Value t15024[] = {TX(711), Value(3.0)}; invoke(t15023, NM(890), SITE(9646), t15024, uint32_t(2)); }); })});
(void)({ const Value t15025 = c2_11896; ({ const Value t15026[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t15025, NM(12), SITE(9647), t15026, uint32_t(1)); }); });
(void)({ const bool t15027 = true; set(st4_11898, NM(896), Value(t15027), SITE(9648)); t15027; });
(void)(co_await Each{({ const Value t15028 = a2_11897; ({ const Value t15029[] = {Value((-1.0))}; invoke(t15028, NM(892), SITE(9649), t15029, uint32_t(1)); }); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31472
Value w1286(const Call& c) { (void)c;   const Value S37_12666 = c.fn->held_()[0];  Value q2_12673 = c[0]; 
(void)({ const bool t20503 = true; set(q2_12673, NM(896), Value(t20503), SITE(13247)); t20503; });
(void)({ const Value t20504 = S37_12666; ({ const Value t20505[] = {TX(78), get(q2_12673, NM(0), SITE(13248)), get(q2_12673, NM(74), SITE(13249)), Value(90.0), made(SHAPE(257), {get(q2_12673, NM(148), SITE(13250)), get(q2_12673, NM(121), SITE(13251))})}; invoke(t20504, NM(901), SITE(13252), t20505, uint32_t(5)); }); });
return undefined;
}
// touch 33459
Value w1400(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13040 = c[0]; Value a2_13041 = c[1]; Value x_13042 = c[2]; Value z_13043 = c[3]; Value t22385 = c[4]; if (t22385.undef()) t22385 = Value(object()); const Value t22386 = t22385; needObject(t22386); Value t22387 = get(t22386, NM(497), SITE(14491)); if (t22387.undef()) t22387 = Value(false); Value still11_13044 = t22387; Value t22388 = get(t22386, NM(946), SITE(14492)); if (t22388.undef()) t22388 = Value(true); Value solid3_13045 = t22388; Value t22389 = get(t22386, NM(947), SITE(14493)); if (t22389.undef()) t22389 = Value(true); Value others_13046 = t22389; 
const Value t22391 = listOf(({ const Value t22390 = f1387(a2_13041); truthy(t22390) ? t22390 : listed({Value(0.2), Value(0.15)}); })); Value w_13047 = element(t22391, 0.0); Value d_13048 = element(t22391, 1.0);
if (truthy(solid3_13045)) {
{
for (Walk t22392(({ const Value t22393 = L2_13040; invoke(t22393, NM(948), SITE(14494), nullptr, uint32_t(0)); })); t22392.next();) { Value s2_13049 = t22392.now();
if ((({ Value t22396 = ({ const Value t22394[] = {Value((num(x_13042) - num(get(s2_13049, NM(0), SITE(14495)))))}; call(G.abs6_955, undefined, t22394, uint32_t(1)); }); less(t22396, ({ Value t22395 = get(s2_13049, NM(32), SITE(14496)); add(t22395, Value((num(w_13047) * 0.8))); }), 0); }) && ({ Value t22399 = ({ const Value t22397[] = {Value((num(z_13043) - num(get(s2_13049, NM(74), SITE(14497)))))}; call(G.abs6_955, undefined, t22397, uint32_t(1)); }); less(t22399, ({ Value t22398 = get(s2_13049, NM(755), SITE(14498)); add(t22398, Value((num(d_13048) * 0.8))); }), 0); }))) {
return s2_13049;
}
}
}
}
if (!truthy(others_13046)) {
return null;
}
for (Walk t22400(f1399(L2_13040)); t22400.next();) { Value b_13050 = t22400.now();
if ((((((!equal(get(b_13050, NM(100), SITE(14499)), a2_13041) && !truthy(({ const Value t22402 = still11_13044; !truthy(t22402) ? t22402 : Value(({ Value t22401 = get(get(b_13050, NM(100), SITE(14500)), NM(79), SITE(14501)); !equal(t22401, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_13050, NM(100), SITE(14502)), NM(924), SITE(14503)), a2_13041)) && ({ Value t22403 = get(a2_13041, NM(924), SITE(14504)); !equal(t22403, get(b_13050, NM(100), SITE(14505))); })) && !truthy(({ const Value t22404[] = {a2_13041, get(b_13050, NM(100), SITE(14506))}; call(G.own3_967, undefined, t22404, uint32_t(2)); }))) && less(({ const Value t22405[] = {x_13042, z_13043, b_13050, get(get(b_13050, NM(100), SITE(14507)), NM(0), SITE(14508)), get(get(b_13050, NM(100), SITE(14509)), NM(74), SITE(14510)), ({ Value t22406 = add(w_13047, get(b_13050, NM(32), SITE(14511))); add(t22406, Value(G.AIR3_966)); }), ({ Value t22407 = add(d_13048, get(b_13050, NM(755), SITE(14512))); add(t22407, Value(G.AIR3_966)); })}; call(G.deep_968, undefined, t22405, uint32_t(7)); }), Value(1.0), 0))) {
return b_13050;
}
}
return null;
}
// limb6 36020
Value f1434(Value i_13300, Value l_13301, bool far6_13302, Value q2_13218, Value C3_13221, Value c2_13212, bool big3_13223) { 
Value f3_13303 = (truthy(get(q2_13218, NM(240), SITE(15081))) ? (far6_13302 ? get(C3_13221, NM(976), SITE(15077)) : get(C3_13221, NM(240), SITE(15078))) : (far6_13302 ? get(C3_13221, NM(281), SITE(15079)) : get(C3_13221, NM(154), SITE(15080))));
(void)f1423(l_13301, c2_13212);
(void)({ const Value t23030 = f3_13303; set(c2_13212, NM(49), t23030, SITE(15082)); t23030; });
(void)({ const Value t23031 = c2_13212; invoke(t23031, NM(134), SITE(15083), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23033 = ({ const Value t23032 = get(q2_13218, NM(977), SITE(15084)); truthy(t23032) ? t23032 : get(q2_13218, NM(978), SITE(15085)); }); truthy(t23033) ? t23033 : get(q2_13218, NM(807), SITE(15086)); }))) {
{
(void)({ const Value t23034 = c2_13212; invoke(t23034, NM(54), SITE(15087), nullptr, uint32_t(0)); });
(void)({ const Value t23035 = c2_13212; invoke(t23035, NM(254), SITE(15088), nullptr, uint32_t(0)); });
Value H5_13304 = element(element(get(q2_13218, NM(103), SITE(15089)), i_13300), 1.0);
if (truthy(get(q2_13218, NM(977), SITE(15090)))) {
{
(void)({ const Value t23036 = (far6_13302 ? get(C3_13221, NM(979), SITE(15091)) : element(C3_13221, element(get(q2_13218, NM(977), SITE(15092)), 0.0))); set(c2_13212, NM(49), t23036, SITE(15093)); t23036; });
(void)({ const Value t23037 = c2_13212; ({ const Value t23038[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H5_13304) * num(element(get(q2_13218, NM(977), SITE(15094)), 1.0))) + 0.1))}; invoke(t23037, NM(235), SITE(15095), t23038, uint32_t(4)); }); });
}
}
if (truthy(get(q2_13218, NM(978), SITE(15096)))) {
{
(void)({ const Value t23039 = get(C3_13221, NM(755), SITE(15097)); set(c2_13212, NM(49), t23039, SITE(15098)); t23039; });
(void)({ const Value t23040 = c2_13212; ({ const Value t23041[] = {Value((-3.0)), Value((num(H5_13304) * 0.42)), Value(6.0), Value((num(H5_13304) * 0.16))}; invoke(t23040, NM(235), SITE(15099), t23041, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23042 = get(q2_13218, NM(807), SITE(15100)); !truthy(t23042) ? t23042 : Value(big3_13223); }))) {
{
(void)({ const Value t23043 = get(C3_13221, NM(755), SITE(15101)); set(c2_13212, NM(131), t23043, SITE(15102)); t23043; });
(void)({ const double t23044 = (num(get(q2_13218, NM(807), SITE(15103))) * 0.5); set(c2_13212, NM(135), Value(t23044), SITE(15104)); t23044; });
(void)({ const Value t23045 = c2_13212; invoke(t23045, NM(132), SITE(15105), nullptr, uint32_t(0)); });
{ Value h4_13305 = Value(0.08);
for (; ({ Value t23048 = h4_13305; less(t23048, Value((num(H5_13304) * 0.95)), 0); }); (void)(h4_13305 = ({ Value t23046 = h4_13305; add(t23046, get(q2_13218, NM(807), SITE(15106))); }))) {
{
(void)({ const Value t23049 = c2_13212; ({ const Value t23050[] = {Value((-3.0)), h4_13305}; invoke(t23049, NM(139), SITE(15107), t23050, uint32_t(2)); }); });
(void)({ const Value t23051 = c2_13212; ({ const Value t23052[] = {Value(3.0), h4_13305}; invoke(t23051, NM(138), SITE(15108), t23052, uint32_t(2)); }); });
}
} }
(void)({ const Value t23053 = c2_13212; invoke(t23053, NM(136), SITE(15109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23054 = c2_13212; invoke(t23054, NM(61), SITE(15110), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 36649
Value w1447(const Call& c) { (void)c;     Value a2_13380 = c[0]; Value b_13381 = c[1]; 
return Value(({ Value t23381 = element(element(get(a2_13380, NM(190), SITE(15451)), 0.0), 0.0); (num(t23381) - num(element(element(get(b_13381, NM(190), SITE(15452)), 0.0), 0.0))); }));
}
// function 37400
Value w1460(const Call& c) { (void)c;     Value q2_13501 = c[0]; 
return element(q2_13501, 1.0);
}
// function 41091
Value w1532(const Call& c) { (void)c;     Value t_14185 = c[0]; 
return ({ const Value t24822 = t_14185; invoke(t24822, NM(1025), SITE(16264), nullptr, uint32_t(0)); });
}
// function 41140
Value w1537(const Call& c) { (void)c;   const Value p_14196 = c.fn->held_()[0]; const double H5_14199 = num(c.fn->held_()[1]); const Value q2_14194 = c.fn->held_()[2];  const Value t24861 = listOf(c[0]); Value x_14212 = element(t24861, 0.0); Value y_14213 = element(t24861, 1.0); Value r_14214 = element(t24861, 2.0); Value i_14215 = c[1]; 
return ({ const Value t24862 = p_14196; ({ const Value t24863[] = {add(x_14212, Value((num(r_14214) * std::cos((f1536(i_14215, q2_14194) + H5_14199))))), add(y_14213, Value((num(r_14214) * std::sin((f1536(i_14215, q2_14194) + H5_14199)))))}; invoke(t24862, NM(138), SITE(16279), t24863, uint32_t(2)); }); });
}
// drawCar 41292
Value f1558(Value ctx_14280, Value i_14281, Value x_14282, Value y_14283, Value k_14284, Value o_14285) { Globals& G = *now_; if (missing(o_14285)) o_14285 = Value(object()); 
Value a2_14286 = element(G.ART_1119, i_14281); Value d_14287 = element(G.D3_1098, i_14281);
if (!truthy(a2_14286)) {
return undefined;
}
Value p_14288 = f1538(i_14281); Value dir_14289 = ({ const Value t24990 = get(o_14285, NM(85), SITE(16394)); truthy(t24990) ? t24990 : Value(1.0); }); double px3_14290 = (num(lengthOf(a2_14286, SITE(16395))) * num(k_14284)); bool auto3_14291 = (looseEqual(get(o_14285, NM(1056), SITE(16396)), null) || equal(get(o_14285, NM(1056), SITE(16397)), TX(1426))); double size2_14292 = (truthy(get(a2_14286, NM(425), SITE(16398))) ? (px3_14290 * 1.8) : px3_14290); Value lv_14293 = (auto3_14291 ? Value(((size2_14292 < 28.0) ? 0.0 : ((size2_14292 < 230.0) ? 1.0 : 2.0))) : get(o_14285, NM(1056), SITE(16399))); double fin_14294 = (auto3_14291 ? Jmin(1.0, Jmax(0.0, ((size2_14292 - 28.0) / 20.0))) : 1.0); double fin2_14295 = (auto3_14291 ? Jmin(1.0, Jmax(0.0, ((size2_14292 - 230.0) / 60.0))) : 1.0);
bool bare6_14296 = equal(get(o_14285, NM(134), SITE(16400)), TX(1427)); Value P14_14297 = (truthy(({ const Value t24991 = get(o_14285, NM(229), SITE(16402)); !truthy(t24991) ? t24991 : Value(!bare6_14296); })) ? get(o_14285, NM(229), SITE(16401)) : null); Value tone3_14298 = ({ const Value t24992 = get(o_14285, NM(248), SITE(16403)); truthy(t24992) ? t24992 : Value(function(w1559, "", 1, {}, 2)); }); Value ink_14299 = ({ const Value t24993 = get(o_14285, NM(195), SITE(16404)); truthy(t24993) ? t24993 : G.INK2_1092; }); Value fill_14300 = (truthy(P14_14297) ? ({ const Value t24994[] = {get(P14_14297, NM(99), SITE(16405))}; call(tone3_14298, undefined, t24994, uint32_t(1)); }) : ({ const Value t24996 = get(o_14285, NM(134), SITE(16406)); truthy(t24996) ? t24996 : (truthy(get(o_14285, NM(1057), SITE(16408))) ? ({ const Value t24995[] = {G.FILL_1093, get(o_14285, NM(1057), SITE(16407)), Value(0.3)}; call(G.mix4_1122, undefined, t24995, uint32_t(3)); }) : G.FILL_1093); })); Value lum2_14301 = (truthy(P14_14297) ? ({ const Value t24997[] = {get(P14_14297, NM(99), SITE(16409))}; call(G.lumOf_1130, undefined, t24997, uint32_t(1)); }) : Value(0.0)); Value sun_14302 = (truthy(P14_14297) ? ({ const Value t24998[] = {TX(252)}; call(tone3_14298, undefined, t24998, uint32_t(1)); }) : TX(252)); Value pale2_14303 = (truthy(P14_14297) ? ({ const Value t24999[] = {G.INK2_1092}; call(tone3_14298, undefined, t24999, uint32_t(1)); }) : ink_14299); bool tiny_14304 = (!truthy(lv_14293) && (px3_14290 < 26.0)); double W6_14305 = (truthy(get(o_14285, NM(1003), SITE(16411))) ? 0.85 : (auto3_14291 ? (equal(lv_14293, Value(2.0)) ? (1.2 + (0.3 * fin2_14295)) : Jmax((tiny_14304 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_14286, NM(425), SITE(16410))) ? (px3_14290 * 1.3) : px3_14290) - 34.0) / 80.0))))) : (equal(lv_14293, Value(2.0)) ? 1.5 : (truthy(lv_14293) ? Jmax(0.95, Jmin(1.2, (px3_14290 / 85.0))) : Jmax((tiny_14304 ? 0.6 : 0.7), Jmin(1.1, (px3_14290 / 55.0))))))); double u_14306 = (num(k_14284) / 100.0); Value roll4_14307 = ({ const Value t25000 = get(o_14285, NM(516), SITE(16412)); truthy(t25000) ? t25000 : Value(0.0); });
(void)({ const Value t25001 = ctx_14280; invoke(t25001, NM(54), SITE(16413), nullptr, uint32_t(0)); });
(void)({ const Value t25002 = ctx_14280; const Value t25004 = get(t25002, NM(151), SITE(16414)); const double t25005 = (num(t25004) * num(({ const Value t25006 = get(o_14285, NM(570), SITE(16415)); !t25006.none() ? t25006 : Value(1.0); }))); set(t25002, NM(151), Value(t25005), SITE(16416)); t25005; });
(void)({ const Value t25007 = ctx_14280; ({ const Value t25008[] = {x_14282, y_14283}; invoke(t25007, NM(153), SITE(16417), t25008, uint32_t(2)); }); });
(void)({ const Value t25009 = ctx_14280; ({ const Value t25010[] = {Value((num(dir_14289) * u_14306)), Value((-u_14306))}; invoke(t25009, NM(128), SITE(16418), t25010, uint32_t(2)); }); });
if (truthy(get(o_14285, NM(1058), SITE(16419)))) {
{
double h4_14348 = (num(get(element(get(a2_14286, NM(552), SITE(16420)), 0.0), NM(97), SITE(16421))) * 100.0);
(void)({ const Value t25011 = ctx_14280; ({ const Value t25012[] = {Value(0.0), Value(h4_14348)}; invoke(t25011, NM(153), SITE(16422), t25012, uint32_t(2)); }); });
(void)({ const Value t25013 = ctx_14280; ({ const Value t25014[] = {get(o_14285, NM(1058), SITE(16423))}; invoke(t25013, NM(526), SITE(16424), t25014, uint32_t(1)); }); });
(void)({ const Value t25015 = ctx_14280; ({ const Value t25016[] = {Value(0.0), Value((-h4_14348))}; invoke(t25015, NM(153), SITE(16425), t25016, uint32_t(2)); }); });
}
}
(void)({ const Value t25018 = ({ const Value t25017 = TX(70); set(ctx_14280, NM(130), t25017, SITE(16426)); t25017; }); set(ctx_14280, NM(129), t25018, SITE(16427)); t25018; });
Value base9_14308 = get(ctx_14280, NM(151), SITE(16428));
const Value t25021 = listOf(({ const Value t25020 = get(d_14287, NM(233), SITE(16429)); truthy(t25020) ? t25020 : listed({get(d_14287, NM(401), SITE(16430)), ({ const Value t25019[] = {i_14281}; call(G.lowOf_1126, undefined, t25019, uint32_t(1)); })}); })); Value topL_14311 = element(t25021, 0.0); Value footL_14312 = element(t25021, 1.0); Value edge5_14313 = ((!truthy(P14_14297) || bare6_14296) ? ink_14299 : ({ const Value t25022 = Value(function(w1562, "", 0, {ctx_14280, topL_14311, footL_14312, fill_14300, pale2_14303, lum2_14301}, 2)); call(t25022, undefined, nullptr, uint32_t(0)); }));
Value roof4_14314 = (truthy(({ const Value t25026 = ({ const Value t25025 = ({ const Value t25024 = P14_14297; !truthy(t25024) ? t25024 : get(P14_14297, NM(38), SITE(16432)); }); !truthy(t25025) ? t25025 : Value(!truthy(get(P14_14297, NM(1059), SITE(16433)))); }); !truthy(t25026) ? t25026 : Value(!bare6_14296); })) ? ({ const Value t25023[] = {get(P14_14297, NM(38), SITE(16431))}; call(tone3_14298, undefined, t25023, uint32_t(1)); }) : fill_14300); Value lit6_14315 = ((!truthy(P14_14297) || bare6_14296) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_14314, sun_14302, Value(0.0)})}));
if (truthy(({ const Value t25028 = ({ const Value t25027 = lengthOf(lit6_14315, SITE(16434)); !truthy(t25027) ? t25027 : get(o_14285, NM(180), SITE(16435)); }); !truthy(t25028) ? t25028 : Value(less(get(get(o_14285, NM(180), SITE(16436)), NM(107), SITE(16437)), Value(0.03), 1)); }))) {
(void)({ const Value t25029 = lit6_14315; ({ const Value t25030[] = {listed({Value((num(get(get(o_14285, NM(180), SITE(16438)), NM(0), SITE(16439))) * num(dir_14289))), get(get(o_14285, NM(180), SITE(16440)), NM(33), SITE(16441)), get(get(o_14285, NM(180), SITE(16442)), NM(107), SITE(16443)), roof4_14314, get(get(o_14285, NM(180), SITE(16444)), NM(99), SITE(16445)), Value(1.0)})}; invoke(t25029, NM(5), SITE(16446), t25030, uint32_t(1)); }); });
}


Value rgb8_14318 = ({ const Value t25035 = ({ const Value t25033 = ({ const Value t25031 = sun_14302; ({ const Value t25032[] = {regex(TX(1428), "gi")}; invoke(t25031, NM(1014), SITE(16447), t25032, uint32_t(1)); }); }); ({ const Value t25034[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t25033, NM(41), SITE(16448), t25034, uint32_t(1)); }); }); ({ const Value t25036[] = {TX(25)}; invoke(t25035, NM(42), SITE(16449), t25036, uint32_t(1)); }); }); Value grey_14319 = (truthy(P14_14297) ? ({ const Value t25037[] = {TX(1429)}; call(tone3_14298, undefined, t25037, uint32_t(1)); }) : ink_14299); Value rubber_14320 = (!truthy(P14_14297) ? ink_14299 : Value(function(w1568, "", 1, {ctx_14280, tone3_14298}, 2)));










if (!equal(ctx_14280, G.onto2_1101)) {
{
(void)(G.onto2_1101 = ctx_14280);
(G.canvas_1102 = (G.canvas_1102 + 1.0));
}
}
Value night10_14332 = ({ Value t25039 = (truthy(P14_14297) ? ({ const Value t25038[] = {TX(527)}; call(tone3_14298, undefined, t25038, uint32_t(1)); }) : TX(26)); add(t25039, Value(G.canvas_1102)); }); Value inked2_14334 = (truthy(P14_14297) ? grey_14319 : ink_14299);

Value lean5_14336 = ({ Value t25043 = ({ const Value t25040 = get(o_14285, NM(143), SITE(16450)); truthy(t25040) ? t25040 : Value(0.0); }); add(t25043, Value(({ Value t25042 = get(a2_14286, NM(735), SITE(16451)); (num(t25042) * (1.0 - num(({ const Value t25041 = get(o_14285, NM(971), SITE(16452)); truthy(t25041) ? t25041 : Value(0.0); })))); }))); });





Value wheel5_14344 = Value(function(w1607, "wheel5", 2, {o_14285, ctx_14280, roll4_14307, dir_14289, p_14288, lv_14293, Value(W6_14305), Value(u_14306), base9_14308, P14_14297, rubber_14320, ink_14299, tone3_14298, Value(fin2_14295), a2_14286, Value(bare6_14296), Value(tiny_14304)}, 2));

if (({ Value t25044 = get(o_14285, NM(259), SITE(16453)); !equal(t25044, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25046 = ({ Value t25045 = get(a2_14286, NM(552), SITE(16454)); element(t25045, get(o_14285, NM(259), SITE(16455))); }); f1607(t25046, get(o_14285, NM(259), SITE(16456)), o_14285, ctx_14280, roll4_14307, dir_14289, p_14288, lv_14293, W6_14305, u_14306, base9_14308, P14_14297, rubber_14320, ink_14299, tone3_14298, fin2_14295, a2_14286, bare6_14296, tiny_14304); });
(void)({ const Value t25047 = ctx_14280; invoke(t25047, NM(61), SITE(16457), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25048 = ctx_14280; invoke(t25048, NM(54), SITE(16458), nullptr, uint32_t(0)); });
(void)f1585(o_14285, ctx_14280, lean5_14336, a2_14286, d_14287);
(void)f1576(get(p_14288, NM(508), SITE(16459)), (W6_14305 * 0.8), 0.6, undefined, P14_14297, fill_14300, base9_14308, ctx_14280, o_14285, lv_14293, d_14287, edge5_14313, grey_14319, ink_14299, u_14306, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318);
(void)({ Value t25049 = get(p_14288, NM(1060), SITE(16460)); f1561(t25049, (bare6_14296 ? null : G.VOID_1096), undefined, undefined, base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
(void)f1584(get(p_14288, NM(1061), SITE(16461)), lv_14293, tiny_14304, o_14285, fin2_14295, fin_14294, bare6_14296, W6_14305, ink_14299, ctx_14280, P14_14297, fill_14300, base9_14308, d_14287, tone3_14298, p_14288, inked2_14334, u_14306, grey_14319, edge5_14313, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318, night10_14332);
(void)({ const Value t25050 = ctx_14280; invoke(t25050, NM(61), SITE(16462), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25051 = lv_14293; !truthy(t25051) ? t25051 : P14_14297; }))) {
for (Walk t25052(get(p_14288, NM(1013), SITE(16463))); t25052.next();) { Value q2_14629 = t25052.now();
(void)f1490(ctx_14280, q2_14629, base9_14308, tone3_14298, !!truthy(get(o_14285, NM(1003), SITE(16464))));
}
} else {
if (truthy(lv_14293)) {
for (Walk t25053(get(p_14288, NM(1013), SITE(16465))); t25053.next();) { Value q2_14630 = t25053.now();
{
(void)({ const Value t25054 = base9_14308; set(ctx_14280, NM(151), t25054, SITE(16466)); t25054; });
(void)({ const Value t25055 = fill_14300; set(ctx_14280, NM(131), t25055, SITE(16467)); t25055; });
(void)({ const double t25056 = (2.0 * num(get(q2_14630, NM(97), SITE(16468)))); set(ctx_14280, NM(135), Value(t25056), SITE(16469)); t25056; });
(void)({ const Value t25057 = ctx_14280; invoke(t25057, NM(132), SITE(16470), nullptr, uint32_t(0)); });
(void)({ const Value t25058 = get(q2_14630, NM(156), SITE(16471)); ({ const Value t25059[] = {Value(function(w1611, "", 2, {ctx_14280}, 2))}; invoke(t25058, NM(12), SITE(16472), t25059, uint32_t(1)); }); });
(void)({ const Value t25060 = ctx_14280; invoke(t25060, NM(136), SITE(16473), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_14287, NM(431), SITE(16474)), TX(1430))) {
{
(void)({ Value t25061 = get(p_14288, NM(1046), SITE(16475)); f1561(t25061, (bare6_14296 ? null : G.VOID_1096), undefined, undefined, base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
(void)f1609(a2_14286, wheel5_14344, P14_14297, lv_14293, d_14287, o_14285, ctx_14280, base9_14308, fin_14294);
}
}
(void)({ const Value t25062 = ctx_14280; invoke(t25062, NM(54), SITE(16476), nullptr, uint32_t(0)); });
(void)f1585(o_14285, ctx_14280, lean5_14336, a2_14286, d_14287);
if (!tiny_14304) {
(void)f1576(get(p_14288, NM(523), SITE(16477)), (W6_14305 * 0.9), 0.8, undefined, P14_14297, fill_14300, base9_14308, ctx_14280, o_14285, lv_14293, d_14287, edge5_14313, grey_14319, ink_14299, u_14306, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318);
}
(void)f1584(get(p_14288, NM(1062), SITE(16478)), lv_14293, tiny_14304, o_14285, fin2_14295, fin_14294, bare6_14296, W6_14305, ink_14299, ctx_14280, P14_14297, fill_14300, base9_14308, d_14287, tone3_14298, p_14288, inked2_14334, u_14306, grey_14319, edge5_14313, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318, night10_14332);
(void)({ const Value t25063 = ctx_14280; invoke(t25063, NM(61), SITE(16479), nullptr, uint32_t(0)); });
(void)({ const Value t25064 = ctx_14280; invoke(t25064, NM(54), SITE(16480), nullptr, uint32_t(0)); });
(void)f1585(o_14285, ctx_14280, lean5_14336, a2_14286, d_14287);
if (truthy(({ const Value t25065 = get(p_14288, NM(230), SITE(16481)); !truthy(t25065) ? t25065 : lv_14293; }))) {
(void)f1561(get(p_14288, NM(230), SITE(16482)), null, Value((W6_14305 * 0.9)), Value((0.75 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306);
}
(void)({ Value t25066 = get(p_14288, NM(892), SITE(16483)); f1561(t25066, fill_14300, Value((truthy(P14_14297) ? 0.0 : W6_14305)), undefined, base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
if (truthy(P14_14297)) {
(void)f1573(get(p_14288, NM(892), SITE(16484)), Value(1.0), P14_14297, d_14287, ctx_14280, base9_14308, tone3_14298, p_14288, lv_14293, o_14285, px3_14290, a2_14286, i_14281, lit6_14315, topL_14311, footL_14312, lum2_14301, rgb8_14318, sun_14302);
}
(void)({ Value t25067 = get(p_14288, NM(179), SITE(16485)); Value t25068 = G.GLASS_1094; f1561(t25067, t25068, Value((truthy(lv_14293) ? (W6_14305 * 0.7) : 0.0)), Value((0.7 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
if (truthy(({ const Value t25069 = get(p_14288, NM(1016), SITE(16486)); !truthy(t25069) ? t25069 : lv_14293; }))) {
{
(void)({ Value t25071 = get(p_14288, NM(1016), SITE(16487)); f1561(t25071, (truthy(P14_14297) ? ({ const Value t25070[] = {TX(1431)}; call(tone3_14298, undefined, t25070, uint32_t(1)); }) : fill_14300), Value((W6_14305 * 0.6)), Value((0.6 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
if (truthy(({ const Value t25072 = P14_14297; !truthy(t25072) ? t25072 : get(o_14285, NM(1003), SITE(16488)); }))) {
{
for (Walk t25073(get(p_14288, NM(1047), SITE(16489))); t25073.next();) { Value q2_14633 = t25073.now();
if ((({ Value t25074 = element(get(q2_14633, NM(33), SITE(16490)), 1.0); (num(t25074) - num(element(get(q2_14633, NM(33), SITE(16491)), 0.0))); }) > 1.5)) {
(void)f1489(ctx_14280, q2_14633, base9_14308, tone3_14298);
}
}
}
}
}
}
if (truthy(lv_14293)) {
for (Walk t25075(get(p_14288, NM(1017), SITE(16492))); t25075.next();) { Value q2_14634 = t25075.now();
if (truthy(P14_14297)) { (void)f1488(ctx_14280, q2_14634, base9_14308, tone3_14298, !!truthy(get(o_14285, NM(1003), SITE(16493))));
 } else { (void)f1561(get(q2_14634, NM(571), SITE(16494)), fill_14300, Value((W6_14305 * 0.6)), Value((0.6 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306);
 }
}
}
(void)f1581(get(p_14288, NM(228), SITE(16495)), P14_14297, lv_14293, W6_14305, ctx_14280, d_14287, o_14285, tone3_14298, base9_14308, fin2_14295, p_14288, a2_14286, rgb8_14318, edge5_14313, grey_14319, ink_14299, u_14306);
if (truthy(({ const Value t25076 = get(p_14288, NM(770), SITE(16496)); !truthy(t25076) ? t25076 : lv_14293; }))) {
(void)({ Value t25078 = get(p_14288, NM(770), SITE(16497)); f1561(t25078, (truthy(P14_14297) ? ({ const Value t25077[] = {TX(1432)}; call(tone3_14298, undefined, t25077, uint32_t(1)); }) : G.GLASS_1094), Value((W6_14305 * 0.5)), Value((0.3 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
if (truthy(get(p_14288, NM(1049), SITE(16498)))) {
for (Walk t25079(get(p_14288, NM(1049), SITE(16499))); t25079.next();) { Value q2_14635 = t25079.now();
{
if (truthy(P14_14297)) {
(void)f1477(ctx_14280, q2_14635, base9_14308, rgb8_14318, !!truthy(get(o_14285, NM(1003), SITE(16500))));
} else {
if (!equal(get(q2_14635, NM(9), SITE(16501)), TX(1342))) {
(void)({ Value t25080 = get(q2_14635, NM(571), SITE(16502)); f1561(t25080, G.GLASS_1094, undefined, undefined, base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
}
}
}
}
if (truthy(({ const Value t25081 = lv_14293; !truthy(t25081) ? t25081 : P14_14297; }))) {
{
Value L2_14636 = (truthy(get(o_14285, NM(1003), SITE(16504))) ? get(p_14288, NM(1003), SITE(16503)) : p_14288);
if (truthy(get(o_14285, NM(1003), SITE(16505)))) {
{
(void)({ const Value t25082 = get(L2_14636, NM(1050), SITE(16506)); ({ const Value t25083[] = {Value(function(w1612, "", 1, {ctx_14280, rgb8_14318, base9_14308, Value(fin2_14295), Value(u_14306)}, 2))}; invoke(t25082, NM(12), SITE(16507), t25083, uint32_t(1)); }); });
(void)({ const Value t25084 = get(L2_14636, NM(1051), SITE(16508)); ({ const Value t25085[] = {Value(function(w1613, "", 1, {ctx_14280, rgb8_14318, base9_14308, Value(fin2_14295), Value(u_14306)}, 2))}; invoke(t25084, NM(12), SITE(16509), t25085, uint32_t(1)); }); });
if (truthy(get(L2_14636, NM(1052), SITE(16510)))) {
{
(void)({ const double t25086 = (num(base9_14308) * fin2_14295); set(ctx_14280, NM(151), Value(t25086), SITE(16511)); t25086; });
(void)({ const Value t25088 = ({ const Value t25087[] = {TX(1433)}; call(tone3_14298, undefined, t25087, uint32_t(1)); }); set(ctx_14280, NM(49), t25088, SITE(16512)); t25088; });
(void)({ const Value t25089 = ctx_14280; ({ const Value t25090[] = {get(L2_14636, NM(1052), SITE(16513))}; invoke(t25089, NM(134), SITE(16514), t25090, uint32_t(1)); }); });
}
}
(void)f1578(get(L2_14636, NM(267), SITE(16515)), Jmax(1.1, (0.4 * u_14306)), (0.8 * fin_14294), lit6_14315, lum2_14301, ctx_14280, o_14285, u_14306, base9_14308, topL_14311, footL_14312, fill_14300, d_14287);
}
}
(void)({ Value t25091 = get(L2_14636, NM(519), SITE(16516)); f1578(t25091, (truthy(get(o_14285, NM(1003), SITE(16517))) ? Jmax(1.1, (0.42 * u_14306)) : (equal(lv_14293, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_14294), lit6_14315, lum2_14301, ctx_14280, o_14285, u_14306, base9_14308, topL_14311, footL_14312, fill_14300, d_14287); });
(void)f1579(get(L2_14636, NM(1063), SITE(16518)), fin_14294, lit6_14315, ctx_14280, lum2_14301, u_14306, base9_14308, topL_14311, footL_14312, fill_14300, d_14287);
if (equal(lv_14293, Value(2.0))) {
(void)({ Value t25092 = get(L2_14636, NM(1064), SITE(16519)); f1578(t25092, (truthy(get(o_14285, NM(1003), SITE(16520))) ? Jmax(0.8, (0.3 * u_14306)) : 0.8), (0.6 * fin2_14295), lit6_14315, lum2_14301, ctx_14280, o_14285, u_14306, base9_14308, topL_14311, footL_14312, fill_14300, d_14287); });
}
(void)f1570(get(p_14288, NM(892), SITE(16521)), P14_14297, lv_14293, W6_14305, edge5_14313, ctx_14280, lit6_14315, fin2_14295, u_14306, base9_14308, topL_14311, footL_14312, lum2_14301, fill_14300, d_14287);
}
} else {
if (truthy(P14_14297)) {
{
(void)f1570(get(p_14288, NM(892), SITE(16522)), P14_14297, lv_14293, W6_14305, edge5_14313, ctx_14280, lit6_14315, fin2_14295, u_14306, base9_14308, topL_14311, footL_14312, lum2_14301, fill_14300, d_14287);
}
} else {
if (truthy(lv_14293)) {
{
(void)({ Value t25093 = get(p_14288, NM(519), SITE(16523)); f1561(t25093, null, Value((equal(lv_14293, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
(void)f1561(get(p_14288, NM(1063), SITE(16524)), null, Value(0.9), Value((0.72 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306);
if (equal(lv_14293, Value(2.0))) {
(void)f1561(get(p_14288, NM(1064), SITE(16525)), null, Value(0.75), Value((0.5 * fin2_14295)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306);
}
}
}
}
}
if ((!tiny_14304 || !truthy(get(a2_14286, NM(425), SITE(16526))))) {
{
(void)({ Value t25094 = get(p_14288, NM(550), SITE(16527)); f1561(t25094, fill_14300, Value((truthy(P14_14297) ? 0.0 : W6_14305)), undefined, base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
if (truthy(({ const Value t25095 = P14_14297; !truthy(t25095) ? t25095 : get(p_14288, NM(550), SITE(16528)); }))) {
{
(void)f1573(get(p_14288, NM(550), SITE(16529)), undefined, P14_14297, d_14287, ctx_14280, base9_14308, tone3_14298, p_14288, lv_14293, o_14285, px3_14290, a2_14286, i_14281, lit6_14315, topL_14311, footL_14312, lum2_14301, rgb8_14318, sun_14302);
(void)f1570(get(p_14288, NM(550), SITE(16530)), P14_14297, lv_14293, W6_14305, edge5_14313, ctx_14280, lit6_14315, fin2_14295, u_14306, base9_14308, topL_14311, footL_14312, lum2_14301, fill_14300, d_14287);
}
}
}
}
(void)f1584(get(p_14288, NM(1065), SITE(16531)), lv_14293, tiny_14304, o_14285, fin2_14295, fin_14294, bare6_14296, W6_14305, ink_14299, ctx_14280, P14_14297, fill_14300, base9_14308, d_14287, tone3_14298, p_14288, inked2_14334, u_14306, grey_14319, edge5_14313, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318, night10_14332);
if (truthy(get(o_14285, NM(26), SITE(16532)))) {
(void)f1561(get(p_14288, NM(603), SITE(16533)), fill_14300, Value(W6_14305), undefined, base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306);
}

if (truthy(get(p_14288, NM(509), SITE(16534)))) {
(void)({ Value t25098 = get(p_14288, NM(509), SITE(16535)); Value t25099 = (truthy(get(o_14285, NM(510), SITE(16538))) ? TX(1434) : (truthy(get(o_14285, NM(26), SITE(16537))) ? TX(1435) : (truthy(P14_14297) ? ({ Value t25097 = element(({ const Value t25096[] = {i_14281}; call(G.tailAt_1124, undefined, t25096, uint32_t(1)); }), 1.0); f1614(t25097, 11.0, (truthy(get(o_14285, NM(1003), SITE(16536))) ? listed({TX(1436), TX(1437), TX(1438), TX(1439), TX(1440)}) : listed({TX(1441), TX(1442), TX(1443)})), ctx_14280, tone3_14298); }) : TX(1444)))); f1561(t25098, t25099, Value((equal(lv_14293, Value(2.0)) ? 0.6 : 0.0)), Value(0.35), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
if (truthy(get(p_14288, NM(515), SITE(16539)))) {
(void)({ Value t25101 = get(p_14288, NM(515), SITE(16540)); Value t25102 = (truthy(get(o_14285, NM(26), SITE(16543))) ? TX(1445) : (truthy(P14_14297) ? ({ Value t25100 = element(get(d_14287, NM(217), SITE(16541)), 1.0); f1614(t25100, 13.0, (truthy(get(o_14285, NM(1003), SITE(16542))) ? listed({TX(1446), TX(1447), TX(1448), TX(1449), TX(1450)}) : listed({TX(1451), TX(1452), TX(1453)})), ctx_14280, tone3_14298); }) : (equal(lv_14293, Value(2.0)) ? TX(1454) : null))); f1561(t25101, t25102, Value((truthy(lv_14293) ? 0.8 : 0.0)), Value((0.7 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
if (truthy(({ const Value t25103 = get(p_14288, NM(1066), SITE(16544)); !truthy(t25103) ? t25103 : Value(equal(lv_14293, Value(2.0))); }))) {
(void)({ Value t25105 = get(p_14288, NM(1066), SITE(16545)); f1561(t25105, (truthy(get(o_14285, NM(26), SITE(16546))) ? TX(1455) : ({ const Value t25104[] = {TX(1456)}; call(tone3_14298, undefined, t25104, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_14295)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
if (truthy(({ const Value t25107 = ({ const Value t25106 = get(p_14288, NM(1067), SITE(16547)); !truthy(t25106) ? t25106 : P14_14297; }); !truthy(t25107) ? t25107 : lv_14293; }))) {
{
(void)({ const Value t25108 = base9_14308; set(ctx_14280, NM(151), t25108, SITE(16548)); t25108; });
(void)({ const Value t25110 = ({ const Value t25109[] = {TX(1457)}; call(tone3_14298, undefined, t25109, uint32_t(1)); }); set(ctx_14280, NM(49), t25110, SITE(16549)); t25110; });
(void)({ const Value t25111 = ctx_14280; ({ const Value t25112[] = {get(p_14288, NM(1067), SITE(16550))}; invoke(t25111, NM(134), SITE(16551), t25112, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25113 = get(p_14288, NM(544), SITE(16552)); !truthy(t25113) ? t25113 : lv_14293; }))) {
(void)({ Value t25115 = get(p_14288, NM(544), SITE(16553)); f1561(t25115, (truthy(P14_14297) ? ({ const Value t25114[] = {TX(1458)}; call(tone3_14298, undefined, t25114, uint32_t(1)); }) : TX(1459)), Value(0.7), Value((0.5 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
if (truthy(lv_14293)) {
{
(void)({ Value t25118 = get(p_14288, NM(1068), SITE(16554)); f1561(t25118, (truthy(({ const Value t25117 = get(d_14287, NM(1069), SITE(16556)); !truthy(t25117) ? t25117 : P14_14297; })) ? ({ const Value t25116[] = {get(d_14287, NM(1069), SITE(16555))}; call(tone3_14298, undefined, t25116, uint32_t(1)); }) : fill_14300), Value(0.9), Value((0.85 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
if (truthy(({ const Value t25119 = P14_14297; !truthy(t25119) ? t25119 : get(p_14288, NM(1068), SITE(16557)); }))) {
{
Value B8_14645 = ({ const Value t25128 = ({ const Value t25126 = ({ const Value t25124 = ({ const Value t25122 = ({ const Value t25120 = Value(array()); ({ const Value t25121[] = {get(d_14287, NM(1068), SITE(16558))}; invoke(t25120, NM(360), SITE(16559), t25121, uint32_t(1)); }); }); ({ const Value t25123[] = {TX(183)}; invoke(t25122, NM(42), SITE(16560), t25123, uint32_t(1)); }); }); ({ const Value t25125[] = {regex(TX(1460), "")}; invoke(t25124, NM(45), SITE(16561), t25125, uint32_t(1)); }); }); ({ const Value t25127[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t25126, NM(4), SITE(16562), t25127, uint32_t(1)); }); }); ({ const Value t25129[] = {Value(function(w1617, "", 1, {}, 2))}; invoke(t25128, NM(41), SITE(16563), t25129, uint32_t(1)); }); }); double y02_14646 = num(({ const Value t25130 = global(NM(39), SITE(16564)); ({ Arr* t25131 = array(1); spread(t25131, B8_14645); const Value t25131r = invoke(t25130, NM(251), SITE(16565), t25131->a, uint32_t(t25131->n)); keep(t25131); t25131r; }); })); double y12_14647 = num(({ const Value t25132 = global(NM(39), SITE(16566)); ({ Arr* t25133 = array(1); spread(t25133, B8_14645); const Value t25133r = invoke(t25132, NM(252), SITE(16567), t25133->a, uint32_t(t25133->n)); keep(t25133); t25133r; }); })); Value g_14648 = ({ const Value t25134 = ctx_14280; ({ const Value t25135[] = {Value(0.0), Value(y12_14647), Value(0.0), Value(y02_14646)}; invoke(t25134, NM(225), SITE(16568), t25135, uint32_t(4)); }); });
(void)({ const Value t25136 = g_14648; ({ const Value t25137[] = {Value(0.0), glue({TX(73), rgb8_14318, TX(1461)})}; invoke(t25136, NM(226), SITE(16569), t25137, uint32_t(2)); }); });
(void)({ const Value t25138 = g_14648; ({ const Value t25139[] = {Value(0.35), glue({TX(73), rgb8_14318, TX(1462)})}; invoke(t25138, NM(226), SITE(16570), t25139, uint32_t(2)); }); });
(void)({ const Value t25140 = g_14648; ({ const Value t25141[] = {Value(0.55), TX(1463)}; invoke(t25140, NM(226), SITE(16571), t25141, uint32_t(2)); }); });
(void)({ const Value t25142 = g_14648; ({ const Value t25143[] = {Value(1.0), TX(1464)}; invoke(t25142, NM(226), SITE(16572), t25143, uint32_t(2)); }); });
(void)({ const Value t25144 = base9_14308; set(ctx_14280, NM(151), t25144, SITE(16573)); t25144; });
(void)({ const Value t25145 = g_14648; set(ctx_14280, NM(49), t25145, SITE(16574)); t25145; });
(void)({ const Value t25146 = ctx_14280; ({ const Value t25147[] = {get(p_14288, NM(1068), SITE(16575))}; invoke(t25146, NM(134), SITE(16576), t25147, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25148 = lv_14293; !truthy(t25148) ? t25148 : get(p_14288, NM(1024), SITE(16577)); }))) {
{
(void)({ Value t25150 = get(p_14288, NM(1024), SITE(16578)); f1561(t25150, (truthy(P14_14297) ? ({ const Value t25149[] = {TX(1431)}; call(tone3_14298, undefined, t25149, uint32_t(1)); }) : fill_14300), Value((W6_14305 * 0.6)), Value((0.6 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
if (truthy(({ const Value t25151 = P14_14297; !truthy(t25151) ? t25151 : get(o_14285, NM(1003), SITE(16579)); }))) {
{
for (Walk t25152(get(p_14288, NM(1048), SITE(16580))); t25152.next();) { Value q2_14651 = t25152.now();
if ((({ Value t25153 = element(get(q2_14651, NM(33), SITE(16581)), 1.0); (num(t25153) - num(element(get(q2_14651, NM(33), SITE(16582)), 0.0))); }) > 1.5)) {
(void)f1489(ctx_14280, q2_14651, base9_14308, tone3_14298);
}
}
}
}
}
}
if (truthy(({ const Value t25155 = get(p_14288, NM(509), SITE(16583)); !truthy(t25155) ? t25155 : ({ const Value t25154 = get(o_14285, NM(510), SITE(16584)); truthy(t25154) ? t25154 : get(o_14285, NM(26), SITE(16585)); }); }))) {
{
const Value t25157 = listOf(({ const Value t25156[] = {i_14281}; call(G.tailAt_1124, undefined, t25156, uint32_t(1)); })); Value X_14652 = element(t25157, 0.0); Value Y_14653 = element(t25157, 1.0); Value hot3_14654 = get(o_14285, NM(510), SITE(16586)); double r_14655 = ({ double t25158 = (truthy(hot3_14654) ? 26.0 : 13.0); Jmax(t25158, ((truthy(hot3_14654) ? 8.0 : 3.6) / u_14306)); }); Value g_14656 = ({ const Value t25159 = ctx_14280; ({ const Value t25160[] = {X_14652, Y_14653, Value(0.0), X_14652, Y_14653, Value(r_14655)}; invoke(t25159, NM(236), SITE(16587), t25160, uint32_t(6)); }); });
for (Walk t25161((truthy(hot3_14654) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t25161.next();) { const Value t25162 = listOf(t25161.now()); Value q2_14657 = element(t25162, 0.0); Value v_14658 = element(t25162, 1.0);
(void)({ const Value t25163 = g_14656; ({ const Value t25164[] = {q2_14657, glue({TX(1465), Value((truthy(hot3_14654) ? 66.0 : 48.0)), TX(25), Value((truthy(hot3_14654) ? 52.0 : 40.0)), TX(25), v_14658, TX(74)})}; invoke(t25163, NM(226), SITE(16588), t25164, uint32_t(2)); }); });
}
(void)({ const Value t25165 = base9_14308; set(ctx_14280, NM(151), t25165, SITE(16589)); t25165; });
(void)({ const Value t25166 = g_14656; set(ctx_14280, NM(49), t25166, SITE(16590)); t25166; });
(void)({ const Value t25167 = ctx_14280; ({ const Value t25168[] = {Value((num(X_14652) - r_14655)), Value((num(Y_14653) - r_14655)), Value((2.0 * r_14655)), Value((2.0 * r_14655))}; invoke(t25167, NM(235), SITE(16591), t25168, uint32_t(4)); }); });
if (truthy(hot3_14654)) {
{
(void)({ const Value t25169 = TX(246); set(ctx_14280, NM(49), t25169, SITE(16592)); t25169; });
double c2_14659 = Jmax(2.4, (1.1 / u_14306)); double h4_14660 = Jmax(5.0, (1.7 / u_14306));
(void)({ const Value t25170 = ctx_14280; ({ const Value t25171[] = {Value((num(X_14652) - c2_14659)), Value((num(Y_14653) - h4_14660)), Value((2.0 * c2_14659)), Value((2.0 * h4_14660))}; invoke(t25170, NM(235), SITE(16593), t25171, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25172 = ctx_14280; invoke(t25172, NM(61), SITE(16594), nullptr, uint32_t(0)); });
if (equal(get(d_14287, NM(431), SITE(16595)), TX(1430))) {
(void)f1609(a2_14286, wheel5_14344, P14_14297, lv_14293, d_14287, o_14285, ctx_14280, base9_14308, fin_14294);
}
(void)({ const Value t25173 = ctx_14280; invoke(t25173, NM(54), SITE(16596), nullptr, uint32_t(0)); });
(void)f1585(o_14285, ctx_14280, lean5_14336, a2_14286, d_14287);
if (truthy(({ const bool t25174 = (!tiny_14304 || !truthy(get(a2_14286, NM(425), SITE(16597)))); t25174 ? Value(t25174) : get(d_14287, NM(606), SITE(16598)); }))) {
(void)f1576(get(p_14288, NM(454), SITE(16599)), W6_14305, 1.0, undefined, P14_14297, fill_14300, base9_14308, ctx_14280, o_14285, lv_14293, d_14287, edge5_14313, grey_14319, ink_14299, u_14306, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318);
}
if (truthy(({ const Value t25176 = get(p_14288, NM(162), SITE(16600)); !truthy(t25176) ? t25176 : ({ const bool t25175 = (!tiny_14304 || !truthy(get(a2_14286, NM(425), SITE(16601)))); t25175 ? Value(t25175) : get(d_14287, NM(606), SITE(16602)); }); }))) {
{
(void)({ Value t25178 = get(p_14288, NM(162), SITE(16603)); f1561(t25178, (truthy(P14_14297) ? ({ const Value t25177[] = {TX(1466)}; call(tone3_14298, undefined, t25177, uint32_t(1)); }) : fill_14300), Value(W6_14305), Value(1.0), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
if (truthy(P14_14297)) {
{
Value g_14661 = ({ const Value t25179 = ctx_14280; ({ const Value t25180[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t25179, NM(225), SITE(16604), t25180, uint32_t(4)); }); });
(void)({ const Value t25181 = g_14661; ({ const Value t25182[] = {Value(0.0), TX(1427)}; invoke(t25181, NM(226), SITE(16605), t25182, uint32_t(2)); }); });
(void)({ const Value t25183 = g_14661; ({ const Value t25184[] = {Value(1.0), TX(1467)}; invoke(t25183, NM(226), SITE(16606), t25184, uint32_t(2)); }); });
(void)({ const Value t25185 = base9_14308; set(ctx_14280, NM(151), t25185, SITE(16607)); t25185; });
(void)({ const Value t25186 = g_14661; set(ctx_14280, NM(49), t25186, SITE(16608)); t25186; });
(void)({ const Value t25187 = ctx_14280; ({ const Value t25188[] = {get(p_14288, NM(162), SITE(16609))}; invoke(t25187, NM(134), SITE(16610), t25188, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_14293)) {
(void)f1561(get(p_14288, NM(1070), SITE(16611)), null, Value(0.85), Value((0.6 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306);
}
(void)f1584(get(p_14288, NM(1071), SITE(16612)), lv_14293, tiny_14304, o_14285, fin2_14295, fin_14294, bare6_14296, W6_14305, ink_14299, ctx_14280, P14_14297, fill_14300, base9_14308, d_14287, tone3_14298, p_14288, inked2_14334, u_14306, grey_14319, edge5_14313, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318, night10_14332);
if (!equal(get(o_14285, NM(1072), SITE(16613)), Value(false))) {
{
Value g_14662 = get(p_14288, NM(538), SITE(16614)); Value coat3_14663 = Value(function(w1618, "coat3", 0, {Value(tiny_14304), base9_14308, ctx_14280, ink_14299, grey_14319, Value(W6_14305), g_14662, P14_14297, tone3_14298, Value(u_14306)}, 2));
if (truthy(g_14662)) {
{
(void)({ const Value t25189[] = {get(g_14662, NM(742), SITE(16615)), get(g_14662, NM(1073), SITE(16616)), get(g_14662, NM(781), SITE(16617))}; call(coat3_14663, undefined, t25189, uint32_t(3)); });
(void)({ const Value t25190[] = {get(g_14662, NM(629), SITE(16618)), get(g_14662, NM(967), SITE(16619))}; call(coat3_14663, undefined, t25190, uint32_t(2)); });
}
}
if (truthy(get(d_14287, NM(1015), SITE(16620)))) {
{
const Value t25191 = listOf(get(d_14287, NM(1015), SITE(16621))); Value hx7_14668 = element(t25191, 0.0); Value hy2_14669 = element(t25191, 1.0); Value t_14670 = element(t25191, 2.0); Value kind3_14671 = element(t25191, 3.0);
(void)({ const Value t25192 = ctx_14280; invoke(t25192, NM(54), SITE(16622), nullptr, uint32_t(0)); });
(void)({ const Value t25193 = ctx_14280; ({ const Value t25194[] = {hx7_14668, hy2_14669}; invoke(t25193, NM(153), SITE(16623), t25194, uint32_t(2)); }); });
(void)({ const Value t25195 = ctx_14280; ({ const Value t25196[] = {Value((-num(t_14670)))}; invoke(t25195, NM(526), SITE(16624), t25196, uint32_t(1)); }); });
(void)({ Value t25197 = call(G.HAT_1113, undefined, nullptr, uint32_t(0)); f1561(t25197, (tiny_14304 ? ink_14299 : f1569(P14_14297, tone3_14298, d_14287)), Value((W6_14305 * 0.9)), undefined, base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
if (truthy(lv_14293)) {
(void)({ Value t25198 = call(G.VISOR_1114, undefined, nullptr, uint32_t(0)); f1561(t25198, G.GLASS_1094, Value((W6_14305 * 0.6)), Value((0.8 * fin_14294)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
if (truthy(kind3_14671)) {
(void)({ Value t25199 = call(G.PEAK_1115, undefined, nullptr, uint32_t(0)); f1561(t25199, f1569(P14_14297, tone3_14298, d_14287), Value((W6_14305 * 0.8)), undefined, base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306); });
}
(void)({ const Value t25200 = ctx_14280; invoke(t25200, NM(61), SITE(16625), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_14286, NM(895), SITE(16626)))) {
{
Value q2_14672 = get(a2_14286, NM(895), SITE(16627)); double X_14673 = (num(get(q2_14672, NM(0), SITE(16628))) * 100.0); double Y_14674 = (num(get(q2_14672, NM(33), SITE(16629))) * 100.0); double R3_14675 = (num(get(q2_14672, NM(97), SITE(16630))) * 100.0); Value t_14676 = ({ const Value t25201 = get(o_14285, NM(895), SITE(16631)); !t25201.none() ? t25201 : roll4_14307; }); Value s2_14677 = ({ const Value t25202 = get(o_14285, NM(505), SITE(16632)); truthy(t25202) ? t25202 : Value(0.0); });
(void)({ const Value t25203 = grey_14319; set(ctx_14280, NM(131), t25203, SITE(16633)); t25203; });
if (less(s2_14677, Value(1.0), 0)) {
for (Walk t25204((truthy(lv_14293) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t25204.next();) { Value tip2_14678 = t25204.now();
{
(void)({ const Value t25205 = ctx_14280; invoke(t25205, NM(132), SITE(16634), nullptr, uint32_t(0)); });
{ double n3_14679 = 0.0;
for (; ({ double t25207 = n3_14679; less(Value(t25207), get(q2_14672, NM(1074), SITE(16635)), 0); }); (n3_14679 = (n3_14679 + 1.0))) {
{
double h4_14680 = std::cos(num(add(t_14676, Value(({ double t25209 = ({ double t25208 = n3_14679; (t25208 * G.TAU21_1091); }); (t25209 / num(get(q2_14672, NM(1074), SITE(16636)))); }))))); double z_14681 = std::fabs(std::sin(num(add(t_14676, Value(({ double t25211 = ({ double t25210 = n3_14679; (t25210 * G.TAU21_1091); }); (t25211 / num(get(q2_14672, NM(1074), SITE(16637)))); })))))); double e_14682 = (R3_14675 * h4_14680);
if ((std::fabs(e_14682) < 12.0)) {
continue;
}
double c2_14683 = (6.5 + (4.0 * z_14681)); double f3_14684 = (((e_14682 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_14680) * 1.5))); double g_14685 = (e_14682 - f3_14684);
if (truthy(tip2_14678)) {
{
(void)({ const Value t25212 = ctx_14280; ({ const Value t25213[] = {Value((X_14673 - (c2_14683 * 0.62))), Value((Y_14674 + g_14685))}; invoke(t25212, NM(139), SITE(16638), t25213, uint32_t(2)); }); });
(void)({ const Value t25214 = ctx_14280; ({ const Value t25215[] = {Value((X_14673 - (c2_14683 * 0.5))), Value((Y_14674 + e_14682)), Value(X_14673), Value((Y_14674 + e_14682))}; invoke(t25214, NM(322), SITE(16639), t25215, uint32_t(4)); }); });
(void)({ const Value t25216 = ctx_14280; ({ const Value t25217[] = {Value((X_14673 + (c2_14683 * 0.4))), Value((Y_14674 + e_14682)), Value((X_14673 + (c2_14683 * 0.5))), Value((Y_14674 + g_14685))}; invoke(t25216, NM(322), SITE(16640), t25217, uint32_t(4)); }); });
(void)({ const Value t25218 = ctx_14280; invoke(t25218, NM(137), SITE(16641), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t25219 = ctx_14280; ({ const Value t25220[] = {Value((X_14673 - 4.0)), Value((Y_14674 + (e_14682 * 0.1)))}; invoke(t25219, NM(139), SITE(16642), t25220, uint32_t(2)); }); });
(void)({ const Value t25221 = ctx_14280; ({ const Value t25222[] = {Value((X_14673 - 4.0)), Value((Y_14674 + (e_14682 * 0.25))), Value((X_14673 - (c2_14683 * 1.25))), Value((Y_14674 + (e_14682 * 0.4))), Value((X_14673 - c2_14683)), Value((Y_14674 + (e_14682 * 0.66)))}; invoke(t25221, NM(334), SITE(16643), t25222, uint32_t(6)); }); });
(void)({ const Value t25223 = ctx_14280; ({ const Value t25224[] = {Value((X_14673 - (c2_14683 * 0.72))), Value((Y_14674 + e_14682)), Value(X_14673), Value((Y_14674 + e_14682))}; invoke(t25223, NM(322), SITE(16644), t25224, uint32_t(4)); }); });
(void)({ const Value t25225 = ctx_14280; ({ const Value t25226[] = {Value((X_14673 + (c2_14683 * 0.5))), Value((Y_14674 + e_14682)), Value((X_14673 + (c2_14683 * 0.62))), Value((Y_14674 + (e_14682 * 0.66)))}; invoke(t25225, NM(322), SITE(16645), t25226, uint32_t(4)); }); });
(void)({ const Value t25227 = ctx_14280; ({ const Value t25228[] = {Value((X_14673 + (c2_14683 * 0.75))), Value((Y_14674 + (e_14682 * 0.4))), Value((X_14673 + 4.0)), Value((Y_14674 + (e_14682 * 0.25))), Value((X_14673 + 4.0)), Value((Y_14674 + (e_14682 * 0.1)))}; invoke(t25227, NM(334), SITE(16646), t25228, uint32_t(6)); }); });
(void)({ const Value t25229 = ctx_14280; invoke(t25229, NM(137), SITE(16647), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_14678)) {
{
if (truthy(P14_14297)) {
{
(void)({ const double t25230 = (num(base9_14308) * (1.0 - num(s2_14677))); set(ctx_14280, NM(151), Value(t25230), SITE(16648)); t25230; });
(void)({ const Value t25232 = ({ const Value t25231[] = {TX(1468)}; call(tone3_14298, undefined, t25231, uint32_t(1)); }); set(ctx_14280, NM(49), t25232, SITE(16649)); t25232; });
(void)({ const Value t25233 = ctx_14280; invoke(t25233, NM(134), SITE(16650), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t25234 = (num(base9_14308) * (1.0 - num(s2_14677))); set(ctx_14280, NM(151), Value(t25234), SITE(16651)); t25234; });
(void)({ const Value t25236 = (truthy(P14_14297) ? ({ const Value t25235[] = {TX(1469)}; call(tone3_14298, undefined, t25235, uint32_t(1)); }) : fill_14300); set(ctx_14280, NM(49), t25236, SITE(16652)); t25236; });
(void)({ const Value t25237 = ctx_14280; invoke(t25237, NM(134), SITE(16653), nullptr, uint32_t(0)); });
(void)f1560(Value((W6_14305 * 0.9)), Value((0.9 * (1.0 - num(s2_14677)))), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25238 = ctx_14280; invoke(t25238, NM(136), SITE(16654), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_14677, Value(0.0), 1)) {
{
(void)({ const Value t25239 = ctx_14280; invoke(t25239, NM(132), SITE(16655), nullptr, uint32_t(0)); });
(void)({ const Value t25240 = ctx_14280; ({ const Value t25241[] = {Value(X_14673), Value(Y_14674), Value(7.0), Value(R3_14675), Value(0.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25240, NM(133), SITE(16656), t25241, uint32_t(7)); }); });
(void)f1560(Value(0.8), Value((0.45 * num(s2_14677))), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25242 = ctx_14280; invoke(t25242, NM(136), SITE(16657), nullptr, uint32_t(0)); });
(void)({ const Value t25243 = ctx_14280; invoke(t25243, NM(132), SITE(16658), nullptr, uint32_t(0)); });
(void)({ const Value t25244 = ctx_14280; ({ const Value t25245[] = {Value(X_14673), Value((Y_14674 - R3_14675))}; invoke(t25244, NM(139), SITE(16659), t25245, uint32_t(2)); }); });
(void)({ const Value t25246 = ctx_14280; ({ const Value t25247[] = {Value(X_14673), Value((Y_14674 + R3_14675))}; invoke(t25246, NM(138), SITE(16660), t25247, uint32_t(2)); }); });
(void)f1560(Value(2.2), Value((0.22 * num(s2_14677))), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25248 = ctx_14280; invoke(t25248, NM(136), SITE(16661), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25249 = ctx_14280; invoke(t25249, NM(61), SITE(16662), nullptr, uint32_t(0)); });
(void)({ const Value t25250 = ctx_14280; invoke(t25250, NM(61), SITE(16663), nullptr, uint32_t(0)); });
return undefined;
}
Value w1558(const Call& c) { (void)c;  return Value(f1558(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 43746
Value w1684(const Call& c) { Globals& G = *now_; (void)c;   const double l_15178 = num(c.fn->held_()[0]);   
return Value((G.LANE_32 * l_15178));
}
// e0 43780
double f1691(Value X_15239, Value world_15215, Value noise3_15224, Value sd_15228, Value calm2_15234) { Globals& G = *now_; 
return ({ double t27538 = ({ double t27536 = (num(({ const Value t27532[] = {({ const Value t27533 = world_15215; ({ const Value t27534[] = {X_15239}; invoke(t27533, NM(87), SITE(18230), t27534, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27532, uint32_t(1)); })) - 0.25); (t27536 - (0.55 * num(({ const Value t27535[] = {sd_15228, Value(1741.0), Value((num(X_15239) / 7.0))}; call(noise3_15224, undefined, t27535, uint32_t(3)); })))); }); (t27538 - ((0.3 * num(({ const Value t27537[] = {sd_15228, Value(1742.0), Value((num(X_15239) / 1.9))}; call(noise3_15224, undefined, t27537, uint32_t(3)); }))) * num(calm2_15234))); });
}
Value w1691(const Call& c) { (void)c; const Value world_15215 = c.fn->held_()[0]; const Value noise3_15224 = c.fn->held_()[1]; const Value sd_15228 = c.fn->held_()[2]; const Value calm2_15234 = c.fn->held_()[3]; return Value(f1691(c[0], world_15215, noise3_15224, sd_15228, calm2_15234)); }
// function 43914
Value w1714(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_15287 = c.fn->held_()[0];  Value i_15379 = c[0]; 
return Value((({ Value t27735 = ({ const Value t27734[] = {element(Q_15287, i_15379)}; call(G.farOf_43, undefined, t27734, uint32_t(1)); }); (num(t27735) - num(get(element(Q_15287, i_15379), NM(305), SITE(18351)))); }) - 0.35));
}
// on13 44016
bool f1750(Value i_15462, Value R3_15455) { 
return (less(get(element(get(R3_15455, NM(1121), SITE(18394)), i_15462), NM(160), SITE(18395)), Value(0.5), 2) && less(get(element(get(R3_15455, NM(1121), SITE(18396)), i_15462), NM(1127), SITE(18397)), Value(0.4), 1));
}
Value w1750(const Call& c) { (void)c; const Value R3_15455 = c.fn->held_()[0]; return Value(f1750(c[0], R3_15455)); }
// function 50898
Value w1912(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32751 = c2_17118->v; invoke(t32751, NM(134), SITE(21225), nullptr, uint32_t(0)); });
}
// done2 51489
Value f1968(Box* c2_17118) { 
(void)({ const Value t34309 = c2_17118->v; invoke(t34309, NM(134), SITE(22144), nullptr, uint32_t(0)); });
(void)({ const Value t34310 = c2_17118->v; invoke(t34310, NM(136), SITE(22145), nullptr, uint32_t(0)); });
return undefined;
}
Value w1968(const Call& c) { (void)c; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1968(c2_17118)); }
// function 52572
Value w2017(const Call& c) { (void)c;   const double X_18520 = num(c.fn->held_()[0]);  Value g_18523 = c[0]; 
return Value(((equal(get(g_18523, NM(9), SITE(22637)), TX(43)) && (X_18520 > (num(get(g_18523, NM(81), SITE(22638))) - 3.0))) && less(Value(X_18520), add(get(g_18523, NM(82), SITE(22639)), Value(3.0)), 0)));
}
// tone 53197
Value w2077(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18857 = c.fn->held_()[1]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18856 = c.fn->held_()[3]; Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17121 = c.fn->held_()[6]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18892 = c[0]; 
return ({ const Value t36230[] = {f2070(h5_18892, tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142)}; call(G.css_1312, undefined, t36230, uint32_t(1)); });
}
// shoreFrom 50437
Value f2158(Value sea2_19288, double N8_19289, Value FAR__19290, Value FAR11_17273) { if (missing(FAR__19290)) FAR__19290 = FAR11_17273; 
double P15_19291 = 70.0;
double d_19292 = 1000000000.0;
{ double i_19293 = (-P15_19291);
for (; (i_19293 < N8_19289); (i_19293 = (i_19293 + 1.0))) {
{
(void)(d_19292 = (truthy(({ const Value t36978[] = {Value(i_19293)}; call(sea2_19288, undefined, t36978, uint32_t(1)); })) ? 0.0 : (d_19292 + 1.0)));
if ((i_19293 >= 0.0)) {
(void)({ double t36980 = i_19293; ({ const double t36979 = d_19292; put(FAR__19290, Value(t36980), Value(t36979)); t36979; }); });
}
}
} }
(void)(d_19292 = 1000000000.0);
{ double i_19294 = ((N8_19289 - 1.0) + P15_19291);
for (; (i_19294 >= 0.0); (i_19294 = (i_19294 - 1.0))) {
{
(void)(d_19292 = (truthy(({ const Value t36982[] = {Value(i_19294)}; call(sea2_19288, undefined, t36982, uint32_t(1)); })) ? 0.0 : (d_19292 + 1.0)));
if (((i_19294 < N8_19289) && ({ double t36983 = d_19292; less(Value(t36983), element(FAR__19290, i_19294), 0); }))) {
(void)({ double t36985 = i_19294; ({ const double t36984 = d_19292; put(FAR__19290, Value(t36985), Value(t36984)); t36984; }); });
}
}
} }
return undefined;
}
// line8 53681
Value f2209(Value l_19585, Value c2_19566, Value x_19570, double a2_19575, Value b_19576, Value w_19572, double base9_19590, Box* lo_19586, double span6_19589, Value h4_19573, Value air_19588) { 
return ({ const Value t37392 = l_19585; ({ const Value t37393[] = {Value(function(w2210, "", 2, {c2_19566, x_19570, Value(a2_19575), b_19576, w_19572, Value(base9_19590), Value(reinterpret_cast<uint64_t>(lo_19586), 0), Value(span6_19589), h4_19573, air_19588}, 2))}; invoke(t37392, NM(12), SITE(24044), t37393, uint32_t(1)); }); });
}
// full 55338
Value f2241(double X_19795, Value items_19758) { 
return ({ const Value t37816 = items_19758; ({ const Value t37817[] = {Value(function(w2242, "", 1, {Value(X_19795)}, 2))}; invoke(t37816, NM(8), SITE(24321), t37817, uint32_t(1)); }); });
}
// function 58142
Value w2295(const Call& c) { (void)c;   const Value l_20150 = c.fn->held_()[0]; Box* i_20153 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20156 = c[0]; 
return Value((((!equal(q2_20156, element(l_20150, (num(i_20153->v) - 1.0))) && !equal(q2_20156, element(l_20150, (num(i_20153->v) - 2.0)))) && !equal(q2_20156, element(l_20150, add(i_20153->v, Value(1.0))))) && !equal(q2_20156, element(l_20150, add(i_20153->v, Value(2.0))))));
}
// function 58941
Value w2361(const Call& c) { Globals& G = *now_; (void)c;   const Value x_20637 = c.fn->held_()[0]; const Value y_20638 = c.fn->held_()[1]; const double m3_20628 = num(c.fn->held_()[2]); const Value z_20621 = c.fn->held_()[3]; const Value r_20633 = c.fn->held_()[4];  Value K2_20646 = c[0]; 
return f89(K2_20646, made(SHAPE(29), {x_20637, y_20638, Value(m3_20628), ({ const Value t39428[] = {K2_20646, z_20621}; call(G.near23_1502, undefined, t39428, uint32_t(2)); }), ({ const Value t39429 = K2_20646; ({ const Value t39430[] = {({ const Value t39431 = K2_20646; ({ const Value t39432[] = {get(K2_20646, NM(195), SITE(25310)), get(get(K2_20646, NM(190), SITE(25311)), NM(238), SITE(25312)), ({ const Value t39433 = K2_20646; ({ const Value t39434[] = {z_20621}; invoke(t39433, NM(256), SITE(25313), t39434, uint32_t(1)); }); })}; invoke(t39431, NM(189), SITE(25314), t39432, uint32_t(3)); }); }), Value(0.6)}; invoke(t39429, NM(188), SITE(25315), t39430, uint32_t(2)); }); }), r_20633}), undefined);
}
// function 63669
Value w2420(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21028 = num(c.fn->held_()[0]); const double b_21029 = num(c.fn->held_()[1]);  Value v_21037 = c[0]; 
return listed({Value((a2_21028 + (1.3 * std::cos((num(v_21037) * G.TAU6_260))))), Value(((b_21029 + 8.6) + (1.3 * std::sin((num(v_21037) * G.TAU6_260)))))});
}
// function 65312
Value w2474(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21374 = c.fn->held_()[0]; const Value P14_21379 = c.fn->held_()[1]; const Value X_21375 = c.fn->held_()[2]; const Value z_21376 = c.fn->held_()[3]; const Value i_21377 = c.fn->held_()[4];   
(void)f2457(K_21374, P14_21379, 4.4, 0.9);
(void)({ const Value t41162[] = {K_21374, ({ const Value t41163 = P14_21379; ({ const Value t41164[] = {Value((-3.0))}; invoke(t41163, NM(76), SITE(26354), t41164, uint32_t(1)); }); }), ({ const Value t41165 = P14_21379; ({ const Value t41166[] = {Value(1.7)}; invoke(t41165, NM(198), SITE(26355), t41166, uint32_t(1)); }); }), Value((3.0 * num(get(P14_21379, NM(191), SITE(26356))))), G.WARM9_1825, Value((0.35 * num(get(get(K_21374, NM(190), SITE(26357)), NM(179), SITE(26358)))))}; call(G.glow_1570, undefined, t41162, uint32_t(6)); });
(void)({ const Value t41167 = K_21374; ({ const Value t41168[] = {add(X_21375, Value(5.7)), z_21376, ({ Obj* t41169 = object(4); copyInto(t41169, ({ const Value t41170 = K_21374; ({ const Value t41171[] = {i_21377}; invoke(t41170, NM(323), SITE(26359), t41171, uint32_t(1)); }); })); t41169->put(NM(84), TX(847)); t41169->put(NM(512), TX(1833)); t41169->put(NM(85), Value((-1.0))); Value{t41169}; })}; invoke(t41167, NM(96), SITE(26360), t41168, uint32_t(3)); }); });
(void)({ const Value t41172 = K_21374; ({ const Value t41173[] = {add(X_21375, Value(3.0)), z_21376, ({ Obj* t41174 = object(4); copyInto(t41174, ({ const Value t41175 = K_21374; ({ const Value t41176[] = {add(i_21377, Value(1.0))}; invoke(t41175, NM(323), SITE(26361), t41176, uint32_t(1)); }); })); t41174->put(NM(84), TX(847)); t41174->put(NM(512), TX(1833)); t41174->put(NM(85), Value(1.0)); Value{t41174}; })}; invoke(t41172, NM(96), SITE(26362), t41173, uint32_t(3)); }); });
(void)({ const Value t41177[] = {K_21374, P14_21379, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_1832, undefined, t41177, uint32_t(6)); });
return undefined;
}
// water2 66168
Value f2492(Value K_21465) { Globals& G = *now_; 
const Value t41385 = K_21465; needObject(t41385); Value c2_21466 = get(t41385, NM(99), SITE(26490)); Value css11_21467 = get(t41385, NM(188), SITE(26491)); Value mixc12_21468 = get(t41385, NM(189), SITE(26492)); Value L2_21469 = get(t41385, NM(190), SITE(26493)); Value PX_21470 = get(t41385, NM(260), SITE(26494)); Value PY_21471 = get(t41385, NM(261), SITE(26495)); Value f3_21472 = get(t41385, NM(154), SITE(26496)); Value dz_21473 = get(t41385, NM(249), SITE(26497)); Value box10_21474 = get(t41385, NM(204), SITE(26498)); Value right_21475 = get(t41385, NM(264), SITE(26499)); Value world_21476 = get(t41385, NM(90), SITE(26500)); Value tone3_21477 = get(t41385, NM(248), SITE(26501)); Value sd_21478 = get(world_21476, NM(72), SITE(26502)); Value top2_21480 = Value(array()); double step3_21481 = 12.0;
bool any2_21482 = false;
{ double x_21495 = (num(get(box10_21474, NM(0), SITE(26503))) - 6.0);
for (; ({ double t41387 = x_21495; less(Value(t41387), add(add(right_21475, Value(6.0)), Value(step3_21481)), 2); }); (void)(x_21495 = (x_21495 + step3_21481))) {
{
Value zf_21496 = Value(330.0); Value X_21497 = Value(0.0);
{ double e_21498 = 0.0;
for (; (e_21498 < 3.0); (e_21498 = (e_21498 + 1.0))) {
{
(void)(X_21497 = ({ Value t41392 = get(K_21465, NM(81), SITE(26504)); add(t41392, Value((({ double t41391 = ({ double t41390 = x_21495; (t41390 - num(({ const Value t41389[] = {get(K_21465, NM(81), SITE(26505)), Value(30.0)}; call(PX_21470, undefined, t41389, uint32_t(2)); }))); }); (t41391 * num(add(zf_21496, dz_21473))); }) / num(f3_21472)))); }));
(void)(zf_21496 = element(f2493(X_21497, sd_21478, world_21476), 1.0));
}
} }
if (less(zf_21496, Value(100.0), 1)) {
(void)(any2_21482 = true);
}
(void)({ const Value t41393 = top2_21480; ({ const Value t41394[] = {listed({Value(x_21495), ({ const Value t41395[] = {Value(G.RIVER2_1865), zf_21496}; call(PY_21471, undefined, t41395, uint32_t(2)); }), X_21497, zf_21496})}; invoke(t41393, NM(5), SITE(26506), t41394, uint32_t(1)); }); });
}
} }
if (!any2_21482) {
return undefined;
}
Value y12_21483 = ({ const Value t41396[] = {Value(G.RIVER2_1865), Value(74.0)}; call(PY_21471, undefined, t41396, uint32_t(2)); }); double y02_21484 = num(({ const Value t41397 = global(NM(39), SITE(26507)); ({ Arr* t41398 = array(1); spread(t41398, ({ const Value t41399 = top2_21480; ({ const Value t41400[] = {Value(function(w2495, "", 1, {}, 2))}; invoke(t41399, NM(41), SITE(26508), t41400, uint32_t(1)); }); })); const Value t41398r = invoke(t41397, NM(251), SITE(26509), t41398->a, uint32_t(t41398->n)); keep(t41398); t41398r; }); })); Value g_21485 = ({ const Value t41401 = c2_21466; ({ const Value t41402[] = {Value(0.0), Value(y02_21484), Value(0.0), Value(Jmax(num(y12_21483), (y02_21484 + 4.0)))}; invoke(t41401, NM(225), SITE(26510), t41402, uint32_t(4)); }); }); Value trees2_21486 = ({ const Value t41403[] = {({ const Value t41404[] = {Value(480.0), ({ const Value t41405 = L2_21469; ({ const Value t41406[] = {listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t41405, NM(229), SITE(26511), t41406, uint32_t(1)); }); })}; call(tone3_21477, undefined, t41404, uint32_t(2)); }), get(L2_21469, NM(62), SITE(26512)), Value(0.3)}; call(mixc12_21468, undefined, t41403, uint32_t(3)); }); Value sky2_21487 = ({ const Value t41407[] = {get(L2_21469, NM(38), SITE(26513)), get(L2_21469, NM(238), SITE(26514)), Value(0.6)}; call(mixc12_21468, undefined, t41407, uint32_t(3)); }); Value mud_21488 = ({ const Value t41408[] = {sky2_21487, ({ const Value t41409 = L2_21469; ({ const Value t41410[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t41409, NM(229), SITE(26515), t41410, uint32_t(1)); }); }), Value(0.42)}; call(mixc12_21468, undefined, t41408, uint32_t(3)); });
(void)({ const Value t41411 = g_21485; ({ const Value t41412[] = {Value(0.0), ({ const Value t41413[] = {({ const Value t41414[] = {trees2_21486, mud_21488, Value(0.2)}; call(mixc12_21468, undefined, t41414, uint32_t(3)); })}; call(css11_21467, undefined, t41413, uint32_t(1)); })}; invoke(t41411, NM(226), SITE(26516), t41412, uint32_t(2)); }); });
(void)({ const Value t41415 = g_21485; ({ const Value t41416[] = {Value(0.22), ({ const Value t41417[] = {({ const Value t41418[] = {trees2_21486, mud_21488, Value(0.75)}; call(mixc12_21468, undefined, t41418, uint32_t(3)); })}; call(css11_21467, undefined, t41417, uint32_t(1)); })}; invoke(t41415, NM(226), SITE(26517), t41416, uint32_t(2)); }); });
(void)({ const Value t41419 = g_21485; ({ const Value t41420[] = {Value(0.7), ({ const Value t41421[] = {mud_21488}; call(css11_21467, undefined, t41421, uint32_t(1)); })}; invoke(t41419, NM(226), SITE(26518), t41420, uint32_t(2)); }); });
(void)({ const Value t41422 = g_21485; ({ const Value t41423[] = {Value(1.0), ({ const Value t41424[] = {({ const Value t41425[] = {mud_21488, get(L2_21469, NM(62), SITE(26519)), Value(0.3)}; call(mixc12_21468, undefined, t41425, uint32_t(3)); })}; call(css11_21467, undefined, t41424, uint32_t(1)); })}; invoke(t41422, NM(226), SITE(26520), t41423, uint32_t(2)); }); });

(void)f2496(c2_21466, top2_21480, y12_21483);
(void)({ const Value t41426 = g_21485; set(c2_21466, NM(49), t41426, SITE(26521)); t41426; });
(void)({ const Value t41427 = c2_21466; invoke(t41427, NM(134), SITE(26522), nullptr, uint32_t(0)); });
(void)f141(K_21465, 0.7);
(void)({ const Value t41428 = c2_21466; invoke(t41428, NM(54), SITE(26523), nullptr, uint32_t(0)); });
(void)f2496(c2_21466, top2_21480, y12_21483);
(void)({ const Value t41429 = c2_21466; invoke(t41429, NM(254), SITE(26524), nullptr, uint32_t(0)); });
(void)({ const Value t41430 = c2_21466; invoke(t41430, NM(132), SITE(26525), nullptr, uint32_t(0)); });
(void)({ const Value t41431 = top2_21480; ({ const Value t41432[] = {Value(function(w2497, "", 2, {c2_21466}, 2))}; invoke(t41431, NM(12), SITE(26526), t41432, uint32_t(1)); }); });
(void)({ const Value t41437 = ({ const Value t41433[] = {({ const Value t41434[] = {Value(330.0), ({ const Value t41435 = L2_21469; ({ const Value t41436[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t41435, NM(229), SITE(26527), t41436, uint32_t(1)); }); })}; call(tone3_21477, undefined, t41434, uint32_t(2)); }), Value(0.8)}; call(css11_21467, undefined, t41433, uint32_t(2)); }); set(c2_21466, NM(131), t41437, SITE(26528)); t41437; });
(void)({ const double t41438 = 2.4; set(c2_21466, NM(135), Value(t41438), SITE(26529)); t41438; });
(void)({ const Value t41439 = c2_21466; invoke(t41439, NM(136), SITE(26530), nullptr, uint32_t(0)); });
{ double j_21505 = std::floor(((num(get(K_21465, NM(81), SITE(26531))) - 300.0) / 420.0));
for (; ({ double t41441 = j_21505; (t41441 <= (num(add(get(K_21465, NM(81), SITE(26532)), Value(500.0))) / 420.0)); }); (j_21505 = (j_21505 + 1.0))) {
{
if (less(({ const Value t41442[] = {sd_21478, Value(1840.0), Value(j_21505)}; call(G.hash_29, undefined, t41442, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_21506 = (num(({ double t41444 = j_21505; add(Value(t41444), ({ const Value t41443[] = {sd_21478, Value(1841.0), Value(j_21505)}; call(G.hash_29, undefined, t41443, uint32_t(3)); })); })) * 420.0); const Value t41445 = listOf(f2493(Value(X_21506), sd_21478, world_21476)); Value a2_21507 = element(t41445, 0.0); Value b_21508 = element(t41445, 1.0);
if (less(b_21508, Value(200.0), 0)) {
continue;
}
Value z_21509 = ({ const Value t41446[] = {a2_21507, b_21508, Value((0.35 + (0.4 * num(({ const Value t41447[] = {sd_21478, Value(1842.0), Value(j_21505)}; call(G.hash_29, undefined, t41447, uint32_t(3)); })))))}; call(G.mix_26, undefined, t41446, uint32_t(3)); }); double m3_21510 = (num(f3_21472) / num(add(z_21509, dz_21473))); double w_21511 = ((18.0 + (26.0 * num(({ const Value t41448[] = {sd_21478, Value(1843.0), Value(j_21505)}; call(G.hash_29, undefined, t41448, uint32_t(3)); })))) * m3_21510); Value x_21512 = ({ const Value t41449[] = {Value(X_21506), z_21509}; call(PX_21470, undefined, t41449, uint32_t(2)); }); Value y_21513 = ({ const Value t41450[] = {Value(G.RIVER2_1865), z_21509}; call(PY_21471, undefined, t41450, uint32_t(2)); });
(void)({ const Value t41451 = c2_21466; invoke(t41451, NM(132), SITE(26533), nullptr, uint32_t(0)); });
(void)({ const Value t41452 = c2_21466; ({ const Value t41453[] = {x_21512, y_21513, Value(w_21511), Value(Jmax(1.3, (0.9 * m3_21510))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t41452, NM(133), SITE(26534), t41453, uint32_t(7)); }); });
(void)({ const Value t41458 = ({ const Value t41454[] = {({ const Value t41455[] = {z_21509, ({ const Value t41456 = L2_21469; ({ const Value t41457[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t41456, NM(229), SITE(26535), t41457, uint32_t(1)); }); })}; call(tone3_21477, undefined, t41455, uint32_t(2)); }), Value(0.95)}; call(css11_21467, undefined, t41454, uint32_t(2)); }); set(c2_21466, NM(49), t41458, SITE(26536)); t41458; });
(void)({ const Value t41459 = c2_21466; invoke(t41459, NM(134), SITE(26537), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41460[] = {K_21465, made(SHAPE(419), {Value(G.RIVER2_1865), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5254, undefined, t41460, uint32_t(2)); });
(void)({ const Value t41461 = c2_21466; invoke(t41461, NM(61), SITE(26538), nullptr, uint32_t(0)); });
return undefined;
}
// function 67757
Value w2573(const Call& c) { (void)c;     Value q2_22141 = c[0]; 
return ({ const Value t42670 = get(q2_22141, NM(1517), SITE(27318)); truthy(t42670) ? t42670 : Value(0.0); });
}
// either3 68047
Value f2605(Value k_22385, Value A3_22382, Value B8_22383) { 
return ({ const Value t43169 = element(A3_22382, k_22385); truthy(t43169) ? t43169 : element(B8_22383, k_22385); });
}
// R3 71753
Value f2693(Value q2_23217, Value world_23211, Value K_23198) { 
return (equal(Value(kindOf(get(q2_23217, NM(1537), SITE(28674)))), TX(96)) ? ({ const Value t45018 = q2_23217; ({ const Value t45019[] = {Value(Jmod(num(({ Value t45020 = get(world_23211, NM(320), SITE(28669)); add(t45020, Value((num(get(get(K_23198, NM(92), SITE(28670)), NM(93), SITE(28671))) / 24.0))); })), 365.0))}; invoke(t45018, NM(1537), SITE(28672), t45019, uint32_t(1)); }); }) : ({ const Value t45021 = get(q2_23217, NM(1537), SITE(28673)); truthy(t45021) ? t45021 : Value(100000.0); }));
}
// at11 78691
Value f2832(Value X_24532, Value PY_24513, Value world_24519, double z_24520) { 
return add(({ const Value t47817[] = {({ const Value t47818 = world_24519; ({ const Value t47819[] = {X_24532}; invoke(t47818, NM(338), SITE(30155), t47819, uint32_t(1)); }); }), Value(z_24520)}; call(PY_24513, undefined, t47817, uint32_t(2)); }), Value(1.0));
}
// columns 83374
Value f2902(Value K_25060, Value Q_25061, double z_25062, Value o_25063) { Globals& G = *now_; 
const Value t49044 = listOf(({ const Value t49043[] = {K_25060, Value(z_25062), Value(50.0)}; call(G.span3_2414, undefined, t49043, uint32_t(3)); })); Value x02_25064 = element(t49044, 0.0); Value x12_25065 = element(t49044, 1.0); double h4_25066 = Jround(num(({ const Value t49045 = Q_25061; ({ const Value t49046[] = {Value(z_25062)}; invoke(t49045, NM(38), SITE(31007), t49046, uint32_t(1)); }); })));
{ double i_25067 = std::floor((num(x02_25064) / num(get(o_25063, NM(1564), SITE(31008)))));
for (; ({ double t49048 = i_25067; (t49048 <= std::ceil((num(x12_25065) / num(get(o_25063, NM(1564), SITE(31009)))))); }); (i_25067 = (i_25067 + 1.0))) {
{
double X_25068 = ({ double t49051 = ({ double t49050 = (i_25067 + 0.5); (t49050 + (0.3 * (num(({ const Value t49049[] = {get(Q_25061, NM(72), SITE(31010)), Value(7150.0), Value(double(i32(z_25062) | i32(0.0))), Value(i_25067)}; call(G.hash_29, undefined, t49049, uint32_t(4)); })) - 0.5))); }); (t49051 * num(get(o_25063, NM(1564), SITE(31011)))); });
if ((({ Value t49054 = ({ const Value t49052[] = {get(Q_25061, NM(72), SITE(31012)), Value(7151.0), Value(double(i32(z_25062) | i32(0.0))), Value(i_25067)}; call(G.hash_29, undefined, t49052, uint32_t(4)); }); less(t49054, ({ const Value t49053 = get(o_25063, NM(14), SITE(31013)); !t49053.none() ? t49053 : Value(0.6); }), 1); }) || less(({ const Value t49055 = Q_25061; ({ const Value t49056[] = {Value(X_25068), Value(z_25062)}; invoke(t49055, NM(1560), SITE(31014), t49056, uint32_t(2)); }); }), Value((h4_25066 * 0.8)), 0))) {
continue;
}
Value D9_25069 = ({ double t49058 = double(i32((num(({ const Value t49057[] = {get(Q_25061, NM(72), SITE(31015)), Value(7152.0), Value(i_25067)}; call(G.hash_29, undefined, t49057, uint32_t(3)); })) * 3.0)) | i32(0.0)); f2890(Q_25061, Value((z_25062 + 2.0)), t49058, made(SHAPE(447), {TX(1969), listed({Value(h4_25066), Value(h4_25066)})})); });
(void)f2892(K_25060, Q_25061, D9_25069, Value(X_25068), Value(z_25062), ({ const Value t49059 = Q_25061; ({ const Value t49060[] = {Value(X_25068)}; invoke(t49059, NM(336), SITE(31016), t49060, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// t 83614
Value f2922(Value q2_25253, Value K_25241) { 
return ({ const Value t49489 = K_25241; ({ const Value t49490[] = {({ const Value t49491 = K_25241; ({ const Value t49492[] = {({ const Value t49493 = get(K_25241, NM(190), SITE(31316)); ({ const Value t49494[] = {q2_25253}; invoke(t49493, NM(229), SITE(31317), t49494, uint32_t(1)); }); }), get(get(K_25241, NM(190), SITE(31318)), NM(62), SITE(31319)), Value(0.1)}; invoke(t49491, NM(189), SITE(31320), t49492, uint32_t(3)); }); })}; invoke(t49489, NM(188), SITE(31321), t49490, uint32_t(1)); }); });
}
// seen2 83767
bool f2934(Value X_25338, Value z_25339, Value pad2_25340, Value K_25320, Value Q_25321) { if (missing(pad2_25340)) pad2_25340 = Value(9.0); 
Value x_25341 = ({ const Value t49734 = K_25320; ({ const Value t49735[] = {X_25338, z_25339}; invoke(t49734, NM(260), SITE(31470), t49735, uint32_t(2)); }); });
return (((less(x_25341, Value(({ Value t49737 = get(get(K_25320, NM(204), SITE(31471)), NM(0), SITE(31472)); (num(t49737) - ({ double t49736 = (num(pad2_25340) * num(get(K_25320, NM(154), SITE(31473)))); (t49736 / num(add(z_25339, get(K_25320, NM(249), SITE(31474))))); })); })), 1) && less(x_25341, ({ Value t49739 = get(K_25320, NM(264), SITE(31475)); add(t49739, Value(({ double t49738 = (num(pad2_25340) * num(get(K_25320, NM(154), SITE(31476)))); (t49738 / num(add(z_25339, get(K_25320, NM(249), SITE(31477))))); }))); }), 0)) && less(X_25338, add(({ const Value t49740 = Q_25321; ({ const Value t49741[] = {z_25339}; invoke(t49740, NM(100), SITE(31478), t49741, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_25338, Value((num(({ const Value t49742 = Q_25321; ({ const Value t49743[] = {z_25339}; invoke(t49742, NM(169), SITE(31479), t49743, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w2934(const Call& c) { (void)c; const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; return Value(f2934(c[0], c[1], c[2], K_25320, Q_25321)); }
// function 84028
Value w2980(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_25501 = c.fn->held_()[0]; const double X_25506 = num(c.fn->held_()[1]); const Value r_25505 = c.fn->held_()[2];   
return ({ const Value t50118 = U2_25501; ({ const Value t50119[] = {TX(1995), Value(X_25506), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t50120[] = {Value(1.0)}; call(r_25505, undefined, t50120, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2374, NM(1580), SITE(31672))}; invoke(t50118, NM(904), SITE(31673), t50119, uint32_t(7)); }); });
}
// t 84390
Value f3016(Value q2_25754, Value K_25736, Value fog_25739, Value z_25738) { 
return ({ const Value t50778 = K_25736; ({ const Value t50779[] = {({ const Value t50780 = K_25736; ({ const Value t50781[] = {({ const Value t50782 = K_25736; ({ const Value t50783[] = {({ const Value t50784 = get(K_25736, NM(190), SITE(32013)); ({ const Value t50785[] = {q2_25754}; invoke(t50784, NM(229), SITE(32014), t50785, uint32_t(1)); }); }), get(get(K_25736, NM(190), SITE(32015)), NM(62), SITE(32016)), Value(0.1)}; invoke(t50782, NM(189), SITE(32017), t50783, uint32_t(3)); }); }), fog_25739, Value((num(z_25738) / 1100.0))}; invoke(t50780, NM(189), SITE(32018), t50781, uint32_t(3)); }); })}; invoke(t50778, NM(188), SITE(32019), t50779, uint32_t(1)); }); });
}
// one7 84896
double f3064(double e_26125, double n3_26126, Value Q_26113) { Globals& G = *now_; 
return double(i32((num(({ const Value t51698[] = {get(Q_26113, NM(72), SITE(32633)), Value(7801.0), Value(e_26125)}; call(G.hash_29, undefined, t51698, uint32_t(3)); })) * n3_26126)) | i32(0.0));
}
// nebula 85167
Value f3102(Value sd_26300) { Globals& G = *now_; 
if (!equal(({ Value t51999; t51999 = ({ const Value t52000 = G.cloudy2_2472; if (t52000.none()) goto L51998; get(t52000, NM(1561), SITE(32836)); }); L51998: t51999; }), sd_26300)) {
{
(void)(G.cloudy2_2472 = null);
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value el2_26304 = ({ const Value t52001 = global(NM(30), SITE(32837)); ({ const Value t52002[] = {TX(303)}; invoke(t52001, NM(591), SITE(32838), t52002, uint32_t(1)); }); });
(void)({ const double t52003 = G.NW_2473; set(el2_26304, NM(51), Value(t52003), SITE(32839)); t52003; });
(void)({ const double t52004 = G.NT_2475; set(el2_26304, NM(338), Value(t52004), SITE(32840)); t52004; });
Value g_26305 = ({ const Value t52005 = el2_26304; ({ const Value t52006[] = {TX(304)}; invoke(t52005, NM(592), SITE(32841), t52006, uint32_t(1)); }); }); Value im2_26306 = ({ Value t52008; t52008 = ({ const Value t52009 = g_26305; if (t52009.none()) goto L52007; const Value t52010 = get(t52009, NM(593), SITE(32842)); if (t52010.none()) goto L52007; ({ const Value t52011[] = {Value(G.NW_2473), Value(G.NT_2475)}; call(t52010, t52009, t52011, uint32_t(2)); }); }); L52007: t52008; });
if (!truthy(({ Value t52013; t52013 = ({ const Value t52014 = im2_26306; if (t52014.none()) goto L52012; get(t52014, NM(594), SITE(32843)); }); L52012: t52013; }))) {
return null;
}
(void)(G.cloudy2_2472 = made(SHAPE(480), {sd_26300, el2_26304, g_26305, im2_26306, Value(0.0)}));
}
}
Value q2_26301 = G.cloudy2_2472;
if (({ Value t52015 = get(q2_26301, NM(327), SITE(32844)); less(t52015, Value(G.NT_2475), 3); })) {
return get(q2_26301, NM(290), SITE(32845));
}
Value im_26303 = get(q2_26301, NM(1587), SITE(32846));
{ double n3_26316 = 0.0;
for (; ((n3_26316 < 6.0) && ({ Value t52021 = get(q2_26301, NM(327), SITE(32849)); less(t52021, Value(G.NT_2475), 0); })); (n3_26316 = (n3_26316 + 1.0)), ({ const Value t52016 = q2_26301; const Value t52018 = get(t52016, NM(327), SITE(32847)); const double t52019 = (num(t52018) + 1.0); set(t52016, NM(327), Value(t52019), SITE(32848)); t52019; })) {
{ double i_26317 = 0.0;
for (; ({ double t52023 = i_26317; (t52023 < G.NW_2473); }); (i_26317 = (i_26317 + 1.0))) {
{
Value j_26318 = get(q2_26301, NM(327), SITE(32850)); double x_26319 = ({ double t52025 = ({ double t52024 = i_26317; (t52024 / G.NW_2473); }); (t52025 * G.TAU45_2459); }); double y_26320 = (((num(j_26318) / G.NH_2474) - 0.5) * 2.0); double line8_26321 = ((y_26320 + 0.42) - (0.52 * std::sin((x_26319 + 1.0)))); double o_26322 = (({ double t52026 = (num(j_26318) * G.NW_2473); (t52026 + i_26317); }) * 4.0);
if ((std::fabs(line8_26321) > 0.75)) {
{
(void)({ const double t52027 = 0.0; put(get(im_26303, NM(594), SITE(32851)), Value((o_26322 + 3.0)), Value(t52027)); t52027; });
continue;
}
}
double f1_26323 = f3103(3300.0, (x_26319 * 1.4), (y_26320 * 2.4), sd_26300); double f22_26324 = f3103(3330.0, ((x_26319 * 2.0) + 2.0), (y_26320 * 3.0), sd_26300); double band5_26325 = ((0.8 * std::exp((-Jpow((line8_26321 / 0.13), 2.0)))) + (0.34 * std::exp((-Jpow((line8_26321 / 0.34), 2.0))))); double core_26326 = (std::exp((-Jpow((line8_26321 / 0.1), 2.0))) * std::exp((-Jpow((std::sin(((x_26319 - 1.2) / 2.0)) / 0.34), 2.0)))); double dust2_26327 = (num(({ const Value t52028[] = {Value((f22_26324 + (0.35 * f1_26323))), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t52028, uint32_t(3)); })) * std::exp((-Jpow(((line8_26321 - (0.05 * f1_26323)) / 0.085), 2.0)))); double k_26328 = (Jmax(0.0, ((band5_26325 * (0.55 + (0.75 * num(({ const Value t52029[] = {Value(f1_26323), Value((-0.45)), Value(0.6)}; call(G.ease_28, undefined, t52029, uint32_t(3)); }))))) + (0.75 * core_26326))) * (1.0 - (0.84 * dust2_26327)));
(void)({ const double t52030 = 150.0; put(get(im_26303, NM(594), SITE(32852)), Value(o_26322), Value(t52030)); t52030; });
(void)({ const double t52031 = (152.0 - (6.0 * core_26326)); put(get(im_26303, NM(594), SITE(32853)), Value((o_26322 + 1.0)), Value(t52031)); t52031; });
(void)({ const double t52032 = (170.0 - (40.0 * core_26326)); put(get(im_26303, NM(594), SITE(32854)), Value((o_26322 + 2.0)), Value(t52032)); t52032; });
(void)({ const double t52033 = Jmin(230.0, (176.0 * k_26328)); put(get(im_26303, NM(594), SITE(32855)), Value((o_26322 + 3.0)), Value(t52033)); t52033; });
}
} }
} }
if (({ Value t52034 = get(q2_26301, NM(327), SITE(32856)); less(t52034, Value(G.NT_2475), 3); })) {
(void)({ const Value t52035 = get(q2_26301, NM(192), SITE(32857)); ({ const Value t52036[] = {im_26303, Value(0.0), Value(0.0)}; invoke(t52035, NM(595), SITE(32858), t52036, uint32_t(3)); }); });
}
return null;
}
// r 85403
Value f3113(double q3_26472, Value w_26445, Value e_26452, Box* i_26464) { Globals& G = *now_; 
return ({ const Value t52268[] = {get(w_26445, NM(72), SITE(33026)), Value((7995.0 + q3_26472)), ({ double t52269 = (num(get(e_26452, NM(86), SITE(33027))) * 64.0); add(Value(t52269), i_26464->v); })}; call(G.hash_29, undefined, t52268, uint32_t(3)); });
}
// strip4 85912
Value f3134(Value a2_26651, Value b_26652, double d0_26653, double d1_26654, Value col_26655, Value c2_26648, Value p_26649) { 
(void)({ const Value t52744 = c2_26648; invoke(t52744, NM(132), SITE(33263), nullptr, uint32_t(0)); });
(void)({ const Value t52745 = c2_26648; ({ Arr* t52746 = array(1); spread(t52746, ({ const Value t52747[] = {a2_26651, Value(0.02), Value(d0_26653)}; call(p_26649, undefined, t52747, uint32_t(3)); })); const Value t52746r = invoke(t52745, NM(139), SITE(33264), t52746->a, uint32_t(t52746->n)); keep(t52746); t52746r; }); });
(void)({ const Value t52748 = c2_26648; ({ Arr* t52749 = array(1); spread(t52749, ({ const Value t52750[] = {b_26652, Value(0.02), Value(d0_26653)}; call(p_26649, undefined, t52750, uint32_t(3)); })); const Value t52749r = invoke(t52748, NM(138), SITE(33265), t52749->a, uint32_t(t52749->n)); keep(t52749); t52749r; }); });
(void)({ const Value t52751 = c2_26648; ({ Arr* t52752 = array(1); spread(t52752, ({ const Value t52753[] = {b_26652, Value(0.02), Value(d1_26654)}; call(p_26649, undefined, t52753, uint32_t(3)); })); const Value t52752r = invoke(t52751, NM(138), SITE(33266), t52752->a, uint32_t(t52752->n)); keep(t52752); t52752r; }); });
(void)({ const Value t52754 = c2_26648; ({ Arr* t52755 = array(1); spread(t52755, ({ const Value t52756[] = {a2_26651, Value(0.02), Value(d1_26654)}; call(p_26649, undefined, t52756, uint32_t(3)); })); const Value t52755r = invoke(t52754, NM(138), SITE(33267), t52755->a, uint32_t(t52755->n)); keep(t52755); t52755r; }); });
(void)({ const Value t52757 = c2_26648; invoke(t52757, NM(137), SITE(33268), nullptr, uint32_t(0)); });
(void)({ const Value t52758 = col_26655; set(c2_26648, NM(49), t52758, SITE(33269)); t52758; });
(void)({ const Value t52759 = c2_26648; invoke(t52759, NM(134), SITE(33270), nullptr, uint32_t(0)); });
return undefined;
}
// function 87103
Value w3173(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26917 = c.fn->held_()[0];  Value v_26929 = c[0]; 
return ({ const Value t53444 = K_26917; ({ const Value t53445[] = {({ const Value t53446 = K_26917; ({ const Value t53447[] = {({ const Value t53448[] = {v_26929}; call(G.hx6_2581, undefined, t53448, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t53446, NM(189), SITE(33677), t53447, uint32_t(3)); }); })}; invoke(t53444, NM(188), SITE(33678), t53445, uint32_t(1)); }); });
}
// pencil_ 89645
Value f3299(Value K_27950, Value P14_27951, Value a2_27952, Value w_27953, Value s2_27954, Value X_27955, Value o_27956) { Globals& G = *now_; if (missing(o_27956)) o_27956 = Value(object()); 
const Value t55611 = K_27950; needObject(t55611); Value L2_27957 = get(t55611, NM(190), SITE(35005)); Value f3_27958 = ({ const Value t55612[] = {K_27950}; call(G.near6_1913, undefined, t55612, uint32_t(1)); }); Value neon_27960 = ({ const Value t55613 = get(o_27956, NM(546), SITE(35006)); !t55613.none() ? t55613 : Value(1.0); }); Value fl_27961 = ({ const Value t55614 = get(o_27956, NM(224), SITE(35007)); truthy(t55614) ? t55614 : Value((5.0 + double(i32((num(f3300(1.0, s2_27954)) * 6.0)) | i32(0.0)))); }); double h4_27962 = 3.25; double g_27963 = 3.7; double top2_27964 = (g_27963 + (num(fl_27961) * h4_27962)); Value ti_27965 = ({ Value t55615 = G.TILE4_2715; element(t55615, double(i32((num(f3300(2.0, s2_27954)) * 8.0)) | i32(0.0))); }); Value wall4_27966 = ({ const Value t55616[] = {ti_27965}; call(f3_27958, undefined, t55616, uint32_t(1)); }); Value kind3_27967 = f3300(3.0, s2_27954); Value on13_27968 = ({ const Value t55617[] = {K_27950}; call(G.signOn_2695, undefined, t55617, uint32_t(1)); }); bool big3_27969 = less(get(P14_27951, NM(191), SITE(35008)), Value(5.0), 1); Value Z5_27970 = ({ const Value t55618 = get(o_27956, NM(585), SITE(35009)); truthy(t55618) ? t55618 : Value(G.FZ_2692); });
(void)({ const Value t55619[] = {K_27950, P14_27951, X_27955, a2_27952, w_27953, Value(top2_27964), Z5_27970, Value(11.0), ({ const Value t55620[] = {({ const Value t55621 = ti_27965; ({ const Value t55622[] = {Value(function(w3301, "", 1, {}, 2))}; invoke(t55621, NM(41), SITE(35010), t55622, uint32_t(1)); }); })}; call(f3_27958, undefined, t55620, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55619, uint32_t(9)); });
(void)({ const Value t55623 = P14_27951; ({ const Value t55624[] = {a2_27952, Value(0.0), w_27953, Value(top2_27964), wall4_27966}; invoke(t55623, NM(204), SITE(35011), t55624, uint32_t(5)); }); });
bool left_27971 = less(f3300(4.0, s2_27954), Value(0.5), 0); double SW_27972 = (truthy(neon_27960) ? (1.15 + (0.35 * num(f3300(5.0, s2_27954)))) : 0.0); Value wa_27973 = add(a2_27952, Value((left_27971 ? (SW_27972 + 0.15) : 0.3))); double ww_27974 = ((num(w_27953) - SW_27972) - 0.5);
if (less(kind3_27967, Value(0.38), 0)) {
(void)({ const Value t55625[] = {K_27950, P14_27951, wa_27973, Value(g_27963), Value(ww_27974), Value((num(fl_27961) * h4_27962)), Value(Jmax(2.0, double(i32((ww_27974 / 1.7)) | i32(0.0)))), fl_27961, s2_27954, made(SHAPE(512), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2646, undefined, t55625, uint32_t(10)); });
} else {
if (less(kind3_27967, Value(0.7), 0)) {
{
(void)({ const Value t55626[] = {K_27950, P14_27951, wa_27973, Value(g_27963), Value(ww_27974), Value((num(fl_27961) * h4_27962)), Value(Jmax(2.0, double(i32((ww_27974 / 1.4)) | i32(0.0)))), fl_27961, s2_27954, made(SHAPE(512), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2646, undefined, t55626, uint32_t(10)); });
{ double e_27978 = 0.0;
for (; less(Value(e_27978), fl_27961, 0); (e_27978 = (e_27978 + 1.0))) {
if (({ Value t55629 = ({ const Value t55628[] = {s2_27954, Value(e_27978), Value(40.0)}; call(G.hash_29, undefined, t55628, uint32_t(3)); }); less(t55629, Value((0.3 + (0.6 * num(neon_27960)))), 0); })) {
{
Value q2_27979 = ({ Value t55631 = G.BAND_2626; element(t55631, double(i32((num(({ const Value t55630[] = {s2_27954, Value(e_27978), Value(41.0)}; call(G.hash_29, undefined, t55630, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t55632[] = {K_27950, P14_27951, wa_27973, Value(((g_27963 + (e_27978 * h4_27962)) + 2.12)), Value(ww_27974), Value(0.92), ({ const Value t55633[] = {get(G.WORD_2636, NM(396), SITE(35012)), ({ const Value t55634[] = {s2_27954, Value(e_27978), Value(42.0)}; call(G.hash_29, undefined, t55634, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t55633, uint32_t(2)); }), q2_27979, made(SHAPE(513), {Value((num(on13_27968) * (0.6 + (0.4 * num(({ const Value t55635[] = {s2_27954, Value(e_27978), Value(43.0)}; call(G.hash_29, undefined, t55635, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate2_2645, undefined, t55632, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_27967, Value(0.86), 0)) {
{
(void)({ const Value t55636 = P14_27951; ({ const Value t55637[] = {wa_27973, Value(g_27963), Value(ww_27974), Value(((num(fl_27961) * h4_27962) - 0.4)), ({ const Value t55638 = K_27950; ({ const Value t55639[] = {({ const Value t55640 = K_27950; ({ const Value t55641[] = {({ const Value t55642 = K_27950; ({ const Value t55643[] = {({ const Value t55644 = L2_27957; ({ const Value t55645[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t55644, NM(229), SITE(35013), t55645, uint32_t(1)); }); }), get(L2_27957, NM(238), SITE(35014)), Value(0.34)}; invoke(t55642, NM(189), SITE(35015), t55643, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t55646[] = {K_27950}; call(G.eve3_2639, undefined, t55646, uint32_t(1)); }))))}; invoke(t55640, NM(189), SITE(35016), t55641, uint32_t(3)); }); })}; invoke(t55638, NM(188), SITE(35017), t55639, uint32_t(1)); }); })}; invoke(t55636, NM(204), SITE(35018), t55637, uint32_t(5)); }); });
(void)({ const Value t55647[] = {K_27950, P14_27951, wa_27973, Value(g_27963), Value(ww_27974), Value((num(fl_27961) * h4_27962)), Value(Jmax(3.0, double(i32((ww_27974 / 1.2)) | i32(0.0)))), fl_27961, s2_27954, made(SHAPE(514), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2646, undefined, t55647, uint32_t(10)); });
}
} else {
{
(void)({ const Value t55648[] = {K_27950, P14_27951, wa_27973, Value(g_27963), Value((ww_27974 * 0.55)), Value((num(fl_27961) * h4_27962)), Value(2.0), fl_27961, s2_27954, made(SHAPE(515), {Value(0.6), Value(0.46)})}; call(G.panes4_2646, undefined, t55648, uint32_t(10)); });
Value l_27980 = Value(array());
{ double e_27981 = 0.0;
for (; less(Value(e_27981), fl_27961, 0); (e_27981 = (e_27981 + 1.0))) {
{
Value x02_27982 = add(wa_27973, Value((ww_27974 * 0.62))); Value x12_27983 = add(wa_27973, Value(ww_27974)); double y_27984 = (g_27963 + (e_27981 * h4_27962));
(void)({ const Value t55650 = l_27980; ({ const Value t55651[] = {listed({listed({(truthy(double(i32(e_27981) & i32(1.0))) ? x12_27983 : x02_27982), Value(y_27984)}), listed({(truthy(double(i32(e_27981) & i32(1.0))) ? x02_27982 : x12_27983), Value((y_27984 + h4_27962))})}), listed({listed({x02_27982, Value(y_27984)}), listed({x12_27983, Value(y_27984)})})}; invoke(t55650, NM(5), SITE(35019), t55651, uint32_t(2)); }); });
}
} }
(void)({ const Value t55652 = P14_27951; ({ const Value t55653[] = {l_27980, ({ const Value t55654[] = {({ const Value t55655 = ti_27965; ({ const Value t55656[] = {Value(function(w3302, "", 1, {}, 2))}; invoke(t55655, NM(41), SITE(35020), t55656, uint32_t(1)); }); })}; call(f3_27958, undefined, t55654, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_27951, NM(191), SITE(35021))))))}; invoke(t55652, NM(205), SITE(35022), t55653, uint32_t(3)); }); });
}
}
}
}
if ((big3_27969 && less(f3300(6.0, s2_27954), Value(0.6), 0))) {
{
Value l_27986 = Value(array());
{ double e_27987 = 1.0;
for (; less(Value(e_27987), fl_27961, 0); (e_27987 = (e_27987 + 1.0))) {
if (less(({ const Value t55658[] = {s2_27954, Value(e_27987), Value(50.0)}; call(G.hash_29, undefined, t55658, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t55659 = l_27986; ({ const Value t55660[] = {listed({add(wa_27973, Value((ww_27974 * 0.86))), Value(((g_27963 + (e_27987 * h4_27962)) + 0.12))})}; invoke(t55659, NM(5), SITE(35023), t55660, uint32_t(1)); }); });
}
} }
for (Walk t55661(l_27986); t55661.next();) { const Value t55662 = listOf(t55661.now()); Value x_27988 = element(t55662, 0.0); Value y_27989 = element(t55662, 1.0);
(void)({ const Value t55663 = P14_27951; ({ const Value t55664[] = {x_27988, y_27989, Value(0.8), Value(0.56), ({ const Value t55665[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_27958, undefined, t55665, uint32_t(1)); }), Value(false)}; invoke(t55663, NM(204), SITE(35024), t55664, uint32_t(6)); }); });
}
}
}
if (less(Z5_27970, Value(60.0), 0)) {
(void)({ Value t55666 = add(a2_27952, Value(0.1)); f3290(K_27950, P14_27951, t55666, (num(w_27953) - 0.2), g_27963, s2_27954, X_27955, undefined); });
}
(void)({ const Value t55667 = P14_27951; ({ const Value t55668[] = {Value((num(a2_27952) - 0.05)), Value((top2_27964 - 0.12)), add(w_27953, Value(0.1)), Value(0.5), ({ const Value t55669[] = {({ const Value t55670 = ti_27965; ({ const Value t55671[] = {Value(function(w3303, "", 1, {}, 2))}; invoke(t55670, NM(41), SITE(35025), t55671, uint32_t(1)); }); })}; call(f3_27958, undefined, t55669, uint32_t(1)); })}; invoke(t55667, NM(204), SITE(35026), t55668, uint32_t(5)); }); });
if (truthy(neon_27960)) {
{
double x_27991 = (left_27971 ? (num(a2_27952) - 0.1) : ((num(add(a2_27952, w_27953)) - SW_27972) + 0.1)); double n3_27992 = Jmin(num(fl_27961), (3.0 + double(i32((num(f3300(7.0, s2_27954)) * 7.0)) | i32(0.0)))); double hh_27993 = (((num(fl_27961) * h4_27962) / Jmax(n3_27992, 3.0)) * 0.97); bool whole2_27994 = less(f3300(8.0, s2_27954), Value(0.2), 0);
if (whole2_27994) {
{
Value q2_27995 = ({ Value t55672 = G.BAND_2626; element(t55672, double(i32((num(f3300(9.0, s2_27954)) * 8.0)) | i32(0.0))); });
(void)({ const Value t55673[] = {K_27950, P14_27951, Value(x_27991), Value((g_27963 + 0.4)), Value(SW_27972), Value(((num(fl_27961) * h4_27962) * 0.8)), ({ const Value t55674[] = {get(G.WORD_2636, NM(969), SITE(35027)), f3300(10.0, s2_27954)}; call(G.pickOf2_2694, undefined, t55674, uint32_t(2)); }), q2_27995, made(SHAPE(516), {Value(true), on13_27968})}; call(G.plate2_2645, undefined, t55673, uint32_t(9)); });
}
} else {
{ Box* e_27996 = box(Value(0.0));
for (bool t55675 = false;; t55675 = true) { if (t55675) { e_27996 = box(e_27996->v); (e_27996->v = Value((num(e_27996->v) + 1.0)));
 } if (!less(e_27996->v, Value(Jmax(n3_27992, 3.0)), 0)) break;
{
if (less(({ const Value t55676[] = {s2_27954, e_27996->v, Value(60.0)}; call(G.hash_29, undefined, t55676, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_27997 = less(({ const Value t55677[] = {s2_27954, e_27996->v, Value(61.0)}; call(G.hash_29, undefined, t55677, uint32_t(3)); }), Value(0.3), 0); Value q2_27998 = ({ Value t55679 = G.BAND_2626; element(t55679, double(i32((num(({ const Value t55678[] = {s2_27954, e_27996->v, Value(62.0)}; call(G.hash_29, undefined, t55678, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_27999 = less(({ const Value t55680[] = {s2_27954, e_27996->v, Value(64.0)}; call(G.hash_29, undefined, t55680, uint32_t(3)); }), Value(0.06), 0); Value put5_28000 = Value(function(w3304, "put5", 2, {Value(x_27991), Value(g_27963), Value(reinterpret_cast<uint64_t>(e_27996), 0), Value(hh_27993), Value(SW_27972), s2_27954, Value(white2_27997), q2_27998, on13_27968, Value(tired2_27999)}, 2));
if (tired2_27999) {
(void)({ const Value t55681[] = {K_27950, P14_27951, put5_28000}; call(G.alive_1366, undefined, t55681, uint32_t(3)); });
} else {
(void)f3304(K_27950, P14_27951, x_27991, g_27963, e_27996, hh_27993, SW_27972, s2_27954, white2_27997, q2_27998, on13_27968, tired2_27999);
}
}
} }
}
(void)({ const Value t55682 = P14_27951; ({ const Value t55683[] = {listed({listed({listed({Value((x_27991 + (SW_27972 / 2.0))), Value((g_27963 + 0.1))}), listed({Value((x_27991 + (SW_27972 / 2.0))), Value((g_27963 + 0.3))})})}), get(K_27950, NM(196), SITE(35028)), Value(1.0)}; invoke(t55682, NM(205), SITE(35029), t55683, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t55686 = ({ const Value t55684 = neon_27960; !truthy(t55684) ? t55684 : Value(less(Z5_27970, Value(60.0), 0)); }); !truthy(t55686) ? t55686 : Value(less(({ const Value t55685[] = {K_27950}; call(G.eve3_2639, undefined, t55685, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t55687[] = {K_27950, ({ Value t55688 = add(X_27955, a2_27952); add(t55688, Value((left_27971 ? 0.5 : (num(w_27953) - 0.5)))); }), ({ Value t55690 = G.BAND_2626; element(t55690, double(i32((num(({ const Value t55689[] = {s2_27954, Value(1.0), Value(62.0)}; call(G.hash_29, undefined, t55689, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_2728, undefined, t55687, uint32_t(4)); });
}
Value u_27975 = f3300(11.0, s2_27954);
if (less(u_27975, Value(((0.42 * num(neon_27960)) + 0.1)), 0)) {
{
Value q2_28003 = ({ Value t55691 = G.BAND_2626; element(t55691, double(i32((num(f3300(12.0, s2_27954)) * 8.0)) | i32(0.0))); }); double H5_28004 = (3.4 + (2.0 * num(f3300(13.0, s2_27954))));
(void)({ const Value t55692 = P14_27951; ({ const Value t55693[] = {({ const Value t55694 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t55695[] = {Value(function(w3305, "", 1, {a2_27952, w_27953, Value(top2_27964)}, 2))}; invoke(t55694, NM(41), SITE(35030), t55695, uint32_t(1)); }); }), ({ const Value t55696[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_27958, undefined, t55696, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_27951, NM(191), SITE(35031))))))}; invoke(t55692, NM(205), SITE(35032), t55693, uint32_t(3)); }); });
(void)({ const Value t55697[] = {K_27950, P14_27951, add(a2_27952, Value(0.2)), Value((top2_27964 + 1.2)), Value((num(w_27953) - 0.4)), Value(H5_28004), ({ const Value t55698[] = {({ Arr* t55699 = array(6); spread(t55699, get(G.WORD_2636, NM(1605), SITE(35033))); t55699->push(TX(2071)); t55699->push(TX(2072)); t55699->push(TX(2100)); t55699->push(TX(2101)); t55699->push(TX(2102)); Value{t55699}; }), f3300(14.0, s2_27954)}; call(G.pickOf2_2694, undefined, t55698, uint32_t(2)); }), (less(f3300(15.0, s2_27954), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_28003), made(SHAPE(510), {on13_27968, (less(f3300(15.0, s2_27954), Value(0.4), 0) ? q2_28003 : null)})}; call(G.plate2_2645, undefined, t55697, uint32_t(9)); });
if ((less(({ const Value t55700[] = {K_27950}; call(G.eve3_2639, undefined, t55700, uint32_t(1)); }), Value(0.1), 1) && less(f3300(16.0, s2_27954), Value(0.5), 0))) {
(void)({ const Value t55701[] = {K_27950, P14_27951, listed({listed({listed({add(a2_27952, Value(0.2)), Value((top2_27964 + 1.2))}), listed({Value((num(add(a2_27952, w_27953)) - 0.2)), Value((top2_27964 + 1.2))}), listed({Value((num(add(a2_27952, w_27953)) - 0.2)), Value(((top2_27964 + 1.2) + H5_28004))}), listed({add(a2_27952, Value(0.2)), Value(((top2_27964 + 1.2) + H5_28004))}), listed({add(a2_27952, Value(0.2)), Value((top2_27964 + 1.2))})})}), ({ Value t55702 = G.BAND_2626; element(t55702, double(i32((num(f3300(17.0, s2_27954)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_27968}; call(G.tube4_1918, undefined, t55701, uint32_t(6)); });
}
}
} else {
if (less(u_27975, Value(0.8), 0)) {
{
(void)({ const Value t55703 = P14_27951; ({ const Value t55704[] = {add(a2_27952, Value((num(w_27953) * 0.2))), Value((top2_27964 + 0.3)), Value((num(w_27953) * 0.34)), Value(2.4), ({ const Value t55705[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_27958, undefined, t55705, uint32_t(1)); })}; invoke(t55703, NM(204), SITE(35034), t55704, uint32_t(5)); }); });
(void)({ const Value t55706 = P14_27951; ({ const Value t55707[] = {add(a2_27952, Value((num(w_27953) * 0.62))), Value((top2_27964 + 0.3)), Value((num(w_27953) * 0.24)), Value(1.1), ({ const Value t55708[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_27958, undefined, t55708, uint32_t(1)); })}; invoke(t55706, NM(204), SITE(35035), t55707, uint32_t(5)); }); });
if (big3_27969) {
(void)({ const Value t55709 = P14_27951; ({ const Value t55710[] = {listed({listed({listed({add(a2_27952, Value((num(w_27953) * 0.37))), Value((top2_27964 + 2.7))}), listed({add(a2_27952, Value((num(w_27953) * 0.37))), Value((top2_27964 + 6.0))})})}), ({ const Value t55711[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_27958, undefined, t55711, uint32_t(1)); }), Value(1.0)}; invoke(t55709, NM(205), SITE(35036), t55710, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3299(const Call& c) { (void)c;  return Value(f3299(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 89718
Value w3311(const Call& c) { (void)c;   const Value a2_28008 = c.fn->held_()[0]; const double g_28018 = num(c.fn->held_()[1]); const double h4_28017 = num(c.fn->held_()[2]); const Value w_28009 = c.fn->held_()[3];  Value __28032 = c[0]; Value e_28033 = c[1]; 
return listed({listed({add(a2_28008, Value(0.1)), Value(((g_28018 + (num(e_28033) * h4_28017)) + 1.0))}), listed({Value((num(add(a2_28008, w_28009)) - 0.1)), Value(((g_28018 + (num(e_28033) * h4_28017)) + 1.0))})});
}
// r 90194
Value f3364(double n3_28375, Value world_28357, Box* i_28369) { Globals& G = *now_; 
return ({ const Value t56715[] = {get(world_28357, NM(72), SITE(35462)), Value((4700.0 + n3_28375)), i_28369->v}; call(G.hash_29, undefined, t56715, uint32_t(3)); });
}
// function 90453
Value w3386(const Call& c) { (void)c;   const double x_28510 = num(c.fn->held_()[0]); const double w_28511 = num(c.fn->held_()[1]);  Value y_28519 = c[0]; 
return listed({listed({Value((x_28510 - (w_28511 * 0.165))), y_28519}), listed({Value((x_28510 + (w_28511 * 0.165))), y_28519})});
}
// scramble 90809
Value f3412(Value K_28699, Value i_28700, Value T4_28701) { Globals& G = *now_; 
Value P14_28702 = ({ const Value t57559[] = {K_28699, T4_28701}; call(G.at6_2743, undefined, t57559, uint32_t(2)); }); Value f3_28703 = ({ const Value t57560[] = {K_28699}; call(G.near6_1913, undefined, t57560, uint32_t(1)); }); const Value t57561 = K_28699; needObject(t57561); Value L2_28704 = get(t57561, NM(190), SITE(35905)); Value c2_28705 = get(t57561, NM(99), SITE(35906)); Value s2_28706 = get(i_28700, NM(72), SITE(35907)); const Value t57562 = T4_28701; needObject(t57562); Value r_28707 = get(t57562, NM(97), SITE(35908));
(void)({ const Value t57563 = P14_28702; ({ const Value t57564[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t57565[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_28703, undefined, t57565, uint32_t(1)); })}; invoke(t57563, NM(204), SITE(35909), t57564, uint32_t(5)); }); });
(void)({ const Value t57566[] = {K_28699, P14_28702, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_28706, made(SHAPE(515), {Value(0.8), Value(0.6)})}; call(G.panes4_2646, undefined, t57566, uint32_t(10)); });
(void)({ const Value t57567[] = {K_28699, P14_28702, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_28706}; call(G.face2_2752, undefined, t57567, uint32_t(8)); });
(void)({ const Value t57568[] = {K_28699, P14_28702, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_28706, Value(3.0))}; call(G.face2_2752, undefined, t57568, uint32_t(8)); });
{ double e_28713 = 0.0;
for (; (e_28713 < 4.0); (e_28713 = (e_28713 + 1.0))) {
(void)({ const Value t57570[] = {K_28699, P14_28702, Value(((-16.4) + (e_28713 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t57571[] = {get(G.WORD_2636, NM(969), SITE(35910)), ({ const Value t57572[] = {Value((20.0 + e_28713))}; call(r_28707, undefined, t57572, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t57571, uint32_t(2)); }), ({ Value t57574 = G.BAND_2626; element(t57574, ({ const Value t57573[] = {add(s2_28706, Value(e_28713)), Value(8.0)}; call(G.mod2_2693, undefined, t57573, uint32_t(2)); })); }), made(SHAPE(533), {Value(1.0)})}; call(G.plate2_2645, undefined, t57570, uint32_t(9)); });
} }
(void)({ const Value t57575 = P14_28702; ({ const Value t57576[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t57577[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_28703, undefined, t57577, uint32_t(1)); })}; invoke(t57575, NM(204), SITE(35911), t57576, uint32_t(5)); }); });
(void)({ const Value t57578[] = {K_28699, P14_28702, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_28706, Value(9.0)), made(SHAPE(515), {Value(0.8), Value(0.6)})}; call(G.panes4_2646, undefined, t57578, uint32_t(10)); });
(void)({ const Value t57579[] = {K_28699, P14_28702, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_28706, Value(6.0))}; call(G.face2_2752, undefined, t57579, uint32_t(8)); });
(void)({ const Value t57580[] = {K_28699, P14_28702, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t57581[] = {get(G.WORD_2636, NM(1605), SITE(35912)), ({ const Value t57582[] = {Value(3.0)}; call(r_28707, undefined, t57582, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t57581, uint32_t(2)); }), ({ Value t57584 = G.BAND_2626; element(t57584, ({ const Value t57583[] = {add(s2_28706, Value(2.0)), Value(8.0)}; call(G.mod2_2693, undefined, t57583, uint32_t(2)); })); }), Value(object())}; call(G.plate2_2645, undefined, t57580, uint32_t(9)); });
Value g_28708 = ({ const Value t57585 = c2_28705; ({ const Value t57586[] = {({ const Value t57587 = P14_28702; ({ const Value t57588[] = {Value((-9.0))}; invoke(t57587, NM(76), SITE(35913), t57588, uint32_t(1)); }); }), Value(0.0), ({ const Value t57589 = P14_28702; ({ const Value t57590[] = {Value(9.0)}; invoke(t57589, NM(76), SITE(35914), t57590, uint32_t(1)); }); }), Value(0.0)}; invoke(t57585, NM(225), SITE(35915), t57586, uint32_t(4)); }); }); Value ga_28709 = ({ const Value t57591 = L2_28704; ({ const Value t57592[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t57591, NM(229), SITE(35916), t57592, uint32_t(1)); }); }); Value hi_28710 = ({ const Value t57593 = K_28699; ({ const Value t57594[] = {ga_28709, get(L2_28704, NM(238), SITE(35917)), Value(0.45)}; invoke(t57593, NM(189), SITE(35918), t57594, uint32_t(3)); }); });
(void)({ const Value t57595 = g_28708; ({ const Value t57596[] = {Value(0.0), ({ const Value t57597 = K_28699; ({ const Value t57598[] = {({ const Value t57599 = K_28699; ({ const Value t57600[] = {ga_28709, G.BLACK19_2622, Value(0.3)}; invoke(t57599, NM(189), SITE(35919), t57600, uint32_t(3)); }); })}; invoke(t57597, NM(188), SITE(35920), t57598, uint32_t(1)); }); })}; invoke(t57595, NM(226), SITE(35921), t57596, uint32_t(2)); }); });
(void)({ const Value t57601 = g_28708; ({ const Value t57602[] = {Value(0.36), ({ const Value t57603 = K_28699; ({ const Value t57604[] = {hi_28710}; invoke(t57603, NM(188), SITE(35922), t57604, uint32_t(1)); }); })}; invoke(t57601, NM(226), SITE(35923), t57602, uint32_t(2)); }); });
(void)({ const Value t57605 = g_28708; ({ const Value t57606[] = {Value(1.0), ({ const Value t57607 = K_28699; ({ const Value t57608[] = {({ const Value t57609 = K_28699; ({ const Value t57610[] = {ga_28709, G.BLACK19_2622, Value(0.34)}; invoke(t57609, NM(189), SITE(35924), t57610, uint32_t(3)); }); })}; invoke(t57607, NM(188), SITE(35925), t57608, uint32_t(1)); }); })}; invoke(t57605, NM(226), SITE(35926), t57606, uint32_t(2)); }); });
(void)({ const Value t57611 = P14_28702; ({ const Value t57612[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_28708}; invoke(t57611, NM(204), SITE(35927), t57612, uint32_t(5)); }); });
{ double e_28714 = 1.0;
for (; (e_28714 < 9.0); (e_28714 = (e_28714 + 1.0))) {
(void)({ const Value t57614 = P14_28702; ({ const Value t57615[] = {Value((-9.0)), Value((e_28714 * 3.0)), Value(18.0), Value(0.3), ({ const Value t57616[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_28703, undefined, t57616, uint32_t(1)); }), Value(false)}; invoke(t57614, NM(204), SITE(35928), t57615, uint32_t(6)); }); });
} }
if (less(({ const Value t57617[] = {K_28699}; call(G.eve3_2639, undefined, t57617, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_28715 = 0.0;
for (; (e_28715 < 8.0); (e_28715 = (e_28715 + 1.0))) {
if (((e_28715 < 3.0) || less(({ const Value t57619[] = {Value((30.0 + e_28715))}; call(r_28707, undefined, t57619, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t57620 = P14_28702; ({ const Value t57621[] = {Value((-9.0)), Value(((e_28715 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t57622 = K_28699; ({ const Value t57623[] = {({ const Value t57624 = K_28699; ({ const Value t57625[] = {G.WARM21_2620, G.COOL4_2621, ({ const Value t57626[] = {Value((40.0 + e_28715))}; call(r_28707, undefined, t57626, uint32_t(1)); })}; invoke(t57624, NM(189), SITE(35929), t57625, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t57627[] = {K_28699}; call(G.eve3_2639, undefined, t57627, uint32_t(1)); }))))}; invoke(t57622, NM(188), SITE(35930), t57623, uint32_t(2)); }); }), Value(false)}; invoke(t57620, NM(204), SITE(35931), t57621, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t57628[] = {K_28699, P14_28702, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t57630 = listed({TX(2153), TX(2154), TX(2155)}); element(t57630, ({ const Value t57629[] = {s2_28706, Value(3.0)}; call(G.mod2_2693, undefined, t57629, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate2_2645, undefined, t57628, uint32_t(9)); });
(void)({ const Value t57631 = P14_28702; ({ const Value t57632[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t57633 = K_28699; ({ const Value t57634[] = {({ const Value t57635 = K_28699; ({ const Value t57636[] = {({ const Value t57637 = L2_28704; ({ const Value t57638[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t57637, NM(229), SITE(35932), t57638, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t57639[] = {K_28699}; call(G.eve3_2639, undefined, t57639, uint32_t(1)); })))))}; invoke(t57635, NM(189), SITE(35933), t57636, uint32_t(3)); }); })}; invoke(t57633, NM(188), SITE(35934), t57634, uint32_t(1)); }); })}; invoke(t57631, NM(204), SITE(35935), t57632, uint32_t(5)); }); });
(void)({ const Value t57640 = P14_28702; ({ const Value t57641[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t57642[] = {K_28699, ({ Value t57644 = G.BAND_2626; element(t57644, ({ const Value t57643[] = {s2_28706, Value(8.0)}; call(G.mod2_2693, undefined, t57643, uint32_t(2)); })); }), Value(0.8)}; call(G.lit4_2641, undefined, t57642, uint32_t(3)); })}; invoke(t57640, NM(204), SITE(35936), t57641, uint32_t(5)); }); });
(void)({ const Value t57645 = P14_28702; ({ const Value t57646[] = {({ const Value t57647[] = {get(G.WORD_2636, NM(826), SITE(35937)), ({ const Value t57648[] = {Value(4.0)}; call(r_28707, undefined, t57648, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t57647, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t57649 = K_28699; ({ const Value t57650[] = {G.WHITE23_2619, Value(0.95)}; invoke(t57649, NM(188), SITE(35938), t57650, uint32_t(2)); }); })}; invoke(t57645, NM(60), SITE(35939), t57646, uint32_t(5)); }); });
(void)({ const Value t57651 = P14_28702; ({ const Value t57652[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t57653[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_28703, undefined, t57653, uint32_t(1)); })}; invoke(t57651, NM(204), SITE(35940), t57652, uint32_t(5)); }); });
(void)({ const Value t57654 = P14_28702; ({ const Value t57655[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t57656 = K_28699; ({ const Value t57657[] = {({ const Value t57658 = K_28699; ({ const Value t57659[] = {({ const Value t57660 = L2_28704; ({ const Value t57661[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t57660, NM(229), SITE(35941), t57661, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t57662[] = {K_28699}; call(G.eve3_2639, undefined, t57662, uint32_t(1)); })))))}; invoke(t57658, NM(189), SITE(35942), t57659, uint32_t(3)); }); })}; invoke(t57656, NM(188), SITE(35943), t57657, uint32_t(1)); }); })}; invoke(t57654, NM(204), SITE(35944), t57655, uint32_t(5)); }); });
double y_28711 = (-1.05);
(void)({ const Value t57663 = P14_28702; ({ const Value t57664[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t57665[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_28703, undefined, t57665, uint32_t(1)); }), Value(false)}; invoke(t57663, NM(203), SITE(35945), t57664, uint32_t(3)); }); });
{ double e_28716 = 0.0;
for (; (e_28716 < 11.0); (e_28716 = (e_28716 + 1.0))) {
{
double x_28717 = ((-8.2) + (e_28716 * 1.62));
(void)({ const Value t57667 = P14_28702; ({ const Value t57668[] = {listed({listed({Value(x_28717), Value((-0.16))}), listed({Value((x_28717 + 0.8)), Value((-0.16))}), listed({Value(((x_28717 + 0.8) + ((x_28717 + 0.8) * 0.12))), Value(y_28711)}), listed({Value((x_28717 + (x_28717 * 0.12))), Value(y_28711)})}), ({ const Value t57669[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_28703, undefined, t57669, uint32_t(1)); }), Value(false)}; invoke(t57667, NM(203), SITE(35946), t57668, uint32_t(3)); }); });
}
} }
double walk4_28712 = Jmod(num(({ double t57671 = (num(get(K_28699, NM(94), SITE(35947))) * 0.036); add(Value(t57671), ({ const Value t57670[] = {Value(5.0)}; call(r_28707, undefined, t57670, uint32_t(1)); })); })), 1.0);
(void)({ const Value t57672[] = {K_28699, Value((num(get(i_28700, NM(81), SITE(35948))) - 13.0)), Value((num(get(i_28700, NM(74), SITE(35949))) - 0.6)), Value(6.0), s2_28706, Value(7.0)}; call(G.crowd_2745, undefined, t57672, uint32_t(6)); });
(void)({ const Value t57673[] = {K_28699, add(get(i_28700, NM(81), SITE(35950)), Value(13.0)), Value((num(get(i_28700, NM(74), SITE(35951))) - 0.6)), Value(6.0), add(s2_28706, Value(1.0)), Value(7.0)}; call(G.crowd_2745, undefined, t57673, uint32_t(6)); });
{ double e_28718 = 0.0;
for (; (e_28718 < 9.0); (e_28718 = (e_28718 + 1.0))) {
{
double d_28719 = (truthy(double(i32(e_28718) & i32(1.0))) ? 1.0 : (-1.0)); double u_28720 = (((walk4_28712 * 34.0) - 4.0) - (2.4 * num(({ const Value t57675[] = {s2_28706, Value(e_28718), Value(8.0)}; call(G.hash_29, undefined, t57675, uint32_t(3)); })))); Value a2_28721 = ({ const Value t57676[] = {Value(u_28720), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_2689, undefined, t57676, uint32_t(4)); });
if (less(a2_28721, Value(0.02), 1)) {
{
Value g0_28722 = get(c2_28705, NM(151), SITE(35952));
(void)({ const double t57677 = (num(g0_28722) * num(a2_28721)); set(c2_28705, NM(151), Value(t57677), SITE(35953)); t57677; });
(void)({ const Value t57678 = K_28699; ({ const Value t57679[] = {add(get(i_28700, NM(81), SITE(35954)), Value((d_28719 * (u_28720 - 13.0)))), Value(({ double t57680 = (num(get(i_28700, NM(74), SITE(35955))) - 0.3); (t57680 - (0.5 * Jmod(e_28718, 3.0))); })), ({ Obj* t57681 = object(4); copyInto(t57681, ({ const Value t57682 = K_28699; ({ const Value t57683[] = {Value(({ double t57684 = (num(s2_28706) * 3.0); (t57684 + e_28718); }))}; invoke(t57682, NM(323), SITE(35956), t57683, uint32_t(1)); }); })); t57681->put(NM(85), Value(d_28719)); t57681->put(NM(79), Value(((u_28720 / 0.72) * M_PI))); t57681->put(NM(10), ((Jmod(e_28718, 4.0) == 1.0) ? TX(60) : ({ 0.0; undefined; }))); Value{t57681}; })}; invoke(t57678, NM(96), SITE(35957), t57679, uint32_t(3)); }); });
(void)({ const Value t57685 = g0_28722; set(c2_28705, NM(151), t57685, SITE(35958)); t57685; });
}
}
}
} }
(void)f3413(K_28699, P14_28702, (-10.6), 0.0, s2_28706);
(void)f3413(K_28699, P14_28702, 10.6, 1.0, s2_28706);
return undefined;
}
Value w3412(const Call& c) { (void)c;  return Value(f3412(c[0], c[1], c[2])); }
// dress4 93612
Value f3480(Value K_29307, Value o_29308, Value z_29309, Value H5_29310) { Globals& G = *now_; 
if (!truthy(({ const Value t59383 = G.DRESSED3_2808; ({ const Value t59384[] = {get(o_29308, NM(107), SITE(36790))}; invoke(t59383, NM(10), SITE(36791), t59384, uint32_t(1)); }); }))) {
return undefined;
}
Value x_29311 = ({ const Value t59385 = K_29307; ({ const Value t59386[] = {get(o_29308, NM(81), SITE(36792)), z_29309}; invoke(t59385, NM(260), SITE(36793), t59386, uint32_t(2)); }); }); double m3_29312 = ({ Value t59387 = get(K_29307, NM(154), SITE(36794)); (num(t59387) / num(add(z_29309, get(K_29307, NM(249), SITE(36795))))); }); Value y_29313 = ({ const Value t59388 = K_29307; ({ const Value t59389[] = {({ const Value t59390[] = {get(o_29308, NM(81), SITE(36796))}; call(H5_29310, undefined, t59390, uint32_t(1)); }), z_29309}; invoke(t59388, NM(261), SITE(36797), t59389, uint32_t(2)); }); }); const Value t59391 = K_29307; needObject(t59391); Value c2_29314 = get(t59391, NM(99), SITE(36798)); Value L2_29315 = get(t59391, NM(190), SITE(36799)); Value time_29316 = get(t59391, NM(94), SITE(36800));
if (((less(x_29311, Value((num(get(get(K_29307, NM(204), SITE(36801)), NM(0), SITE(36802))) - (9.0 * m3_29312))), 0) || less(x_29311, add(get(K_29307, NM(264), SITE(36803)), Value((9.0 * m3_29312))), 1)) || (m3_29312 < 4.0))) {
return undefined;
}
double id_29317 = double(i32(std::fabs(num(({ const Value t59392 = get(o_29308, NM(1), SITE(36804)); !t59392.none() ? t59392 : Value(Jround(num(get(o_29308, NM(81), SITE(36805))))); })))) | i32(0.0));
(void)({ const Value t59393 = c2_29314; invoke(t59393, NM(54), SITE(36806), nullptr, uint32_t(0)); });
(void)({ const Value t59394 = c2_29314; ({ const Value t59395[] = {x_29311, y_29313}; invoke(t59394, NM(153), SITE(36807), t59395, uint32_t(2)); }); });
(void)({ const Value t59396 = c2_29314; ({ const Value t59397[] = {Value((-std::atan((({ Value t59400 = ({ const Value t59398[] = {add(get(o_29308, NM(81), SITE(36808)), Value(1.0))}; call(H5_29310, undefined, t59398, uint32_t(1)); }); (num(t59400) - num(({ const Value t59399[] = {Value((num(get(o_29308, NM(81), SITE(36809))) - 1.0))}; call(H5_29310, undefined, t59399, uint32_t(1)); }))); }) / 2.0))))}; invoke(t59396, NM(526), SITE(36810), t59397, uint32_t(1)); }); });
Value P14_29319 = ({ const Value t59401[] = {K_29307, Value(0.0), Value(0.0), Value(m3_29312), ({ const Value t59402 = K_29307; ({ const Value t59403[] = {get(K_29307, NM(195), SITE(36811)), Value(0.7)}; invoke(t59402, NM(188), SITE(36812), t59403, uint32_t(2)); }); }), get(o_29308, NM(85), SITE(36813))}; call(G.pen5_2630, undefined, t59401, uint32_t(6)); }); Value on13_29321 = (truthy(get(o_29308, NM(820), SITE(36814))) ? Value(0.0) : ({ const Value t59404[] = {K_29307}; call(G.eve3_2639, undefined, t59404, uint32_t(1)); }));
(void)({ const double t59405 = 0.8; set(c2_29314, NM(135), Value(t59405), SITE(36815)); t59405; });
if (equal(get(o_29308, NM(107), SITE(36816)), TX(2166))) {
{
(void)({ const Value t59406 = P14_29319; ({ const Value t59407[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_29321, Value(0.05), 1) ? ({ const Value t59408 = K_29307; ({ const Value t59409[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_29321))))}; invoke(t59408, NM(188), SITE(36817), t59409, uint32_t(2)); }); }) : f3482(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_29307))}; invoke(t59406, NM(204), SITE(36818), t59407, uint32_t(5)); }); });
if (less(on13_29321, Value(0.1), 1)) {
(void)({ const Value t59410[] = {K_29307, ({ const Value t59411 = P14_29319; ({ const Value t59412[] = {Value(0.0)}; invoke(t59411, NM(76), SITE(36819), t59412, uint32_t(1)); }); }), ({ const Value t59413 = P14_29319; ({ const Value t59414[] = {Value(1.86)}; invoke(t59413, NM(198), SITE(36820), t59414, uint32_t(1)); }); }), Value((1.1 * m3_29312)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_29321)))}; call(G.glow2_1917, undefined, t59410, uint32_t(6)); });
}
(void)({ const Value t59415 = P14_29319; ({ const Value t59416[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t59417 = K_29307; ({ const Value t59418[] = {(less(f3481(1.0, id_29317), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_29321))))}; invoke(t59417, NM(188), SITE(36821), t59418, uint32_t(2)); }); }), Value(false)}; invoke(t59415, NM(204), SITE(36822), t59416, uint32_t(6)); }); });
}
} else {
if (equal(get(o_29308, NM(107), SITE(36823)), TX(2218))) {
{
Value q2_29325 = element(G.LINER_2807, Jmod(id_29317, 4.0));
(void)({ const Value t59419 = P14_29319; ({ const Value t59420[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3482(q2_29325, MISSING, K_29307), Value(false)}; invoke(t59419, NM(204), SITE(36824), t59420, uint32_t(6)); }); });
(void)({ const Value t59421 = P14_29319; ({ const Value t59422[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3482(q2_29325, MISSING, K_29307), Value(false)}; invoke(t59421, NM(204), SITE(36825), t59422, uint32_t(6)); }); });
(void)({ const Value t59423 = P14_29319; ({ const Value t59424[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3482(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_29307)}; invoke(t59423, NM(204), SITE(36826), t59424, uint32_t(5)); }); });
(void)({ const Value t59425 = P14_29319; ({ const Value t59426[] = {add(element(listed({TX(2219), TX(2220), TX(2221), TX(2222), TX(2223)}), Jmod(id_29317, 5.0)), TX(2224)), Value((less(get(o_29308, NM(85), SITE(36827)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t59427 = K_29307; ({ const Value t59428[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_29321))))}; invoke(t59427, NM(188), SITE(36828), t59428, uint32_t(2)); }); })}; invoke(t59425, NM(60), SITE(36829), t59426, uint32_t(5)); }); });
if (less(on13_29321, Value(0.05), 1)) {
{
Value lit6_29326 = ({ const Value t59429 = K_29307; ({ const Value t59430[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_29321)))}; invoke(t59429, NM(188), SITE(36830), t59430, uint32_t(2)); }); });
for (Walk t59431(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t59431.next();) { const Value t59432 = listOf(t59431.now()); Value a2_29327 = element(t59432, 0.0); Value b_29328 = element(t59432, 1.0);
(void)({ const Value t59433 = P14_29319; ({ const Value t59434[] = {a2_29327, Value(1.36), Value((num(b_29328) - num(a2_29327))), Value(1.04), lit6_29326, Value(false)}; invoke(t59433, NM(204), SITE(36831), t59434, uint32_t(6)); }); });
}
for (Walk t59435(listed({Value((-0.28)), Value(0.37)})); t59435.next();) { Value a2_29329 = t59435.now();
(void)({ const Value t59436 = P14_29319; ({ const Value t59437[] = {a2_29329, Value(0.56), Value(0.57), Value(1.94), lit6_29326, Value(false)}; invoke(t59436, NM(204), SITE(36832), t59437, uint32_t(6)); }); });
}
{ double e_29330 = 0.0;
for (; (e_29330 < 6.0); (e_29330 = (e_29330 + 1.0))) {
if (less(f3481((10.0 + e_29330), id_29317), Value(0.7), 0)) {
{
Value x2_29331 = ({ Value t59439 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t59439, e_29330); }); Value q3_29332 = ({ const Value t59440 = K_29307; ({ const Value t59441[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_29321)))}; invoke(t59440, NM(188), SITE(36833), t59441, uint32_t(2)); }); });
(void)({ const Value t59442 = P14_29319; ({ const Value t59443[] = {x2_29331, Value(1.84), Value(0.13), q3_29332, Value(false)}; invoke(t59442, NM(207), SITE(36834), t59443, uint32_t(5)); }); });
(void)({ const Value t59444 = P14_29319; ({ const Value t59445[] = {listed({listed({Value((num(x2_29331) - 0.24)), Value(1.36)}), listed({Value((num(x2_29331) - 0.17)), Value(1.68)}), listed({add(x2_29331, Value(0.17)), Value(1.68)}), listed({add(x2_29331, Value(0.24)), Value(1.36)})}), q3_29332, Value(false)}; invoke(t59444, NM(203), SITE(36835), t59445, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_29308, NM(107), SITE(36836)), TX(2225))) {
{
Value q2_29333 = element(G.LINER_2807, Jmod(id_29317, 5.0));
(void)({ const Value t59446 = P14_29319; ({ const Value t59447[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3482(q2_29333, MISSING, K_29307), Value(false)}; invoke(t59446, NM(204), SITE(36837), t59447, uint32_t(6)); }); });
(void)({ const Value t59448 = P14_29319; ({ const Value t59449[] = {element(listed({TX(2226), TX(2227), TX(2228), TX(2229), TX(2230)}), Jmod(id_29317, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3482(G.WHITE23_2619, 0.05, K_29307)}; invoke(t59448, NM(60), SITE(36838), t59449, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_29308, NM(107), SITE(36839)), TX(2109)) || equal(get(o_29308, NM(107), SITE(36840)), TX(2113))) || equal(get(o_29308, NM(107), SITE(36841)), TX(2203)))) {
{
if ((m3_29312 > 7.0)) {
(void)({ const Value t59450 = P14_29319; ({ const Value t59451[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3482(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_29307), Value(false)}; invoke(t59450, NM(204), SITE(36842), t59451, uint32_t(6)); }); });
}
if (((equal(get(o_29308, NM(107), SITE(36843)), TX(2203)) && !truthy(get(o_29308, NM(514), SITE(36844)))) && less(f3481(1.0, id_29317), Value(0.62), 0))) {
{
Value u_29334 = f3481(2.0, id_29317);
if (less(u_29334, Value(0.3), 0)) {
{
{ double e_29335 = 0.0;
for (; (e_29335 < 4.0); (e_29335 = (e_29335 + 1.0))) {
(void)({ const Value t59453 = P14_29319; ({ const Value t59454[] = {Value(((-1.6) + (e_29335 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t59455[] = {Value(id_29317), Value(e_29335)}; call(G.hash_29, undefined, t59455, uint32_t(2)); }))))), f3482(({ Value t59456 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t59456, Jmod(e_29335, 3.0)); }), MISSING, K_29307)}; invoke(t59453, NM(204), SITE(36845), t59454, uint32_t(5)); }); });
} }
}
} else {
if (less(u_29334, Value(0.55), 0)) {
{
(void)({ const Value t59457 = P14_29319; ({ const Value t59458[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3482(listed({Value(110.0), Value(142.0), Value(72.0)}), MISSING, K_29307)}; invoke(t59457, NM(203), SITE(36846), t59458, uint32_t(2)); }); });
}
} else {
if (less(u_29334, Value(0.8), 0)) {
{
(void)({ const Value t59459 = P14_29319; ({ const Value t59460[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3482(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_29307), Value(1.3)}; invoke(t59459, NM(205), SITE(36847), t59460, uint32_t(3)); }); });
(void)({ const Value t59461 = P14_29319; ({ const Value t59462[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3482(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_29307)}; invoke(t59461, NM(204), SITE(36848), t59462, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59463 = P14_29319; ({ const Value t59464[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3482(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_29307)}; invoke(t59463, NM(204), SITE(36849), t59464, uint32_t(5)); }); });
(void)({ const Value t59465 = P14_29319; ({ const Value t59466[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t59467 = K_29307; ({ const Value t59468[] = {G.BLACK19_2622, Value(0.3)}; invoke(t59467, NM(188), SITE(36850), t59468, uint32_t(2)); }); }), Value(0.7)}; invoke(t59465, NM(205), SITE(36851), t59466, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_29308, NM(107), SITE(36852)), TX(2231))) {
{
Value a2_29336 = ({ const Value t59469 = K_29307; ({ const Value t59470[] = {add(TX(2232), Value(Jmod(id_29317, 40.0))), Value(1.4)}; invoke(t59469, NM(335), SITE(36853), t59470, uint32_t(2)); }); });
(void)({ const Value t59471 = c2_29314; invoke(t59471, NM(132), SITE(36854), nullptr, uint32_t(0)); });
{ double e_29337 = 0.0;
for (; (e_29337 < 4.0); (e_29337 = (e_29337 + 1.0))) {
{
double u_29338 = Jmod((Jmod(num(add(a2_29336, Value((e_29337 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t59473 = c2_29314; ({ const Value t59474[] = {({ const Value t59475 = P14_29319; ({ const Value t59476[] = {Value((((-3.4) + (u_29338 * 1.2)) + e_29337))}; invoke(t59475, NM(76), SITE(36855), t59476, uint32_t(1)); }); }), ({ const Value t59477 = P14_29319; ({ const Value t59478[] = {Value(1.6)}; invoke(t59477, NM(198), SITE(36856), t59478, uint32_t(1)); }); })}; invoke(t59473, NM(139), SITE(36857), t59474, uint32_t(2)); }); });
(void)({ const Value t59479 = c2_29314; ({ const Value t59480[] = {({ const Value t59481 = P14_29319; ({ const Value t59482[] = {Value((((-2.4) + u_29338) + e_29337))}; invoke(t59481, NM(76), SITE(36858), t59482, uint32_t(1)); }); }), ({ const Value t59483 = P14_29319; ({ const Value t59484[] = {Value(2.4)}; invoke(t59483, NM(198), SITE(36859), t59484, uint32_t(1)); }); }), ({ const Value t59485 = P14_29319; ({ const Value t59486[] = {Value((((-2.2) + (u_29338 * 1.2)) + e_29337))}; invoke(t59485, NM(76), SITE(36860), t59486, uint32_t(1)); }); }), ({ const Value t59487 = P14_29319; ({ const Value t59488[] = {Value(3.3)}; invoke(t59487, NM(198), SITE(36861), t59488, uint32_t(1)); }); })}; invoke(t59479, NM(322), SITE(36862), t59480, uint32_t(4)); }); });
}
} }
(void)({ const Value t59489 = f3482(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_29307); set(c2_29314, NM(131), t59489, SITE(36863)); t59489; });
(void)({ const double t59490 = 1.4; set(c2_29314, NM(135), Value(t59490), SITE(36864)); t59490; });
(void)({ const Value t59491 = c2_29314; invoke(t59491, NM(136), SITE(36865), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_29339 = element(G.BAND_2626, Jmod(id_29317, 7.0));
(void)({ const Value t59492 = P14_29319; ({ const Value t59493[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3482(({ const Value t59494 = K_29307; ({ const Value t59495[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_29339, Value(0.3)}; invoke(t59494, NM(189), SITE(36866), t59495, uint32_t(3)); }); }), 0.1, K_29307)}; invoke(t59492, NM(204), SITE(36867), t59493, uint32_t(5)); }); });
(void)({ const Value t59496 = P14_29319; ({ const Value t59497[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3482(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_29307), Value(false)}; invoke(t59496, NM(456), SITE(36868), t59497, uint32_t(3)); }); });
(void)({ const Value t59498 = P14_29319; ({ const Value t59499[] = {Value(1.7), Value(2.5), Value(0.56), f3482(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_29307), Value(false)}; invoke(t59498, NM(207), SITE(36869), t59499, uint32_t(5)); }); });
(void)({ const Value t59500 = P14_29319; ({ const Value t59501[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3482(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_29307), Value(false)}; invoke(t59500, NM(203), SITE(36870), t59501, uint32_t(3)); }); });
if (less(on13_29321, Value(0.05), 1)) {
{
Value cols_29340 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_29341 = std::floor((num(time_29316) * 1.6));
for (Walk t59502(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t59502.next();) { const Value t59503 = listOf(t59502.now()); Value yy_29342 = element(t59503, 0.0); Value a2_29343 = element(t59503, 1.0); Value b_29344 = element(t59503, 2.0); Value n3_29345 = element(t59503, 3.0); Value s2_29346 = element(t59503, 4.0);
(void)({ const Value t59504[] = {K_29307, P14_29319, ({ const Value t59505 = global(NM(126), SITE(36871)); ({ const Value t59506[] = {made(SHAPE(9), {n3_29345}), Value(function(w3483, "", 2, {a2_29343, b_29344, n3_29345, yy_29342}, 2))}; invoke(t59505, NM(127), SITE(36872), t59506, uint32_t(2)); }); }), element(cols_29340, Jmod(num(add(s2_29346, Value(k_29341))), 4.0)), on13_29321, Value(1.3)}; call(G.lampRow_1966, undefined, t59504, uint32_t(6)); });
}
(void)({ const Value t59507 = c2_29314; invoke(t59507, NM(54), SITE(36873), nullptr, uint32_t(0)); });
(void)({ const Value t59508 = c2_29314; ({ const Value t59509[] = {Value(1.0), Value(0.22)}; invoke(t59508, NM(128), SITE(36874), t59509, uint32_t(2)); }); });
(void)({ const Value t59510[] = {K_29307, Value(0.0), Value(0.0), Value((7.0 * m3_29312)), element(cols_29340, Jmod(k_29341, 4.0)), Value((0.5 * num(on13_29321)))}; call(G.glow2_1917, undefined, t59510, uint32_t(6)); });
(void)({ const Value t59511 = c2_29314; invoke(t59511, NM(61), SITE(36875), nullptr, uint32_t(0)); });
(void)({ const Value t59512[] = {K_29307, P14_29319, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_29340, Jmod((k_29341 + 2.0), 4.0)), Value(1.3), on13_29321}; call(G.tube4_1918, undefined, t59512, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t59513 = c2_29314; invoke(t59513, NM(61), SITE(36876), nullptr, uint32_t(0)); });
return undefined;
}
Value w3480(const Call& c) { (void)c;  return Value(f3480(c[0], c[1], c[2], c[3])); }
// bank4 95488
Value f3515(Value w_29551, Value X_29552, Value z_29553, Value h4_29554) { Globals& G = *now_; 
for (Walk t59779(({ const Value t59780[] = {w_29551, X_29552}; call(G.near8_2890, undefined, t59780, uint32_t(2)); })); t59779.next();) { Value g_29555 = t59779.now();
{
if ((less(X_29552, Value(({ Value t59781 = get(g_29555, NM(81), SITE(36992)); (num(t59781) - G.REACH3_2882); })), 0) || less(X_29552, ({ Value t59782 = get(g_29555, NM(82), SITE(36993)); add(t59782, Value(G.REACH3_2882)); }), 1))) {
continue;
}
double d_29556 = (num(z_29553) - num(({ const Value t59783[] = {({ const Value t59784 = w_29551; ({ const Value t59785[] = {X_29552}; invoke(t59784, NM(87), SITE(36994), t59785, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t59783, uint32_t(1)); })));
if (((d_29556 <= 0.6) || (d_29556 > 170.0))) {
continue;
}
bool inn_29557 = (less(X_29552, get(g_29555, NM(81), SITE(36995)), 3) && less(X_29552, get(g_29555, NM(82), SITE(36996)), 2)); Value H5_29558 = ({ const Value t59786 = w_29551; ({ const Value t59787[] = {X_29552}; invoke(t59786, NM(338), SITE(36997), t59787, uint32_t(1)); }); }); double n3_29559 = ({ double t59790 = (1.6 * num(({ const Value t59788[] = {get(w_29551, NM(72), SITE(36998)), Value(850.0), Value((num(X_29552) / 60.0))}; call(G.noise_30, undefined, t59788, uint32_t(3)); }))); (t59790 + (0.7 * num(({ const Value t59789[] = {get(w_29551, NM(72), SITE(36999)), Value(851.0), Value((num(X_29552) / 13.0))}; call(G.noise_30, undefined, t59789, uint32_t(3)); })))); }); double up6_29560 = ((17.0 * (1.0 - std::exp(((-d_29556) / 24.0)))) + (n3_29559 * num(({ const Value t59791[] = {Value(d_29556), Value(3.0), Value(14.0)}; call(G.ease_28, undefined, t59791, uint32_t(3)); }))));
Value y_29561 = undefined;
if (inn_29557) {
(void)(y_29561 = Value(((num(add(H5_29558, Value(G.TOP4_2884))) - 0.1) + up6_29560)));
} else {
{
Value k_29562 = (less(X_29552, get(g_29555, NM(81), SITE(37004)), 0) ? ({ const Value t59792[] = {X_29552, Value(({ Value t59793 = get(g_29555, NM(81), SITE(37000)); (num(t59793) - G.REACH3_2882); })), get(g_29555, NM(81), SITE(37001))}; call(G.ease_28, undefined, t59792, uint32_t(3)); }) : Value((1.0 - num(({ const Value t59794[] = {X_29552, get(g_29555, NM(82), SITE(37002)), ({ Value t59795 = get(g_29555, NM(82), SITE(37003)); add(t59795, Value(G.REACH3_2882)); })}; call(G.ease_28, undefined, t59794, uint32_t(3)); })))));
(void)(y_29561 = add(H5_29558, Value((num(k_29562) * (({ double t59797 = G.TOP4_2884; (t59797 * num(({ const Value t59796[] = {Value(d_29556), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_29562)))))}; call(G.ease_28, undefined, t59796, uint32_t(3)); }))); }) + up6_29560)))));
if (less(k_29562, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_29554 = Value(({ Value t59801 = h4_29554; Jmax(num(t59801), num(({ const Value t59798[] = {y_29561, Value(({ Value t59799 = y_29561; Jmin(num(t59799), num(h4_29554)); })), ({ const Value t59800[] = {Value(d_29556), Value(55.0), Value(160.0)}; call(G.ease_28, undefined, t59800, uint32_t(3)); })}; call(G.mix_26, undefined, t59798, uint32_t(3)); }))); })));
}
}
return h4_29554;
}
// function 98350
Value w3645(const Call& c) { (void)c;   const Value ys_30357 = c.fn->held_()[0];  Value y_30368 = c[0]; Value i_30369 = c[1]; 
return Value((!truthy(i_30369) || ((num(y_30368) - num(element(ys_30357, (num(i_30369) - 1.0)))) > 1.6)));
}
// dl 98724
double f3702(Value x_30694, Value b_30695, double sn_30661, Value sg_30651, double cs2_30660) { 
return ({ double t61922 = (num(x_30694) * sn_30661); (t61922 + (num((less(sg_30651, Value(0.0), 0) ? Value((-num(b_30695))) : b_30695)) * cs2_30660)); });
}
// limb6 98915
Value f3737(Value p_30903, double w_30904, Value col_30905, Value L2_30883) { 
return ({ const Value t62136 = L2_30883; ({ const Value t62137[] = {listed({Value(0.0), p_30903, Value(w_30904), col_30905})}; invoke(t62136, NM(5), SITE(38914), t62137, uint32_t(1)); }); });
}
// hall2 99683
double f3788(double n3_31194, Value s2_31195) { Globals& G = *now_; 
return ((less(s2_31195, Value(0.0), 1) && (n3_31194 == (-1.0))) ? 0.0 : ((less(s2_31195, Value(0.0), 0) && (n3_31194 == 0.0)) ? 2.0 : ((less(({ const Value t62722[] = {Value(5.0), Value(n3_31194), add(s2_31195, Value(2.0))}; call(G.hash_29, undefined, t62722, uint32_t(3)); }), Value(0.3), 0) && ((n3_31194 * G.G10_3079) < 330.0)) ? 2.0 : 1.0)));
}
// function 102442
Value w3956(const Call& c) { (void)c;   const Value skin2_32018 = c.fn->held_()[0];  Value p_32166 = c[0]; 
return Value(({ Value t64440 = ({ const Value t64438 = skin2_32018; ({ const Value t64439[] = {element(p_32166, 1.0)}; invoke(t64438, NM(330), SITE(40162), t64439, uint32_t(1)); }); }); (num(t64440) - num(element(p_32166, 2.0))); }));
}
// wide 102476
Value w3966(const Call& c) { (void)c;   const Value X__32017 = c.fn->held_()[0]; const Value skin2_32018 = c.fn->held_()[1]; const Value W6_31996 = c.fn->held_()[2]; const Value E2_31780 = c.fn->held_()[3]; const Value len_31791 = c.fn->held_()[4];  Value y_32200 = c[0]; 
return f3944(y_32200, ({ const Value t64465 = skin2_32018; ({ const Value t64466[] = {y_32200}; invoke(t64465, NM(525), SITE(40171), t64466, uint32_t(1)); }); }), W6_31996, E2_31780, len_31791);
}
// function 102566
Value w3990(const Call& c) { (void)c;     Value q2_32366 = c[0]; 
return Value((({ Value t64531 = element(q2_32366, 0.0); (num(t64531) - (num(element(q2_32366, 2.0)) / 2.0)); }) - 1.0));
}
// function 102566
Value w3991(const Call& c) { (void)c;     Value q2_32367 = c[0]; 
return Value((num(element(q2_32367, 1.0)) * 2.0));
}
// draw 125485
Value w4136(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_33067 = c.fn->held_()[0]; const Value far6_33068 = c.fn->held_()[1]; const Value q2_33065 = c.fn->held_()[2]; const Value P14_33063 = c.fn->held_()[3];  Value tall_33090 = c[0]; 
(void)({ const Value t66057 = tall_33090; set(near11_33067, NM(240), t66057, SITE(40943)); t66057; });
if (truthy(far6_33068)) {
(void)({ const Value t66058 = tall_33090; set(far6_33068, NM(240), t66058, SITE(40944)); t66058; });
}
(void)({ Value t66060; t66060 = ({ const Value t66061 = q2_33065; const Value t66062 = get(t66061, NM(283), SITE(40945)); if (t66062.none()) goto L66059; ({ const Value t66063[] = {P14_33063, near11_33067, far6_33068}; call(t66062, t66061, t66063, uint32_t(3)); }); }); L66059: t66060; });
if (truthy(far6_33068)) {
(void)({ const Value t66064[] = {far6_33068, q2_33065, P14_33063, Value(true)}; call(G.wall3_3669, undefined, t66064, uint32_t(4)); });
}
(void)({ const Value t66065[] = {near11_33067, q2_33065, P14_33063, Value(false)}; call(G.wall3_3669, undefined, t66065, uint32_t(4)); });
return undefined;
}
// P14 125914
Value w4140(const Call& c) { (void)c;   const Value B8_33107 = c.fn->held_()[0]; const double turn4_33111 = num(c.fn->held_()[1]); const Value cx_33110 = c.fn->held_()[2]; const Value f3_33108 = c.fn->held_()[3]; const Value box10_33105 = c.fn->held_()[4]; const Value hy2_33109 = c.fn->held_()[5];  Value X_33120 = c[0]; Value h4_33121 = c[1]; Value z_33122 = c[2]; 
double Z5_33123 = Jmax(0.12, num(z_33122)); Value a2_33124 = add(X_33120, Value(((num(z_33122) - (num(get(B8_33107, NM(6), SITE(41057))) * 0.55)) * turn4_33111)));
return listed({add(cx_33110, Value(((num(a2_33124) / Z5_33123) * num(f3_33108)))), ({ Value t66239 = add(get(box10_33105, NM(33), SITE(41058)), hy2_33109); add(t66239, Value((((num(get(B8_33107, NM(603), SITE(41059))) - num(h4_33121)) / Z5_33123) * num(f3_33108)))); })});
}
// function 127074
Value w4156(const Call& c) { (void)c;     Value p2_33265 = c[0]; 
(void)({ const Value t66500 = p2_33265; ({ const Value t66501[] = {Value(0.0), Value(0.0), Value(0.06), TX(2427)}; invoke(t66500, NM(80), SITE(41179), t66501, uint32_t(4)); }); });
(void)({ const Value t66502 = p2_33265; ({ const Value t66503[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(2431)}; invoke(t66502, NM(571), SITE(41180), t66503, uint32_t(2)); }); });
{ double e_33266 = 0.0;
for (; (e_33266 < 4.0); (e_33266 = (e_33266 + 1.0))) {
(void)({ const Value t66505 = p2_33265; ({ const Value t66506[] = {listed({listed({Value(((-0.01) + (e_33266 * 0.014))), Value(0.02)}), listed({Value((e_33266 * 0.014)), Value(0.1)})}), TX(2448), Value(0.004)}; invoke(t66505, NM(156), SITE(41181), t66506, uint32_t(3)); }); });
} }
return undefined;
}
// heard 139391
Value f4311(Value s2_34132) { 
return ({ const Value t68325 = get(get(s2_34132, NM(1815), SITE(42561)), NM(1763), SITE(42562)); truthy(t68325) ? t68325 : Value(object()); });
}
// hands 139402
Value f4324(Value x_34158) { 
return ({ Arr* t68370 = array(3); t68370->push(TX(2704)); t68370->push(TX(2708)); spread(t68370, (truthy(({ const Value t68371 = listed({TX(235), TX(2734)}); ({ const Value t68372[] = {get(x_34158, NM(1693), SITE(42611))}; invoke(t68371, NM(241), SITE(42612), t68372, uint32_t(1)); }); })) ? listed({TX(2709)}) : Value(array()))); Value{t68370}; });
}
// function 140370
Value w4418(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34432 = c.fn->held_()[0];  Value id2_34443 = c[0]; 
return Value(({ Value t69231 = get(element(get(s2_34432, NM(1841), SITE(43302)), id2_34443), NM(892), SITE(43303)); less(t69231, ({ const Value t69230[] = {s2_34432}; call(G.stamp2_4243, undefined, t69230, uint32_t(1)); }), 2); }));
}
// function 141827
Value w4506(const Call& c) { (void)c;   const Value e_34719 = c.fn->held_()[0];  Value k3_34728 = c[0]; 
return Value(({ Value t70334 = ({ Value t70333 = get(e_34719, NM(1969), SITE(44329)); element(t70333, double(i32(num(k3_34728)) ^ i32(1.0))); }); !equal(t70334, get(e_34719, NM(1967), SITE(44330))); }));
}
// function 143326
Value w4622(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35125 = c.fn->held_()[0]; const Value h4_35126 = c.fn->held_()[1]; const Value lo_35135 = c.fn->held_()[2]; const Value up6_35134 = c.fn->held_()[3]; const Value d_35130 = c.fn->held_()[4]; const Value wet6_35132 = c.fn->held_()[5]; const Value t_35128 = c.fn->held_()[6]; const Value where_35129 = c.fn->held_()[7]; const double g_35137 = num(c.fn->held_()[8]); const Value dim6_35136 = c.fn->held_()[9]; const Value s2_35127 = c.fn->held_()[10];  Value p2_35143 = c[0]; 
(void)({ const Value t71922 = p2_35143; ({ const Value t71923[] = {Value(0.0), Value(0.0), w_35125, h4_35126, ({ const Value t71924 = p2_35143; ({ const Value t71925[] = {Value(0.0), Value(0.0), Value(0.0), h4_35126, listed({Value(0.0), ({ const Value t71926[] = {lo_35135}; call(G.css8_4381, undefined, t71926, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t71927[] = {up6_35134}; call(G.css8_4381, undefined, t71927, uint32_t(1)); })})}; invoke(t71924, NM(192), SITE(45917), t71925, uint32_t(6)); }); }), Value(0.0)}; invoke(t71922, NM(97), SITE(45918), t71923, uint32_t(6)); }); });
if ((less(d_35130, Value(0.35), 0) && !truthy(wet6_35132))) {
{ double n3_35144 = 0.0;
for (; (n3_35144 < 9.0); (n3_35144 = (n3_35144 + 1.0))) {
(void)({ const Value t71929 = p2_35143; ({ const Value t71930[] = {Value(((Jmod((n3_35144 * 37.0), 100.0) / 100.0) * num(w_35125))), Value((num(h4_35126) * (0.55 + (Jmod((n3_35144 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3484), Value(({ double t71932 = ((0.35 - num(d_35130)) * 2.0); (t71932 * (0.6 + (0.4 * std::sin(({ double t71931 = (num(t_35128) * 2.0); (t71931 + n3_35144); }))))); })), TX(74)}), Value(0.0)}; invoke(t71929, NM(97), SITE(45919), t71930, uint32_t(6)); }); });
} }
}
{ double n3_35145 = 0.0;
for (; (n3_35145 < 3.0); (n3_35145 = (n3_35145 + 1.0))) {
{
double a2_35146 = ((Jmod(({ double t71935 = (n3_35145 * 0.41); (t71935 + ({ double t71934 = (num(t_35128) * 0.006); (t71934 * (1.0 + (n3_35145 * 0.3))); })); }), 1.4) - 0.2) * num(w_35125));
for (Walk t71936(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t71936.next();) { const Value t71937 = listOf(t71936.now()); Value x_35147 = element(t71937, 0.0); Value y_35148 = element(t71937, 1.0); Value r_35149 = element(t71937, 2.0);
(void)({ const Value t71938 = p2_35143; ({ const Value t71939[] = {add(Value(a2_35146), x_35147), add(Value((num(h4_35126) * (0.78 - (n3_35145 * 0.1)))), y_35148), r_35149, Value((num(r_35149) * 0.45)), ({ const Value t71940[] = {({ const Value t71941[] = {lo_35135, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_35130)))}; call(G.mixc9_4380, undefined, t71941, uint32_t(3)); }), Value(0.55)}; call(G.css8_4381, undefined, t71940, uint32_t(2)); }), Value(0.0)}; invoke(t71938, NM(586), SITE(45920), t71939, uint32_t(6)); }); });
}
}
} }
if (equal(where_35129, TX(2672))) {
{
(void)({ const Value t71942 = p2_35143; ({ const Value t71943[] = {glue({TX(2295), Value((num(w_35125) * 0.62)), TX(183), Value(g_35137), TX(2393), Value((num(h4_35126) * 0.55)), TX(1751), Value((num(w_35125) * 0.8)), TX(183), Value((num(h4_35126) * 0.7)), TX(1751), w_35125, TX(183), Value((num(h4_35126) * 0.56)), TX(2393), Value(g_35137), TX(3407)}), f4620(listed({Value(120.0), Value(84.0), Value(70.0)}), d_35130), Value(0.0)}; invoke(t71942, NM(755), SITE(45921), t71943, uint32_t(3)); }); });
(void)({ const Value t71944 = p2_35143; ({ const Value t71945[] = {Value((num(w_35125) * 0.74)), Value((num(h4_35126) * 0.36)), Value(0.1), Value(0.12), (less(d_35130, Value(0.4), 0) ? TX(3485) : f4620(listed({Value(70.0), Value(80.0), Value(88.0)}), d_35130)), Value(0.0)}; invoke(t71944, NM(97), SITE(45922), t71945, uint32_t(6)); }); });
(void)({ const Value t71946 = p2_35143; ({ const Value t71947[] = {glue({TX(2295), Value((num(w_35125) * 0.2)), TX(183), Value(g_35137), TX(1501), Value((num(w_35125) * 0.1)), TX(183), Value((num(h4_35126) * 0.5)), TX(183), Value(((num(w_35125) * 0.2) + (0.01 * std::sin(num(t_35128))))), TX(183), Value((num(h4_35126) * 0.82)), TX(1501), Value((num(w_35125) * 0.3)), TX(183), Value((num(h4_35126) * 0.5)), TX(183), Value((num(w_35125) * 0.24)), TX(183), Value(g_35137), TX(3407)}), f4620(listed({Value(74.0), Value(98.0), Value(62.0)}), d_35130), Value(0.0)}; invoke(t71946, NM(755), SITE(45923), t71947, uint32_t(3)); }); });
{ double a2_35150 = 0.0;
for (; less(Value(a2_35150), w_35125, 0); (void)(a2_35150 = (a2_35150 + 0.075))) {
(void)({ const Value t71949 = p2_35143; ({ const Value t71950[] = {Value(a2_35150), Value((g_35137 - 0.02)), Value(0.062), Value(({ double t71951 = (num(h4_35126) * 0.2); (t71951 + (Jmod((a2_35150 * 40.0), 3.0) * 0.004)); })), f4620(listed({Value(128.0), Value(112.0), Value(92.0)}), d_35130), Value(0.0)}; invoke(t71949, NM(97), SITE(45924), t71950, uint32_t(6)); }); });
} }
(void)({ const Value t71952 = p2_35143; ({ const Value t71953[] = {Value(0.0), Value(0.0), w_35125, Value(g_35137), f4620(listed({Value(126.0), Value(120.0), Value(108.0)}), d_35130), Value(0.0)}; invoke(t71952, NM(97), SITE(45925), t71953, uint32_t(6)); }); });
if (!equal(get(s2_35127, NM(2025), SITE(45926)), Value(false))) {
(void)f4624(p2_35143, g_35137, equal(get(s2_35127, NM(2025), SITE(45927)), TX(2566)), dim6_35136);
}
if (truthy(get(s2_35127, NM(1412), SITE(45928)))) {
(void)({ const Value t71954[] = {p2_35143, Value((num(w_35125) * 0.6)), Value((g_35137 * 0.38)), Value(0.135), get(s2_35127, NM(1412), SITE(45929)), get(s2_35127, NM(896), SITE(45930))}; call(G.wreck_6048, undefined, t71954, uint32_t(6)); });
}
if ((!equal(get(s2_35127, NM(2025), SITE(45931)), Value(false)) && less(d_35130, Value(0.35), 0))) {
(void)({ const Value t71955 = p2_35143; ({ const Value t71956[] = {Value(0.2), Value((g_35137 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t71955, NM(280), SITE(45932), t71956, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t71957(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t71957.next();) { const Value t71958 = listOf(t71957.now()); Value a2_35152 = element(t71958, 0.0); Value b_35153 = element(t71958, 1.0); Value z_35154 = element(t71958, 2.0);
{
(void)({ const Value t71959 = p2_35143; ({ const Value t71960[] = {Value((num(a2_35152) * num(w_35125))), Value(g_35137), Value((num(b_35153) * num(w_35125))), Value(((num(z_35154) * num(h4_35126)) - g_35137)), f4620(({ const Value t71962 = ({ Value t71961 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t71961, double(i32((num(a2_35152) * 4.0)) | i32(0.0))); }); truthy(t71962) ? t71962 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_35130), Value(0.0)}; invoke(t71959, NM(97), SITE(45933), t71960, uint32_t(6)); }); });
{ double y_35155 = (g_35137 + 0.07);
for (; ({ double t71964 = y_35155; (t71964 < ((num(z_35154) * num(h4_35126)) - 0.06)); }); (void)(y_35155 = (y_35155 + 0.12))) {
{ double u2_35156 = ((num(a2_35152) * num(w_35125)) + 0.04);
for (; ({ double t71966 = u2_35156; (t71966 < ((num(add(a2_35152, b_35153)) * num(w_35125)) - 0.05)); }); (void)(u2_35156 = (u2_35156 + 0.09))) {
(void)({ const Value t71967 = p2_35143; ({ const Value t71968[] = {Value(u2_35156), Value(y_35155), Value(0.04), Value(0.06), (truthy(({ const bool t71970 = less(d_35130, Value(0.45), 0); !t71970 ? Value(t71970) : Value(Jmod(double(i32(({ double t71969 = (u2_35156 * 97.0); (t71969 + (y_35155 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3485) : f4620(listed({Value(64.0), Value(76.0), Value(86.0)}), d_35130)), Value(0.0)}; invoke(t71967, NM(97), SITE(45934), t71968, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t71971 = p2_35143; ({ const Value t71972[] = {Value(0.0), Value(0.0), w_35125, Value(g_35137), f4620(listed({Value(92.0), Value(96.0), Value(98.0)}), d_35130), Value(0.0)}; invoke(t71971, NM(97), SITE(45935), t71972, uint32_t(6)); }); });
(void)({ const Value t71973 = p2_35143; ({ const Value t71974[] = {Value(0.0), Value((g_35137 - 0.012)), w_35125, Value(0.024), f4620(listed({Value(150.0), Value(150.0), Value(146.0)}), d_35130), Value(0.0)}; invoke(t71973, NM(97), SITE(45936), t71974, uint32_t(6)); }); });
double u_35151 = (Jmod(num(t_35128), 23.0) / 6.0);
if ((u_35151 < 1.0)) {
(void)({ const Value t71975 = p2_35143; ({ const Value t71976[] = {({ Value t71977 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t71977, Jmod(std::floor((num(t_35128) / 23.0)), 4.0)); }), ({ const Value t71978[] = {Value((-0.7)), add(w_35125, Value(0.2)), Value(u_35151)}; call(G.mix11_3708, undefined, t71978, uint32_t(3)); }), Value((g_35137 * 0.35)), Value(0.15), made(SHAPE(745), {Value(Jmod(std::floor((num(t_35128) / 23.0)), 2.0)), Value(1.0), Value(((-u_35151) * 50.0)), Value(less(d_35130, Value(0.4), 0))})}; invoke(t71975, NM(898), SITE(45937), t71976, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t71980 = get(s2_35127, NM(1115), SITE(45938)); !truthy(t71980) ? t71980 : Value(({ Value t71979 = get(get(s2_35127, NM(1115), SITE(45939)), NM(93), SITE(45940)); !equal(t71979, ({ 0.0; undefined; })); })); }))) {
{
double u_35157 = ((num(t_35128) - num(get(get(s2_35127, NM(1115), SITE(45941)), NM(93), SITE(45942)))) / 7.0);
if (((u_35157 > 0.0) && (u_35157 < 1.0))) {
(void)({ const Value t71981 = p2_35143; ({ const Value t71982[] = {get(get(s2_35127, NM(1115), SITE(45943)), NM(78), SITE(45944)), ({ const Value t71983[] = {add(w_35125, Value(0.1)), Value((-0.8)), Value(u_35157)}; call(G.mix11_3708, undefined, t71983, uint32_t(3)); }), Value((g_35137 * 0.12)), Value(0.17), made(SHAPE(746), {({ const Value t71984 = get(get(s2_35127, NM(1115), SITE(45945)), NM(990), SITE(45946)); truthy(t71984) ? t71984 : Value(0.0); }), Value(1.0), Value((u_35157 * 40.0)), Value(1.0), Value(less(d_35130, Value(0.4), 0))})}; invoke(t71981, NM(898), SITE(45947), t71982, uint32_t(5)); }); });
}
}
}
if (equal(wet6_35132, Value(1.0))) {
{ double n3_35158 = 0.0;
for (; (n3_35158 < 34.0); (n3_35158 = (n3_35158 + 1.0))) {
{
double a2_35159 = ((Jmod((n3_35158 * 61.0), 100.0) / 100.0) * num(w_35125)); double b_35160 = (num(h4_35126) - Jmod(({ double t71986 = ((Jmod((n3_35158 * 37.0), 100.0) / 100.0) * num(h4_35126)); (t71986 + (num(t_35128) * 2.6)); }), num(h4_35126)));
(void)({ const Value t71987 = p2_35143; ({ const Value t71988[] = {listed({listed({Value(a2_35159), Value(b_35160)}), listed({Value((a2_35159 - 0.008)), Value((b_35160 - 0.05))})}), TX(3486), Value(0.004)}; invoke(t71987, NM(156), SITE(45948), t71988, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35132, Value(2.0))) {
{ double n3_35161 = 0.0;
for (; (n3_35161 < 34.0); (n3_35161 = (n3_35161 + 1.0))) {
{
double a2_35162 = Jmod(({ double t71991 = ((Jmod((n3_35161 * 61.0), 100.0) / 100.0) * num(w_35125)); (t71991 + (0.03 * std::sin(({ double t71990 = (num(t_35128) * 0.8); (t71990 + n3_35161); })))); }), num(w_35125)); double b_35163 = (num(h4_35126) - Jmod(({ double t71993 = ((Jmod((n3_35161 * 37.0), 100.0) / 100.0) * num(h4_35126)); (t71993 + ({ double t71992 = (num(t_35128) * 0.22); (t71992 * (1.0 + (Jmod(n3_35161, 3.0) * 0.2))); })); }), num(h4_35126)));
(void)({ const Value t71994 = p2_35143; ({ const Value t71995[] = {Value(a2_35162), Value(b_35163), Value(0.012), Value(0.012), TX(3487), Value(0.0)}; invoke(t71994, NM(97), SITE(45949), t71995, uint32_t(6)); }); });
}
} }
}
if (equal(wet6_35132, Value(3.0))) {
(void)({ const Value t71996 = p2_35143; ({ const Value t71997[] = {Value(0.0), Value(0.0), w_35125, h4_35126, ({ const Value t71998[] = {({ const Value t71999[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35130}; call(G.mixc9_4380, undefined, t71999, uint32_t(3)); }), Value(0.62)}; call(G.css8_4381, undefined, t71998, uint32_t(2)); }), Value(0.0)}; invoke(t71996, NM(97), SITE(45950), t71997, uint32_t(6)); }); });
}
if (equal(wet6_35132, Value(2.0))) {
(void)({ const Value t72000 = p2_35143; ({ const Value t72001[] = {Value(0.0), Value(0.0), w_35125, Value((g_35137 * 0.5)), f4620(listed({Value(232.0), Value(238.0), Value(242.0)}), d_35130), Value(0.0)}; invoke(t72000, NM(97), SITE(45951), t72001, uint32_t(6)); }); });
}
return undefined;
}
// view 144465
Value w4725(const Call& c) { (void)c;   const double cut3_35519 = num(c.fn->held_()[0]); const Value ex_35520 = c.fn->held_()[1]; const double d_35521 = num(c.fn->held_()[2]); const Value a2_35516 = c.fn->held_()[3];  Value t_35524 = c[0]; 
return (less(t_35524, Value(cut3_35519), 0) ? listed({add(ex_35520, Value((d_35521 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t72720 = a2_35516; ({ const Value t72721[] = {t_35524}; invoke(t72720, NM(288), SITE(46435), t72721, uint32_t(1)); }); }));
}
// function 145767
Value w4842(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0]; const Value D9_35896 = c.fn->held_()[1];  Value p2_35955 = c[0]; 
(void)({ const Value t73790 = p2_35955; ({ const Value t73791[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t73792[] = {TX(3830)}; call(dim6_35898, undefined, t73792, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t73790, NM(97), SITE(47010), t73791, uint32_t(7)); }); });
(void)({ const Value t73793 = p2_35955; ({ const Value t73794[] = {get(D9_35896, NM(1192), SITE(47011)), Value(0.1), Value(0.035), Value(0.12), TX(3831)}; invoke(t73793, NM(93), SITE(47012), t73794, uint32_t(5)); }); });
return undefined;
}
// function 146172
Value w4869(const Call& c) { (void)c;   const double c2_36025 = num(c.fn->held_()[0]); const Value W6_36029 = c.fn->held_()[1];  Value n3_36040 = c[0]; Value k_36041 = c[1]; 
return ({ Value t74156 = add(TX(3906), k_36041); double t74157 = ((c2_36025 - 0.3) + (num(k_36041) * 0.38)); f4868(t74156, t74157, 1.93, TX(622), made(SHAPE(184), {listed({Value(0.34), Value(0.2)})}), W6_36029); });
}
// function 146531
Value w4890(const Call& c) { (void)c;     Value p2_36110 = c[0]; 
(void)({ const Value t74421 = p2_36110; ({ const Value t74422[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(2477), Value(0.0)}; invoke(t74421, NM(97), SITE(47316), t74422, uint32_t(6)); }); });
(void)({ const Value t74423 = p2_36110; ({ const Value t74424[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(3831), Value(1.0), Value(0.004)}; invoke(t74423, NM(97), SITE(47317), t74424, uint32_t(7)); }); });
(void)({ const Value t74425 = p2_36110; ({ const Value t74426[] = {TX(3958), Value(0.05), Value(0.055), Value(0.06), TX(3959)}; invoke(t74425, NM(93), SITE(47318), t74426, uint32_t(5)); }); });
(void)({ const Value t74427 = p2_36110; ({ const Value t74428[] = {TX(3960), Value(0.05), Value(0.015), Value(0.04), TX(3959)}; invoke(t74427, NM(93), SITE(47319), t74428, uint32_t(5)); }); });
return undefined;
}
// shedV10 147660
Value w4954(const Call& c) { Globals& G = *now_; (void)c;     const Value t74898 = c[0]; needObject(t74898); Value P14_36278 = get(t74898, NM(601), SITE(47565)); 
Value X_36279 = get(P14_36278, NM(99), SITE(47566)); Value r_36280 = ({ const Value t74899[] = {TX(2599), add(X_36279, Value(1.05))}; construct(G.Way2_4423, t74899, uint32_t(2)); }); Value z_36281 = ({ const Value t74900[] = {TX(2618), Value((num(X_36279) - 0.98))}; construct(G.Way2_4423, t74900, uint32_t(2)); }); Value y_36282 = ({ const Value t74901[] = {TX(2704), Value((num(X_36279) - 2.5))}; construct(G.Way2_4423, t74901, uint32_t(2)); });
(void)({ const Value t74912 = ({ const Value t74910 = ({ const Value t74908 = ({ const Value t74906 = ({ const Value t74904 = ({ const Value t74902 = r_36280; ({ const Value t74903[] = {Value((-1.0))}; invoke(t74902, NM(613), SITE(47567), t74903, uint32_t(1)); }); }); ({ const Value t74905[] = {TX(743), Value(2.7)}; invoke(t74904, NM(890), SITE(47568), t74905, uint32_t(2)); }); }); ({ const Value t74907[] = {TX(3647), Value(1.2), made(SHAPE(795), {made(SHAPE(796), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74906, NM(890), SITE(47569), t74907, uint32_t(3)); }); }); ({ const Value t74909[] = {TX(900), Value(9.0)}; invoke(t74908, NM(890), SITE(47570), t74909, uint32_t(2)); }); }); ({ const Value t74911[] = {TX(48), Value(9.0)}; invoke(t74910, NM(890), SITE(47571), t74911, uint32_t(2)); }); }); invoke(t74912, NM(82), SITE(47572), nullptr, uint32_t(0)); });
(void)({ const Value t74923 = ({ const Value t74921 = ({ const Value t74919 = ({ const Value t74917 = ({ const Value t74915 = ({ const Value t74913 = z_36281; ({ const Value t74914[] = {Value((-1.0))}; invoke(t74913, NM(613), SITE(47573), t74914, uint32_t(1)); }); }); ({ const Value t74916[] = {TX(45), Value(2.4)}; invoke(t74915, NM(890), SITE(47574), t74916, uint32_t(2)); }); }); ({ const Value t74918[] = {Value(1.0)}; invoke(t74917, NM(613), SITE(47575), t74918, uint32_t(1)); }); }); ({ const Value t74920[] = {TX(771), Value(2.2)}; invoke(t74919, NM(890), SITE(47576), t74920, uint32_t(2)); }); }); ({ const Value t74922[] = {TX(452), Value(40.0)}; invoke(t74921, NM(890), SITE(47577), t74922, uint32_t(2)); }); }); invoke(t74923, NM(82), SITE(47578), nullptr, uint32_t(0)); });
(void)({ const Value t74932 = ({ const Value t74930 = ({ const Value t74928 = ({ const Value t74926 = ({ const Value t74924 = y_36282; ({ const Value t74925[] = {Value((num(X_36279) - 1.86)), Value(0.9)}; invoke(t74924, NM(886), SITE(47579), t74925, uint32_t(2)); }); }); ({ const Value t74927[] = {Value(1.0)}; invoke(t74926, NM(613), SITE(47580), t74927, uint32_t(1)); }); }); ({ const Value t74929[] = {TX(743), Value(5.4)}; invoke(t74928, NM(890), SITE(47581), t74929, uint32_t(2)); }); }); ({ const Value t74931[] = {TX(4078), Value(40.0)}; invoke(t74930, NM(890), SITE(47582), t74931, uint32_t(2)); }); }); invoke(t74932, NM(82), SITE(47583), nullptr, uint32_t(0)); });
return made(SHAPE(797), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w4955, "view", 1, {X_36279}, 2)), listed({listed({Value(0.2), TX(2618), TX(4079)}), listed({Value(4.0), TX(2618), TX(4080)}), listed({Value(8.1), TX(2599), TX(4081)}), listed({Value(13.3), TX(2618), TX(4082)})}), listed({listed({Value(2.87), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4956, "at", 1, {z_36281, r_36280, y_36282, X_36279}, 0))});
}
// function 148312
Value w5132(const Call& c) { (void)c;     Value v_36822 = c[0]; 
return Value(double(i32((num(v_36822) * 0.52)) | i32(0.0)));
}
// drop 148605
Value f5191(Value c2_37070, Value what_37071) { Globals& G = *now_; 
const Value t76440 = c2_37070; needObject(t76440); Value G14_37072 = get(t76440, NM(398), SITE(48541)); bool lift6_37073 = equal(get(c2_37070, NM(877), SITE(48542)), TX(2710)); double up6_37074 = (lift6_37073 ? 1.62 : 0.0); double F6_37075 = (lift6_37073 ? 0.0 : (-G.DEEP4_4388)); bool engine3_37076 = equal(what_37071, TX(1091)); Value X_37077 = (engine3_37076 ? get(G14_37072, NM(1805), SITE(48543)) : ({ const Value t76441[] = {get(G14_37072, NM(204), SITE(48544)), Value((num(get(G14_37072, NM(99), SITE(48545))) - 1.3)), add(get(G14_37072, NM(99), SITE(48546)), Value(1.3))}; call(G.clamp39_4637, undefined, t76441, uint32_t(3)); })); double y02_37078 = (up6_37074 + (engine3_37076 ? 0.22 : (num(get(G14_37072, NM(503), SITE(48547))) - 0.03))); double y12_37079 = (F6_37075 + (engine3_37076 ? 0.98 : 1.0)); Value mx_37080 = add(X_37077, Value((({ Value t76442 = (engine3_37076 ? X_37077 : get(G14_37072, NM(204), SITE(48548))); less(t76442, get(G14_37072, NM(99), SITE(48549)), 1); }) ? (-0.62) : 0.62))); double dir_37081 = Jsign((num(X_37077) - num(mx_37080))); double k_37082 = (engine3_37076 ? 0.5 : 1.0);
return made(SHAPE(760), {what_37071, listed({X_37077, Value((lift6_37073 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_37071, TX(2551)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_37070, NM(877), SITE(48550)), (equal(what_37071, TX(2551)) ? TX(2551) : (equal(what_37071, TX(1091)) ? (equal(get(c2_37070, NM(877), SITE(48551)), TX(2708)) ? TX(4227) : TX(1091)) : TX(2550)))})}), ({ Arr* t76443 = array(3); t76443->push(listed({Value(0.02), TX(3645)})); t76443->push(listed({Value(0.86), TX(3646), Value(0.0), Value(0.5), Value(1.85)})); spread(t76443, (engine3_37076 ? Value(array()) : listed({listed({Value(3.36), TX(190)}), listed({Value(3.8), TX(190)}), listed({Value(4.22), TX(3645)})}))); Value{t76443}; }), Value(function(w5192, "at", 1, {Value(engine3_37076), Value(y02_37078), Value(y12_37079), what_37071, c2_37070, mx_37080, Value(dir_37081), Value(F6_37075), X_37077, Value(up6_37074), Value(lift6_37073), G14_37072}, 0))});
}
// bottle 148656
Value f5209(Value c2_37129) { Globals& G = *now_; 
const Value t76531 = c2_37129; needObject(t76531); Value G14_37130 = get(t76531, NM(398), SITE(48584)); Value x02_37131 = add(element(get(G14_37130, NM(826), SITE(48585)), 0.0), Value(0.12)); double sx_37132 = ({ Value t76532 = add(element(get(G14_37130, NM(826), SITE(48586)), 0.0), Value(0.78)); Jmin(num(t76532), (num(element(get(G14_37130, NM(826), SITE(48587)), 1.0)) - 0.28)); }); Value y_37133 = add(get(G14_37130, NM(503), SITE(48588)), Value(0.1));
return made(SHAPE(760), {TX(4230), listed({Value(sx_37132), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_37129, NM(877), SITE(48589)), TX(4230)})}), ({ Arr* t76533 = array(4); t76533->push(listed({Value(0.06), TX(1108)})); t76533->push(listed({Value(1.36), TX(3650), Value((-7.0))})); spread(t76533, ({ const Value t76534[] = {({ const Value t76535[] = {Value(1.62), Value(3.2)}; call(G.backs2_4418, undefined, t76535, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76534, uint32_t(2)); })); t76533->push(listed({Value(3.83), TX(1047)})); Value{t76533}; }), Value(function(w5210, "at", 1, {x02_37131, Value(sx_37132), y_37133, c2_37129}, 0))});
}
// make5 148816
Value f5244(Value id_37269, Value c2_37270) { Globals& G = *now_; 
Value G14_37271 = get(c2_37270, NM(398), SITE(48723)); Value own8_37272 = ({ Value t76759; t76759 = ({ const Value t76761 = ({ Value t76760 = G.OWN9_4621; element(t76760, get(c2_37270, NM(392), SITE(48724))); }); if (t76761.none()) goto L76758; const Value t76762 = get(t76761, NM(1868), SITE(48725)); if (t76762.none()) goto L76758; ({ const Value t76763[] = {id_37269, c2_37270, G.ACTS_4657}; call(t76762, t76761, t76763, uint32_t(3)); }); }); L76758: t76759; });
if (truthy(own8_37272)) {
return own8_37272;
}
if (truthy(get(G14_37271, NM(1140), SITE(48726)))) {
{
if (truthy(({ const Value t76764 = listed({TX(1091), TX(2550), TX(2551), TX(3643), TX(2549)}); ({ const Value t76765[] = {id_37269}; invoke(t76764, NM(241), SITE(48727), t76765, uint32_t(1)); }); }))) {
return f5176(c2_37270, id_37269);
}
if (truthy(({ const Value t76766 = listed({TX(4230), TX(2249), TX(2232), TX(3644), TX(4235)}); ({ const Value t76767[] = {id_37269}; invoke(t76766, NM(241), SITE(48728), t76767, uint32_t(1)); }); }))) {
return ({ Obj* t76768 = object(2); copyInto(t76768, f5176(c2_37270, TX(3643))); t76768->put(NM(205), listed({listed({Value(1.0), get(c2_37270, NM(877), SITE(48729)), ({ const Value t76769 = element(made(SHAPE(904), {TX(2232), TX(2249), TX(3644), TX(4230)}), id_37269); truthy(t76769) ? t76769 : TX(4230); })})})); Value{t76768}; });
}
if (equal(id_37269, TX(2565))) {
{
Value a2_37273 = f5176(c2_37270, TX(1091));
return ({ Obj* t76770 = object(9); copyInto(t76770, a2_37273); t76770->put(NM(1), TX(2565)); t76770->put(NM(349), Value(1.0)); t76770->put(NM(11), Value(8.6)); t76770->put(NM(1657), listed({Value(0.0), Value(8.6)})); t76770->put(NM(205), listed({listed({Value(0.8), get(c2_37270, NM(877), SITE(48730)), TX(2565)}), listed({Value(6.6), get(c2_37270, NM(877), SITE(48731)), TX(3797)})})); t76770->put(NM(900), listed({Value(5.6), Value(6.2)})); t76770->put(NM(2049), ({ Arr* t76771 = array(1); spread(t76771, ({ const Value t76774 = ({ const Value t76772 = get(a2_37273, NM(2049), SITE(48732)); ({ const Value t76773[] = {Value(function(w5245, "", 1, {}, 2))}; invoke(t76772, NM(4), SITE(48733), t76773, uint32_t(1)); }); }); ({ const Value t76775[] = {Value(function(w5246, "", 1, {}, 2))}; invoke(t76774, NM(41), SITE(48734), t76775, uint32_t(1)); }); })); Value{t76771}; })); t76770->put(NM(6), Value(function(w5247, "at", 1, {a2_37273, c2_37270}, 2))); Value{t76770}; });
}
}
}
}
return ({ const Value t76777 = ({ const Value t76776 = element(G.ACTS_4657, id_37269); truthy(t76776) ? t76776 : get(G.ACTS_4657, NM(2055), SITE(48735)); }); ({ const Value t76778[] = {c2_37270}; call(t76777, undefined, t76778, uint32_t(1)); }); });
}
// getElementById 11
Value w5459(const Call& c) { (void)c;      
return null;
}
// function 87
Value w5477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38117 = c[0]; 
return ({ const Value t79442 = self; ({ const Value t79443[] = {TX(4636), ({ const Value t79447 = ({ Value t79445; t79445 = ({ const Value t79446 = get(e_38117, NM(2318), SITE(51405)); if (t79446.none()) goto L79444; get(t79446, NM(1458), SITE(51406)); }); L79444: t79445; }); truthy(t79447) ? t79447 : glue({get(e_38117, NM(2314), SITE(51407)), TX(183), get(e_38117, NM(2319), SITE(51408)), TX(102), get(e_38117, NM(2320), SITE(51409))}); })}; invoke(t79442, NM(2317), SITE(51410), t79443, uint32_t(2)); }); });
}
// event 687
Value w5559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_38338 = c[0]; Value t80024 = c[1]; if (t80024.undef()) t80024 = Value(0.0); Value a2_38339 = t80024; 
Value t_38340 = ({ const Value t80025 = get(self, NM(93), SITE(51900)); truthy(t80025) ? t80025 : Value(object()); });
if ((equal(e_38338, Value(1.0)) && (less(get(t_38340, NM(2364), SITE(51901)), Value(0.5), 1) || less(get(t_38340, NM(192), SITE(51902)), Value(0.12), 1)))) {
(void)({ const Value t80026 = self; ({ const Value t80027[] = {({ const Value t80028[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t80029 = get(t_38340, NM(192), SITE(51903)); truthy(t80029) ? t80029 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp_25, undefined, t80028, uint32_t(3)); })}; invoke(t80026, NM(823), SITE(51904), t80027, uint32_t(1)); }); });
} else {
if (equal(e_38338, Value(24.0))) {
(void)({ const Value t80030 = self; ({ const Value t80031[] = {Value(3.4)}; invoke(t80030, NM(823), SITE(51905), t80031, uint32_t(1)); }); });
} else {
if ((equal(e_38338, Value(5.0)) || equal(e_38338, Value(6.0)))) {
(void)({ const Value t80032 = self; ({ const Value t80033[] = {Value(2.8)}; invoke(t80032, NM(823), SITE(51906), t80033, uint32_t(1)); }); });
} else {
if (equal(e_38338, Value(20.0))) {
(void)({ const Value t80034 = self; ({ const Value t80035[] = {Value(2.2)}; invoke(t80034, NM(823), SITE(51907), t80035, uint32_t(1)); }); });
} else {
if (equal(e_38338, Value(3.0))) {
(void)({ const Value t80036 = self; ({ const Value t80037[] = {Value(1.0)}; invoke(t80036, NM(823), SITE(51908), t80037, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_38339; undefined; });
return undefined;
}
// both 788
Value w5562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_38382 = c[0]; Value k_38383 = c[1]; Value w_38384 = c[2]; Value at11_38385 = c[3]; Value len_38386 = c[4]; Value dt_38387 = c[5]; 
double need3_38388 = ((equal(gap3_38382, null) || !truthy(get(self, NM(171), SITE(52050)))) ? 1.0 : (less(gap3_38382, Value(0.0), 1) ? ({ double t80210 = ((num(w_38384) * (1.0 - num(at11_38385))) - 14.0); (t80210 / Jmax(1.0, (num(gap3_38382) * num(k_38383)))); }) : ({ double t80211 = ((num(w_38384) * num(at11_38385)) - 14.0); (t80211 / Jmax(1.0, ((num(len_38386) - num(gap3_38382)) * num(k_38383)))); }))); Value R3_38389 = ({ const Value t80213 = self; Value t80212 = get(t80213, NM(65), SITE(52051)); if (!truthy(t80212)) { t80212 = made(SHAPE(988), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t80213, NM(65), t80212, SITE(52052)); } t80212; });
if ((need3_38388 < 0.5)) {
(void)({ const bool t80214 = false; set(R3_38389, NM(1416), Value(t80214), SITE(52053)); t80214; });
} else {
if ((need3_38388 > 0.66)) {
(void)({ const bool t80215 = true; set(R3_38389, NM(1416), Value(t80215), SITE(52054)); t80215; });
}
}
double goal_38390 = (((need3_38388 >= 1.0) || !truthy(get(R3_38389, NM(1416), SITE(52055)))) ? 1.0 : Jmax(0.62, need3_38388));
if (((less(Value(goal_38390), get(R3_38389, NM(479), SITE(52056)), 0) || less(Value(goal_38390), add(get(R3_38389, NM(479), SITE(52057)), Value(0.1)), 1)) || ((goal_38390 == 1.0) && ((need3_38388 > 1.12) || !truthy(get(R3_38389, NM(1416), SITE(52058))))))) {
(void)({ const double t80216 = goal_38390; set(R3_38389, NM(479), Value(t80216), SITE(52059)); t80216; });
}
Value to_38391 = get(R3_38389, NM(479), SITE(52060));
if (!truthy(get(self, NM(171), SITE(52061)))) {
{
(void)({ const double t80217 = 1.0; set(get(self, NM(65), SITE(52062)), NM(0), Value(t80217), SITE(52063)); t80217; });
(void)({ const double t80218 = 0.0; set(get(self, NM(65), SITE(52064)), NM(141), Value(t80218), SITE(52065)); t80218; });
}
} else {
(void)({ const Value t80219[] = {get(self, NM(65), SITE(52066)), to_38391, Value(1.8), ({ const Value t80220[] = {dt_38387, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t80220, uint32_t(3)); })}; call(G.spring_80, undefined, t80219, uint32_t(4)); });
}
return get(get(self, NM(65), SITE(52067)), NM(0), SITE(52068));
}
// glint 1092
Value w5583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38680 = c[0]; Value x_38681 = c[1]; Value y_38682 = c[2]; Value k_38683 = c[3]; Value len_38684 = c[4]; Value high4_38685 = c[5]; Value s2_38686 = c[6]; 
double v_38687 = std::fabs(num(get(self, NM(141), SITE(52451))));
if (((!truthy(get(self, NM(1427), SITE(52452))) || (v_38687 < 2.0)) || !truthy(get(self, NM(956), SITE(52453))))) {
return undefined;
}
const Value t80684 = get(self, NM(956), SITE(52454)); needObject(t80684); Value css11_38688 = get(t80684, NM(188), SITE(52455)); Value WARM25_38689 = get(t80684, NM(584), SITE(52456)); double X_38690 = ((Jround((num(s2_38686) / 12.0)) * 12.0) - num(s2_38686)); double a2_38691 = ({ double t80687 = (0.5 * (1.0 - (0.55 * num(({ const Value t80685[] = {Value(v_38687), Value(10.0), Value(60.0)}; call(G.ease_28, undefined, t80685, uint32_t(3)); }))))); (t80687 * (1.0 - num(({ const Value t80686[] = {Value(std::fabs(X_38690)), Value((num(len_38684) * 0.4)), Value(((num(len_38684) * 0.5) + 1.4))}; call(G.ease_28, undefined, t80686, uint32_t(3)); })))); });
if ((a2_38691 < 0.02)) {
return undefined;
}
(void)({ const Value t80688 = c2_38680; invoke(t80688, NM(54), SITE(52457), nullptr, uint32_t(0)); });
(void)({ const Value t80689 = TX(283); set(c2_38680, NM(273), t80689, SITE(52458)); t80689; });
double w_38692 = ((0.8 + (v_38687 * 0.012)) * num(k_38683)); Value px3_38693 = add(x_38681, Value((num(({ const Value t80690[] = {Value(X_38690), Value(((-num(len_38684)) * 0.46)), Value((num(len_38684) * 0.46))}; call(G.clamp_25, undefined, t80690, uint32_t(3)); })) * num(k_38683)))); Value g_38694 = ({ const Value t80691 = c2_38680; ({ const Value t80692[] = {Value((num(px3_38693) - w_38692)), Value(0.0), add(px3_38693, Value(w_38692)), Value(0.0)}; invoke(t80691, NM(225), SITE(52459), t80692, uint32_t(4)); }); });
(void)({ const Value t80693 = g_38694; ({ const Value t80694[] = {Value(0.0), ({ const Value t80695[] = {WARM25_38689, Value(0.0)}; call(css11_38688, undefined, t80695, uint32_t(2)); })}; invoke(t80693, NM(226), SITE(52460), t80694, uint32_t(2)); }); });
(void)({ const Value t80696 = g_38694; ({ const Value t80697[] = {Value(0.5), ({ const Value t80698[] = {WARM25_38689, Value(a2_38691)}; call(css11_38688, undefined, t80698, uint32_t(2)); })}; invoke(t80696, NM(226), SITE(52461), t80697, uint32_t(2)); }); });
(void)({ const Value t80699 = g_38694; ({ const Value t80700[] = {Value(1.0), ({ const Value t80701[] = {WARM25_38689, Value(0.0)}; call(css11_38688, undefined, t80701, uint32_t(2)); })}; invoke(t80699, NM(226), SITE(52462), t80700, uint32_t(2)); }); });
(void)({ const Value t80702 = g_38694; set(c2_38680, NM(49), t80702, SITE(52463)); t80702; });
(void)({ const Value t80703 = c2_38680; ({ const Value t80704[] = {Value((num(px3_38693) - w_38692)), Value((num(y_38682) - ({ double t80705 = (num(high4_38685) * num(k_38683)); (t80705 * ((std::fabs(X_38690) < (num(len_38684) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_38692 * 2.0)), Value(1.4)}; invoke(t80703, NM(235), SITE(52464), t80704, uint32_t(4)); }); });
(void)({ const Value t80706 = c2_38680; invoke(t80706, NM(61), SITE(52465), nullptr, uint32_t(0)); });
return undefined;
}
// metric 1542
Value w5622(const Call& c) { (void)c;     Value car3_38815 = c[0]; 
return listed({listed({TX(2719), listed({listed({TX(2532), TX(4667), TX(4354), Value(0.0), get(car3_38815, NM(2161), SITE(52915))}), listed({TX(4668), TX(4669), TX(4215), Value(0.0), get(car3_38815, NM(2162), SITE(52916)), Value(0.0), Value(0.0), Value(((-num(get(car3_38815, NM(2162), SITE(52917)))) * 0.3))}), listed({TX(4670), TX(4671), TX(4672), Value(1.0), Value((equal(get(car3_38815, NM(1884), SITE(52918)), TX(2801)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(4673), TX(4674), TX(4672), Value(0.0), get(car3_38815, NM(2163), SITE(52919))}), listed({TX(4675), TX(4676), TX(4425), Value(0.0), Value((equal(get(car3_38815, NM(1884), SITE(52920)), TX(2801)) ? 130.0 : 300.0))}), listed({TX(4677), TX(4678), TX(4679), Value(1.0), Value(40.0)}), listed({TX(4680), TX(4681), TX(4425), Value(1.0), Value(50.0)}), listed({TX(3956), TX(4682), TX(3956), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(4683), ({ Arr* t81128 = array(6); t81128->push((equal(get(car3_38815, NM(1884), SITE(52924)), TX(2801)) ? listed({TX(1194), TX(4684), TX(1194), Value(2.0), Value(1.1)}) : listed({TX(4510), TX(4685), TX(4510), Value(2.0), Value((num(get(car3_38815, NM(1803), SITE(52921))) * 1.8)), Value((num(get(car3_38815, NM(1803), SITE(52922))) * 1.12)), Value((num(get(car3_38815, NM(1803), SITE(52923))) * 1.35))}))); spread(t81128, (equal(get(car3_38815, NM(1884), SITE(52925)), TX(2549)) ? listed({listed({TX(4686), TX(4687), TX(4688), Value(0.0), Value(170.0)})}) : Value(array()))); t81128->push(listed({TX(2281), TX(4689), TX(4690), Value(0.0), Value((num(get(car3_38815, NM(2161), SITE(52926))) * 1.25))})); t81128->push(listed({TX(17), TX(4691), TX(4690), Value(1.0), Value((num(get(car3_38815, NM(2161), SITE(52927))) * 0.09))})); t81128->push(listed({TX(4692), TX(4693), TX(4694), Value(1.0), ({ const Value t81132 = ({ Value t81130; t81130 = ({ const Value t81131 = get(car3_38815, NM(1938), SITE(52928)); if (t81131.none()) goto L81129; get(t81131, NM(252), SITE(52929)); }); L81129: t81130; }); truthy(t81132) ? t81132 : Value(60.0); })})); spread(t81128, (less(({ Value t81134; t81134 = ({ const Value t81135 = get(car3_38815, NM(1983), SITE(52930)); if (t81135.none()) goto L81133; get(t81135, NM(1918), SITE(52931)); }); L81133: t81134; }), Value(0.0), 1) ? listed({listed({TX(795), TX(4695), TX(4425), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t81128}; })}), listed({TX(4696), ({ const Value t81136 = listed({listed({TX(4697), TX(4698), TX(4573), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(4699), TX(4700), TX(4573), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(4701), TX(4702), TX(4672), Value(1.0), Value(7.0)}), listed({TX(4703), TX(4704), TX(4573), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t81137[] = {Value(function(w5623, "", 1, {car3_38815}, 2))}; invoke(t81136, NM(4), SITE(52932), t81137, uint32_t(1)); }); })}), listed({TX(4705), listed({listed({TX(4706), TX(4707), TX(4708), Value(0.0), get(car3_38815, NM(2165), SITE(52933))}), listed({TX(2571), TX(4709), TX(4425), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(4710), TX(4454), TX(4573), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(4711), TX(4712), TX(4713), Value(0.0), get(car3_38815, NM(1749), SITE(52934))}), listed({TX(4714), TX(4715), TX(4716), Value(0.0), Value(900.0)})})}), listed({TX(4717), listed({listed({TX(1340), TX(4718), TX(1340), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(4719), TX(4720), TX(4573), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(4721), TX(4722), TX(4573), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(2866), TX(4723), TX(4425), Value(0.0), Value(100.0)})})})});
}
// push 1835
Value w5672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_39022 = c[0]; Value idx_39023 = c[1]; Value still11_39024 = c[2]; 
double i_39025 = ({ double t81538 = ({ const Value t81534 = self; const double t81536 = num(get(t81534, NM(78), SITE(53275))); const double t81537 = (t81536 + 1.0); set(t81534, NM(78), Value(t81537), SITE(53276)); t81536; }); Jmod(t81538, num(get(self, NM(86), SITE(53277)))); });
for (Keys t81539(get(self, NM(2417), SITE(53278))); t81539.next();) { Value k_39026 = t81539.now();
(void)({ Value t81542 = element(get(self, NM(2417), SITE(53279)), k_39026); ({ const Value t81541 = (truthy(({ const Value t81540 = still11_39024; !truthy(t81540) ? t81540 : Value(equal(k_39026, TX(1340))); })) ? Value(0.0) : element(row7_39022, element(idx_39023, k_39026))); put(t81542, Value(i_39025), t81541); t81541; }); });
}
return undefined;
}
// X 2020
double f5703(double v_39165, double vmax_39158, Value w_39152) { 
return ((v_39165 / vmax_39158) * num(w_39152));
}
// live 2287
Value w5733(const Call& c) { (void)c;   const Value press3_39181 = c.fn->held_()[0]; const Value oilP2_39177 = c.fn->held_()[1]; const Value water5_39179 = c.fn->held_()[2]; const Value fuel2_39180 = c.fn->held_()[3]; const Value clamp50_39176 = c.fn->held_()[4]; const Value TALL9_39188 = c.fn->held_()[5]; const Value num22_39183 = c.fn->held_()[6]; const Value clk2_39174 = c.fn->held_()[7]; const Value U2_39185 = c.fn->held_()[8];  Value p_39339 = c[0]; Value S37_39340 = c[1]; Value D9_39341 = c[2]; Value v_39342 = c[3]; 
Value t_39343 = get(v_39342, NM(93), SITE(53746));
(void)({ const Value t82209 = listed({({ const Value t82205[] = {t_39343, D9_39341}; call(press3_39181, undefined, t82205, uint32_t(2)); }), ({ const Value t82206[] = {t_39343}; call(oilP2_39177, undefined, t82206, uint32_t(1)); }), ({ const Value t82207[] = {t_39343}; call(water5_39179, undefined, t82207, uint32_t(1)); }), ({ const Value t82208[] = {t_39343, D9_39341}; call(fuel2_39180, undefined, t82208, uint32_t(2)); })}); ({ const Value t82210[] = {Value(function(w5734, "", 2, {clamp50_39176, p_39339}, 2))}; invoke(t82209, NM(12), SITE(53747), t82210, uint32_t(1)); }); });
(void)({ const Value t82211 = p_39339; ({ const Value t82212[] = {get(v_39342, NM(57), SITE(53748)), Value((-68.0)), Value(41.0), Value(15.0), ({ const Value t82213 = v_39342; ({ const Value t82214[] = {TX(4245), TX(4905)}; invoke(t82213, NM(196), SITE(53749), t82214, uint32_t(2)); }); }), ({ Obj* t82215 = object(2); copyInto(t82215, TALL9_39188); t82215->put(NM(2402), Value(20.0)); Value{t82215}; })}; invoke(t82211, NM(2432), SITE(53750), t82212, uint32_t(6)); }); });
(void)({ const Value t82216[] = {p_39339, get(v_39342, NM(867), SITE(53751)), Value(68.0), Value(42.0), Value(19.0), TX(4245), Value(46.0)}; call(num22_39183, undefined, t82216, uint32_t(7)); });
for (Walk t82217(listed({listed({Value(68.0), ({ const Value t82219[] = {Value(((-130.0) + (260.0 * num(f5712(v_39342, f5708(D9_39341), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82219, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t82220 = p_39339; ({ const Value t82221[] = {S37_39340, get(v_39342, NM(28), SITE(53752))}; invoke(t82220, NM(1353), SITE(53753), t82221, uint32_t(2)); }); })})})); t82217.next();) { const Value t82218 = listOf(t82217.now()); Value x_39347 = element(t82218, 0.0); Value w_39348 = element(t82218, 1.0);
{
(void)({ const Value t82222 = p_39339; ({ const Value t82223[] = {x_39347, Value((-12.0)), w_39348, TX(4837), Value(56.0), Value(4.0), TX(4906), Value(0.0)}; invoke(t82222, NM(522), SITE(53754), t82223, uint32_t(8)); }); });
(void)({ const Value t82224 = p_39339; ({ const Value t82225[] = {x_39347, Value((-12.0)), Value(10.0), TX(1514)}; invoke(t82224, NM(207), SITE(53755), t82225, uint32_t(4)); }); });
(void)({ const Value t82226 = p_39339; ({ const Value t82227[] = {x_39347, Value((-12.0)), Value(10.0), Value(1.0), TX(2449)}; invoke(t82226, NM(306), SITE(53756), t82227, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2443
Value w5743(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39187 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value figured_39202 = c.fn->held_()[3]; const Value LEAN0_39193 = c.fn->held_()[4];  Value p_39407 = c[0]; Value S37_39408 = c[1]; Value D9_39409 = c[2]; 
Value W6_39410 = TX(4966); Value dim6_39411 = TX(4967);
(void)({ const Value t82440 = p_39407; ({ const Value t82441[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(4968), TX(4969), Value(1.4)}; invoke(t82440, NM(242), SITE(53879), t82441, uint32_t(5)); }); });
(void)({ const Value t82442 = p_39407; ({ const Value t82443[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(4970), TX(4971)}; invoke(t82442, NM(204), SITE(53880), t82443, uint32_t(7)); }); });
for (Walk t82444(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t82444.next();) { const Value t82445 = listOf(t82444.now()); Value x_39413 = element(t82445, 0.0); Value r_39414 = element(t82445, 1.0);
{
(void)({ const Value t82446 = p_39407; ({ const Value t82447[] = {x_39413, Value((-38.0)), r_39414, TX(4972)}; invoke(t82446, NM(207), SITE(53881), t82447, uint32_t(4)); }); });
(void)({ const Value t82448 = p_39407; ({ const Value t82449[] = {x_39413, Value((-38.0)), Value((num(r_39414) - 1.4)), TX(4973), TX(4974)}; invoke(t82448, NM(650), SITE(53882), t82449, uint32_t(5)); }); });
}
}
(void)({ const Value t82450 = p_39407; ({ const Value t82451[] = {S37_39408, Value(51.0), made(SHAPE(1022), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W6_39410, W6_39410, W6_39410}), TX(4975)})}; invoke(t82450, NM(2433), SITE(53883), t82451, uint32_t(3)); }); });
(void)({ const Value t82452 = p_39407; ({ const Value t82453[] = {S37_39408, get(S37_39408, NM(1067), SITE(53884)), get(S37_39408, NM(252), SITE(53885)), Value(49.0), Value(4.6), TX(4976)}; invoke(t82452, NM(869), SITE(53886), t82453, uint32_t(6)); }); });
(void)({ const Value t82454 = p_39407; ({ const Value t82455[] = {S37_39408, Value(35.0), Value(12.0), W6_39410, made(SHAPE(1036), {SANS3_39187})}; invoke(t82454, NM(2434), SITE(53887), t82455, uint32_t(5)); }); });
(void)({ const Value t82456 = p_39407; ({ const Value t82457[] = {add(TX(4805), get(S37_39408, NM(2435), SITE(53888))), Value(97.0), Value((-55.0)), Value(7.0), dim6_39411, made(SHAPE(1034), {Value(5.4), Value(26.0)})}; invoke(t82456, NM(565), SITE(53889), t82457, uint32_t(6)); }); });
(void)({ double t82458 = f5708(D9_39409); f5714(p_39407, (-11.0), (-38.0), 54.0, t82458, made(SHAPE(1037), {Value(1.0), W6_39410, Value((-124.0)), Value(124.0)}), figured_39202, LEAN0_39193, U2_39185); });
(void)({ const Value t82459 = p_39407; ({ const Value t82460[] = {get(U2_39185, NM(86), SITE(53890)), Value((-11.0)), Value((-56.0)), Value(8.0), dim6_39411}; invoke(t82459, NM(565), SITE(53891), t82460, uint32_t(5)); }); });

(void)f5744((-90.0), TX(4765), 4.0, clk2_39174, p_39407, W6_39410, dim6_39411);
(void)f5744(0.0, TX(4762), 0.0, clk2_39174, p_39407, W6_39410, dim6_39411);
(void)f5744(90.0, TX(3549), 4.0, clk2_39174, p_39407, W6_39410, dim6_39411);
(void)({ const Value t82461 = p_39407; ({ const Value t82462[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(4868), TX(3822), Value(1.3)}; invoke(t82461, NM(204), SITE(53892), t82462, uint32_t(8)); }); });
for (Walk t82463(get(self, NM(956), SITE(53893))); t82463.next();) { const Value t82464 = listOf(t82463.now()); Value x_39423 = element(t82464, 0.0); Value n3_39424 = element(t82464, 1.0);
{
(void)({ const Value t82465 = p_39407; ({ const Value t82466[] = {x_39423, Value(65.0), Value(29.0), TX(4789)}; invoke(t82465, NM(207), SITE(53894), t82466, uint32_t(4)); }); });
(void)({ const Value t82467 = p_39407; ({ const Value t82468[] = {x_39423, Value(65.0), Value(28.0), Value(1.6), TX(4977)}; invoke(t82467, NM(306), SITE(53895), t82468, uint32_t(5)); }); });
(void)({ const Value t82469 = p_39407; ({ const Value t82470[] = {x_39423, Value(65.0), Value(26.0), Value((truthy(x_39423) ? (-120.0) : 0.0)), Value((truthy(x_39423) ? 120.0 : 360.0)), made(SHAPE(1024), {Value((truthy(x_39423) ? 6.0 : 12.0)), n3_39424, TX(4978), Value(1.2), W6_39410, Value(6.8), Value(0.5), (less(x_39423, Value(0.0), 0) ? TX(4975) : null)})}; invoke(t82469, NM(1140), SITE(53896), t82470, uint32_t(6)); }); });
}
}
for (Walk t82471(listed({Value((-132.0)), Value(132.0)})); t82471.next();) { Value x_39425 = t82471.now();
(void)({ const Value t82472 = p_39407; ({ const Value t82473[] = {Value((num(x_39425) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(4868), TX(4957), Value(1.0)}; invoke(t82472, NM(204), SITE(53897), t82473, uint32_t(8)); }); });
}
return undefined;
}
// back 2797
Value w5767(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39186 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value TAU84_39184 = c.fn->held_()[2]; const Value figured_39202 = c.fn->held_()[3]; const Value LEAN0_39193 = c.fn->held_()[4];  Value p_39582 = c[0]; Value S37_39583 = c[1]; Value D9_39584 = c[2]; 
Value x_39585 = get(p_39582, NM(0), SITE(54156)); Value W6_39586 = TX(5073);
(void)({ const Value t82924 = p_39582; ({ const Value t82925[] = {row({-150.0, 104.0, -150.0, -60.0, -128.0, -98.0, -30.0, -104.0, 30.0, -104.0, 128.0, -98.0, 150.0, -60.0, 150.0, 104.0}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t82926 = p_39582; ({ const Value t82927[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(4965), TX(5074), TX(5075)}; invoke(t82926, NM(1031), SITE(54157), t82927, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t82924, NM(242), SITE(54158), t82925, uint32_t(5)); }); });
for (Walk t82928(listed({Value((-70.0)), Value(70.0)})); t82928.next();) { Value X_39587 = t82928.now();
{
(void)({ const Value t82929 = p_39582; ({ const Value t82930[] = {X_39587, Value((-30.0)), Value(68.0), TX(4265)}; invoke(t82929, NM(207), SITE(54159), t82930, uint32_t(4)); }); });
(void)({ const Value t82931 = p_39582; ({ const Value t82932[] = {X_39587, Value((-30.0)), Value(66.6), Value(2.0), TX(5076)}; invoke(t82931, NM(306), SITE(54160), t82932, uint32_t(5)); }); });
(void)({ const Value t82933 = p_39582; ({ const Value t82934[] = {X_39587, Value((-30.0)), Value(63.0), TX(5077), TX(4798)}; invoke(t82933, NM(650), SITE(54161), t82934, uint32_t(5)); }); });
}
}
(void)({ const Value t82935 = p_39582; ({ const Value t82936[] = {S37_39583, Value(59.0), made(SHAPE(1022), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W6_39586, W6_39586, TX(5078)}), TX(4801)})}; invoke(t82935, NM(2433), SITE(54162), t82936, uint32_t(3)); }); });
(void)({ const Value t82937 = p_39582; ({ const Value t82938[] = {S37_39583, get(S37_39583, NM(1067), SITE(54163)), get(S37_39583, NM(252), SITE(54164)), Value(47.5), Value(7.0), TX(5079)}; invoke(t82937, NM(869), SITE(54165), t82938, uint32_t(6)); }); });
(void)({ const Value t82939 = p_39582; ({ const Value t82940[] = {S37_39583, Value(42.6), Value(9.6), W6_39586, made(SHAPE(1023), {DIN3_39186, TX(4802)})}; invoke(t82939, NM(2434), SITE(54166), t82940, uint32_t(5)); }); });
(void)({ const Value t82941 = p_39582; ({ const Value t82942[] = {add(TX(5052), get(S37_39583, NM(2435), SITE(54167))), Value(70.0), Value((-48.0)), Value(6.6), TX(4804), made(SHAPE(1026), {Value(40.0)})}; invoke(t82941, NM(565), SITE(54168), t82942, uint32_t(6)); }); });
(void)f5714(p_39582, (-70.0), (-30.0), 59.0, f5708(D9_39584), undefined, figured_39202, LEAN0_39193, U2_39185);
(void)({ const Value t82943 = p_39582; ({ const Value t82944[] = {get(U2_39185, NM(86), SITE(54169)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(4804)}; invoke(t82943, NM(565), SITE(54170), t82944, uint32_t(5)); }); });
(void)({ const Value t82945 = p_39582; ({ const Value t82946[] = {Value(70.0), Value(6.0), Value(17.5), TX(4970)}; invoke(t82945, NM(207), SITE(54171), t82946, uint32_t(4)); }); });
(void)({ const Value t82947 = p_39582; ({ const Value t82948[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5080)}; invoke(t82947, NM(306), SITE(54172), t82948, uint32_t(5)); }); });
{ double i_39588 = 0.0;
for (; (i_39588 < 12.0); (i_39588 = (i_39588 + 1.0))) {
{
double a2_39589 = ((i_39588 * num(TAU84_39184)) / 12.0); double c2_39590 = std::cos(a2_39589); double t_39591 = std::sin(a2_39589);
(void)({ const Value t82950 = p_39582; ({ const Value t82951[] = {W6_39586, Value((truthy(Jmod(i_39588, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_39590 * 15.6))), Value((6.0 + (t_39591 * 15.6))), Value((70.0 + (c2_39590 * (truthy(Jmod(i_39588, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_39591 * (truthy(Jmod(i_39588, 3.0)) ? 13.0 : 11.6))))}; invoke(t82950, NM(195), SITE(54173), t82951, uint32_t(6)); }); });
}
} }
(void)({ const Value t82952 = p_39582; ({ const Value t82953[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(52.0), Value(3.0), ({ const Value t82954 = p_39582; ({ const Value t82955[] = {Value(0.0), Value(48.0), Value(0.0), Value(100.0), TX(5081), TX(5082), TX(5083)}; invoke(t82954, NM(1031), SITE(54174), t82955, uint32_t(7)); }); }), TX(4798), Value(1.2)}; invoke(t82952, NM(204), SITE(54175), t82953, uint32_t(8)); }); });
(void)({ const Value t82956 = x_39585; invoke(t82956, NM(54), SITE(54176), nullptr, uint32_t(0)); });
(void)({ const Value t82957 = x_39585; invoke(t82957, NM(254), SITE(54177), nullptr, uint32_t(0)); });
{ double i_39592 = 0.0;
for (; (i_39592 < 24.0); (i_39592 = (i_39592 + 1.0))) {
(void)({ const Value t82959 = p_39582; ({ const Value t82960[] = {TX(5084), Value(0.8), Value((-146.0)), Value((49.0 + (i_39592 * 2.2))), Value(146.0), Value((49.0 + (i_39592 * 2.2)))}; invoke(t82959, NM(195), SITE(54178), t82960, uint32_t(6)); }); });
} }
{ double i_39593 = 0.0;
for (; (i_39593 < 134.0); (i_39593 = (i_39593 + 1.0))) {
(void)({ const Value t82962 = p_39582; ({ const Value t82963[] = {TX(5085), Value(0.7), Value(((-146.0) + (i_39593 * 2.2))), Value(48.0), Value(((-146.0) + (i_39593 * 2.2))), Value(100.0)}; invoke(t82962, NM(195), SITE(54179), t82963, uint32_t(6)); }); });
} }
(void)({ const Value t82964 = x_39585; invoke(t82964, NM(61), SITE(54180), nullptr, uint32_t(0)); });
for (Walk t82965(get(self, NM(1121), SITE(54181))); t82965.next();) { const Value t82966 = listOf(t82965.now()); Value X_39594 = element(t82966, 0.0); Value y_39595 = element(t82966, 1.0); Value n3_39596 = element(t82966, 2.0);
{
(void)({ const Value t82967 = p_39582; ({ const Value t82968[] = {X_39594, y_39595, Value(22.6), TX(4798)}; invoke(t82967, NM(207), SITE(54182), t82968, uint32_t(4)); }); });
(void)({ const Value t82969 = p_39582; ({ const Value t82970[] = {X_39594, y_39595, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1024), {Value(4.0), n3_39596, TX(4798), Value(1.6), W6_39586, Value(7.2), Value(0.5), (equal(n3_39596, TX(4766)) ? TX(4801) : null)})}; invoke(t82969, NM(1140), SITE(54183), t82970, uint32_t(6)); }); });
}
}
(void)({ const Value t82971 = p_39582; ({ const Value t82972[] = {Value(0.0), Value(72.0), Value(13.0), TX(5044)}; invoke(t82971, NM(207), SITE(54184), t82972, uint32_t(4)); }); });
(void)({ const Value t82973 = p_39582; ({ const Value t82974[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5086)}; invoke(t82973, NM(306), SITE(54185), t82974, uint32_t(5)); }); });
(void)({ const Value t82975 = p_39582; ({ const Value t82976[] = {TX(5087), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t82975, NM(195), SITE(54186), t82976, uint32_t(6)); }); });
return undefined;
}
// back 3267
Value w5807(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39187 = c.fn->held_()[0]; const Value figured_39202 = c.fn->held_()[1]; const Value U2_39185 = c.fn->held_()[2]; const Value clk2_39174 = c.fn->held_()[3];  Value p_39871 = c[0]; Value S37_39872 = c[1]; Value D9_39873 = c[2]; 
Value W6_39874 = TX(4799); Value G14_39875 = TX(5207); Value x_39876 = get(p_39871, NM(0), SITE(54569));
(void)({ const Value t83630 = p_39871; ({ const Value t83631[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t83632 = p_39871; ({ const Value t83633[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5092), TX(5059)}; invoke(t83632, NM(1031), SITE(54570), t83633, uint32_t(6)); }); })}; invoke(t83630, NM(204), SITE(54571), t83631, uint32_t(6)); }); });
(void)({ const Value t83634 = x_39876; invoke(t83634, NM(54), SITE(54572), nullptr, uint32_t(0)); });
(void)({ const Value t83635 = x_39876; invoke(t83635, NM(132), SITE(54573), nullptr, uint32_t(0)); });
(void)({ const Value t83636 = x_39876; ({ const Value t83637[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t83636, NM(227), SITE(54574), t83637, uint32_t(4)); }); });
(void)({ const Value t83638 = x_39876; invoke(t83638, NM(254), SITE(54575), nullptr, uint32_t(0)); });
{ double i_39883 = 0.0;
for (; (i_39883 < 62.0); (i_39883 = (i_39883 + 1.0))) {
(void)({ const Value t83640 = p_39871; ({ const Value t83641[] = {(truthy(Jmod(i_39883, 2.0)) ? TX(2255) : TX(1467)), Value(1.6), Value(((-178.0) + (i_39883 * 5.8))), Value(70.0), Value((((-178.0) + (i_39883 * 5.8)) + 13.0)), Value(98.0)}; invoke(t83640, NM(195), SITE(54576), t83641, uint32_t(6)); }); });
} }
{ double i_39884 = 0.0;
for (; (i_39884 < 62.0); (i_39884 = (i_39884 + 1.0))) {
(void)({ const Value t83643 = p_39871; ({ const Value t83644[] = {TX(3825), Value(1.2), Value(((-165.0) + (i_39884 * 5.8))), Value(70.0), Value(((-178.0) + (i_39884 * 5.8))), Value(98.0)}; invoke(t83643, NM(195), SITE(54577), t83644, uint32_t(6)); }); });
} }
(void)({ const Value t83645 = x_39876; invoke(t83645, NM(61), SITE(54578), nullptr, uint32_t(0)); });
(void)({ const Value t83646 = p_39871; ({ const Value t83647[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5208)}; invoke(t83646, NM(227), SITE(54579), t83647, uint32_t(5)); }); });
(void)({ const Value t83648 = p_39871; ({ const Value t83649[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t83650 = p_39871; ({ const Value t83651[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5209), TX(4995), TX(1514)}; invoke(t83650, NM(1031), SITE(54580), t83651, uint32_t(7)); }); }), TX(4798), Value(1.4)}; invoke(t83648, NM(242), SITE(54581), t83649, uint32_t(5)); }); });
(void)({ const Value t83652 = p_39871; ({ const Value t83653[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(4793), TX(4789), Value(1.2)}; invoke(t83652, NM(242), SITE(54582), t83653, uint32_t(5)); }); });
for (Walk t83654(listed({get(self, NM(190), SITE(54583)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(65), SITE(54584))})); t83654.next();) { const Value t83655 = listOf(t83654.now()); Value X_39885 = element(t83655, 0.0); Value y_39886 = element(t83655, 1.0); Value r4_39887 = element(t83655, 2.0);
{
(void)({ const Value t83656 = p_39871; ({ const Value t83657[] = {X_39885, y_39886, add(r4_39887, Value(7.0)), TX(4789)}; invoke(t83656, NM(207), SITE(54585), t83657, uint32_t(4)); }); });
(void)({ const Value t83658 = p_39871; ({ const Value t83659[] = {X_39885, y_39886, add(r4_39887, Value(6.0)), Value(1.2), TX(4961)}; invoke(t83658, NM(306), SITE(54586), t83659, uint32_t(5)); }); });
(void)({ const Value t83660 = p_39871; ({ const Value t83661[] = {X_39885, y_39886, add(r4_39887, Value(2.0)), TX(4916), TX(5117)}; invoke(t83660, NM(650), SITE(54587), t83661, uint32_t(5)); }); });
}
}
(void)({ const Value t83662 = p_39871; ({ const Value t83663[] = {S37_39872, Value(72.0), made(SHAPE(1022), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W6_39874, W6_39874, G14_39875}), TX(5109)})}; invoke(t83662, NM(2433), SITE(54588), t83663, uint32_t(3)); }); });
(void)({ const Value t83664 = p_39871; ({ const Value t83665[] = {S37_39872, get(S37_39872, NM(1067), SITE(54589)), get(S37_39872, NM(252), SITE(54590)), Value(72.5), Value(4.6), TX(5210)}; invoke(t83664, NM(869), SITE(54591), t83665, uint32_t(6)); }); });
(void)({ const Value t83666 = p_39871; ({ const Value t83667[] = {S37_39872, Value(51.0), Value(13.0), W6_39874, made(SHAPE(1023), {SANS3_39187, TX(5140)})}; invoke(t83666, NM(2434), SITE(54592), t83667, uint32_t(5)); }); });
(void)({ const Value t83668 = p_39871; ({ const Value t83669[] = {TX(5211), Value(0.0), Value(33.0), Value(7.4), W6_39874, made(SHAPE(1026), {Value(40.0)})}; invoke(t83668, NM(565), SITE(54593), t83669, uint32_t(6)); }); });
(void)({ const Value t83670 = p_39871; ({ const Value t83671[] = {add(TX(4805), get(S37_39872, NM(2435), SITE(54594))), Value(0.0), Value(42.0), Value(6.8), W6_39874, made(SHAPE(1026), {Value(40.0)})}; invoke(t83670, NM(565), SITE(54595), t83671, uint32_t(6)); }); });
const Value t83672 = listOf(get(self, NM(65), SITE(54596))); Value a2_39877 = element(t83672, 0.0); Value b_39878 = element(t83672, 1.0); Value r_39879 = element(t83672, 2.0);
(void)({ const Value t83673[] = {p_39871, a2_39877, b_39878, add(r_39879, Value(1.0)), Value(200.0), made(SHAPE(1052), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_39187, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_39202, undefined, t83673, uint32_t(6)); });
(void)({ const Value t83674 = p_39871; ({ const Value t83675[] = {get(U2_39185, NM(86), SITE(54597)), a2_39877, add(b_39878, Value(34.0)), Value(6.8), W6_39874, made(SHAPE(1026), {Value(34.0)})}; invoke(t83674, NM(565), SITE(54598), t83675, uint32_t(6)); }); });
const Value t83676 = listOf(get(self, NM(190), SITE(54599))); Value l_39880 = element(t83676, 0.0); Value m3_39881 = element(t83676, 1.0); Value q2_39882 = element(t83676, 2.0);
{ double k_39888 = 0.0;
for (; (k_39888 <= 8.0); (k_39888 = (k_39888 + 1.0))) {
{
Value w_39889 = ({ const Value t83678[] = {Value((218.0 - (9.5 * k_39888)))}; call(clk2_39174, undefined, t83678, uint32_t(1)); }); double c2_39890 = std::cos(num(w_39889)); double s2_39891 = std::sin(num(w_39889)); bool e_39892 = (Jmod(k_39888, 4.0) == 0.0);
(void)({ const Value t83679 = p_39871; ({ const Value t83680[] = {((k_39888 < 1.0) ? TX(5109) : W6_39874), Value((e_39892 ? 2.6 : 1.3)), add(l_39880, Value((c2_39890 * num(q2_39882)))), add(m3_39881, Value((s2_39891 * num(q2_39882)))), add(l_39880, Value((c2_39890 * (num(q2_39882) - (e_39892 ? 9.0 : 6.0))))), add(m3_39881, Value((s2_39891 * (num(q2_39882) - (e_39892 ? 9.0 : 6.0)))))}; invoke(t83679, NM(195), SITE(54600), t83680, uint32_t(6)); }); });
if ((k_39888 == 0.0)) {
(void)({ const Value t83681 = p_39871; ({ const Value t83682[] = {TX(38), add(l_39880, Value((c2_39890 * (num(q2_39882) - 16.0)))), add(m3_39881, Value((s2_39891 * (num(q2_39882) - 16.0)))), Value(7.6), TX(5140), SANS3_39187}; invoke(t83681, NM(2432), SITE(54601), t83682, uint32_t(6)); }); });
}
if ((k_39888 == 8.0)) {
(void)({ const Value t83683 = p_39871; ({ const Value t83684[] = {TX(5212), add(l_39880, Value((c2_39890 * (num(q2_39882) - 17.0)))), add(m3_39881, Value((s2_39891 * (num(q2_39882) - 17.0)))), Value(7.2), W6_39874}; invoke(t83683, NM(565), SITE(54602), t83684, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t83685 = p_39871; ({ const Value t83686[] = {TX(5213), l_39880, add(m3_39881, Value(17.0)), Value(6.8), W6_39874, made(SHAPE(1026), {Value(34.0)})}; invoke(t83685, NM(565), SITE(54603), t83686, uint32_t(6)); }); });
(void)({ const Value t83687 = p_39871; ({ const Value t83688[] = {Value((num(l_39880) - 25.0)), Value((num(m3_39881) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(4815), TX(4957), Value(1.0)}; invoke(t83687, NM(204), SITE(54604), t83688, uint32_t(8)); }); });
return undefined;
}
// back 3327
Value w5811(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_39913 = c[0]; Value S37_39914 = c[1]; Value D9_39915 = c[2]; 
Value W6_39916 = TX(5218); Value st4_39917 = made(SHAPE(997), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t83726 = p_39913; ({ const Value t83727[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t83728 = p_39913; ({ const Value t83729[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5219), TX(3852), TX(2480)}; invoke(t83728, NM(1031), SITE(54628), t83729, uint32_t(7)); }); }), TX(5160), Value(1.4)}; invoke(t83726, NM(242), SITE(54629), t83727, uint32_t(5)); }); });
(void)({ const Value t83730 = p_39913; ({ const Value t83731[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(4894), TX(4916), Value(1.0)}; invoke(t83730, NM(242), SITE(54630), t83731, uint32_t(5)); }); });
(void)({ const Value t83732[] = {p_39913, Value((-58.0)), Value(2.0), Value(55.0), Value(f5708(D9_39915)), made(SHAPE(1048), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_39917, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_39202, undefined, t83732, uint32_t(6)); });
(void)({ const Value t83733 = p_39913; ({ const Value t83734[] = {get(U2_39185, NM(86), SITE(54631)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5220)}; invoke(t83733, NM(565), SITE(54632), t83734, uint32_t(5)); }); });
(void)({ const Value t83735 = p_39913; ({ const Value t83736[] = {S37_39914, get(S37_39914, NM(1067), SITE(54633)), get(S37_39914, NM(252), SITE(54634)), Value(52.6), Value(3.8), TX(5221)}; invoke(t83735, NM(869), SITE(54635), t83736, uint32_t(6)); }); });
(void)({ const Value t83737 = p_39913; ({ const Value t83738[] = {S37_39914, Value(55.0), made(SHAPE(1049), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W6_39916, W6_39916, TX(5222)}), Value(5.0), TX(5064)})}; invoke(t83737, NM(2433), SITE(54636), t83738, uint32_t(3)); }); });
(void)({ const Value t83739 = p_39913; ({ const Value t83740[] = {S37_39914, Value(40.0), Value(11.2), W6_39916, made(SHAPE(1023), {st4_39917, TX(5064)})}; invoke(t83739, NM(2434), SITE(54637), t83740, uint32_t(5)); }); });
(void)({ const Value t83741 = p_39913; ({ const Value t83742[] = {add(add(TX(4805), get(S37_39914, NM(2435), SITE(54638))), TX(5223)), Value(58.0), Value((-20.0)), Value(6.0), TX(5220), made(SHAPE(1026), {Value(44.0)})}; invoke(t83741, NM(565), SITE(54639), t83742, uint32_t(6)); }); });
{ double k_39918 = 0.0;
for (; (k_39918 <= 4.0); (k_39918 = (k_39918 + 1.0))) {
{
Value w_39919 = ({ const Value t83744[] = {Value((212.0 - (16.0 * k_39918)))}; call(clk2_39174, undefined, t83744, uint32_t(1)); }); double c2_39920 = std::cos(num(w_39919)); double s2_39921 = std::sin(num(w_39919));
(void)({ const Value t83745 = p_39913; ({ const Value t83746[] = {((k_39918 > 3.0) ? TX(5224) : W6_39916), Value((truthy(Jmod(k_39918, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_39920 * 55.0))), Value((2.0 + (s2_39921 * 55.0))), Value((58.0 + (c2_39920 * 50.5))), Value((2.0 + (s2_39921 * 50.5)))}; invoke(t83745, NM(195), SITE(54640), t83746, uint32_t(6)); }); });
}
} }
(void)({ const Value t83747 = p_39913; ({ const Value t83748[] = {TX(2808), Value(58.0), Value(64.0), Value(5.4), TX(5220), made(SHAPE(96), {Value(5.0)})}; invoke(t83747, NM(565), SITE(54641), t83748, uint32_t(6)); }); });
for (Walk t83749(get(self, NM(1121), SITE(54642))); t83749.next();) { const Value t83750 = listOf(t83749.now()); Value X_39922 = element(t83750, 0.0); Value y_39923 = element(t83750, 1.0);
for (Walk t83751(listed({Value((-1.0)), Value(1.0)})); t83751.next();) { Value d_39924 = t83751.now();
{
{ double k_39925 = 0.0;
for (; (k_39925 <= 4.0); (k_39925 = (k_39925 + 1.0))) {
{
Value w_39926 = ({ const Value t83753[] = {Value((num(d_39924) * (130.0 - (20.0 * k_39925))))}; call(clk2_39174, undefined, t83753, uint32_t(1)); }); double c2_39927 = std::cos(num(w_39926)); double s2_39928 = std::sin(num(w_39926)); bool hot3_39929 = (less(X_39922, Value(0.0), 0) ? (less(d_39924, Value(0.0), 0) ? (k_39925 == 4.0) : (k_39925 == 0.0)) : (k_39925 == 0.0));
(void)({ const Value t83754 = p_39913; ({ const Value t83755[] = {(hot3_39929 ? TX(5224) : W6_39916), Value((truthy(Jmod(k_39925, 2.0)) ? 1.0 : 2.0)), add(X_39922, Value((c2_39927 * 27.0))), add(y_39923, Value((s2_39928 * 27.0))), add(X_39922, Value((c2_39927 * (truthy(Jmod(k_39925, 2.0)) ? 23.4 : 21.0)))), add(y_39923, Value((s2_39928 * (truthy(Jmod(k_39925, 2.0)) ? 23.4 : 21.0))))}; invoke(t83754, NM(195), SITE(54643), t83755, uint32_t(6)); }); });
}
} }
(void)({ const Value t83756 = p_39913; ({ const Value t83757[] = {(less(X_39922, Value(0.0), 0) ? (less(d_39924, Value(0.0), 0) ? TX(4765) : TX(4762)) : (less(d_39924, Value(0.0), 0) ? TX(3549) : TX(2393))), add(X_39922, Value((num(d_39924) * 11.0))), Value((num(y_39923) - 28.0)), Value(5.2), TX(5220), made(SHAPE(1040), {Value(20.0), Value(5.0)})}; invoke(t83756, NM(565), SITE(54644), t83757, uint32_t(6)); }); });
}
}
}
return undefined;
}
// live 3999
Value w5874(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39182 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value oilP2_39177 = c.fn->held_()[2]; const Value fuel2_39180 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value clamp50_39176 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6]; const Value SOFT7_39191 = c.fn->held_()[7];  Value p_40364 = c[0]; Value S37_40365 = c[1]; Value D9_40366 = c[2]; Value v_40367 = c[3]; 
Value t_40368 = get(v_40367, NM(93), SITE(55220)); Value N8_40369 = TX(4752); Value hub2_40370 = TX(5077); Value x_40371 = get(p_40364, NM(0), SITE(55221));
(void)({ const Value t84781 = listed({({ const Value t84777[] = {t_40368}; call(volt2_39182, undefined, t84777, uint32_t(1)); }), ({ const Value t84778[] = {t_40368}; call(water5_39179, undefined, t84778, uint32_t(1)); }), ({ const Value t84779[] = {t_40368}; call(oilP2_39177, undefined, t84779, uint32_t(1)); }), ({ const Value t84780[] = {t_40368, D9_40366}; call(fuel2_39180, undefined, t84780, uint32_t(2)); })}); ({ const Value t84782[] = {Value(function(w5875, "", 2, {clk2_39174, clamp50_39176, p_40364, N8_40369, self}, 2))}; invoke(t84781, NM(12), SITE(55222), t84782, uint32_t(1)); }); });
(void)({ const Value t84788 = listed({listed({TX(4829), ({ const Value t84783 = get(v_40367, NM(171), SITE(55223)); !truthy(t84783) ? t84783 : Value(!!truthy(get(t_40368, NM(2447), SITE(55224)))); })}), listed({TX(5103), ({ const Value t84784 = get(v_40367, NM(171), SITE(55225)); !truthy(t84784) ? t84784 : Value(!truthy(get(t_40368, NM(2178), SITE(55226)))); })}), listed({TX(5103), ({ const Value t84787 = ({ const Value t84785 = get(v_40367, NM(171), SITE(55227)); !truthy(t84785) ? t84785 : get(t_40368, NM(2178), SITE(55228)); }); !truthy(t84787) ? t84787 : Value(less(({ const Value t84786 = get(t_40368, NM(2421), SITE(55229)); truthy(t84786) ? t84786 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5103), Value(!!truthy(get(t_40368, NM(522), SITE(55230))))})}); ({ const Value t84789[] = {Value(function(w5876, "", 2, {p_40364}, 2))}; invoke(t84788, NM(12), SITE(55231), t84789, uint32_t(1)); }); });
(void)f5707(p_40364, get(v_40367, NM(867), SITE(55232)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t84790 = p_40364; ({ const Value t84791[] = {get(U2_39185, NM(86), SITE(55233)), Value(67.0), Value(33.0), Value(7.0), TX(5368), made(SHAPE(96), {Value(4.0)})}; invoke(t84790, NM(565), SITE(55234), t84791, uint32_t(6)); }); });
(void)({ Value t84794 = get(v_40367, NM(57), SITE(55235)); f5707(p_40364, t84794, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t84792 = v_40367; ({ const Value t84793[] = {TX(4787), TX(5215)}; invoke(t84792, NM(196), SITE(55236), t84793, uint32_t(2)); }); }), undefined, SOFT7_39191); });
for (Walk t84795(listed({listed({Value(67.0), ({ const Value t84797[] = {Value(((-110.0) + (2.75 * (num(({ const Value t84798[] = {Value((num(get(v_40367, NM(1739), SITE(55237))) / 1.609)), Value(0.0), Value(88.0)}; call(clamp50_39176, undefined, t84798, uint32_t(3)); })) - 5.0))))}; call(clk2_39174, undefined, t84797, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t84799 = p_40364; ({ const Value t84800[] = {S37_40365, get(v_40367, NM(28), SITE(55238))}; invoke(t84799, NM(1353), SITE(55239), t84800, uint32_t(2)); }); })})})); t84795.next();) { const Value t84796 = listOf(t84795.now()); Value X_40383 = element(t84796, 0.0); Value w_40384 = element(t84796, 1.0);
{
(void)({ const Value t84801 = p_40364; ({ const Value t84802[] = {X_40383, Value(6.0), w_40384, TX(4808), Value(55.0), Value(4.4), N8_40369, Value(0.0)}; invoke(t84801, NM(522), SITE(55240), t84802, uint32_t(8)); }); });
(void)({ const Value t84803 = p_40364; ({ const Value t84804[] = {X_40383, Value(6.0), add(w_40384, Value(M_PI)), TX(915), Value(17.0), Value(3.6), TX(4956), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84803, NM(522), SITE(55241), t84804, uint32_t(9)); }); });
(void)({ const Value t84805 = p_40364; ({ const Value t84806[] = {X_40383, Value(6.0), Value(10.5), hub2_40370}; invoke(t84805, NM(207), SITE(55242), t84806, uint32_t(4)); }); });
(void)({ const Value t84807 = p_40364; ({ const Value t84808[] = {X_40383, Value(6.0), Value(10.5), Value(0.8), TX(4788)}; invoke(t84807, NM(306), SITE(55243), t84808, uint32_t(5)); }); });
}
}
return undefined;
}
// Y 6331
Value w6034(const Call& c) { (void)c;     Value f3_41320 = c[0]; 
return Value((60.0 - (104.0 * num(f3_41320))));
}
// live 6693
Value w6083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41503 = c[0]; Value S37_41504 = c[1]; Value D9_41505 = c[2]; Value v_41506 = c[3]; 
(void)({ const Value t87901[] = {Value(36.0), Value(function(w6084, "", 2, {v_41506, S37_41504, p_41503, self}, 2))}; call(G.rowOf_198, undefined, t87901, uint32_t(2)); });
(void)({ const Value t87902 = p_41503; ({ const Value t87903[] = {get(v_41506, NM(867), SITE(57214)), Value(88.0), Value((-46.0)), Value(44.0), TX(5866), TX(5867), made(SHAPE(1027), {Value(3.0), Value(84.0)})}; invoke(t87902, NM(2440), SITE(57215), t87903, uint32_t(7)); }); });
(void)({ const Value t87904 = p_41503; ({ const Value t87905[] = {get(v_41506, NM(2441), SITE(57216)), Value(90.0), Value((-10.0)), Value(9.6), TX(5868)}; invoke(t87904, NM(60), SITE(57217), t87905, uint32_t(5)); }); });
(void)({ const Value t87906 = p_41503; ({ const Value t87907[] = {get(v_41506, NM(57), SITE(57218)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t87908 = v_41506; ({ const Value t87909[] = {TX(5869), TX(5870)}; invoke(t87908, NM(196), SITE(57219), t87909, uint32_t(2)); }); }), TX(5865), made(SHAPE(1026), {Value(40.0)})}; invoke(t87906, NM(2440), SITE(57220), t87907, uint32_t(7)); }); });
return undefined;
}
// Y 6762
Value w6090(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41529 = c[0]; Value r_41530 = c[1]; Value now3_41531 = c[2]; 
double a2_41532 = (({ double t88011 = (num(r_41530) - num(now3_41531)); (t88011 / num(get(S37_41529, NM(2454), SITE(57288)))); }) * 0.56);
return listed({Value(a2_41532), Value(((-78.0) * std::sin(num(({ const Value t88012[] = {Value(a2_41532), Value((-1.5)), Value(1.5)}; call(G.clamp3_167, undefined, t88012, uint32_t(3)); })))))});
}
// back 6851
Value w6101(const Call& c) { (void)c;     Value p_41573 = c[0]; Value S37_41574 = c[1]; Value D9_41575 = c[2]; 
(void)({ const Value t88125 = p_41573; ({ const Value t88126[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(5904), TX(5905), Value(21.0)}; invoke(t88125, NM(583), SITE(57365), t88126, uint32_t(8)); }); });
(void)({ const Value t88127 = p_41573; ({ const Value t88128[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(5906), Value(1.2)}; invoke(t88127, NM(204), SITE(57366), t88128, uint32_t(8)); }); });
for (Walk t88129(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t88129.next();) { const Value t88130 = listOf(t88129.now()); Value l_41578 = element(t88130, 0.0); Value w_41579 = element(t88130, 1.0);
{
(void)({ const Value t88131 = p_41573; ({ const Value t88132[] = {l_41578, Value((-72.0)), w_41579, Value(144.0), Value(9.0), TX(5907), TX(5908), Value(1.4)}; invoke(t88131, NM(204), SITE(57367), t88132, uint32_t(8)); }); });
(void)({ const Value t88133 = p_41573; ({ const Value t88134[] = {add(l_41578, Value(5.0)), Value((-67.0)), Value((num(w_41579) - 10.0)), Value(134.0), Value(14.0), ({ const Value t88135 = p_41573; ({ const Value t88136[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(5909), TX(5910), TX(5909)}; invoke(t88135, NM(1031), SITE(57368), t88136, uint32_t(7)); }); }), TX(5911)}; invoke(t88133, NM(204), SITE(57369), t88134, uint32_t(7)); }); });
(void)({ const Value t88137 = get(p_41573, NM(0), SITE(57370)); invoke(t88137, NM(54), SITE(57371), nullptr, uint32_t(0)); });
(void)({ const Value t88138 = get(p_41573, NM(0), SITE(57372)); invoke(t88138, NM(254), SITE(57373), nullptr, uint32_t(0)); });
(void)({ const double t88139 = 0.35; set(get(p_41573, NM(0), SITE(57374)), NM(151), Value(t88139), SITE(57375)); t88139; });
{ double y_41580 = (-66.0);
for (; (y_41580 < 67.0); (void)(y_41580 = (y_41580 + 2.4))) {
(void)({ const Value t88141 = p_41573; ({ const Value t88142[] = {l_41578, Value(y_41580), w_41579, Value(0.8), TX(2247)}; invoke(t88141, NM(227), SITE(57376), t88142, uint32_t(5)); }); });
} }
(void)({ const Value t88143 = get(p_41573, NM(0), SITE(57377)); invoke(t88143, NM(61), SITE(57378), nullptr, uint32_t(0)); });
}
}
double n3_41576 = ({ Value t88144 = get(S37_41574, NM(252), SITE(57379)); (num(t88144) / num(get(S37_41574, NM(2454), SITE(57380)))); }); double e_41577 = ((((108.0 / n3_41576) * num(get(p_41573, NM(107), SITE(57381)))) < 9.6) ? 2.0 : 1.0);
{ double i_41581 = 0.0;
for (; (i_41581 <= n3_41576); (void)(i_41581 = (i_41581 + e_41577))) {
(void)({ const Value t88146 = p_41573; ({ const Value t88147[] = {Value(toStr(Value(({ double t88149 = ({ double t88148 = i_41581; (t88148 * num(get(S37_41574, NM(2454), SITE(57382)))); }); (t88149 / num(get(S37_41574, NM(2435), SITE(57383)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_41581) / n3_41576))), Value(8.4), (({ double t88151 = ({ double t88150 = i_41581; (t88150 * num(get(S37_41574, NM(2454), SITE(57384)))); }); less(Value(t88151), get(S37_41574, NM(1067), SITE(57385)), 3); }) ? TX(5912) : TX(5913)), made(SHAPE(1095), {TX(5246), Value(700.0), TX(32)})}; invoke(t88146, NM(60), SITE(57386), t88147, uint32_t(6)); }); });
} }
(void)({ const Value t88152 = TX(5914); set(get(p_41573, NM(0), SITE(57387)), NM(131), t88152, SITE(57388)); t88152; });
(void)({ const double t88153 = 1.0; set(get(p_41573, NM(0), SITE(57389)), NM(135), Value(t88153), SITE(57390)); t88153; });
(void)({ const Value t88154 = get(p_41573, NM(0), SITE(57391)); ({ const Value t88155[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t88154, NM(332), SITE(57392), t88155, uint32_t(4)); }); });
(void)({ const Value t88156 = p_41573; ({ const Value t88157[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t88158 = get(S37_41574, NM(1067), SITE(57393)); (num(t88158) / num(get(S37_41574, NM(252), SITE(57394)))); })))), TX(5912)}; invoke(t88156, NM(227), SITE(57395), t88157, uint32_t(5)); }); });
return undefined;
}
// live 6931
Value w6109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41614 = c[0]; Value S37_41615 = c[1]; Value D9_41616 = c[2]; Value v_41617 = c[3]; 
Value x_41618 = get(p_41614, NM(0), SITE(57458));
(void)({ const Value t88252 = x_41618; invoke(t88252, NM(54), SITE(57459), nullptr, uint32_t(0)); });
(void)({ const Value t88253 = x_41618; invoke(t88253, NM(132), SITE(57460), nullptr, uint32_t(0)); });
(void)({ const Value t88254 = x_41618; ({ const Value t88255[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU3_166)}; invoke(t88254, NM(146), SITE(57461), t88255, uint32_t(5)); }); });
(void)({ const Value t88256 = x_41618; invoke(t88256, NM(254), SITE(57462), nullptr, uint32_t(0)); });
(void)({ const Value t88257 = p_41614; ({ const Value t88258[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t88259 = p_41614; ({ const Value t88260[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(4960), TX(5922), TX(5923), TX(5922), TX(4960)}; invoke(t88259, NM(1031), SITE(57463), t88260, uint32_t(9)); }); })}; invoke(t88257, NM(227), SITE(57464), t88258, uint32_t(5)); }); });
{ double q2_41620 = 0.0;
for (; ({ double t88263 = q2_41620; less(Value(t88263), add(get(S37_41615, NM(252), SITE(57466)), Value(1.0)), 2); }); (void)(q2_41620 = ({ double t88261 = q2_41620; (t88261 + (num(get(S37_41615, NM(2454), SITE(57465))) / 10.0)); }))) {
{
const Value t88266 = listOf(({ const Value t88264 = self; ({ const Value t88265[] = {S37_41615, Value(q2_41620), get(v_41617, NM(28), SITE(57467))}; invoke(t88264, NM(601), SITE(57468), t88265, uint32_t(3)); }); })); Value a2_41621 = element(t88266, 0.0); Value px3_41622 = element(t88266, 1.0);
if ((std::fabs(num(a2_41621)) > 1.45)) {
continue;
}
double c2_41623 = std::cos(num(a2_41621)); double i_41624 = Jround(({ double t88267 = q2_41620; (t88267 / (num(get(S37_41615, NM(2454), SITE(57469))) / 10.0)); })); bool red_41625 = ({ double t88268 = q2_41620; (t88268 >= (num(get(S37_41615, NM(1067), SITE(57470))) - 1.0)); }); double h4_41626 = ((Jmod(i_41624, 10.0) == 0.0) ? 14.0 : ((Jmod(i_41624, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t88269 = p_41614; ({ const Value t88270[] = {Value((num(px3_41622) - (1.2 * c2_41623))), Value((-34.0)), Value((2.4 * c2_41623)), Value(h4_41626), (red_41625 ? TX(4898) : TX(5924))}; invoke(t88269, NM(227), SITE(57471), t88270, uint32_t(5)); }); });
if ((Jmod(i_41624, 10.0) == 0.0)) {
{
(void)({ const Value t88271 = x_41618; invoke(t88271, NM(54), SITE(57472), nullptr, uint32_t(0)); });
(void)({ const Value t88272 = x_41618; ({ const Value t88273[] = {px3_41622, Value(7.0)}; invoke(t88272, NM(153), SITE(57473), t88273, uint32_t(2)); }); });
(void)({ const Value t88274 = x_41618; ({ const Value t88275[] = {Value((Jmax(0.25, c2_41623) * (1.0 + (0.12 * c2_41623)))), Value((1.0 + (0.12 * c2_41623)))}; invoke(t88274, NM(128), SITE(57474), t88275, uint32_t(2)); }); });
(void)({ const Value t88276 = p_41614; ({ const Value t88277[] = {Value(({ double t88278 = q2_41620; (t88278 / num(get(S37_41615, NM(2435), SITE(57475)))); })), Value(0.0), Value(0.0), Value(30.0), (red_41625 ? TX(4898) : TX(5924)), ({ Obj* t88279 = object(2); copyInto(t88279, G.AIR2_194); t88279->put(NM(2402), Value(44.0)); Value{t88279}; })}; invoke(t88276, NM(2432), SITE(57476), t88277, uint32_t(6)); }); });
(void)({ const Value t88280 = x_41618; invoke(t88280, NM(61), SITE(57477), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_41619 = ({ const Value t88281 = x_41618; ({ const Value t88282[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t88281, NM(236), SITE(57478), t88282, uint32_t(6)); }); });
(void)({ const Value t88283 = g_41619; ({ const Value t88284[] = {Value(0.0), TX(5925)}; invoke(t88283, NM(226), SITE(57479), t88284, uint32_t(2)); }); });
(void)({ const Value t88285 = g_41619; ({ const Value t88286[] = {Value(0.45), TX(5926)}; invoke(t88285, NM(226), SITE(57480), t88286, uint32_t(2)); }); });
(void)({ const Value t88287 = g_41619; ({ const Value t88288[] = {Value(1.0), TX(3825)}; invoke(t88287, NM(226), SITE(57481), t88288, uint32_t(2)); }); });
(void)({ const Value t88289 = g_41619; set(x_41618, NM(49), t88289, SITE(57482)); t88289; });
(void)({ const Value t88290 = x_41618; ({ const Value t88291[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t88290, NM(235), SITE(57483), t88291, uint32_t(4)); }); });
(void)({ const Value t88292 = x_41618; invoke(t88292, NM(61), SITE(57484), nullptr, uint32_t(0)); });
(void)({ const Value t88293 = p_41614; ({ const Value t88294[] = {TX(4833), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t88293, NM(195), SITE(57485), t88294, uint32_t(6)); }); });
(void)({ const Value t88295 = p_41614; ({ const Value t88296[] = {TX(4833), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t88295, NM(195), SITE(57486), t88296, uint32_t(6)); }); });
(void)({ const Value t88297 = p_41614; ({ const Value t88298[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5115)}; invoke(t88297, NM(204), SITE(57487), t88298, uint32_t(6)); }); });
(void)({ const Value t88299 = p_41614; ({ const Value t88300[] = {get(v_41617, NM(867), SITE(57488)), Value(66.0), Value((-17.0)), Value(20.0), TX(5924), ({ Obj* t88301 = object(2); copyInto(t88301, G.AIR2_194); t88301->put(NM(2402), Value(50.0)); Value{t88301}; })}; invoke(t88299, NM(2432), SITE(57489), t88300, uint32_t(6)); }); });
(void)({ const Value t88302 = p_41614; ({ const Value t88303[] = {get(v_41617, NM(2441), SITE(57490)), Value(66.0), Value(6.0), Value(8.4), TX(5921), made(SHAPE(1026), {Value(40.0)})}; invoke(t88302, NM(60), SITE(57491), t88303, uint32_t(6)); }); });
(void)({ const Value t88304 = p_41614; ({ const Value t88305[] = {get(v_41617, NM(57), SITE(57492)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t88306 = v_41617; ({ const Value t88307[] = {TX(5927), TX(5928)}; invoke(t88306, NM(196), SITE(57493), t88307, uint32_t(2)); }); }), ({ Obj* t88308 = object(1); copyInto(t88308, G.AIR2_194); Value{t88308}; })}; invoke(t88304, NM(2432), SITE(57494), t88305, uint32_t(6)); }); });
return undefined;
}
// row 8649
Value w6182(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41972 = c[0]; 
bool was_41973 = G.up_303;
(void)(G.up_303 = true);
(void)({ const Value t88988 = global(NM(282), SITE(58061)); ({ const Value t88989[] = {Value(true)}; invoke(t88988, NM(603), SITE(58062), t88989, uint32_t(1)); }); });
{ Finally fin_88990([&] {
(void)(G.up_303 = was_41973);
(void)({ const Value t88991 = global(NM(282), SITE(58063)); ({ const Value t88992[] = {Value(was_41973)}; invoke(t88991, NM(603), SITE(58064), t88992, uint32_t(1)); }); });
});
{
return call(f3_41972, undefined, nullptr, uint32_t(0));
}
}
}
// pane 9382
Value w6245(const Call& c) { Globals& G = *now_; (void)c;     Value K_42202 = c[0]; Value h4_42203 = c[1]; 
return ({ const Value t89365 = K_42202; ({ const Value t89366[] = {({ const Value t89367 = K_42202; ({ const Value t89368[] = {({ const Value t89369 = K_42202; ({ const Value t89370[] = {({ const Value t89371 = get(K_42202, NM(190), SITE(58400)); ({ const Value t89372[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t89371, NM(229), SITE(58401), t89372, uint32_t(1)); }); }), get(get(K_42202, NM(190), SITE(58402)), NM(62), SITE(58403)), Value(0.3)}; invoke(t89369, NM(189), SITE(58404), t89370, uint32_t(3)); }); }), G.WARM4_330, Value((0.92 * num(({ const Value t89373 = get(K_42202, NM(190), SITE(58405)); ({ const Value t89374[] = {h4_42203, Value(Jmod((num(h4_42203) * 7.31), 1.0))}; invoke(t89373, NM(231), SITE(58406), t89374, uint32_t(2)); }); }))))}; invoke(t89367, NM(189), SITE(58407), t89368, uint32_t(3)); }); })}; invoke(t89365, NM(188), SITE(58408), t89366, uint32_t(1)); }); });
}
// hallig 9623
Value w6256(const Call& c) { Globals& G = *now_; (void)c;     Value K_42352 = c[0]; Value i_42353 = c[1]; Value T4_42354 = c[2]; 
const Value t89868 = T4_42354; needObject(t89868); Value r_42355 = get(t89868, NM(97), SITE(58713)); double m3_42356 = Jmax(num(get(T4_42354, NM(191), SITE(58714))), 0.3); Value y_42357 = ({ const Value t89869 = K_42352; ({ const Value t89870[] = {Value(0.0), get(i_42353, NM(74), SITE(58715))}; invoke(t89869, NM(261), SITE(58716), t89870, uint32_t(2)); }); }); Value P14_42358 = ({ const Value t89871[] = {K_42352, get(T4_42354, NM(76), SITE(58717)), y_42357, Value(m3_42356), get(T4_42354, NM(195), SITE(58718))}; call(G.pen_333, undefined, t89871, uint32_t(5)); });
(void)({ const double t89872 = 0.8; set(get(K_42352, NM(99), SITE(58719)), NM(135), Value(t89872), SITE(58720)); t89872; });
(void)({ const Value t89873 = P14_42358; ({ const Value t89874[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t89875 = K_42352; ({ const Value t89876[] = {({ const Value t89877 = K_42352; ({ const Value t89878[] = {get(i_42353, NM(74), SITE(58721)), ({ const Value t89879 = K_42352; ({ const Value t89880[] = {({ const Value t89881 = get(K_42352, NM(190), SITE(58722)); ({ const Value t89882[] = {listed({Value(98.0), Value(120.0), Value(66.0)})}; invoke(t89881, NM(229), SITE(58723), t89882, uint32_t(1)); }); })}; invoke(t89879, NM(245), SITE(58724), t89880, uint32_t(1)); }); })}; invoke(t89877, NM(248), SITE(58725), t89878, uint32_t(2)); }); })}; invoke(t89875, NM(188), SITE(58726), t89876, uint32_t(1)); }); })}; invoke(t89873, NM(203), SITE(58727), t89874, uint32_t(2)); }); });
{ double e_42359 = 0.0;
for (; (e_42359 < 4.0); (e_42359 = (e_42359 + 1.0))) {
{
double a2_42360 = ((-23.0) + (e_42359 * 12.4)); double w_42361 = (8.0 + (3.0 * num(({ const Value t89884[] = {Value(e_42359)}; call(r_42355, undefined, t89884, uint32_t(1)); }))));
(void)({ const Value t89885 = P14_42358; ({ const Value t89886[] = {Value(a2_42360), Value(6.6), Value(w_42361), Value(4.0), ({ const Value t89887 = T4_42354; ({ const Value t89888[] = {(less(({ const Value t89889[] = {Value((e_42359 + 9.0))}; call(r_42355, undefined, t89889, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t89887, NM(197), SITE(58728), t89888, uint32_t(1)); }); })}; invoke(t89885, NM(204), SITE(58729), t89886, uint32_t(5)); }); });
(void)({ const Value t89890 = P14_42358; ({ const Value t89891[] = {listed({listed({Value((a2_42360 - 0.8)), Value(10.4)}), listed({Value((a2_42360 + 2.0)), Value(16.0)}), listed({Value(((a2_42360 + w_42361) - 2.0)), Value(16.0)}), listed({Value(((a2_42360 + w_42361) + 0.8)), Value(10.4)})}), ({ const Value t89892 = T4_42354; ({ const Value t89893[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t89892, NM(197), SITE(58730), t89893, uint32_t(1)); }); })}; invoke(t89890, NM(203), SITE(58731), t89891, uint32_t(2)); }); });
}
} }
(void)({ Value t89897 = get(K_42352, NM(99), SITE(58733)); ({ const Value t89896 = ({ const Value t89894 = T4_42354; ({ const Value t89895[] = {listed({Value(64.0), Value(84.0), Value(58.0)})}; invoke(t89894, NM(197), SITE(58732), t89895, uint32_t(1)); }); }); set(t89897, NM(49), t89896, SITE(58734)); t89896; }); });
(void)({ const Value t89898 = get(K_42352, NM(99), SITE(58735)); invoke(t89898, NM(132), SITE(58736), nullptr, uint32_t(0)); });
(void)({ const Value t89899 = get(K_42352, NM(99), SITE(58737)); ({ const Value t89900[] = {({ const Value t89901 = P14_42358; ({ const Value t89902[] = {Value(30.0)}; invoke(t89901, NM(76), SITE(58738), t89902, uint32_t(1)); }); }), ({ const Value t89903 = P14_42358; ({ const Value t89904[] = {Value(9.6)}; invoke(t89903, NM(198), SITE(58739), t89904, uint32_t(1)); }); }), Value((3.6 * m3_42356)), Value(0.0), Value(G.TAU9_328)}; invoke(t89899, NM(146), SITE(58740), t89900, uint32_t(5)); }); });
(void)({ const Value t89905 = get(K_42352, NM(99), SITE(58741)); invoke(t89905, NM(134), SITE(58742), nullptr, uint32_t(0)); });
if (less(get(get(K_42352, NM(190), SITE(58743)), NM(179), SITE(58744)), Value(0.01), 1)) {
{
(void)({ Value t89909 = get(K_42352, NM(99), SITE(58746)); ({ const Value t89908 = ({ const Value t89906 = T4_42354; ({ const Value t89907[] = {Value(0.9)}; invoke(t89906, NM(180), SITE(58745), t89907, uint32_t(1)); }); }); set(t89909, NM(49), t89908, SITE(58747)); t89908; }); });
for (Walk t89910(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t89910.next();) { Value a2_42362 = t89910.now();
(void)({ const Value t89911 = get(K_42352, NM(99), SITE(58748)); ({ const Value t89912[] = {({ const Value t89913 = P14_42358; ({ const Value t89914[] = {a2_42362}; invoke(t89913, NM(76), SITE(58749), t89914, uint32_t(1)); }); }), ({ const Value t89915 = P14_42358; ({ const Value t89916[] = {Value(9.4)}; invoke(t89915, NM(198), SITE(58750), t89916, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t89911, NM(235), SITE(58751), t89912, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 10069
Value w6304(const Call& c) { (void)c;     Value __42627 = c[0]; Value e_42628 = c[1]; 
return listed({Value((14.0 + (num(e_42628) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// function 10534
Value w6342(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_42805 = c.fn->held_()[0];  Value K_42806 = c[0]; Value n3_42807 = c[1]; Value z_42808 = c[2]; Value i0_42809 = c[3]; Value N8_42810 = c[4]; Value x02_42811 = c[5]; Value dx_42812 = c[6]; Value SP_42813 = c[7]; Value Y_42814 = c[8]; 
(void)({ const Value t90962[] = {K_42806, n3_42807, z_42808, i0_42809, N8_42810, x02_42811, dx_42812, SP_42813, Y_42814}; call(first3_42805, undefined, t90962, uint32_t(9)); });
Value A3_42815 = ({ Value t90963 = get(K_42806, NM(344), SITE(59394)); element(t90963, get(K_42806, NM(345), SITE(59395))); }); Value B8_42816 = ({ Value t90964 = get(K_42806, NM(344), SITE(59396)); element(t90964, get(K_42806, NM(347), SITE(59397))); });
if (!truthy(({ const Value t90967 = ({ const Value t90966 = ({ const Value t90965 = get(A3_42815, NM(2475), SITE(59398)); truthy(t90965) ? t90965 : get(B8_42816, NM(2475), SITE(59399)); }); truthy(t90966) ? t90966 : get(A3_42815, NM(2476), SITE(59400)); }); truthy(t90967) ? t90967 : get(B8_42816, NM(2476), SITE(59401)); }))) {
return undefined;
}
Value q2_42817 = Value(function(w6343, "q2", 1, {}, 2));
if (truthy(({ const Value t90968 = get(A3_42815, NM(2476), SITE(59402)); truthy(t90968) ? t90968 : get(B8_42816, NM(2476), SITE(59403)); }))) {
{
if ((equal(z_42808, Value(480.0)) || equal(z_42808, Value(260.0)))) {
(void)f123(K_42806, made(SHAPE(1113), {Value((equal(z_42808, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w6344, "sure", 1, {K_42806, z_42808}, 2)), add(Value(90.0), z_42808), Value(112.0), Value(true), Value(function(w6345, "has", 1, {}, 2)), G.blocks_391}));
}
if ((!truthy(get(A3_42815, NM(2475), SITE(59404))) && !truthy(get(B8_42816, NM(2475), SITE(59405))))) {
return undefined;
}
}
}
if ((equal(z_42808, Value(900.0)) || equal(z_42808, Value(480.0)))) {
(void)f123(K_42806, made(SHAPE(1113), {Value((equal(z_42808, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w6346, "sure", 1, {K_42806, z_42808}, 2)), add(Value(90.0), z_42808), Value(112.0), Value(true), q2_42817, G.blocks_391}));
}
if (equal(z_42808, Value(150.0))) {
(void)f123(K_42806, made(SHAPE(407), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_42817, G.oldfront_390}));
}
if (equal(z_42808, Value(53.0))) {
(void)f123(K_42806, made(SHAPE(1114), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_42817, G.promenade_392}));
}
return undefined;
}
// peakcable 11413
Value w6405(const Call& c) { Globals& G = *now_; (void)c;     Value K_43236 = c[0]; Value i_43237 = c[1]; Value T4_43238 = c[2]; 
Value P14_43239 = f89(K_43236, T4_43238, made(SHAPE(171), {Value((less(({ const Value t92050 = T4_43238; ({ const Value t92051[] = {Value(1.0)}; invoke(t92050, NM(97), SITE(60140), t92051, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_43240 = (215.0 + (60.0 * num(({ const Value t92052 = T4_43238; ({ const Value t92053[] = {Value(2.0)}; invoke(t92052, NM(97), SITE(60141), t92053, uint32_t(1)); }); })))); double W6_43241 = 230.0; double peak3_43242 = 330.0; Value l_43245 = Value(array());
{ double a3_43259 = (peak3_43242 - W6_43241);
for (; (a3_43259 <= ((peak3_43242 + W6_43241) + 0.1)); (void)(a3_43259 = (a3_43259 + (W6_43241 / 20.0)))) {
(void)({ const Value t92055 = l_43245; ({ const Value t92056[] = {listed({Value(a3_43259), Value(f6407(a3_43259, peak3_43242, W6_43241, h4_43240, i_43237, K_43236, P14_43239))})}; invoke(t92055, NM(5), SITE(60142), t92056, uint32_t(1)); }); });
} }
Value foot7_43246 = Value(array());
{ double a3_43260 = (peak3_43242 + W6_43241);
for (; (a3_43260 >= ((peak3_43242 - W6_43241) - 0.1)); (void)(a3_43260 = (a3_43260 - (W6_43241 / 6.0)))) {
(void)({ const Value t92058 = foot7_43246; ({ const Value t92059[] = {listed({Value(a3_43260), Value((f6406(Value(a3_43260), K_43236, i_43237, P14_43239) - 2.0))})}; invoke(t92058, NM(5), SITE(60143), t92059, uint32_t(1)); }); });
} }
(void)({ const Value t92060 = P14_43239; ({ const Value t92061[] = {({ Arr* t92062 = array(2); spread(t92062, l_43245); spread(t92062, foot7_43246); Value{t92062}; }), ({ const Value t92063 = K_43236; ({ const Value t92064[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t92063, NM(245), SITE(60144), t92064, uint32_t(2)); }); })}; invoke(t92060, NM(203), SITE(60145), t92061, uint32_t(2)); }); });
(void)({ const Value t92065 = P14_43239; ({ const Value t92066[] = {({ Arr* t92067 = array(5); t92067->push(listed({Value(peak3_43242), Value(f6407(peak3_43242, peak3_43242, W6_43241, h4_43240, i_43237, K_43236, P14_43239))})); spread(t92067, ({ const Value t92068 = l_43245; ({ const Value t92069[] = {Value(function(w6408, "", 1, {Value(peak3_43242)}, 2))}; invoke(t92068, NM(4), SITE(60146), t92069, uint32_t(1)); }); })); t92067->push(listed({Value((peak3_43242 + W6_43241)), Value((f6406(Value((peak3_43242 + W6_43241)), K_43236, i_43237, P14_43239) - 1.0))})); t92067->push(listed({Value((peak3_43242 + 60.0)), Value((f6406(Value((peak3_43242 + 60.0)), K_43236, i_43237, P14_43239) - 1.0))})); t92067->push(listed({Value((peak3_43242 + 26.0)), Value((h4_43240 * 0.5))})); Value{t92067}; }), Value(0.16)}; invoke(t92065, NM(210), SITE(60147), t92066, uint32_t(2)); }); });
Value v_43247 = Value(array());
{ double e_43262 = 0.0;
for (; (e_43262 < 16.0); (e_43262 = (e_43262 + 1.0))) {
{
double a3_43263 = (peak3_43242 + (((num(({ const Value t92071 = T4_43238; ({ const Value t92072[] = {Value(3.0), Value(e_43262)}; invoke(t92071, NM(97), SITE(60148), t92072, uint32_t(2)); }); })) - 0.5) * W6_43241) * 1.5)); double b_43264 = ({ double t92075 = f6407(a3_43263, peak3_43242, W6_43241, h4_43240, i_43237, K_43236, P14_43239); (t92075 * (0.35 + (0.6 * num(({ const Value t92073 = T4_43238; ({ const Value t92074[] = {Value(4.0), Value(e_43262)}; invoke(t92073, NM(97), SITE(60149), t92074, uint32_t(2)); }); }))))); });
if ((b_43264 > (f6406(Value(a3_43263), K_43236, i_43237, P14_43239) + 20.0))) {
(void)({ const Value t92076 = v_43247; ({ const Value t92077[] = {listed({listed({Value(a3_43263), Value(b_43264)}), listed({Value((a3_43263 + 2.0)), Value((b_43264 - 9.0))}), listed({Value((a3_43263 + (6.0 * (num(({ const Value t92078 = T4_43238; ({ const Value t92079[] = {Value(5.0), Value(e_43262)}; invoke(t92078, NM(97), SITE(60150), t92079, uint32_t(2)); }); })) - 0.3)))), Value((b_43264 - 20.0))})})}; invoke(t92076, NM(5), SITE(60151), t92077, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92080 = P14_43239; ({ const Value t92081[] = {v_43247, ({ const Value t92082 = K_43236; ({ const Value t92083[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t92082, NM(188), SITE(60152), t92083, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_43239, NM(191), SITE(60153))))))}; invoke(t92080, NM(205), SITE(60154), t92081, uint32_t(3)); }); });
if (less(get(K_43236, NM(300), SITE(60155)), Value(0.3), 1)) {
(void)({ const Value t92084[] = {K_43236, P14_43239, ({ const Value t92085 = l_43245; ({ const Value t92086[] = {Value(function(w6409, "", 1, {K_43236, i_43237, P14_43239}, 2))}; invoke(t92085, NM(4), SITE(60156), t92086, uint32_t(1)); }); }), Value(function(w6410, "", 1, {T4_43238, K_43236, i_43237, P14_43239}, 2))}; call(G.cap_422, undefined, t92084, uint32_t(4)); });
}
{ double e_43267 = 0.0;
for (; (e_43267 < 22.0); (e_43267 = (e_43267 + 1.0))) {
{
double a3_43268 = ((peak3_43242 - W6_43241) + (((2.0 * W6_43241) * ({ double t92090 = e_43267; (t92090 + (0.8 * num(({ const Value t92088 = T4_43238; ({ const Value t92089[] = {Value(6.0), Value(e_43267)}; invoke(t92088, NM(97), SITE(60157), t92089, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t92091 = P14_43239; ({ const Value t92092[] = {Value(a3_43268), Value(({ double t92097 = (f6406(Value(a3_43268), K_43236, i_43237, P14_43239) - 0.5); (t92097 + ({ double t92096 = (({ double t92093 = f6407(a3_43268, peak3_43242, W6_43241, h4_43240, i_43237, K_43236, P14_43239); (t92093 - f6406(Value(a3_43268), K_43236, i_43237, P14_43239)); }) * 0.12); (t92096 * num(({ const Value t92094 = T4_43238; ({ const Value t92095[] = {Value(7.0), Value(e_43267)}; invoke(t92094, NM(97), SITE(60158), t92095, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t92098 = T4_43238; ({ const Value t92099[] = {Value(8.0), Value(e_43267)}; invoke(t92098, NM(97), SITE(60159), t92099, uint32_t(2)); }); }))))), TX(90), Value(e_43267)}; invoke(t92091, NM(221), SITE(60160), t92092, uint32_t(5)); }); });
}
} }
double mast4_43248 = 178.0; double top2_43249 = (h4_43240 - 1.0); Value a0_43250 = listed({Value(6.0), Value(8.0)}); Value a1_43251 = listed({Value(mast4_43248), Value((f6407(mast4_43248, peak3_43242, W6_43241, h4_43240, i_43237, K_43236, P14_43239) + 26.0))}); Value a2_43252 = listed({Value((peak3_43242 - 10.0)), Value((top2_43249 + 6.0))});
(void)({ const Value t92100 = P14_43239; ({ const Value t92101[] = {Value((peak3_43242 - 14.0)), Value((h4_43240 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t92100, NM(204), SITE(60161), t92101, uint32_t(5)); }); });
(void)({ const Value t92102 = P14_43239; ({ const Value t92103[] = {listed({listed({Value((peak3_43242 - 16.0)), Value((h4_43240 + 2.0))}), listed({Value((peak3_43242 - 14.0)), Value((h4_43240 + 7.0))}), listed({Value((peak3_43242 + 14.0)), Value((h4_43240 + 4.5))}), listed({Value((peak3_43242 + 17.0)), Value((h4_43240 + 1.5))})}), ({ const Value t92104 = P14_43239; ({ const Value t92105[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t92104, NM(209), SITE(60162), t92105, uint32_t(1)); }); })}; invoke(t92102, NM(203), SITE(60163), t92103, uint32_t(2)); }); });
(void)({ const Value t92106 = P14_43239; ({ const Value t92107[] = {Value((peak3_43242 - 10.0)), Value((h4_43240 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_43237, NM(72), SITE(60164)), made(SHAPE(408), {Value(1.0)})}; invoke(t92106, NM(214), SITE(60165), t92107, uint32_t(10)); }); });
(void)({ const Value t92108 = P14_43239; ({ const Value t92109[] = {listed({listed({Value((mast4_43248 - 4.0)), Value((f6407(mast4_43248, peak3_43242, W6_43241, h4_43240, i_43237, K_43236, P14_43239) - 4.0))}), listed({Value((mast4_43248 - 1.2)), element(a1_43251, 1.0)}), listed({Value((mast4_43248 + 1.2)), element(a1_43251, 1.0)}), listed({Value((mast4_43248 + 4.0)), Value((f6407(mast4_43248, peak3_43242, W6_43241, h4_43240, i_43237, K_43236, P14_43239) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t92108, NM(203), SITE(60166), t92109, uint32_t(2)); }); });
(void)({ const Value t92110 = P14_43239; ({ const Value t92111[] = {listed({listed({listed({Value((mast4_43248 - 5.0)), element(a1_43251, 1.0)}), listed({Value((mast4_43248 + 5.0)), element(a1_43251, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_43239, NM(191), SITE(60167))))))}; invoke(t92110, NM(205), SITE(60168), t92111, uint32_t(3)); }); });
for (Walk t92112(listed({Value(0.0), Value(2.4)})); t92112.next();) { Value o_43274 = t92112.now();
{
Value q2_43275 = Value(array());
{ double e_43276 = 0.0;
for (; (e_43276 <= 26.0); (e_43276 = (e_43276 + 1.0))) {
{
const Value t92114 = listOf(f6412((e_43276 / 26.0), a0_43250, a1_43251, a2_43252)); Value a3_43277 = element(t92114, 0.0); Value b_43278 = element(t92114, 1.0);
(void)({ const Value t92115 = q2_43275; ({ const Value t92116[] = {listed({a3_43277, Value((num(b_43278) - num(o_43274)))})}; invoke(t92115, NM(5), SITE(60169), t92116, uint32_t(1)); }); });
}
} }
(void)({ const Value t92117 = P14_43239; ({ const Value t92118[] = {listed({q2_43275}), get(P14_43239, NM(196), SITE(60170)), Value(0.7)}; invoke(t92117, NM(205), SITE(60171), t92118, uint32_t(3)); }); });
}
}
double u_43255 = ((1.0 - std::cos(num(({ double t92119 = (num(get(K_43236, NM(94), SITE(60172))) / 42.0); add(Value(t92119), get(i_43237, NM(72), SITE(60173))); })))) / 2.0);
if (less(get(get(K_43236, NM(190), SITE(60174)), NM(321), SITE(60175)), Value((-5.0)), 1)) {
for (Walk t92120(listed({listed({Value(u_43255), Value(0.0)}), listed({Value((1.0 - u_43255)), Value(2.4)})})); t92120.next();) { const Value t92121 = listOf(t92120.now()); Value q2_43279 = element(t92121, 0.0); Value o_43280 = element(t92121, 1.0);
{
const Value t92122 = listOf(f6412((0.03 + (0.94 * num(q2_43279))), a0_43250, a1_43251, a2_43252)); Value a3_43281 = element(t92122, 0.0); Value b_43282 = element(t92122, 1.0); double s2_43283 = Jmax(1.0, (1.5 / num(get(P14_43239, NM(191), SITE(60176)))));
(void)({ const Value t92123 = P14_43239; ({ const Value t92124[] = {listed({listed({listed({a3_43281, Value((num(b_43282) - num(o_43280)))}), listed({a3_43281, Value(((num(b_43282) - num(o_43280)) - (3.4 * s2_43283)))})})}), get(P14_43239, NM(196), SITE(60177)), Value(0.8)}; invoke(t92123, NM(205), SITE(60178), t92124, uint32_t(3)); }); });
(void)({ const Value t92125 = P14_43239; ({ const Value t92126[] = {Value((num(a3_43281) - (3.0 * s2_43283))), Value(((num(b_43282) - num(o_43280)) - (6.4 * s2_43283))), Value((6.0 * s2_43283)), Value((3.2 * s2_43283)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t92125, NM(204), SITE(60179), t92126, uint32_t(5)); }); });
(void)({ Value t92129 = get(P14_43239, NM(99), SITE(60180)); ({ const Value t92128 = ({ const Value t92127[] = {K_43236, Value(0.8)}; call(G.css__423, undefined, t92127, uint32_t(2)); }); set(t92129, NM(49), t92128, SITE(60181)); t92128; }); });
(void)({ const Value t92130 = get(P14_43239, NM(99), SITE(60182)); ({ const Value t92131[] = {Value(({ Value t92136 = ({ const Value t92132 = P14_43239; ({ const Value t92133[] = {Value((num(a3_43281) - (2.5 * s2_43283)))}; invoke(t92132, NM(76), SITE(60183), t92133, uint32_t(1)); }); }); Jmin(num(t92136), num(({ const Value t92134 = P14_43239; ({ const Value t92135[] = {add(a3_43281, Value((2.5 * s2_43283)))}; invoke(t92134, NM(76), SITE(60184), t92135, uint32_t(1)); }); }))); })), ({ const Value t92137 = P14_43239; ({ const Value t92138[] = {Value(((num(b_43282) - num(o_43280)) - (3.7 * s2_43283)))}; invoke(t92137, NM(198), SITE(60185), t92138, uint32_t(1)); }); }), Value(((5.0 * s2_43283) * num(get(P14_43239, NM(191), SITE(60186))))), Value(((1.3 * s2_43283) * num(get(P14_43239, NM(191), SITE(60187)))))}; invoke(t92130, NM(235), SITE(60188), t92131, uint32_t(4)); }); });
}
}
}
(void)({ const Value t92139 = P14_43239; ({ const Value t92140[] = {Value((-20.0)), Value((f6406(Value((-20.0)), K_43236, i_43237, P14_43239) - 2.0)), Value(28.0), Value((11.0 - f6406(Value((-20.0)), K_43236, i_43237, P14_43239))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t92139, NM(204), SITE(60189), t92140, uint32_t(5)); }); });
(void)({ const Value t92141 = P14_43239; ({ const Value t92142[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t92143 = P14_43239; ({ const Value t92144[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t92143, NM(209), SITE(60190), t92144, uint32_t(1)); }); })}; invoke(t92141, NM(203), SITE(60191), t92142, uint32_t(2)); }); });
(void)({ const Value t92145 = P14_43239; ({ const Value t92146[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_43237, NM(72), SITE(60192)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t92145, NM(214), SITE(60193), t92146, uint32_t(10)); }); });
(void)({ const Value t92147 = P14_43239; ({ const Value t92148[] = {Value(3.4), Value((f6406(Value(4.0), K_43236, i_43237, P14_43239) - 1.0)), Value(2.0), Value((3.0 - (f6406(Value(4.0), K_43236, i_43237, P14_43239) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t92147, NM(204), SITE(60194), t92148, uint32_t(5)); }); });
return undefined;
}
// side7 12795
Value f6489(double d_43857, Value l_43851, Value a2_43846, Value w_43847) { 
return ({ const Value t94082 = l_43851; ({ const Value t94083[] = {Value(function(w6490, "", 1, {a2_43846, Value(d_43857), w_43847}, 2))}; invoke(t94082, NM(41), SITE(61671), t94083, uint32_t(1)); }); });
}
// avenue 14223
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value K_44748 = c[0]; Value l_44749 = c[1]; Value T4_44750 = c[2]; 
const Value t96686 = K_44748; needObject(t96686); Value c2_44751 = get(t96686, NM(99), SITE(63194)); Value css11_44752 = get(t96686, NM(188), SITE(63195)); Value mixc12_44753 = get(t96686, NM(189), SITE(63196)); Value L2_44754 = get(t96686, NM(190), SITE(63197)); const Value t96687 = T4_44750; needObject(t96687); Value m3_44755 = get(t96687, NM(191), SITE(63198)); bool naked_44756 = less(get(K_44748, NM(240), SITE(63199)), Value(0.5), 1);
for (Walk t96688(l_44749); t96688.next();) { Value p_44757 = t96688.now();
{
double h4_44758 = ((13.0 + (4.0 * num(get(p_44757, NM(155), SITE(63200))))) * num(m3_44755)); Value sh2_44759 = ({ Value t96690 = get(get(K_44748, NM(239), SITE(63201)), NM(40), SITE(63202)); element(t96690, double(i32(({ double t96689 = (num(get(p_44757, NM(78), SITE(63203))) * 5.0); (t96689 + double(i32((num(get(p_44757, NM(155), SITE(63204))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_44756) {
{
(void)({ const Value t96697 = ({ const Value t96691[] = {({ const Value t96692[] = {({ const Value t96693 = K_44748; ({ const Value t96694[] = {get(T4_44750, NM(74), SITE(63205)), ({ const Value t96695 = L2_44754; ({ const Value t96696[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t96695, NM(229), SITE(63206), t96696, uint32_t(1)); }); })}; invoke(t96693, NM(248), SITE(63207), t96694, uint32_t(2)); }); }), get(L2_44754, NM(62), SITE(63208)), Value((0.4 * (1.0 - num(get(L2_44754, NM(223), SITE(63209))))))}; call(mixc12_44753, undefined, t96692, uint32_t(3)); })}; call(css11_44752, undefined, t96691, uint32_t(1)); }); set(c2_44751, NM(131), t96697, SITE(63210)); t96697; });
(void)({ const Value t96698 = TX(70); set(c2_44751, NM(130), t96698, SITE(63211)); t96698; });
for (Walk t96699(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t96699.next();) { const Value t96700 = listOf(t96699.now()); Value lo_44762 = element(t96700, 0.0); Value hi_44763 = element(t96700, 1.0); Value thick_44764 = element(t96700, 2.0);
{
(void)({ const Value t96701 = c2_44751; invoke(t96701, NM(132), SITE(63212), nullptr, uint32_t(0)); });
for (Walk t96702(({ Value t96704 = get(get(K_44748, NM(239), SITE(63213)), NM(240), SITE(63214)); element(t96704, Jmod((Jmod(num(get(p_44757, NM(78), SITE(63215))), 6.0) + 6.0), 6.0)); })); t96702.next();) { const Value t96703 = listOf(t96702.now()); Value a2_44765 = element(t96703, 0.0); Value b_44766 = element(t96703, 1.0); Value e_44767 = element(t96703, 2.0); Value g_44768 = element(t96703, 3.0); Value deep4_44769 = element(t96703, 4.0);
if ((less(deep4_44769, lo_44762, 3) && less(deep4_44769, hi_44763, 2))) {
{
(void)({ const Value t96705 = c2_44751; ({ const Value t96706[] = {({ Value t96707 = get(p_44757, NM(0), SITE(63216)); add(t96707, Value((num(a2_44765) * h4_44758))); }), Value(({ Value t96708 = get(p_44757, NM(33), SITE(63217)); (num(t96708) - (num(b_44766) * h4_44758)); }))}; invoke(t96705, NM(139), SITE(63218), t96706, uint32_t(2)); }); });
(void)({ const Value t96709 = c2_44751; ({ const Value t96710[] = {({ Value t96711 = get(p_44757, NM(0), SITE(63219)); add(t96711, Value((num(e_44767) * h4_44758))); }), Value(({ Value t96712 = get(p_44757, NM(33), SITE(63220)); (num(t96712) - (num(g_44768) * h4_44758)); }))}; invoke(t96709, NM(138), SITE(63221), t96710, uint32_t(2)); }); });
}
}
}
(void)({ const double t96713 = Jmax(1.0, (num(thick_44764) * num(m3_44755))); set(c2_44751, NM(135), Value(t96713), SITE(63222)); t96713; });
(void)({ const Value t96714 = c2_44751; invoke(t96714, NM(136), SITE(63223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96715 = TX(647); set(c2_44751, NM(130), t96715, SITE(63224)); t96715; });
}
} else {
{
(void)({ const Value t96716 = c2_44751; invoke(t96716, NM(132), SITE(63225), nullptr, uint32_t(0)); });
(void)({ const Value t96717 = K_44748; ({ const Value t96718[] = {c2_44751, sh2_44759, get(p_44757, NM(0), SITE(63226)), get(p_44757, NM(33), SITE(63227)), Value(h4_44758)}; invoke(t96717, NM(242), SITE(63228), t96718, uint32_t(5)); }); });
(void)({ const Value t96727 = ({ const Value t96719[] = {({ const Value t96720[] = {({ const Value t96721 = K_44748; ({ const Value t96722[] = {get(T4_44750, NM(74), SITE(63229)), ({ const Value t96723 = L2_44754; ({ const Value t96724[] = {({ const Value t96725[] = {listed({Value(82.0), Value(110.0), Value(56.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t96726 = get(K_44748, NM(244), SITE(63230)); (num(t96726) * (0.5 + (0.5 * num(get(p_44757, NM(155), SITE(63231)))))); }))}; call(mixc12_44753, undefined, t96725, uint32_t(3)); })}; invoke(t96723, NM(229), SITE(63232), t96724, uint32_t(1)); }); })}; invoke(t96721, NM(248), SITE(63233), t96722, uint32_t(2)); }); }), get(L2_44754, NM(62), SITE(63234)), Value((0.45 * (1.0 - num(get(L2_44754, NM(223), SITE(63235))))))}; call(mixc12_44753, undefined, t96720, uint32_t(3)); })}; call(css11_44752, undefined, t96719, uint32_t(1)); }); set(c2_44751, NM(49), t96727, SITE(63236)); t96727; });
(void)({ const Value t96728 = c2_44751; invoke(t96728, NM(134), SITE(63237), nullptr, uint32_t(0)); });
(void)({ const Value t96729 = get(T4_44750, NM(196), SITE(63238)); set(c2_44751, NM(131), t96729, SITE(63239)); t96729; });
(void)({ const double t96730 = 0.7; set(c2_44751, NM(135), Value(t96730), SITE(63240)); t96730; });
(void)({ const Value t96731 = c2_44751; invoke(t96731, NM(54), SITE(63241), nullptr, uint32_t(0)); });
(void)({ const Value t96732 = c2_44751; const Value t96734 = get(t96732, NM(151), SITE(63242)); const double t96735 = (num(t96734) * 0.45); set(t96732, NM(151), Value(t96735), SITE(63243)); t96735; });
(void)({ const Value t96736 = c2_44751; invoke(t96736, NM(136), SITE(63244), nullptr, uint32_t(0)); });
(void)({ const Value t96737 = c2_44751; invoke(t96737, NM(61), SITE(63245), nullptr, uint32_t(0)); });
(void)({ const Value t96738 = c2_44751; invoke(t96738, NM(132), SITE(63246), nullptr, uint32_t(0)); });
(void)({ const Value t96739 = K_44748; ({ const Value t96740[] = {c2_44751, sh2_44759, Value((num(get(p_44757, NM(0), SITE(63247))) - (0.02 * h4_44758))), Value((num(get(p_44757, NM(33), SITE(63248))) - (0.26 * h4_44758))), Value((h4_44758 * 0.66))}; invoke(t96739, NM(242), SITE(63249), t96740, uint32_t(5)); }); });
(void)({ const Value t96742 = ({ const Value t96741[] = {G.WHITE2_261, Value((0.055 * num(get(L2_44754, NM(223), SITE(63250)))))}; call(css11_44752, undefined, t96741, uint32_t(2)); }); set(c2_44751, NM(49), t96742, SITE(63251)); t96742; });
(void)({ const Value t96743 = c2_44751; invoke(t96743, NM(134), SITE(63252), nullptr, uint32_t(0)); });
}
}
double w_44760 = (0.34 * num(m3_44755));
(void)({ const Value t96746 = ({ const Value t96744 = T4_44750; ({ const Value t96745[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t96744, NM(134), SITE(63253), t96745, uint32_t(1)); }); }); set(c2_44751, NM(49), t96746, SITE(63254)); t96746; });

(void)f6594(0.0, 4.2, w_44760, c2_44751, p_44757, m3_44755);
(void)({ const Value t96749 = ({ const Value t96747 = T4_44750; ({ const Value t96748[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t96747, NM(134), SITE(63255), t96748, uint32_t(1)); }); }); set(c2_44751, NM(49), t96749, SITE(63256)); t96749; });
(void)f6594(0.4, 1.9, w_44760, c2_44751, p_44757, m3_44755);
}
}
return undefined;
}
// function 14380
Value w6609(const Call& c) { Globals& G = *now_; (void)c;   const Value name_44852 = c.fn->held_()[0];  Value K_44853 = c[0]; Value l_44854 = c[1]; Value T4_44855 = c[2]; 
Value p_44856 = element(l_44854, 0.0);
if (less(({ const Value t96924 = get(K_44853, NM(62), SITE(63323)); ({ const Value t96925[] = {get(p_44856, NM(76), SITE(63324)), get(T4_44855, NM(74), SITE(63325))}; invoke(t96924, NM(425), SITE(63326), t96925, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G14_44857 = ({ Value t96926 = G.ROWG_456; element(t96926, add(name_44852, get(T4_44855, NM(74), SITE(63327)))); }); Value church2_44858 = ({ const Value t96929 = ({ const Value t96927 = G14_44857; !truthy(t96927) ? t96927 : Value(!truthy(get(K_44853, NM(1556), SITE(63328)))); }); !truthy(t96929) ? t96929 : ({ const Value t96928[] = {K_44853, get(T4_44855, NM(74), SITE(63329)), get(T4_44855, NM(192), SITE(63330)), G14_44857}; call(G.kindAt_373, undefined, t96928, uint32_t(4)); }); });
if (truthy(church2_44858)) {
{
Value w_44861 = get(element(G.CHURCH_366, church2_44858), NM(32), SITE(63331)); Value P15_44862 = f89(K_44853, made(SHAPE(29), {Value(({ Value t96931 = get(p_44856, NM(0), SITE(63332)); (num(t96931) - ({ double t96930 = (num(w_44861) / 2.0); (t96930 * num(get(T4_44855, NM(191), SITE(63333)))); })); })), get(p_44856, NM(33), SITE(63334)), get(T4_44855, NM(191), SITE(63335)), ({ const Value t96932[] = {K_44853, get(T4_44855, NM(74), SITE(63336))}; call(G.near22_458, undefined, t96932, uint32_t(2)); }), get(T4_44855, NM(196), SITE(63337)), get(T4_44855, NM(97), SITE(63338))}), undefined);
(void)({ const Value t96933 = element(G.CHURCH_366, church2_44858); ({ const Value t96934[] = {P15_44862, get(T4_44855, NM(97), SITE(63339)), Value(double(i32(num(get(T4_44855, NM(192), SITE(63340)))) & i32(4095.0)))}; invoke(t96933, NM(271), SITE(63341), t96934, uint32_t(3)); }); });
return undefined;
}
}
Value k_44859 = ({ Value t96940 = element(G.SET_455, name_44852); element(t96940, ({ Value t96939 = ({ double t96938 = ({ double t96937 = ({ double t96936 = (num(get(T4_44855, NM(192), SITE(63342))) * 5.0); (t96936 + double(i32((num(({ const Value t96935[] = {get(get(K_44853, NM(90), SITE(63343)), NM(72), SITE(63344)), add(Value(1790.0), get(T4_44855, NM(74), SITE(63345))), Value(double(i32((num(get(T4_44855, NM(192), SITE(63346))) / 11.0)) | i32(0.0)))}; call(G.hash_29, undefined, t96935, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t96937, num(lengthOf(element(G.SET_455, name_44852), SITE(63347)))); }); add(Value(t96938), lengthOf(element(G.SET_455, name_44852), SITE(63348))); }); Jmod(num(t96939), num(lengthOf(element(G.SET_455, name_44852), SITE(63349)))); })); }); Value P14_44860 = ({ Value t96944 = made(SHAPE(29), {get(p_44856, NM(0), SITE(63350)), get(p_44856, NM(33), SITE(63351)), get(T4_44855, NM(191), SITE(63352)), ({ const Value t96941[] = {K_44853, get(T4_44855, NM(74), SITE(63353))}; call(G.near22_458, undefined, t96941, uint32_t(2)); }), get(T4_44855, NM(196), SITE(63354)), get(T4_44855, NM(97), SITE(63355))}); f89(K_44853, t96944, made(SHAPE(171), {Value((less(({ const Value t96942 = T4_44855; ({ const Value t96943[] = {Value(9.0)}; invoke(t96942, NM(97), SITE(63356), t96943, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t96945 = get(T4_44855, NM(191), SITE(63357)); set(P14_44860, NM(191), t96945, SITE(63358)); t96945; });
(void)({ const Value t96946 = G.KIND3_454; const Value t96947 = element(t96946, k_44859); ({ const Value t96948[] = {P14_44860, get(T4_44855, NM(97), SITE(63359)), Value(double(i32(num(get(T4_44855, NM(192), SITE(63360)))) & i32(4095.0)))}; call(t96947, t96946, t96948, uint32_t(3)); }); });
return undefined;
}
// kiosk 15388
Value w6689(const Call& c) { Globals& G = *now_; (void)c;     Value K_45129 = c[0]; Value q2_45130 = c[1]; Value T4_45131 = c[2]; 
Value P14_45132 = f89(K_45129, T4_45131, undefined); Value c1_45133 = ({ Value t97382 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t97382, double(i32((num(({ const Value t97380 = T4_45131; ({ const Value t97381[] = {Value(1.0)}; invoke(t97380, NM(97), SITE(63658), t97381, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97383 = T4_45131; ({ const Value t97384[] = {get(T4_45131, NM(0), SITE(63659)), get(T4_45131, NM(33), SITE(63660)), Value(2.4)}; invoke(t97383, NM(281), SITE(63661), t97384, uint32_t(3)); }); });
(void)({ const Value t97385 = P14_45132; ({ const Value t97386[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t97385, NM(204), SITE(63662), t97386, uint32_t(5)); }); });
(void)({ const Value t97387 = P14_45132; ({ const Value t97388[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t97389 = K_45129; ({ const Value t97390[] = {({ const Value t97391 = K_45129; ({ const Value t97392[] = {({ const Value t97393 = get(K_45129, NM(190), SITE(63663)); ({ const Value t97394[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t97393, NM(229), SITE(63664), t97394, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t97395 = get(K_45129, NM(190), SITE(63665)); ({ const Value t97396[] = {({ const Value t97397 = T4_45131; ({ const Value t97398[] = {Value(2.0)}; invoke(t97397, NM(97), SITE(63666), t97398, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97395, NM(171), SITE(63667), t97396, uint32_t(4)); }); }))))}; invoke(t97391, NM(189), SITE(63668), t97392, uint32_t(3)); }); })}; invoke(t97389, NM(188), SITE(63669), t97390, uint32_t(1)); }); })}; invoke(t97387, NM(204), SITE(63670), t97388, uint32_t(5)); }); });
(void)({ const Value t97399[] = {P14_45132, K_45129, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_45130, NM(78), SITE(63671))}; call(G.inside2_504, undefined, t97399, uint32_t(7)); });
(void)({ const Value t97400 = P14_45132; ({ const Value t97401[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t97400, NM(204), SITE(63672), t97401, uint32_t(5)); }); });
(void)({ const Value t97402 = P14_45132; ({ const Value t97403[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t97402, NM(204), SITE(63673), t97403, uint32_t(5)); }); });
(void)({ const Value t97404[] = {P14_45132, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_45133, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_500, undefined, t97404, uint32_t(9)); });
(void)({ const Value t97405 = P14_45132; ({ const Value t97406[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t97405, NM(204), SITE(63674), t97406, uint32_t(5)); }); });
(void)({ const Value t97407 = P14_45132; ({ const Value t97408[] = {TX(6092), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t97407, NM(60), SITE(63675), t97408, uint32_t(5)); }); });
{ double e_45134 = 0.0;
for (; (e_45134 < 4.0); (e_45134 = (e_45134 + 1.0))) {
(void)({ const Value t97410 = P14_45132; ({ const Value t97411[] = {Value(((-1.8) + (e_45134 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t97412 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t97412, Jmod(e_45134, 3.0)); }), Value(false)}; invoke(t97410, NM(204), SITE(63676), t97411, uint32_t(6)); }); });
} }
if ((less(get(get(K_45129, NM(190), SITE(63677)), NM(321), SITE(63678)), Value((-9.0)), 1) && less(get(get(K_45129, NM(91), SITE(63679)), NM(69), SITE(63680)), Value(0.4), 0))) {
{
(void)({ const Value t97413[] = {K_45129, q2_45130, Value(2.9), made(SHAPE(198), {TX(606), Value((-1.0))})}; call(G.one2_498, undefined, t97413, uint32_t(4)); });
(void)({ const Value t97414[] = {K_45129, q2_45130, Value(3.8), made(SHAPE(1162), {TX(606), Value((-1.0)), Value(1.0), TX(6093)}), Value(1.0)}; call(G.one2_498, undefined, t97414, uint32_t(5)); });
if (less(({ const Value t97415 = T4_45131; ({ const Value t97416[] = {Value(3.0)}; invoke(t97415, NM(97), SITE(63681), t97416, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97417[] = {K_45129, q2_45130, Value((-2.8)), made(SHAPE(1163), {Value(1.0), TX(48)}), Value(2.0)}; call(G.one2_498, undefined, t97417, uint32_t(5)); });
}
}
}
return undefined;
}
// valley 16147
Value w6753(const Call& c) { Globals& G = *now_; (void)c;     Value X_45553 = c[0]; Value z_45554 = c[1]; Value base9_45555 = c[2]; Value k_45556 = c[3]; Value sd_45557 = c[4]; Value w_45558 = c[5]; Value land_45559 = c[6]; 
Value R3_45560 = ({ const Value t98652[] = {sd_45557, add(Value(1430.0), k_45556), Value((num(X_45553) / ((num(z_45554) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t98652, uint32_t(3)); }); Value q2_45561 = ({ const Value t98653[] = {sd_45557, add(Value(1440.0), k_45556), Value((num(X_45553) / ((num(z_45554) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t98653, uint32_t(3)); }); Value B8_45562 = ({ const Value t98654[] = {w_45558, X_45553}; call(G.far2_345, undefined, t98654, uint32_t(2)); });
Value T4_45563 = ({ const Value t98655[] = {sd_45557, X_45553}; call(G.terrace_509, undefined, t98655, uint32_t(2)); });
if (less(z_45554, Value(60.0), 0)) {
return ({ Value t98658 = ({ const Value t98656[] = {Value(({ double t98657 = (G.WATER_507 + 2.0); Jmax(t98657, (num(base9_45555) - 7.0)); })), Value((num(base9_45555) - 0.5)), T4_45563}; call(G.mix_26, undefined, t98656, uint32_t(3)); }); add(t98658, Value((0.5 * num(q2_45561)))); });
}
if (less(z_45554, Value(80.0), 0)) {
return ({ Value t98661 = ({ const Value t98659[] = {Value((G.WATER_507 + 2.0)), Value(({ double t98660 = (G.WATER_507 + 2.0); Jmax(t98660, (num(base9_45555) - 5.0)); })), T4_45563}; call(G.mix_26, undefined, t98659, uint32_t(3)); }); add(t98661, Value((0.6 * num(q2_45561)))); });
}
if (less(z_45554, Value(120.0), 0)) {
return ({ double t98663 = G.WATER_507; add(Value(t98663), (less(({ const Value t98662[] = {sd_45557, Value(1450.0), Value((num(X_45553) / 700.0))}; call(G.noise_30, undefined, t98662, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_45561) : Value((-3.0)))); });
}
if (less(z_45554, Value(200.0), 0)) {
return Value((G.WATER_507 - 4.0));
}
if (less(z_45554, Value(300.0), 0)) {
return Value((less(B8_45562, Value(262.0), 0) ? ({ double t98664 = (G.WATER_507 + 2.5); (t98664 + (1.5 * num(q2_45561))); }) : (G.WATER_507 - 4.0)));
}
if (less(z_45554, Value(600.0), 0)) {
return Value(({ double t98666 = ({ double t98665 = (G.WATER_507 + 6.0); (t98665 + (9.0 * num(add(R3_45560, Value(0.5))))); }); (t98666 + (2.0 * num(q2_45561))); }));
}
Value hill_45564 = ({ const Value t98667[] = {sd_45557, Value(1460.0), Value((num(X_45553) / 2300.0))}; call(G.noise_30, undefined, t98667, uint32_t(3)); });
if (less(z_45554, Value(1200.0), 0)) {
return Value(({ double t98669 = ({ double t98668 = (G.WATER_507 + 66.0); (t98668 + (30.0 * num(add(R3_45560, Value((num(hill_45564) * 0.7)))))); }); (t98669 + (7.0 * num(q2_45561))); }));
}
if (less(z_45554, Value(2400.0), 0)) {
return Value(({ double t98671 = ({ double t98670 = (G.WATER_507 + 138.0); (t98670 + (34.0 * num(R3_45560))); }); (t98671 + (9.0 * num(q2_45561))); }));
}
return Value(({ double t98675 = ({ double t98674 = ({ double t98673 = ({ double t98672 = G.WATER_507; (t98672 + (less(z_45554, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t98673 + (22.0 * num(R3_45560))); }); (t98674 + (8.0 * num(q2_45561))); }); (t98675 + (Jmax(0.0, (num(z_45554) - 6000.0)) * 0.004)); }));
}
// function 19104
Value w6892(const Call& c) { (void)c;   const Value T4_46029 = c.fn->held_()[0];  Value a2_46041 = c[0]; Value b_46042 = c[1]; 
return Value(({ double t99882 = ({ double t99880 = ({ double t99879 = (truthy(get(a2_46041, NM(547), SITE(65573))) ? 0.0 : 10000.0); (t99879 + std::fabs(({ Value t99878 = get(a2_46041, NM(81), SITE(65574)); (num(t99878) - num(get(T4_46029, NM(81), SITE(65575)))); }))); }); (t99880 - (truthy(get(b_46042, NM(547), SITE(65576))) ? 0.0 : 10000.0)); }); (t99882 - std::fabs(({ Value t99881 = get(b_46042, NM(81), SITE(65577)); (num(t99881) - num(get(T4_46029, NM(81), SITE(65578)))); }))); }));
}
// do 19473
Value w6930(const Call& c) { (void)c;   const Value T4_46244 = c.fn->held_()[0];  Value q2_46247 = c[0]; 
(void)({ const double t100355 = 1.0; set(q2_46247, NM(180), Value(t100355), SITE(66108)); t100355; });
(void)({ const Value t100356 = get(T4_46244, NM(1296), SITE(66109)); ({ const Value t100357[] = {q2_46247, ({ const Value t100358 = get(T4_46244, NM(1296), SITE(66110)); ({ const Value t100359[] = {Value(2.0)}; invoke(t100358, NM(1286), SITE(66111), t100359, uint32_t(1)); }); }), TX(6170)}; invoke(t100356, NM(2497), SITE(66112), t100357, uint32_t(3)); }); });
return undefined;
}
// ok2 20068
bool f6991(Value c3_46566, double top2_46556, Value no_46555, Value me_46538) { 
if ((less(c3_46566, Value((-0.1)), 0) || less(c3_46566, Value(top2_46556), 1))) {
return false;
}
{ double i_46567 = 0.0;
for (; ({ double t101152 = i_46567; less(Value(t101152), lengthOf(no_46555, SITE(66885)), 0); }); (void)(i_46567 = (i_46567 + 3.0))) {
{
if ((less(c3_46566, add(element(no_46555, i_46567), Value(0.000001)), 1) && less(c3_46566, Value((num(element(no_46555, (i_46567 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_46538, add(element(no_46555, i_46567), Value(0.05)), 2) && less(c3_46566, Value((num(element(no_46555, (i_46567 + 1.0))) - 0.000001)), 3)) && ({ Value t101153 = element(no_46555, (i_46567 + 2.0)); less(t101153, Value((((num(element(no_46555, (i_46567 + 1.0))) - num(me_46538)) / 1.6) + 0.15)), 0); })) || ((less(me_46538, Value((num(element(no_46555, (i_46567 + 1.0))) - 0.05)), 3) && less(c3_46566, add(element(no_46555, i_46567), Value(0.000001)), 2)) && ({ Value t101154 = element(no_46555, (i_46567 + 2.0)); less(t101154, Value((((num(me_46538) - num(element(no_46555, i_46567))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// harp 21748
Value w7113(const Call& c) { Globals& G = *now_; (void)c;     Value t_47200 = c[0]; 
return made(SHAPE(1252), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t103124[] = {Value((num(t_47200) * 5.0))}; call(G.sin2_668, undefined, t103124, uint32_t(1)); })))), Value((0.03 * num(({ const Value t103125[] = {Value((num(t_47200) * 2.5))}; call(G.sin2_668, undefined, t103125, uint32_t(1)); }))))});
}
// function 22851
Value w7209(const Call& c) { (void)c;     Value x_47392 = c[0]; Value i_47393 = c[1]; 
return glue({TX(2295), x_47392, TX(6196), add(x_47392, Value(0.06)), TX(6197), Value((num(x_47392) - 0.03)), TX(183), Value((0.56 + (0.05 * double(i32(num(i_47393)) & i32(1.0))))), TX(1501), add(x_47392, Value(0.14)), TX(6197), add(x_47392, Value(0.09)), TX(6198)});
}
// function 26222
Value w7332(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_47869 = c.fn->held_()[0];  Value a2_47872 = c[0]; 
return Value(((((((!truthy(get(a2_47872, NM(896), SITE(69862))) && !truthy(get(a2_47872, NM(919), SITE(69863)))) && !truthy(get(a2_47872, NM(904), SITE(69864)))) && less(({ const Value t104363[] = {Value((num(get(a2_47872, NM(0), SITE(69865))) - num(D9_47869)))}; call(G.abs5_858, undefined, t104363, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_47872, NM(74), SITE(69866)), Value(23.5), 1)) && less(get(a2_47872, NM(74), SITE(69867)), Value(26.3), 0)) && (({ Value t104364 = get(a2_47872, NM(79), SITE(69868)); !equal(t104364, ({ 0.0; undefined; })); }) || (less(get(a2_47872, NM(74), SITE(69869)), Value(24.6), 1) && less(get(a2_47872, NM(74), SITE(69870)), Value(25.5), 0)))));
}
// function 27099
Value w7379(const Call& c) { (void)c;     Value g_48031 = c[0]; 
return Value(!truthy(get(g_48031, NM(2621), SITE(70436))));
}
// function 32597
static Sleeper g7549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48587 = c[0]; 
Value L2_48588 = get(get(S37_48587, NM(907), SITE(72718)), NM(62), SITE(72719)); Value k_48589 = (equal(L2_48588, TX(10)) ? TX(978) : (equal(L2_48588, TX(57)) ? TX(852) : (equal(L2_48588, TX(58)) ? TX(1009) : (truthy(({ const Value t107933 = S37_48587; ({ const Value t107934[] = {Value(0.5)}; invoke(t107933, NM(571), SITE(72720), t107934, uint32_t(1)); }); })) ? TX(6244) : TX(6245))))); bool walks_48590 = equal(k_48589, TX(1009)); Value n3_48591 = ({ const Value t107935 = S37_48587; ({ const Value t107936[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t107935, NM(887), SITE(72721), t107936, uint32_t(3)); }); }); Value l_48592 = Value(array()); Value c2_48593 = ({ const Value t107937 = S37_48587; ({ const Value t107938[] = {TX(675), get(S37_48587, NM(0), SITE(72722)), get(S37_48587, NM(74), SITE(72723)), Value(30.0)}; invoke(t107937, NM(901), SITE(72724), t107938, uint32_t(4)); }); }); Value side7_48594 = ({ const Value t107939 = S37_48587; ({ const Value t107940[] = {Value((-1.0)), Value(1.0)}; invoke(t107939, NM(887), SITE(72725), t107940, uint32_t(2)); }); });
(void)({ c2_48593; undefined; });
{ double i_48598 = 0.0;
for (; less(Value(i_48598), n3_48591, 0); (i_48598 = (i_48598 + 1.0))) {
(void)({ const Value t107942 = l_48592; ({ const Value t107943[] = {({ const Value t107944 = S37_48587; ({ const Value t107945[] = {k_48589, null, made(SHAPE(1304), {(walks_48590 ? (less(side7_48594, Value(0.0), 1) ? Value(({ double t107946 = (num(element(get(S37_48587, NM(288), SITE(72726)), 0.0)) - 1.0); (t107946 - (i_48598 * 0.6)); })) : ({ Value t107947 = add(element(get(S37_48587, NM(288), SITE(72727)), 1.0), Value(1.0)); add(t107947, Value((i_48598 * 0.6))); })) : Value(({ Value t107948 = get(S37_48587, NM(0), SITE(72728)); (num(t107948) - (num(side7_48594) * (9.0 + (i_48598 * 1.3)))); }))), ({ Value t107951 = get(S37_48587, NM(74), SITE(72729)); add(t107951, ({ const Value t107949 = S37_48587; ({ const Value t107950[] = {Value((-0.3)), Value(0.3)}; invoke(t107949, NM(86), SITE(72730), t107950, uint32_t(2)); }); })); }), (walks_48590 ? Value(0.0) : ({ const Value t107952 = S37_48587; ({ const Value t107953[] = {Value(4.0), Value(6.0)}; invoke(t107952, NM(86), SITE(72731), t107953, uint32_t(2)); }); })), (equal(k_48589, TX(6245)) ? ({ const Value t107954 = S37_48587; ({ const Value t107955[] = {Value(1.15), Value(1.3)}; invoke(t107954, NM(86), SITE(72732), t107955, uint32_t(2)); }); }) : Value(1.0)), side7_48594})}; invoke(t107944, NM(889), SITE(72733), t107945, uint32_t(3)); }); })}; invoke(t107942, NM(5), SITE(72734), t107943, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t107956 = S37_48587; ({ Arr* t107957 = array(1); spread(t107957, ({ const Value t107958 = l_48592; ({ const Value t107959[] = {Value(function(w7550, "", 2, {S37_48587, n3_48591, Value(walks_48590)}, 2))}; invoke(t107958, NM(41), SITE(72735), t107959, uint32_t(1)); }); })); const Value t107957r = invoke(t107956, NM(232), SITE(72736), t107957->a, uint32_t(t107957->n)); keep(t107957); t107957r; }); })});
Value jobs_48595 = ({ const Value t107960 = l_48592; ({ const Value t107961[] = {Value(function(w7552, "", 1, {S37_48587}, 2))}; invoke(t107960, NM(41), SITE(72737), t107961, uint32_t(1)); }); });
Value q2_48596 = ({ const Value t107962 = jobs_48595; ({ const Value t107963[] = {Value(function(w7554, "", 1, {S37_48587}, 2))}; invoke(t107962, NM(41), SITE(72738), t107963, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107964 = S37_48587; ({ const Value t107965[] = {Value(function(w7555, "", 0, {q2_48596, S37_48587}, 2)), Value(40.0)}; invoke(t107964, NM(903), SITE(72739), t107965, uint32_t(2)); }); })});
for (Walk t107966(q2_48596); t107966.next();) { Value j_48606 = t107966.now();
(void)({ const bool t107967 = true; set(j_48606, NM(825), Value(t107967), SITE(72740)); t107967; });
}
Value to_48597 = ({ const Value t107968 = S37_48587; ({ const Value t107969[] = {Value((-1.0)), Value(1.0)}; invoke(t107968, NM(887), SITE(72741), t107969, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107970 = S37_48587; ({ Arr* t107971 = array(1); spread(t107971, ({ const Value t107972 = l_48592; ({ const Value t107973[] = {Value(function(w7557, "", 2, {S37_48587, Value(walks_48590), to_48597}, 2))}; invoke(t107972, NM(41), SITE(72742), t107973, uint32_t(1)); }); })); const Value t107971r = invoke(t107970, NM(232), SITE(72743), t107971->a, uint32_t(t107971->n)); keep(t107971); t107971r; }); })});
co_return undefined;
}
Value w7549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32601
Value w7550(const Call& c) { (void)c;   const Value S37_48587 = c.fn->held_()[0]; const Value n3_48591 = c.fn->held_()[1]; const bool walks_48590 = truthy(c.fn->held_()[2]);  Value b_48599 = c[0]; Value i_48600 = c[1]; 
return ({ const Value t107974 = Value(function(w7551, "", 0, {S37_48587, i_48600, n3_48591, Value(walks_48590), b_48599}, 0)); call(t107974, undefined, nullptr, uint32_t(0)); });
}
// function 32787
static Sleeper g7572(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_48650 = c.fn->held_()[0]; const Value S37_48649 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t108346 = c2_48650; ({ const Value t108347[] = {add(element(get(S37_48649, NM(288), SITE(73012)), 1.0), Value(1.0)), get(G.Z_938, NM(310), SITE(73013)), made(SHAPE(169), {Value(1.4)})}; invoke(t108346, NM(886), SITE(73014), t108347, uint32_t(3)); }); })});
(void)({ const bool t108348 = true; set(c2_48650, NM(896), Value(t108348), SITE(73015)); t108348; });
co_return undefined;
}
Value w7572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 33718
Value w7606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108803 = ({ 0.0; undefined; }); set(self, NM(79), t108803, SITE(73371)); t108803; });
(void)({ const bool t108804 = false; set(self, NM(304), Value(t108804), SITE(73372)); t108804; });
(void)({ const Value t108805 = null; set(self, NM(951), t108805, SITE(73373)); t108805; });
return undefined;
}
// prop 33982
Value w7632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48872 = c[0]; Value t109178 = c[1]; if (t109178.undef()) t109178 = get(self, NM(0), SITE(73677)); Value x_48873 = t109178; Value t109179 = c[2]; if (t109179.undef()) t109179 = get(self, NM(74), SITE(73678)); Value z_48874 = t109179; Value t109180 = c[3]; if (t109180.undef()) t109180 = Value(object()); Value o_48875 = t109180; 
return ({ const Value t109181 = self; ({ const Value t109182[] = {({ Obj* t109183 = object(2); t109183->put(NM(904), kind3_48872); copyInto(t109183, o_48875); Value{t109183}; }), x_48873, z_48874}; invoke(t109181, NM(421), SITE(73679), t109182, uint32_t(3)); }); });
}
// function 34029
Value w7642(const Call& c) { (void)c;   const Value g_48899 = c.fn->held_()[0];   
return Value(less(get(g_48899, NM(93), SITE(73725)), Value(0.0), 3));
}
// pen2 34654
Value w7758(const Call& c) { (void)c;     Value K_49248 = c[0]; Value a2_49249 = c[1]; Value x_49250 = c[2]; Value y_49251 = c[3]; Value m3_49252 = c[4]; Value line8_49253 = c[5]; 
Value c2_49254 = get(K_49248, NM(99), SITE(74691)); Value d_49255 = ({ const Value t110254 = get(a2_49249, NM(85), SITE(74692)); truthy(t110254) ? t110254 : Value(1.0); }); Value X_49256 = Value(function(w7759, "X", 1, {x_49250, m3_49252, d_49255}, 2)); Value Y_49257 = Value(function(w7760, "Y", 1, {y_49251, m3_49252}, 2));
return made(SHAPE(1345), {c2_49254, X_49256, Y_49257, m3_49252, Value(function(w7761, "box", 5, {c2_49254, X_49256, Y_49257, m3_49252, line8_49253, x_49250, d_49255, y_49251}, 0)), Value(function(w7762, "poly", 2, {c2_49254, X_49256, Y_49257, line8_49253, x_49250, m3_49252, d_49255, y_49251}, 0)), Value(function(w7764, "disc", 4, {c2_49254, X_49256, Y_49257, m3_49252, line8_49253, x_49250, d_49255, y_49251}, 0)), Value(function(w7765, "line", 2, {c2_49254, X_49256, Y_49257, m3_49252, x_49250, d_49255, y_49251}, 0)), Value(function(w7767, "oval", 5, {c2_49254, X_49256, Y_49257, m3_49252, x_49250, d_49255, y_49251}, 0))});
}
// cone 34872
Value w7799(const Call& c) { Globals& G = *now_; (void)c;     Value K_49545 = c[0]; Value a2_49546 = c[1]; Value x_49547 = c[2]; Value y_49548 = c[3]; Value m3_49549 = c[4]; Value t_49550 = c[5]; Value line8_49551 = c[6]; 
return ({ const Value t110597 = ({ const Value t110596[] = {K_49545, a2_49546, x_49547, y_49548, m3_49549, line8_49551}; call(G.pen2_997, undefined, t110596, uint32_t(6)); }); ({ const Value t110598[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t110599[] = {TX(6315)}; call(t_49550, undefined, t110599, uint32_t(1)); })}; invoke(t110597, NM(242), SITE(74843), t110598, uint32_t(2)); }); });
}
// grill 35096
Value w7830(const Call& c) { Globals& G = *now_; (void)c;     Value K_49797 = c[0]; Value a2_49798 = c[1]; Value x_49799 = c[2]; Value y_49800 = c[3]; Value m3_49801 = c[4]; Value t_49802 = c[5]; Value line8_49803 = c[6]; 
Value P14_49804 = ({ const Value t110997[] = {K_49797, a2_49798, x_49799, y_49800, m3_49801, line8_49803}; call(G.pen2_997, undefined, t110997, uint32_t(6)); });
(void)({ const Value t110998 = P14_49804; ({ const Value t110999[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t111000[] = {TX(1991)}; call(t_49802, undefined, t111000, uint32_t(1)); })}; invoke(t110998, NM(195), SITE(75062), t110999, uint32_t(2)); }); });
(void)({ const Value t111001 = P14_49804; ({ const Value t111002[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t111003[] = {TX(1991)}; call(t_49802, undefined, t111003, uint32_t(1)); })}; invoke(t111001, NM(195), SITE(75063), t111002, uint32_t(2)); }); });
(void)({ const Value t111004 = P14_49804; ({ const Value t111005[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t111006[] = {TX(6248)}; call(t_49802, undefined, t111006, uint32_t(1)); })}; invoke(t111004, NM(242), SITE(75064), t111005, uint32_t(2)); }); });
{ double i_49805 = 0.0;
for (; (i_49805 < 4.0); (i_49805 = (i_49805 + 1.0))) {
(void)({ const Value t111008 = P14_49804; ({ const Value t111009[] = {Value(((-0.26) + (i_49805 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t111010[] = {TX(6325)}; call(t_49802, undefined, t111010, uint32_t(1)); }), Value(false)}; invoke(t111008, NM(204), SITE(75065), t111009, uint32_t(6)); }); });
} }
(void)({ const Value t111011 = G.THINGS_1000; ({ const Value t111012[] = {K_49797, made(SHAPE(1346), {Value(0.9), Value(0.25), Value(1.0)}), x_49799, y_49800, m3_49801, t_49802}; invoke(t111011, NM(220), SITE(75066), t111012, uint32_t(6)); }); });
return undefined;
}
// lowOf 41284
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value i_50517 = c[0]; 
return ({ const Value t112779 = G.LOW3_1125; const Value t112780 = i_50517; Value t112778 = element(t112779, t112780); if (t112778.none()) { t112778 = ({ const Value t112781 = global(NM(39), SITE(76337)); ({ Arr* t112782 = array(1); spread(t112782, ({ const Value t112791 = ({ const Value t112789 = ({ const Value t112787 = ({ const Value t112785 = ({ const Value t112783 = Value(array()); ({ const Value t112784[] = {get(element(G.D3_1098, i_50517), NM(892), SITE(76338))}; invoke(t112783, NM(360), SITE(76339), t112784, uint32_t(1)); }); }); ({ const Value t112786[] = {TX(183)}; invoke(t112785, NM(42), SITE(76340), t112786, uint32_t(1)); }); }); ({ const Value t112788[] = {regex(TX(1460), "")}; invoke(t112787, NM(45), SITE(76341), t112788, uint32_t(1)); }); }); ({ const Value t112790[] = {Value(function(w7990, "", 1, {}, 2))}; invoke(t112789, NM(4), SITE(76342), t112790, uint32_t(1)); }); }); ({ const Value t112792[] = {Value(function(w7991, "", 1, {}, 2))}; invoke(t112791, NM(41), SITE(76343), t112792, uint32_t(1)); }); })); const Value t112782r = invoke(t112781, NM(251), SITE(76344), t112782->a, uint32_t(t112782->n)); keep(t112782); t112782r; }); }); put(t112779, t112780, t112778); } t112778; });
}
// holesOf 43159
Value w8017(const Call& c) { Globals& G = *now_; (void)c;     Value w_50657 = c[0]; Value a2_50658 = c[1]; Value b_50659 = c[2]; 
double G14_50660 = 7.0; Value out7_50661 = Value(array()); Value sd_50662 = get(w_50657, NM(72), SITE(76596));
if (!equal(get(get(w_50657, NM(62), SITE(76597)), NM(1), SITE(76598)), TX(58))) {
return out7_50661;
}
{ double i_50663 = (num(({ const Value t113078[] = {Value((num(a2_50658) / G14_50660))}; call(G.floor4_1149, undefined, t113078, uint32_t(1)); })) - 1.0);
for (; less(Value((i_50663 * G14_50660)), b_50659, 0); (i_50663 = (i_50663 + 1.0))) {
{
Value bad_50664 = ({ const Value t113079 = w_50657; ({ const Value t113080[] = {Value(((i_50663 + 0.5) * G14_50660)), Value(function(w8018, "", 1, {}, 2))}; invoke(t113079, NM(266), SITE(76599), t113080, uint32_t(2)); }); });
if (less(bad_50664, Value(0.4), 1)) {
{
{ double e_50666 = 0.0;
for (; (e_50666 < 2.0); (e_50666 = (e_50666 + 1.0))) {
if (({ Value t113083 = ({ const Value t113082[] = {sd_50662, Value((1313.0 + e_50666)), Value(i_50663)}; call(G.hash_29, undefined, t113082, uint32_t(3)); }); less(t113083, Value(((num(bad_50664) * 0.24) - 0.06)), 0); })) {
{
double X_50667 = (num(({ double t113085 = i_50663; add(Value(t113085), ({ const Value t113084[] = {sd_50662, Value(1310.0), Value(i_50663), Value(e_50666)}; call(G.hash_29, undefined, t113084, uint32_t(4)); })); })) * G14_50660);
double z_50668 = (29.0 + (6.2 * num(({ const Value t113086[] = {sd_50662, Value(1311.0), Value(i_50663), Value(e_50666)}; call(G.hash_29, undefined, t113086, uint32_t(4)); })))); double r_50669 = (0.2 + (0.7 * Jpow(num(({ const Value t113087[] = {sd_50662, Value(1312.0), Value(i_50663), Value(e_50666)}; call(G.hash_29, undefined, t113087, uint32_t(4)); })), 2.0))); Value q2_50670 = ({ const Value t113088 = w_50657; ({ const Value t113089[] = {Value(X_50667)}; invoke(t113088, NM(87), SITE(76600), t113089, uint32_t(1)); }); });
if ((((less(Value(X_50667), a2_50658, 3) && less(Value(X_50667), b_50659, 0)) && (z_50668 < (num(({ const Value t113090[] = {q2_50670}; call(G.farOf_43, undefined, t113090, uint32_t(1)); })) - (r_50669 * 0.5)))) && !truthy(lengthOf(({ const Value t113091 = w_50657; ({ const Value t113092[] = {Value(X_50667), Value((X_50667 + 1.0)), TX(41)}; invoke(t113091, NM(83), SITE(76601), t113092, uint32_t(3)); }); }), SITE(76602))))) {
(void)({ const Value t113093 = out7_50661; ({ const Value t113094[] = {listed({Value(X_50667), Value(z_50668), Value(r_50669)})}; invoke(t113093, NM(5), SITE(76603), t113094, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out7_50661;
}
// tarCol 43625
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value K_51145 = c[0]; Value q2_51146 = c[1]; 
return ({ const Value t113976[] = {K_51145, q2_51146, Value((0.1 + (0.06 * (1.0 - num(get(get(K_51145, NM(190), SITE(76976)), NM(292), SITE(76977)))))))}; call(G.mixc__1177, undefined, t113976, uint32_t(3)); });
}
// pour 44538
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51348 = c[0]; Value seed2_51349 = c[1]; Value ph_51350 = c[2]; 
Value r_51351 = ({ const Value t114246[] = {seed2_51349, Value(18.0)}; call(G.dice4_1202, undefined, t114246, uint32_t(2)); }); Value s2_51352 = ({ const Value t114247[] = {seed2_51349, Value(5.0)}; call(G.hash_29, undefined, t114247, uint32_t(2)); }); Value lean5_51353 = ({ const Value t114248[] = {Value(0.1), Value(0.42)}; call(r_51351, undefined, t114248, uint32_t(2)); }); double n3_51354 = (less(call(r_51351, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C3_51355 = Value(array());
{ double i_51357 = 0.0;
for (; (i_51357 < n3_51354); (i_51357 = (i_51357 + 1.0))) {
(void)({ const Value t114250 = C3_51355; ({ const Value t114251[] = {listed({Value(({ double t114253 = (num(W6_51348) * ((n3_51354 > 1.0) ? (0.33 + (0.34 * i_51357)) : 0.48)); (t114253 + (num(({ const Value t114252[] = {Value((-0.05)), Value(0.05)}; call(r_51351, undefined, t114252, uint32_t(2)); })) * num(W6_51348))); })), Value((num(W6_51348) * num(({ const Value t114254[] = {Value(0.09), Value(0.15)}; call(r_51351, undefined, t114254, uint32_t(2)); })))), ({ const Value t114255[] = {Value(0.7), Value(1.0)}; call(r_51351, undefined, t114255, uint32_t(2)); })})}; invoke(t114250, NM(5), SITE(77026), t114251, uint32_t(1)); }); });
} }
double reach5_51356 = ({ Value t114257 = ({ const Value t114256[] = {Value(0.0), Value(0.35)}; call(r_51351, undefined, t114256, uint32_t(2)); }); (num(t114257) * (less(call(r_51351, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w8147, "", 2, {lean5_51353, s2_51352, ph_51350, C3_51355, Value(reach5_51356)}, 2));
}
// swarm 47436
Value w8336(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_52531 = num(c.fn->held_()[0]); const Value css11_52507 = c.fn->held_()[1]; const Value mixc12_52508 = c.fn->held_()[2]; const Value L2_52509 = c.fn->held_()[3]; const Value air_52523 = c.fn->held_()[4]; const Value c2_52506 = c.fn->held_()[5]; const Value time_52511 = c.fn->held_()[6]; const Value q2_52505 = c.fn->held_()[7]; const double slim2_52520 = num(c.fn->held_()[8]); const double m3_52514 = num(c.fn->held_()[9]); const Value K_52504 = c.fn->held_()[10]; const Value z_52513 = c.fn->held_()[11]; const Value G14_52515 = c.fn->held_()[12];  Value front5_52545 = c[0]; 
if ((dusty2_52531 < 0.05)) {
return undefined;
}
double n3_52546 = Jround(((34.0 * num(get(get(self, NM(141), SITE(79468)), NM(863), SITE(79469)))) + 8.0));
(void)({ const Value t117505 = ({ const Value t117503[] = {({ const Value t117504[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L2_52509, NM(238), SITE(79470)), Value((num(air_52523) * 0.6))}; call(mixc12_52508, undefined, t117504, uint32_t(3)); }), Value((0.95 * dusty2_52531))}; call(css11_52507, undefined, t117503, uint32_t(2)); }); set(c2_52506, NM(49), t117505, SITE(79471)); t117505; });
(void)({ const Value t117506 = c2_52506; invoke(t117506, NM(132), SITE(79472), nullptr, uint32_t(0)); });
{ double i_52547 = 0.0;
for (; (i_52547 < n3_52546); (i_52547 = (i_52547 + 1.0))) {
{
double w_52548 = (1.9 / (1.0 + (0.5 * num(({ const Value t117508[] = {Value(i_52547), Value(81.0)}; call(G.hash_29, undefined, t117508, uint32_t(2)); }))))); double a2_52549 = ({ double t117511 = (num(time_52511) * w_52548); (t117511 + ({ Value t117510 = ({ const Value t117509[] = {Value(i_52547), Value(82.0)}; call(G.hash_29, undefined, t117509, uint32_t(2)); }); (num(t117510) * G.TAU26_1287); })); }); bool F6_52550 = (std::sin(a2_52549) > 0.0);
if (!equal(Value(F6_52550), front5_52545)) {
continue;
}
double h4_52551 = ({ double t117514 = (150.0 * Jpow(num(({ const Value t117512[] = {Value(i_52547), Value(83.0)}; call(G.hash_29, undefined, t117512, uint32_t(2)); })), 1.7)); (t117514 + (12.0 * std::sin(({ double t117513 = (num(time_52511) * 0.8); (t117513 + i_52547); })))); }); double R3_52552 = (((({ Value t117516 = get(q2_52505, NM(97), SITE(79473)); (num(t117516) * (1.2 + (1.5 * num(({ const Value t117515[] = {Value(i_52547), Value(84.0)}; call(G.hash_29, undefined, t117515, uint32_t(2)); }))))); }) + (0.16 * h4_52551)) * slim2_52520) + 6.0); Value x_52553 = add(f8330(Value(h4_52551), K_52504, q2_52505, time_52511, z_52513), Value(((std::cos(a2_52549) * R3_52552) * m3_52514))); double y_52554 = (num(f8331(Value(h4_52551), K_52504, G14_52515, z_52513)) - (((std::sin(a2_52549) * R3_52552) * 0.16) * m3_52514)); double s2_52555 = Jmax(0.7, ({ double t117518 = ((1.2 + (3.0 * num(({ const Value t117517[] = {Value(i_52547), Value(85.0)}; call(G.hash_29, undefined, t117517, uint32_t(2)); })))) * m3_52514); (t117518 * (less(get(q2_52505, NM(74), SITE(79474)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_52556 = ({ double t117519 = (num(time_52511) * 5.0); (t117519 + i_52547); });
(void)({ const Value t117520 = c2_52506; ({ const Value t117521[] = {add(x_52553, Value((std::cos(b_52556) * s2_52555))), Value((y_52554 + (std::sin(b_52556) * s2_52555)))}; invoke(t117520, NM(139), SITE(79475), t117521, uint32_t(2)); }); });
(void)({ const Value t117522 = c2_52506; ({ const Value t117523[] = {Value((num(x_52553) - ((std::sin(b_52556) * s2_52555) * 0.4))), Value((y_52554 + ((std::cos(b_52556) * s2_52555) * 0.4)))}; invoke(t117522, NM(138), SITE(79476), t117523, uint32_t(2)); }); });
(void)({ const Value t117524 = c2_52506; ({ const Value t117525[] = {Value((num(x_52553) - (std::cos(b_52556) * s2_52555))), Value((y_52554 - (std::sin(b_52556) * s2_52555)))}; invoke(t117524, NM(138), SITE(79477), t117525, uint32_t(2)); }); });
(void)({ const Value t117526 = c2_52506; invoke(t117526, NM(137), SITE(79478), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117527 = c2_52506; invoke(t117527, NM(134), SITE(79479), nullptr, uint32_t(0)); });
if (truthy(({ const Value t117528 = front5_52545; !truthy(t117528) ? t117528 : Value(less(get(q2_52505, NM(74), SITE(79480)), Value(460.0), 0)); }))) {
{
Value a2_52557 = ({ double t117529 = (num(time_52511) * 0.9); add(Value(t117529), get(q2_52505, NM(72), SITE(79481))); }); double F6_52558 = std::sin(num(a2_52557));
if ((F6_52558 > 0.0)) {
{
double h4_52559 = (34.0 + (18.0 * std::sin((num(time_52511) * 0.5)))); Value x_52560 = ({ Value t117530 = f8330(Value(h4_52559), K_52504, q2_52505, time_52511, z_52513); add(t117530, Value(((std::cos(num(a2_52557)) * ((num(get(q2_52505, NM(97), SITE(79482))) * 1.8) + 8.0)) * m3_52514))); }); double k_52561 = Jmax(3.4, (m3_52514 * 1.7));
(void)({ const Value t117531 = c2_52506; invoke(t117531, NM(54), SITE(79483), nullptr, uint32_t(0)); });
(void)({ const Value t117532 = c2_52506; ({ const Value t117533[] = {x_52560, Value((num(f8331(Value(h4_52559), K_52504, G14_52515, z_52513)) - ((F6_52558 * 5.0) * m3_52514)))}; invoke(t117532, NM(153), SITE(79484), t117533, uint32_t(2)); }); });
(void)({ const Value t117534 = c2_52506; ({ const Value t117535[] = {Value((0.4 * std::sin(num(time_52511))))}; invoke(t117534, NM(526), SITE(79485), t117535, uint32_t(1)); }); });
Value col_52562 = ({ const Value t117536[] = {({ const Value t117537[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L2_52509, NM(238), SITE(79486)), Value((num(air_52523) * 0.5))}; call(mixc12_52508, undefined, t117537, uint32_t(3)); })}; call(css11_52507, undefined, t117536, uint32_t(1)); });
(void)({ const Value t117538 = K_52504; ({ const Value t117539[] = {c2_52506, TX(433), Value(0.0), Value(k_52561), Value(k_52561), made(SHAPE(1426), {Value(((std::cos(num(a2_52557)) > 0.0) ? (-1.0) : 1.0)), time_52511, col_52562, col_52562, ({ const Value t117540[] = {({ const Value t117541[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L2_52509, NM(238), SITE(79487)), Value((num(air_52523) * 0.5))}; call(mixc12_52508, undefined, t117541, uint32_t(3)); })}; call(css11_52507, undefined, t117540, uint32_t(1)); }), ({ const Value t117542[] = {({ const Value t117543[] = {get(L2_52509, NM(195), SITE(79488)), get(L2_52509, NM(238), SITE(79489)), air_52523}; call(mixc12_52508, undefined, t117543, uint32_t(3)); }), Value(0.5)}; call(css11_52507, undefined, t117542, uint32_t(2)); }), time_52511, Value(0.5)})}; invoke(t117538, NM(1451), SITE(79490), t117539, uint32_t(6)); }); });
(void)({ const Value t117544 = c2_52506; invoke(t117544, NM(61), SITE(79491), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 47715
Value w8359(const Call& c) { (void)c;     Value v_52700 = c[0]; 
return Value((num(v_52700) / 100.0));
}
// turning 49707
Value w8497(const Call& c) { (void)c;     Value l_53922 = c[0]; 
return ({ const Value t119940 = l_53922; ({ const Value t119941[] = {Value(function(w8498, "", 3, {l_53922}, 2)), Value(0.0)}; invoke(t119940, NM(473), SITE(81326), t119941, uint32_t(2)); }); });
}
// snowy 54675
Value w8591(const Call& c) { (void)c;     Value K_54591 = c[0]; 
return Value(less(get(K_54591, NM(300), SITE(82416)), Value(0.4), 1));
}
// mat5 55097
Value f8652(Value q2_54872, Value a2_54873, Value css11_54867, Value mixc12_54868, Value K_54865, Value z_54866, Value L2_54869, double dark4_54870) { if (missing(a2_54873)) a2_54873 = Value(1.0); 
return ({ const Value t122429[] = {({ const Value t122430[] = {({ const Value t122431 = K_54865; ({ const Value t122432[] = {z_54866, ({ const Value t122433 = L2_54869; ({ const Value t122434[] = {q2_54872}; invoke(t122433, NM(229), SITE(82803), t122434, uint32_t(1)); }); })}; invoke(t122431, NM(248), SITE(82804), t122432, uint32_t(2)); }); }), get(L2_54869, NM(62), SITE(82805)), Value(dark4_54870)}; call(mixc12_54868, undefined, t122430, uint32_t(3)); }), a2_54873}; call(css11_54867, undefined, t122429, uint32_t(2)); });
}
Value w8652(const Call& c) { (void)c; const Value css11_54867 = c.fn->held_()[0]; const Value mixc12_54868 = c.fn->held_()[1]; const Value K_54865 = c.fn->held_()[2]; const Value z_54866 = c.fn->held_()[3]; const Value L2_54869 = c.fn->held_()[4]; const double dark4_54870 = num(c.fn->held_()[5]); return Value(f8652(c[0], c[1], css11_54867, mixc12_54868, K_54865, z_54866, L2_54869, dark4_54870)); }
// out3 55670
Value w8713(const Call& c) { (void)c;     Value K_55068 = c[0]; 
return Value((less(get(get(K_55068, NM(190), SITE(83079)), NM(321), SITE(83080)), Value((-4.0)), 1) && less(get(get(K_55068, NM(91), SITE(83081)), NM(69), SITE(83082)), Value(0.3), 0)));
}
// dwarf 56432
Value w8787(const Call& c) { (void)c;     Value set7_55412 = c[0]; Value h4_55413 = c[1]; Value S37_55414 = c[2]; 
return get(S37_55414, NM(855), SITE(83494));
}
// near5 56582
Value w8801(const Call& c) { (void)c;     Value K_55460 = c[0]; 
return Value(function(w8802, "", 1, {K_55460}, 2));
}
// low3 56674
Value w8819(const Call& c) { (void)c;     Value g_55540 = c[0]; Value w_55541 = c[1]; 
(void)({ const Value t123820 = listed({listed({Value(((-0.1) * num(w_55541))), Value(0.0)}), listed({Value(((-0.7) * num(w_55541))), Value(0.34)}), listed({Value(((-0.62) * num(w_55541))), Value(0.68)}), listed({Value(((-0.2) * num(w_55541))), Value(0.95)}), listed({Value((0.24 * num(w_55541))), Value(1.0)}), listed({Value((0.66 * num(w_55541))), Value(0.7)}), listed({Value((0.72 * num(w_55541))), Value(0.36)}), listed({Value((0.1 * num(w_55541))), Value(0.0)})}); set(g_55540, NM(305), t123820, SITE(83703)); t123820; });
return g_55540;
}
// paloverde 56772
Value w8835(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123926[] = {Value(5.0), G.paloverde_1581}; call(G.set3_1574, undefined, t123926, uint32_t(2)); });
}
// headframe 57345
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value K_55748 = c[0]; Value i_55749 = c[1]; Value T4_55750 = c[2]; 
const Value t124291 = T4_55750; needObject(t124291); Value r_55751 = get(t124291, NM(97), SITE(83933)); Value P14_55752 = ({ const Value t124292[] = {K_55748, get(T4_55750, NM(76), SITE(83934)), add(get(T4_55750, NM(33), SITE(83935)), Value(1.0)), get(T4_55750, NM(191), SITE(83936)), get(T4_55750, NM(195), SITE(83937)), Value((less(({ const Value t124293[] = {Value(1.0)}; call(r_55751, undefined, t124293, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1569, undefined, t124292, uint32_t(6)); }); Value wood4_55753 = ({ const Value t124294 = T4_55750; ({ const Value t124295[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t124294, NM(197), SITE(83938), t124295, uint32_t(1)); }); }); Value rust2_55754 = ({ const Value t124296 = T4_55750; ({ const Value t124297[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t124296, NM(197), SITE(83939), t124297, uint32_t(1)); }); });
(void)({ const double t124298 = 0.9; set(get(K_55748, NM(99), SITE(83940)), NM(135), Value(t124298), SITE(83941)); t124298; });
for (Walk t124299(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t124299.next();) { const Value t124300 = listOf(t124299.now()); Value a2_55755 = element(t124300, 0.0); Value w_55756 = element(t124300, 1.0); Value h4_55757 = element(t124300, 2.0);
(void)({ const Value t124301 = P14_55752; ({ const Value t124302[] = {listed({listed({Value((num(a2_55755) - (num(w_55756) / 2.0))), Value((-1.0))}), listed({Value((num(a2_55755) - (num(w_55756) * 0.1))), h4_55757}), listed({add(a2_55755, Value((num(w_55756) * 0.12))), Value((num(h4_55757) * 0.96))}), listed({add(a2_55755, Value((num(w_55756) / 2.0))), Value((-1.0))})}), ({ const Value t124303 = T4_55750; ({ const Value t124304[] = {(less(({ const Value t124305[] = {Value(2.0)}; call(r_55751, undefined, t124305, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t124303, NM(197), SITE(83942), t124304, uint32_t(1)); }); })}; invoke(t124301, NM(203), SITE(83943), t124302, uint32_t(2)); }); });
}
(void)({ const Value t124306 = P14_55752; ({ const Value t124307[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t124308 = T4_55750; ({ const Value t124309[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t124308, NM(197), SITE(83944), t124309, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_55750, NM(191), SITE(83945))))))}; invoke(t124306, NM(205), SITE(83946), t124307, uint32_t(3)); }); });
(void)({ const Value t124310 = P14_55752; ({ const Value t124311[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t124310, NM(207), SITE(83947), t124311, uint32_t(5)); }); });
(void)({ const Value t124312 = P14_55752; ({ const Value t124313[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t124312, NM(205), SITE(83948), t124313, uint32_t(1)); }); });
(void)({ const Value t124314 = P14_55752; ({ const Value t124315[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_55753}; invoke(t124314, NM(204), SITE(83949), t124315, uint32_t(5)); }); });
(void)({ const Value t124316 = P14_55752; ({ const Value t124317[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_55754}; invoke(t124316, NM(203), SITE(83950), t124317, uint32_t(2)); }); });
(void)({ const Value t124318 = P14_55752; ({ const Value t124319[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t124318, NM(205), SITE(83951), t124319, uint32_t(1)); }); });
(void)({ const Value t124320 = P14_55752; ({ const Value t124321[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_55754}; invoke(t124320, NM(204), SITE(83952), t124321, uint32_t(5)); }); });
(void)({ const Value t124322 = P14_55752; ({ const Value t124323[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t124324 = T4_55750; ({ const Value t124325[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t124324, NM(197), SITE(83953), t124325, uint32_t(1)); }); })}; invoke(t124322, NM(203), SITE(83954), t124323, uint32_t(2)); }); });
(void)({ const Value t124326 = P14_55752; ({ const Value t124327[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t124328 = T4_55750; ({ const Value t124329[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t124328, NM(197), SITE(83955), t124329, uint32_t(1)); }); })}; invoke(t124326, NM(204), SITE(83956), t124327, uint32_t(5)); }); });
(void)({ const Value t124330 = T4_55750; ({ const Value t124331[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t124330, NM(1067), SITE(83957), t124331, uint32_t(3)); }); });
return undefined;
}
// dogs 57918
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value K_56145 = c[0]; Value q2_56146 = c[1]; Value T4_56147 = c[2]; 
Value P14_56148 = ({ const Value t125656[] = {K_56145, q2_56146, T4_56147}; call(G.straight_1605, undefined, t125656, uint32_t(3)); });
Value lies3_56149 = (less(({ const Value t125660 = T4_56147; ({ const Value t125661[] = {Value(1.0)}; invoke(t125660, NM(97), SITE(84855), t125661, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t125657[] = {K_56145, ({ const Value t125658 = T4_56147; ({ const Value t125659[] = {Value(5.0)}; invoke(t125658, NM(97), SITE(84854), t125659, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1600, undefined, t125657, uint32_t(4)); }));
(void)({ const Value t125662[] = {K_56145, lies3_56149, Value(function(w8922, "", 0, {K_56145, P14_56148, q2_56146, T4_56147}, 2))}; call(G.shown_1601, undefined, t125662, uint32_t(3)); });
if (less(lies3_56149, Value(0.985), 0)) {
{
double u_56150 = Jmod(num(({ double t125665 = (num(get(K_56145, NM(94), SITE(84856))) / 30.0); add(Value(t125665), ({ const Value t125663 = T4_56147; ({ const Value t125664[] = {Value(3.0)}; invoke(t125663, NM(97), SITE(84857), t125664, uint32_t(1)); }); })); })), 2.0); double go4_56151 = (((u_56150 < 1.0) ? u_56150 : (2.0 - u_56150)) * 34.0); double dir_56152 = ((u_56150 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t125666[] = {K_56145, Value((1.0 - num(lies3_56149))), Value(function(w8923, "", 0, {K_56145, q2_56146, Value(go4_56151), Value(dir_56152)}, 2))}; call(G.shown_1601, undefined, t125666, uint32_t(3)); });
}
}
return undefined;
}
// function 58786
Value w9005(const Call& c) { Globals& G = *now_; (void)c;   const Value l_56547 = c.fn->held_()[0]; const Value q2_56548 = c.fn->held_()[1]; const Value w_56549 = c.fn->held_()[2];  Value K2_56551 = c[0]; Value P15_56552 = c[1]; 
return ({ const Value t126519[] = {K2_56551, P15_56552, l_56547, ({ const Value t126520[] = {K2_56551, q2_56548}; call(G.hue_1652, undefined, t126520, uint32_t(2)); }), w_56549}; call(G.lightLine_1653, undefined, t126519, uint32_t(5)); });
}
// dusk2 59210
Value w9036(const Call& c) { (void)c;     Value e_56655 = c[0]; 
return Value(less(get(e_56655, NM(179), SITE(85473)), Value(0.45), 1));
}
// feedlot 61525
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value K_57652 = c[0]; Value i_57653 = c[1]; Value T4_57654 = c[2]; 
Value P14_57655 = ({ const Value t129246[] = {K_57652, T4_57654}; call(G.kit3_1717, undefined, t129246, uint32_t(2)); });
(void)({ const Value t129247 = P14_57655; ({ const Value t129248[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t129249 = K_57652; ({ const Value t129250[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t129249, NM(245), SITE(86981), t129250, uint32_t(2)); }); }), Value(false)}; invoke(t129247, NM(203), SITE(86982), t129248, uint32_t(3)); }); });
(void)({ const Value t129251 = P14_57655; ({ const Value t129252[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t129251, NM(204), SITE(86983), t129252, uint32_t(5)); }); });
(void)({ const Value t129253 = P14_57655; ({ const Value t129254[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t129253, NM(204), SITE(86984), t129254, uint32_t(5)); }); });
{ double e_57657 = 0.0;
for (; (e_57657 < 3.0); (e_57657 = (e_57657 + 1.0))) {
{
(void)({ const Value t129256 = P14_57655; ({ const Value t129257[] = {Value((20.0 + (e_57657 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t129256, NM(215), SITE(86985), t129257, uint32_t(5)); }); });
(void)({ const Value t129258 = P14_57655; ({ const Value t129259[] = {listed({listed({Value((20.0 + (e_57657 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_57657 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_57657 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t129258, NM(203), SITE(86986), t129259, uint32_t(2)); }); });
}
} }
(void)({ const Value t129260 = P14_57655; ({ const Value t129261[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t129260, NM(205), SITE(86987), t129261, uint32_t(3)); }); });
(void)({ const Value t129262 = K_57652; ({ const Value t129263[] = {({ Obj* t129264 = object(4); copyInto(t129264, i_57653); t129264->put(NM(81), Value((num(get(i_57653, NM(81), SITE(86988))) - 22.0))); t129264->put(NM(78), get(i_57653, NM(72), SITE(86989))); t129264->put(NM(97), get(T4_57654, NM(97), SITE(86990))); Value{t129264}; }), TX(6031), made(SHAPE(1108), {Value(16.0), Value(30.0), listed({listed({TX(960)}), listed({TX(7019)}), listed({TX(934), TX(6679)}), listed({TX(7020)})})})}; invoke(t129262, NM(1419), SITE(86991), t129263, uint32_t(3)); }); });
Value l_57656 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_57658 = (-56.0);
for (; (a2_57658 <= 18.0); (void)(a2_57658 = (a2_57658 + 5.0))) {
(void)({ const Value t129266 = l_57656; ({ const Value t129267[] = {listed({listed({Value(a2_57658), Value(0.0)}), listed({Value(a2_57658), Value(1.7)})})}; invoke(t129266, NM(5), SITE(86992), t129267, uint32_t(1)); }); });
} }
(void)({ const Value t129268 = P14_57655; ({ const Value t129269[] = {l_57656, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t129268, NM(205), SITE(86993), t129269, uint32_t(3)); }); });
(void)({ const Value t129270 = P14_57655; ({ const Value t129271[] = {({ const Value t129272 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t129273[] = {Value(function(w9220, "", 1, {}, 2))}; invoke(t129272, NM(41), SITE(86994), t129273, uint32_t(1)); }); }), get(P14_57655, NM(196), SITE(86995)), Value(1.2)}; invoke(t129270, NM(205), SITE(86996), t129271, uint32_t(3)); }); });
for (Walk t129274(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t129274.next();) { Value a2_57660 = t129274.now();
{
(void)({ const Value t129275 = P14_57655; ({ const Value t129276[] = {a2_57660, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t129275, NM(217), SITE(86997), t129276, uint32_t(4)); }); });
(void)({ const Value t129277 = P14_57655; ({ const Value t129278[] = {a2_57660, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t129277, NM(219), SITE(86998), t129278, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t129279[] = {K_57652}; call(G.day6_1718, undefined, t129279, uint32_t(1)); }))) {
{ double e_57661 = 0.0;
for (; (e_57661 < 5.0); (e_57661 = (e_57661 + 1.0))) {
(void)({ Value t129291 = get(K_57652, NM(99), SITE(86999)); Value t129292 = ({ const Value t129281 = P14_57655; ({ const Value t129282[] = {Value(({ double t129284 = ((-44.0) + (e_57661 * 16.0)); (t129284 + (4.0 * std::sin(({ double t129283 = (num(get(K_57652, NM(94), SITE(87000))) * 0.1); (t129283 + e_57661); })))); }))}; invoke(t129281, NM(76), SITE(87001), t129282, uint32_t(1)); }); }); Value t129293 = ({ const Value t129285 = P14_57655; ({ const Value t129286[] = {Value((2.0 + double(i32(e_57661) & i32(1.0))))}; invoke(t129285, NM(198), SITE(87002), t129286, uint32_t(1)); }); }); double t129294 = (6.0 * num(get(P14_57655, NM(191), SITE(87003)))); Value t129295 = ({ const Value t129287 = K_57652; ({ const Value t129288[] = {get(get(K_57652, NM(190), SITE(87004)), NM(238), SITE(87005)), ({ const Value t129289 = get(K_57652, NM(190), SITE(87006)); ({ const Value t129290[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t129289, NM(229), SITE(87007), t129290, uint32_t(1)); }); }), Value(0.5)}; invoke(t129287, NM(189), SITE(87008), t129288, uint32_t(3)); }); }); f52(t129291, t129292, t129293, t129294, t129295, Value(0.1), Value(e_57661)); });
} }
}
return undefined;
}
// golfcart 62215
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_58111 = c[0]; Value q2_58112 = c[1]; Value T4_58113 = c[2]; 
Value g_58114 = ({ const Value t130330[] = {K_58111, Value(60.0), Value(4.2), Value((num(({ const Value t130331 = T4_58113; ({ const Value t130332[] = {Value(1.0)}; invoke(t130331, NM(97), SITE(87706), t130332, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130330, uint32_t(4)); }); const Value t130336 = listOf(({ const Value t130333 = T4_58113; ({ const Value t130334[] = {({ Value t130335 = get(q2_58112, NM(81), SITE(87707)); add(t130335, get(g_58114, NM(0), SITE(87708))); })}; invoke(t130333, NM(6), SITE(87709), t130334, uint32_t(1)); }); })); Value x_58115 = element(t130336, 0.0); Value y_58116 = element(t130336, 1.0); Value P14_58117 = ({ Value t130338 = ({ Obj* t130337 = object(3); copyInto(t130337, T4_58113); t130337->put(NM(0), x_58115); t130337->put(NM(33), y_58116); Value{t130337}; }); f89(K_58111, t130338, made(SHAPE(171), {get(g_58114, NM(85), SITE(87710))})); });
(void)({ const Value t130339 = T4_58113; ({ const Value t130340[] = {x_58115, y_58116, Value(1.4)}; invoke(t130339, NM(281), SITE(87711), t130340, uint32_t(3)); }); });
(void)({ const Value t130341 = P14_58117; ({ const Value t130342[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t130341, NM(204), SITE(87712), t130342, uint32_t(5)); }); });
(void)({ const Value t130343[] = {K_58111, get(q2_58112, NM(74), SITE(87713)), ({ const Value t130344 = P14_58117; ({ const Value t130345[] = {Value((-0.3))}; invoke(t130344, NM(76), SITE(87714), t130345, uint32_t(1)); }); }), ({ const Value t130346 = P14_58117; ({ const Value t130347[] = {Value(0.36)}; invoke(t130346, NM(198), SITE(87715), t130347, uint32_t(1)); }); }), get(q2_58112, NM(78), SITE(87716)), made(SHAPE(1166), {TX(2058), ({ const Value t130348 = get(g_58114, NM(85), SITE(87717)); truthy(t130348) ? t130348 : Value(1.0); }), Value(1.0), TX(1954)})}; call(G.manAt_1744, undefined, t130343, uint32_t(6)); });
(void)({ const Value t130349 = P14_58117; ({ const Value t130350[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_58117, NM(196), SITE(87718)), Value(1.0)}; invoke(t130349, NM(205), SITE(87719), t130350, uint32_t(3)); }); });
(void)({ const Value t130351 = P14_58117; ({ const Value t130352[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t130351, NM(203), SITE(87720), t130352, uint32_t(2)); }); });
(void)({ const Value t130353 = P14_58117; ({ const Value t130354[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_58117, NM(196), SITE(87721)), Value(1.0)}; invoke(t130353, NM(205), SITE(87722), t130354, uint32_t(3)); }); });
(void)({ const Value t130355 = P14_58117; ({ const Value t130356[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t130355, NM(204), SITE(87723), t130356, uint32_t(5)); }); });
for (Walk t130357(listed({Value((-0.8)), Value(0.85)})); t130357.next();) { Value a2_58118 = t130357.now();
(void)({ const Value t130358 = P14_58117; ({ const Value t130359[] = {a2_58118, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130358, NM(207), SITE(87724), t130359, uint32_t(4)); }); });
}
return undefined;
}
// boattrailer 62294
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_58151 = c[0]; Value q2_58152 = c[1]; Value T4_58153 = c[2]; 
Value P14_58154 = f89(K_58151, T4_58153, undefined);
(void)({ const Value t130459[] = {K_58151, q2_58152, Value(3.6), TX(1913), Value(4.9), ({ Value t130460 = G.PAINT2_1747; element(t130460, Jmod((std::fabs(num(get(q2_58152, NM(78), SITE(87781)))) + 2.0), 7.0)); })}; call(G.lying_1748, undefined, t130459, uint32_t(6)); });
(void)({ const Value t130461 = P14_58154; ({ const Value t130462[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_58154, NM(196), SITE(87782)), Value(1.6)}; invoke(t130461, NM(205), SITE(87783), t130462, uint32_t(3)); }); });
(void)({ const Value t130463 = P14_58154; ({ const Value t130464[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130463, NM(207), SITE(87784), t130464, uint32_t(4)); }); });
(void)({ const Value t130465 = P14_58154; ({ const Value t130466[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t130465, NM(203), SITE(87785), t130466, uint32_t(2)); }); });
(void)({ const Value t130467 = P14_58154; ({ const Value t130468[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_58153, NM(191), SITE(87786))))))}; invoke(t130467, NM(205), SITE(87787), t130468, uint32_t(3)); }); });
(void)({ const Value t130469 = P14_58154; ({ const Value t130470[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t130469, NM(203), SITE(87788), t130470, uint32_t(2)); }); });
if (truthy(({ const Value t130471[] = {K_58151}; call(G.out4_1740, undefined, t130471, uint32_t(1)); }))) {
(void)({ const Value t130472[] = {K_58151, q2_58152, Value(6.8), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one4_1743, undefined, t130472, uint32_t(4)); });
}
return undefined;
}
// function 62933
Value w9392(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58573 = c.fn->held_()[0]; const Value a2_58569 = c.fn->held_()[1]; const Value d_58571 = c.fn->held_()[2]; const Value b_58570 = c.fn->held_()[3]; const Value e_58572 = c.fn->held_()[4]; const Value K2_58577 = c.fn->held_()[5]; const Value v_58576 = c.fn->held_()[6];  Value k_58579 = c[0]; 
double u_58580 = (num(add(k_58579, Value(0.5))) / num(n3_58573));
return listed({({ const Value t131494[] = {a2_58569, d_58571, Value(u_58580)}; call(G.mix_26, undefined, t131494, uint32_t(3)); }), ({ const Value t131495[] = {b_58570, e_58572, Value(u_58580)}; call(G.mix_26, undefined, t131495, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t131496 = (num(get(K2_58577, NM(94), SITE(88437))) * num(v_58576)); (t131496 - (num(k_58579) * 0.85)); })))))});
}
// fever 64297
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59140 = c[0]; 
Value L2_59142 = Value(array()); Value W6_59143 = listed({({ const Value t132823[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_1794, undefined, t132823, uint32_t(6)); })}); double n3_59144 = 6.0;
{ double i_59146 = 0.0;
for (; (i_59146 < n3_59144); (i_59146 = (i_59146 + 1.0))) {
{
double u_59147 = (((i_59146 / (n3_59144 - 1.0)) * 2.0) - 1.0); double x_59148 = (u_59147 * 0.36); double y_59149 = ((0.62 + (0.28 * num(({ const Value t132825[] = {s2_59140, Value(i_59146), Value(5.0)}; call(G.hash_29, undefined, t132825, uint32_t(3)); })))) - (0.1 * std::fabs(u_59147)));
(void)({ const Value t132826 = W6_59143; ({ const Value t132827[] = {({ const Value t132828[] = {Value(0.02), Value(0.34), Value((x_59148 * 0.6)), Value((y_59149 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_1794, undefined, t132828, uint32_t(6)); }), ({ const Value t132829[] = {Value((x_59148 * 0.6)), Value((y_59149 - 0.12)), Value(x_59148), Value(y_59149), Value(0.01), Value(0.005)}; call(G.stick2_1794, undefined, t132829, uint32_t(6)); })}; invoke(t132826, NM(5), SITE(89188), t132827, uint32_t(2)); }); });
(void)({ const Value t132830 = L2_59142; ({ const Value t132831[] = {({ const Value t132832[] = {Value(({ double t132833 = (num(s2_59140) * 9.0); (t132833 + i_59146); })), Value(x_59148), Value(y_59149), Value((0.17 + (0.08 * num(f9483((20.0 + i_59146), s2_59140))))), Value((0.1 + (0.05 * num(f9483((30.0 + i_59146), s2_59140))))), Value(7.0)}; call(G.cushion_1796, undefined, t132832, uint32_t(6)); })}; invoke(t132830, NM(5), SITE(89189), t132831, uint32_t(1)); }); });
}
} }
return ({ const Value t132834[] = {({ const Value t132835[] = {L2_59142, W6_59143}; call(G.many2_1793, undefined, t132835, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132834, uint32_t(2)); });
}
// marula 64419
Value w9505(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132967[] = {Value(5.0), Value(function(w9506, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132967, uint32_t(2)); });
}
// hyenas 64842
Value w9578(const Call& c) { Globals& G = *now_; (void)c;     Value K_59497 = c[0]; Value q2_59498 = c[1]; Value T4_59499 = c[2]; 
(void)f2461(K_59497, q2_59498, T4_59499, TX(1078), ({ const Value t133337[] = {T4_59499, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133337, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_59500 = 0.0;
for (; (j_59500 < 1.0); (j_59500 = (j_59500 + 1.0))) {
(void)f2467(K_59497, q2_59498, T4_59499, 10.0, 0.8);
} }
return undefined;
}
// goats 65013
Value w9611(const Call& c) { Globals& G = *now_; (void)c;     Value K_59654 = c[0]; Value q2_59655 = c[1]; Value T4_59656 = c[2]; 
(void)({ const Value t133730 = K_59654; ({ const Value t133731[] = {q2_59655, TX(677), made(SHAPE(1128), {({ const Value t133732[] = {T4_59656, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1837, undefined, t133732, uint32_t(4)); }), Value(11.0)})}; invoke(t133730, NM(1419), SITE(89657), t133731, uint32_t(3)); }); });
if (less(({ const Value t133733 = T4_59656; ({ const Value t133734[] = {Value(5.0)}; invoke(t133733, NM(97), SITE(89658), t133734, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t133735[] = {K_59654, ({ const Value t133736[] = {K_59654, get(q2_59655, NM(78), SITE(89659)), Value((-0.6))}; call(G.day10_1819, undefined, t133736, uint32_t(3)); }), Value(function(w9612, "", 0, {K_59654, q2_59655}, 2))}; call(G.show_1821, undefined, t133735, uint32_t(3)); });
}
return undefined;
}
// function 65015
Value w9612(const Call& c) { (void)c;   const Value K_59654 = c.fn->held_()[0]; const Value q2_59655 = c.fn->held_()[1];   
(void)({ const Value t133737 = K_59654; ({ const Value t133738[] = {add(get(q2_59655, NM(81), SITE(89660)), Value(7.0)), get(q2_59655, NM(74), SITE(89661)), ({ Obj* t133739 = object(4); copyInto(t133739, ({ const Value t133740 = K_59654; ({ const Value t133741[] = {get(q2_59655, NM(78), SITE(89662))}; invoke(t133740, NM(323), SITE(89663), t133741, uint32_t(1)); }); })); t133739->put(NM(107), Value(0.74)); t133739->put(NM(10), TX(915)); t133739->put(NM(85), Value((-1.0))); Value{t133739}; })}; invoke(t133737, NM(96), SITE(89664), t133738, uint32_t(3)); }); });
return undefined;
}
// tyreman 65032
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value K_59667 = c[0]; Value q2_59668 = c[1]; Value T4_59669 = c[2]; 
Value P14_59670 = ({ const Value t133766[] = {K_59667, q2_59668, T4_59669}; call(G.straight2_1836, undefined, t133766, uint32_t(3)); }); Value tyre2_59671 = ({ const Value t133767 = T4_59669; ({ const Value t133768[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t133767, NM(134), SITE(89678), t133768, uint32_t(1)); }); });
(void)({ const Value t133769[] = {K_59667, P14_59670, Value(0.0), Value(3.0), Value(2.2), ({ const Value t133770 = T4_59669; ({ const Value t133771[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t133770, NM(134), SITE(89679), t133771, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133769, uint32_t(6)); });
{ double e_59672 = 0.0;
for (; (e_59672 < 4.0); (e_59672 = (e_59672 + 1.0))) {
{
(void)({ const Value t133773 = P14_59670; ({ const Value t133774[] = {Value(((-2.6) + (e_59672 * 0.1))), Value(({ double t133775 = (0.34 + (e_59672 * 0.0)); (t133775 + (truthy(e_59672) ? (0.3 * e_59672) : 0.0)); })), Value(0.34), tyre2_59671, Value(true)}; invoke(t133773, NM(207), SITE(89680), t133774, uint32_t(5)); }); });
}
} }
(void)({ const Value t133776 = P14_59670; ({ const Value t133777[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_59671, Value(true)}; invoke(t133776, NM(207), SITE(89681), t133777, uint32_t(5)); }); });
(void)({ const Value t133778 = P14_59670; ({ const Value t133779[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t133780 = T4_59669; ({ const Value t133781[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t133780, NM(134), SITE(89682), t133781, uint32_t(1)); }); })}; invoke(t133778, NM(207), SITE(89683), t133779, uint32_t(4)); }); });
(void)({ const Value t133782 = P14_59670; ({ const Value t133783[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_59671}; invoke(t133782, NM(207), SITE(89684), t133783, uint32_t(4)); }); });
{ double e_59673 = 0.0;
for (; (e_59673 < 3.0); (e_59673 = (e_59673 + 1.0))) {
(void)({ const Value t133785 = P14_59670; ({ const Value t133786[] = {Value((-1.1)), Value((e_59673 * 0.24)), Value(0.8), Value(0.22), tyre2_59671}; invoke(t133785, NM(204), SITE(89685), t133786, uint32_t(5)); }); });
} }
(void)({ const Value t133787 = P14_59670; ({ const Value t133788[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t133789 = T4_59669; ({ const Value t133790[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t133789, NM(134), SITE(89686), t133790, uint32_t(1)); }); })}; invoke(t133787, NM(204), SITE(89687), t133788, uint32_t(5)); }); });
(void)({ const Value t133791 = P14_59670; ({ const Value t133792[] = {TX(7209), Value(0.2), Value(1.06), Value(0.34), ({ const Value t133793 = K_59667; ({ const Value t133794[] = {G.BLACK8_1826, Value(0.9)}; invoke(t133793, NM(188), SITE(89688), t133794, uint32_t(2)); }); })}; invoke(t133791, NM(60), SITE(89689), t133792, uint32_t(5)); }); });
(void)({ const Value t133795 = K_59667; ({ const Value t133796[] = {add(get(q2_59668, NM(81), SITE(89690)), Value(1.45)), Value((num(get(q2_59668, NM(74), SITE(89691))) - 0.3)), ({ Obj* t133797 = object(3); copyInto(t133797, ({ const Value t133798 = K_59667; ({ const Value t133799[] = {get(q2_59668, NM(78), SITE(89692))}; invoke(t133798, NM(323), SITE(89693), t133799, uint32_t(1)); }); })); t133797->put(NM(84), TX(608)); t133797->put(NM(102), TX(6098)); Value{t133797}; })}; invoke(t133795, NM(96), SITE(89694), t133796, uint32_t(3)); }); });
if (less(({ const Value t133800 = T4_59669; ({ const Value t133801[] = {Value(4.0)}; invoke(t133800, NM(97), SITE(89695), t133801, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133802[] = {K_59667, q2_59668, made(SHAPE(1590), {({ Value t133805 = listed({TX(1270), TX(1816), TX(1032)}); element(t133805, double(i32((num(({ const Value t133803 = T4_59669; ({ const Value t133804[] = {Value(5.0)}; invoke(t133803, NM(97), SITE(89696), t133804, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_59668, NM(81), SITE(89697)), Value(6.6)), Value(5.0), TX(6074)})}; call(G.van_1850, undefined, t133802, uint32_t(3)); });
}
return undefined;
}
// function 65410
Value w9659(const Call& c) { (void)c;     Value a2_59924 = c[0]; Value b_59925 = c[1]; 
return Value(({ Value t134535 = element(b_59925, 1.0); (num(t134535) - num(element(a2_59924, 1.0))); }));
}
// bananas 66765
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60535 = c[0]; 
const Value t136470 = S37_60535; needObject(t136470); Value P14_60536 = get(t136470, NM(601), SITE(91479)); Value mat5_60537 = get(t136470, NM(197), SITE(91480));
(void)({ const Value t136471 = P14_60536; ({ const Value t136472[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_60535, NM(583), SITE(91481)), Value((num(get(S37_60535, NM(781), SITE(91482))) * 1.2))}; invoke(t136471, NM(205), SITE(91483), t136472, uint32_t(3)); }); });
(void)({ const Value t136473 = S37_60535; ({ const Value t136474[] = {Value(function(w9784, "", 0, {P14_60536, S37_60535, mat5_60537}, 2))}; invoke(t136473, NM(1003), SITE(91484), t136474, uint32_t(1)); }); });
(void)({ const Value t136475[] = {S37_60535, Value(0.4)}; call(G.seller_1893, undefined, t136475, uint32_t(2)); });
(void)({ const Value t136476[] = {S37_60535, listed({Value(2.4)})}; call(G.buyers_1894, undefined, t136476, uint32_t(2)); });
return undefined;
}
// many3 67379
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value l_60834 = c[0]; 
return ({ const Value t137327 = global(NM(2), SITE(92003)); ({ const Value t137328[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {({ const Value t137329 = l_60834; ({ const Value t137330[] = {G.turned_1925}; invoke(t137329, NM(41), SITE(92004), t137330, uint32_t(1)); }); })})}; invoke(t137327, NM(400), SITE(92005), t137328, uint32_t(2)); }); });
}
// banyan 67540
Value w9891(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137530[] = {Value(5.0), ({ const Value t137531[] = {G.banyan_1937}; call(G.mid3_1941, undefined, t137531, uint32_t(1)); })}; call(G.set6_1924, undefined, t137530, uint32_t(2)); });
}
// function 68964
Value w9959(const Call& c) { (void)c;   const Value K_61567 = c.fn->held_()[0]; const Value z_61569 = c.fn->held_()[1];  Value x_61572 = c[0]; 
return ({ const Value t139375 = get(K_61567, NM(62), SITE(93242)); ({ const Value t139376[] = {x_61572, z_61569}; invoke(t139375, NM(6), SITE(93243), t139376, uint32_t(2)); }); });
}
// buffaloking 69165
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K_61723 = c[0]; Value q2_61724 = c[1]; Value T4_61725 = c[2]; 
(void)({ const Value t139817 = K_61723; ({ const Value t139818[] = {TX(1087), get(q2_61724, NM(81), SITE(93549)), get(q2_61724, NM(74), SITE(93550)), made(SHAPE(1628), {Value(1.0), Value(0.1), TX(7299), get(K_61723, NM(94), SITE(93551)), TX(7300)})}; invoke(t139817, NM(914), SITE(93552), t139818, uint32_t(4)); }); });
Value P14_61726 = ({ const Value t139819[] = {K_61723, get(T4_61725, NM(0), SITE(93553)), get(T4_61725, NM(33), SITE(93554)), get(T4_61725, NM(191), SITE(93555)), get(T4_61725, NM(196), SITE(93556))}; call(G.pen4_1916, undefined, t139819, uint32_t(5)); });
(void)({ const Value t139820 = P14_61726; ({ const Value t139821[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t139822 = T4_61725; ({ const Value t139823[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t139822, NM(134), SITE(93557), t139823, uint32_t(1)); }); })}; invoke(t139820, NM(456), SITE(93558), t139821, uint32_t(2)); }); });
(void)({ const Value t139824 = P14_61726; ({ const Value t139825[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t139826 = T4_61725; ({ const Value t139827[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t139826, NM(134), SITE(93559), t139827, uint32_t(1)); }); })}; invoke(t139824, NM(456), SITE(93560), t139825, uint32_t(3)); }); });
{ double e_61727 = 0.0;
for (; (e_61727 < 5.0); (e_61727 = (e_61727 + 1.0))) {
(void)({ const Value t139829 = K_61723; ({ const Value t139830[] = {({ Value t139832 = get(q2_61724, NM(81), SITE(93561)); add(t139832, ({ Value t139831 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t139831, e_61727); })); }), Value((num(get(q2_61724, NM(74), SITE(93562))) - 0.5)), ({ Obj* t139833 = object(5); copyInto(t139833, ({ const Value t139834 = K_61723; ({ const Value t139835[] = {({ Value t139836 = get(q2_61724, NM(78), SITE(93563)); add(t139836, Value(e_61727)); })}; invoke(t139834, NM(323), SITE(93564), t139835, uint32_t(1)); }); })); t139833->put(NM(85), Value(((e_61727 < 2.0) ? 1.0 : (-1.0)))); t139833->put(NM(84), ((e_61727 == 3.0) ? TX(48) : TX(940))); t139833->put(NM(10), ((e_61727 == 3.0) ? TX(607) : ({ 0.0; undefined; }))); t139833->put(NM(107), Value(((e_61727 == 4.0) ? 0.66 : 1.0))); Value{t139833}; })}; invoke(t139829, NM(96), SITE(93565), t139830, uint32_t(3)); }); });
} }
return undefined;
}
// toddy 69884
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62056 = c[0]; 
double b_62057 = ((num(({ const Value t140743[] = {s2_62056, Value(1.0)}; call(G.hash_29, undefined, t140743, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_62058 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_62057)), Value(0.4)}), listed({Value(((-0.013) + b_62057)), Value(0.84)}), listed({Value((0.013 + b_62057)), Value(0.84)}), listed({Value((0.012 + b_62057)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_62059 = listed({bark2_62058, ({ const Value t140744[] = {s2_62056, Value(b_62057), Value(0.87), Value(0.13)}; call(G.fan_1990, undefined, t140744, uint32_t(4)); }), ({ const Value t140745[] = {add(s2_62056, Value(3.0)), Value((b_62057 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_1990, undefined, t140745, uint32_t(5)); }), ({ const Value t140746[] = {add(s2_62056, Value(5.0)), Value((b_62057 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_1990, undefined, t140746, uint32_t(5)); })}); Value g_62060 = ({ const Value t140747[] = {m3_62059}; call(G.many3_1926, undefined, t140747, uint32_t(1)); });
(void)({ const Value t140748 = bark2_62058; set(g_62060, NM(185), t140748, SITE(94254)); t140748; });
(void)({ const double t140749 = 13.0; set(g_62060, NM(1392), Value(t140749), SITE(94255)); t140749; });
(void)({ const Value t140750 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_62057)), Value(0.74)}), listed({Value(((-0.12) + b_62057)), Value(0.8)}), listed({Value(((-0.11) + b_62057)), Value(0.92)}), listed({Value(b_62057), Value(1.0)}), listed({Value((0.11 + b_62057)), Value(0.92)}), listed({Value((0.12 + b_62057)), Value(0.8)}), listed({Value((0.012 + b_62057)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_62060, NM(305), t140750, SITE(94256)); t140750; });
return g_62060;
}
// function 71214
Value w10098(const Call& c) { (void)c;     const Value t142572 = listOf(c[0]); Value x_62662 = element(t142572, 0.0); Value b_62663 = element(t142572, 1.0); 
return listed({x_62662, Value(Jmax((-0.2), num(b_62663)))});
}
// blanketriders 72995
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value K_63715 = c[0]; Value q2_63716 = c[1]; Value T4_63717 = c[2]; 
double n3_63718 = (1.0 + double(i32((num(({ const Value t145555 = T4_63717; ({ const Value t145556[] = {Value(1.0)}; invoke(t145555, NM(97), SITE(97119), t145556, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_63719 = (less(({ const Value t145557 = T4_63717; ({ const Value t145558[] = {Value(2.0)}; invoke(t145557, NM(97), SITE(97120), t145558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_63720 = less(({ const Value t145559 = T4_63717; ({ const Value t145560[] = {Value(4.0)}; invoke(t145559, NM(97), SITE(97121), t145560, uint32_t(1)); }); }), Value(0.7), 0); const Value t145562 = listOf((run9_63720 ? ({ const Value t145561[] = {K_63715, T4_63717, Value(1.7), Value(36.0)}; call(G.pace2_2052, undefined, t145561, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_63721 = element(t145562, 0.0); Value a2_63722 = element(t145562, 1.0); Value f3_63723 = get(T4_63717, NM(134), SITE(97122));
(void)({ const Value t145563[] = {K_63715, a2_63722, Value(function(w10246, "", 0, {Value(n3_63718), q2_63716, Value(dir_63719), u_63721, K_63715, T4_63717, Value(run9_63720), f3_63723}, 2))}; call(G.faded_2053, undefined, t145563, uint32_t(3)); });
return undefined;
}
// isTown 74591
Value w10357(const Call& c) { (void)c;     Value K_64041 = c[0]; Value X_64042 = c[1]; Value t146216 = c[2]; if (t146216.undef()) t146216 = Value(45.0); Value e_64043 = t146216; 
return ({ const Value t146217 = get(K_64041, NM(173), SITE(97450)); ({ const Value t146218[] = {Value(function(w10358, "", 1, {X_64042, e_64043}, 2))}; invoke(t146217, NM(326), SITE(97451), t146218, uint32_t(1)); }); });
}
// sawgrass 75894
Value w10471(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146968[] = {G.sawgrass_2169}; call(G.soft4_2171, undefined, t146968, uint32_t(1)); });
}
// rocketpark 77041
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_65036 = c[0]; Value i_65037 = c[1]; Value T4_65038 = c[2]; 
Value P14_65039 = ({ const Value t148916[] = {K_65036, i_65037, T4_65038}; call(G.begin_2153, undefined, t148916, uint32_t(3)); }); Value w_65040 = ({ const Value t148917 = T4_65038; ({ const Value t148918[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t148917, NM(197), SITE(98987), t148918, uint32_t(1)); }); }); Value b_65041 = ({ const Value t148919 = T4_65038; ({ const Value t148920[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t148919, NM(197), SITE(98988), t148920, uint32_t(1)); }); }); Value o_65042 = ({ const Value t148921 = T4_65038; ({ const Value t148922[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t148921, NM(197), SITE(98989), t148922, uint32_t(1)); }); });

(void)f10543((-26.0), 1.7, 34.0, w_65040, P14_65039, b_65041);
(void)f10543((-13.0), 1.5, 28.0, w_65040, P14_65039, b_65041);
(void)f10543((-2.0), 1.2, 22.0, o_65042, P14_65039, b_65041);
(void)f10543(8.0, 2.0, 40.0, w_65040, P14_65039, b_65041);
(void)f10543(19.0, 1.1, 18.0, w_65040, P14_65039, b_65041);
(void)({ const Value t148923 = P14_65039; ({ const Value t148924[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t148925 = T4_65038; ({ const Value t148926[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t148925, NM(197), SITE(98990), t148926, uint32_t(1)); }); })}; invoke(t148923, NM(204), SITE(98991), t148924, uint32_t(5)); }); });
(void)({ const Value t148927 = P14_65039; ({ const Value t148928[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t148929 = T4_65038; ({ const Value t148930[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t148929, NM(197), SITE(98992), t148930, uint32_t(1)); }); })}; invoke(t148927, NM(203), SITE(98993), t148928, uint32_t(2)); }); });
(void)({ const Value t148931 = P14_65039; ({ const Value t148932[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t148933 = T4_65038; ({ const Value t148934[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t148933, NM(197), SITE(98994), t148934, uint32_t(1)); }); })}; invoke(t148931, NM(204), SITE(98995), t148932, uint32_t(5)); }); });
(void)({ const Value t148935 = P14_65039; ({ const Value t148936[] = {TX(7511), Value(50.0), Value(5.0), Value(3.0), ({ const Value t148937 = K_65036; ({ const Value t148938[] = {({ const Value t148939 = K_65036; ({ const Value t148940[] = {({ const Value t148941 = get(K_65036, NM(190), SITE(98996)); ({ const Value t148942[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t148941, NM(229), SITE(98997), t148942, uint32_t(1)); }); }), get(get(K_65036, NM(190), SITE(98998)), NM(62), SITE(98999)), Value(0.1)}; invoke(t148939, NM(189), SITE(99000), t148940, uint32_t(3)); }); })}; invoke(t148937, NM(188), SITE(99001), t148938, uint32_t(1)); }); })}; invoke(t148935, NM(60), SITE(99002), t148936, uint32_t(5)); }); });
(void)({ const Value t148943[] = {K_65036, P14_65039, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2142, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t148943, uint32_t(6)); });
return undefined;
}
// boards 77231
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65149 = c[0]; Value q2_65150 = c[1]; Value T4_65151 = c[2]; 
Value P14_65152 = ({ const Value t149261[] = {K_65149, T4_65151}; call(G.small5_2154, undefined, t149261, uint32_t(2)); }); const Value t149262 = T4_65151; needObject(t149262); Value r_65153 = get(t149262, NM(97), SITE(99180));
{ double j_65154 = 0.0;
for (; (j_65154 < 7.0); (j_65154 = (j_65154 + 1.0))) {
{
double a2_65155 = ((-3.0) + (j_65154 * 0.85)); double h4_65156 = (2.0 + (0.7 * num(({ const Value t149264[] = {Value(j_65154)}; call(r_65153, undefined, t149264, uint32_t(1)); })))); double t_65157 = (0.18 * (num(({ const Value t149265[] = {Value((20.0 + j_65154))}; call(r_65153, undefined, t149265, uint32_t(1)); })) - 0.3));
(void)({ const Value t149266 = P14_65152; ({ const Value t149267[] = {listed({listed({Value((a2_65155 - 0.16)), Value(0.0)}), listed({Value(((a2_65155 - 0.34) + (t_65157 * 0.5))), Value((h4_65156 * 0.5)), Value((a2_65155 + t_65157)), Value(h4_65156)}), listed({Value(((a2_65155 + 0.34) + (t_65157 * 0.5))), Value((h4_65156 * 0.5)), Value((a2_65155 + 0.16)), Value(0.0)})}), ({ const Value t149268 = T4_65151; ({ const Value t149269[] = {({ Value t149272 = G.SHADE_2149; element(t149272, Jmod(({ double t149271 = j_65154; (t149271 + double(i32((num(({ const Value t149270[] = {Value(9.0)}; call(r_65153, undefined, t149270, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t149268, NM(134), SITE(99181), t149269, uint32_t(1)); }); })}; invoke(t149266, NM(456), SITE(99182), t149267, uint32_t(2)); }); });
(void)({ const Value t149273 = P14_65152; ({ const Value t149274[] = {listed({listed({listed({Value(a2_65155), Value(0.1)}), listed({Value((a2_65155 + t_65157)), Value((h4_65156 - 0.1))})})}), ({ const Value t149275 = K_65149; ({ const Value t149276[] = {G.WHITE15_2142, Value(0.55)}; invoke(t149275, NM(188), SITE(99183), t149276, uint32_t(2)); }); }), Value(0.8)}; invoke(t149273, NM(205), SITE(99184), t149274, uint32_t(3)); }); });
}
} }
(void)({ const Value t149277 = P14_65152; ({ const Value t149278[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t149279 = T4_65151; ({ const Value t149280[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t149279, NM(134), SITE(99185), t149280, uint32_t(1)); }); })}; invoke(t149277, NM(204), SITE(99186), t149278, uint32_t(5)); }); });
if (less(get(get(K_65149, NM(190), SITE(99187)), NM(179), SITE(99188)), Value(0.5), 0)) {
(void)({ const Value t149281[] = {K_65149, add(get(q2_65150, NM(81), SITE(99189)), Value(4.2)), get(q2_65150, NM(74), SITE(99190)), get(q2_65150, NM(78), SITE(99191)), made(SHAPE(532), {TX(48)})}; call(G.swim_2160, undefined, t149281, uint32_t(5)); });
}
return undefined;
}
// cropduster 77670
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65522 = c[0]; Value q2_65523 = c[1]; Value T4_65524 = c[2]; 
const Value t150292 = K_65522; needObject(t150292); Value c2_65525 = get(t150292, NM(99), SITE(99899)); Value D9_65526 = ({ const Value t150293[] = {({ Value t150296 = get(K_65522, NM(94), SITE(99900)); add(t150296, Value((num(({ const Value t150294 = T4_65524; ({ const Value t150295[] = {Value(1.0)}; invoke(t150294, NM(97), SITE(99901), t150295, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1714, undefined, t150293, uint32_t(1)); }); Value z_65527 = ({ Value t150297 = get(q2_65523, NM(74), SITE(99902)); add(t150297, get(D9_65526, NM(820), SITE(99903))); }); double m3_65528 = ({ Value t150298 = get(K_65522, NM(154), SITE(99904)); (num(t150298) / num(add(z_65527, get(K_65522, NM(249), SITE(99905))))); }); Value x_65529 = ({ const Value t150299 = K_65522; ({ const Value t150300[] = {({ Value t150301 = get(q2_65523, NM(81), SITE(99906)); add(t150301, get(D9_65526, NM(0), SITE(99907))); }), z_65527}; invoke(t150299, NM(260), SITE(99908), t150300, uint32_t(2)); }); }); Value y_65530 = ({ const Value t150302 = K_65522; ({ const Value t150303[] = {({ Value t150305 = ({ const Value t150304[] = {K_65522, get(q2_65523, NM(81), SITE(99909)), z_65527}; call(G.floorOf_1715, undefined, t150304, uint32_t(3)); }); add(t150305, get(D9_65526, NM(603), SITE(99910))); }), z_65527}; invoke(t150302, NM(261), SITE(99911), t150303, uint32_t(2)); }); }); Value k_65531 = ({ const Value t150306[] = {get(D9_65526, NM(155), SITE(99912)), Value(0.3)}; call(G.broad_1713, undefined, t150306, uint32_t(2)); }); Value g0_65532 = get(c2_65525, NM(151), SITE(99913));
if ((less(x_65529, Value((num(get(get(K_65522, NM(204), SITE(99914)), NM(0), SITE(99915))) - (60.0 * m3_65528))), 0) || less(x_65529, add(get(K_65522, NM(264), SITE(99916)), Value((60.0 * m3_65528))), 1))) {
return undefined;
}
if (less(get(D9_65526, NM(1194), SITE(99917)), Value(0.02), 1)) {
{
Value P15_65534 = ({ const Value t150307[] = {K_65522, x_65529, y_65530, Value((m3_65528 * 1.3)), get(T4_65524, NM(196), SITE(99918)), k_65531}; call(G.pen4_1916, undefined, t150307, uint32_t(6)); }); Value g_65535 = ({ const Value t150308 = c2_65525; ({ const Value t150309[] = {x_65529, Value(0.0), ({ const Value t150310 = P15_65534; ({ const Value t150311[] = {Value((-46.0))}; invoke(t150310, NM(76), SITE(99919), t150311, uint32_t(1)); }); }), Value(0.0)}; invoke(t150308, NM(225), SITE(99920), t150309, uint32_t(4)); }); });
(void)({ const Value t150312 = g_65535; ({ const Value t150313[] = {Value(0.0), ({ const Value t150314 = K_65522; ({ const Value t150315[] = {({ const Value t150316 = K_65522; ({ const Value t150317[] = {get(get(K_65522, NM(190), SITE(99921)), NM(238), SITE(99922)), G.WHITE15_2142, Value((0.5 * num(get(get(K_65522, NM(190), SITE(99923)), NM(223), SITE(99924)))))}; invoke(t150316, NM(189), SITE(99925), t150317, uint32_t(3)); }); }), Value((0.5 * num(get(D9_65526, NM(1194), SITE(99926)))))}; invoke(t150314, NM(188), SITE(99927), t150315, uint32_t(2)); }); })}; invoke(t150312, NM(226), SITE(99928), t150313, uint32_t(2)); }); });
(void)({ const Value t150318 = g_65535; ({ const Value t150319[] = {Value(1.0), ({ const Value t150320 = K_65522; ({ const Value t150321[] = {get(get(K_65522, NM(190), SITE(99929)), NM(238), SITE(99930)), Value(0.0)}; invoke(t150320, NM(188), SITE(99931), t150321, uint32_t(2)); }); })}; invoke(t150318, NM(226), SITE(99932), t150319, uint32_t(2)); }); });
(void)({ const Value t150322 = g_65535; set(c2_65525, NM(49), t150322, SITE(99933)); t150322; });
(void)({ const Value t150323 = c2_65525; invoke(t150323, NM(132), SITE(99934), nullptr, uint32_t(0)); });
(void)({ const Value t150324 = c2_65525; ({ const Value t150325[] = {({ const Value t150326 = P15_65534; ({ const Value t150327[] = {Value((-3.0))}; invoke(t150326, NM(76), SITE(99935), t150327, uint32_t(1)); }); }), ({ const Value t150328 = P15_65534; ({ const Value t150329[] = {Value(0.0)}; invoke(t150328, NM(198), SITE(99936), t150329, uint32_t(1)); }); })}; invoke(t150324, NM(139), SITE(99937), t150325, uint32_t(2)); }); });
(void)({ const Value t150330 = c2_65525; ({ const Value t150331[] = {({ const Value t150332 = P15_65534; ({ const Value t150333[] = {Value((-46.0))}; invoke(t150332, NM(76), SITE(99938), t150333, uint32_t(1)); }); }), ({ const Value t150334 = P15_65534; ({ const Value t150335[] = {Value((-1.0))}; invoke(t150334, NM(198), SITE(99939), t150335, uint32_t(1)); }); })}; invoke(t150330, NM(138), SITE(99940), t150331, uint32_t(2)); }); });
(void)({ const Value t150336 = c2_65525; ({ const Value t150337[] = {({ const Value t150338 = P15_65534; ({ const Value t150339[] = {Value((-46.0))}; invoke(t150338, NM(76), SITE(99941), t150339, uint32_t(1)); }); }), ({ const Value t150340 = P15_65534; ({ const Value t150341[] = {Value((-4.0))}; invoke(t150340, NM(198), SITE(99942), t150341, uint32_t(1)); }); })}; invoke(t150336, NM(138), SITE(99943), t150337, uint32_t(2)); }); });
(void)({ const Value t150342 = c2_65525; invoke(t150342, NM(137), SITE(99944), nullptr, uint32_t(0)); });
(void)({ const Value t150343 = c2_65525; invoke(t150343, NM(134), SITE(99945), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150344 = c2_65525; invoke(t150344, NM(54), SITE(99946), nullptr, uint32_t(0)); });
(void)({ const Value t150345 = c2_65525; ({ const Value t150346[] = {x_65529, y_65530}; invoke(t150345, NM(153), SITE(99947), t150346, uint32_t(2)); }); });
(void)({ const Value t150347 = c2_65525; ({ const Value t150348[] = {Value(({ double t150349 = (less(k_65531, Value(0.0), 0) ? 1.0 : (-1.0)); (t150349 * num(get(D9_65526, NM(2800), SITE(99948)))); }))}; invoke(t150347, NM(526), SITE(99949), t150348, uint32_t(1)); }); });
Value P14_65533 = ({ const Value t150350[] = {K_65522, Value(0.0), Value(0.0), Value((m3_65528 * 1.3)), get(T4_65524, NM(196), SITE(99950)), k_65531}; call(G.pen4_1916, undefined, t150350, uint32_t(6)); });
(void)({ const double t150351 = 0.9; set(c2_65525, NM(135), Value(t150351), SITE(99951)); t150351; });
(void)({ const Value t150352 = P14_65533; ({ const Value t150353[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t150354 = T4_65524; ({ const Value t150355[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t150354, NM(134), SITE(99952), t150355, uint32_t(1)); }); })}; invoke(t150352, NM(456), SITE(99953), t150353, uint32_t(2)); }); });
(void)({ const Value t150356 = P14_65533; ({ const Value t150357[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t150358 = T4_65524; ({ const Value t150359[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t150358, NM(134), SITE(99954), t150359, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_65528)))}; invoke(t150356, NM(205), SITE(99955), t150357, uint32_t(3)); }); });
(void)({ const Value t150360 = P14_65533; ({ const Value t150361[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_65524, NM(196), SITE(99956))}; invoke(t150360, NM(205), SITE(99957), t150361, uint32_t(2)); }); });
(void)({ const Value t150362 = c2_65525; invoke(t150362, NM(61), SITE(99958), nullptr, uint32_t(0)); });
return undefined;
}
// function 78774
Value w10667(const Call& c) { (void)c;   const Value a2_65793 = c.fn->held_()[0]; const Value b_65794 = c.fn->held_()[1]; const Value n3_65795 = c.fn->held_()[2]; const Value y02_65796 = c.fn->held_()[3]; const Value y12_65797 = c.fn->held_()[4];  Value __65798 = c[0]; Value e_65799 = c[1]; 
return listed({listed({add(a2_65793, Value((((num(b_65794) - num(a2_65793)) * num(e_65799)) / num(n3_65795)))), y02_65796}), listed({add(a2_65793, Value((((num(b_65794) - num(a2_65793)) * num(e_65799)) / num(n3_65795)))), y12_65797})});
}
// birdwatchers 80004
Value w10788(const Call& c) { Globals& G = *now_; (void)c;     Value K_66668 = c[0]; Value q2_66669 = c[1]; Value T4_66670 = c[2]; 
{ double e_66673 = 0.0;
for (; (e_66673 < 4.0); (e_66673 = (e_66673 + 1.0))) {
(void)({ const Value t153785 = K_66668; ({ const Value t153786[] = {({ Value t153787 = get(q2_66669, NM(81), SITE(101809)); add(t153787, Value((e_66673 * 1.3))); }), ({ Value t153788 = get(q2_66669, NM(74), SITE(101810)); add(t153788, Value((double(i32(e_66673) & i32(1.0)) * 0.5))); }), ({ Obj* t153789 = object(6); copyInto(t153789, ({ const Value t153790 = K_66668; ({ const Value t153791[] = {({ Value t153792 = get(q2_66669, NM(78), SITE(101811)); add(t153792, Value(e_66673)); })}; invoke(t153790, NM(323), SITE(101812), t153791, uint32_t(1)); }); })); t153789->put(NM(85), Value(1.0)); t153789->put(NM(115), Value(1.0)); t153789->put(NM(116), ({ Value t153793 = listed({TX(6739), TX(6070), TX(6741)}); element(t153793, Jmod(e_66673, 3.0)); })); t153789->put(NM(10), ((e_66673 < 3.0) ? TX(607) : ({ 0.0; undefined; }))); t153789->put(NM(103), TX(582)); Value{t153789}; })}; invoke(t153785, NM(96), SITE(101813), t153786, uint32_t(3)); }); });
} }
Value P14_66671 = ({ const Value t153794[] = {K_66668, T4_66670}; call(G.S0_2259, undefined, t153794, uint32_t(2)); }); Value f3_66672 = get(T4_66670, NM(134), SITE(101814));
(void)({ const Value t153795 = P14_66671; ({ const Value t153796[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t153797[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_66672, undefined, t153797, uint32_t(1)); }), Value(1.3)}; invoke(t153795, NM(205), SITE(101815), t153796, uint32_t(3)); }); });
(void)({ const Value t153798 = P14_66671; ({ const Value t153799[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t153800[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_66672, undefined, t153800, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_66671, NM(191), SITE(101816))))))}; invoke(t153798, NM(205), SITE(101817), t153799, uint32_t(3)); }); });
return undefined;
}
// each3 80354
Value w10825(const Call& c) { (void)c;     Value K_66888 = c[0]; Value z_66889 = c[1]; Value G14_66890 = c[2]; Value f3_66891 = c[3]; 
double m3_66892 = ({ Value t154405 = get(K_66888, NM(154), SITE(102160)); (num(t154405) / num(add(z_66889, get(K_66888, NM(249), SITE(102161))))); }); double a2_66893 = (std::floor((num(({ Value t154409 = get(K_66888, NM(81), SITE(102162)); add(t154409, Value(((({ Value t154408 = get(get(K_66888, NM(204), SITE(102163)), NM(0), SITE(102164)); (num(t154408) - num(({ const Value t154406 = K_66888; ({ const Value t154407[] = {get(K_66888, NM(81), SITE(102165)), z_66889}; invoke(t154406, NM(260), SITE(102166), t154407, uint32_t(2)); }); }))); }) - 60.0) / m3_66892))); })) / num(G14_66890))) - 1.0); double b_66894 = std::ceil((num(({ Value t154413 = get(K_66888, NM(81), SITE(102167)); add(t154413, Value(((({ Value t154412 = get(K_66888, NM(264), SITE(102168)); (num(t154412) - num(({ const Value t154410 = K_66888; ({ const Value t154411[] = {get(K_66888, NM(81), SITE(102169)), z_66889}; invoke(t154410, NM(260), SITE(102170), t154411, uint32_t(2)); }); }))); }) + 60.0) / m3_66892))); })) / num(G14_66890)));
{ double i_66895 = a2_66893;
for (; (i_66895 <= b_66894); (i_66895 = (i_66895 + 1.0))) {
(void)({ const Value t154415[] = {Value(i_66895), Value((i_66895 * num(G14_66890))), Value(m3_66892)}; call(f3_66891, undefined, t154415, uint32_t(3)); });
} }
return undefined;
}
// function 80509
Value w10841(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66933 = c.fn->held_()[0]; const Value i_66937 = c.fn->held_()[1];  Value n3_66942 = c[0]; 
return (equal(n3_66942, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t154533[] = {sd_66933, Value(2302.0), i_66937}; call(G.hash_29, undefined, t154533, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t154534[] = {sd_66933, add(Value(2300.0), n3_66942), i_66937}; call(G.hash_29, undefined, t154534, uint32_t(3)); }));
}
// species 81027
Value w10882(const Call& c) { (void)c;     Value r_67050 = c[0]; 
return (less(r_67050, Value(0.5), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : (less(r_67050, Value(0.8), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(10.0)})));
}
// green 82066
Value w10971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67335 = c[0]; Value y_67336 = c[1]; Value w_67337 = c[2]; Value h4_67338 = c[3]; Value sd_67339 = c[4]; Value t155149 = c[5]; if (t155149.undef()) t155149 = Value(1.0); Value dense_67340 = t155149; 
const Value t155150 = self; needObject(t155150); Value c2_67341 = get(t155150, NM(99), SITE(102699)); double n3_67342 = Jmax(2.0, Jround((((num(w_67337) / Jmax(num(h4_67338), 0.8)) * 1.5) * num(dense_67340))));
{ double e_67343 = 0.0;
for (; (e_67343 < 2.0); (e_67343 = (e_67343 + 1.0))) {
{
(void)({ const Value t155152 = c2_67341; invoke(t155152, NM(132), SITE(102700), nullptr, uint32_t(0)); });
{ double i_67344 = 0.0;
for (; (i_67344 < n3_67342); (i_67344 = (i_67344 + 1.0))) {
{
double r_67345 = (num(h4_67338) * (0.42 + (0.3 * num(({ const Value t155154[] = {sd_67339, Value(i_67344), Value(e_67343)}; call(G.hash_29, undefined, t155154, uint32_t(3)); }))))); Value X_67346 = add(x_67335, Value(((({ double t155156 = (i_67344 + 0.2); (t155156 + (0.6 * num(({ const Value t155155[] = {sd_67339, Value(i_67344), Value((e_67343 + 3.0))}; call(G.hash_29, undefined, t155155, uint32_t(3)); })))); }) * num(w_67337)) / n3_67342))); Value Y_67347 = ({ Value t155160 = add(y_67336, Value((r_67345 * 0.6))); add(t155160, Value(({ double t155159 = ({ double t155158 = (num(h4_67338) * 0.3); (t155158 * num(({ const Value t155157[] = {sd_67339, Value(i_67344), Value((e_67343 + 5.0))}; call(G.hash_29, undefined, t155157, uint32_t(3)); }))); }); (t155159 * (truthy(e_67343) ? 1.0 : 0.4)); }))); });
(void)({ const Value t155161 = c2_67341; ({ const Value t155162[] = {add(X_67346, Value(r_67345)), Y_67347}; invoke(t155161, NM(139), SITE(102701), t155162, uint32_t(2)); }); });
(void)({ const Value t155163 = c2_67341; ({ const Value t155164[] = {X_67346, Y_67347, Value(r_67345), Value(0.0), Value(G.TAU42_2353)}; invoke(t155163, NM(146), SITE(102702), t155164, uint32_t(5)); }); });
}
} }
(void)({ const Value t155168 = ({ const Value t155165 = self; ({ const Value t155166[] = {({ Value t155167 = G.LEAFS_2363; element(t155167, double(i32(num(add(sd_67339, Value(e_67343)))) & i32(3.0))); })}; invoke(t155165, NM(524), SITE(102703), t155166, uint32_t(1)); }); }); set(c2_67341, NM(49), t155168, SITE(102704)); t155168; });
(void)({ const Value t155169 = c2_67341; invoke(t155169, NM(134), SITE(102705), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 82202
Value f10985(double i_67398, Value sd_67395) { Globals& G = *now_; 
return ({ const Value t155266[] = {sd_67395, Value(3.0), Value(i_67398)}; call(G.hash_29, undefined, t155266, uint32_t(3)); });
}
// sail 82215
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67401 = c[0]; Value w_67402 = c[1]; Value h4_67403 = c[2]; Value sd_67404 = c[3]; 
double s2_67405 = (truthy(double(i32(num(sd_67404)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_67408 = Value(array()); double n3_67409 = 14.0;
{ double i_67413 = 0.0;
for (; (i_67413 <= n3_67409); (i_67413 = (i_67413 + 1.0))) {
(void)({ const Value t155268 = l_67408; ({ const Value t155269[] = {listed({Value((s2_67405 * f10987((i_67413 / n3_67409), w_67402))), Value(((num(h4_67403) * i_67413) / n3_67409))})}; invoke(t155268, NM(5), SITE(102751), t155269, uint32_t(1)); }); });
} }
{ double i_67414 = n3_67409;
for (; (i_67414 >= 0.0); (i_67414 = (i_67414 - 1.0))) {
(void)({ const Value t155271 = l_67408; ({ const Value t155272[] = {listed({Value((s2_67405 * f10988((i_67414 / n3_67409), w_67402))), Value(((num(h4_67403) * i_67414) / n3_67409))})}; invoke(t155271, NM(5), SITE(102752), t155272, uint32_t(1)); }); });
} }
(void)({ const Value t155273 = B8_67401; ({ const Value t155274[] = {l_67408, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t155273, NM(203), SITE(102753), t155274, uint32_t(2)); }); });
Value c2_67410 = get(B8_67401, NM(99), SITE(102754));
(void)({ const Value t155275 = c2_67410; invoke(t155275, NM(54), SITE(102755), nullptr, uint32_t(0)); });
(void)({ const Value t155276 = B8_67401; ({ const Value t155277[] = {l_67408}; invoke(t155276, NM(202), SITE(102756), t155277, uint32_t(1)); }); });
(void)({ const Value t155278 = c2_67410; invoke(t155278, NM(137), SITE(102757), nullptr, uint32_t(0)); });
(void)({ const Value t155279 = c2_67410; invoke(t155279, NM(254), SITE(102758), nullptr, uint32_t(0)); });
(void)({ const Value t155280 = B8_67401; ({ const Value t155281[] = {Value(((-num(w_67402)) / 2.0)), Value((num(w_67402) / 2.0)), Value(3.0), Value((num(h4_67403) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_67404, Value(0.56), (truthy(Jmod(num(sd_67404), 3.0)) ? G.WARM17_2357 : G.TEAL_2360)}; invoke(t155280, NM(1568), SITE(102759), t155281, uint32_t(11)); }); });
{ double y_67415 = (-num(w_67402));
for (; ({ double t155284 = y_67415; less(Value(t155284), add(h4_67403, w_67402), 0); }); (void)(y_67415 = ({ double t155282 = y_67415; (t155282 + (num(w_67402) * 0.62)); }))) {
{
(void)({ const Value t155285 = B8_67401; ({ const Value t155286[] = {listed({listed({Value(((-num(w_67402)) / 2.0)), Value(y_67415)}), listed({Value((num(w_67402) / 2.0)), Value(({ double t155287 = y_67415; (t155287 + (num(w_67402) * 0.8)); }))})}), element(G.STONE3_2364, 2.0), Value(0.8), Value(0.9)}; invoke(t155285, NM(195), SITE(102760), t155286, uint32_t(4)); }); });
(void)({ const Value t155288 = B8_67401; ({ const Value t155289[] = {listed({listed({Value((num(w_67402) / 2.0)), Value(y_67415)}), listed({Value(((-num(w_67402)) / 2.0)), Value(({ double t155290 = y_67415; (t155290 + (num(w_67402) * 0.8)); }))})}), element(G.STONE3_2364, 2.0), Value(0.8), Value(0.9)}; invoke(t155288, NM(195), SITE(102761), t155289, uint32_t(4)); }); });
}
} }
(void)({ const Value t155291 = c2_67410; invoke(t155291, NM(61), SITE(102762), nullptr, uint32_t(0)); });
(void)({ const Value t155292 = B8_67401; ({ const Value t155293[] = {({ const Value t155294 = l_67408; ({ const Value t155295[] = {Value(0.0), Value((n3_67409 + 1.0))}; invoke(t155294, NM(187), SITE(102763), t155295, uint32_t(2)); }); }), element(G.STONE3_2364, 2.0), Value(1.1)}; invoke(t155292, NM(195), SITE(102764), t155293, uint32_t(3)); }); });
(void)({ const Value t155296 = B8_67401; ({ const Value t155297[] = {({ const Value t155298 = l_67408; ({ const Value t155299[] = {Value((n3_67409 + 1.0))}; invoke(t155298, NM(187), SITE(102765), t155299, uint32_t(1)); }); }), element(G.STONE3_2364, 2.0), Value(1.1)}; invoke(t155296, NM(195), SITE(102766), t155297, uint32_t(3)); }); });
return undefined;
}
// vents 85457
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68245 = c[0]; 
(void)({ const Value t157041[] = {B8_68245, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157041, uint32_t(3)); });
for (Walk t157042(listed({Value((-4.4)), Value(0.6)})); t157042.next();) { Value x_68246 = t157042.now();
{
(void)({ const Value t157043 = B8_68245; ({ const Value t157044[] = {x_68246, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t157043, NM(204), SITE(103748), t157044, uint32_t(6)); }); });
{ double y_68247 = 1.85;
for (; (y_68247 < 4.1); (void)(y_68247 = (y_68247 + 0.26))) {
(void)({ const Value t157046 = B8_68245; ({ const Value t157047[] = {add(x_68246, Value(0.14)), Value(y_68247), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t157046, NM(204), SITE(103749), t157047, uint32_t(6)); }); });
} }
(void)({ const Value t157048[] = {B8_68245, x_68246, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2500, undefined, t157048, uint32_t(5)); });
}
}
(void)({ const Value t157049[] = {B8_68245, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2499, undefined, t157049, uint32_t(4)); });
(void)({ const Value t157050[] = {B8_68245, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2499, undefined, t157050, uint32_t(4)); });
(void)({ const Value t157051[] = {B8_68245, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157051, uint32_t(2)); });
return undefined;
}
// who 87113
Value w11310(const Call& c) { (void)c;     Value K_68874 = c[0]; Value X_68875 = c[1]; Value z_68876 = c[2]; Value o_68877 = c[3]; 
(void)({ const Value t158848 = o_68877; Value t158847 = get(t158848, NM(1), SITE(104762)); if (t158847.none()) { t158847 = Value(Jround(num(X_68875))); set(t158848, NM(1), t158847, SITE(104763)); } t158847; });
double m3_68878 = ({ Value t158849 = get(K_68874, NM(154), SITE(104764)); (num(t158849) / num(add(z_68876, get(K_68874, NM(249), SITE(104765))))); }); Value x_68879 = ({ const Value t158850 = K_68874; ({ const Value t158851[] = {X_68875, z_68876}; invoke(t158850, NM(260), SITE(104766), t158851, uint32_t(2)); }); });
if ((less(x_68879, Value((num(get(get(K_68874, NM(204), SITE(104767)), NM(0), SITE(104768))) - 30.0)), 0) || less(x_68879, add(get(K_68874, NM(264), SITE(104769)), Value(30.0)), 1))) {
return undefined;
}
Value y_68880 = add(({ const Value t158852 = K_68874; ({ const Value t158853[] = {(less(z_68876, Value(52.0), 0) ? ({ const Value t158854 = get(K_68874, NM(90), SITE(104770)); ({ const Value t158855[] = {X_68875}; invoke(t158854, NM(338), SITE(104771), t158855, uint32_t(1)); }); }) : ({ const Value t158856 = get(K_68874, NM(62), SITE(104772)); ({ const Value t158857[] = {X_68875, z_68876}; invoke(t158856, NM(6), SITE(104773), t158857, uint32_t(2)); }); })), z_68876}; invoke(t158852, NM(261), SITE(104774), t158853, uint32_t(2)); }); }), Value(1.0)); const Value t158858 = K_68874; needObject(t158858); Value c2_68881 = get(t158858, NM(99), SITE(104775)); Value L2_68882 = get(t158858, NM(190), SITE(104776));
if (less(get(L2_68882, NM(222), SITE(104777)), Value(0.05), 1)) {
(void)({ Value t158860 = add(x_68879, Value(((num(({ const Value t158859 = get(o_68877, NM(603), SITE(104778)); truthy(t158859) ? t158859 : Value(0.0); })) * m3_68878) * 0.3))); Value t158861 = Value(function(w11311, "", 1, {K_68874}, 2)); f57(c2_68881, t158860, y_68880, (0.42 * m3_68878), Value(Jmax(1.0, (0.06 * m3_68878))), t158861, (0.4 * num(get(L2_68882, NM(222), SITE(104779))))); });
}
(void)f3172(K_68874, x_68879, y_68880, m3_68878, o_68877);
return undefined;
}
// function 87488
Value w11327(const Call& c) { (void)c;   const double x_68951 = num(c.fn->held_()[0]); const double w_68953 = num(c.fn->held_()[1]); const double y_68952 = num(c.fn->held_()[2]); const double h4_68954 = num(c.fn->held_()[3]); const double k_68955 = num(c.fn->held_()[4]);  Value u_68956 = c[0]; 
return listed({listed({Value((x_68951 + (num(u_68956) * w_68953))), Value(((y_68952 - h4_68954) - ((num(u_68956) * k_68955) * 0.5)))}), listed({Value((x_68951 + (num(u_68956) * w_68953))), Value(((y_68952 + h4_68954) - ((num(u_68956) * k_68955) * 0.5)))})});
}
// X 88563
double f11445(double u_69603, double b_69597, Value s2_69596) { 
return ((b_69597 * std::sin((u_69603 * 2.6))) + (0.08 * std::sin(num(add(Value((u_69603 * 7.0)), s2_69596)))));
}
// swanboats 91821
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value K_70527 = c[0]; Value i_70528 = c[1]; Value T4_70529 = c[2]; 
{ double e_70530 = 0.0;
for (; (e_70530 < 5.0); (e_70530 = (e_70530 + 1.0))) {
{
const Value t162361 = listOf(({ const Value t162359[] = {({ Value t162360 = get(K_70527, NM(94), SITE(106594)); add(t162360, Value((40.0 * e_70530))); }), Value((0.5 + (0.12 * e_70530))), Value(11.0), Value(2.0)}; call(G.lap_1712, undefined, t162359, uint32_t(4)); })); Value u_70531 = element(t162361, 0.0); Value off3_70532 = element(t162361, 1.0); Value h4_70533 = element(t162361, 2.0); Value z_70534 = add(({ Value t162362 = get(i_70528, NM(74), SITE(106595)); add(t162362, Value((3.0 * e_70530))); }), off3_70532); Value P14_70535 = ({ const Value t162363[] = {K_70527, ({ const Value t162364 = K_70527; ({ const Value t162365[] = {add(({ Value t162366 = get(i_70528, NM(81), SITE(106596)); add(t162366, Value(((e_70530 - 2.0) * 13.0))); }), u_70531), z_70534}; invoke(t162364, NM(260), SITE(106597), t162365, uint32_t(2)); }); }), ({ const Value t162367 = K_70527; ({ const Value t162368[] = {Value(0.0), z_70534}; invoke(t162367, NM(261), SITE(106598), t162368, uint32_t(2)); }); }), Value(({ Value t162369 = get(K_70527, NM(154), SITE(106599)); (num(t162369) / num(add(z_70534, get(K_70527, NM(249), SITE(106600))))); })), get(T4_70529, NM(195), SITE(106601)), ({ const Value t162370[] = {h4_70533, Value(0.5)}; call(G.broad_1713, undefined, t162370, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162363, uint32_t(6)); });
Value q2_70536 = ({ const Value t162371 = T4_70529; ({ const Value t162372[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162371, NM(197), SITE(106602), t162372, uint32_t(1)); }); });
(void)({ const Value t162373 = P14_70535; ({ const Value t162374[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_70536}; invoke(t162373, NM(456), SITE(106603), t162374, uint32_t(2)); }); });
(void)({ const Value t162375 = P14_70535; ({ const Value t162376[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t162377 = T4_70529; ({ const Value t162378[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t162377, NM(197), SITE(106604), t162378, uint32_t(1)); }); }), Value(false)}; invoke(t162375, NM(203), SITE(106605), t162376, uint32_t(3)); }); });
(void)({ const Value t162379 = P14_70535; ({ const Value t162380[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t162381 = T4_70529; ({ const Value t162382[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t162381, NM(197), SITE(106606), t162382, uint32_t(1)); }); })}; invoke(t162379, NM(204), SITE(106607), t162380, uint32_t(5)); }); });
}
} }
return undefined;
}
// flowerfield 91843
Value w11594(const Call& c) { Globals& G = *now_; (void)c;     Value K_70546 = c[0]; Value i_70547 = c[1]; Value T4_70548 = c[2]; 
Value P14_70549 = ({ const Value t162417[] = {K_70546, T4_70548}; call(G.at6_2743, undefined, t162417, uint32_t(2)); }); const Value t162418 = K_70546; needObject(t162418); Value c2_70550 = get(t162418, NM(99), SITE(106628)); Value L2_70551 = get(t162418, NM(190), SITE(106629)); Value d_70552 = ({ const Value t162419[] = {K_70546}; call(G.dayOf2_2627, undefined, t162419, uint32_t(1)); }); Value s2_70553 = get(i_70547, NM(72), SITE(106630)); Value now3_70554 = ({ const Value t162420 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(7828)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(7829)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(7830)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(7831)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(7832)})}); ({ const Value t162421[] = {Value(function(w11595, "", 1, {d_70552}, 2))}; invoke(t162420, NM(326), SITE(106631), t162421, uint32_t(1)); }); }); double W6_70555 = 27.0;
(void)({ const Value t162422 = P14_70549; ({ const Value t162423[] = {listed({listed({Value((-W6_70555)), Value(0.0)}), listed({Value(((-W6_70555) + 4.0)), Value(3.0)}), listed({Value((W6_70555 - 4.0)), Value(3.0)}), listed({Value(W6_70555), Value(0.0)}), listed({Value((W6_70555 + 2.0)), Value((-1.0))}), listed({Value(((-W6_70555) - 2.0)), Value((-1.0))})}), ({ const Value t162424 = K_70546; ({ const Value t162425[] = {({ const Value t162426 = K_70546; ({ const Value t162427[] = {({ const Value t162428 = K_70546; ({ const Value t162429[] = {({ const Value t162430 = L2_70551; ({ const Value t162431[] = {(truthy(now3_70554) ? listed({Value(92.0), Value(124.0), Value(60.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t162430, NM(229), SITE(106632), t162431, uint32_t(1)); }); })}; invoke(t162428, NM(245), SITE(106633), t162429, uint32_t(1)); }); }), get(L2_70551, NM(62), SITE(106634)), Value(0.1)}; invoke(t162426, NM(189), SITE(106635), t162427, uint32_t(3)); }); })}; invoke(t162424, NM(188), SITE(106636), t162425, uint32_t(1)); }); }), Value(false)}; invoke(t162422, NM(203), SITE(106637), t162423, uint32_t(3)); }); });
if (truthy(now3_70554)) {
{
Value q2_70557 = element(now3_70554, 2.0); double a2_70558 = ({ Value t162434 = ({ const Value t162432[] = {d_70552, element(now3_70554, 0.0), add(element(now3_70554, 0.0), Value(9.0))}; call(G.ease_28, undefined, t162432, uint32_t(3)); }); Jmin(Jmin(1.0, num(t162434)), (1.0 - num(({ const Value t162433[] = {d_70552, Value((num(element(now3_70554, 1.0)) - 8.0)), element(now3_70554, 1.0)}; call(G.ease_28, undefined, t162433, uint32_t(3)); })))); });
{ double y_70559 = 0.0;
for (; (y_70559 < 7.0); (y_70559 = (y_70559 + 1.0))) {
{
(void)({ const Value t162436 = c2_70550; invoke(t162436, NM(132), SITE(106638), nullptr, uint32_t(0)); });
{ double e_70560 = 0.0;
for (; (e_70560 < 90.0); (e_70560 = (e_70560 + 1.0))) {
{
double x_70561 = ({ double t162441 = ((-W6_70555) + (({ double t162440 = ((W6_70555 * 2.0) - (y_70559 * 1.1)); (t162440 * num(({ double t162439 = e_70560; add(Value(t162439), ({ const Value t162438[] = {s2_70553, Value(e_70560), Value(y_70559)}; call(G.hash_29, undefined, t162438, uint32_t(3)); })); }))); }) / 90.0)); (t162441 + (y_70559 * 0.55)); }); double yy_70562 = ({ double t162443 = ((-0.9) + (y_70559 * 0.62)); (t162443 + (0.2 * num(({ const Value t162442[] = {s2_70553, Value(e_70560), Value((y_70559 + 9.0))}; call(G.hash_29, undefined, t162442, uint32_t(3)); })))); }); double R3_70563 = Jmax(1.0, ({ double t162444 = (0.26 - (0.018 * y_70559)); (t162444 * num(get(P14_70549, NM(191), SITE(106639)))); }));
(void)({ const Value t162445 = c2_70550; ({ const Value t162446[] = {add(({ const Value t162447 = P14_70549; ({ const Value t162448[] = {Value(x_70561)}; invoke(t162447, NM(76), SITE(106640), t162448, uint32_t(1)); }); }), Value(R3_70563)), ({ const Value t162449 = P14_70549; ({ const Value t162450[] = {Value(yy_70562)}; invoke(t162449, NM(198), SITE(106641), t162450, uint32_t(1)); }); })}; invoke(t162445, NM(139), SITE(106642), t162446, uint32_t(2)); }); });
(void)({ const Value t162451 = c2_70550; ({ const Value t162452[] = {({ const Value t162453 = P14_70549; ({ const Value t162454[] = {Value(x_70561)}; invoke(t162453, NM(76), SITE(106643), t162454, uint32_t(1)); }); }), ({ const Value t162455 = P14_70549; ({ const Value t162456[] = {Value(yy_70562)}; invoke(t162455, NM(198), SITE(106644), t162456, uint32_t(1)); }); }), Value(R3_70563), Value(0.0), Value(G.TAU50_2618)}; invoke(t162451, NM(146), SITE(106645), t162452, uint32_t(5)); }); });
}
} }
(void)({ const Value t162465 = ({ const Value t162457 = K_70546; ({ const Value t162458[] = {({ const Value t162459 = K_70546; ({ const Value t162460[] = {({ const Value t162461 = L2_70551; ({ const Value t162462[] = {({ const Value t162463 = K_70546; ({ const Value t162464[] = {q2_70557, (truthy(double(i32(y_70559) & i32(1.0))) ? G.BLACK19_2622 : G.WHITE23_2619), Value(0.08)}; invoke(t162463, NM(189), SITE(106646), t162464, uint32_t(3)); }); })}; invoke(t162461, NM(229), SITE(106647), t162462, uint32_t(1)); }); }), get(L2_70551, NM(62), SITE(106648)), Value(0.12)}; invoke(t162459, NM(189), SITE(106649), t162460, uint32_t(3)); }); }), Value(a2_70558)}; invoke(t162457, NM(188), SITE(106650), t162458, uint32_t(2)); }); }); set(c2_70550, NM(49), t162465, SITE(106651)); t162465; });
(void)({ const Value t162466 = c2_70550; invoke(t162466, NM(134), SITE(106652), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t162467 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3435(K_70546, P14_70549, (W6_70555 - 1.0), 2.8, t162467, element(now3_70554, 3.0), undefined); });
}
}
if (truthy(({ const Value t162468 = now3_70554; !truthy(t162468) ? t162468 : Value(less(get(L2_70551, NM(223), SITE(106653)), Value(0.4), 1)); }))) {
(void)({ const Value t162469[] = {K_70546, get(i_70547, NM(81), SITE(106654)), Value((num(get(i_70547, NM(74), SITE(106655))) - 1.0)), Value(4.0), s2_70553, Value(30.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t162469, uint32_t(7)); });
}
return undefined;
}
// sheet 94993
Value w11861(const Call& c) { (void)c;     Value w_72045 = c[0]; Value h4_72046 = c[1]; 
Value k_72047 = ({ const Value t166446 = global(NM(30), SITE(108852)); ({ const Value t166447[] = {TX(303)}; invoke(t166446, NM(591), SITE(108853), t166447, uint32_t(1)); }); });
(void)({ const Value t166448 = w_72045; set(k_72047, NM(51), t166448, SITE(108854)); t166448; });
(void)({ const Value t166449 = h4_72046; set(k_72047, NM(338), t166449, SITE(108855)); t166449; });
return ({ const Value t166450 = k_72047; ({ const Value t166451[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t166450, NM(592), SITE(108856), t166451, uint32_t(2)); }); });
}
// closer 95614
Value w11914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72272 = c[0]; Value F6_72273 = c[1]; 
if (truthy(({ const bool t166867 = less(get(g_72272, NM(74), SITE(109212)), Value(200.0), 0); t166867 ? Value(t166867) : get(F6_72273, NM(103), SITE(109213)); }))) {
return get(g_72272, NM(74), SITE(109214));
}
Value c2_72274 = get(self, NM(99), SITE(109215)); Value w_72275 = get(c2_72274, NM(32), SITE(109216)); double a2_72276 = ({ Value t166868 = get(g_72272, NM(81), SITE(109217)); (num(t166868) - num(get(F6_72273, NM(314), SITE(109218)))); }); Value b_72277 = ({ Value t166869 = get(g_72272, NM(81), SITE(109219)); add(t166869, get(F6_72273, NM(314), SITE(109220))); });
if (truthy(({ const Value t166872 = ({ const Value t166870 = w_72275; ({ const Value t166871[] = {Value((a2_72276 - 900.0)), b_72277, TX(97)}; invoke(t166870, NM(83), SITE(109221), t166871, uint32_t(3)); }); }); ({ const Value t166873[] = {Value(function(w11915, "", 1, {Value(a2_72276)}, 2))}; invoke(t166872, NM(8), SITE(109222), t166873, uint32_t(1)); }); }))) {
return get(g_72272, NM(74), SITE(109223));
}
Value S37_72278 = ({ const Value t166878 = ({ const Value t166876 = ({ const Value t166874 = w_72275; ({ const Value t166875[] = {Value((a2_72276 - 100.0)), add(b_72277, Value(100.0)), TX(159)}; invoke(t166874, NM(83), SITE(109224), t166875, uint32_t(3)); }); }); ({ const Value t166877[] = {Value(function(w11916, "", 1, {g_72272}, 2))}; invoke(t166876, NM(4), SITE(109225), t166877, uint32_t(1)); }); }); ({ const Value t166879[] = {Value(function(w11917, "", 1, {c2_72274}, 2))}; invoke(t166878, NM(41), SITE(109226), t166879, uint32_t(1)); }); });
for (Walk t166880(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t166880.next();) { Value z_72287 = t166880.now();
if (((less(z_72287, Value((num(get(g_72272, NM(74), SITE(109227))) - 20.0)), 0) && !truthy(({ const Value t166881 = S37_72278; ({ const Value t166882[] = {Value(function(w11919, "", 1, {z_72287}, 2))}; invoke(t166881, NM(8), SITE(109228), t166882, uint32_t(1)); }); }))) && !f11918(z_72287, a2_72276, b_72277, c2_72274))) {
return z_72287;
}
}
return get(g_72272, NM(74), SITE(109229));
}
// function 96358
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72671 = c[0]; Value p_72672 = c[1]; 
{ double i_72673 = 0.0;
for (; (i_72673 < 9.0); (i_72673 = (i_72673 + 1.0))) {
{
double x_72674 = ((num(({ const Value t167402[] = {p_72672, Value(i_72673), Value(21.0)}; call(G.hash_29, undefined, t167402, uint32_t(3)); })) - 0.5) * 1.1); double y_72675 = (0.45 + (0.5 * num(({ const Value t167403[] = {p_72672, Value(i_72673), Value(22.0)}; call(G.hash_29, undefined, t167403, uint32_t(3)); })))); double r_72676 = (0.035 + (0.03 * num(({ const Value t167404[] = {p_72672, Value(i_72673), Value(23.0)}; call(G.hash_29, undefined, t167404, uint32_t(3)); }))));
(void)({ const Value t167405 = c2_72671; invoke(t167405, NM(132), SITE(109587), nullptr, uint32_t(0)); });
(void)({ const Value t167406 = c2_72671; ({ const Value t167407[] = {Value(x_72674), Value(y_72675), Value((r_72676 * 1.15)), Value((r_72676 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t167406, NM(133), SITE(109588), t167407, uint32_t(7)); }); });
(void)({ const Value t167408 = (truthy(Jmod(i_72673, 2.0)) ? TX(1341) : TX(7964)); set(c2_72671, NM(49), t167408, SITE(109589)); t167408; });
(void)({ const Value t167409 = c2_72671; invoke(t167409, NM(134), SITE(109590), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// add9 96724
Value w12049(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_72928 = c.fn->held_()[0]; const Value S03_72924 = c.fn->held_()[1]; const Value S110_72925 = c.fn->held_()[2]; const Value out7_72919 = c.fn->held_()[3];  Value q2_72998 = c[0]; Value a2_72999 = c[1]; Value b_73000 = c[2]; 
Value A3_73001 = ({ const Value t167942 = self; ({ const Value t167943[] = {q2_72998}; invoke(t167942, NM(1172), SITE(110038), t167943, uint32_t(1)); }); });
if (!truthy(({ const Value t167944 = sheets2_72928; ({ const Value t167945[] = {A3_73001}; invoke(t167944, NM(10), SITE(110039), t167945, uint32_t(1)); }); }))) {
{
(void)({ const Value t167946 = sheets2_72928; ({ const Value t167947[] = {A3_73001}; invoke(t167946, NM(432), SITE(110040), t167947, uint32_t(1)); }); });
({ const Value t167948 = A3_73001; const Value t167950 = get(t167948, NM(2904), SITE(110041)); const double t167951 = (num(t167950) + 1.0); set(t167948, NM(2904), Value(t167951), SITE(110042)); t167951; });
}
}
{ double k_73002 = std::floor((Jmax(num(a2_72999), num(S03_72924)) / G.CHUNK_2955));
for (; (({ double t167953 = k_73002; (t167953 * G.CHUNK_2955); }) < Jmin(num(b_73000), num(S110_72925))); (k_73002 = (k_73002 + 1.0))) {
(void)({ const Value t167954 = get(out7_72919, NM(413), SITE(110043)); ({ const Value t167955[] = {made(SHAPE(1804), {TX(7973), Value(true), A3_73001, Value(k_73002), Value((({ double t167956 = k_73002; (t167956 * G.CHUNK_2955); }) + 50.0)), ({ const Value t167957 = get(out7_72919, NM(83), SITE(110044)); ({ const Value t167958[] = {Value(function(w12050, "", 1, {}, 2))}; invoke(t167957, NM(4), SITE(110045), t167958, uint32_t(1)); }); })})}; invoke(t167954, NM(5), SITE(110046), t167955, uint32_t(1)); }); });
} }
return undefined;
}
// function 96756
Value w12059(const Call& c) { (void)c;   const Value P14_73035 = c.fn->held_()[0]; Box* j_73038 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_73042 = c[0]; 
return element(({ Value t168069 = ({ const Value t168068[] = {f3_73042}; call(P14_73035, undefined, t168068, uint32_t(1)); }); element(t168069, add(j_73038->v, Value(1.0))); }), 0.0);
}
// function 96805
Value w12089(const Call& c) { (void)c;   const Value lats_73103 = c.fn->held_()[0]; const Value R3_73112 = c.fn->held_()[1]; const Value l_73101 = c.fn->held_()[2]; const Value h4_73085 = c.fn->held_()[3]; const Value side7_73111 = c.fn->held_()[4]; const Value base9_73099 = c.fn->held_()[5];  Value s2_73116 = c[0]; Value i_73117 = c[1]; 
return ({ const Value t168302 = lats_73103; ({ const Value t168303[] = {Value(function(w12090, "", 2, {R3_73112, i_73117, lats_73103, l_73101, h4_73085, s2_73116, side7_73111, base9_73099}, 2))}; invoke(t168302, NM(41), SITE(110172), t168303, uint32_t(1)); }); });
}
// function 96913
Value w12114(const Call& c) { (void)c;   const Value r0_73259 = c.fn->held_()[0];  Value f3_73279 = c[0]; 
return add(f12104(f3_73279), Value(0.06));
}
// dome 96992
Value w12121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73350 = c[0]; Value d_73351 = c[1]; 
const Value t168519 = k_73350; needObject(t168519); Value sc_73352 = get(t168519, NM(1153), SITE(110253)); Value L2_73353 = get(t168519, NM(190), SITE(110254)); Value F6_73354 = get(t168519, NM(247), SITE(110255)); Value pt_73355 = get(t168519, NM(2905), SITE(110256)); Value band5_73356 = get(t168519, NM(537), SITE(110257)); Value line8_73357 = get(t168519, NM(195), SITE(110258)); Value fine_73358 = get(t168519, NM(801), SITE(110259)); Value out7_73359 = get(t168519, NM(892), SITE(110260)); Value S03_73360 = get(t168519, NM(2906), SITE(110261)); Value S110_73361 = get(t168519, NM(2907), SITE(110262)); Value M6_73362 = get(t168519, NM(1122), SITE(110263)); Value w_73363 = get(self, NM(32), SITE(110264)); double a2_73364 = Jmax(num(S03_73360), (({ Value t168520 = get(d_73351, NM(1027), SITE(110265)); (num(t168520) - num(get(d_73351, NM(65), SITE(110266)))); }) + 1.0)); double b_73365 = Jmin(num(S110_73361), (num(({ Value t168521 = get(d_73351, NM(1027), SITE(110267)); add(t168521, get(d_73351, NM(65), SITE(110268))); })) - 1.0)); Value G14_73366 = ({ const Value t168522 = w_73363; ({ const Value t168523[] = {get(d_73351, NM(1027), SITE(110269))}; invoke(t168522, NM(338), SITE(110270), t168523, uint32_t(1)); }); }); double nu_73367 = 40.0; double nv_73368 = 7.0; Value stops2_73369 = ({ const Value t168524 = get(out7_73359, NM(83), SITE(110271)); ({ const Value t168525[] = {Value(function(w12122, "", 1, {}, 2))}; invoke(t168524, NM(4), SITE(110272), t168525, uint32_t(1)); }); }); Value stopNear_73370 = Value(function(w12123, "stopNear", 1, {stops2_73369}, 2));
if ((b_73365 > a2_73364)) {
{
Value l_73384 = ({ const Value t168526[] = {Value(a2_73364), Value(b_73365), Value((truthy(fine_73358) ? 10.0 : 40.0)), ({ const Value t168527 = get(M6_73362, NM(2829), SITE(110273)); ({ const Value t168528[] = {Value(function(w12125, "", 1, {}, 2))}; invoke(t168527, NM(447), SITE(110274), t168528, uint32_t(1)); }); })}; call(line8_73357, undefined, t168526, uint32_t(4)); }); Value Z5_73386 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows2_73387 = ({ const Value t168531 = ({ const Value t168529 = Z5_73386; ({ const Value t168530[] = {Value(function(w12127, "", 2, {}, 2))}; invoke(t168529, NM(41), SITE(110275), t168530, uint32_t(1)); }); }); invoke(t168531, NM(177), SITE(110276), nullptr, uint32_t(0)); });
(void)({ const Value t168532 = rows2_73387; ({ const Value t168533[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t168532, NM(5), SITE(110277), t168533, uint32_t(1)); }); });
(void)({ const Value t168534 = self; ({ const Value t168535[] = {k_73350, l_73384, ({ const Value t168536[] = {made(SHAPE(1485), {w_73363}), ({ const Value t168537[] = {w_73363, d_73351, Value((-1.0))}; call(G.place32_2456, undefined, t168537, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168536, uint32_t(2)); }), rows2_73387, Value(2600.0), Value(0.0), stopNear_73370, Value(function(w12128, "", 3, {d_73351}, 2))}; invoke(t168534, NM(336), SITE(110278), t168535, uint32_t(8)); }); });
double p_73388 = Jmax(a2_73364, num(get(d_73351, NM(81), SITE(110279)))); double q2_73389 = Jmin(b_73365, num(get(d_73351, NM(82), SITE(110280))));
if ((q2_73389 > p_73388)) {
(void)({ const Value t168538 = self; ({ const Value t168539[] = {k_73350, d_73351, Value(p_73388), Value(q2_73389), Value(0.0), stopNear_73370}; invoke(t168538, NM(2912), SITE(110281), t168539, uint32_t(6)); }); });
}
(void)({ const Value t168540 = self; ({ const Value t168541[] = {k_73350, d_73351, l_73384, Value(a2_73364), Value(b_73365), Value(3.0)}; invoke(t168540, NM(1115), SITE(110282), t168541, uint32_t(6)); }); });
}
}
Value C3_73372 = ({ const Value t168542[] = {({ const Value t168543[] = {get(d_73351, NM(1027), SITE(110283))}; call(F6_73354, undefined, t168543, uint32_t(1)); }), Value((30.0 - num(get(d_73351, NM(1584), SITE(110284))))), Value(0.0)}; call(pt_73355, undefined, t168542, uint32_t(3)); }); Value pts3_73378 = construct(global(NM(369), SITE(110285)), nullptr, uint32_t(0));

{ double i_73435 = 0.0;
for (; (i_73435 < nu_73367); (i_73435 = (i_73435 + 1.0))) {
{
double u_73436 = ((((i_73435 + 0.5) / nu_73367) * M_PI) * 2.0);
if ((!f12135(({ Value t168545 = get(d_73351, NM(1027), SITE(110286)); add(t168545, Value((num(get(d_73351, NM(65), SITE(110287))) * std::cos(u_73436)))); }), S03_73360, S110_73361) && ({ double t168547 = std::fabs(({ Value t168546 = get(d_73351, NM(1027), SITE(110288)); (num(t168546) - (num(add(S03_73360, S110_73361)) / 2.0)); })); less(Value(t168547), add(get(d_73351, NM(65), SITE(110289)), Value(500.0)), 1); }))) {
continue;
}
{ double j_73437 = 0.0;
for (; (j_73437 < nv_73368); (j_73437 = (j_73437 + 1.0))) {
{
Value p_73438 = ({ double t168549 = i_73435; f12136(t168549, j_73437, nu_73367, pts3_73378, nv_73368, d_73351, F6_73354, pt_73355, G14_73366, out7_73359); }); Value q2_73439 = ({ double t168550 = (i_73435 + 1.0); f12136(t168550, j_73437, nu_73367, pts3_73378, nv_73368, d_73351, F6_73354, pt_73355, G14_73366, out7_73359); }); Value r_73440 = ({ double t168551 = (i_73435 + 1.0); f12136(t168551, (j_73437 + 1.0), nu_73367, pts3_73378, nv_73368, d_73351, F6_73354, pt_73355, G14_73366, out7_73359); }); Value g_73441 = ({ double t168552 = i_73435; f12136(t168552, (j_73437 + 1.0), nu_73367, pts3_73378, nv_73368, d_73351, F6_73354, pt_73355, G14_73366, out7_73359); }); double X_73442 = (num(({ Value t168555 = ({ Value t168554 = ({ Value t168553 = element(p_73438, 3.0); add(t168553, element(q2_73439, 3.0)); }); add(t168554, element(r_73440, 3.0)); }); add(t168555, element(g_73441, 3.0)); })) / 4.0);
if (!f12135(Value(X_73442), S03_73360, S110_73361)) {
continue;
}
bool main_73443 = !truthy(Jmod(i_73435, 4.0)); Value st4_73444 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_73445 = ({ const Value t168556[] = {get(d_73351, NM(72), SITE(110290)), Value(i_73435), Value(j_73437)}; call(G.hash_29, undefined, t168556, uint32_t(3)); });
if (truthy(({ const bool t168557 = main_73443; t168557 ? Value(t168557) : fine_73358; }))) {
(void)f12137(p_73438, g_73441, (main_73443 ? (truthy(fine_73358) ? 2.4 : 3.4) : 1.1), st4_73444, C3_73372, d_73351, L2_73353);
}
bool cut3_73447 = (((j_73437 == 0.0) && (({ Value t168558 = element(p_73438, 4.0); Jmin(num(t168558), num(element(q2_73439, 4.0))); }) < 4.6)) && (({ Value t168559 = element(p_73438, 4.0); Jmax(num(t168559), num(element(q2_73439, 4.0))); }) > (-9.6))); Value ts_73448 = (cut3_73447 ? ({ const Value t168562 = ({ const Value t168560 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t168561[] = {Value(function(w12140, "", 1, {p_73438, q2_73439}, 2))}; invoke(t168560, NM(41), SITE(110291), t168561, uint32_t(1)); }); }); ({ const Value t168563[] = {Value(function(w12141, "", 2, {}, 2))}; invoke(t168562, NM(21), SITE(110292), t168563, uint32_t(1)); }); }) : null); Value runs4_73449 = (cut3_73447 ? ({ const Value t168564 = listed({listed({Value(0.0), element(ts_73448, 0.0)}), listed({element(ts_73448, 1.0), Value(1.0)})}); ({ const Value t168565[] = {Value(function(w12142, "", 1, {}, 2))}; invoke(t168564, NM(4), SITE(110293), t168565, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t168567 = ({ const bool t168566 = (j_73437 == 0.0); t168566 ? Value(t168566) : fine_73358; }); truthy(t168567) ? t168567 : Value((Jmod(j_73437, 2.0) == 0.0)); }))) {
for (Walk t168568(runs4_73449); t168568.next();) { const Value t168569 = listOf(t168568.now()); Value t0_73457 = element(t168569, 0.0); Value t1_73458 = element(t168569, 1.0);
(void)({ Value t168570 = f12139(p_73438, q2_73439, t0_73457); Value t168571 = f12139(p_73438, q2_73439, t1_73458); f12137(t168570, t168571, ((j_73437 == 0.0) ? 3.0 : (truthy(fine_73358) ? 1.1 : 1.8)), st4_73444, C3_73372, d_73351, L2_73353); });
}
}
if (truthy(get(self, NM(59), SITE(110294)))) {
{
Value c2_73459 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_73460 = (0.035 + ((0.075 * num(die2_73445)) * num(die2_73445)));
if (!cut3_73447) {
(void)({ const Value t168572 = self; ({ const Value t168573[] = {p_73438, q2_73439, r_73440, g_73441, c2_73459, Value(al_73460)}; invoke(t168572, NM(805), SITE(110295), t168573, uint32_t(6)); }); });
} else {
{
for (Walk t168574(runs4_73449); t168574.next();) { const Value t168575 = listOf(t168574.now()); Value t02_73468 = element(t168575, 0.0); Value t12_73469 = element(t168575, 1.0);
(void)({ const Value t168576 = self; ({ const Value t168577[] = {f12139(p_73438, q2_73439, t02_73468), f12139(p_73438, q2_73439, t12_73469), f12139(g_73441, r_73440, t12_73469), f12139(g_73441, r_73440, t02_73468), c2_73459, Value(al_73460)}; invoke(t168576, NM(805), SITE(110296), t168577, uint32_t(6)); }); });
}
const Value t168578 = listOf(ts_73448); Value t0_73461 = element(t168578, 0.0); Value t1_73462 = element(t168578, 1.0); Value A3_73463 = f12139(p_73438, q2_73439, t0_73461); Value B8_73464 = f12139(p_73438, q2_73439, t1_73462); Value C22_73465 = f12139(g_73441, r_73440, t1_73462); Value D22_73466 = f12139(g_73441, r_73440, t0_73461); double h4_73467 = (9.9 / Jmax(10.0, ({ Value t168579 = element(D22_73466, 1.0); (num(t168579) - num(element(A3_73463, 1.0))); })));
(void)({ const Value t168580 = self; ({ const Value t168581[] = {f12139(A3_73463, D22_73466, Value(h4_73467)), f12139(B8_73464, C22_73465, Value(h4_73467)), C22_73465, D22_73466, c2_73459, Value(al_73460)}; invoke(t168580, NM(805), SITE(110297), t168581, uint32_t(6)); }); });
}
}
}
}
if ((main_73443 && (j_73437 < nv_73368))) {
(void)({ const Value t168582 = get(out7_73359, NM(218), SITE(110298)); ({ const Value t168583[] = {made(SHAPE(568), {({ const Value t168584 = g_73441; ({ const Value t168585[] = {Value(0.0), Value(3.0)}; invoke(t168584, NM(187), SITE(110299), t168585, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t168586 = (i_73435 * 9.0); (t168586 + j_73437); }))})}; invoke(t168582, NM(5), SITE(110300), t168583, uint32_t(1)); }); });
}
if ((j_73437 == 0.0)) {
for (Walk t168587(runs4_73449); t168587.next();) { const Value t168588 = listOf(t168587.now()); Value t0_73470 = element(t168588, 0.0); Value t1_73471 = element(t168588, 1.0);
{
Value p__73472 = p_73438; Value q__73473 = q2_73439;
{
Value p2_73474 = f12139(p__73472, q__73473, t0_73470); Value q3_73475 = f12139(p__73472, q__73473, t1_73471);

(void)({ const Value t168589 = L2_73353; ({ const Value t168590[] = {f12143(p2_73474), f12143(q3_73475), f12144(q3_73475), f12144(p2_73474), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t168589, NM(1588), SITE(110301), t168590, uint32_t(6)); }); });
Value o_73478 = f12134(p2_73474, f12132(f12130(p2_73474, C3_73372)), 6.0); Value e_73479 = f12134(q3_73475, f12132(f12130(q3_73475, C3_73372)), 6.0);
(void)({ const Value t168591 = L2_73353; ({ const Value t168592[] = {f12144(p2_73474), f12144(q3_73475), listed({element(e_73479, 0.0), Value((num(element(e_73479, 1.0)) - 3.0)), element(e_73479, 2.0)}), listed({element(o_73478, 0.0), Value((num(element(o_73478, 1.0)) - 3.0)), element(o_73478, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t168591, NM(1588), SITE(110302), t168592, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// o 97259
Value w12220(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73811 = c.fn->held_()[0]; const Value z_73813 = c.fn->held_()[1];  Value f3_73828 = c[0]; 
return ({ const Value t169079 = self; ({ const Value t169080[] = {get(Q_73811, NM(77), SITE(110637)), f3_73828, z_73813}; invoke(t169079, NM(367), SITE(110638), t169080, uint32_t(3)); }); });
}
// free 97311
Value w12232(const Call& c) { (void)c;      
return undefined;
}
// function 97650
Value w12281(const Call& c) { (void)c;     Value h4_74127 = c[0]; 
return add(get(h4_74127, NM(1630), SITE(111173)), Value(1.2));
}
// span22 97713
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value p_74185 = c[0]; Value x_74186 = c[1]; 
return ({ const Value t169607[] = {({ const Value t169608 = p_74185; ({ const Value t169609[] = {Value(function(w12289, "", 1, {}, 2))}; invoke(t169608, NM(41), SITE(111188), t169609, uint32_t(1)); }); }), x_74186}; call(G.span5_2980, undefined, t169607, uint32_t(2)); });
}
// pieces2 98140
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value p_74253 = c[0]; 
(void)(p_74253 = ({ const Value t169735[] = {p_74253}; call(G.ccw_2993, undefined, t169735, uint32_t(1)); }));
return (truthy(({ const Value t169736[] = {p_74253}; call(G.convex_2994, undefined, t169736, uint32_t(1)); })) ? listed({p_74253}) : f3593(p_74253));
}
// feet 98889
Value w12337(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_5885;
}
// fly 99577
Value w12375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74456 = c[0]; 
Value g_74457 = get(self, NM(2929), SITE(111517)); double X_74458 = ({ Value t170202 = ({ Value t170200 = get(self, NM(507), SITE(111518)); add(t170200, get(self, NM(193), SITE(111519))); }); (num(t170202) - (num(({ const Value t170201 = get(c2_74456, NM(154), SITE(111520)); truthy(t170201) ? t170201 : Value(0.0); })) * 0.3)); }); Value h4_74459 = get(c2_74456, NM(1127), SITE(111521)); Value k_74460 = get(self, NM(9), SITE(111522)); Value v_74461 = get(c2_74456, NM(141), SITE(111523)); double many4_74462 = Jmin(1.0, num(h4_74459)); bool boxy_74463 = (equal(k_74460, TX(3601)) || equal(k_74460, TX(1268)));
if ((less(get(c2_74456, NM(1739), SITE(111524)), Value(35.0), 1) && (((equal(k_74460, TX(2311)) || boxy_74463) || equal(k_74460, TX(7994))) || equal(k_74460, TX(7995))))) {
{ double n3_74464 = 0.0;
for (; (n3_74464 < ((16.0 * many4_74462) + 4.0)); (n3_74464 = (n3_74464 + 1.0))) {
(void)({ const Value t170204 = self; ({ const Value t170205[] = {get(G.BIT_3059, NM(228), SITE(111525)), Value(((X_74458 - 1.2) + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t170207 = get(g_74457, NM(401), SITE(111526)); (num(t170207) * num(({ const Value t170206[] = {Value(0.65), Value(0.95)}; call(G.between3_3053, undefined, t170206, uint32_t(2)); }))); })), Value((num(({ const Value t170208[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3053, undefined, t170208, uint32_t(2)); })) * num(v_74461))), ({ const Value t170209[] = {Value(0.5), Value(4.5)}; call(G.between3_3053, undefined, t170209, uint32_t(2)); }), ({ const Value t170210[] = {Value(0.025), Value(0.06)}; call(G.between3_3053, undefined, t170210, uint32_t(2)); }), Value(0.02)}; invoke(t170204, NM(2930), SITE(111527), t170205, uint32_t(7)); }); });
} }
}
if (less(get(c2_74456, NM(1739), SITE(111528)), Value(12.0), 1)) {
{ double n3_74465 = 0.0;
for (; (n3_74465 < ((9.0 * many4_74462) + 1.0)); (n3_74465 = (n3_74465 + 1.0))) {
(void)({ const Value t170212 = self; ({ const Value t170213[] = {get(G.BIT_3059, NM(2927), SITE(111529)), Value(((X_74458 - 0.1) - (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t170214[] = {Value(0.2), Value(0.8)}; call(G.between3_3053, undefined, t170214, uint32_t(2)); }), Value((num(({ const Value t170215[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3053, undefined, t170215, uint32_t(2)); })) * num(v_74461))), ({ const Value t170216[] = {Value(1.0), Value((3.0 + (4.0 * many4_74462)))}; call(G.between3_3053, undefined, t170216, uint32_t(2)); }), ({ const Value t170217[] = {Value(0.06), Value(0.26)}; call(G.between3_3053, undefined, t170217, uint32_t(2)); }), ({ const Value t170218[] = {Value(0.03), Value(0.1)}; call(G.between3_3053, undefined, t170218, uint32_t(2)); })}; invoke(t170212, NM(2930), SITE(111530), t170213, uint32_t(7)); }); });
} }
}
{ double n3_74466 = 0.0;
for (; (n3_74466 < (5.0 * many4_74462)); (n3_74466 = (n3_74466 + 1.0))) {
(void)({ const Value t170220 = self; ({ const Value t170221[] = {get(G.BIT_3059, NM(2931), SITE(111531)), Value((X_74458 - 0.2)), ({ const Value t170222[] = {Value(0.2), Value(0.6)}; call(G.between3_3053, undefined, t170222, uint32_t(2)); }), Value((num(({ const Value t170223[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3053, undefined, t170223, uint32_t(2)); })) * num(v_74461))), ({ const Value t170224[] = {Value(0.5), Value(5.0)}; call(G.between3_3053, undefined, t170224, uint32_t(2)); }), ({ const Value t170225[] = {Value(0.02), Value(0.05)}; call(G.between3_3053, undefined, t170225, uint32_t(2)); }), Value(0.03)}; invoke(t170220, NM(2930), SITE(111532), t170221, uint32_t(7)); }); });
} }
if ((less(h4_74459, Value(0.3), 1) && (equal(k_74460, TX(2311)) || boxy_74463))) {
(void)({ const Value t170226 = self; ({ const Value t170227[] = {get(G.BIT_3059, NM(2932), SITE(111533)), Value((X_74458 - 0.1)), Value(0.45), Value((((-0.07) * num(v_74461)) - 0.5)), Value((2.2 + (2.0 * many4_74462))), Value((equal(k_74460, TX(1268)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t170226, NM(2930), SITE(111534), t170227, uint32_t(8)); }); });
}
if ((equal(k_74460, TX(7996)) && less(get(c2_74456, NM(1739), SITE(111535)), Value(20.0), 1))) {
{
(void)({ const Value t170228 = self; ({ const Value t170229[] = {get(G.BIT_3059, NM(645), SITE(111536)), Value((X_74458 - 0.1)), Value(0.3), Value(((-0.1) * num(v_74461))), Value((3.0 + (2.0 * many4_74462))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t170228, NM(2930), SITE(111537), t170229, uint32_t(8)); }); });
(void)({ const Value t170230 = self; ({ const Value t170231[] = {get(G.BIT_3059, NM(550), SITE(111538)), Value((X_74458 - 0.1)), Value(0.2), Value(((-0.16) * num(v_74461))), Value((4.0 + (2.0 * many4_74462))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t170230, NM(2930), SITE(111539), t170231, uint32_t(8)); }); });
}
}
if (equal(k_74460, TX(7993))) {
{ double n3_74467 = 0.0;
for (; (n3_74467 < 3.0); (n3_74467 = (n3_74467 + 1.0))) {
(void)({ const Value t170233 = self; ({ const Value t170234[] = {get(G.BIT_3059, NM(1378), SITE(111540)), Value((X_74458 - 0.1)), Value((1.9 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t170235[] = {Value(3.0), Value(9.0)}; call(G.between3_3053, undefined, t170235, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t170233, NM(2930), SITE(111541), t170234, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_74456, NM(1838), SITE(111542)), Value(2.0)) && equal(k_74460, TX(2311))) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t170236 = 1.0; set(self, NM(1091), Value(t170236), SITE(111543)); t170236; });
(void)({ const Value t170237 = self; ({ const Value t170238[] = {get(G.BIT_3059, NM(513), SITE(111544)), ({ Value t170239 = get(self, NM(297), SITE(111545)); add(t170239, get(g_74457, NM(330), SITE(111546))); }), add(get(g_74457, NM(2933), SITE(111547)), Value(0.1)), Value((-num(({ const Value t170240[] = {Value(3.0), Value(6.5)}; call(G.between3_3053, undefined, t170240, uint32_t(2)); })))), ({ const Value t170241[] = {Value(1.5), Value(3.2)}; call(G.between3_3053, undefined, t170241, uint32_t(2)); }), get(g_74457, NM(2933), SITE(111548)), get(g_74457, NM(2933), SITE(111549)), Value(1.0)}; invoke(t170237, NM(2930), SITE(111550), t170238, uint32_t(8)); }); });
}
}
if ((less(h4_74459, Value(0.75), 1) && !truthy(get(c2_74456, NM(59), SITE(111551))))) {
{ double n3_74468 = 0.0;
for (; (n3_74468 < 3.0); (n3_74468 = (n3_74468 + 1.0))) {
(void)({ const Value t170243 = self; ({ const Value t170244[] = {get(G.BIT_3059, NM(716), SITE(111552)), Value(((X_74458 + 0.6) + (n3_74468 * 0.5))), Value(1.1), Value((num(({ const Value t170245[] = {Value(0.05), Value(0.22)}; call(G.between3_3053, undefined, t170245, uint32_t(2)); })) * num(v_74461))), ({ const Value t170246[] = {Value(2.5), Value(6.0)}; call(G.between3_3053, undefined, t170246, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t170243, NM(2930), SITE(111553), t170244, uint32_t(8)); }); });
} }
}
{ double n3_74469 = 0.0;
for (; (n3_74469 < ((12.0 * many4_74462) + 3.0)); (n3_74469 = (n3_74469 + 1.0))) {
(void)({ const Value t170248 = self; ({ const Value t170249[] = {Value(5.0), Value((X_74458 - num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t170250[] = {Value(1.2), Value(2.6)}; call(G.between3_3053, undefined, t170250, uint32_t(2)); }), Value(1.1)}; invoke(t170248, NM(762), SITE(111554), t170249, uint32_t(7)); }); });
} }
{ double n3_74470 = 0.0;
for (; (n3_74470 < (16.0 * many4_74462)); (n3_74470 = (n3_74470 + 1.0))) {
(void)({ const Value t170252 = self; ({ const Value t170253[] = {Value((X_74458 - 0.1)), ({ const Value t170254[] = {Value(0.15), Value(0.7)}; call(G.between3_3053, undefined, t170254, uint32_t(2)); }), Value(((-num(({ const Value t170255[] = {Value(0.05), Value(0.35)}; call(G.between3_3053, undefined, t170255, uint32_t(2)); }))) * num(v_74461))), ({ const Value t170256[] = {Value(0.0), Value(5.0)}; call(G.between3_3053, undefined, t170256, uint32_t(2)); }), ({ const Value t170257[] = {Value(0.2), Value(0.6)}; call(G.between3_3053, undefined, t170257, uint32_t(2)); })}; invoke(t170252, NM(2934), SITE(111555), t170253, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1091), SITE(111556)), Value(0.0), 1));
}
// function 100458
Value w12470(const Call& c) { (void)c;   const Value s2_74898 = c.fn->held_()[0]; const Value step3_74884 = c.fn->held_()[1];  Value q2_74901 = c[0]; 
return Value((({ Value t171329 = add(s2_74898, Value((num(step3_74884) / 2.0))); less(t171329, get(q2_74901, NM(81), SITE(112492)), 1); }) && ({ Value t171330 = add(s2_74898, Value((num(step3_74884) / 2.0))); less(t171330, get(q2_74901, NM(82), SITE(112493)), 0); })));
}
// o 100602
Value w12494(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_75011 = c.fn->held_()[0];  Value p_75018 = c[0]; 
return Value((num(side7_75011) * num(({ Value t171495 = (less(side7_75011, Value(0.0), 0) ? get(p_75018, NM(1628), SITE(112633)) : get(p_75018, NM(1630), SITE(112634))); add(t171495, ({ const Value t171490[] = {({ const Value t171492 = p_75018; Value t171491 = get(t171492, NM(524), SITE(112635)); if (!truthy(t171491)) { t171491 = ({ const Value t171493 = get(self, NM(32), SITE(112637)); ({ const Value t171494[] = {get(p_75018, NM(81), SITE(112638))}; invoke(t171493, NM(87), SITE(112639), t171494, uint32_t(1)); }); }); set(t171492, NM(524), t171491, SITE(112636)); } t171491; }), side7_75011}; call(G.railOff_797, undefined, t171490, uint32_t(2)); })); }))));
}
// W6 101011
Value w12557(const Call& c) { (void)c;     Value X_75437 = c[0]; Value o_75438 = c[1]; 
return listed({Value(Jmod(num(X_75437), 4000.0)), o_75438});
}
// pipe2 102838
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76091 = c[0]; Value x_76092 = c[1]; Value y_76093 = c[2]; Value t173631 = c[3]; if (t173631.undef()) t173631 = Value(2.6); Value r_76094 = t173631; 
(void)({ const Value t173632 = P14_76091; ({ const Value t173633[] = {({ const Value t173634[] = {x_76092, y_76093, r_76094}; call(G.ov_3163, undefined, t173634, uint32_t(3)); }), TX(2336)}; invoke(t173632, NM(154), SITE(114745), t173633, uint32_t(2)); }); });
(void)({ const Value t173635 = P14_76091; ({ const Value t173636[] = {({ const Value t173637[] = {x_76092, y_76093, Value((num(r_76094) * 0.74))}; call(G.ov_3163, undefined, t173637, uint32_t(3)); }), TX(1408)}; invoke(t173635, NM(154), SITE(114746), t173636, uint32_t(2)); }); });
(void)({ const Value t173638 = P14_76091; ({ const Value t173639[] = {({ const Value t173640[] = {x_76092, y_76093, r_76094}; call(G.ov_3163, undefined, t173640, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t173638, NM(156), SITE(114747), t173639, uint32_t(4)); }); });
return undefined;
}
// nose 104506
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76390 = c[0]; 
Value v_76391 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4056(P14_76390, v_76391, TX(32), made(SHAPE(596), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t175354 = P14_76390; ({ const Value t175355[] = {TX(8144), Value(3.0), TX(1408), Value(1.0)}; invoke(t175354, NM(156), SITE(115230), t175355, uint32_t(4)); }); });
(void)({ const Value t175356[] = {P14_76390, Value(154.0), Value(108.0)}; call(G.wipe2_3179, undefined, t175356, uint32_t(3)); });
(void)({ const Value t175357 = P14_76390; ({ const Value t175358[] = {({ const Value t175359[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3162, undefined, t175359, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175357, NM(154), SITE(115231), t175358, uint32_t(2)); }); });
(void)({ const Value t175360 = P14_76390; ({ const Value t175361[] = {({ const Value t175362[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3162, undefined, t175362, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.6)}; invoke(t175360, NM(156), SITE(115232), t175361, uint32_t(4)); }); });
Value d_76392 = ({ const Value t175363[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3162, undefined, t175363, uint32_t(5)); });
(void)({ const Value t175364[] = {P14_76390, d_76392, Value(82.0), Value(106.0)}; call(G.hole2_3187, undefined, t175364, uint32_t(4)); });
(void)({ const Value t175365[] = {P14_76390, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3186, undefined, t175365, uint32_t(9)); });
for (Walk t175366(listed({Value(72.0), Value(94.0)})); t175366.next();) { Value x_76393 = t175366.now();
(void)({ const Value t175367 = P14_76390; ({ const Value t175368[] = {TX(166), ({ const Value t175369[] = {Value((num(x_76393) - 9.0)), Value(84.0), add(x_76393, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175369, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t175367, NM(217), SITE(115233), t175368, uint32_t(3)); }); });
(void)({ const Value t175370 = P14_76390; ({ const Value t175371[] = {({ const Value t175372[] = {Value((num(x_76393) - 9.0)), Value(84.0), add(x_76393, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175372, uint32_t(5)); }), Value(1.4), TX(2304), Value(1.0)}; invoke(t175370, NM(1709), SITE(115234), t175371, uint32_t(4)); }); });
}
(void)({ const Value t175373 = P14_76390; ({ const Value t175374[] = {TX(1711), ({ const Value t175375[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175375, uint32_t(5)); })}; invoke(t175373, NM(217), SITE(115235), t175374, uint32_t(2)); }); });
(void)({ const Value t175376[] = {P14_76390, Value(54.0), Value(78.0), TX(2304), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5903, undefined, t175376, uint32_t(7)); });
(void)({ const Value t175377[] = {P14_76390, Value(66.0), TX(1685)}; call(G.plate3_5904, undefined, t175377, uint32_t(3)); });
(void)({ const Value t175378 = P14_76390; ({ const Value t175379[] = {({ const Value t175380[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3162, undefined, t175380, uint32_t(5)); }), TX(1410)}; invoke(t175378, NM(169), SITE(115236), t175379, uint32_t(2)); }); });
return undefined;
}
// lid 104591
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76401 = c[0]; 
(void)({ const Value t175465 = P14_76401; ({ const Value t175466[] = {({ const Value t175467[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3162, undefined, t175467, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t175465, NM(154), SITE(115261), t175466, uint32_t(3)); }); });
return undefined;
}
// first 107592
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76965 = c[0]; 
(void)({ const Value t178732 = P14_76965; ({ const Value t178733[] = {TX(8344), Value(2.8), TX(2336), Value(1.0)}; invoke(t178732, NM(156), SITE(116283), t178733, uint32_t(4)); }); });
(void)({ const Value t178734 = P14_76965; ({ const Value t178735[] = {({ const Value t178736[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3161, undefined, t178736, uint32_t(4)); }), TX(2304)}; invoke(t178734, NM(169), SITE(116284), t178735, uint32_t(2)); }); });
return undefined;
}
// dash 111003
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77894 = c[0]; 
(void)({ const Value t185616[] = {P14_77894, Value(1.0), Value((-50.0)), Value((-73.0)), Value(118.0), Value(130.0)}; call(G.pillars_3332, undefined, t185616, uint32_t(6)); });
(void)({ const Value t185617 = P14_77894; ({ const Value t185618[] = {({ const Value t185619[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box5_3321, undefined, t185619, uint32_t(5)); }), TX(1408)}; invoke(t185617, NM(154), SITE(118630), t185618, uint32_t(2)); }); });
(void)({ const Value t185620 = P14_77894; ({ const Value t185621[] = {({ const Value t185622[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box5_3321, undefined, t185622, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185620, NM(192), SITE(118631), t185621, uint32_t(4)); }); });
(void)({ const Value t185623 = P14_77894; ({ const Value t185624[] = {({ const Value t185625[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185625, uint32_t(4)); }), TX(1408)}; invoke(t185623, NM(154), SITE(118632), t185624, uint32_t(2)); }); });
Value d_77895 = ({ const Value t185626[] = {TX(9676)}; call(G.shut_3318, undefined, t185626, uint32_t(1)); });
(void)({ const Value t185627 = P14_77894; ({ const Value t185628[] = {d_77895, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t185627, NM(154), SITE(118633), t185628, uint32_t(2)); }); });
(void)({ const Value t185629 = P14_77894; ({ const Value t185630[] = {d_77895, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t185629, NM(192), SITE(118634), t185630, uint32_t(4)); }); });
(void)({ const Value t185631 = P14_77894; ({ const Value t185632[] = {({ const Value t185633[] = {TX(9677)}; call(G.shut_3318, undefined, t185633, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t185631, NM(192), SITE(118635), t185632, uint32_t(4)); }); });
(void)({ const Value t185634 = P14_77894; ({ const Value t185635[] = {({ const Value t185636[] = {TX(9678)}; call(G.run4_3319, undefined, t185636, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t185634, NM(156), SITE(118636), t185635, uint32_t(4)); }); });
(void)({ const Value t185637 = P14_77894; ({ const Value t185638[] = {({ const Value t185639[] = {TX(9679)}; call(G.run4_3319, undefined, t185639, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t185637, NM(156), SITE(118637), t185638, uint32_t(4)); }); });
(void)({ const Value t185640 = P14_77894; ({ const Value t185641[] = {({ const Value t185642[] = {TX(9680)}; call(G.shut_3318, undefined, t185642, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t185640, NM(192), SITE(118638), t185641, uint32_t(4)); }); });
(void)({ const Value t185643 = P14_77894; ({ const Value t185644[] = {({ const Value t185645[] = {TX(9681)}; call(G.shut_3318, undefined, t185645, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t185643, NM(154), SITE(118639), t185644, uint32_t(2)); }); });
(void)({ const Value t185646 = P14_77894; ({ const Value t185647[] = {({ const Value t185648[] = {TX(9682)}; call(G.run4_3319, undefined, t185648, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t185646, NM(156), SITE(118640), t185647, uint32_t(4)); }); });
(void)({ const Value t185649 = P14_77894; ({ const Value t185650[] = {({ const Value t185651[] = {TX(9683)}; call(G.shut_3318, undefined, t185651, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t185649, NM(192), SITE(118641), t185650, uint32_t(4)); }); });
(void)({ const Value t185652[] = {P14_77894, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185652, uint32_t(7)); });
(void)({ const Value t185653[] = {P14_77894, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185653, uint32_t(7)); });
for (Walk t185654(listed({Value(39.0), Value(51.4)})); t185654.next();) { Value x_77896 = t185654.now();
{
(void)({ const Value t185655 = P14_77894; ({ const Value t185656[] = {({ const Value t185657[] = {x_77896, Value((-37.2)), Value(3.6)}; call(G.ov2_3320, undefined, t185657, uint32_t(3)); }), TX(1408)}; invoke(t185655, NM(154), SITE(118642), t185656, uint32_t(2)); }); });
(void)({ const Value t185658 = P14_77894; ({ const Value t185659[] = {({ const Value t185660[] = {x_77896, Value((-37.2)), Value(3.6)}; call(G.ov2_3320, undefined, t185660, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.7)}; invoke(t185658, NM(156), SITE(118643), t185659, uint32_t(4)); }); });
(void)({ const Value t185661 = P14_77894; ({ const Value t185662[] = {glue({TX(2295), Value((num(x_77896) - 2.0)), TX(9684)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t185661, NM(156), SITE(118644), t185662, uint32_t(4)); }); });
}
}
(void)({ const Value t185663 = P14_77894; ({ const Value t185664[] = {({ const Value t185665[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box5_3321, undefined, t185665, uint32_t(5)); }), TX(1408)}; invoke(t185663, NM(154), SITE(118645), t185664, uint32_t(2)); }); });
for (Walk t185666(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t185666.next();) { Value x_77897 = t185666.now();
(void)({ const Value t185667 = P14_77894; ({ const Value t185668[] = {({ const Value t185669[] = {x_77897, Value((-44.2)), Value(1.5)}; call(G.ov2_3320, undefined, t185669, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t185667, NM(154), SITE(118646), t185668, uint32_t(2)); }); });
}
(void)({ const Value t185670 = P14_77894; ({ const Value t185671[] = {({ const Value t185672[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box5_3321, undefined, t185672, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t185670, NM(154), SITE(118647), t185671, uint32_t(2)); }); });
(void)({ const Value t185673[] = {P14_77894, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185673, uint32_t(7)); });
return undefined;
}
// rear 111357
Value w13215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77944 = c[0]; 
(void)({ const Value t186343 = P14_77944; ({ const Value t186344[] = {({ const Value t186345[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box5_3321, undefined, t186345, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t186343, NM(192), SITE(118866), t186344, uint32_t(4)); }); });
(void)({ const Value t186346 = P14_77944; ({ const Value t186347[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t186346, NM(513), SITE(118867), t186347, uint32_t(3)); }); });
(void)({ const Value t186348 = P14_77944; ({ const Value t186349[] = {({ const Value t186350[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box5_3321, undefined, t186350, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t186348, NM(192), SITE(118868), t186349, uint32_t(4)); }); });
(void)({ const Value t186351 = P14_77944; ({ const Value t186352[] = {({ const Value t186353[] = {TX(9824)}; call(G.shut_3318, undefined, t186353, uint32_t(1)); }), TX(2317)}; invoke(t186351, NM(154), SITE(118869), t186352, uint32_t(2)); }); });
(void)({ const Value t186354 = P14_77944; ({ const Value t186355[] = {({ const Value t186356[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3320, undefined, t186356, uint32_t(4)); }), TX(1408)}; invoke(t186354, NM(154), SITE(118870), t186355, uint32_t(2)); }); });
Value b_77945 = ({ const Value t186357[] = {TX(9825)}; call(G.half2_3316, undefined, t186357, uint32_t(1)); });
(void)({ const Value t186358[] = {P14_77944, b_77945, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3323, undefined, t186358, uint32_t(6)); });
(void)({ const Value t186359 = P14_77944; ({ const Value t186360[] = {({ const Value t186361[] = {TX(9826)}; call(G.half2_3316, undefined, t186361, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.25), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t186359, NM(192), SITE(118871), t186360, uint32_t(4)); }); });
(void)({ const Value t186362 = P14_77944; ({ const Value t186363[] = {({ const Value t186364[] = {TX(9827)}; call(G.arch_3317, undefined, t186364, uint32_t(1)); }), Value(0.7), TX(1407), Value(0.55)}; invoke(t186362, NM(156), SITE(118872), t186363, uint32_t(4)); }); });
(void)({ const Value t186365 = P14_77944; ({ const Value t186366[] = {({ const Value t186367[] = {TX(9828)}; call(G.arch_3317, undefined, t186367, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t186365, NM(156), SITE(118873), t186366, uint32_t(4)); }); });
(void)({ const Value t186368[] = {P14_77944, ({ const Value t186369[] = {TX(9829)}; call(G.half2_3316, undefined, t186369, uint32_t(1)); }), ({ const Value t186370[] = {TX(9830)}; call(G.half2_3316, undefined, t186370, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3325, undefined, t186368, uint32_t(5)); });
(void)({ const Value t186371 = P14_77944; ({ const Value t186372[] = {({ const Value t186373[] = {TX(9831)}; call(G.shut_3318, undefined, t186373, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t186371, NM(169), SITE(118874), t186372, uint32_t(3)); }); });
(void)({ const Value t186374 = P14_77944; ({ const Value t186375[] = {({ const Value t186376[] = {TX(9832)}; call(G.shut_3318, undefined, t186376, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.8)}; invoke(t186374, NM(156), SITE(118875), t186375, uint32_t(4)); }); });
(void)({ const Value t186377 = P14_77944; ({ const Value t186378[] = {({ const Value t186379[] = {TX(9833)}; call(G.arch_3317, undefined, t186379, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186377, NM(156), SITE(118876), t186378, uint32_t(4)); }); });
(void)({ const Value t186380 = P14_77944; ({ const Value t186381[] = {({ const Value t186382[] = {TX(9834)}; call(G.half2_3316, undefined, t186382, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t186380, NM(192), SITE(118877), t186381, uint32_t(4)); }); });
(void)({ const Value t186383 = P14_77944; ({ const Value t186384[] = {({ const Value t186385[] = {TX(9835)}; call(G.run4_3319, undefined, t186385, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186383, NM(1709), SITE(118878), t186384, uint32_t(4)); }); });
(void)({ const Value t186386 = P14_77944; ({ const Value t186387[] = {({ const Value t186388[] = {TX(9836)}; call(G.half2_3316, undefined, t186388, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1621), Value(0.35)})})}; invoke(t186386, NM(192), SITE(118879), t186387, uint32_t(4)); }); });
(void)({ const Value t186389 = P14_77944; ({ const Value t186390[] = {({ const Value t186391[] = {TX(9837)}; call(G.arch_3317, undefined, t186391, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t186389, NM(156), SITE(118880), t186390, uint32_t(4)); }); });
(void)({ const Value t186392 = P14_77944; ({ const Value t186393[] = {({ const Value t186394[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3320, undefined, t186394, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t186392, NM(192), SITE(118881), t186393, uint32_t(4)); }); });
(void)({ const Value t186395 = P14_77944; ({ const Value t186396[] = {({ const Value t186397[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3320, undefined, t186397, uint32_t(3)); }), TX(1408)}; invoke(t186395, NM(154), SITE(118882), t186396, uint32_t(2)); }); });
(void)({ const Value t186398 = P14_77944; ({ const Value t186399[] = {({ const Value t186400[] = {TX(9838)}; call(G.shut_3318, undefined, t186400, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t186398, NM(169), SITE(118883), t186399, uint32_t(2)); }); });
(void)({ const Value t186401 = P14_77944; ({ const Value t186402[] = {({ const Value t186403[] = {TX(9839)}; call(G.shut_3318, undefined, t186403, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t186401, NM(1710), SITE(118884), t186402, uint32_t(4)); }); });
(void)({ const Value t186404 = P14_77944; ({ const Value t186405[] = {TX(1711), ({ const Value t186406[] = {TX(9840)}; call(G.shut_3318, undefined, t186406, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t186404, NM(217), SITE(118885), t186405, uint32_t(3)); }); });
(void)({ const Value t186407 = P14_77944; ({ const Value t186408[] = {TX(23), ({ const Value t186409[] = {TX(9841)}; call(G.shut_3318, undefined, t186409, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t186407, NM(217), SITE(118886), t186408, uint32_t(3)); }); });
(void)({ const Value t186410 = P14_77944; ({ const Value t186411[] = {TX(142), ({ const Value t186412[] = {TX(9842)}; call(G.shut_3318, undefined, t186412, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186410, NM(217), SITE(118887), t186411, uint32_t(3)); }); });
(void)({ const Value t186413 = P14_77944; ({ const Value t186414[] = {({ const Value t186415[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box5_3321, undefined, t186415, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t186413, NM(169), SITE(118888), t186414, uint32_t(3)); }); });
(void)({ const Value t186416 = P14_77944; ({ const Value t186417[] = {({ const Value t186418[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box5_3321, undefined, t186418, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t186416, NM(169), SITE(118889), t186417, uint32_t(2)); }); });
(void)({ const Value t186419 = P14_77944; ({ const Value t186420[] = {({ const Value t186421[] = {TX(9843)}; call(G.shut_3318, undefined, t186421, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t186419, NM(1710), SITE(118890), t186420, uint32_t(4)); }); });
(void)({ const Value t186422 = P14_77944; ({ const Value t186423[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t186422, NM(542), SITE(118891), t186423, uint32_t(4)); }); });
(void)({ const Value t186424 = P14_77944; ({ const Value t186425[] = {({ const Value t186426[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box5_3321, undefined, t186426, uint32_t(5)); }), TX(1408)}; invoke(t186424, NM(154), SITE(118892), t186425, uint32_t(2)); }); });
(void)({ const Value t186427 = P14_77944; ({ const Value t186428[] = {({ const Value t186429[] = {TX(9844)}; call(G.arch_3317, undefined, t186429, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t186427, NM(156), SITE(118893), t186428, uint32_t(4)); }); });
Value u_77946 = ({ const Value t186430[] = {TX(9845)}; call(G.half2_3316, undefined, t186430, uint32_t(1)); });
(void)({ const Value t186431 = P14_77944; ({ const Value t186432[] = {u_77946, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t186431, NM(192), SITE(118894), t186432, uint32_t(4)); }); });
(void)({ const Value t186433 = P14_77944; ({ const Value t186434[] = {u_77946, Value(0.4), TX(1408), Value(0.7)}; invoke(t186433, NM(156), SITE(118895), t186434, uint32_t(4)); }); });
(void)({ const Value t186435 = P14_77944; ({ const Value t186436[] = {({ const Value t186437[] = {TX(9846)}; call(G.arch_3317, undefined, t186437, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186435, NM(156), SITE(118896), t186436, uint32_t(4)); }); });
(void)({ const Value t186438 = P14_77944; ({ const Value t186439[] = {({ const Value t186440[] = {TX(9847)}; call(G.run4_3319, undefined, t186440, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.65)}; invoke(t186438, NM(1709), SITE(118897), t186439, uint32_t(4)); }); });
return undefined;
}
// dash 112303
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78110 = c[0]; 
(void)({ const Value t188198 = P14_78110; ({ const Value t188199[] = {({ const Value t188200[] = {TX(10147)}; call(G.run4_3319, undefined, t188200, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t188198, NM(1709), SITE(119480), t188199, uint32_t(4)); }); });
Value h4_78111 = ({ const Value t188201[] = {TX(10148)}; call(G.shut_3318, undefined, t188201, uint32_t(1)); });
(void)({ const Value t188202 = P14_78110; ({ const Value t188203[] = {h4_78111, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t188202, NM(154), SITE(119481), t188203, uint32_t(2)); }); });
(void)({ const Value t188204 = P14_78110; ({ const Value t188205[] = {h4_78111, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t188204, NM(192), SITE(119482), t188205, uint32_t(4)); }); });
(void)({ const Value t188206 = P14_78110; ({ const Value t188207[] = {h4_78111, Value(0.5), TX(1408), Value(0.8)}; invoke(t188206, NM(156), SITE(119483), t188207, uint32_t(4)); }); });
(void)({ const Value t188208 = P14_78110; ({ const Value t188209[] = {({ const Value t188210[] = {TX(10149)}; call(G.shut_3318, undefined, t188210, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t188208, NM(154), SITE(119484), t188209, uint32_t(2)); }); });
Value y_78112 = ({ const Value t188211[] = {TX(10150)}; call(G.half2_3316, undefined, t188211, uint32_t(1)); });
(void)({ const Value t188212 = P14_78110; ({ const Value t188213[] = {y_78112, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t188212, NM(154), SITE(119485), t188213, uint32_t(2)); }); });
(void)({ const Value t188214 = P14_78110; ({ const Value t188215[] = {y_78112, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t188214, NM(192), SITE(119486), t188215, uint32_t(4)); }); });
(void)({ const Value t188216 = P14_78110; ({ const Value t188217[] = {y_78112, Value(0.4), TX(1408), Value(0.8)}; invoke(t188216, NM(156), SITE(119487), t188217, uint32_t(4)); }); });
(void)({ const Value t188218 = P14_78110; ({ const Value t188219[] = {({ const Value t188220[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3320, undefined, t188220, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t188218, NM(169), SITE(119488), t188219, uint32_t(2)); }); });
(void)({ const Value t188221 = P14_78110; ({ const Value t188222[] = {({ const Value t188223[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3320, undefined, t188223, uint32_t(3)); }), TX(22)}; invoke(t188221, NM(169), SITE(119489), t188222, uint32_t(2)); }); });
(void)({ const Value t188224 = P14_78110; ({ const Value t188225[] = {({ const Value t188226[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3320, undefined, t188226, uint32_t(3)); }), TX(2317)}; invoke(t188224, NM(154), SITE(119490), t188225, uint32_t(2)); }); });
(void)({ const Value t188227 = P14_78110; ({ const Value t188228[] = {({ const Value t188229[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3320, undefined, t188229, uint32_t(3)); }), TX(1408)}; invoke(t188227, NM(154), SITE(119491), t188228, uint32_t(2)); }); });
(void)({ const Value t188230 = P14_78110; ({ const Value t188231[] = {({ const Value t188232[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box5_3321, undefined, t188232, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t188230, NM(169), SITE(119492), t188231, uint32_t(2)); }); });
Value t_78113 = ({ const Value t188233[] = {TX(10151)}; call(G.half2_3316, undefined, t188233, uint32_t(1)); });
(void)({ const Value t188234 = P14_78110; ({ const Value t188235[] = {t_78113}; invoke(t188234, NM(154), SITE(119493), t188235, uint32_t(1)); }); });
(void)({ const Value t188236 = P14_78110; ({ const Value t188237[] = {t_78113, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188236, NM(192), SITE(119494), t188237, uint32_t(4)); }); });
(void)({ const Value t188238 = P14_78110; ({ const Value t188239[] = {t_78113, Value(0.45), TX(2299), Value(0.7)}; invoke(t188238, NM(156), SITE(119495), t188239, uint32_t(4)); }); });
return undefined;
}
// g 115851
Value f13409(double d_79062) { Globals& G = *now_; 
return ({ const Value t194269[] = {glue({TX(2313), Value((61.0 - d_79062)), TX(11345), Value((61.4 - d_79062)), TX(2312), Value((88.0 + d_79062)), TX(25), Value((61.5 - d_79062)), TX(183), Value((90.0 + d_79062)), TX(25), Value((62.6 - d_79062)), TX(183), Value((90.6 + d_79062)), TX(11377), Value((90.4 + d_79062)), TX(11378), Value((90.0 + d_79062)), TX(25), Value((78.6 + d_79062)), TX(183), Value((88.0 + d_79062)), TX(25), Value((79.6 + d_79062)), TX(11348), Value((79.8 + d_79062)), TX(11379), Value((80.6 + d_79062)), TX(8200), Value((80.8 + d_79062)), TX(2344), Value((80.8 + d_79062))})}; call(G.sym_3368, undefined, t194269, uint32_t(1)); });
}
// bonnet 118189
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79627 = c[0]; 
Value d_79628 = ({ const Value t198530[] = {TX(12219)}; call(G.shut_3318, undefined, t198530, uint32_t(1)); });
(void)({ const Value t198531 = P14_79627; ({ const Value t198532[] = {d_79628}; invoke(t198531, NM(154), SITE(123442), t198532, uint32_t(1)); }); });
(void)({ const Value t198533 = P14_79627; ({ const Value t198534[] = {d_79628, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198533, NM(192), SITE(123443), t198534, uint32_t(4)); }); });
(void)({ const Value t198535 = P14_79627; ({ const Value t198536[] = {({ const Value t198537[] = {TX(12220)}; call(G.run4_3319, undefined, t198537, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198535, NM(156), SITE(123444), t198536, uint32_t(4)); }); });
(void)({ const Value t198538 = P14_79627; ({ const Value t198539[] = {({ const Value t198540[] = {TX(12221)}; call(G.run4_3319, undefined, t198540, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198538, NM(156), SITE(123445), t198539, uint32_t(4)); }); });
for (Walk t198541(listed({Value(6.0), Value(42.0)})); t198541.next();) { Value x_79629 = t198541.now();
{
(void)({ const Value t198542 = P14_79627; ({ const Value t198543[] = {({ const Value t198544[] = {glue({Value((num(x_79629) - 4.0)), TX(12222), add(x_79629, Value(4.0)), TX(12222), add(x_79629, Value(1.0)), TX(12223), x_79629, TX(12224), Value((num(x_79629) - 1.0)), TX(12225)})}; call(G.shut_3318, undefined, t198544, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t198542, NM(154), SITE(123446), t198543, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 119641
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80199 = c[0]; Value L2_80200 = c[1]; Value X_80201 = c[2]; 
const Value t201275 = listOf(({ const Value t201274[] = {P14_80199, L2_80200, X_80201, made(SHAPE(1897), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201274, uint32_t(4)); })); Value x_80202 = element(t201275, 0.0); Value y_80203 = element(t201275, 1.0);
(void)({ const Value t201276[] = {P14_80199, Value((num(x_80202) * 1.12)), Value((num(x_80202) * 1.0)), Value(0.0), Value((num(y_80203) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3480, undefined, t201276, uint32_t(7)); });
(void)({ const Value t201277[] = {P14_80199, Value((num(({ const Value t201278[] = {Value(4.0)}; call(X_80201, undefined, t201278, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t201279[] = {Value((num(L2_80200) - 24.0))}; call(X_80201, undefined, t201279, uint32_t(1)); })) * 0.74)), Value(0.0), add(L2_80200, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1894), {Value(4.0)})}; call(G.wing_3481, undefined, t201277, uint32_t(8)); });
(void)({ const Value t201280[] = {P14_80199, Value(0.0), Value(4.0), Value(9.0), Value((num(x_80202) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3487, undefined, t201280, uint32_t(7)); });
Value q2_80204 = ({ const Value t201281[] = {Value((num(L2_80200) - 24.0))}; call(X_80201, undefined, t201281, uint32_t(1)); });
(void)({ const Value t201282[] = {P14_80199, Value((num(q2_80204) * 0.5)), Value((num(q2_80204) * 0.8)), Value((num(L2_80200) - 34.0)), Value((num(L2_80200) - 14.0))}; call(G.lid4_3489, undefined, t201282, uint32_t(5)); });
return undefined;
}
// function 119855
Value w13598(const Call& c) { (void)c;   const Value q2_80318 = c.fn->held_()[0];  Value i_80319 = c[0]; 
return ({ const Value t201539[] = {({ const Value t201540 = element(q2_80318, 1.0); ({ const Value t201541[] = {i_80319, add(i_80319, Value(2.0))}; invoke(t201540, NM(187), SITE(124315), t201541, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(124314)), undefined, t201539, uint32_t(2)); });
}
// draw 120634
Value w13683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80597 = c[0]; Value w_80598 = c[1]; Value halls_80599 = c[2]; Value domes2_80600 = c[3]; Value s2_80601 = c[4]; Value time_80602 = c[5]; Value day17_80603 = c[6]; 
(void)({ const Value t202438 = listed({({ const Value t202435[] = {Value(255.0), Value(150.0), Value((num(day17_80603) * 0.75))}; call(G.mix_26, undefined, t202435, uint32_t(3)); }), ({ const Value t202436[] = {Value(230.0), Value(166.0), Value((num(day17_80603) * 0.75))}; call(G.mix_26, undefined, t202436, uint32_t(3)); }), ({ const Value t202437[] = {Value(188.0), Value(172.0), Value((num(day17_80603) * 0.75))}; call(G.mix_26, undefined, t202437, uint32_t(3)); })}); set(self, NM(2493), t202438, SITE(125257)); t202438; });
Value L2_80604 = get(self, NM(190), SITE(125258)); Value T4_80605 = get(A3_80597, NM(1405), SITE(125259)); Value E2_80606 = get(A3_80597, NM(772), SITE(125260));
(void)({ const double t202439 = 0.0; set(L2_80604, NM(86), Value(t202439), SITE(125261)); t202439; });
(void)({ const Value t202440 = Value(array()); set(self, NM(218), t202440, SITE(125262)); t202440; });
for (Walk t202441(({ Arr* t202443 = array(2); spread(t202443, ({ const Value t202444 = halls_80599; ({ const Value t202445[] = {Value(function(w13684, "", 1, {}, 2))}; invoke(t202444, NM(41), SITE(125263), t202445, uint32_t(1)); }); })); spread(t202443, ({ const Value t202446 = domes2_80600; ({ const Value t202447[] = {Value(function(w13685, "", 1, {}, 2))}; invoke(t202446, NM(41), SITE(125264), t202447, uint32_t(1)); }); })); Value{t202443}; })); t202441.next();) { const Value t202442 = listOf(t202441.now()); Value q2_80609 = element(t202442, 0.0); Value hall2_80610 = element(t202442, 1.0);
{
Value a2_80611 = (truthy(hall2_80610) ? get(q2_80609, NM(100), SITE(125265)) : Value(({ Value t202448 = get(q2_80609, NM(1027), SITE(125266)); (num(t202448) - num(get(q2_80609, NM(65), SITE(125267)))); }))); Value b_80612 = (truthy(hall2_80610) ? get(q2_80609, NM(169), SITE(125268)) : ({ Value t202449 = get(q2_80609, NM(1027), SITE(125269)); add(t202449, get(q2_80609, NM(65), SITE(125270))); }));
if ((less(b_80612, Value((num(s2_80601) - 60.0)), 0) || less(a2_80611, add(s2_80601, Value(2400.0)), 1))) {
continue;
}
for (Walk t202450(listed({Value((-1.0)), Value(1.0)})); t202450.next();) { Value side7_80613 = t202450.now();
{
const Value t202452 = ({ const Value t202451[] = {w_80598, q2_80609, side7_80613}; call(G.linesOf_2972, undefined, t202451, uint32_t(3)); }); needObject(t202452); Value Q_80614 = get(t202452, NM(1121), SITE(125271)); Value tubes2_80615 = get(t202452, NM(1013), SITE(125272)); Value tram2_80616 = get(t202452, NM(1574), SITE(125273)); Value run9_80617 = Value(function(w13686, "run9", 9, {Q_80614, s2_80601, T4_80605, side7_80613, w_80598, E2_80606, hall2_80610, self}, 2));
for (Walk t202453(tubes2_80615); t202453.next();) { const Value t202454 = t202453.now(); needObject(t202454); Value z_80637 = get(t202454, NM(74), SITE(125274)); Value H5_80638 = get(t202454, NM(176), SITE(125275)); Value many4_80639 = get(t202454, NM(184), SITE(125276));
{
double a0_80640 = ({ Value t202457 = ({ const Value t202455 = Q_80614; ({ const Value t202456[] = {z_80637}; invoke(t202455, NM(100), SITE(125277), t202456, uint32_t(1)); }); }); Jmax(num(t202457), num((truthy(hall2_80610) ? add(get(q2_80609, NM(100), SITE(125278)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_80641 = ({ Value t202460 = ({ const Value t202458 = Q_80614; ({ const Value t202459[] = {z_80637}; invoke(t202458, NM(169), SITE(125279), t202459, uint32_t(1)); }); }); Jmin(num(t202460), (truthy(hall2_80610) ? (num(get(q2_80609, NM(169), SITE(125280))) - 14.0) : 1000000000.0)); });
for (Walk t202461(({ const Value t202463[] = {Q_80614, z_80637, time_80602, many4_80639}; call(G.tubesAt_2418, undefined, t202463, uint32_t(4)); })); t202461.next();) { const Value t202462 = t202461.now(); needObject(t202462); Value X_80642 = get(t202462, NM(76), SITE(125281)); Value d_80643 = get(t202462, NM(755), SITE(125282)); Value j_80644 = get(t202462, NM(327), SITE(125283));
(void)({ const Value t202464[] = {G.TUBE_3535, z_80637, H5_80638, X_80642, d_80643, j_80644, Value(0.0), Value(a0_80640), Value(b0_80641)}; call(run9_80617, undefined, t202464, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t202465 = tram2_80616; !truthy(t202465) ? t202465 : Value(less(side7_80613, Value(0.0), 0)); }))) {
{
Value z_80645 = tram2_80616; double a0_80646 = ({ Value t202468 = ({ const Value t202466 = Q_80614; ({ const Value t202467[] = {z_80645}; invoke(t202466, NM(100), SITE(125284), t202467, uint32_t(1)); }); }); Jmax(num(t202468), num(add(a2_80611, Value(14.0)))); }); double b0_80647 = ({ Value t202471 = ({ const Value t202469 = Q_80614; ({ const Value t202470[] = {z_80645}; invoke(t202469, NM(169), SITE(125285), t202470, uint32_t(1)); }); }); Jmin(num(t202471), (num(b_80612) - 14.0)); });
for (Walk t202472(({ const Value t202474[] = {Q_80614, z_80645, time_80602}; call(G.tramsAt_2417, undefined, t202474, uint32_t(3)); })); t202472.next();) { const Value t202473 = t202472.now(); needObject(t202473); Value X_80648 = get(t202473, NM(76), SITE(125286)); Value d_80649 = get(t202473, NM(755), SITE(125287)); Value j_80650 = get(t202473, NM(327), SITE(125288));
(void)({ const Value t202475[] = {G.TRAM_3536, z_80645, Value(0.15), X_80648, d_80649, j_80650, Value((truthy(j_80650) ? (-G.TRACK2_2973) : G.TRACK2_2973)), Value(a0_80646), Value(b0_80647)}; call(run9_80617, undefined, t202475, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L2_80604, NM(86), SITE(125289));
}
// function 122393
Value w13834(const Call& c) { (void)c;   const Value s2_81573 = c.fn->held_()[0];  Value q3_81681 = c[0]; 
return ({ const Value t205418 = ({ const bool t205417 = less((truthy(get(q3_81681, NM(605), SITE(127826))) ? ({ Value t205416 = get(q3_81681, NM(76), SITE(127823)); add(t205416, get(q3_81681, NM(597), SITE(127824))); }) : get(q3_81681, NM(76), SITE(127825))), s2_81573, 1); !t205417 ? Value(t205417) : get(q3_81681, NM(93), SITE(127827)); }); !truthy(t205418) ? t205418 : get(q3_81681, NM(191), SITE(127828)); });
}
// g 123884
Value w14003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82570 = c[0]; Value stops2_82571 = c[1]; Value t207265 = c[2]; if (t207265.undef()) t207265 = Value(0.0); Value o_82572 = t207265; 
const Value t207268 = listOf(({ const Value t207266 = self; ({ const Value t207267[] = {t_82570, o_82572}; invoke(t207266, NM(401), SITE(129502), t207267, uint32_t(2)); }); })); Value a2_82573 = element(t207268, 0.0); Value b_82574 = element(t207268, 1.0);
(void)({ const Value t207269 = get(self, NM(601), SITE(129503)); ({ const Value t207270[] = {({ const Value t207271 = self; ({ const Value t207272[] = {t_82570, Value(true), o_82572}; invoke(t207271, NM(755), SITE(129504), t207272, uint32_t(3)); }); }), a2_82573, b_82574, stops2_82571}; invoke(t207269, NM(192), SITE(129505), t207270, uint32_t(4)); }); });
return undefined;
}
// tube7 124709
Value f14078(Value t_82864, double w_82865, Value P14_82852, Value D9_82851) { 
(void)({ const Value t208418 = P14_82852; ({ const Value t208419[] = {({ const Value t208420 = D9_82851; ({ const Value t208421[] = {t_82864, Value(false)}; invoke(t208420, NM(571), SITE(130082), t208421, uint32_t(2)); }); }), Value((w_82865 + 0.7)), TX(1408), Value(0.6)}; invoke(t208418, NM(156), SITE(130083), t208419, uint32_t(4)); }); });
(void)({ const Value t208422 = P14_82852; ({ const Value t208423[] = {({ const Value t208424 = D9_82851; ({ const Value t208425[] = {t_82864, Value(false)}; invoke(t208424, NM(571), SITE(130084), t208425, uint32_t(2)); }); }), Value(w_82865), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t208422, NM(156), SITE(130085), t208423, uint32_t(4)); }); });
(void)({ const Value t208426 = P14_82852; ({ const Value t208427[] = {({ const Value t208428 = D9_82851; ({ const Value t208429[] = {({ const Value t208430 = t_82864; ({ const Value t208431[] = {Value(function(w14079, "", 1, {Value(w_82865)}, 2))}; invoke(t208430, NM(41), SITE(130086), t208431, uint32_t(1)); }); }), Value(false)}; invoke(t208428, NM(571), SITE(130087), t208429, uint32_t(2)); }); }), Value((w_82865 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t208426, NM(156), SITE(130088), t208427, uint32_t(4)); }); });
return undefined;
}
// blank2 125512
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value el2_83017 = c[0]; 
Value c2_83018 = ({ const Value t209375 = el2_83017; ({ const Value t209376[] = {TX(304), G.LIVE4_3672}; invoke(t209375, NM(592), SITE(130545), t209376, uint32_t(2)); }); });
(void)({ const Value t209377 = c2_83018; invoke(t209377, NM(54), SITE(130546), nullptr, uint32_t(0)); });
(void)({ const Value t209378 = c2_83018; ({ const Value t209379[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t209378, NM(1008), SITE(130547), t209379, uint32_t(6)); }); });
(void)({ const Value t209380 = c2_83018; ({ const Value t209381[] = {Value(0.0), Value(0.0), get(el2_83017, NM(51), SITE(130548)), get(el2_83017, NM(338), SITE(130549))}; invoke(t209380, NM(1687), SITE(130550), t209381, uint32_t(4)); }); });
return c2_83018;
}
// packed 126068
Value w14188(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_3798;
}
// radio 126128
Value w14243(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_3755;
}
// function 126880
Value w14338(const Call& c) { (void)c;     Value p2_83575 = c[0]; 
(void)({ const Value t210794 = p2_83575; ({ const Value t210795[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(13069), Value(1.0)}; invoke(t210794, NM(97), SITE(131545), t210795, uint32_t(6)); }); });
(void)({ const Value t210796 = p2_83575; ({ const Value t210797[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(13128), TX(3713), Value(0.01), Value(0.012)}; invoke(t210796, NM(97), SITE(131546), t210797, uint32_t(8)); }); });
(void)({ const Value t210798 = p2_83575; ({ const Value t210799[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(13129), Value(0.0)}; invoke(t210798, NM(586), SITE(131547), t210799, uint32_t(6)); }); });
return undefined;
}
// function 126962
Value w14351(const Call& c) { (void)c;     Value p2_83617 = c[0]; 
return ({ const Value t210919 = p2_83617; ({ const Value t210920[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(13169), Value(1.0), Value(0.01)}; invoke(t210919, NM(97), SITE(131622), t210920, uint32_t(7)); }); });
}
// aero 127175
Value w14376(const Call& c) { (void)c;     Value p_83657 = c[0]; Value G14_83658 = c[1]; Value t211015 = c[2]; if (t211015.undef()) t211015 = Value(0.0); Value pitch_83659 = t211015; Value t211016 = c[3]; if (t211016.undef()) t211016 = Value(0.0); Value j_83660 = t211016; Value t211017 = c[4]; if (t211017.undef()) t211017 = Value(object()); Value o_83661 = t211017; 
return ({ const Value t211018 = p_83657; ({ const Value t211019[] = {Value(0.0), get(G14_83658, NM(97), SITE(131665)), Value(function(w14377, "", 1, {G14_83658, j_83660, o_83661}, 2)), pitch_83659}; invoke(t211018, NM(404), SITE(131666), t211019, uint32_t(4)); }); });
}
// plan 127295
Value w14397(const Call& c) { (void)c;     Value i_83725 = c[0]; Value wide4_83726 = c[1]; Value G14_83727 = c[2]; 
return made(SHAPE(1986), {Value(array()), Value(object()), add(get(G14_83727, NM(99), SITE(131744)), Value(0.2)), Value((num(get(G14_83727, NM(509), SITE(131745))) - 0.5)), add(get(G14_83727, NM(507), SITE(131746)), Value(0.9)), add(get(G14_83727, NM(507), SITE(131747)), Value(1.4)), add(get(G14_83727, NM(507), SITE(131748)), Value(0.02))});
}
// function 127315
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83746 = c[0]; 
(void)({ const Value t211205 = p3_83746; ({ const Value t211206[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(2407), Value(0.04)}; invoke(t211205, NM(156), SITE(131785), t211206, uint32_t(3)); }); });
(void)({ const Value t211207 = p3_83746; ({ const Value t211208[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(3880), G.INK6_3779, Value(0.01)}; invoke(t211207, NM(97), SITE(131786), t211208, uint32_t(7)); }); });
(void)({ const Value t211209 = p3_83746; ({ const Value t211210[] = {TX(13230), Value(0.0), Value(0.9), Value(0.17), TX(2399)}; invoke(t211209, NM(93), SITE(131787), t211210, uint32_t(5)); }); });
(void)({ const Value t211211 = p3_83746; ({ const Value t211212[] = {TX(13231), Value(0.0), Value(0.7), Value(0.12), TX(2407)}; invoke(t211211, NM(93), SITE(131788), t211212, uint32_t(5)); }); });
return undefined;
}
// exhale 128607
Value w14503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_84158 = c[0]; Value life_84159 = c[1]; Value size2_84160 = c[2]; Value t212205 = c[3]; if (t212205.undef()) t212205 = Value(1.0); Value push_84161 = t212205; 
if (truthy(get(self, NM(1203), SITE(132490)))) {
{
double f3_84166 = (1.0 - num(({ const Value t212206[] = {Value(((num(({ const Value t212207 = get(self, NM(1997), SITE(132491)); truthy(t212207) ? t212207 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_3816, undefined, t212206, uint32_t(1)); })));
if (((f3_84166 <= 0.0) || less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(f3_84166), 1))) {
return undefined;
}
(void)(life_84159 = Value((num(life_84159) * (0.3 + (0.25 * f3_84166)))));
(void)(size2_84160 = Value((num(size2_84160) * (0.5 + (0.25 * f3_84166)))));
(void)(push_84161 = Value(1.6));
}
}
Value g_84162 = get(self, NM(2929), SITE(132492)); Value x_84163 = get(self, NM(297), SITE(132493)); bool up6_84164 = equal(get(self, NM(9), SITE(132494)), TX(1268)); Value n3_84165 = lengthOf(get(g_84162, NM(1648), SITE(132495)), SITE(132496));
{ double i_84167 = (less(n3_84165, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * num(n3_84165))) | i32(0.0)) : 0.0); double k_84168 = 0.0;
for (; (k_84168 < Jmin(num(n3_84165), 2.0)); (k_84168 = (k_84168 + 1.0)), (void)(i_84167 = Jmod((i_84167 + 1.0), num(n3_84165)))) {
{
Value q2_84169 = ({ Value t212209 = get(g_84162, NM(1648), SITE(132497)); element(t212209, i_84167); });
(void)({ const Value t212210 = self; ({ const Value t212211[] = {get(q2_84169, NM(0), SITE(132498)), get(q2_84169, NM(33), SITE(132499))}; invoke(t212210, NM(897), SITE(132500), t212211, uint32_t(2)); }); });
(void)({ const Value t212212 = self; ({ const Value t212213[] = {type_84158, add(x_84163, get(self, NM(1723), SITE(132501))), get(self, NM(3165), SITE(132502)), Value(({ Value t212216 = get(self, NM(141), SITE(132503)); (num(t212216) - ({ Value t212215 = (up6_84164 ? Value(0.3) : ({ const Value t212214[] = {Value(0.6), Value(1.6)}; call(G.between3_3053, undefined, t212214, uint32_t(2)); })); (num(t212215) * num(push_84161)); })); })), (up6_84164 ? Value(({ Value t212218 = ({ const Value t212217[] = {Value(1.2), Value(2.4)}; call(G.between3_3053, undefined, t212217, uint32_t(2)); }); (num(t212218) * num(push_84161)); })) : ({ const Value t212219[] = {Value(0.0), Value(0.35)}; call(G.between3_3053, undefined, t212219, uint32_t(2)); })), Value(({ Value t212221 = life_84159; (num(t212221) * num(({ const Value t212220[] = {Value(0.8), Value(1.2)}; call(G.between3_3053, undefined, t212220, uint32_t(2)); }))); })), size2_84160}; invoke(t212212, NM(762), SITE(132504), t212213, uint32_t(7)); }); });
}
} }
return undefined;
}
// crashStep 128660
Value w14508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84188 = c[0]; Value t_84189 = c[1]; 
Value c2_84190 = get(self, NM(2003), SITE(132566)); Value g_84191 = get(self, NM(2929), SITE(132567)); Value old2_84192 = get(c2_84190, NM(93), SITE(132568)); Value h4_84193 = get(c2_84190, NM(1127), SITE(132569)); Value ps_84194 = get(self, NM(2271), SITE(132570)); Value k_84195 = get(self, NM(9), SITE(132571)); bool bike_84196 = equal(k_84195, TX(1209));
(void)({ const Value t212286 = c2_84190; const Value t212288 = get(t212286, NM(93), SITE(132572)); const Value t212289 = add(t212288, dt_84188); set(t212286, NM(93), t212289, SITE(132573)); t212289; });
Value u_84197 = get(c2_84190, NM(93), SITE(132574));
(void)({ const Value t212291 = get(({ const Value t212290[] = {c2_84190, u_84197}; call(G.travel_3067, undefined, t212290, uint32_t(2)); }), NM(193), SITE(132575)); set(self, NM(193), t212291, SITE(132576)); t212291; });
if ((!truthy(get(c2_84190, NM(2655), SITE(132577))) && less(u_84197, Value((num(get(c2_84190, NM(798), SITE(132578))) * 0.3)), 1))) {
{
(void)({ const bool t212292 = true; set(c2_84190, NM(2655), Value(t212292), SITE(132579)); t212292; });
(void)({ const Value t212293 = self; ({ const Value t212294[] = {c2_84190}; invoke(t212293, NM(908), SITE(132580), t212294, uint32_t(1)); }); });
}
}
if (!bike_84196) {
{
if (less(u_84197, get(c2_84190, NM(62), SITE(132581)), 0)) {
(void)({ const Value t212296 = ({ const Value t212295[] = {c2_84190, u_84197, k_84195, get(self, NM(1087), SITE(132582))}; call(G.tail_3068, undefined, t212295, uint32_t(4)); }); set(ps_84194, NM(614), t212296, SITE(132583)); t212296; });
} else {
if (!truthy(get(c2_84190, NM(730), SITE(132584)))) {
{
(void)({ const bool t212297 = true; set(c2_84190, NM(730), Value(t212297), SITE(132585)); t212297; });
(void)({ const double t212298 = 0.0; set(ps_84194, NM(614), Value(t212298), SITE(132586)); t212298; });
(void)({ const double t212299 = ((-0.9) * Jmin(1.0, num(h4_84193))); set(ps_84194, NM(3202), Value(t212299), SITE(132587)); t212299; });
(void)({ const Value t212300 = ps_84194; const Value t212302 = get(t212300, NM(3203), SITE(132588)); const Value t212303 = add(t212302, Value((0.5 * num(h4_84193)))); set(t212300, NM(3203), t212303, SITE(132589)); t212303; });
{ double n3_84198 = 0.0;
for (; ({ double t212305 = n3_84198; (t212305 < ((6.0 * num(h4_84193)) + 1.0)); }); (n3_84198 = (n3_84198 + 1.0))) {
(void)({ const Value t212306 = self; ({ const Value t212307[] = {Value(5.0), ({ Value t212308 = get(self, NM(297), SITE(132590)); add(t212308, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t212309 = get(self, NM(237), SITE(132591)); add(t212309, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t212306, NM(762), SITE(132592), t212307, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t212310 = get(c2_84190, NM(3212), SITE(132593)); equal(t212310, ({ 0.0; undefined; })); })) {
(void)({ const Value t212313 = ({ const Value t212311 = self; ({ const Value t212312[] = {get(c2_84190, NM(1739), SITE(132594)), h4_84193}; invoke(t212311, NM(3213), SITE(132595), t212312, uint32_t(2)); }); }); set(c2_84190, NM(3212), t212313, SITE(132596)); t212313; });
}
if (((less(get(c2_84190, NM(3212), SITE(132597)), Value(0.0), 1) && less(old2_84192, get(c2_84190, NM(3212), SITE(132598)), 0)) && less(u_84197, get(c2_84190, NM(3212), SITE(132599)), 3))) {
{
(void)({ const double t212314 = ((-0.42) * Jmin(1.0, num(h4_84193))); set(ps_84194, NM(3202), Value(t212314), SITE(132600)); t212314; });
(void)({ const Value t212315 = ps_84194; const Value t212317 = get(t212315, NM(3203), SITE(132601)); const double t212318 = (num(t212317) - (0.3 * Jmin(1.0, num(h4_84193)))); set(t212315, NM(3203), Value(t212318), SITE(132602)); t212318; });
{ double n3_84199 = 0.0;
for (; ({ double t212320 = n3_84199; (t212320 < ((4.0 * num(h4_84193)) + 1.0)); }); (n3_84199 = (n3_84199 + 1.0))) {
(void)({ const Value t212321 = self; ({ const Value t212322[] = {Value(5.0), ({ Value t212324 = ({ Value t212323 = get(self, NM(297), SITE(132603)); add(t212323, get(g_84191, NM(330), SITE(132604))); }); add(t212324, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t212325 = get(self, NM(237), SITE(132605)); add(t212325, call(G.bi_3052, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t212321, NM(762), SITE(132606), t212322, uint32_t(6)); }); });
} }
}
}
if (bike_84196) {
{
(void)({ const double t212329 = (less(u_84197, Value(0.85), 0) ? (({ double t212328 = std::sin((num(({ const Value t212326[] = {Value((num(u_84197) / 0.85))}; call(G.clamp18_3816, undefined, t212326, uint32_t(1)); })) * M_PI)); (t212328 * num(({ const Value t212327[] = {Value((num(h4_84193) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_3816, undefined, t212327, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_84194, NM(614), Value(t212329), SITE(132607)); t212329; });
if (truthy(get(c2_84190, NM(1838), SITE(132608)))) {
{
(void)({ const Value t212331 = ({ const Value t212330[] = {Value(((num(u_84197) - 0.75) / 0.45))}; call(G.ease9_3818, undefined, t212330, uint32_t(1)); }); set(c2_84190, NM(2694), t212331, SITE(132609)); t212331; });
if ((less(old2_84192, Value(1.2), 0) && less(u_84197, Value(1.2), 3))) {
{ double n3_84200 = 0.0;
for (; (n3_84200 < 5.0); (n3_84200 = (n3_84200 + 1.0))) {
(void)({ const Value t212333 = self; ({ const Value t212334[] = {Value(5.0), ({ Value t212335 = get(self, NM(297), SITE(132610)); add(t212335, Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3052, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t212333, NM(762), SITE(132611), t212334, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t212338 = ({ const Value t212337 = ({ const Value t212336 = get(self, NM(3195), SITE(132612)); !truthy(t212336) ? t212336 : Value(less(h4_84193, Value(0.35), 1)); }); !truthy(t212337) ? t212337 : Value(less(u_84197, add(Value(0.12), get(c2_84190, NM(798), SITE(132613))), 1)); }); !truthy(t212338) ? t212338 : Value(equal(k_84195, TX(2311))); }))) {
{
(void)({ const bool t212339 = false; set(self, NM(3195), Value(t212339), SITE(132614)); t212339; });
(void)({ const Value t212345 = ({ const Value t212340 = self; ({ const Value t212341[] = {get(G.BIT_3059, NM(565), SITE(132615)), Value((num(({ Value t212342 = get(self, NM(297), SITE(132616)); add(t212342, get(g_84191, NM(330), SITE(132617))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t212343[] = {Value(1.9), Value(3.0)}; call(G.between3_3053, undefined, t212343, uint32_t(2)); }))) - num(h4_84193))), ({ const Value t212344[] = {Value(0.8), Value(2.0)}; call(G.between3_3053, undefined, t212344, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t212340, NM(2930), SITE(132618), t212341, uint32_t(8)); }); }); set(c2_84190, NM(565), t212345, SITE(132619)); t212345; });
}
}
if (((less(h4_84193, Value(0.25), 1) && less(u_84197, Value(0.7), 1)) && !truthy(({ const Value t212346 = G.AIR_90; ({ const Value t212347[] = {get(self, NM(78), SITE(132620))}; invoke(t212346, NM(10), SITE(132621), t212347, uint32_t(1)); }); })))) {
{
double s2_84201 = ((0.9 * Jmin(1.0, num(h4_84193))) * std::exp(((-(num(u_84197) - 0.7)) * 0.22)));
if ((s2_84201 > 0.06)) {
{ Value n3_84202 = ({ const Value t212349 = self; ({ const Value t212350[] = {Value(0.0), Value((26.0 * s2_84201)), dt_84188}; invoke(t212349, NM(2600), SITE(132622), t212350, uint32_t(3)); }); });
for (; truthy(({ const double t212351 = num(n3_84202); n3_84202 = Value((t212351 - 1.0)); t212351; })); ) {
(void)({ const Value t212352 = self; ({ const Value t212353[] = {Value(1.0), ({ Value t212359 = ({ Value t212358 = get(self, NM(297), SITE(132623)); add(t212358, Value((truthy(({ const Value t212356 = G.REAR_3826; ({ const Value t212357[] = {get(self, NM(78), SITE(132629))}; invoke(t212356, NM(10), SITE(132630), t212357, uint32_t(1)); }); })) ? (({ Value t212354 = get(g_84191, NM(507), SITE(132624)); (num(t212354) - num(get(c2_84190, NM(154), SITE(132625)))); }) - 0.4) : ({ Value t212355 = add(get(get(self, NM(99), SITE(132626)), NM(1805), SITE(132627)), Value(0.4)); (num(t212355) - (num(get(c2_84190, NM(154), SITE(132628))) * 0.6)); })))); }); add(t212359, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_84191, NM(401), SITE(132631))) * 0.55)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t212360[] = {Value(1.2), Value(2.4)}; call(G.between3_3053, undefined, t212360, uint32_t(2)); }), Value((0.5 + s2_84201))}; invoke(t212352, NM(762), SITE(132632), t212353, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2201), SITE(132633))) && less(get(t_84189, NM(1681), SITE(132634)), Value(4.0), 3)) && less(u_84197, Value((truthy(({ const bool t212363 = less(get(t_84189, NM(1211), SITE(132637)), Value(0.0), 1); t212363 ? Value(t212363) : ({ const Value t212361 = self; ({ const Value t212362[] = {t_84189}; invoke(t212361, NM(3214), SITE(132638), t212362, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_84190, NM(1838), SITE(132636)), Value(0.0)) ? 1.0 : (equal(get(c2_84190, NM(1838), SITE(132635)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t212364 = true; set(self, NM(2201), Value(t212364), SITE(132639)); t212364; });
(void)({ const Value t212365 = self; ({ const Value t212366[] = {TX(7691), t_84189}; invoke(t212365, NM(2727), SITE(132640), t212366, uint32_t(2)); }); });
}
}
return undefined;
}
// function 128787
Value w14520(const Call& c) { (void)c;     Value s2_84278 = c[0]; 
(void)({ const double t212569 = 1.0; set(s2_84278, NM(2410), Value(t212569), SITE(132755)); t212569; });
return undefined;
}
// lost 130961
Value w14656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_85414 = c[0]; 
(void)({ const Value t215895 = ({ const Value t215893 = ({ const Value t215892 = get(self, NM(1792), SITE(135647)); truthy(t215892) ? t215892 : Value(array()); }); ({ const Value t215894[] = {Value(function(w14657, "", 1, {now3_85414}, 2))}; invoke(t215893, NM(4), SITE(135648), t215894, uint32_t(1)); }); }); set(self, NM(1792), t215895, SITE(135649)); t215895; });
(void)({ const Value t215896 = get(self, NM(1792), SITE(135650)); ({ const Value t215897[] = {now3_85414}; invoke(t215896, NM(5), SITE(135651), t215897, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1792), SITE(135652)), SITE(135653)), Value(2.0), 1)) {
(void)({ const Value t215898 = TX(13289); set(self, NM(1993), t215898, SITE(135654)); t215898; });
}
return undefined;
}
// draw 131011
Value w14663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85427 = c[0]; Value box10_85428 = c[1]; Value st4_85429 = c[2]; Value q2_85430 = c[3]; Value flat9_85431 = c[4]; 
Value r_85432 = (truthy(({ const bool t215945 = less(get(self, NM(107), SITE(135720)), Value(1.0), 3); !t215945 ? Value(t215945) : ({ const Value t215944 = self; invoke(t215944, NM(1376), SITE(135721), nullptr, uint32_t(0)); }); })) ? ({ const Value t215942 = self; ({ const Value t215943[] = {x_85427, box10_85428, st4_85429, q2_85430}; invoke(t215942, NM(371), SITE(135719), t215943, uint32_t(4)); }); }) : null);
if (truthy(r_85432)) {
return r_85432;
}
Value f3_85433 = call(flat9_85431, undefined, nullptr, uint32_t(0));
(void)({ const Value t215946 = self; ({ const Value t215947[] = {x_85427, box10_85428, st4_85429, q2_85430}; invoke(t215946, NM(371), SITE(135722), t215947, uint32_t(4)); }); });
return f3_85433;
}
// h 131777
Value w14751(const Call& c) { (void)c;     Value s2_85767 = c[0]; 
return ({ const Value t217079 = Value(toStr(s2_85767)); ({ const Value t217080[] = {regex(TX(13333), "g"), Value(function(w14752, "", 1, {}, 2))}; invoke(t217079, NM(1497), SITE(136906), t217080, uint32_t(2)); }); });
}
// function 131914
Value w14770(const Call& c) { (void)c;   Box* id_85782 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_85799 = c.fn->held_()[1];  Value e_85822 = c[0]; 
if (({ Value t217204 = get(e_85822, NM(2219), SITE(137049)); equal(t217204, id_85782->v); })) {
(void)({ const Value t217205[] = {Value(false)}; call(end_85799, undefined, t217205, uint32_t(1)); });
}
return undefined;
}
// set 132321
Value w14817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217653 = c[0]; if (t217653.undef()) t217653 = Value(object()); const Value t217654 = t217653; needObject(t217654); Value volume_85952 = get(t217654, NM(2188), SITE(137564)); Value level2_85953 = get(t217654, NM(395), SITE(137565)); Value t217655 = get(t217654, NM(3330), SITE(137566)); if (t217655.undef()) t217655 = ({ Value t217657; t217657 = ({ const Value t217658 = element(G.LEVEL5_3978, level2_85953); if (t217658.none()) goto L217656; get(t217658, NM(3330), SITE(137567)); }); L217656: t217657; }); Value involved_85954 = t217655; Value t217659 = get(t217654, NM(1010), SITE(137568)); if (t217659.undef()) t217659 = ({ Value t217661; t217661 = ({ const Value t217662 = element(G.LEVEL5_3978, level2_85953); if (t217662.none()) goto L217660; get(t217662, NM(1010), SITE(137569)); }); L217660: t217661; }); Value wild3_85955 = t217659; Value mic_85956 = get(t217654, NM(692), SITE(137570)); 
if (!looseEqual(volume_85952, null)) {
(void)({ const Value t217664 = ({ const Value t217663[] = {Value(num(volume_85952)), Value(0.0), Value(1.5)}; call(G.lim2_3975, undefined, t217663, uint32_t(3)); }); set(self, NM(2188), t217664, SITE(137571)); t217664; });
}
if (!looseEqual(involved_85954, null)) {
(void)({ const Value t217666 = ({ const Value t217665[] = {Value(num(involved_85954))}; call(G.lim2_3975, undefined, t217665, uint32_t(1)); }); set(self, NM(3330), t217666, SITE(137572)); t217666; });
}
if (!looseEqual(wild3_85955, null)) {
(void)({ const Value t217668 = ({ const Value t217667[] = {Value(num(wild3_85955))}; call(G.lim2_3975, undefined, t217667, uint32_t(1)); }); set(self, NM(1010), t217668, SITE(137573)); t217668; });
}
if (!looseEqual(mic_85956, null)) {
(void)({ const double t217669 = double(i32(num(mic_85956)) | i32(0.0)); set(self, NM(692), Value(t217669), SITE(137574)); t217669; });
}
if (!truthy(({ const Value t217670 = self; invoke(t217670, NM(3344), SITE(137575), nullptr, uint32_t(0)); }))) {
(void)({ const Value t217671 = self; invoke(t217671, NM(2241), SITE(137576), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 132885
Value w14857(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_86067 = c.fn->held_()[0];  Value k_86085 = c[0]; 
return ({ const Value t218463 = self; ({ const Value t218464[] = {k_86085, pri_86067}; invoke(t218463, NM(1560), SITE(138276), t218464, uint32_t(2)); }); });
}
// function 133356
Value w14965(const Call& c) { Globals& G = *now_; (void)c;     Value e_86326 = c[0]; 
return Value(({ double t219506 = ({ double t219504 = ({ Value t219501 = ({ Value t219498 = ({ const Value t219494[] = {e_86326, TX(1766)}; call(G.at9_3983, undefined, t219494, uint32_t(2)); }); add(t219498, Value(({ Value t219497 = ({ const Value t219495[] = {e_86326, TX(1764)}; call(G.at9_3983, undefined, t219495, uint32_t(2)); }); (num(t219497) * (truthy(({ const Value t219496 = get(e_86326, NM(1582), SITE(139154)); truthy(t219496) ? t219496 : get(e_86326, NM(1290), SITE(139155)); })) ? 1.0 : 0.3)); }))); }); (num(t219501) * num(({ Value t219500 = ({ Value t219499 = get(e_86326, NM(292), SITE(139156)); add(t219499, Value((0.7 * num(get(e_86326, NM(3417), SITE(139157)))))); }); add(t219500, Value((truthy(get(e_86326, NM(1290), SITE(139159))) ? (0.3 * num(get(e_86326, NM(223), SITE(139158)))) : 0.0))); }))); }); (t219504 * num(({ const Value t219502 = e_86326; ({ const Value t219503[] = {Value(25.0), Value(190.0)}; invoke(t219502, NM(368), SITE(139160), t219503, uint32_t(2)); }); }))); }); (t219506 * num(({ const Value t219505[] = {get(e_86326, NM(70), SITE(139161)), Value(2.0), Value(8.0)}; call(G.up3_3981, undefined, t219505, uint32_t(3)); }))); }));
}
// function 133358
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_86328 = c[0]; 
return Value((({ Value t219517 = ({ const Value t219514[] = {e_86328, TX(1766), TX(1765), TX(791)}; call(G.at9_3983, undefined, t219514, uint32_t(4)); }); (num(t219517) * num(({ const Value t219515 = e_86328; ({ const Value t219516[] = {Value(0.0), Value(5.0)}; invoke(t219515, NM(350), SITE(139166), t219516, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133388
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value e_86355 = c[0]; 
return Value(({ Value t219702 = ({ const Value t219699[] = {e_86355, TX(13520), TX(1760)}; call(G.at9_3983, undefined, t219699, uint32_t(3)); }); (num(t219702) * ({ double t219701 = ({ double t219700 = (num(get(e_86355, NM(3416), SITE(139250))) * 1.5); (t219700 + (num(get(e_86355, NM(3417), SITE(139251))) * 1.2)); }); (t219701 + (0.12 * num(get(e_86355, NM(223), SITE(139252))))); })); }));
}
// function 133399
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value e_86366 = c[0]; 
return Value((({ Value t219767 = ({ Value t219764 = ({ const Value t219762[] = {e_86366, TX(13520), TX(7230)}; call(G.at9_3983, undefined, t219762, uint32_t(3)); }); add(t219764, Value((0.4 * num(({ const Value t219763[] = {e_86366, TX(7226), TX(13527), TX(13521)}; call(G.at9_3983, undefined, t219763, uint32_t(4)); }))))); }); (num(t219767) * num(({ Value t219766 = ({ double t219765 = (0.6 * num(get(e_86366, NM(223), SITE(139278)))); add(Value(t219765), get(e_86366, NM(3417), SITE(139279))); }); add(t219766, Value((0.5 * num(get(e_86366, NM(292), SITE(139280)))))); }))); }) * 0.7));
}
// function 133422
Value w15026(const Call& c) { (void)c;     Value e_86387 = c[0]; 
return Value((({ Value t219887 = ({ const Value t219883 = e_86387; ({ const Value t219884[] = {TX(13183), TX(44)}; invoke(t219883, NM(6), SITE(139343), t219884, uint32_t(2)); }); }); (num(t219887) * num(({ const Value t219885 = e_86387; ({ const Value t219886[] = {Value(0.0), Value(5.0)}; invoke(t219885, NM(350), SITE(139344), t219886, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133554
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value e_86504 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t220583[] = {e_86504}; call(G.warm13_3998, undefined, t220583, uint32_t(1)); })))));
}
// function 133557
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value e_86506 = c[0]; 
return ({ const Value t220588 = ({ const Value t220587[] = {Value(18.0), Value(21.5)}; call(G.run6_4000, undefined, t220587, uint32_t(2)); }); ({ const Value t220589[] = {e_86506}; call(t220588, undefined, t220589, uint32_t(1)); }); });
}
// function 133626
Value w15166(const Call& c) { (void)c;     Value e_86535 = c[0]; 
return Value((({ double t220759 = ({ Value t220756 = get(e_86535, NM(1582), SITE(139738)); (num(t220756) * num(({ Value t220755 = ({ Value t220754 = get(e_86535, NM(292), SITE(139739)); add(t220754, get(e_86535, NM(3417), SITE(139740))); }); add(t220755, Value((0.3 * num(get(e_86535, NM(223), SITE(139741)))))); }))); }); (t220759 * num(({ const Value t220757 = e_86535; ({ const Value t220758[] = {Value(120.0), Value(190.0)}; invoke(t220757, NM(368), SITE(139742), t220758, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133640
Value w15180(const Call& c) { (void)c;     Value e_86549 = c[0]; 
return Value(({ double t220880 = ({ double t220879 = (equal(get(e_86549, NM(62), SITE(139807)), TX(11)) ? (0.02 + (0.6 * num(({ const Value t220874 = e_86549; ({ const Value t220875[] = {Value(2200.0)}; invoke(t220874, NM(173), SITE(139805), t220875, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t220876 = e_86549; ({ const Value t220877[] = {Value(2200.0)}; invoke(t220876, NM(173), SITE(139806), t220877, uint32_t(1)); }); }))))); (t220879 * ({ double t220878 = (0.7 + (0.8 * num(get(e_86549, NM(3417), SITE(139808))))); (t220878 + (0.5 * num(get(e_86549, NM(292), SITE(139809))))); })); }); (t220880 * double(less(get(e_86549, NM(155), SITE(139810)), Value(1900.0), 0))); }));
}
// function 133705
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value e_86608 = c[0]; 
return Value((({ double t221255 = ({ double t221252 = ({ Value t221249 = ({ const Value t221246 = e_86608; ({ const Value t221247[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t221246, NM(368), SITE(140018), t221247, uint32_t(3)); }); }); (num(t221249) * num(({ const Value t221248[] = {get(e_86608, NM(70), SITE(140019)), Value(22.0), Value(27.0)}; call(G.up4_4003, undefined, t221248, uint32_t(3)); }))); }); (t221252 * num(({ const Value t221250 = e_86608; ({ const Value t221251[] = {Value(4.0), Value(14.0)}; invoke(t221250, NM(350), SITE(140020), t221251, uint32_t(2)); }); }))); }); (t221255 * num(({ const Value t221253 = e_86608; ({ const Value t221254[] = {TX(97), TX(168), TX(1708)}; invoke(t221253, NM(6), SITE(140021), t221254, uint32_t(3)); }); }))); }) * 2.0));
}
// do 134196
Value w15353(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86885 = c.fn->held_()[0]; const Value x_86896 = c.fn->held_()[1]; const Value z2_86897 = c.fn->held_()[2]; const double L2_86887 = num(c.fn->held_()[3]);   
return ({ const Value t222501 = get(self, NM(80), SITE(141044)); ({ const Value t222502[] = {made(SHAPE(2097), {element(({ const Value t222503 = self; ({ const Value t222504[] = {k_86885}; invoke(t222503, NM(3446), SITE(141045), t222504, uint32_t(1)); }); }), 0.0), TX(1212), x_86896, z2_86897, Value(12.0), Value(Jmin(43.0, num(({ const Value t222505 = self; ({ const Value t222506[] = {Value(L2_86887), x_86896, z2_86897, Value(12.0)}; invoke(t222505, NM(3445), SITE(141046), t222506, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222501, NM(857), SITE(141047), t222502, uint32_t(1)); }); });
}
// drone 134264
Value w15357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86918 = c[0]; Value k_86919 = c[1]; Value x_86920 = c[2]; Value z_86921 = c[3]; Value L2_86922 = c[4]; Value t222588 = c[5]; if (t222588.undef()) t222588 = Value(1.0); Value on13_86923 = t222588; Value t222589 = c[6]; if (t222589.undef()) t222589 = Value(object()); Value more7_86924 = t222589; 
Value T4_86925 = (equal(k_86919, TX(3494)) ? listed({TX(3494)}) : ({ const Value t222590 = self; ({ const Value t222591[] = {k_86919}; invoke(t222590, NM(3446), SITE(141113), t222591, uint32_t(1)); }); }));
if ((less(on13_86923, Value(0.02), 2) || !truthy(lengthOf(T4_86925, SITE(141114))))) {
return ({ ({ const Value t222592 = get(self, NM(3420), SITE(141115)); ({ const Value t222593[] = {id_86918}; invoke(t222592, NM(471), SITE(141116), t222593, uint32_t(1)); }); }); undefined; });
}
double spl_86926 = ({ Value t222598 = ({ const Value t222594 = get(more7_86924, NM(38), SITE(141117)); !t222594.none() ? t222594 : Value(99.0); }); Jmin(num(t222598), num(add(({ const Value t222595 = self; ({ const Value t222596[] = {L2_86922, x_86920, z_86921, ({ const Value t222597 = get(more7_86924, NM(155), SITE(141118)); truthy(t222597) ? t222597 : Value(6.0); })}; invoke(t222595, NM(3445), SITE(141119), t222596, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_86923))))))); });
if ((spl_86926 < 17.0)) {
return ({ ({ const Value t222599 = get(self, NM(3420), SITE(141120)); ({ const Value t222600[] = {id_86918}; invoke(t222599, NM(471), SITE(141121), t222600, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t222601 = get(self, NM(1094), SITE(141122)); ({ const Value t222602[] = {id_86918}; invoke(t222601, NM(432), SITE(141123), t222602, uint32_t(1)); }); });
Value d_86927 = ({ const Value t222603 = get(self, NM(3420), SITE(141124)); ({ const Value t222604[] = {id_86918}; invoke(t222603, NM(147), SITE(141125), t222604, uint32_t(1)); }); });
if (truthy(d_86927)) {
(void)({ const Value t222605 = global(NM(2), SITE(141126)); ({ const Value t222606[] = {d_86927, made(SHAPE(2105), {x_86920, z_86921, Value(spl_86926), ({ const Value t222607 = get(more7_86924, NM(2367), SITE(141127)); truthy(t222607) ? t222607 : Value(0.0); }), ({ const Value t222608 = get(more7_86924, NM(263), SITE(141128)); truthy(t222608) ? t222608 : Value(0.0); })})}; invoke(t222605, NM(400), SITE(141129), t222606, uint32_t(2)); }); });
} else {
(void)({ const Value t222609 = get(self, NM(3420), SITE(141130)); ({ const Value t222610[] = {id_86918, made(SHAPE(2106), {id_86918, element(T4_86925, ({ double t222613 = double(i32(({ Value t222612 = ({ const Value t222611[] = {Value(double(i32(Jround(num(x_86920))) & i32(65535.0))), Value(48.0)}; call(G.hash_29, undefined, t222611, uint32_t(2)); }); (num(t222612) * num(lengthOf(T4_86925, SITE(141131)))); })) | i32(0.0)); Jmod(t222613, num(lengthOf(T4_86925, SITE(141132)))); })), x_86920, z_86921, ({ const Value t222614 = get(more7_86924, NM(155), SITE(141133)); truthy(t222614) ? t222614 : Value(6.0); }), Value(spl_86926), ({ const Value t222615 = get(more7_86924, NM(2367), SITE(141134)); truthy(t222615) ? t222615 : Value(0.0); }), ({ const Value t222616 = get(more7_86924, NM(263), SITE(141135)); truthy(t222616) ? t222616 : Value(0.0); }), ({ const Value t222617 = get(more7_86924, NM(1552), SITE(141136)); truthy(t222617) ? t222617 : Value(1.0); }), ({ const Value t222618 = get(more7_86924, NM(248), SITE(141137)); truthy(t222618) ? t222618 : Value(0.0); })})}; invoke(t222609, NM(150), SITE(141138), t222610, uint32_t(2)); }); });
}
return undefined;
}
// stopMusic 134844
Value w15421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223540 = c[0]; if (t223540.undef()) t223540 = Value(0.3); Value s2_87163 = t223540; 
Value m3_87164 = get(self, NM(907), SITE(142009));
if (!truthy(m3_87164)) {
return undefined;
}
(void)({ const Value t223541 = null; set(self, NM(907), t223541, SITE(142010)); t223541; });
(void)({ const bool t223542 = true; set(m3_87164, NM(1993), Value(t223542), SITE(142011)); t223542; });
(void)({ Value t223544; t223544 = ({ const Value t223545 = self; const Value t223546 = get(t223545, NM(1802), SITE(142012)); if (t223546.none()) goto L223543; ({ const Value t223547[] = {made(SHAPE(2135), {get(self, NM(93), SITE(142013)), get(m3_87164, NM(107), SITE(142014))})}; call(t223546, t223545, t223547, uint32_t(1)); }); }); L223543: t223544; });
if (truthy(get(m3_87164, NM(590), SITE(142015)))) {
{ try {
Value a2_87165 = get(get(self, NM(3377), SITE(142016)), NM(3378), SITE(142017));
(void)({ const Value t223549 = get(get(m3_87164, NM(590), SITE(142018)), NM(590), SITE(142019)); ({ const Value t223550[] = {Value(0.0), a2_87165, Value((num(s2_87163) / 3.0))}; invoke(t223549, NM(3380), SITE(142020), t223550, uint32_t(3)); }); });
(void)({ const Value t223551 = get(m3_87164, NM(814), SITE(142021)); ({ const Value t223552[] = {add(a2_87165, Value((num(s2_87163) * 1.6)))}; invoke(t223551, NM(912), SITE(142022), t223552, uint32_t(1)); }); });
}
 catch (Thrown& t223548) { (void)t223548; 
} }
}
return undefined;
}
// function 134981
Value w15438(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_87210 = c.fn->held_()[0];  Value x_87213 = c[0]; 
if (!truthy(x_87213)) {
(void)({ const Value t223739 = get(self, NM(2744), SITE(142225)); ({ const Value t223740[] = {id_87210}; invoke(t223739, NM(471), SITE(142226), t223740, uint32_t(1)); }); });
}
return x_87213;
}
// n3 135385
Value f15471(double k_87387, double p_87388, Value t_87378) { Globals& G = *now_; 
return ({ const Value t224363[] = {Value(83.0), Value(k_87387), Value((num(t_87378) / p_87388))}; call(G.noise_30, undefined, t224363, uint32_t(3)); });
}
// way 138317
Value w15747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88691 = c[0]; Value v_88692 = c[1]; Value was_88693 = c[2]; 
Value D9_88694 = get(self, NM(850), SITE(146591)); Value f3_88695 = get(self, NM(414), SITE(146592)); Value note2_88696 = Value(function(w15748, "note2", 2, {self}, 2));
if (truthy(({ const Value t228292 = ({ const Value t228291 = get(was_88693, NM(3549), SITE(146593)); !truthy(t228291) ? t228291 : Value(!truthy(get(was_88693, NM(949), SITE(146594)))); }); !truthy(t228292) ? t228292 : Value(!truthy(get(self, NM(892), SITE(146595)))); }))) {
{
if (!truthy(get(f3_88695, NM(496), SITE(146596)))) {
(void)({ const Value t228293[] = {TX(189), Value(3.5)}; call(note2_88696, undefined, t228293, uint32_t(2)); });
} else {
if (({ Value t228294 = get(D9_88694, NM(335), SITE(146597)); !equal(t228294, get(was_88693, NM(3548), SITE(146598))); })) {
(void)({ const Value t228295[] = {(truthy(get(D9_88694, NM(335), SITE(146599))) ? TX(2241) : TX(2987)), Value((truthy(get(D9_88694, NM(335), SITE(146600))) ? 2.3 : 2.0))}; call(note2_88696, undefined, t228295, uint32_t(2)); });
}
}
}
}
if (truthy(({ const Value t228297 = ({ const Value t228296 = get(D9_88694, NM(404), SITE(146601)); !truthy(t228296) ? t228296 : Value(!truthy(get(was_88693, NM(949), SITE(146602)))); }); !truthy(t228297) ? t228297 : Value(less(v_88692, Value(0.0), 1)); }))) {
(void)({ const Value t228298[] = {TX(1406), Value(3.0)}; call(note2_88696, undefined, t228298, uint32_t(2)); });
}
return undefined;
}
// function 138970
Value w15823(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_88983 = c.fn->held_()[0];  Value c2_88988 = c[0]; 
return ({ const Value t229203 = self; ({ const Value t229204[] = {p_88983, c2_88988}; invoke(t229203, NM(1593), SITE(147581), t229204, uint32_t(2)); }); });
}
// function 139275
Value w15858(const Call& c) { (void)c;      
return undefined;
}
// mixWear 140179
Value w15924(const Call& c) { (void)c;     Value car3_89222 = c[0]; 
return Value((!truthy(get(car3_89222, NM(557), SITE(148020))) ? 1.0 : (!truthy(get(get(car3_89222, NM(557), SITE(148018)), NM(1220), SITE(148019))) ? 1.6 : (equal(get(get(car3_89222, NM(557), SITE(148016)), NM(107), SITE(148017)), TX(13842)) ? 1.35 : 0.8))));
}
// swap 141124
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89542 = c[0]; Value id_89543 = c[1]; Value k_89544 = c[2]; 
(void)({ const Value t230600[] = {s2_89542}; call(G.free2_4308, undefined, t230600, uint32_t(1)); });
Value c2_89545 = ({ const Value t230601[] = {s2_89542, id_89543}; call(G.own7_4244, undefined, t230601, uint32_t(2)); }); Value n3_89546 = ({ Value t230603; t230603 = ({ Value t230605 = ({ const Value t230604 = c2_89545; if (t230604.none()) goto L230602; get(t230604, NM(836), SITE(148674)); }); element(t230605, num(k_89544)); }); L230602: t230603; });
(void)({ const Value t230606[] = {n3_89546, TX(2750)}; call(G.need2_4307, undefined, t230606, uint32_t(2)); });
(void)({ Value t230608 = get(c2_89545, NM(836), SITE(148676)); double t230609 = num(k_89544); ({ const Value t230607 = get(c2_89545, NM(1824), SITE(148675)); put(t230608, Value(t230609), t230607); t230607; }); });
(void)({ const Value t230610 = n3_89546; set(c2_89545, NM(1824), t230610, SITE(148677)); t230610; });
return undefined;
}
// fuel 143006
Value w16392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90128 = c[0]; 
return Value(({ Value t232882 = get(({ const Value t232877[] = {get(({ Value t232878 = get(get(self, NM(3285), SITE(150963)), NM(1363), SITE(150964)); element(t232878, get(get(r_90128, NM(898), SITE(150965)), NM(78), SITE(150966))); }), NM(1175), SITE(150967))}; call(G.tankOf_112, undefined, t232877, uint32_t(1)); }), NM(252), SITE(150968)); Jmin(num(t232882), num(({ const Value t232881 = get(get(r_90128, NM(898), SITE(150969)), NM(414), SITE(150970)); !t232881.none() ? t232881 : Value((num(get(({ const Value t232879[] = {get(({ Value t232880 = get(get(self, NM(3285), SITE(150971)), NM(1363), SITE(150972)); element(t232880, get(get(r_90128, NM(898), SITE(150973)), NM(78), SITE(150974))); }), NM(1175), SITE(150975))}; call(G.tankOf_112, undefined, t232879, uint32_t(1)); }), NM(252), SITE(150976))) * 0.35)); }))); }));
}
// css8 143322
Value w16429(const Call& c) { (void)c;     Value c2_90214 = c[0]; Value t233092 = c[1]; if (t233092.undef()) t233092 = Value(1.0); Value a2_90215 = t233092; 
return glue({TX(73), element(c2_90214, 0.0), TX(25), element(c2_90214, 1.0), TX(25), element(c2_90214, 2.0), TX(25), a2_90215, TX(74)});
}
// key 144375
Value w16570(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4490;
}
// function 144721
Value w16617(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90624 = c.fn->held_()[0]; const Value f3_90626 = c.fn->held_()[1]; const Value d_90627 = c.fn->held_()[2]; const Value s2_90625 = c.fn->held_()[3]; const double ear_90629 = num(c.fn->held_()[4]);  Value p2_90633 = c[0]; 
return ({ const Value t234140[] = {p2_90633, t_90624, f3_90626, d_90627, get(s2_90625, NM(603), SITE(152199)), Value(ear_90629)}; call(G.face3_4472, undefined, t234140, uint32_t(6)); });
}
// function 145461
Value w16709(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90900 = c[0]; 
const Value t234755 = c2_90900; needObject(t234755); Value P14_90901 = get(t234755, NM(601), SITE(152669)); Value w_90902 = ({ const Value t234756[] = {TX(2709), get(P14_90901, NM(420), SITE(152670))}; construct(G.Way2_4423, t234756, uint32_t(2)); });
(void)({ const Value t234759 = ({ const Value t234757 = w_90902; ({ const Value t234758[] = {Value((-1.0))}; invoke(t234757, NM(613), SITE(152671), t234758, uint32_t(1)); }); }); ({ const Value t234760[] = {TX(166), Value(4.6), made(SHAPE(795), {made(SHAPE(2349), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t234759, NM(890), SITE(152672), t234760, uint32_t(3)); }); });
Value t0_90903 = get(w_90902, NM(93), SITE(152673));
(void)({ const Value t234767 = ({ const Value t234765 = ({ const Value t234763 = ({ const Value t234761 = w_90902; ({ const Value t234762[] = {TX(906), Value(2.6), made(SHAPE(795), {made(SHAPE(819), {Value(0.3)})})}; invoke(t234761, NM(890), SITE(152674), t234762, uint32_t(3)); }); }); ({ const Value t234764[] = {TX(166), Value(1.8), made(SHAPE(795), {made(SHAPE(2349), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t234763, NM(890), SITE(152675), t234764, uint32_t(3)); }); }); ({ const Value t234766[] = {TX(797), Value(1.4)}; invoke(t234765, NM(890), SITE(152676), t234766, uint32_t(2)); }); }); invoke(t234767, NM(82), SITE(152677), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90902, NM(93), SITE(152678)), listed({listed({add(t0_90903, Value(0.7)), TX(2709), TX(14766)})}), listed({listed({Value(0.4), TX(3653), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_90903, Value(2.8)), TX(3653), Value(0.0), Value(0.1), add(t0_90903, Value(4.2))})}), Value(function(w16710, "at", 1, {w_90902, t0_90903, P14_90901}, 2))});
}
// function 147269
Value w16985(const Call& c) { (void)c;   const Value day17_91455 = c.fn->held_()[0];  Value p3_91469 = c[0]; 
(void)({ const Value t236465 = p3_91469; ({ const Value t236466[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_91455, Value(0.5), 1) ? TX(14958) : TX(14959)), Value(0.0)}; invoke(t236465, NM(571), SITE(153893), t236466, uint32_t(3)); }); });
(void)({ const Value t236467 = p3_91469; ({ const Value t236468[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(3823), Value(0.0)}; invoke(t236467, NM(97), SITE(153894), t236468, uint32_t(6)); }); });
return undefined;
}
// function 149266
Value w17180(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91996 = c[0]; 
const Value t237587 = c2_91996; needObject(t237587); Value P14_91997 = get(t237587, NM(601), SITE(154621)); double x_91998 = (num(get(get(get(P14_91997, NM(6), SITE(154622)), NM(353), SITE(154623)), NM(0), SITE(154624))) - 0.3); Value w_91999 = ({ const Value t237588[] = {TX(2708), get(P14_91997, NM(420), SITE(154625)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t237588, uint32_t(3)); }); Value h4_92000 = ({ const Value t237589[] = {TX(2708), get(P14_91997, NM(420), SITE(154626))}; construct(G.Way2_4423, t237589, uint32_t(2)); });
(void)({ const Value t237602 = ({ const Value t237600 = ({ const Value t237598 = ({ const Value t237596 = ({ const Value t237594 = ({ const Value t237592 = ({ const Value t237590 = w_91999; ({ const Value t237591[] = {Value(x_91998)}; invoke(t237590, NM(886), SITE(154627), t237591, uint32_t(1)); }); }); ({ const Value t237593[] = {Value(1.0)}; invoke(t237592, NM(613), SITE(154628), t237593, uint32_t(1)); }); }); ({ const Value t237595[] = {TX(743), Value(1.4)}; invoke(t237594, NM(890), SITE(154629), t237595, uint32_t(2)); }); }); ({ const Value t237597[] = {TX(771), Value(1.6), made(SHAPE(795), {made(SHAPE(1235), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t237596, NM(890), SITE(154630), t237597, uint32_t(3)); }); }); ({ const Value t237599[] = {TX(743), Value(2.0)}; invoke(t237598, NM(890), SITE(154631), t237599, uint32_t(2)); }); }); ({ const Value t237601[] = {get(P14_91997, NM(420), SITE(154632))}; invoke(t237600, NM(886), SITE(154633), t237601, uint32_t(1)); }); }); invoke(t237602, NM(82), SITE(154634), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91999, NM(93), SITE(154635)), listed({listed({Value((((x_91998 - num(get(P14_91997, NM(420), SITE(154636)))) / 1.15) + 3.4)), TX(2708), TX(15078)})}), Value(array()), Value(function(w17181, "at", 1, {w_91999, Value(x_91998), P14_91997}, 2))});
}
// function 149317
Value w17196(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92042 = c[0]; 
const Value t237696 = c2_92042; needObject(t237696); Value P14_92043 = get(t237696, NM(601), SITE(154716)); Value w_92044 = ({ const Value t237697[] = {TX(2708), Value((num(get(P14_92043, NM(37), SITE(154717))) - 0.4)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t237697, uint32_t(3)); }); double a2_92045 = (num(get(P14_92043, NM(99), SITE(154718))) - 0.5); Value h4_92046 = ({ const Value t237698[] = {TX(2710), get(P14_92043, NM(420), SITE(154719))}; construct(G.Way2_4423, t237698, uint32_t(2)); }); Value k_92047 = ({ const Value t237699[] = {TX(925), Value((num(get(P14_92043, NM(37), SITE(154720))) - 0.4)), made(SHAPE(834), {Value(9.5), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t237699, uint32_t(3)); });
(void)({ const Value t237702 = ({ const Value t237700 = w_92044; ({ const Value t237701[] = {Value(a2_92045), Value(0.95)}; invoke(t237700, NM(886), SITE(154721), t237701, uint32_t(2)); }); }); ({ const Value t237703[] = {Value(1.0)}; invoke(t237702, NM(613), SITE(154722), t237703, uint32_t(1)); }); });
Value t0_92048 = get(w_92044, NM(93), SITE(154723));
(void)({ const Value t237708 = ({ const Value t237706 = ({ const Value t237704 = w_92044; ({ const Value t237705[] = {TX(655), Value(2.6), made(SHAPE(95), {TX(606), TX(3568)})}; invoke(t237704, NM(890), SITE(154724), t237705, uint32_t(3)); }); }); ({ const Value t237707[] = {Value((num(get(P14_92043, NM(37), SITE(154725))) - 0.5)), Value(1.05)}; invoke(t237706, NM(886), SITE(154726), t237707, uint32_t(2)); }); }); ({ const Value t237709[] = {Value(1.0)}; invoke(t237708, NM(82), SITE(154727), t237709, uint32_t(1)); }); });
Value n0_92049 = add(t0_92048, Value(2.6));
(void)({ const double t237711 = ({ Value t237710 = get(k_92047, NM(93), SITE(154728)); Jmax(num(t237710), num(add(get(w_92044, NM(93), SITE(154729)), Value(0.3)))); }); set(k_92047, NM(93), Value(t237711), SITE(154730)); t237711; });
(void)({ Value t237713 = get(k_92047, NM(107), SITE(154732)); ({ const Value t237712 = listed({Value(0.0), Value((num(get(P14_92043, NM(37), SITE(154731))) - 0.4)), TX(48), made(SHAPE(815), {Value(1.0)})}); put(t237713, Value(0.0), t237712); t237712; }); });
(void)({ const Value t237718 = ({ const Value t237716 = ({ const Value t237714 = k_92047; ({ const Value t237715[] = {Value(a2_92045), Value(0.62), made(SHAPE(92), {TX(609)})}; invoke(t237714, NM(886), SITE(154733), t237715, uint32_t(3)); }); }); ({ const Value t237717[] = {Value((num(get(P14_92043, NM(37), SITE(154734))) - 0.5)), Value(1.3), made(SHAPE(92), {TX(609)})}; invoke(t237716, NM(886), SITE(154735), t237717, uint32_t(3)); }); }); ({ const Value t237719[] = {Value(1.0)}; invoke(t237718, NM(82), SITE(154736), t237719, uint32_t(1)); }); });
(void)({ const Value t237730 = ({ const Value t237728 = ({ const Value t237726 = ({ const Value t237724 = ({ const Value t237722 = ({ const Value t237720 = h4_92046; ({ const Value t237721[] = {Value((num(t0_92048) - 0.6))}; invoke(t237720, NM(903), SITE(154737), t237721, uint32_t(1)); }); }); ({ const Value t237723[] = {Value((-1.0))}; invoke(t237722, NM(613), SITE(154738), t237723, uint32_t(1)); }); }); ({ const Value t237725[] = {TX(743), Value(3.4)}; invoke(t237724, NM(890), SITE(154739), t237725, uint32_t(2)); }); }); ({ const Value t237727[] = {TX(452), Value(1.6)}; invoke(t237726, NM(890), SITE(154740), t237727, uint32_t(2)); }); }); ({ const Value t237729[] = {TX(922), Value(2.0)}; invoke(t237728, NM(890), SITE(154741), t237729, uint32_t(2)); }); }); invoke(t237730, NM(82), SITE(154742), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {Value(({ Value t237731 = get(k_92047, NM(93), SITE(154743)); Jmax(num(t237731), num(get(h4_92046, NM(93), SITE(154744)))); })), listed({listed({add(t0_92048, Value(0.5)), TX(2710), TX(15085)})}), Value(array()), Value(function(w17197, "at", 1, {w_92044, k_92047, t0_92048, Value(a2_92045), P14_92043, h4_92046}, 0))});
}
// db4 149841
Value w17298(const Call& c) { (void)c;     Value v_92306 = c[0]; 
return Value(Jpow(10.0, (num(v_92306) / 20.0)));
}
// cues 150443
Value w17369(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_92505 = c.fn->held_()[0]; const Value h4_92506 = c.fn->held_()[1];  Value o_92510 = c[0]; Value now3_92511 = c[1]; Value from3_92512 = c[2]; Value to_92513 = c[3]; 
(void)({ const Value t239277 = o_92510; Value t239276 = get(t239277, NM(2290), SITE(156155)); if (!truthy(t239276)) { t239276 = construct(global(NM(428), SITE(156157)), nullptr, uint32_t(0)); set(t239277, NM(2290), t239276, SITE(156156)); } t239276; });
for (Walk t239278(get(o_92510, NM(2049), SITE(156158))); t239278.next();) { Value q2_92514 = t239278.now();
{
if (truthy(({ const Value t239283 = ({ const Value t239279 = get(o_92510, NM(2290), SITE(156159)); ({ const Value t239280[] = {q2_92514}; invoke(t239279, NM(10), SITE(156160), t239280, uint32_t(1)); }); }); truthy(t239283) ? t239283 : Value(({ double t239282 = ({ Value t239281 = element(q2_92514, 0.0); (num(t239281) - num(call(now3_92511, undefined, nullptr, uint32_t(0)))); }); less(Value(t239282), add(Value(G.AHEAD2_4695), dt_92505), 1); })); }))) {
continue;
}
(void)({ const Value t239284 = get(o_92510, NM(2290), SITE(156161)); ({ const Value t239285[] = {q2_92514}; invoke(t239284, NM(432), SITE(156162), t239285, uint32_t(1)); }); });
if ((less(element(q2_92514, 0.0), to_92513, 3) || (({ Value t239286 = element(q2_92514, 0.0); less(t239286, Value((num(from3_92512) - 0.02)), 0); }) && !({ Value t239287 = element(q2_92514, 4.0); less(t239287, add(call(now3_92511, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t239289; t239289 = ({ const Value t239290 = h4_92506; const Value t239291 = get(t239290, NM(1982), SITE(156163)); if (t239291.none()) goto L239288; ({ const Value t239292[] = {element(q2_92514, 1.0), ({ const Value t239293 = element(q2_92514, 2.0); truthy(t239293) ? t239293 : Value(0.0); }), ({ const Value t239294 = self; ({ const Value t239295[] = {element(q2_92514, 3.0)}; invoke(t239294, NM(2105), SITE(156164), t239295, uint32_t(1)); }); }), Value(function(w17370, "", 0, {q2_92514, now3_92511}, 2)), (({ Value t239296 = element(q2_92514, 4.0); equal(t239296, ({ 0.0; undefined; })); }) ? null : Value(function(w17371, "", 0, {q2_92514, now3_92511}, 2))), made(SHAPE(2427), {o_92510})}; call(t239291, t239290, t239292, uint32_t(6)); }); }); L239288: t239289; });
}
}
return undefined;
}
// function 150747
Value w17427(const Call& c) { (void)c;   const Value run9_92598 = c.fn->held_()[0];  Value b_92685 = c[0]; 
return Value((std::fabs((num(get(run9_92598, NM(818), SITE(156797))) - num(b_92685))) * 1.6));
}
// function 150859
Value w17448(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92769 = c[0]; 
return ({ const Value t240129[] = {p2_92769, made(SHAPE(2440), {Value(1.0)})}; call(G.mug_3750, undefined, t240129, uint32_t(2)); });
}
// play 151564
Value w17576(const Call& c) { (void)c;   const Value d_93063 = c.fn->held_()[0];  Value c2_93067 = c[0]; 
return f5326(c2_93067, d_93063);
}
// next 151715
Value w17600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_93113 = ({ const Value t241019 = get(self, NM(3691), SITE(157777)); invoke(t241019, NM(200), SITE(157778), nullptr, uint32_t(0)); });
if (!truthy(q2_93113)) {
return ({ const Value t241020 = self; invoke(t241020, NM(802), SITE(157779), nullptr, uint32_t(0)); });
}
({ const Value t241021 = self; const Value t241023 = get(t241021, NM(1854), SITE(157780)); const double t241024 = (num(t241023) + 1.0); set(t241021, NM(1854), Value(t241024), SITE(157781)); t241024; });
(void)({ Value t241026; t241026 = ({ const Value t241027 = get(self, NM(3285), SITE(157782)); const Value t241028 = get(t241027, NM(1323), SITE(157783)); if (t241028.none()) goto L241025; ({ const Value t241029[] = {get(q2_93113, NM(392), SITE(157784))}; call(t241028, t241027, t241029, uint32_t(1)); }); }); L241025: t241026; });
(void)({ Value t241031; t241031 = ({ const Value t241032 = get(self, NM(870), SITE(157785)); if (t241032.none()) goto L241030; ({ const Value t241033[] = {get(q2_93113, NM(392), SITE(157786)), ({ Value t241034 = get(self, NM(1336), SITE(157787)); element(t241034, get(self, NM(1854), SITE(157788))); })}; invoke(t241032, NM(425), SITE(157789), t241033, uint32_t(2)); }); }); L241030: t241031; });
if (truthy(lengthOf(get(self, NM(3691), SITE(157790)), SITE(157791)))) {
(void)({ Value t241036; t241036 = ({ const Value t241037 = get(self, NM(870), SITE(157792)); if (t241037.none()) goto L241035; ({ const Value t241038[] = {get(element(get(self, NM(3691), SITE(157793)), 0.0), NM(392), SITE(157794)), ({ Value t241039 = get(self, NM(1336), SITE(157795)); element(t241039, add(get(self, NM(1854), SITE(157796)), Value(1.0))); })}; invoke(t241037, NM(425), SITE(157797), t241038, uint32_t(2)); }); }); L241035: t241036; });
}
if (truthy(get(self, NM(870), SITE(157798)))) {
(void)({ Value t241041 = get(self, NM(870), SITE(157800)); ({ const Value t241040 = get(q2_93113, NM(392), SITE(157799)); set(t241041, NM(392), t241040, SITE(157801)); t241040; }); });
}
(void)({ const Value t241043 = ({ const Value t241042[] = {q2_93113}; call(G.dateOf_4770, undefined, t241042, uint32_t(1)); }); set(self, NM(907), t241043, SITE(157802)); t241043; });
(void)({ const double t241044 = 0.0; set(get(self, NM(484), SITE(157803)), NM(825), Value(t241044), SITE(157804)); t241044; });
(void)({ const Value t241045 = get(self, NM(484), SITE(157805)); ({ const Value t241046[] = {({ Obj* t241047 = object(2); t241047->put(NM(3180), ({ const Value t241048 = self; ({ const Value t241049[] = {q2_93113}; invoke(t241048, NM(898), SITE(157806), t241049, uint32_t(1)); }); })); copyInto(t241047, q2_93113); Value{t241047}; }), made(SHAPE(2462), {Value(function(w17601, "done", 0, {self}, 2)), Value(function(w17602, "engine", 1, {q2_93113, self}, 2))})}; invoke(t241045, NM(1003), SITE(157807), t241046, uint32_t(2)); }); });
return undefined;
}
// posts 152251
Value w17672(const Call& c) { (void)c;     Value l_93456 = c[0]; 
return ({ const Value t241778 = l_93456; ({ const Value t241779[] = {Value(function(w17673, "", 1, {}, 2))}; invoke(t241778, NM(41), SITE(158179), t241779, uint32_t(1)); }); });
}
// function 152506
Value w17710(const Call& c) { (void)c;   Box* s2_93591 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_93591->v = Value(Jmod((num(s2_93591->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 152795
Value w17744(const Call& c) { (void)c;   const Value t_93673 = c.fn->held_()[0];  const Value t242562 = listOf(c[0]); Value a2_93674 = element(t242562, 0.0); Value d_93675 = element(t242562, 1.0); 
return Value((less(t_93673, a2_93674, 3) && less(t_93673, add(a2_93674, d_93675), 0)));
}
// function 153066
Value w17762(const Call& c) { (void)c;   const Value q2_93809 = c.fn->held_()[0]; const Value c2_93812 = c.fn->held_()[1];  Value p2_93826 = c[0]; 
return ({ const Value t243046 = q2_93809; ({ const Value t243047[] = {p2_93826, c2_93812}; invoke(t243046, NM(757), SITE(159304), t243047, uint32_t(2)); }); });
}
// spot 153260
Value w17781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93964 = c[0]; Value u_93965 = c[1]; Value v_93966 = c[2]; Value z_93967 = c[3]; 
const Value t243307 = self; needObject(t243307); Value L2_93968 = get(t243307, NM(190), SITE(159512)); Value k_93969 = get(L2_93968, NM(107), SITE(159513)); Value cx_93970 = element(get(L2_93968, NM(1027), SITE(159514)), n3_93964); double sh2_93971 = ({ double t243311 = ({ double t243310 = ({ double t243308 = G.F5_4837; (t243308 * ((num(get(self, NM(32), SITE(159515))) / 2.0) - num(cx_93970))); }); (t243310 / Jmax(60.0, ({ Value t243309 = get(L2_93968, NM(1026), SITE(159516)); (num(t243309) - num(get(L2_93968, NM(2407), SITE(159517)))); }))); }); (t243311 * num(get(L2_93968, NM(607), SITE(159518)))); });
return listed({add(cx_93970, Value((num(k_93969) * num(add(u_93965, Value((sh2_93971 * num(v_93966)))))))), Value(({ double t243314 = ({ Value t243312 = get(L2_93968, NM(1026), SITE(159519)); (num(t243312) - ((num(k_93969) * G.F5_4837) * num(v_93966))); }); (t243314 - ({ double t243313 = (num(z_93967) * num(k_93969)); (t243313 * G.UP2_4838); })); }))});
}
// function 153359
Value w17804(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_94027 = num(c.fn->held_()[0]); const double mouth_94030 = num(c.fn->held_()[1]); const double rot_94028 = num(c.fn->held_()[2]);  Value p_94056 = c[0]; 
return ({ const Value t243498 = p_94056; ({ const Value t243499[] = {Value(0.0), Value(0.0), Value(function(w17805, "", 1, {Value(h4_94027), Value(mouth_94030), self}, 2)), Value(rot_94028)}; invoke(t243498, NM(404), SITE(159607), t243499, uint32_t(4)); }); });
}
// sheets 153620
Value w17848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_94175 = c[0]; Value low9_94176 = c[1]; 
double d_94177 = Jmin(2.0, num(({ const Value t243734 = get(self, NM(2308), SITE(159776)); truthy(t243734) ? t243734 : Value(1.0); }))); Value w_94178 = get(self, NM(32), SITE(159777)); double h4_94179 = Jround((num(w_94178) * num(high4_94175)));
(void)({ Value t243736 = get(self, NM(99), SITE(159778)); ({ const double t243735 = Jround((num(w_94178) * d_94177)); set(t243736, NM(51), Value(t243735), SITE(159779)); t243735; }); });
(void)({ const double t243737 = Jround((h4_94179 * d_94177)); set(get(self, NM(99), SITE(159780)), NM(338), Value(t243737), SITE(159781)); t243737; });
(void)({ const double t243738 = (num(w_94178) * d_94177); set(self, NM(107), Value(t243738), SITE(159782)); t243738; });
(void)({ const double t243740 = ({ Value t243739 = get(get(self, NM(99), SITE(159783)), NM(338), SITE(159784)); (num(t243739) - (num(low9_94176) * num(get(self, NM(107), SITE(159785))))); }); set(self, NM(598), Value(t243740), SITE(159786)); t243740; });
(void)({ const Value t243741 = f17849(w_94178, d_94177, h4_94179); set(self, NM(799), t243741, SITE(159787)); t243741; });
(void)({ const Value t243742 = f17849(w_94178, d_94177, h4_94179); set(self, NM(233), t243742, SITE(159788)); t243742; });
return listed({get(self, NM(799), SITE(159789)), get(self, NM(233), SITE(159790)), Value(d_94177)});
}
// function 153797
Value w17869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_94254 = c.fn->held_()[0]; const Value t_94255 = c.fn->held_()[1];  Value p2_94257 = c[0]; 
(void)({ const Value t244007 = self; ({ const Value t244008[] = {p2_94257}; invoke(t244007, NM(3757), SITE(159996), t244008, uint32_t(1)); }); });
Value v_94258 = element(({ const Value t244009[] = {get(P14_94254, NM(494), SITE(159997)), t_94255}; call(G.last_4877, undefined, t244009, uint32_t(2)); }), 1.0);
(void)({ const Value t244010 = self; ({ const Value t244011[] = {p2_94257, ({ const Value t244012[] = {v_94258}; call(G.heapOf_4875, undefined, t244012, uint32_t(1)); })}; invoke(t244010, NM(1514), SITE(159998), t244011, uint32_t(2)); }); });
(void)({ const Value t244013 = self; ({ const Value t244014[] = {p2_94257, ({ const Value t244015[] = {v_94258}; call(G.heapOf_4875, undefined, t244015, uint32_t(1)); }), ({ const Value t244016 = self; invoke(t244016, NM(967), SITE(159999), nullptr, uint32_t(0)); })}; invoke(t244013, NM(3758), SITE(160000), t244014, uint32_t(3)); }); });
if (truthy(({ const Value t244017 = get(P14_94254, NM(2154), SITE(160001)); !truthy(t244017) ? t244017 : Value(!truthy(get(self, NM(497), SITE(160002)))); }))) {
(void)({ const Value t244018 = self; ({ const Value t244019[] = {p2_94257}; invoke(t244018, NM(2154), SITE(160003), t244019, uint32_t(1)); }); });
}
return undefined;
}
// bake 154003
Value w17898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t244249 = listOf(({ const Value t244247 = self; ({ const Value t244248[] = {Value(G.HIGH10_4885), Value(G.LOW14_4886)}; invoke(t244247, NM(2293), SITE(160168), t244248, uint32_t(2)); }); })); Value b_94348 = element(t244249, 0.0); Value l_94349 = element(t244249, 1.0); Value d_94350 = element(t244249, 2.0); Value k_94351 = get(self, NM(107), SITE(160169)); Value x_94352 = ({ const Value t244250 = b_94348; ({ const Value t244251[] = {TX(304)}; invoke(t244250, NM(592), SITE(160170), t244251, uint32_t(1)); }); }); Value p_94353 = ({ const Value t244252[] = {x_94352, k_94351}; construct(G.Pen7_4880, t244252, uint32_t(2)); }); const Value t244253 = listOf(G.PANE2_4887); Value a2_94354 = element(t244253, 0.0); Value y02_94355 = element(t244253, 1.0); Value w_94356 = element(t244253, 2.0); Value h4_94357 = element(t244253, 3.0); double f3_94358 = 0.026; double g_94359 = 0.018;
(void)({ const bool t244254 = true; set(p_94353, NM(801), Value(t244254), SITE(160171)); t244254; });
(void)({ const Value t244255 = self; ({ const Value t244256[] = {x_94352, b_94348, d_94350}; invoke(t244255, NM(310), SITE(160172), t244256, uint32_t(3)); }); });
(void)({ const Value t244257 = p_94353; ({ const Value t244258[] = {Value(0.0), get(self, NM(598), SITE(160173)), Value(function(w17899, "", 1, {a2_94354, Value(f3_94358), Value(g_94359), y02_94355, w_94356, h4_94357, self}, 2))}; invoke(t244257, NM(6), SITE(160174), t244258, uint32_t(3)); }); });
(void)({ const Value t244259 = x_94352; ({ const Value t244260[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244259, NM(1008), SITE(160175), t244260, uint32_t(6)); }); });
(void)({ const Value t244261 = x_94352; ({ const Value t244262[] = {Value((num(a2_94354) * num(k_94351))), Value(({ Value t244263 = get(self, NM(598), SITE(160176)); (num(t244263) - (num(add(y02_94355, h4_94357)) * num(k_94351))); })), Value((num(w_94356) * num(k_94351))), Value((num(h4_94357) * num(k_94351)))}; invoke(t244261, NM(1687), SITE(160177), t244262, uint32_t(4)); }); });
Value y_94360 = ({ const Value t244264 = l_94349; ({ const Value t244265[] = {TX(304)}; invoke(t244264, NM(592), SITE(160178), t244265, uint32_t(1)); }); });
(void)({ const Value t244266 = TX(15634); set(y_94360, NM(49), t244266, SITE(160179)); t244266; });
(void)({ const Value t244267 = y_94360; ({ const Value t244268[] = {Value(0.0), Value(0.0), get(l_94349, NM(51), SITE(160180)), get(l_94349, NM(338), SITE(160181))}; invoke(t244267, NM(235), SITE(160182), t244268, uint32_t(4)); }); });
(void)({ const Value t244269 = TX(283); set(y_94360, NM(273), t244269, SITE(160183)); t244269; });
(void)({ double t244270 = (num(get(l_94349, NM(51), SITE(160184))) * 0.66); double t244271 = (num(get(l_94349, NM(338), SITE(160185))) * 0.1); double t244272 = (num(get(l_94349, NM(51), SITE(160186))) * 0.72); double t244273 = (num(get(l_94349, NM(338), SITE(160187))) * 1.1); f1825(y_94360, Value(t244270), Value(t244271), Value(t244272), Value(t244273), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t244274 = (num(get(l_94349, NM(51), SITE(160188))) * 0.74); double t244275 = (num(get(l_94349, NM(338), SITE(160189))) * 0.4); double t244276 = (num(get(l_94349, NM(51), SITE(160190))) * 0.4); double t244277 = (num(get(l_94349, NM(338), SITE(160191))) * 0.7); f1825(y_94360, Value(t244274), Value(t244275), Value(t244276), Value(t244277), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t244278 = TX(98); set(y_94360, NM(273), t244278, SITE(160192)); t244278; });
(void)({ const Value t244279 = TX(15635); set(y_94360, NM(49), t244279, SITE(160193)); t244279; });
(void)({ const Value t244280 = y_94360; ({ const Value t244281[] = {Value((num(a2_94354) * num(k_94351))), Value(({ Value t244282 = get(self, NM(598), SITE(160194)); (num(t244282) - (num(add(y02_94355, h4_94357)) * num(k_94351))); })), Value((num(w_94356) * num(k_94351))), Value((num(h4_94357) * num(k_94351)))}; invoke(t244280, NM(235), SITE(160195), t244281, uint32_t(4)); }); });
(void)({ const Value t244283 = self; invoke(t244283, NM(2720), SITE(160196), nullptr, uint32_t(0)); });
return undefined;
}
// function 154206
Value w17926(const Call& c) { Globals& G = *now_; (void)c;   const double l_94523 = num(c.fn->held_()[0]); const Value c2_94522 = c.fn->held_()[1];  Value p3_94524 = c[0]; 
(void)({ const Value t244622 = get(p3_94524, NM(0), SITE(160372)); invoke(t244622, NM(132), SITE(160373), nullptr, uint32_t(0)); });
(void)({ const Value t244623 = get(p3_94524, NM(0), SITE(160374)); ({ const Value t244624[] = {Value(0.0), Value(((-l_94523) / 2.0)), Value(0.017), Value((l_94523 / 2.0)), Value(0.0), Value(0.0), G.TAU82_4881}; invoke(t244623, NM(133), SITE(160375), t244624, uint32_t(7)); }); });
(void)({ Value t244626 = get(p3_94524, NM(0), SITE(160376)); ({ const Value t244625 = G.INK20_4882; set(t244626, NM(131), t244625, SITE(160377)); t244625; }); });
(void)({ const double t244627 = 0.0125; set(get(p3_94524, NM(0), SITE(160378)), NM(135), Value(t244627), SITE(160379)); t244627; });
(void)({ const Value t244628 = get(p3_94524, NM(0), SITE(160380)); invoke(t244628, NM(136), SITE(160381), nullptr, uint32_t(0)); });
(void)({ const Value t244629 = c2_94522; set(get(p3_94524, NM(0), SITE(160382)), NM(131), t244629, SITE(160383)); t244629; });
(void)({ const double t244630 = 0.0092; set(get(p3_94524, NM(0), SITE(160384)), NM(135), Value(t244630), SITE(160385)); t244630; });
(void)({ const Value t244631 = get(p3_94524, NM(0), SITE(160386)); invoke(t244631, NM(136), SITE(160387), nullptr, uint32_t(0)); });
(void)({ const Value t244632 = p3_94524; ({ const Value t244633[] = {Value((-0.006)), Value(((-l_94523) - 0.003)), Value(0.012), Value(0.008), TX(4220), Value(0.0)}; invoke(t244632, NM(97), SITE(160388), t244633, uint32_t(6)); }); });
return undefined;
}
// function 155363
Value w18109(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95095 = c[0]; 
(void)({ const Value t246137 = p2_95095; ({ const Value t246138[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15869), G.INK21_4904, Value(0.01)}; invoke(t246137, NM(97), SITE(160999), t246138, uint32_t(7)); }); });
(void)({ const Value t246139 = p2_95095; ({ const Value t246140[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3877), G.INK21_4904, Value(0.008)}; invoke(t246139, NM(97), SITE(161000), t246140, uint32_t(7)); }); });
return undefined;
}
// function 156111
Value w18243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95374 = c[0]; 
return ({ const Value t247197 = self; ({ const Value t247198[] = {c2_95374}; invoke(t247197, NM(1345), SITE(162002), t247198, uint32_t(1)); }); });
}
// function 156545
Value w18369(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95618 = c[0]; 
return ({ const Value t247996 = G.store4_3941; ({ const Value t247997[] = {TX(16180), h4_95618}; invoke(t247996, NM(150), SITE(162831), t247997, uint32_t(2)); }); });
}
// function 157323
Value w18457(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_95696 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_95694 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_95695 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95698 = c[0]; 
if (((({ Value t248505 = ({ const Value t248504 = global(NM(997), SITE(163260)); invoke(t248504, NM(907), SITE(163261), nullptr, uint32_t(0)); }); (num(t248505) - num(t0_95696->v)); }) < 300.0) && (({ double t248508 = ({ Value t248506 = get(e_95698, NM(2393), SITE(163262)); (num(t248506) - num(x02_95694->v)); }); Jhypot(t248508, ({ Value t248507 = get(e_95698, NM(2217), SITE(163263)); (num(t248507) - num(y02_95695->v)); })); }) < 8.0))) {
(void)call(G.peek_5083, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157556
Value w18487(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4984, NM(988), SITE(163400)), TX(2610)) && equal(get(G.S36_4984, NM(288), SITE(163401)), TX(2610))) && !truthy(G.sheet8_5110)) && !truthy(({ const Value t248633 = get(G.body2_4958, NM(43), SITE(163402)); ({ const Value t248634[] = {TX(49)}; invoke(t248633, NM(2207), SITE(163403), t248634, uint32_t(1)); }); }))));
}
// esc 157582
Value w18497(const Call& c) { (void)c;     Value s2_95743 = c[0]; 
return ({ const Value t248681 = Value(toStr(s2_95743)); ({ const Value t248682[] = {regex(TX(13333), "g"), Value(function(w18498, "", 1, {}, 2))}; invoke(t248681, NM(1497), SITE(163443), t248682, uint32_t(2)); }); });
}
// function 157591
Value w18506(const Call& c) { Globals& G = *now_; (void)c;     Value l_95753 = c[0]; Value n3_95754 = c[1]; 
return glue({TX(16343), n3_95754, TX(4447), (equal(n3_95754, get(G.S36_4984, NM(395), SITE(163502))) ? TX(2241) : TX(26)), TX(16003), get(l_95753, NM(18), SITE(163503)), (truthy(({ const bool t248733 = equal(n3_95754, get(G.S36_4984, NM(395), SITE(163504))); !t248733 ? Value(t248733) : lengthOf(({ const Value t248732[] = {n3_95754, call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.changed_3524, undefined, t248732, uint32_t(2)); }), SITE(163505)); })) ? TX(16344) : TX(26)), TX(13794), get(l_95753, NM(195), SITE(163506)), TX(16020)});
}
// race 157602
Value w18512(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_4984, NM(2158), SITE(163524)))) {
return glue({TX(16349), ({ const Value t248759 = G.U_107; ({ const Value t248760[] = {TX(2270), get(({ const Value t248761[] = {get(G.S36_4984, NM(78), SITE(163525))}; call(G.track2_4985, undefined, t248761, uint32_t(1)); }), NM(2203), SITE(163526))}; invoke(t248759, NM(81), SITE(163527), t248760, uint32_t(2)); }); }), TX(13366)});
}
Value tr_95767 = ({ const Value t248762[] = {get(G.S36_4984, NM(78), SITE(163528))}; call(G.track2_4985, undefined, t248762, uint32_t(1)); }); Value b_95768 = ({ const Value t248763[] = {get(G.S36_4984, NM(78), SITE(163529))}; call(G.best_5006, undefined, t248763, uint32_t(1)); }); Value bk_95769 = ({ Value t248764 = G.SKILL_5009; element(t248764, get(G.S36_4984, NM(2205), SITE(163530))); });
return glue({({ const Value t248765[] = {TX(2270), TX(16350), ({ const Value t248766 = G.DIST2_110; ({ const Value t248767[] = {Value(function(w18513, "", 1, {}, 2))}; invoke(t248766, NM(41), SITE(163531), t248767, uint32_t(1)); }); }), get(G.S36_4984, NM(1300), SITE(163532))}; call(G.ask_5119, undefined, t248765, uint32_t(4)); }), ({ const Value t248768[] = {TX(2625), TX(16351), ({ Arr* t248769 = array(3); spread(t248769, (truthy(b_95768) ? listed({listed({TX(4358), TX(4359)})}) : Value(array()))); t248769->push(listed({TX(16352), TX(4360)})); t248769->push(listed({TX(2987), TX(16353)})); Value{t248769}; }), ((equal(get(G.S36_4984, NM(1682), SITE(163534)), TX(4358)) && !truthy(b_95768)) ? TX(16352) : get(G.S36_4984, NM(1682), SITE(163533)))}; call(G.ask_5119, undefined, t248768, uint32_t(4)); }), ({ const Value t248770[] = {TX(16273), TX(16354), listed({TX(16355), TX(16312), TX(16356)}), get(G.S36_4984, NM(2205), SITE(163535))}; call(G.ask_5119, undefined, t248770, uint32_t(4)); }), ({ const Value t248771[] = {TX(3082), TX(16357), listed({TX(16358), TX(16359)}), get(G.S36_4984, NM(1664), SITE(163536)), (truthy(get(G.S36_4984, NM(1664), SITE(163537))) ? TX(16360) : TX(16361))}; call(G.ask_5119, undefined, t248771, uint32_t(5)); }), ({ const Value t248772[] = {TX(16362), TX(16363), element(({ const Value t248773 = G.RULES_3520; ({ const Value t248774[] = {Value(function(w18514, "", 1, {}, 2))}; invoke(t248773, NM(326), SITE(163538), t248774, uint32_t(1)); }); }), 2.0), get(get(G.S36_4984, NM(2184), SITE(163539)), NM(2186), SITE(163540)), TX(16364)}; call(G.ask_5119, undefined, t248772, uint32_t(5)); }), ({ const Value t248775[] = {TX(16305), TX(16306), G.HOURS2_4101, get(get(G.tour_5152, NM(150), SITE(163541)), NM(68), SITE(163542))}; call(G.ask_5119, undefined, t248775, uint32_t(4)); }), ({ const Value t248776[] = {TX(16302), TX(16303), G.SKIES2_4103, get(get(G.tour_5152, NM(150), SITE(163543)), NM(383), SITE(163544)), TX(16365)}; call(G.ask_5119, undefined, t248776, uint32_t(5)); }), TX(16366), (truthy(get(get(G.S36_4984, NM(2184), SITE(163554)), NM(414), SITE(163555))) ? ({ const Value t248777[] = {TX(17), TX(13378), get(get(get(G.S36_4984, NM(898), SITE(163545)), NM(1983), SITE(163546)), NM(414), SITE(163547)), get(get(get(G.S36_4984, NM(898), SITE(163548)), NM(1938), SITE(163549)), NM(252), SITE(163550)), glue({TX(16367), ({ const Value t248778 = G.U_107; ({ const Value t248779[] = {TX(4694), get(tr_95767, NM(1280), SITE(163551)), Value((less(get(tr_95767, NM(1280), SITE(163552)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t248778, NM(81), SITE(163553), t248779, uint32_t(3)); }); }), TX(16368)})}; call(G.slide2_5122, undefined, t248777, uint32_t(5)); }) : TX(26)), TX(16369), ({ const Value t248780 = Value((num(get(tr_95767, NM(1774), SITE(163556))) / num(bk_95769))); ({ const Value t248781[] = {Value(2.0)}; invoke(t248780, NM(145), SITE(163557), t248781, uint32_t(1)); }); }), TX(13397), ({ const Value t248782 = G.U_107; ({ const Value t248783[] = {Value((num(get(tr_95767, NM(1871), SITE(163558))) * num(bk_95769)))}; invoke(t248782, NM(141), SITE(163559), t248783, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(163560)), TX(4408), (truthy(({ const Value t248787[] = {get(G.S36_4984, NM(78), SITE(163564))}; call(G.oldBest_5007, undefined, t248787, uint32_t(1)); })) ? glue({TX(16370), ({ const Value t248785 = get(({ const Value t248784[] = {get(G.S36_4984, NM(78), SITE(163561))}; call(G.oldBest_5007, undefined, t248784, uint32_t(1)); }), NM(1919), SITE(163562)); ({ const Value t248786[] = {Value(2.0)}; invoke(t248785, NM(145), SITE(163563), t248786, uint32_t(1)); }); }), TX(16371)}) : TX(26)), TX(16372), ({ const Value t248788[] = {get(G.S36_4984, NM(395), SITE(163565)), call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.levelName_3525, undefined, t248788, uint32_t(2)); }), TX(4405), (truthy(b_95768) ? glue({({ const Value t248789 = get(b_95768, NM(1919), SITE(163566)); ({ const Value t248790[] = {Value(2.0)}; invoke(t248789, NM(145), SITE(163567), t248790, uint32_t(1)); }); }), TX(13397), ({ const Value t248791 = G.U_107; ({ const Value t248792[] = {get(b_95768, NM(1871), SITE(163568))}; invoke(t248791, NM(141), SITE(163569), t248792, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(163570))}) : TX(13365)), TX(13399), ({ const Value t248793 = G.U_107; ({ const Value t248794[] = {TX(2270), get(tr_95767, NM(2203), SITE(163571))}; invoke(t248793, NM(81), SITE(163572), t248794, uint32_t(2)); }); }), TX(13366)});
}
// function 157619
Value w18524(const Call& c) { (void)c;     Value e_95782 = c[0]; 
return glue({get(e_95782, NM(18), SITE(163667)), TX(2680), get(e_95782, NM(446), SITE(163668)), TX(183), get(e_95782, NM(368), SITE(163669))});
}
// function 157724
Value w18577(const Call& c) { Globals& G = *now_; (void)c;     Value k_95850 = c[0]; 
return Value(({ Value t249141 = element(get(G.S36_4984, NM(2221), SITE(163887)), k_95850); equal(t249141, element(G.CONTROLS_4982, k_95850)); }));
}
// car 158076
Value w18610(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4984, NM(78), SITE(164125));
}
// anim 158132
Value w18619(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4984, NM(1003), SITE(164140)), NM(2229), SITE(164141));
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w18, "draw.js:31 function"},
{(const void*)w47, "flow.js:11 function"},
{(const void*)w94, "germanykit.js:9 path"},
{(const void*)w235, "germanyland.js:115 function"},
{(const void*)w293, "road.js:138 function"},
{(const void*)f356, "road.js:170 blend3"}, {(const void*)w356, "road.js:170 blend3"},
{(const void*)f365, "road.js:183 made4"}, {(const void*)w365, "road.js:183 made4"},
{(const void*)f405, "roadfine.js:19 disc"},
{(const void*)f464, "lampmap.js:16 at11"},
{(const void*)w620, "fauna.js:199 function"},
{(const void*)w667, "wildkin.js:117 function"},
{(const void*)w775, "restplace.js:23 function"},
{(const void*)f914, "stationlocal.js:109 h4"},
{(const void*)w953, "stationlocal.js:125 function"},
{(const void*)g976, "stationlocal.js:139 function"}, {(const void*)w976, "stationlocal.js:139 function"},
{(const void*)w1286, "stationmoonrest.js:40 function"},
{(const void*)w1400, "stationway.js:37 touch"},
{(const void*)f1434, "africabeasts.js:103 limb6"},
{(const void*)w1447, "carlines.js:78 function"},
{(const void*)w1460, "carforms.js:393 function"},
{(const void*)w1532, "carart.js:1275 function"},
{(const void*)w1537, "carart.js:1289 function"},
{(const void*)f1558, "carart.js:1334 drawCar"}, {(const void*)w1558, "carart.js:1334 drawCar"},
{(const void*)w1684, "roadpaint.js:36 function"},
{(const void*)f1691, "roadpaint.js:46 e0"}, {(const void*)w1691, "roadpaint.js:46 e0"},
{(const void*)w1714, "roadpaint.js:66 function"},
{(const void*)f1750, "roadpaint.js:90 on13"}, {(const void*)w1750, "roadpaint.js:90 on13"},
{(const void*)w1912, "roadview.js:335 function"},
{(const void*)f1968, "roadview.js:422 done2"}, {(const void*)w1968, "roadview.js:422 done2"},
{(const void*)w2017, "roadview.js:554 function"},
{(const void*)w2077, "roadview.js:644 tone"},
{(const void*)f2158, "roadview.js:265 shoreFrom"},
{(const void*)f2209, "roadview.js:730 line8"},
{(const void*)f2241, "alpsland.js:68 full"},
{(const void*)w2295, "nevadaview.js:307 function"},
{(const void*)w2361, "nevadaland.js:127 function"},
{(const void*)w2420, "nevadacity.js:141 function"},
{(const void*)w2474, "africalittles.js:107 function"},
{(const void*)f2492, "africaview.js:106 water2"},
{(const void*)w2573, "asiaview.js:116 function"},
{(const void*)f2605, "asiaview.js:158 either3"},
{(const void*)f2693, "africaplaces.js:41 R3"},
{(const void*)f2832, "floridaplaces.js:126 at11"},
{(const void*)f2902, "mooncity.js:39 columns"},
{(const void*)f2922, "mooncity.js:66 t"},
{(const void*)f2934, "mooncity.js:95 seen2"}, {(const void*)w2934, "mooncity.js:95 seen2"},
{(const void*)w2980, "mooncity.js:128 function"},
{(const void*)f3016, "mooncity.js:177 t"},
{(const void*)f3064, "mooncity.js:231 one7"},
{(const void*)f3102, "moonsky.js:54 nebula"},
{(const void*)f3113, "moonsky.js:87 r"},
{(const void*)f3134, "moonlockview.js:93 strip4"},
{(const void*)w3173, "dreamview.js:18 function"},
{(const void*)f3299, "japantokyo.js:117 pencil_"}, {(const void*)w3299, "japantokyo.js:117 pencil_"},
{(const void*)w3311, "japantokyo.js:134 function"},
{(const void*)f3364, "japantokyo.js:203 r"},
{(const void*)w3386, "japantowns.js:16 function"},
{(const void*)f3412, "japansights.js:28 scramble"}, {(const void*)w3412, "japansights.js:28 scramble"},
{(const void*)f3480, "japancars.js:21 dress4"}, {(const void*)w3480, "japancars.js:21 dress4"},
{(const void*)f3515, "gallery.js:7 bank4"},
{(const void*)w3645, "form3.js:114 function"},
{(const void*)f3702, "houses.js:16 dl"},
{(const void*)f3737, "fans.js:11 limb6"},
{(const void*)f3788, "meet.js:26 hall2"},
{(const void*)w3956, "solid.js:71 function"},
{(const void*)w3966, "solid.js:74 wide"},
{(const void*)w3990, "solid.js:97 function"},
{(const void*)w3991, "solid.js:97 function"},
{(const void*)w4136, "sides.js:11 draw"},
{(const void*)w4140, "fork.js:13 P14"},
{(const void*)w4156, "shopwrecks.js:30 function"},
{(const void*)f4311, "builder.js:14 heard"},
{(const void*)f4324, "builder.js:18 hands"},
{(const void*)w4418, "career.js:329 function"},
{(const void*)w4506, "career.js:664 function"},
{(const void*)w4622, "shopyard.js:8 function"},
{(const void*)w4725, "shopunder.js:33 view"},
{(const void*)w4842, "shopdrive.js:36 function"},
{(const void*)w4869, "shophome.js:17 function"},
{(const void*)w4890, "shophome.js:56 function"},
{(const void*)w4954, "shopshed.js:119 shedV10"},
{(const void*)w5132, "shoppaint.js:35 function"},
{(const void*)f5191, "shopacts.js:71 drop"},
{(const void*)f5209, "shopacts.js:94 bottle"},
{(const void*)f5244, "shopacts.js:175 make5"},
{(const void*)w5459, "shim.js:2 getElementById"},
{(const void*)w5477, "report.js:17 function"},
{(const void*)w5559, "motion.js:41 event"},
{(const void*)w5562, "motion.js:72 both"},
{(const void*)w5583, "motion.js:142 glint"},
{(const void*)w5622, "draw.js:95 metric"},
{(const void*)w5672, "draw.js:190 push"},
{(const void*)f5703, "draw.js:249 X"},
{(const void*)w5733, "dials2.js:57 live"},
{(const void*)w5743, "dials2.js:87 back"},
{(const void*)w5767, "dials2.js:157 back"},
{(const void*)w5807, "dials2.js:260 back"},
{(const void*)w5811, "dials2.js:272 back"},
{(const void*)w5874, "dials2.js:416 live"},
{(const void*)w6034, "dials.js:334 Y"},
{(const void*)w6083, "dials.js:381 live"},
{(const void*)w6090, "dials.js:391 Y"},
{(const void*)w6101, "dials.js:401 back"},
{(const void*)w6109, "dials.js:412 live"},
{(const void*)w6182, "form.js:22 row"},
{(const void*)w6245, "germanyview.js:7 pane"},
{(const void*)w6256, "germanyview.js:73 hallig"},
{(const void*)w6304, "germanchurches.js:23 function"},
{(const void*)w6342, "germanydom.js:43 function"},
{(const void*)w6405, "alpsview.js:59 peakcable"},
{(const void*)f6489, "germanysights.js:6 side7"},
{(const void*)w6593, "germanyland.js:31 avenue"},
{(const void*)w6609, "germanyland.js:51 function"},
{(const void*)w6689, "germanylittles.js:18 kiosk"},
{(const void*)w6753, "europe.js:17 valley"},
{(const void*)w6892, "roadfast.js:77 function"},
{(const void*)w6930, "roadclose.js:76 do"},
{(const void*)f6991, "roadhand.js:51 ok2"},
{(const void*)w7113, "figure.js:63 harp"},
{(const void*)w7209, "fauna.js:119 function"},
{(const void*)w7332, "stationroom.js:24 function"},
{(const void*)w7379, "roadstop.js:114 function"},
{(const void*)g7549, "stationplays.js:105 function"}, {(const void*)w7549, "stationplays.js:105 function"},
{(const void*)w7550, "stationplays.js:106 function"},
{(const void*)g7572, "stationplays.js:117 function"}, {(const void*)w7572, "stationplays.js:117 function"},
{(const void*)w7606, "stationlife.js:47 still"},
{(const void*)w7632, "stationlife.js:92 prop"},
{(const void*)w7642, "stationlife.js:104 function"},
{(const void*)w7758, "stationlife.js:239 pen2"},
{(const void*)w7799, "stationlife.js:256 cone"},
{(const void*)w7830, "stationlife.js:260 grill"},
{(const void*)w7989, "carart.js:1331 lowOf"},
{(const void*)w8017, "roadage.js:45 holesOf"},
{(const void*)w8117, "roadpaint.js:13 tarCol"},
{(const void*)w8146, "cloudpaint.js:115 pour"},
{(const void*)w8336, "wild.js:149 swarm"},
{(const void*)w8359, "weatherview.js:63 function"},
{(const void*)w8497, "roadview.js:112 turning"},
{(const void*)w8591, "alpsvillage.js:7 snowy"},
{(const void*)f8652, "alpsland.js:17 mat5"}, {(const void*)w8652, "alpsland.js:17 mat5"},
{(const void*)w8713, "alpslittles.js:4 out3"},
{(const void*)w8787, "alps.js:65 dwarf"},
{(const void*)w8801, "nevadaview.js:8 near5"},
{(const void*)w8819, "nevadaview.js:26 low3"},
{(const void*)w8835, "nevadaview.js:39 paloverde"},
{(const void*)w8861, "nevadaview.js:181 headframe"},
{(const void*)w8921, "nevadaview.js:274 dogs"},
{(const void*)w9005, "nevadaland.js:98 function"},
{(const void*)w9036, "nevadaregions.js:6 dusk2"},
{(const void*)w9219, "nevadasights.js:157 feedlot"},
{(const void*)w9304, "nevadalittles.js:99 golfcart"},
{(const void*)w9311, "nevadalittles.js:106 boattrailer"},
{(const void*)w9392, "nevadacity.js:11 function"},
{(const void*)w9482, "africaplants.js:18 fever"},
{(const void*)w9505, "africaplants.js:32 marula"},
{(const void*)w9578, "africalittles.js:44 hyenas"},
{(const void*)w9611, "africalittles.js:68 goats"},
{(const void*)w9612, "africalittles.js:68 function"},
{(const void*)w9617, "africalittles.js:71 tyreman"},
{(const void*)w9659, "africaview.js:17 function"},
{(const void*)w9783, "africamarket.js:12 bananas"},
{(const void*)w9869, "asiaview.js:33 many3"},
{(const void*)w9891, "asiaview.js:53 banyan"},
{(const void*)w9959, "asiaview.js:301 function"},
{(const void*)w9974, "asiaview.js:327 buffaloking"},
{(const void*)w10021, "asiaplaces.js:14 toddy"},
{(const void*)w10098, "asiaplaces.js:214 function"},
{(const void*)w10245, "africaplaces.js:227 blanketriders"},
{(const void*)w10357, "asiabazaar.js:40 isTown"},
{(const void*)w10471, "floridaview.js:31 sawgrass"},
{(const void*)w10542, "floridaview.js:208 rocketpark"},
{(const void*)w10559, "floridaview.js:227 boards"},
{(const void*)w10613, "floridaview.js:284 cropduster"},
{(const void*)w10667, "floridaplaces.js:142 function"},
{(const void*)w10788, "floridaplaces.js:264 birdwatchers"},
{(const void*)w10825, "floridacity.js:10 each3"},
{(const void*)w10841, "floridacity.js:44 function"},
{(const void*)w10882, "florida.js:67 species"},
{(const void*)w10971, "moonstamp.js:29 green"},
{(const void*)f10985, "moonstamp.js:58 r"},
{(const void*)w10986, "moonstamp.js:60 sail"},
{(const void*)w11199, "moonlockview.js:20 vents"},
{(const void*)w11310, "dreamview.js:23 who"},
{(const void*)w11327, "dreamview.js:107 function"},
{(const void*)f11445, "japankit.js:91 X"},
{(const void*)w11592, "japanplaces.js:51 swanboats"},
{(const void*)w11594, "japanplaces.js:54 flowerfield"},
{(const void*)w11861, "stamps.js:5 sheet"},
{(const void*)w11914, "rails.js:18 closer"},
{(const void*)w11987, "close.js:16 function"},
{(const void*)w12049, "moon.js:54 add9"},
{(const void*)w12059, "moon.js:65 function"},
{(const void*)w12089, "moon.js:79 function"},
{(const void*)w12114, "moon.js:102 function"},
{(const void*)w12121, "moon.js:113 dome"},
{(const void*)w12220, "moon.js:155 o"},
{(const void*)w12232, "moon.js:163 free"},
{(const void*)w12281, "moon.js:228 function"},
{(const void*)w12288, "form3.js:9 span22"},
{(const void*)w12306, "form3.js:87 pieces2"},
{(const void*)w12337, "meet.js:1 feet"},
{(const void*)w12375, "loose.js:64 fly"},
{(const void*)w12470, "scene.js:102 function"},
{(const void*)w12494, "scene.js:128 o"},
{(const void*)w12557, "scene.js:205 W6"},
{(const void*)w12686, "traffic.js:38 pipe2"},
{(const void*)w12805, "traffic.js:280 nose"},
{(const void*)w12812, "traffic.js:288 lid"},
{(const void*)w13041, "traffic.js:669 first"},
{(const void*)w13200, "young.js:367 dash"},
{(const void*)w13215, "young.js:499 rear"},
{(const void*)w13246, "young.js:759 dash"},
{(const void*)f13409, "cars3.js:68 g"},
{(const void*)w13485, "cars2.js:309 bonnet"},
{(const void*)w13575, "hoods.js:83 draw"},
{(const void*)w13598, "fleet.js:5 function"},
{(const void*)w13683, "moonview.js:8 draw"},
{(const void*)w13834, "view.js:63 function"},
{(const void*)w14003, "room.js:30 g"},
{(const void*)f14078, "eight.js:76 tube7"},
{(const void*)w14125, "cab.js:4 blank2"},
{(const void*)w14188, "shopwrecks.js:1 packed"},
{(const void*)w14243, "shopthings.js:1 radio"},
{(const void*)w14338, "shopthings.js:121 function"},
{(const void*)w14351, "shopthings.js:134 function"},
{(const void*)w14376, "shopwrecks.js:66 aero"},
{(const void*)w14397, "shopwrecks.js:96 plan"},
{(const void*)w14403, "shopwrecks.js:99 function"},
{(const void*)w14503, "scene.js:312 exhale"},
{(const void*)w14508, "scene.js:332 crashStep"},
{(const void*)w14520, "scene.js:376 function"},
{(const void*)w14656, "ride.js:16 lost"},
{(const void*)w14663, "ride.js:25 draw"},
{(const void*)w14751, "garage.js:15 h"},
{(const void*)w14770, "garage.js:43 function"},
{(const void*)w14817, "crowd.js:44 set"},
{(const void*)w14857, "crowd.js:214 function"},
{(const void*)w14965, "surroundlife.js:54 function"},
{(const void*)w14967, "surroundlife.js:56 function"},
{(const void*)w14994, "surroundlife.js:85 function"},
{(const void*)w15005, "surroundlife.js:96 function"},
{(const void*)w15026, "surroundlife.js:118 function"},
{(const void*)w15140, "surroundlife.js:211 function"},
{(const void*)w15142, "surroundlife.js:212 function"},
{(const void*)w15166, "surround.js:55 function"},
{(const void*)w15180, "surround.js:69 function"},
{(const void*)w15239, "surround.js:132 function"},
{(const void*)w15353, "surround.js:263 do"},
{(const void*)w15357, "surround.js:278 drone"},
{(const void*)w15421, "station.js:130 stopMusic"},
{(const void*)w15438, "station.js:153 function"},
{(const void*)f15471, "station.js:218 n3"},
{(const void*)w15747, "tour.js:95 way"},
{(const void*)w15823, "pad.js:32 function"},
{(const void*)w15858, "rumble.js:41 function"},
{(const void*)w15924, "career.js:220 mixWear"},
{(const void*)w16123, "career.js:538 swap"},
{(const void*)w16392, "careerrun.js:66 fuel"},
{(const void*)w16429, "shopyard.js:4 css8"},
{(const void*)w16570, "shopollie.js:1 key"},
{(const void*)w16617, "shopollie.js:43 function"},
{(const void*)w16709, "shopollie.js:180 function"},
{(const void*)w16985, "shopshed.js:45 function"},
{(const void*)w17180, "shoplife.js:29 function"},
{(const void*)w17196, "shoplife.js:35 function"},
{(const void*)w17298, "shopsound.js:5 db4"},
{(const void*)w17369, "shop.js:47 cues"},
{(const void*)w17427, "shop.js:97 function"},
{(const void*)w17448, "shop.js:116 function"},
{(const void*)w17576, "shopbig.js:62 play"},
{(const void*)w17600, "shopfilm.js:44 next"},
{(const void*)w17672, "firstplaces.js:117 posts"},
{(const void*)w17710, "firstevening.js:7 function"},
{(const void*)w17744, "firstevening.js:75 function"},
{(const void*)w17762, "firstevening.js:126 function"},
{(const void*)w17781, "firstevening.js:160 spot"},
{(const void*)w17804, "firstevening.js:177 function"},
{(const void*)w17848, "tin.js:53 sheets"},
{(const void*)w17869, "tin.js:91 function"},
{(const void*)w17898, "lastweek.js:28 bake"},
{(const void*)w17926, "lastweek.js:79 function"},
{(const void*)w18109, "weekcard.js:168 function"},
{(const void*)w18243, "careerview.js:154 function"},
{(const void*)w18369, "main.js:85 function"},
{(const void*)w18457, "main.js:245 function"},
{(const void*)w18487, "main.js:287 function"},
{(const void*)w18497, "main.js:296 esc"},
{(const void*)w18506, "main.js:305 function"},
{(const void*)w18512, "main.js:307 race"},
{(const void*)w18524, "main.js:315 function"},
{(const void*)w18577, "main.js:350 function"},
{(const void*)w18610, "main.js:403 car"},
{(const void*)w18619, "main.js:412 anim"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
