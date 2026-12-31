#include "game.hpp"
// h4 10508
Value f80(double u_8154, double t0_8146, Value H6_8133, Value memo2_8139) { 
double q2_8155 = Jmin(1.2, (u_8154 / t0_8146));
return ((q2_8155 < 0.5) ? add(H6_8133, Value((((num(get(memo2_8139, NM(126), SITE(631))) - num(H6_8133)) * q2_8155) * 2.0))) : ({ Value t798 = get(memo2_8139, NM(126), SITE(632)); add(t798, Value((({ Value t797 = get(memo2_8139, NM(127), SITE(633)); (num(t797) - num(get(memo2_8139, NM(126), SITE(634)))); }) * ((q2_8155 * 2.0) - 1.0)))); }));
}
// fill 11047
Value w132(const Call& c) { (void)c; Value self = c.self;  const Value own9_8432 = c.fn->held_()[0]; Box* told5_8436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_8428 = c.fn->held_()[3]; const Value Y_8429 = c.fn->held_()[4]; const Value out10_8431 = c.fn->held_()[5]; Box* n3_8437 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_8532 = c[0]; Value r_8533 = c[1]; 
(void)({ const Value t1281 = get(own9_8432, NM(182), SITE(879)); ({ const Value t1282[] = {self, argumentsOf(c)}; invoke(t1281, NM(239), SITE(880), t1282, uint32_t(2)); }); });
if (truthy(({ const Value t1283 = q2_8532; !truthy(t1283) ? t1283 : Value(equal(Value(kindOf(q2_8532)), TX(114))); }))) {
return undefined;
}
if (truthy(told5_8436->v)) {
return undefined;
}
(void)(told5_8436->v = Value(true));
for (Walk t1284(subs_8434->v); t1284.next();) { Value l_8534 = t1284.now();
(void)f120(l_8534, self, X_8428, Y_8429, out10_8431, n3_8437);
}
return undefined;
}
// box10 21415
Value f496(double a0_10964, double b0_10965, double z0_10966, double a1_10967, double b1_10968, double z1_10969, Value pic4_10970, double a2_10971, Value put7_10939, Value uv_10946) { if (missing(a2_10971)) a2_10971 = 0.0; 
double X_10972 = ((a0_10964 + a1_10967) / 2.0); double Z6_10973 = ((z0_10966 + z1_10969) / 2.0); double s2_10974 = std::sin(a2_10971); double c2_10975 = std::cos(a2_10971);
(void)({ Value t5922 = element(pic4_10970, 0.0); Value t5923 = listed({f497(a0_10964, b0_10965, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b0_10965, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5922, t5923, f498(0.0, (-1.0), c2_10975, s2_10974), MISSING, MISSING, put7_10939, uv_10946); });
(void)({ Value t5924 = element(pic4_10970, 0.0); Value t5925 = listed({f497(a1_10967, b0_10965, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b0_10965, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5924, t5925, f498(0.0, 1.0, c2_10975, s2_10974), MISSING, MISSING, put7_10939, uv_10946); });
(void)({ Value t5926 = element(pic4_10970, 1.0); Value t5927 = listed({f497(a1_10967, b0_10965, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b0_10965, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5926, t5927, f498(1.0, 0.0, c2_10975, s2_10974), MISSING, MISSING, put7_10939, uv_10946); });
(void)({ Value t5928 = element(pic4_10970, 1.0); Value t5929 = listed({f497(a0_10964, b0_10965, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b0_10965, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5928, t5929, f498((-1.0), 0.0, c2_10975, s2_10974), MISSING, MISSING, put7_10939, uv_10946); });
(void)({ Value t5930 = element(pic4_10970, 2.0); Value t5931 = listed({f497(a0_10964, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z0_10966, X_10972, c2_10975, Z6_10973, s2_10974), f497(a1_10967, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974), f497(a0_10964, b1_10968, z1_10969, X_10972, c2_10975, Z6_10973, s2_10974)}); f495(t5930, t5931, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_10939, uv_10946); });
return undefined;
}
// function 25853
Value w572(const Call& c) { (void)c;     Value t_11698 = c[0]; 
return get(t_11698, NM(571), SITE(4567));
}
// windows 25885
Value f574(Value p_11710, Value q2_11711, Value spec2_11712, Value bare6_11713) { Globals& G = *now_; 
const Value t7178 = listOf(({ const Value t7176 = spec2_11712; ({ const Value t7177[] = {TX(333)}; invoke(t7176, NM(20), SITE(4570), t7177, uint32_t(1)); }); })); Value a2_11714 = element(t7178, 0.0); Value b_11715 = element(t7178, 1.0); const Value t7183 = listOf(({ const Value t7181 = ({ const Value t7179 = a2_11714; ({ const Value t7180[] = {TX(322)}; invoke(t7179, NM(20), SITE(4571), t7180, uint32_t(1)); }); }); ({ const Value t7182[] = {Value(function(w575, "", 1, {}, 2))}; invoke(t7181, NM(16), SITE(4572), t7182, uint32_t(1)); }); })); Value head6_11716 = element(t7183, 0.0); Value sp_11717 = tail(t7183, 1); const Value t7188 = listOf(({ const Value t7186 = ({ const Value t7184 = head6_11716; ({ const Value t7185[] = {regex(TX(323), "")}; invoke(t7184, NM(20), SITE(4573), t7185, uint32_t(1)); }); }); ({ const Value t7187[] = {global(NM(597), SITE(4574))}; invoke(t7186, NM(16), SITE(4575), t7187, uint32_t(1)); }); })); Value n3_11718 = element(t7188, 0.0); Value r0_11719 = element(t7188, 1.0); Value r12_11720 = element(t7188, 2.0); Value t7189 = element(t7188, 3.0); if (t7189.undef()) t7189 = Value(0.0); Value turn6_11721 = t7189; Value S37_11722 = ({ const Value t7190 = sp_11717; ({ const Value t7191[] = {Value(function(w576, "", 1, {}, 2))}; invoke(t7190, NM(16), SITE(4576), t7191, uint32_t(1)); }); }); Value L3_11723 = Value(array());
{ double i_11739 = 0.0;
for (; less(Value(i_11739), n3_11718, 0); (i_11739 = (i_11739 + 1.0))) {
for (Walk t7193(S37_11722); t7193.next();) { Value s2_11740 = t7193.now();
(void)({ const Value t7194 = L3_11723; ({ const Value t7195[] = {({ Obj* t7196 = object(2); copyInto(t7196, s2_11740); t7196->put(NM(153), Value(({ double t7199 = (({ Value t7198 = ({ double t7197 = i_11739; add(Value(t7197), get(s2_11740, NM(54), SITE(4577))); }); (num(t7198) * G.TAU12_942); }) / num(n3_11718)); (t7199 + ((num(turn6_11721) * G.TAU12_942) / 360.0)); }))); Value{t7196}; })}; invoke(t7194, NM(2), SITE(4578), t7195, uint32_t(1)); }); });
}
} }


(void)({ const Value t7200 = L3_11723; ({ const Value t7201[] = {Value(function(w581, "", 2, {L3_11723, r12_11720, p_11710, q2_11711, r0_11719}, 2))}; invoke(t7200, NM(21), SITE(4579), t7201, uint32_t(1)); }); });
if (truthy(bare6_11713)) {
return undefined;
}
(void)({ const Value t7202 = p_11710; ({ const Value t7203[] = {Value(0.11), Value(0.0)}; invoke(t7202, NM(187), SITE(4580), t7203, uint32_t(2)); }); });
(void)({ const Value t7204 = p_11710; ({ const Value t7205[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU12_942)}; invoke(t7204, NM(196), SITE(4581), t7205, uint32_t(5)); }); });
Value o_11728 = ({ const Value t7212 = ({ const Value t7210 = ({ const Value t7208 = ({ const Value t7207 = ({ const Value t7206 = b_11715; truthy(t7206) ? t7206 : TX(2); }); invoke(t7207, NM(611), SITE(4582), nullptr, uint32_t(0)); }); ({ const Value t7209[] = {regex(TX(323), "")}; invoke(t7208, NM(20), SITE(4583), t7209, uint32_t(1)); }); }); ({ const Value t7211[] = {global(NM(531), SITE(4584))}; invoke(t7210, NM(53), SITE(4585), t7211, uint32_t(1)); }); }); ({ const Value t7213[] = {global(NM(597), SITE(4586))}; invoke(t7212, NM(16), SITE(4587), t7213, uint32_t(1)); }); });
{ double i_11791 = 0.0;
for (; ({ double t7215 = i_11791; less(Value(t7215), lengthOf(o_11728, SITE(4588)), 0); }); (void)(i_11791 = (i_11791 + 3.0))) {
{ double j_11792 = 0.0;
for (; ({ double t7217 = j_11792; less(Value(t7217), element(o_11728, i_11791), 0); }); (j_11792 = (j_11792 + 1.0))) {
{
double t_11793 = ({ double t7220 = ({ double t7219 = ({ double t7218 = (j_11792 + 0.5); (t7218 * G.TAU12_942); }); (t7219 / num(element(o_11728, i_11791))); }); (t7220 + ((num(turn6_11721) * G.TAU12_942) / 360.0)); }); double x_11794 = (num(element(o_11728, (i_11791 + 1.0))) * std::cos(t_11793)); double y_11795 = (num(element(o_11728, (i_11791 + 1.0))) * std::sin(t_11793));
(void)({ const Value t7221 = p_11710; ({ const Value t7222[] = {add(Value(x_11794), element(o_11728, (i_11791 + 2.0))), Value(y_11795)}; invoke(t7221, NM(187), SITE(4589), t7222, uint32_t(2)); }); });
(void)({ const Value t7223 = p_11710; ({ const Value t7224[] = {Value(x_11794), Value(y_11795), element(o_11728, (i_11791 + 2.0)), Value(0.0), Value(G.TAU12_942)}; invoke(t7223, NM(196), SITE(4590), t7224, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// f3 25993
Value f598(Value r_11868, Value w_11869, double c2_11865, double s2_11866) { 
return listed({Value(({ double t7503 = (num(r_11868) * c2_11865); (t7503 - (num(w_11869) * s2_11866)); })), Value(({ double t7504 = (num(r_11868) * s2_11866); (t7504 + (num(w_11869) * c2_11865)); }))});
}
// function 27541
Value w688(const Call& c) { (void)c;     Value t_12394 = c[0]; 
return ({ const Value t9319[] = {element(({ const Value t9320 = t_12394; ({ const Value t9321[] = {TX(1)}; invoke(t9320, NM(20), SITE(6139), t9321, uint32_t(1)); }); }), 1.0)}; call(global(NM(259), SITE(6138)), undefined, t9319, uint32_t(1)); });
}
// r 28523
double f723(double q2_12730, double t_12728) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_12728 + q2_12730) * G.TAU14_1022))), 2.0);
}
// at15 34615
Value f903(double t_13586, Value l_13579) { 
double u_13587 = (1.0 - t_13586);
if (equal(lengthOf(l_13579, SITE(8423)), Value(3.0))) {
return listed({Value(({ double t12775 = ({ double t12774 = ((u_13587 * u_13587) * num(element(element(l_13579, 0.0), 0.0))); (t12774 + (((2.0 * u_13587) * t_13586) * num(element(element(l_13579, 1.0), 0.0)))); }); (t12775 + ((t_13586 * t_13586) * num(element(element(l_13579, 2.0), 0.0)))); })), Value(({ double t12777 = ({ double t12776 = ((u_13587 * u_13587) * num(element(element(l_13579, 0.0), 1.0))); (t12776 + (((2.0 * u_13587) * t_13586) * num(element(element(l_13579, 1.0), 1.0)))); }); (t12777 + ((t_13586 * t_13586) * num(element(element(l_13579, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t12780 = ({ double t12779 = ({ double t12778 = (((u_13587 * u_13587) * u_13587) * num(element(element(l_13579, 0.0), 0.0))); (t12778 + ((((3.0 * u_13587) * u_13587) * t_13586) * num(element(element(l_13579, 1.0), 0.0)))); }); (t12779 + ((((3.0 * u_13587) * t_13586) * t_13586) * num(element(element(l_13579, 2.0), 0.0)))); }); (t12780 + (((t_13586 * t_13586) * t_13586) * num(element(element(l_13579, 3.0), 0.0)))); })), Value(({ double t12783 = ({ double t12782 = ({ double t12781 = (((u_13587 * u_13587) * u_13587) * num(element(element(l_13579, 0.0), 1.0))); (t12781 + ((((3.0 * u_13587) * u_13587) * t_13586) * num(element(element(l_13579, 1.0), 1.0)))); }); (t12782 + ((((3.0 * u_13587) * t_13586) * t_13586) * num(element(element(l_13579, 2.0), 1.0)))); }); (t12783 + (((t_13586 * t_13586) * t_13586) * num(element(element(l_13579, 3.0), 1.0)))); }))});
}
// function 36998
Value w978(const Call& c) { (void)c;     Value l_14253 = c[0]; 
return element(l_14253, 1.0);
}
// function 37569
Value w993(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14380 = c.fn->held_()[0]; const Value side7_14391 = c.fn->held_()[1];  Value X_14393 = c[0]; 
return Value((({ double t15873 = ((num(X_14393) - num(get(i_14380, NM(78), SITE(10355)))) * num(side7_14391)); less(Value(t15873), add(get(G.STOP_813, NM(534), SITE(10356)), Value(2.0)), 1); }) && ({ Value t15875 = ({ const Value t15874[] = {Value((num(X_14393) - num(get(i_14380, NM(78), SITE(10357)))))}; call(G.abs4_1340, undefined, t15874, uint32_t(1)); }); less(t15875, add(get(G.STOP_813, NM(131), SITE(10358)), Value(30.0)), 0); })));
}
// function 39789
Value w1127(const Call& c) { (void)c;   const Value K_15093 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value r_15107 = c.fn->held_()[2];  Value B13_15157 = c[0]; 
return f1151(K_15093, B13_15157, P15_15106, r_15107);
}
// restCard 39805
Value f1135(Value K_15176, Value i_15177, Value level2_15178) { Globals& G = *now_; 
const Value t17673 = K_15176; needObject(t17673); Value c2_15179 = get(t17673, NM(160), SITE(11536)); Value world_15180 = get(t17673, NM(150), SITE(11537)); Value css12_15181 = get(t17673, NM(263), SITE(11538)); Value mixc17_15182 = get(t17673, NM(264), SITE(11539)); Value L3_15183 = get(t17673, NM(192), SITE(11540)); Value line9_15184 = get(t17673, NM(49), SITE(11541)); Value ink2_15185 = ({ const Value t17674[] = {({ const Value t17675[] = {line9_15184, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15182, undefined, t17675, uint32_t(3)); }), Value(0.9)}; call(css12_15181, undefined, t17674, uint32_t(2)); }); Value look7_15186 = ({ Obj* t17676 = object(3); copyInto(t17676, ({ const Value t17677[] = {world_15180, i_15177}; call(G.lookOf3_1457, undefined, t17677, uint32_t(2)); })); t17676->put(NM(273), get(K_15176, NM(358), SITE(11542))); t17676->put(NM(1036), ({ const Value t17678[] = {get(L3_15183, NM(79), SITE(11543)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17679 = (0.2 + (0.16 * num(get(L3_15183, NM(351), SITE(11544))))); (t17679 + (0.64 * num(get(L3_15183, NM(293), SITE(11545))))); }))}; call(mixc17_15182, undefined, t17678, uint32_t(3)); })); Value{t17676}; }); Value n3_15187 = get(L3_15183, NM(224), SITE(11546));
(void)({ const Value t17680 = c2_15179; invoke(t17680, NM(35), SITE(11547), nullptr, uint32_t(0)); });
(void)({ const Value t17682 = ({ const Value t17681 = get(look7_15186, NM(473), SITE(11548)); truthy(t17681) ? t17681 : G.house_6607; }); ({ const Value t17683[] = {K_15176, ({ const Value t17684 = f1065(K_15176, i_15177, ink2_15185, level2_15178); ({ const Value t17685[] = {get(G.WC_1448, NM(139), SITE(11549))}; call(t17684, undefined, t17685, uint32_t(1)); }); }), look7_15186, ({ const Value t17686[] = {K_15176}; call(G.paintOf2_1460, undefined, t17686, uint32_t(1)); }), Value(function(w1136, "", 0, {css12_15181, n3_15187}, 2)), i_15177, G.WC_1448}; call(t17682, undefined, t17683, uint32_t(7)); }); });
(void)({ const Value t17687 = c2_15179; invoke(t17687, NM(40), SITE(11550), nullptr, uint32_t(0)); });
return undefined;
}
// function 40515
Value w1206(const Call& c) { (void)c;     Value S38_15438 = c[0]; 
return ({ Obj* t18846 = object(9); copyInto(t18846, ({ const Value t18847 = S38_15438; ({ const Value t18848[] = {TX(996)}; invoke(t18847, NM(696), SITE(12194), t18848, uint32_t(1)); }); })); t18846->put(NM(104), Value(9.0)); t18846->put(NM(105), TX(1302)); t18846->put(NM(92), TX(1303)); t18846->put(NM(98), TX(1303)); t18846->put(NM(813), TX(1304)); t18846->put(NM(824), Value(1.0)); t18846->put(NM(101), Value(0.0)); t18846->put(NM(94), Value(0.0)); Value{t18846}; });
}
// function 40987
Value w1288(const Call& c) { (void)c;   const Value S37_15594 = c.fn->held_()[0];  Value c2_15602 = c[0]; 
return Value(({ const double t19831 = (truthy(({ const Value t19829 = S37_15594; ({ const Value t19830[] = {Value(0.7)}; invoke(t19829, NM(254), SITE(12888), t19830, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_15602, NM(916), Value(t19831), SITE(12889)); t19831; }));
}
// n 41157
Value w1315(const Call& c) { (void)c;     Value S37_15658 = c[0]; 
return ({ const Value t20177 = S37_15658; ({ const Value t20178[] = {Value(3.0), Value(4.0)}; invoke(t20177, NM(1063), SITE(13146), t20178, uint32_t(2)); }); });
}
// function 41289
static Sleeper g1340(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15711 = c[0]; 
Value l_15712 = ({ const Value t20534 = ({ const Value t20530 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20531[] = {Value(0.0), ({ const Value t20532 = S37_15711; ({ const Value t20533[] = {Value(2.0), Value(3.0)}; invoke(t20532, NM(1063), SITE(13359), t20533, uint32_t(2)); }); })}; invoke(t20530, NM(232), SITE(13360), t20531, uint32_t(2)); }); }); ({ const Value t20535[] = {Value(function(w1341, "", 0, {S37_15711}, 2))}; invoke(t20534, NM(16), SITE(13361), t20535, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20536 = S37_15711; ({ Arr* t20537 = array(1); spread(t20537, ({ const Value t20538 = l_15712; ({ const Value t20539[] = {Value(function(w1342, "", 2, {S37_15711}, 2))}; invoke(t20538, NM(16), SITE(13362), t20539, uint32_t(1)); }); })); const Value t20537r = invoke(t20536, NM(300), SITE(13363), t20537->a, uint32_t(t20537->n)); keep(t20537); t20537r; }); })});
(void)({ const double t20540 = (-1.0); set(element(l_15712, 0.0), NM(145), Value(t20540), SITE(13364)); t20540; });
(void)({ const Value t20541 = S37_15711; ({ const Value t20542[] = {TX(1386), Value((-21.0)), element(l_15712, 0.0), Value(0.7)}; invoke(t20541, NM(1048), SITE(13365), t20542, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20543 = S37_15711; ({ Arr* t20544 = array(1); spread(t20544, ({ const Value t20545 = l_15712; ({ const Value t20546[] = {Value(function(w1343, "", 2, {S37_15711}, 2))}; invoke(t20545, NM(16), SITE(13366), t20546, uint32_t(1)); }); })); const Value t20544r = invoke(t20543, NM(300), SITE(13367), t20544->a, uint32_t(t20544->n)); keep(t20544); t20544r; }); })});
(void)({ const Value t20547 = S37_15711; ({ const Value t20548[] = {TX(1366), Value((-23.0)), element(l_15712, 0.0), Value(0.5)}; invoke(t20547, NM(1048), SITE(13368), t20548, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20549 = S37_15711; ({ Arr* t20550 = array(1); spread(t20550, ({ const Value t20551 = l_15712; ({ const Value t20552[] = {Value(function(w1344, "", 1, {}, 2))}; invoke(t20551, NM(16), SITE(13369), t20552, uint32_t(1)); }); })); const Value t20550r = invoke(t20549, NM(300), SITE(13370), t20550->a, uint32_t(t20550->n)); keep(t20550); t20550r; }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41530
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15792 = c[0]; 
Value o_15793 = ({ const Value t21099 = S37_15792; ({ const Value t21100[] = {TX(1008), TX(13)}; invoke(t21099, NM(1064), SITE(13702), t21100, uint32_t(2)); }); }); Value d_15794 = ({ const Value t21101 = S37_15792; ({ const Value t21102[] = {({ const Value t21103[] = {S37_15792}; call(G.breed_1496, undefined, t21103, uint32_t(1)); }), o_15793, made(SHAPE(232), {Value(false)})}; invoke(t21101, NM(1065), SITE(13703), t21102, uint32_t(3)); }); });
(void)({ const bool t21104 = true; set(d_15794, NM(499), Value(t21104), SITE(13704)); t21104; });
(void)({ const bool t21105 = true; set(d_15794, NM(1067), Value(t21105), SITE(13705)); t21105; });
(void)({ const Value t21106 = add(get(o_15793, NM(7), SITE(13706)), Value(5.0)); set(d_15794, NM(7), t21106, SITE(13707)); t21106; });
(void)({ const double t21107 = 1.0; set(d_15794, NM(145), Value(t21107), SITE(13708)); t21107; });
(void)({ const Value t21108 = TX(800); set(o_15793, NM(487), t21108, SITE(13709)); t21108; });
(void)({ const Value t21109 = S37_15792; ({ const Value t21110[] = {TX(1384), Value((-12.0)), o_15793}; invoke(t21109, NM(1048), SITE(13710), t21110, uint32_t(3)); }); });
{ Box* i_15795 = box(Value(0.0));
for (bool t21111 = false;; t21111 = true) { if (t21111) { i_15795 = box(i_15795->v); (i_15795->v = Value((num(i_15795->v) + 1.0)));
 } if (!less(i_15795->v, Value(4.0), 0)) break;
{
Value x_15796 = ({ Value t21115 = ({ Value t21112 = get(S37_15792, NM(7), SITE(13711)); add(t21112, Value((truthy(double(i32(num(i_15795->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t21115, ({ const Value t21113 = S37_15792; ({ const Value t21114[] = {Value((-1.0)), Value(1.0)}; invoke(t21113, NM(146), SITE(13712), t21114, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21116 = S37_15792; ({ const Value t21117[] = {({ const Value t21118 = d_15794; ({ const Value t21119[] = {x_15796, Value((num(get(S37_15792, NM(139), SITE(13713))) - 0.1)), made(SHAPE(229), {Value(4.6)})}; invoke(t21118, NM(1062), SITE(13714), t21119, uint32_t(3)); }); }), ({ const Value t21120 = Value(function(w1381, "", 0, {S37_15792, o_15793, x_15796, Value(reinterpret_cast<uint64_t>(i_15795), 0)}, 0)); call(t21120, undefined, nullptr, uint32_t(0)); })}; invoke(t21116, NM(300), SITE(13715), t21117, uint32_t(2)); }); })});
(void)({ const Value t21121[] = {S37_15792, d_15794}; call(G.bark_1497, undefined, t21121, uint32_t(2)); });
(void)(co_await Each{({ const Value t21122 = o_15793; ({ const Value t21123[] = {TX(1372), Value(1.4)}; invoke(t21122, NM(1066), SITE(13716), t21123, uint32_t(2)); }); })});
}
} }
(void)({ const double t21124 = 0.0; set(o_15793, NM(487), Value(t21124), SITE(13717)); t21124; });
(void)(co_await Each{({ const Value t21125 = o_15793; ({ const Value t21126[] = {TX(1086), Value(2.0)}; invoke(t21125, NM(1066), SITE(13718), t21126, uint32_t(2)); }); })});
(void)({ const double t21128 = (({ Value t21127 = get(d_15794, NM(7), SITE(13719)); less(t21127, get(o_15793, NM(7), SITE(13720)), 1); }) ? 1.0 : (-1.0)); set(o_15793, NM(145), Value(t21128), SITE(13721)); t21128; });
(void)(co_await Each{({ const Value t21129 = o_15793; ({ const Value t21130[] = {TX(1112), Value(2.0), made(SHAPE(140), {TX(1000)})}; invoke(t21129, NM(1066), SITE(13722), t21130, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21131 = d_15794; ({ const Value t21132[] = {({ Value t21133 = get(o_15793, NM(7), SITE(13723)); add(t21133, Value((num(get(o_15793, NM(145), SITE(13724))) * 0.6))); }), Value((num(get(S37_15792, NM(139), SITE(13725))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t21131, NM(1062), SITE(13726), t21132, uint32_t(3)); }); })});
(void)({ const double t21134 = 0.3; set(d_15794, NM(916), Value(t21134), SITE(13727)); t21134; });
(void)(co_await Each{({ const Value t21135 = o_15793; ({ const Value t21136[] = {TX(1112), Value(3.0)}; invoke(t21135, NM(1066), SITE(13728), t21136, uint32_t(2)); }); })});
(void)({ const double t21137 = 0.0; set(d_15794, NM(916), Value(t21137), SITE(13729)); t21137; });
(void)({ const bool t21139 = ({ const bool t21138 = false; set(d_15794, NM(1067), Value(t21138), SITE(13730)); t21138; }); set(d_15794, NM(499), Value(t21139), SITE(13731)); t21139; });
(void)({ const bool t21140 = true; set(d_15794, NM(1069), Value(t21140), SITE(13732)); t21140; });
(void)(co_await Each{({ const Value t21141 = o_15793; invoke(t21141, NM(581), SITE(13733), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41559
static Sleeper g1382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15797 = c[0]; 
Value c2_15798 = TX(1454); Value a2_15799 = ({ const Value t21146 = S37_15797; ({ const Value t21147[] = {made(SHAPE(280), {c2_15798, c2_15798, c2_15798, c2_15798, Value(2.0), c2_15798, c2_15798, TX(996)}), TX(13)}; invoke(t21146, NM(1064), SITE(13737), t21147, uint32_t(2)); }); }); Value h4_15800 = ({ const Value t21148 = S37_15797; ({ const Value t21149[] = {TX(259), add(get(S37_15797, NM(7), SITE(13738)), Value(0.8)), Value((num(get(S37_15797, NM(139), SITE(13739))) - 0.06))}; invoke(t21148, NM(684), SITE(13740), t21149, uint32_t(3)); }); }); Value b_15801 = ({ const Value t21150 = S37_15797; ({ const Value t21151[] = {TX(60), get(S37_15797, NM(7), SITE(13741)), add(get(S37_15797, NM(139), SITE(13742)), Value(0.02))}; invoke(t21150, NM(684), SITE(13743), t21151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21152 = a2_15799; ({ const Value t21153[] = {get(S37_15797, NM(7), SITE(13744)), get(S37_15797, NM(139), SITE(13745))}; invoke(t21152, NM(1062), SITE(13746), t21153, uint32_t(2)); }); })});
(void)({ const double t21154 = 0.32; set(a2_15799, NM(664), Value(t21154), SITE(13747)); t21154; });
(void)({ const Value t21156 = ({ const Value t21155 = TX(1252); set(a2_15799, NM(144), t21155, SITE(13748)); t21155; }); set(a2_15799, NM(487), t21156, SITE(13749)); t21156; });
{ double i_15802 = 0.0;
for (; (i_15802 < 3.0); (i_15802 = (i_15802 + 1.0))) {
{
Value q2_15803 = ({ const Value t21158 = S37_15797; ({ const Value t21159[] = {TX(1008), ({ const Value t21160 = S37_15797; ({ const Value t21161[] = {TX(13), TX(9)}; invoke(t21160, NM(1063), SITE(13750), t21161, uint32_t(2)); }); })}; invoke(t21158, NM(1064), SITE(13751), t21159, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21162 = q2_15803; ({ const Value t21163[] = {add(get(S37_15797, NM(7), SITE(13752)), Value(1.3)), get(S37_15797, NM(139), SITE(13753))}; invoke(t21162, NM(1062), SITE(13754), t21163, uint32_t(2)); }); })});
(void)({ const double t21164 = (-1.0); set(q2_15803, NM(145), Value(t21164), SITE(13755)); t21164; });
(void)(co_await Each{({ const Value t21165 = q2_15803; ({ const Value t21166[] = {TX(1086), Value(3.0)}; invoke(t21165, NM(1066), SITE(13756), t21166, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21167 = q2_15803; ({ const Value t21168[] = {TX(212), Value(1.0)}; invoke(t21167, NM(1066), SITE(13757), t21168, uint32_t(2)); }); })});
(void)({ const Value t21169 = S37_15797; ({ const Value t21170[] = {TX(1283), Value((-22.0)), q2_15803}; invoke(t21169, NM(1048), SITE(13758), t21170, uint32_t(3)); }); });
(void)({ const Value t21172 = ({ const Value t21171 = TX(1241); set(a2_15799, NM(487), t21171, SITE(13759)); t21171; }); set(a2_15799, NM(144), t21172, SITE(13760)); t21172; });
if (truthy(({ const Value t21173 = S37_15797; ({ const Value t21174[] = {Value(0.5)}; invoke(t21173, NM(254), SITE(13761), t21174, uint32_t(1)); }); }))) {
{
(void)({ const Value t21175 = S37_15797; ({ const Value t21176[] = {TX(1318), Value((-16.0)), q2_15803}; invoke(t21175, NM(1048), SITE(13762), t21176, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21177 = q2_15803; ({ const Value t21178[] = {TX(1259), Value(1.6)}; invoke(t21177, NM(1066), SITE(13763), t21178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21179 = q2_15803; ({ const Value t21180[] = {TX(1056), Value(1.8)}; invoke(t21179, NM(1066), SITE(13764), t21180, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21181 = S37_15797; ({ const Value t21182[] = {Value(2.4)}; invoke(t21181, NM(1001), SITE(13765), t21182, uint32_t(1)); }); })});
}
(void)({ const Value t21186 = ({ const Value t21185 = ({ const Value t21183 = S37_15797; ({ const Value t21184[] = {TX(1252), TX(800), TX(1291)}; invoke(t21183, NM(1063), SITE(13766), t21184, uint32_t(3)); }); }); set(a2_15799, NM(487), t21185, SITE(13767)); t21185; }); set(a2_15799, NM(144), t21186, SITE(13768)); t21186; });
(void)({ const Value t21187 = S37_15797; ({ const Value t21188[] = {({ const Value t21189 = q2_15803; invoke(t21189, NM(581), SITE(13769), nullptr, uint32_t(0)); })}; invoke(t21187, NM(343), SITE(13770), t21188, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21190 = S37_15797; ({ const Value t21191[] = {({ const Value t21192 = S37_15797; ({ const Value t21193[] = {Value(2.0), Value(5.0)}; invoke(t21192, NM(146), SITE(13771), t21193, uint32_t(2)); }); })}; invoke(t21190, NM(1001), SITE(13772), t21191, uint32_t(1)); }); })});
}
} }
(void)({ const double t21194 = 0.0; set(a2_15799, NM(487), Value(t21194), SITE(13773)); t21194; });
(void)({ const double t21195 = 0.0; set(a2_15799, NM(664), Value(t21195), SITE(13774)); t21195; });
(void)({ const bool t21197 = ({ const bool t21196 = true; set(h4_15800, NM(1070), Value(t21196), SITE(13775)); t21196; }); set(b_15801, NM(1070), Value(t21197), SITE(13776)); t21197; });
(void)(co_await Each{({ const Value t21198 = a2_15799; ({ const Value t21199[] = {TX(1385), Value(3.0)}; invoke(t21198, NM(1066), SITE(13777), t21199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21200 = a2_15799; ({ const Value t21201[] = {Value((-1.0))}; invoke(t21200, NM(581), SITE(13778), t21201, uint32_t(1)); }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43694
Value w1626(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16438 = c[0]; 
return ({ const Value t25655 = a2_16438; ({ const Value t25656[] = {Value((-1.0)), G.slow2_1487}; invoke(t25655, NM(581), SITE(16734), t25656, uint32_t(2)); }); });
}
// function 48398
Value w1774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_16974 = c.fn->held_()[0]; const Value C6_16983 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2]; const Value o_16979 = c.fn->held_()[3];   
(void)({ const Value t28231 = c2_16974; invoke(t28231, NM(35), SITE(18649), nullptr, uint32_t(0)); });
(void)({ const Value t28232 = c2_16974; invoke(t28232, NM(180), SITE(18650), nullptr, uint32_t(0)); });
(void)({ const Value t28233 = get(C6_16983, NM(305), SITE(18651)); set(c2_16974, NM(179), t28233, SITE(18652)); t28233; });
double L3_17085 = ({ Value t28234 = get(q2_16980, NM(580), SITE(18653)); (num(t28234) - num(element(get(q2_16980, NM(254), SITE(18654)), 1.0))); }); Value e_17086 = ({ const bool t28235 = less(get(o_16979, NM(916), SITE(18655)), Value(0.5), 1); !t28235 ? Value(t28235) : get(q2_16980, NM(370), SITE(18656)); }); const Value t28236 = listOf((truthy(e_17086) ? listed({Value(0.32), Value(((-num(element(get(q2_16980, NM(254), SITE(18657)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_16980, NM(370), SITE(18658))) ? 0.14 : 0.16)), Value((truthy(get(q2_16980, NM(370), SITE(18659))) ? (L3_17085 * 0.88) : (L3_17085 * 0.96)))}))); Value hx7_17087 = element(t28236, 0.0); Value hy2_17088 = element(t28236, 1.0);
(void)({ const Value t28237 = get(C6_16983, NM(305), SITE(18660)); set(c2_16974, NM(27), t28237, SITE(18661)); t28237; });
(void)({ const Value t28238 = c2_16974; ({ const Value t28239[] = {add(hx7_17087, Value(0.04)), hy2_17088, Value((truthy(get(q2_16980, NM(370), SITE(18662))) ? 0.07 : 0.1)), Value((truthy(get(q2_16980, NM(370), SITE(18663))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_1564)}; invoke(t28238, NM(181), SITE(18664), t28239, uint32_t(7)); }); });
(void)({ const Value t28240 = c2_16974; invoke(t28240, NM(182), SITE(18665), nullptr, uint32_t(0)); });
(void)({ const Value t28241 = c2_16974; invoke(t28241, NM(180), SITE(18666), nullptr, uint32_t(0)); });
if (truthy(get(q2_16980, NM(370), SITE(18667)))) {
{
(void)({ const Value t28242 = c2_16974; ({ const Value t28243[] = {add(hx7_17087, Value(0.08)), add(hy2_17088, Value(0.03))}; invoke(t28242, NM(187), SITE(18668), t28243, uint32_t(2)); }); });
(void)({ const Value t28244 = c2_16974; ({ const Value t28245[] = {add(hx7_17087, Value(0.2)), Value((num(hy2_17088) - 0.06))}; invoke(t28244, NM(186), SITE(18669), t28245, uint32_t(2)); }); });
(void)({ const Value t28246 = c2_16974; ({ const Value t28247[] = {add(hx7_17087, Value(0.08)), Value((num(hy2_17088) - 0.04))}; invoke(t28246, NM(186), SITE(18670), t28247, uint32_t(2)); }); });
(void)({ const Value t28248 = get(C6_16983, NM(248), SITE(18671)); set(c2_16974, NM(27), t28248, SITE(18672)); t28248; });
}
} else {
{
(void)({ const Value t28249 = c2_16974; ({ const Value t28250[] = {add(hx7_17087, Value(0.1)), add(hy2_17088, Value(0.03))}; invoke(t28249, NM(187), SITE(18673), t28250, uint32_t(2)); }); });
(void)({ const Value t28251 = c2_16974; ({ const Value t28252[] = {add(hx7_17087, Value(0.27)), Value((num(hy2_17088) - 0.01))}; invoke(t28251, NM(186), SITE(18674), t28252, uint32_t(2)); }); });
(void)({ const Value t28253 = c2_16974; ({ const Value t28254[] = {add(hx7_17087, Value(0.1)), Value((num(hy2_17088) - 0.05))}; invoke(t28253, NM(186), SITE(18675), t28254, uint32_t(2)); }); });
(void)({ const Value t28255 = get(C6_16983, NM(1147), SITE(18676)); set(c2_16974, NM(27), t28255, SITE(18677)); t28255; });
}
}
(void)({ const Value t28256 = c2_16974; invoke(t28256, NM(182), SITE(18678), nullptr, uint32_t(0)); });
(void)({ const Value t28257 = c2_16974; invoke(t28257, NM(40), SITE(18679), nullptr, uint32_t(0)); });
return undefined;
}
// function 49920
Value w1799(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_17421 = c.fn->held_()[0]; const Value cx_17426 = c.fn->held_()[1]; const double ar_17437 = num(c.fn->held_()[2]); const double al_17436 = num(c.fn->held_()[3]); const Value ice_17434 = c.fn->held_()[4]; const Value s1_17432 = c.fn->held_()[5]; const Value s2_17433 = c.fn->held_()[6]; const Value k_17428 = c.fn->held_()[7]; const Value gone2_17435 = c.fn->held_()[8]; const Value ph_17424 = c.fn->held_()[9]; const Value wa_17427 = c.fn->held_()[10]; const Value top0_17438 = c.fn->held_()[11]; const double dome3_17439 = num(c.fn->held_()[12]); const Value thin2_17441 = c.fn->held_()[13]; const Value droop_17440 = c.fn->held_()[14]; const Value foot8_17429 = c.fn->held_()[15]; const double rain2_17442 = num(c.fn->held_()[16]); const double rx_17443 = num(c.fn->held_()[17]); const double rw_17444 = num(c.fn->held_()[18]);  Value X_17445 = c[0]; Value Y_17446 = c[1]; Value o_17447 = c[2]; 
(void)({ const Value t28911[] = {X_17445, Y_17446, o_17447}; call(body3_17421, undefined, t28911, uint32_t(3)); });
Value a2_17448 = G.A_1634; Value h4_17449 = G.H2_1635; Value q2_17450 = G.O_1636; Value v__17451 = G.F__1637;
double d_17452 = (num(X_17445) - num(cx_17426)); double D10_17453 = std::sqrt(((d_17452 * d_17452) + 0.0025)); double lee_17454 = (0.5 - (0.5 * std::tanh((d_17452 / 0.07)))); Value reach8_17455 = ({ const Value t28912[] = {Value(ar_17437), Value(al_17436), Value(lee_17454)}; call(G.mix3_257, undefined, t28912, uint32_t(3)); }); double side7_17456 = (D10_17453 / num(reach8_17455)); double soft9_17457 = (num(({ const Value t28913[] = {Y_17446, Value(0.46), Value(0.8)}; call(G.ease_259, undefined, t28913, uint32_t(3)); })) * num(ice_17434));
if (((soft9_17457 > 0.0) && less(a2_17448, Value(0.0), 1))) {
{
Value v_17458 = ({ const Value t28914[] = {({ Value t28916 = add(Value((num(X_17445) * 1.5)), s1_17432); add(t28916, Value((0.1 * num(({ const Value t28915[] = {Value((num(X_17445) * 3.0)), Value((num(Y_17446) * 2.0))}; call(G.fb_1632, undefined, t28915, uint32_t(2)); }))))); }), add(Value((num(Y_17446) * 0.42)), s2_17433)}; call(G.fb_1632, undefined, t28914, uint32_t(2)); });
(void)(h4_17449 = ({ const Value t28917[] = {h4_17449, Value(({ double t28918 = ((0.5 * num(h4_17449)) + 0.1); (t28918 + (0.05 * num(v_17458))); })), Value((0.8 * soft9_17457))}; call(G.mix3_257, undefined, t28917, uint32_t(3)); }));
(void)(q2_17450 = ({ const Value t28919[] = {q2_17450, Value((0.1 + (0.22 * num(({ const Value t28920[] = {Value((0.4 - num(v_17458)))}; call(G.clamp4_256, undefined, t28920, uint32_t(1)); }))))), Value((0.55 * soft9_17457))}; call(G.mix3_257, undefined, t28919, uint32_t(3)); }));
(void)(a2_17448 = Value(({ Value t28922 = a2_17448; (num(t28922) * (1.0 - ((0.25 * soft9_17457) * num(({ const Value t28921[] = {Value((0.16 - num(v_17458))), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t28921, uint32_t(3)); }))))); })));
(void)(v__17451 = Value((num(v__17451) * (1.0 - (0.72 * soft9_17457)))));
(void)(a2_17448 = Value(({ Value t28924 = a2_17448; (num(t28924) * (1.0 - (num(ice_17434) * num(({ const Value t28923[] = {Y_17446, Value((num(k_17428) - 0.13)), add(k_17428, Value(0.01))}; call(G.ease_259, undefined, t28923, uint32_t(3)); }))))); })));
}
}
if (less(gone2_17435, Value(0.0), 1)) {
(void)(a2_17448 = Value(({ Value t28928 = a2_17448; (num(t28928) * (1.0 - (num(gone2_17435) * num(({ const Value t28925[] = {Value(({ double t28927 = (1.12 - num(Y_17446)); (t28927 + (0.5 * num(({ const Value t28926[] = {add(Value((num(X_17445) * 0.8)), s1_17432), add(Value((num(Y_17446) * 0.8)), s2_17433)}; call(G.fb_1632, undefined, t28926, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_259, undefined, t28925, uint32_t(3)); }))))); })));
}
if (((less(ice_17434, Value(0.0), 1) && less(Y_17446, Value(0.5), 1)) && (side7_17456 < 1.4))) {
{
Value m3_17459 = ({ const Value t28929[] = {add(Value((num(X_17445) * 0.22)), s1_17432), Value(({ double t28930 = (num(Y_17446) * 0.5); (t28930 + (num(ph_17424) * 0.01)); }))}; call(G.fb_1632, undefined, t28929, uint32_t(2)); }); Value m22_17460 = ({ const Value t28931[] = {add(Value((num(X_17445) * 0.8)), s2_17433), add(Value((num(Y_17446) * 1.1)), s1_17432)}; call(G.fb_1632, undefined, t28931, uint32_t(2)); }); double up6_17461 = std::exp((-Jpow((d_17452 / (num(wa_17427) * 0.6)), 2.0))); double top3_17462 = ({ double t28936 = ({ double t28934 = ({ double t28933 = (num(top0_17438) - ((num(({ const Value t28932[] = {Value(0.05), Value(0.022), Value(lee_17454)}; call(G.mix3_257, undefined, t28932, uint32_t(3)); })) * side7_17456) * side7_17456)); (t28933 - (0.016 * num(m3_17459))); }); (t28934 + (0.012 * num(m22_17460))); }); (t28936 + ((dome3_17439 * up6_17461) * (0.7 + (0.9 * num(({ const Value t28935[] = {add(Value((num(X_17445) * 1.2)), s1_17432), Value((num(Y_17446) * 1.2))}; call(G.wo_1633, undefined, t28935, uint32_t(2)); })))))); }); double bell5_17463 = std::exp(({ double t28938 = (-Jmax(0.0, (D10_17453 - (num(wa_17427) * 0.62)))); (t28938 / num(({ const Value t28937[] = {Value(0.05), Value(0.1), Value(lee_17454)}; call(G.mix3_257, undefined, t28937, uint32_t(3)); }))); })); double thick_17464 = ({ Value t28939 = add(add(thin2_17441, Value((0.055 * (1.0 - Jmin(1.0, side7_17456))))), Value((0.16 * bell5_17463))); (num(t28939) * (1.0 - (0.35 * num(gone2_17435)))); }); double low9_17465 = ({ double t28941 = ({ double t28940 = ((top3_17462 - thick_17464) - ((num(droop_17440) * side7_17456) * lee_17454)); (t28940 + (0.034 * num(m22_17460))); }); (t28941 + (0.02 * num(m3_17459))); }); Value t_17466 = ({ const Value t28942[] = {Value(((num(Y_17446) - low9_17465) / Jmax(0.01, thick_17464)))}; call(G.clamp4_256, undefined, t28942, uint32_t(1)); });
Value fan3_17467 = ({ const Value t28943[] = {add(Value((d_17452 * 0.2)), s1_17432), add(Value((({ double t28944 = (num(t_17466) * 0.22); (t28944 + (0.1 * num(m3_17459))); }) * (1.0 + (0.4 * side7_17456)))), s2_17433)}; call(G.fb_1632, undefined, t28943, uint32_t(2)); }); Value fine_17468 = ({ const Value t28945[] = {add(Value((d_17452 * 0.42)), s2_17433), add(Value(({ double t28946 = (num(t_17466) * 0.62); (t28946 + (0.08 * num(m22_17460))); })), s1_17432)}; call(G.fb_1632, undefined, t28945, uint32_t(2)); }); double rag_17469 = ({ double t28948 = ({ double t28947 = (side7_17456 + (0.34 * num(m3_17459))); (t28947 + (0.3 * num(fan3_17467))); }); (t28948 + (0.12 * num(m22_17460))); }); double e_17470 = (({ double t28958 = ({ double t28953 = ({ Value t28951 = ({ const Value t28949[] = {Y_17446, Value(((low9_17465 - 0.03) - (0.045 * side7_17456))), Value((low9_17465 + 0.06))}; call(G.ease_259, undefined, t28949, uint32_t(3)); }); (num(t28951) * (1.0 - num(({ const Value t28950[] = {Y_17446, Value((top3_17462 - 0.022)), Value((top3_17462 + 0.014))}; call(G.ease_259, undefined, t28950, uint32_t(3)); })))); }); (t28953 * (1.0 - num(({ const Value t28952[] = {Value(rag_17469), Value(0.42), Value(1.12)}; call(G.ease_259, undefined, t28952, uint32_t(3)); })))); }); (t28958 * num(({ const Value t28954[] = {Value((1.02 + ({ double t28957 = ({ double t28955 = (0.7 * num(fan3_17467)); (t28955 + (0.55 * num(fine_17468))); }); (t28957 * num(({ const Value t28956[] = {Value(side7_17456), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t28956, uint32_t(3)); }))); })))}; call(G.clamp4_256, undefined, t28954, uint32_t(1)); }))); }) * num(ice_17434));
if ((e_17470 > 0.004)) {
{
double e__17471 = ({ Value t28960 = ({ const Value t28959[] = {Value(e_17470), Value(0.0), Value(0.9)}; call(G.ease_259, undefined, t28959, uint32_t(3)); }); (num(t28960) * (1.0 - ((0.55 * up6_17461) * num(a2_17448)))); }); double w_17472 = (e__17471 / ((e__17471 + (num(a2_17448) * (1.0 - e__17471))) + 0.001)); Value a0_17473 = a2_17448;
(void)(v__17451 = ({ const Value t28961[] = {v__17451, Value(0.3), ({ const Value t28962[] = {Value(e_17470), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t28962, uint32_t(3)); })}; call(G.mix3_257, undefined, t28961, uint32_t(3)); }));
(void)(h4_17449 = ({ const Value t28963[] = {h4_17449, Value(({ double t28965 = ({ double t28964 = (0.26 + (0.07 * num(t_17466))); (t28964 + (0.018 * num(fan3_17467))); }); (t28965 + (0.005 * num(fine_17468))); })), Value(w_17472)}; call(G.mix3_257, undefined, t28963, uint32_t(3)); }));
(void)(q2_17450 = ({ const Value t28966[] = {q2_17450, Value(({ double t28972 = ({ double t28970 = (({ double t28968 = (0.5 * (1.0 - (0.9 * num(a0_17473)))); (t28968 * (1.0 - num(({ const Value t28967[] = {t_17466, Value(0.02), Value(0.75)}; call(G.ease_259, undefined, t28967, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_17456)))); (t28970 + (0.26 * num(({ const Value t28969[] = {Value((0.35 - num(fan3_17467)))}; call(G.clamp4_256, undefined, t28969, uint32_t(1)); })))); }); (t28972 + (0.2 * num(({ const Value t28971[] = {Value((0.3 - num(fine_17468)))}; call(G.clamp4_256, undefined, t28971, uint32_t(1)); })))); })), Value(w_17472)}; call(G.mix3_257, undefined, t28966, uint32_t(3)); }));
(void)(a2_17448 = Value((1.0 - ({ double t28975 = (1.0 - num(a2_17448)); (t28975 * (1.0 - ({ Value t28974 = ({ const Value t28973[] = {Value(e_17470)}; call(G.clamp4_256, undefined, t28973, uint32_t(1)); }); (num(t28974) * ((0.96 - (0.34 * Jmin(1.0, side7_17456))) - (0.28 * num(gone2_17435)))); }))); }))));
}
}
}
}
if ((less(Y_17446, add(foot8_17429, Value(0.05)), 0) && (rain2_17442 > 0.0))) {
{
double u_17474 = (({ double t28976 = (num(X_17445) - rx_17443); (t28976 + ((num(Y_17446) - num(foot8_17429)) * 0.5)); }) / rw_17444); Value st4_17475 = ({ const Value t28977[] = {add(Value(({ double t28978 = (num(X_17445) * 1.1); (t28978 + (num(Y_17446) * 0.55)); })), s1_17432), Value((num(Y_17446) * 0.05))}; call(G.fb_1632, undefined, t28977, uint32_t(2)); }); double v_17476 = ({ double t28983 = ({ double t28981 = (((std::exp((((-u_17474) * u_17474) * 1.3)) * num(({ const Value t28979[] = {Value((0.7 + (0.7 * num(st4_17475))))}; call(G.clamp4_256, undefined, t28979, uint32_t(1)); }))) * rain2_17442) * 0.78); (t28981 * num(({ const Value t28980[] = {Y_17446, Value((-0.05)), Value(0.05)}; call(G.ease_259, undefined, t28980, uint32_t(3)); }))); }); (t28983 * (1.0 - num(({ const Value t28982[] = {Y_17446, Value((num(foot8_17429) - 0.02)), add(foot8_17429, Value(0.05))}; call(G.ease_259, undefined, t28982, uint32_t(3)); })))); });
if ((v_17476 > 0.003)) {
{
(void)(v__17451 = Value(({ Value t28985 = v__17451; (num(t28985) * (1.0 - ({ double t28984 = (v_17476 * (1.0 - num(a2_17448))); (t28984 / (1.0 - ((1.0 - num(a2_17448)) * (1.0 - v_17476)))); }))); })));
(void)(h4_17449 = ({ const Value t28986[] = {h4_17449, Value(0.2), Value((v_17476 * (1.0 - num(a2_17448))))}; call(G.mix3_257, undefined, t28986, uint32_t(3)); }));
(void)(q2_17450 = ({ const Value t28987[] = {q2_17450, Value(0.62), Value((v_17476 * (1.0 - num(a2_17448))))}; call(G.mix3_257, undefined, t28987, uint32_t(3)); }));
(void)(a2_17448 = Value((1.0 - ((1.0 - num(a2_17448)) * (1.0 - v_17476)))));
}
}
}
}
(void)(G.A_1634 = Value(({ Value t28990 = a2_17448; (num(t28990) * num(({ const Value t28988[] = {Value(0.62), Value(1.0), ({ const Value t28989[] = {Y_17446, Value(0.06), Value(0.34)}; call(G.ease_259, undefined, t28989, uint32_t(3)); })}; call(G.mix3_257, undefined, t28988, uint32_t(3)); }))); })));
(void)(G.H2_1635 = h4_17449);
(void)(G.O_1636 = ({ const Value t28991[] = {q2_17450}; call(G.clamp4_256, undefined, t28991, uint32_t(1)); }));
(void)(G.F__1637 = v__17451);
return undefined;
}
// startAt 52140
Value w1849(const Call& c) { Globals& G = *now_; (void)c;     Value world_18207 = c[0]; Value kind3_18208 = c[1]; Value t30231 = c[2]; if (t30231.undef()) t30231 = Value(object()); const Value t30232 = t30231; needObject(t30232); Value t30233 = get(t30232, NM(1305), SITE(19849)); if (t30233.undef()) t30233 = get(global(NM(14), SITE(19850)), NM(1306), SITE(19851)); Value rnd5_18209 = t30233; Value t30234 = get(t30232, NM(577), SITE(19852)); if (t30234.undef()) t30234 = null; Value now4_18210 = t30234; 
const Value t30235 = listOf(f1846(world_18207, 0.0, 0.0)); Value up6_18211 = element(t30235, 0.0); Value down5_18212 = element(t30235, 1.0); Value a2_18213 = ({ const Value t30236 = up6_18211; !t30236.none() ? t30236 : Value(6.5); }); Value b_18214 = ({ const Value t30237 = down5_18212; !t30237.none() ? t30237 : Value(18.5); });
if (equal(kind3_18208, Value(7.0))) {
(void)(kind3_18208 = Value((1.0 + std::floor((num(call(rnd5_18209, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_18208, Value(1.0)) ? Value((num(a2_18213) - 0.35)) : (equal(kind3_18208, Value(2.0)) ? ({ const Value t30238[] = {a2_18213, Value(12.0), Value(0.42)}; call(G.mix3_257, undefined, t30238, uint32_t(3)); }) : (equal(kind3_18208, Value(3.0)) ? Value(12.4) : (equal(kind3_18208, Value(4.0)) ? ({ const Value t30239[] = {Value(12.4), b_18214, Value(0.6)}; call(G.mix3_257, undefined, t30239, uint32_t(3)); }) : (equal(kind3_18208, Value(5.0)) ? Value((num(b_18214) - 0.15)) : (equal(kind3_18208, Value(6.0)) ? Value(23.2) : ({ const Value t30242 = now4_18210; !t30242.none() ? t30242 : ({ const Value t30240 = Value(function(w1850, "", 1, {}, 2)); ({ const Value t30241[] = {construct(global(NM(541), SITE(19853)), nullptr, uint32_t(0))}; call(t30240, undefined, t30241, uint32_t(1)); }); }); })))))));
}
// star 55027
Value f1865(Value p_18329, Value s2_18330) { Globals& G = *now_; if (missing(s2_18330)) s2_18330 = Value(object()); 
Value R5_18331 = ({ const Value t30528[] = {Value(17.0)}; call(G.rng_1830, undefined, t30528, uint32_t(1)); }); Value steel_18332 = ({ const Value t30529 = p_18329; ({ const Value t30530[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1742)}), listed({Value(0.4), TX(1743)}), listed({Value(1.0), TX(1744)})}; invoke(t30529, NM(266), SITE(19987), t30530, uint32_t(7)); }); });
{ Box* q2_18333 = box(Value(0.0));
for (bool t30531 = false;; t30531 = true) { if (t30531) { q2_18333 = box(q2_18333->v); (q2_18333->v = Value((num(q2_18333->v) + 1.0)));
 } if (!less(q2_18333->v, Value(9.0), 0)) break;
(void)({ const Value t30532 = p_18329; ({ const Value t30533[] = {Value(0.0), Value(0.0), Value(function(w1866, "", 1, {Value(reinterpret_cast<uint64_t>(q2_18333), 0), steel_18332, s2_18330, R5_18331}, 2)), Value((({ Value t30534 = q2_18333->v; (num(t30534) * num(G.TAU30_1828)); }) / 9.0))}; invoke(t30532, NM(458), SITE(19988), t30533, uint32_t(4)); }); });
} }
(void)({ const Value t30535 = p_18329; ({ const Value t30536[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t30537 = p_18329; ({ const Value t30538[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1745)}), listed({Value(1.0), TX(1742)})}; invoke(t30537, NM(266), SITE(19989), t30538, uint32_t(6)); }); })}; invoke(t30535, NM(143), SITE(19990), t30536, uint32_t(4)); }); });
(void)({ const Value t30539 = p_18329; ({ const Value t30540[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1746), Value(0.013)}; invoke(t30539, NM(143), SITE(19991), t30540, uint32_t(6)); }); });
{ Box* n3_18342 = box(Value(0.0));
for (bool t30541 = false;; t30541 = true) { if (t30541) { n3_18342 = box(n3_18342->v); (n3_18342->v = Value((num(n3_18342->v) + 1.0)));
 } if (!less(n3_18342->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_18342->v), 9.0) > 3.0) || less(n3_18342->v, Value(9.0), 1))) {
(void)({ const Value t30542 = p_18329; ({ const Value t30543[] = {({ const Value t30545 = ({ const Value t30544[] = {Value(0.011)}; call(G.hex2_1836, undefined, t30544, uint32_t(1)); }); ({ const Value t30546[] = {Value(function(w1867, "", 1, {Value(reinterpret_cast<uint64_t>(n3_18342), 0)}, 2))}; invoke(t30545, NM(16), SITE(19992), t30546, uint32_t(1)); }); }), TX(1747), G.INK5_1829, Value(0.002)}; invoke(t30542, NM(254), SITE(19993), t30543, uint32_t(4)); }); });
}
} }
(void)({ const Value t30547[] = {p_18329, ({ const Value t30548 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t30549[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t30548, NM(16), SITE(19994), t30549, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1837, undefined, t30547, uint32_t(3)); });
(void)({ const Value t30550 = p_18329; ({ const Value t30551[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t30552 = p_18329; ({ const Value t30553[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1748)}), listed({Value(1.0), TX(1749)})}; invoke(t30552, NM(266), SITE(19995), t30553, uint32_t(6)); }); })}; invoke(t30550, NM(143), SITE(19996), t30551, uint32_t(4)); }); });
{ double n3_18347 = 0.0;
for (; (n3_18347 < 12.0); (n3_18347 = (n3_18347 + 1.0))) {
{
double a2_18348 = ({ Value t30555 = call(R5_18331, undefined, nullptr, uint32_t(0)); (num(t30555) * num(G.TAU30_1828)); });
(void)({ const Value t30556 = p_18329; ({ const Value t30557[] = {listed({listed({Value((std::cos(a2_18348) * 0.165)), Value((std::sin(a2_18348) * 0.165))}), listed({Value((std::cos((a2_18348 + 0.1)) * (0.18 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_18348 + 0.1)) * (0.18 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1750), Value(0.003)}; invoke(t30556, NM(204), SITE(19997), t30557, uint32_t(3)); }); });
}
} }
(void)({ const Value t30558 = p_18329; ({ const Value t30559[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1751), Value(0.0), Value(0.01)}; invoke(t30558, NM(158), SITE(19998), t30559, uint32_t(7)); }); });
(void)({ const Value t30560 = p_18329; ({ const Value t30561[] = {TX(1752), Value(0.0), TX(1751), Value(0.009)}; invoke(t30560, NM(248), SITE(19999), t30561, uint32_t(4)); }); });
if ((({ Value t30562 = get(p_18329, NM(164), SITE(20000)); (num(t30562) * num(get(G.Pen2_1764, NM(139), SITE(20001)))); }) > 190.0)) {
(void)({ const Value t30563 = p_18329; ({ const Value t30564[] = {TX(1753), Value(0.0), Value((-0.124)), Value(0.04), TX(1754), TX(11), Value(600.0)}; invoke(t30563, NM(153), SITE(20002), t30564, uint32_t(7)); }); });
}
(void)({ const Value t30565 = p_18329; ({ const Value t30566[] = {Value(0.0), Value(0.0), Value(function(w1869, "", 1, {}, 2)), Value((-0.3))}; invoke(t30565, NM(458), SITE(20003), t30566, uint32_t(4)); }); });
if (!equal(get(s2_18330, NM(1314), SITE(20004)), Value(0.0))) {
{
(void)({ const Value t30567 = p_18329; ({ const Value t30568[] = {Value(0.3), Value((-0.42)), Value(function(w1870, "", 1, {}, 2)), Value((-0.35))}; invoke(t30567, NM(458), SITE(20005), t30568, uint32_t(4)); }); });
(void)({ const Value t30569 = p_18329; ({ const Value t30570[] = {Value((-0.235)), Value((-0.5)), Value(function(w1871, "", 1, {}, 2)), Value(0.5)}; invoke(t30569, NM(458), SITE(20006), t30570, uint32_t(4)); }); });
(void)({ const Value t30571 = p_18329; ({ const Value t30572[] = {Value(0.13), Value((-0.6)), Value(function(w1872, "", 1, {}, 2)), Value((-0.3))}; invoke(t30571, NM(458), SITE(20007), t30572, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1865(const Call& c) { (void)c;  return Value(f1865(c[0], c[1])); }
// stones 55762
Value f1925(Value p_18754, Value x_18755, Value y_18756, Value k_18757, double top3_18758, Value c2_18651) { Globals& G = *now_; 
double N8_18759 = (1.0 + double(i32((num(get(p_18754, NM(382), SITE(20398))) * 3.0)) | i32(0.0)));
{ double e_18760 = 0.0;
for (; (e_18760 < N8_18759); (e_18760 = (e_18760 + 1.0))) {
{
double r_18761 = ((0.14 + (0.34 * Jpow(num(({ const Value t31390[] = {get(p_18754, NM(141), SITE(20399)), Value((41.0 + e_18760))}; call(G.hash_260, undefined, t31390, uint32_t(2)); })), 2.0))) * num(k_18757)); Value X_18762 = add(x_18755, Value((((num(({ const Value t31391[] = {get(p_18754, NM(141), SITE(20400)), Value((44.0 + e_18760))}; call(G.hash_260, undefined, t31391, uint32_t(2)); })) - 0.5) * 2.4) * num(k_18757)))); Value Y_18763 = add(y_18756, Value((((num(({ const Value t31392[] = {get(p_18754, NM(141), SITE(20401)), Value((47.0 + e_18760))}; call(G.hash_260, undefined, t31392, uint32_t(2)); })) - 0.5) * 0.5) * num(k_18757))));
if ((r_18761 < 0.7)) {
continue;
}
if (truthy(top3_18758)) {
{
(void)({ const Value t31393 = c2_18651; ({ const Value t31394[] = {Value((num(X_18762) - (r_18761 * 0.8))), Value((num(Y_18763) - (r_18761 * 0.5)))}; invoke(t31393, NM(187), SITE(20402), t31394, uint32_t(2)); }); });
(void)({ const Value t31395 = c2_18651; ({ const Value t31396[] = {Value((num(X_18762) - (r_18761 * 0.25))), Value((num(Y_18763) - (r_18761 * 1.02)))}; invoke(t31395, NM(186), SITE(20403), t31396, uint32_t(2)); }); });
(void)({ const Value t31397 = c2_18651; ({ const Value t31398[] = {add(X_18762, Value((r_18761 * 0.55))), Value((num(Y_18763) - (r_18761 * 0.86)))}; invoke(t31397, NM(186), SITE(20404), t31398, uint32_t(2)); }); });
(void)({ const Value t31399 = c2_18651; ({ const Value t31400[] = {add(X_18762, Value((r_18761 * 0.75))), Value((num(Y_18763) - (r_18761 * 0.5)))}; invoke(t31399, NM(186), SITE(20405), t31400, uint32_t(2)); }); });
(void)({ const Value t31401 = c2_18651; invoke(t31401, NM(185), SITE(20406), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t31402 = c2_18651; ({ const Value t31403[] = {Value((num(X_18762) - r_18761)), Y_18763}; invoke(t31402, NM(187), SITE(20407), t31403, uint32_t(2)); }); });
(void)({ const Value t31404 = c2_18651; ({ const Value t31405[] = {Value((num(X_18762) - (r_18761 * 0.85))), Value((num(Y_18763) - (r_18761 * 0.6)))}; invoke(t31404, NM(186), SITE(20408), t31405, uint32_t(2)); }); });
(void)({ const Value t31406 = c2_18651; ({ const Value t31407[] = {Value((num(X_18762) - (r_18761 * 0.25))), Value((num(Y_18763) - (r_18761 * 1.05)))}; invoke(t31406, NM(186), SITE(20409), t31407, uint32_t(2)); }); });
(void)({ const Value t31408 = c2_18651; ({ const Value t31409[] = {add(X_18762, Value((r_18761 * 0.6))), Value((num(Y_18763) - (r_18761 * 0.9)))}; invoke(t31408, NM(186), SITE(20410), t31409, uint32_t(2)); }); });
(void)({ const Value t31410 = c2_18651; ({ const Value t31411[] = {add(X_18762, Value((r_18761 * 1.05))), Value((num(Y_18763) - (r_18761 * 0.3)))}; invoke(t31410, NM(186), SITE(20411), t31411, uint32_t(2)); }); });
(void)({ const Value t31412 = c2_18651; ({ const Value t31413[] = {add(X_18762, Value((r_18761 * 0.95))), add(Y_18763, Value((r_18761 * 0.05)))}; invoke(t31412, NM(186), SITE(20412), t31413, uint32_t(2)); }); });
(void)({ const Value t31414 = c2_18651; invoke(t31414, NM(185), SITE(20413), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// tuft3 55790
Value f1928(Value p_18772, Value x_18773, Value y_18774, Value k_18775, bool light5_18776, Value o_18650, Value c2_18651) { Globals& G = *now_; 
double N8_18777 = (2.0 + double(i32((num(get(p_18772, NM(382), SITE(20416))) * 4.0)) | i32(0.0)));
{ double g_18778 = 0.0;
for (; (g_18778 < N8_18777); (g_18778 = (g_18778 + 1.0))) {
{
if (!(less(({ const Value t31416[] = {get(p_18772, NM(141), SITE(20417)), Value((60.0 + g_18778))}; call(G.hash_260, undefined, t31416, uint32_t(2)); }), Value(0.45), 0) == light5_18776)) {
continue;
}
Value X_18779 = add(x_18773, Value((((num(({ const Value t31417[] = {get(p_18772, NM(141), SITE(20418)), Value((64.0 + g_18778))}; call(G.hash_260, undefined, t31417, uint32_t(2)); })) - 0.5) * 5.0) * num(k_18775)))); Value Y_18780 = add(y_18774, Value((((num(({ const Value t31418[] = {get(p_18772, NM(141), SITE(20419)), Value((68.0 + g_18778))}; call(G.hash_260, undefined, t31418, uint32_t(2)); })) - 0.5) * 0.9) * num(k_18775)))); double h4_18781 = (({ Value t31420 = get(o_18650, NM(580), SITE(20420)); (num(t31420) * (0.6 + (0.7 * num(({ const Value t31419[] = {get(p_18772, NM(141), SITE(20421)), Value((72.0 + g_18778))}; call(G.hash_260, undefined, t31419, uint32_t(2)); }))))); }) * num(k_18775));
if ((h4_18781 < 1.4)) {
continue;
}
{ double e_18782 = (-1.0);
for (; (e_18782 <= 1.0); (e_18782 = (e_18782 + 1.0))) {
{
double w_18783 = (h4_18781 * 0.17);
(void)({ const Value t31422 = c2_18651; ({ const Value t31423[] = {Value((num(add(X_18779, Value(((e_18782 * w_18783) * 1.2)))) - w_18783)), Y_18780}; invoke(t31422, NM(187), SITE(20422), t31423, uint32_t(2)); }); });
(void)({ const Value t31424 = c2_18651; ({ const Value t31425[] = {({ Value t31426 = add(X_18779, Value(((e_18782 * h4_18781) * 0.5))); add(t31426, Value((num(get(o_18650, NM(617), SITE(20423))) * h4_18781))); }), Value((num(Y_18780) - (h4_18781 * (1.0 - ({ double t31427 = (0.25 * e_18782); (t31427 * e_18782); })))))}; invoke(t31424, NM(186), SITE(20424), t31425, uint32_t(2)); }); });
(void)({ const Value t31428 = c2_18651; ({ const Value t31429[] = {add(add(X_18779, Value(((e_18782 * w_18783) * 1.2))), Value(w_18783)), Y_18780}; invoke(t31428, NM(186), SITE(20425), t31429, uint32_t(2)); }); });
(void)({ const Value t31430 = c2_18651; invoke(t31430, NM(185), SITE(20426), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 56190
Value w1950(const Call& c) { Globals& G = *now_; (void)c;   const Value K_18808 = c.fn->held_()[0]; const Value world_18813 = c.fn->held_()[1]; const Value open11_18851 = c.fn->held_()[2]; const Value wet7_18825 = c.fn->held_()[3];  Value v_18906 = c[0]; Value i_18907 = c[1]; 
return Value(({ Value t31710 = ({ const Value t31706[] = {Value((num(v_18906) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_18907)))), (truthy(get(K_18808, NM(192), SITE(20693))) ? Value((num(element(({ const Value t31707[] = {get(world_18813, NM(79), SITE(20690)), ({ const Value t31708 = world_18813; ({ const Value t31709[] = {get(element(open11_18851, 0.0), NM(126), SITE(20691))}; invoke(t31708, NM(433), SITE(20692), t31709, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t31707, uint32_t(2)); }), i_18907)) * 0.8)) : v_18906), Value((truthy(get(get(element(open11_18851, 0.0), NM(402), SITE(20694)), NM(208), SITE(20695))) ? 0.8 : 0.25))}; call(G.mix__1880, undefined, t31706, uint32_t(3)); }); (num(t31710) * (1.0 - (0.4 * num(wet7_18825)))); }));
}
// light2 56817
Value f2041(Value q2_19366) { Globals& G = *now_; 
double D10_19367 = (M_PI / 180.0); Value angle_19368 = (truthy(get(q2_19366, NM(15), SITE(21134))) ? Value(function(w2042, "", 1, {}, 2)) : get(global(NM(14), SITE(21132)), NM(1352), SITE(21133))); Value bend3_19369 = get(q2_19366, NM(465), SITE(21135));
if (truthy(({ Value t32372; t32372 = ({ const Value t32373 = bend3_19369; if (t32373.none()) goto L32371; get(t32373, NM(1353), SITE(21136)); }); L32371: t32372; }))) {
(void)(q2_19366 = ({ const Value t32377 = ({ const Value t32374 = bend3_19369; ({ const Value t32375[] = {({ Obj* t32376 = object(1); copyInto(t32376, q2_19366); Value{t32376}; })}; invoke(t32374, NM(1353), SITE(21137), t32375, uint32_t(1)); }); }); truthy(t32377) ? t32377 : q2_19366; }));
}
Value el2_19370 = ({ const Value t32378[] = {get(q2_19366, NM(350), SITE(21138)), Value((-18.0)), Value(65.0)}; call(G.clamp4_256, undefined, t32378, uint32_t(3)); }); Value half6_19371 = ({ const Value t32379 = get(q2_19366, NM(371), SITE(21139)); !t32379.none() ? t32379 : Value(1.0); }); Value t_19372 = ({ const Value t32380 = get(q2_19366, NM(153), SITE(21140)); !t32380.none() ? t32380 : Value(0.0); }); Value seed2_19373 = ({ const Value t32381 = get(q2_19366, NM(137), SITE(21141)); !t32381.none() ? t32381 : Value(1.0); }); Value az_19374 = ({ const Value t32382 = get(q2_19366, NM(353), SITE(21142)); !t32382.none() ? t32382 : Value(1.4); }); Value cloud2_19375 = ({ const Value t32383[] = {({ const Value t32384 = get(q2_19366, NM(207), SITE(21143)); !t32384.none() ? t32384 : Value(0.0); })}; call(G.clamp4_256, undefined, t32383, uint32_t(1)); }); Value rain2_19376 = ({ const Value t32385[] = {({ const Value t32386 = get(q2_19366, NM(134), SITE(21144)); !t32386.none() ? t32386 : Value(0.0); })}; call(G.clamp4_256, undefined, t32385, uint32_t(1)); }); Value sand3_19377 = ({ const Value t32387[] = {({ const Value t32388 = get(q2_19366, NM(210), SITE(21145)); !t32388.none() ? t32388 : Value(0.0); })}; call(G.clamp4_256, undefined, t32387, uint32_t(1)); }); Value wet7_19378 = ({ const Value t32389[] = {({ const Value t32390 = get(q2_19366, NM(520), SITE(21146)); !t32390.none() ? t32390 : Value(0.0); })}; call(G.clamp4_256, undefined, t32389, uint32_t(1)); }); Value white2_19379 = ({ const Value t32391[] = {({ const Value t32392 = get(q2_19366, NM(358), SITE(21147)); !t32392.none() ? t32392 : Value(0.0); })}; call(G.clamp4_256, undefined, t32391, uint32_t(1)); }); Value city4_19380 = ({ const Value t32393[] = {({ const Value t32394 = get(q2_19366, NM(416), SITE(21148)); !t32394.none() ? t32394 : Value(0.0); })}; call(G.clamp4_256, undefined, t32393, uint32_t(1)); }); Value arid_19381 = ({ const Value t32395[] = {({ const Value t32396 = get(q2_19366, NM(509), SITE(21149)); !t32396.none() ? t32396 : Value(0.0); })}; call(G.clamp4_256, undefined, t32395, uint32_t(1)); }); Value seen2_19382 = ({ const Value t32397 = get(q2_19366, NM(205), SITE(21150)); !t32397.none() ? t32397 : Value(30000.0); }); Value dim15_19383 = ({ const Value t32398[] = {({ const Value t32399 = get(q2_19366, NM(280), SITE(21151)); !t32399.none() ? t32399 : Value(0.0); })}; call(G.clamp4_256, undefined, t32398, uint32_t(1)); }); Value hail_19384 = ({ const Value t32400[] = {({ const Value t32401 = get(q2_19366, NM(1291), SITE(21152)); !t32401.none() ? t32401 : Value(0.0); })}; call(G.clamp4_256, undefined, t32400, uint32_t(1)); }); double snowy7_19385 = (num(rain2_19376) * num(({ const Value t32402[] = {({ const Value t32403 = get(q2_19366, NM(1036), SITE(21153)); !t32403.none() ? t32403 : Value(0.0); })}; call(G.clamp4_256, undefined, t32402, uint32_t(1)); })));
double fog_19386 = ({ Value t32407 = ({ const Value t32404[] = {Value((1.0 - num(({ const Value t32405[] = {Value(std::log(Jmax(30.0, num(seen2_19382)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_259, undefined, t32405, uint32_t(3)); }))))}; call(G.clamp4_256, undefined, t32404, uint32_t(1)); }); (num(t32407) * (1.0 - (0.75 * num(({ const Value t32406[] = {sand3_19377, Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t32406, uint32_t(3)); }))))); }); double low9_19387 = ({ Value t32410 = ({ const Value t32408[] = {el2_19370, Value((-14.0)), Value((-8.0))}; call(G.ease_259, undefined, t32408, uint32_t(3)); }); (num(t32410) * (1.0 - num(({ const Value t32409[] = {el2_19370, Value(9.0), Value(22.0)}; call(G.ease_259, undefined, t32409, uint32_t(3)); })))); });
Value high4_19389 = ({ const Value t32411[] = {({ const Value t32417 = get(q2_19366, NM(455), SITE(21154)); !t32417.none() ? t32417 : Value(({ double t32416 = ({ Value t32414 = ({ const Value t32412[] = {f2043(1.0, seed2_19373, t_19372), Value((-0.45)), Value(0.85)}; call(G.ease_259, undefined, t32412, uint32_t(3)); }); (num(t32414) * num(({ const Value t32413[] = {cloud2_19375, Value(0.0), Value(0.22)}; call(G.ease_259, undefined, t32413, uint32_t(3)); }))); }); (t32416 * (1.0 - num(({ const Value t32415[] = {cloud2_19375, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t32415, uint32_t(3)); })))); })); })}; call(G.clamp4_256, undefined, t32411, uint32_t(1)); }); Value gap3_19390 = ({ const Value t32418[] = {({ const Value t32420 = get(q2_19366, NM(330), SITE(21155)); !t32420.none() ? t32420 : ({ const Value t32419[] = {f2043(2.0, seed2_19373, t_19372), Value((-0.35)), Value(0.75)}; call(G.ease_259, undefined, t32419, uint32_t(3)); }); })}; call(G.clamp4_256, undefined, t32418, uint32_t(1)); }); double purple_19391 = (({ Value t32422 = ({ const Value t32421[] = {f2043(3.0, seed2_19373, t_19372), Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t32421, uint32_t(3)); }); (num(t32422) * (1.0 - num(cloud2_19375))); }) * (1.0 - fog_19386));
Value h4_19392 = ({ const Value t32423[] = {Value(({ double t32428 = ({ double t32426 = (0.16 + (0.85 * num(({ const Value t32424 = get(q2_19366, NM(393), SITE(21156)); !t32424.none() ? t32424 : Value(0.2); })))); (t32426 + (({ double t32425 = (0.13 * num(half6_19371)); (t32425 + (0.2 * num(f2043(4.0, seed2_19373, t_19372)))); }) * low9_19387)); }); (t32428 - ({ double t32427 = (0.22 * num(wet7_19378)); (t32427 * (1.0 - num(rain2_19376))); })); }))}; call(G.clamp4_256, undefined, t32423, uint32_t(1)); }); Value d_19393 = ({ const Value t32429[] = {Value(({ double t32430 = (num(sand3_19377) * 1.6); (t32430 + ((num(arid_19381) * (0.16 + (0.16 * num(half6_19371)))) * low9_19387)); }))}; call(G.clamp4_256, undefined, t32429, uint32_t(1)); }); Value wa_19394 = listed({Value(({ double t32431 = (1.0 - num(h4_19392)); (t32431 * (1.0 - num(d_19393))); })), Value((num(h4_19392) * (1.0 - num(d_19393)))), d_19393});
{
Value at15_19484 = ({ const Value t32432[] = {G.SE_1888, el2_19370, G.W4_1911}; call(G.near4_1910, undefined, t32432, uint32_t(3)); }); Value w_19485 = listed({element(G.W4_1911, 0.0), element(G.W4_1911, 1.0), element(G.W4_1911, 2.0), element(G.W4_1911, 3.0)});
(void)({ const Value t32433 = G.SL_1929; ({ const Value t32434[] = {Value(0.0)}; invoke(t32433, NM(182), SITE(21157), t32434, uint32_t(1)); }); });
{ double a2_19486 = 0.0;
for (; (a2_19486 < 3.0); (a2_19486 = (a2_19486 + 1.0))) {
if (less(element(wa_19394, a2_19486), Value(0.001), 1)) {
{ double k_19487 = 0.0;
for (; (k_19487 < 4.0); (k_19487 = (k_19487 + 1.0))) {
{
double g_19488 = ({ Value t32437 = element(w_19485, k_19487); (num(t32437) * num(element(wa_19394, a2_19486))); }); double o_19489 = ({ double t32440 = ({ double t32439 = (num(add(Value(({ double t32438 = a2_19486; (t32438 * num(G.NS_1900)); })), at15_19484)) - 1.0); (t32439 + k_19487); }); (t32440 * G.ROW2_1903); });
if (truthy(g_19488)) {
{ double i_19490 = 0.0;
for (; ({ double t32442 = i_19490; (t32442 < G.ROW2_1903); }); (i_19490 = (i_19490 + 1.0))) {
(void)({ const Value t32443 = G.SL_1929; const Value t32444 = Value(i_19490); const Value t32445 = element(t32443, t32444); const Value t32446 = add(t32445, Value((g_19488 * num(({ Value t32447 = G.SKY_1892; element(t32447, (o_19489 + i_19490)); }))))); put(t32443, t32444, t32446); t32446; });
} }
}
}
} }
}
} }
}
Value sunG_19396 = f2044(G.SUN_1893, 4.0, 0.0, el2_19370, wa_19394); Value sun2_19397 = f2044(G.SUN_1893, 4.0, 1.0, el2_19370, wa_19394); Value sun9_19398 = f2044(G.SUN_1893, 4.0, 3.0, el2_19370, wa_19394); Value skyG_19399 = f2044(G.LUX_1894, 1.0, 0.0, el2_19370, wa_19394);
double through_19400 = ({ double t32449 = (({ double t32448 = ((1.0 - (0.75 * Jpow(num(cloud2_19375), 3.4))) * (1.0 - (0.45 * num(rain2_19376)))); (t32448 * (1.0 - (0.6 * num(sand3_19377)))); }) * (1.0 - (0.3 * fog_19386))); (t32449 * (1.0 - (0.5 * num(dim15_19383)))); }); Value moon3_19401 = ({ const Value t32450[] = {({ const Value t32451 = get(q2_19366, NM(351), SITE(21158)); !t32451.none() ? t32451 : Value(0.0); })}; call(G.clamp4_256, undefined, t32450, uint32_t(1)); }); double sunLux_19402 = ({ double t32454 = ({ double t32452 = Jpow(10.0, num(element(sunG_19396, 0.0))); (t32452 * Jmax(0.0, std::sin((num(el2_19370) * D10_19367)))); }); (t32454 * (1.0 - num(({ const Value t32453[] = {cloud2_19375, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t32453, uint32_t(3)); })))); }); double skyLux_19403 = Jpow(10.0, num(element(skyG_19399, 0.0))); double lux_19404 = ({ double t32458 = (({ double t32457 = ((({ double t32455 = Jpow(10.0, num(element(sunG_19396, 0.0))); (t32455 * Jmax(0.0, std::sin((num(el2_19370) * D10_19367)))); }) + skyLux_19403) * through_19400); (t32457 + ({ double t32456 = (0.25 * num(moon3_19401)); (t32456 * (1.0 - (0.8 * num(cloud2_19375)))); })); }) + 0.002); (t32458 + (0.03 * num(city4_19380))); }); Value eel_19405 = ({ const Value t32459[] = {Value(std::log10(lux_19404))}; call(G.sunFor_1917, undefined, t32459, uint32_t(1)); });
Value L3_19406 = made(SHAPE(368), {el2_19370, Value(lux_19404), eel_19405, Value(fog_19386), high4_19389, gap3_19390, Value((1.0 - num(({ const Value t32460[] = {el2_19370, Value((-8.5)), Value((-1.0))}; call(G.ease_259, undefined, t32460, uint32_t(3)); })))), Value((1.0 - num(({ const Value t32461[] = {eel_19405, Value((-4.4)), Value(4.2)}; call(G.ease_259, undefined, t32461, uint32_t(3)); })))), ({ const Value t32462[] = {el2_19370, Value((-7.5)), Value(9.0)}; call(G.ease_259, undefined, t32462, uint32_t(3)); }), Value(0.0), Value(0.0), half6_19371, cloud2_19375});
(void)({ const double t32465 = ({ double t32464 = (num(moon3_19401) * (1.0 - num(({ const Value t32463[] = {el2_19370, Value((-7.0)), Value((-1.0))}; call(G.ease_259, undefined, t32463, uint32_t(3)); })))); (t32464 * (1.0 - (0.8 * num(cloud2_19375)))); }); set(L3_19406, NM(351), Value(t32465), SITE(21159)); t32465; });
(void)({ const double t32466 = (1.0 / (1.0 + (lux_19404 / 16.0))); set(L3_19406, NM(277), Value(t32466), SITE(21160)); t32466; });
(void)({ const double t32471 = ({ double t32470 = (({ Value t32469 = ({ const Value t32467[] = {el2_19370, Value((-0.6)), Value(9.0)}; call(G.ease_259, undefined, t32467, uint32_t(3)); }); (num(t32469) * (1.0 - (0.85 * num(({ const Value t32468[] = {cloud2_19375, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t32468, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_19386))); (t32470 * (1.0 - (0.8 * num(sand3_19377)))); }); set(L3_19406, NM(292), Value(t32471), SITE(21161)); t32471; });
(void)({ const double t32472 = (num(white2_19379) * num(get(L3_19406, NM(293), SITE(21162)))); set(L3_19406, NM(273), Value(t32472), SITE(21163)); t32472; });
double eve6_19407 = ({ double t32477 = ({ Value t32475 = ({ const Value t32473[] = {el2_19370, Value((-10.5)), Value((-7.5))}; call(G.ease_259, undefined, t32473, uint32_t(3)); }); (num(t32475) * (1.0 - num(({ const Value t32474[] = {el2_19370, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32474, uint32_t(3)); })))); }); (t32477 * (1.0 - num(({ const Value t32476[] = {rain2_19376, Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t32476, uint32_t(3)); })))); }); Value deck4_19408 = ({ const Value t32478[] = {({ const Value t32479[] = {cloud2_19375, Value(0.45), Value(0.97)}; call(G.ease_259, undefined, t32479, uint32_t(3)); }), Value((0.88 * num(({ const Value t32480[] = {cloud2_19375, Value(0.66), Value(1.0)}; call(G.ease_259, undefined, t32480, uint32_t(3)); })))), Value(eve6_19407)}; call(G.mix3_257, undefined, t32478, uint32_t(3)); }); double gapE_19409 = Jmax(num(gap3_19390), ((0.55 * eve6_19407) * (1.0 - num(({ const Value t32481[] = {cloud2_19375, Value(0.88), Value(1.0)}; call(G.ease_259, undefined, t32481, uint32_t(3)); }))))); double slot_19410 = ({ double t32487 = ({ double t32485 = ({ double t32483 = (num(deck4_19408) * gapE_19409); (t32483 * (1.0 - (num(({ const Value t32482[] = {cloud2_19375, Value(0.93), Value(1.0)}; call(G.ease_259, undefined, t32482, uint32_t(3)); })) * 0.7))); }); (t32485 * num(({ const Value t32484[] = {el2_19370, Value((-7.0)), Value((-1.5))}; call(G.ease_259, undefined, t32484, uint32_t(3)); }))); }); (t32487 * (1.0 - num(({ const Value t32486[] = {el2_19370, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32486, uint32_t(3)); })))); }); double glowOn_19411 = ({ Value t32490 = ({ const Value t32488[] = {el2_19370, Value((-4.5)), Value((-1.0))}; call(G.ease_259, undefined, t32488, uint32_t(3)); }); (num(t32490) * (1.0 - num(({ const Value t32489[] = {el2_19370, Value(3.0), Value(8.0)}; call(G.ease_259, undefined, t32489, uint32_t(3)); })))); }); double nightly2_19412 = (1.0 - num(({ const Value t32491[] = {el2_19370, Value((-10.0)), Value((-4.0))}; call(G.ease_259, undefined, t32491, uint32_t(3)); })));
double lowW_19413 = ({ Value t32494 = ({ const Value t32492[] = {el2_19370, Value((-10.5)), Value((-7.5))}; call(G.ease_259, undefined, t32492, uint32_t(3)); }); (num(t32494) * (1.0 - num(({ const Value t32493[] = {el2_19370, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32493, uint32_t(3)); })))); }); Value LT_19414 = ((lowW_19413 > 0.0) ? ({ const Value t32495[] = {G.LOWE_1921, G.LOWC_1922, el2_19370}; call(G.curve2_1912, undefined, t32495, uint32_t(3)); }) : null); Value mood_19415 = f2043(5.0, seed2_19373, t_19372); double hot3_19416 = ({ double t32497 = (0.94 + (0.2 * num(f2043(6.0, seed2_19373, t_19372)))); (t32497 - (0.07 * num(({ const Value t32496[] = {Value((-num(half6_19371))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t32496, uint32_t(3)); })))); }); double rot_19417 = ((({ double t32502 = ({ double t32499 = (9.0 * num(mood_19415)); (t32499 - (13.0 * num(({ const Value t32498[] = {Value((-num(half6_19371))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t32498, uint32_t(3)); })))); }); (t32502 - (5.0 * num(({ const Value t32500[] = {({ const Value t32501 = get(q2_19366, NM(393), SITE(21164)); !t32501.none() ? t32501 : Value(0.2); })}; call(G.clamp4_256, undefined, t32500, uint32_t(1)); })))); }) + 2.0) * D10_19367); double cr_19418 = std::cos(rot_19417); double sr_19419 = std::sin(rot_19417); double pure_19420 = ({ double t32518 = ({ double t32516 = ({ double t32514 = ({ double t32511 = ({ double t32509 = ({ Value t32507 = ({ const Value t32503[] = {({ const Value t32505 = get(q2_19366, NM(1357), SITE(21165)); !t32505.none() ? t32505 : ({ const Value t32504[] = {f2043(7.0, seed2_19373, t_19372), Value((-0.3)), Value(0.35)}; call(G.ease_259, undefined, t32504, uint32_t(3)); }); })}; call(G.clamp4_256, undefined, t32503, uint32_t(1)); }); (num(t32507) * num(({ const Value t32506[] = {el2_19370, Value((-11.0)), Value((-8.5))}; call(G.ease_259, undefined, t32506, uint32_t(3)); }))); }); (t32509 * (1.0 - num(({ const Value t32508[] = {el2_19370, Value((-0.8)), Value(1.4)}; call(G.ease_259, undefined, t32508, uint32_t(3)); })))); }); (t32511 * (1.0 - num(({ const Value t32510[] = {cloud2_19375, Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t32510, uint32_t(3)); })))); }); (t32514 * (1.0 - num(({ const Value t32512[] = {({ const Value t32513 = get(q2_19366, NM(393), SITE(21166)); !t32513.none() ? t32513 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t32512, uint32_t(3)); })))); }); (t32516 * (1.0 - num(({ const Value t32515[] = {Value(fog_19386), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32515, uint32_t(3)); })))); }); (t32518 * (1.0 - num(({ const Value t32517[] = {rain2_19376, Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t32517, uint32_t(3)); })))); }); Value PT4_19421 = (truthy(({ const bool t32521 = (pure_19420 > 0.01); !t32521 ? Value(t32521) : LT_19414; })) ? ({ const Value t32519[] = {G.PUREE_1925, G.PUREC_1926, ({ const Value t32520[] = {el2_19370, Value((-9.5)), Value(1.5)}; call(G.clamp4_256, undefined, t32520, uint32_t(3)); })}; call(G.curve2_1912, undefined, t32519, uint32_t(3)); }) : null);
double cityL_19422 = ({ double t32523 = ({ double t32522 = (num(city4_19380) * nightly2_19412); (t32522 * (0.05 + (0.085 * num(cloud2_19375)))); }); (t32523 * (1.0 - (0.4 * num(get(L3_19406, NM(351), SITE(21167)))))); }); double fogL_19423 = (0.5 * num(({ Value t32526 = ({ Value t32525 = G.SL_1929; element(t32525, ((({ double t32524 = (num(G.NV_1901) - 2.0); (t32524 * num(G.NA_1902)); }) * 3.0) + (5.0 * 3.0))); }); add(t32526, element(G.SL_1929, (5.0 * 3.0))); }))); Value sandL_19424 = ({ const Value t32527[] = {Value(fogL_19423), element(G.SL_1929, (5.0 * 3.0)), get(L3_19406, NM(293), SITE(21168))}; call(G.mix3_257, undefined, t32527, uint32_t(3)); });
double fresh4_19425 = ({ double t32538 = ({ double t32537 = ({ double t32535 = ({ double t32533 = ({ Value t32531 = ({ const Value t32528[] = {el2_19370, Value(5.0), Value(20.0)}; call(G.ease_259, undefined, t32528, uint32_t(3)); }); (num(t32531) * (1.0 - (0.8 * num(({ const Value t32529[] = {Value(((num(({ const Value t32530 = get(q2_19366, NM(393), SITE(21169)); !t32530.none() ? t32530 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_256, undefined, t32529, uint32_t(1)); }))))); }); (t32533 * (1.0 - num(({ const Value t32532[] = {Value(fog_19386), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32532, uint32_t(3)); })))); }); (t32535 * (1.0 - num(({ const Value t32534[] = {sand3_19377, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32534, uint32_t(3)); })))); }); (t32537 * (1.0 - num(({ const Value t32536[] = {rain2_19376, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32536, uint32_t(3)); })))); }); (t32538 * (truthy(bend3_19369) ? 0.0 : 1.0)); });
{ double v_19500 = 0.0;
for (; ({ double t32540 = v_19500; less(Value(t32540), G.NV_1901, 0); }); (v_19500 = (v_19500 + 1.0))) {
{ double a2_19501 = 0.0;
for (; ({ double t32542 = a2_19501; less(Value(t32542), G.NA_1902, 0); }); (a2_19501 = (a2_19501 + 1.0))) {
{
double i_19502 = (({ double t32544 = ({ double t32543 = v_19500; (t32543 * num(G.NA_1902)); }); (t32544 + a2_19501); }) * 3.0); Value ve_19503 = ({ Value t32545 = G.VE_1889; element(t32545, v_19500); }); Value va_19504 = ({ Value t32546 = G.VA_1890; element(t32546, a2_19501); }); double near13_19505 = std::exp((-Jpow((num(va_19504) / 62.0), 2.0)));
Value l_19506 = element(G.SL_1929, i_19502); Value A3_19507 = element(G.SL_1929, (i_19502 + 1.0)); Value B13_19508 = element(G.SL_1929, (i_19502 + 2.0));
if ((purple_19391 > 0.01)) {
{
double p_19509 = ({ double t32551 = ({ double t32550 = ({ double t32549 = (purple_19391 * num(({ const Value t32547[] = {el2_19370, Value((-7.0)), Value((-4.6))}; call(G.ease_259, undefined, t32547, uint32_t(3)); }))); (t32549 * (1.0 - num(({ const Value t32548[] = {el2_19370, Value((-4.2)), Value((-2.0))}; call(G.ease_259, undefined, t32548, uint32_t(3)); })))); }); (t32550 * std::exp((-Jpow((num(va_19504) / 55.0), 2.0)))); }); (t32551 * std::exp((-Jpow(((num(ve_19503) - 15.0) / 11.0), 2.0)))); });
(void)(A3_19507 = add(A3_19507, Value((0.034 * p_19509))));
(void)(B13_19508 = Value((num(B13_19508) - (0.006 * p_19509))));
(void)(l_19506 = add(l_19506, Value((0.02 * p_19509))));
}
}
{
double p_19510 = (1.0 - (({ double t32554 = (0.4 * (1.0 - num(({ const Value t32552[] = {el2_19370, Value((-7.0)), Value((-1.0))}; call(G.ease_259, undefined, t32552, uint32_t(3)); })))); (t32554 + (0.22 * (1.0 - num(({ const Value t32553[] = {el2_19370, Value((-12.0)), Value((-7.0))}; call(G.ease_259, undefined, t32553, uint32_t(3)); }))))); }) * near13_19505));
(void)(A3_19507 = Value((num(A3_19507) * p_19510)));
(void)(B13_19508 = Value((num(B13_19508) * p_19510)));
}
if ((fresh4_19425 > 0.01)) {
{
double p_19511 = ({ double t32559 = ({ double t32557 = (fresh4_19425 * (1.0 + ({ double t32555 = (0.55 * num(cloud2_19375)); (t32555 * (1.0 - num(deck4_19408))); }))); (t32557 * (0.55 + (0.45 * num(({ const Value t32556[] = {ve_19503, Value(0.0), Value(9.0)}; call(G.ease_259, undefined, t32556, uint32_t(3)); }))))); }); (t32559 * (1.0 - ((0.45 * near13_19505) * num(({ const Value t32558[] = {Value((20.0 - num(ve_19503))), Value(0.0), Value(16.0)}; call(G.ease_259, undefined, t32558, uint32_t(3)); }))))); });
(void)(B13_19508 = Value((num(B13_19508) - (0.034 * p_19511))));
(void)(A3_19507 = Value((num(A3_19507) - (0.004 * p_19511))));
(void)(l_19506 = add(l_19506, Value((0.014 * p_19511))));
}
}
{
double p_19512 = ({ double t32560 = ((num(half6_19371) * low9_19387) * (0.35 + (0.65 * near13_19505))); (t32560 * std::exp(((-num(ve_19503)) / 16.0))); });
(void)(B13_19508 = add(B13_19508, Value((0.013 * p_19512))));
(void)(A3_19507 = add(A3_19507, Value((0.005 * p_19512))));
}
{
double p_19513 = ({ double t32564 = (({ Value t32563 = ({ const Value t32561[] = {el2_19370, Value((-10.5)), Value((-6.5))}; call(G.ease_259, undefined, t32561, uint32_t(3)); }); (num(t32563) * (1.0 - num(({ const Value t32562[] = {el2_19370, Value((-4.5)), Value((-1.5))}; call(G.ease_259, undefined, t32562, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_19505))); (t32564 * (1.0 - (0.7 * num(cloud2_19375)))); });
(void)(B13_19508 = Value((num(B13_19508) - (0.015 * p_19513))));
(void)(A3_19507 = Value(({ Value t32565 = A3_19507; (num(t32565) - ((0.008 * p_19513) * (0.4 + (0.6 * num(get(L3_19406, NM(352), SITE(21170))))))); })));
(void)(l_19506 = add(l_19506, Value((0.016 * p_19513))));
(void)(B13_19508 = Value(({ Value t32570 = B13_19508; (num(t32570) - ({ double t32569 = ({ double t32568 = (0.007 * num(({ const Value t32566[] = {el2_19370, Value((-15.0)), Value((-11.0))}; call(G.ease_259, undefined, t32566, uint32_t(3)); }))); (t32568 * (1.0 - num(({ const Value t32567[] = {el2_19370, Value((-10.0)), Value((-7.0))}; call(G.ease_259, undefined, t32567, uint32_t(3)); })))); }); (t32569 * (1.0 - num(deck4_19408))); })); })));
}
if (truthy(LT_19414)) {
{
Value n3_19514 = ({ Value t32571 = G.NEAR4_1923; element(t32571, a2_19501); }); double i0_19515 = (v_19500 * 3.0); double j0_19516 = (num(({ Value t32572 = G.NV_1901; add(t32572, Value(v_19500)); })) * 3.0); double a0_19518 = (num(f2045(1.0, LT_19414, j0_19516, i0_19515, n3_19514)) * hot3_19416); double b02_19519 = (num(f2045(2.0, LT_19414, j0_19516, i0_19515, n3_19514)) * hot3_19416); Value wm_19520 = ({ const Value t32573[] = {Value((0.5 + (9.0 * b02_19519)))}; call(G.clamp4_256, undefined, t32573, uint32_t(1)); }); double a1_19521 = ((a0_19518 * cr_19418) - (b02_19519 * sr_19419)); double b1_19522 = ((a0_19518 * sr_19419) + (b02_19519 * cr_19418));
(void)(l_19506 = ({ const Value t32574[] = {l_19506, f2045(0.0, LT_19414, j0_19516, i0_19515, n3_19514), Value(lowW_19413)}; call(G.mix3_257, undefined, t32574, uint32_t(3)); }));
(void)(A3_19507 = ({ const Value t32575[] = {A3_19507, ({ const Value t32576[] = {Value(a0_19518), Value(a1_19521), wm_19520}; call(G.mix3_257, undefined, t32576, uint32_t(3)); }), Value(lowW_19413)}; call(G.mix3_257, undefined, t32575, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32577[] = {B13_19508, ({ const Value t32578[] = {Value(b02_19519), Value(b1_19522), wm_19520}; call(G.mix3_257, undefined, t32578, uint32_t(3)); }), Value(lowW_19413)}; call(G.mix3_257, undefined, t32577, uint32_t(3)); }));
if (truthy(PT4_19421)) {
{
double p_19524 = (pure_19420 * num(n3_19514));
(void)(l_19506 = ({ const Value t32579[] = {l_19506, element(PT4_19421, i0_19515), Value(p_19524)}; call(G.mix3_257, undefined, t32579, uint32_t(3)); }));
(void)(A3_19507 = ({ const Value t32580[] = {A3_19507, element(PT4_19421, (i0_19515 + 1.0)), Value(p_19524)}; call(G.mix3_257, undefined, t32580, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32581[] = {B13_19508, element(PT4_19421, (i0_19515 + 2.0)), Value(p_19524)}; call(G.mix3_257, undefined, t32581, uint32_t(3)); }));
}
}
}
}
if (less(high4_19389, Value(0.01), 1)) {
{
double p_19525 = (num(high4_19389) * 0.35);
(void)(A3_19507 = Value((num(A3_19507) * (1.0 - (0.3 * p_19525)))));
(void)(B13_19508 = Value((num(B13_19508) * (1.0 - (0.5 * p_19525)))));
(void)(l_19506 = ({ Value t32582 = l_19506; add(t32582, Value(((0.03 * p_19525) * num(get(L3_19406, NM(293), SITE(21171)))))); }));
}
}
if (less(cloud2_19375, Value(0.02), 1)) {
{
double open11_19526 = ({ double t32584 = (slot_19410 * std::exp((-Jpow(((num(va_19504) - 0.0) / 75.0), 2.0)))); (t32584 * (1.0 - num(({ const Value t32583[] = {ve_19503, Value(1.2), Value(7.5)}; call(G.ease_259, undefined, t32583, uint32_t(3)); })))); }); double g_19527 = (1.0 - (({ double t32586 = (0.82 * num(deck4_19408)); (t32586 + ({ double t32585 = (0.28 * num(cloud2_19375)); (t32585 * (1.0 - num(deck4_19408))); })); }) * (1.0 - open11_19526))); Value lt_19528 = ({ Value t32589 = G.SL_1929; element(t32589, (({ double t32588 = ({ double t32587 = (num(G.NV_1901) - 2.0); (t32587 * num(G.NA_1902)); }); (t32588 + a2_19501); }) * 3.0)); }); Value lh_19529 = ({ Value t32590 = G.SL_1929; element(t32590, (a2_19501 * 3.0)); }); Value flat11_19530 = add(lt_19528, Value(({ double t32594 = (num(lh_19529) - num(lt_19528)); (t32594 * ({ double t32593 = (0.3 * num(cloud2_19375)); (t32593 + ({ double t32592 = ({ double t32591 = (num(l_19506) - num(lt_19528)); (t32591 / Jmax(0.02, (num(lh_19529) - num(lt_19528)))); }); (t32592 * (1.0 - (0.45 * num(cloud2_19375)))); })); })); })));
(void)(A3_19507 = Value((num(A3_19507) * g_19527)));
(void)(B13_19508 = Value(({ double t32596 = (num(B13_19508) * g_19527); (t32596 - ({ double t32595 = ((0.012 * num(deck4_19408)) * (1.0 - open11_19526)); (t32595 * num(get(L3_19406, NM(293), SITE(21172)))); })); })));
(void)(l_19506 = ({ const Value t32597[] = {l_19506, Value((num(flat11_19530) * (1.0 - (0.045 * num(deck4_19408))))), Value((1.0 - open11_19526))}; call(G.mix3_257, undefined, t32597, uint32_t(3)); }));
double under14_19531 = ({ double t32599 = (((((1.25 * num(deck4_19408)) * (1.0 - open11_19526)) * gapE_19409) * glowOn_19411) * (0.25 + (0.75 * near13_19505))); (t32599 * num(({ const Value t32598[] = {ve_19503, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t32598, uint32_t(3)); }))); });
(void)(A3_19507 = add(A3_19507, Value((0.026 * under14_19531))));
(void)(B13_19508 = add(B13_19508, Value((0.022 * under14_19531))));
(void)(l_19506 = ({ Value t32604 = l_19506; add(t32604, Value(((0.02 * under14_19531) - ({ double t32603 = ({ double t32601 = ((0.028 * num(deck4_19408)) * (1.0 - open11_19526)); (t32601 * num(({ const Value t32600[] = {el2_19370, Value((-5.0)), Value(2.0)}; call(G.ease_259, undefined, t32600, uint32_t(3)); }))); }); (t32603 * (1.0 - num(({ const Value t32602[] = {el2_19370, Value(6.0), Value(16.0)}; call(G.ease_259, undefined, t32602, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_19376, Value(0.02), 1)) {
(void)(l_19506 = Value(({ Value t32608 = l_19506; (num(t32608) - ({ double t32607 = ({ double t32606 = (0.05 * (num(rain2_19376) - snowy7_19385)); (t32606 * num(({ const Value t32605[] = {ve_19503, Value(3.0), Value(20.0)}; call(G.ease_259, undefined, t32605, uint32_t(3)); }))); }); (t32607 * num(get(L3_19406, NM(293), SITE(21173)))); })); })));
}
if (less(white2_19379, Value(0.02), 1)) {
{
double p_19532 = ({ double t32610 = ({ double t32609 = (num(white2_19379) * num(deck4_19408)); (t32609 * num(get(L3_19406, NM(293), SITE(21174)))); }); (t32610 * (1.0 - (0.5 * num(rain2_19376)))); });
(void)(l_19506 = ({ Value t32611 = l_19506; add(t32611, Value((((0.86 - num(l_19506)) * 0.52) * p_19532))); }));
(void)(A3_19507 = add(A3_19507, Value((0.004 * p_19532))));
(void)(B13_19508 = Value((num(B13_19508) - (0.006 * p_19532))));
}
}
if ((snowy7_19385 > 0.005)) {
{
(void)(l_19506 = ({ Value t32614 = l_19506; add(t32614, Value(({ double t32613 = ((0.035 * snowy7_19385) * num(get(L3_19406, NM(293), SITE(21175)))); (t32613 * num(({ const Value t32612[] = {ve_19503, Value(2.0), Value(20.0)}; call(G.ease_259, undefined, t32612, uint32_t(3)); }))); }))); }));
(void)(A3_19507 = Value((num(A3_19507) * (1.0 - (0.5 * snowy7_19385)))));
(void)(B13_19508 = Value((num(B13_19508) * (1.0 - (0.4 * snowy7_19385)))));
}
}
if ((cityL_19422 > 0.002)) {
{
double c2_19533 = (cityL_19422 * std::exp(({ double t32615 = (-num(ve_19503)); (t32615 / (5.0 + (13.0 * num(cloud2_19375)))); })));
(void)(l_19506 = add(l_19506, Value(c2_19533)));
(void)(A3_19507 = add(A3_19507, Value((0.13 * c2_19533))));
(void)(B13_19508 = add(B13_19508, Value((0.36 * c2_19533))));
}
}
if ((fog_19386 > 0.01)) {
{
Value pale2_19534 = ({ const Value t32616[] = {el2_19370, Value((-6.0)), Value(1.0)}; call(G.ease_259, undefined, t32616, uint32_t(3)); }); double sunny_19535 = ({ double t32617 = (std::exp((-Jpow((num(va_19504) / 60.0), 2.0))) * num(pale2_19534)); (t32617 * (1.0 - (0.8 * num(deck4_19408)))); }); double F7_19536 = ({ Value t32622 = ({ const Value t32618[] = {Value(fog_19386), Value(0.0), Value(0.55)}; call(G.ease_259, undefined, t32618, uint32_t(3)); }); (num(t32622) * (1.0 - ({ double t32621 = (0.32 * num(({ const Value t32619[] = {ve_19503, Value(3.0), Value(30.0)}; call(G.ease_259, undefined, t32619, uint32_t(3)); }))); (t32621 * (1.0 - num(({ const Value t32620[] = {Value(fog_19386), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t32620, uint32_t(3)); })))); }))); });
(void)(l_19506 = ({ const Value t32623[] = {l_19506, Value(({ double t32626 = ((fogL_19423 + (0.055 * sunny_19535)) + (0.02 * num(get(L3_19406, NM(293), SITE(21176))))); (t32626 + ({ double t32625 = (0.03 * num(({ const Value t32624[] = {ve_19503, Value(5.0), Value(40.0)}; call(G.ease_259, undefined, t32624, uint32_t(3)); }))); (t32625 * num(get(L3_19406, NM(293), SITE(21177)))); })); })), Value(F7_19536)}; call(G.mix3_257, undefined, t32623, uint32_t(3)); }));
(void)(A3_19507 = ({ const Value t32627[] = {A3_19507, Value(((num(element(G.SL_1929, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_19535) * low9_19387))), Value(F7_19536)}; call(G.mix3_257, undefined, t32627, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32628[] = {B13_19508, Value((((-0.012) * (1.0 - sunny_19535)) + ((0.017 * sunny_19535) * low9_19387))), Value(F7_19536)}; call(G.mix3_257, undefined, t32628, uint32_t(3)); }));
}
}
if (less(sand3_19377, Value(0.02), 1)) {
{
Value F7_19537 = ({ const Value t32629[] = {sand3_19377, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t32629, uint32_t(3)); });
(void)(l_19506 = ({ const Value t32630[] = {l_19506, Value(({ double t32634 = (num(sandL_19424) * num(({ const Value t32631[] = {Value(0.86), Value(0.93), get(L3_19406, NM(293), SITE(21178))}; call(G.mix3_257, undefined, t32631, uint32_t(3)); }))); (t32634 - ({ double t32633 = (0.05 * num(({ const Value t32632[] = {ve_19503, Value(2.0), Value(30.0)}; call(G.ease_259, undefined, t32632, uint32_t(3)); }))); (t32633 * num(get(L3_19406, NM(293), SITE(21179)))); })); })), F7_19537}; call(G.mix3_257, undefined, t32630, uint32_t(3)); }));
Value dl_19538 = ({ const Value t32635[] = {el2_19370, Value((-5.0)), Value(7.0)}; call(G.ease_259, undefined, t32635, uint32_t(3)); }); double sn_19539 = (std::exp((-Jpow((num(va_19504) / 50.0), 2.0))) * num(dl_19538));
(void)(l_19506 = ({ Value t32636 = l_19506; add(t32636, Value(((0.055 * sn_19539) * num(F7_19537)))); }));
(void)(A3_19507 = ({ const Value t32637[] = {A3_19507, Value(((0.006 + (0.013 * num(dl_19538))) + (0.004 * sn_19539))), F7_19537}; call(G.mix3_257, undefined, t32637, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32638[] = {B13_19508, Value(((0.018 + (0.034 * num(dl_19538))) + (0.012 * sn_19539))), F7_19537}; call(G.mix3_257, undefined, t32638, uint32_t(3)); }));
}
}
if (less(dim15_19383, Value(0.005), 1)) {
{
(void)(l_19506 = Value(({ Value t32641 = l_19506; (num(t32641) * (1.0 - ({ double t32640 = (num(dim15_19383) * (0.13 + (0.13 * num(({ const Value t32639[] = {ve_19503, Value(1.5), Value(24.0)}; call(G.ease_259, undefined, t32639, uint32_t(3)); }))))); (t32640 * (0.25 + (0.75 * num(get(L3_19406, NM(293), SITE(21180)))))); }))); })));
(void)(A3_19507 = Value(({ Value t32643 = A3_19507; (num(t32643) - ({ double t32642 = (0.006 * num(dim15_19383)); (t32642 * num(get(L3_19406, NM(293), SITE(21181)))); })); })));
}
}
if (less(hail_19384, Value(0.005), 1)) {
{
(void)(A3_19507 = Value(({ Value t32645 = A3_19507; (num(t32645) - ({ double t32644 = (0.016 * num(hail_19384)); (t32644 * num(get(L3_19406, NM(293), SITE(21182)))); })); })));
(void)(B13_19508 = ({ Value t32647 = B13_19508; add(t32647, Value(({ double t32646 = (0.008 * num(hail_19384)); (t32646 * num(get(L3_19406, NM(293), SITE(21183)))); }))); }));
}
}
if (less(white2_19379, Value(0.02), 1)) {
{
double s2_19540 = ({ double t32650 = ({ double t32649 = (num(white2_19379) * low9_19387); (t32649 * (1.0 - num(({ const Value t32648[] = {ve_19503, Value(2.0), Value(16.0)}; call(G.ease_259, undefined, t32648, uint32_t(3)); })))); }); (t32650 * (1.0 - num(deck4_19408))); });
(void)(A3_19507 = add(A3_19507, Value((0.006 * s2_19540))));
(void)(l_19506 = ({ Value t32652 = l_19506; add(t32652, Value((({ double t32651 = (0.012 * num(white2_19379)); (t32651 * (1.0 - num(get(L3_19406, NM(293), SITE(21184))))); }) * num(cloud2_19375)))); }));
}
}
if (less(get(L3_19406, NM(351), SITE(21185)), Value(0.01), 1)) {
{
double m3_19541 = (0.5 * num(get(L3_19406, NM(351), SITE(21186))));
(void)(l_19506 = ({ const Value t32653[] = {l_19506, Value(({ Value t32655 = l_19506; Jmax(num(t32655), (0.215 + (0.09 * (1.0 - num(({ const Value t32654[] = {ve_19503, Value(0.3), Value(21.0)}; call(G.ease_259, undefined, t32654, uint32_t(3)); })))))); })), Value(m3_19541)}; call(G.mix3_257, undefined, t32653, uint32_t(3)); }));
(void)(A3_19507 = ({ const Value t32656[] = {A3_19507, Value((-0.006)), Value(m3_19541)}; call(G.mix3_257, undefined, t32656, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32657[] = {B13_19508, Value((-0.027)), Value(m3_19541)}; call(G.mix3_257, undefined, t32657, uint32_t(3)); }));
}
}
(void)({ Value t32659 = G.SL_1929; ({ const Value t32658 = l_19506; put(t32659, Value(i_19502), t32658); t32658; }); });
(void)({ Value t32661 = G.SL_1929; ({ const Value t32660 = A3_19507; put(t32661, Value((i_19502 + 1.0)), t32660); t32660; }); });
(void)({ Value t32663 = G.SL_1929; ({ const Value t32662 = B13_19508; put(t32663, Value((i_19502 + 2.0)), t32662); t32662; }); });
}
} }
} }
Value round__19426 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_19542 = 0.0;
{ double v_19543 = 0.0;
for (; ({ double t32665 = v_19543; less(Value(t32665), G.NV_1901, 0); }); (v_19543 = (v_19543 + 1.0))) {
{
double u_19544 = Jmin(30.0, ({ Value t32669 = ({ Value t32667 = G.VE_1889; element(t32667, ({ double t32666 = (num(G.NV_1901) - 1.0); Jmin(t32666, (v_19543 + 1.0)); })); }); (num(t32669) - num(({ Value t32668 = G.VE_1889; element(t32668, Jmax(0.0, (v_19543 - 1.0))); }))); }));
{ double a2_19545 = 0.0;
for (; ({ double t32671 = a2_19545; less(Value(t32671), G.NA_1902, 0); }); (a2_19545 = (a2_19545 + 1.0))) {
{
double w_19546 = (u_19544 * ({ Value t32675 = ({ Value t32673 = G.VA_1890; element(t32673, ({ double t32672 = (num(G.NA_1902) - 1.0); Jmin(t32672, (a2_19545 + 1.0)); })); }); (num(t32675) - num(({ Value t32674 = G.VA_1890; element(t32674, Jmax(0.0, (a2_19545 - 1.0))); }))); })); double i_19547 = (({ double t32677 = ({ double t32676 = v_19543; (t32676 * num(G.NA_1902)); }); (t32677 + a2_19545); }) * 3.0);
(void)(n3_19542 = (n3_19542 + w_19546));
{ double e_19548 = 0.0;
for (; (e_19548 < 3.0); (e_19548 = (e_19548 + 1.0))) {
(void)({ const Value t32679 = round__19426; const Value t32680 = Value(e_19548); const Value t32681 = element(t32679, t32680); const Value t32682 = add(t32681, Value((w_19546 * num(({ Value t32683 = G.SL_1929; element(t32683, (i_19547 + e_19548)); }))))); put(t32679, t32680, t32682); t32682; });
} }
}
} }
}
} }
{ double e_19549 = 0.0;
for (; (e_19549 < 3.0); (e_19549 = (e_19549 + 1.0))) {
(void)({ const Value t32685 = round__19426; const Value t32686 = Value(e_19549); const Value t32687 = element(t32685, t32686); const double t32688 = (num(t32687) / n3_19542); put(t32685, t32686, Value(t32688)); t32688; });
} }
}
Value wide4_19427 = ({ const Value t32689 = get(q2_19366, NM(326), SITE(21187)); !t32689.none() ? t32689 : Value(1.0); }); Value lift6_19428 = ({ const Value t32690 = get(q2_19366, NM(802), SITE(21188)); !t32690.none() ? t32690 : Value(0.48); }); Value tex2_19429 = ({ const Value t32694 = ({ const Value t32693 = get(q2_19366, NM(1358), SITE(21189)); truthy(t32693) ? t32693 : ({ const Value t32691[] = {Value((({ double t32692 = G.TX_1927; (t32692 * G.TY_1928); }) * 4.0))}; construct(global(NM(540), SITE(21190)), t32691, uint32_t(1)); }); }); set(L3_19406, NM(1358), t32694, SITE(21191)); t32694; });
(void)({ const double t32695 = G.TX_1927; set(L3_19406, NM(1359), Value(t32695), SITE(21192)); t32695; });
(void)({ const double t32696 = G.TY_1928; set(L3_19406, NM(1360), Value(t32696), SITE(21193)); t32696; });

{ double x_19563 = 0.0;
for (; ({ double t32698 = x_19563; (t32698 < G.TX_1927); }); (x_19563 = (x_19563 + 1.0))) {
(void)({ double t32701 = (((({ double t32699 = x_19563; (t32699 / (G.TX_1927 - 1.0)); }) * 2.0) - 1.0) * num(wide4_19427)); Value t32702 = G.CO_1930; f2046(Value(t32701), t32702, (({ double t32700 = x_19563; (t32700 * num(G.NV_1901)); }) * 3.0), undefined, az_19374, angle_19368, D10_19367); });
} }

if (!truthy(get(q2_19366, NM(1361), SITE(21194)))) {
{ double y_19574 = 0.0;
for (; ({ double t32704 = y_19574; (t32704 < G.TY_1928); }); (y_19574 = (y_19574 + 1.0))) {
{
double ve_19575 = (std::atan(((1.0 - ({ double t32705 = y_19574; (t32705 / (G.TY_1928 - 1.0)); })) * num(lift6_19428))) / D10_19367); Value i_19576 = ({ const Value t32706[] = {G.VE_1889, Value(ve_19575), G.W4_1911}; call(G.near4_1910, undefined, t32706, uint32_t(3)); }); Value w0_19577 = element(G.W4_1911, 0.0); Value w1_19578 = element(G.W4_1911, 1.0); Value w2_19579 = element(G.W4_1911, 2.0); Value w3_19580 = element(G.W4_1911, 3.0);
{ double x_19581 = 0.0;
for (; ({ double t32708 = x_19581; (t32708 < G.TX_1927); }); (x_19581 = (x_19581 + 1.0))) {
{
double o_19582 = ({ double t32710 = (({ double t32709 = x_19581; (t32709 * num(G.NV_1901)); }) * 3.0); (t32710 + (num(i_19576) * 3.0)); }); double a2_19583 = (truthy(w0_19577) ? (o_19582 - 3.0) : o_19582); double z_19584 = (truthy(w3_19580) ? (o_19582 + 6.0) : o_19582); Value c2_19585 = ({ const Value t32711[] = {Value(({ double t32714 = ({ double t32713 = ({ double t32712 = (num(w0_19577) * num(element(G.CO_1930, a2_19583))); (t32712 + (num(w1_19578) * num(element(G.CO_1930, o_19582)))); }); (t32713 + (num(w2_19579) * num(element(G.CO_1930, (o_19582 + 3.0))))); }); (t32714 + (num(w3_19580) * num(element(G.CO_1930, z_19584)))); })), Value(({ double t32717 = ({ double t32716 = ({ double t32715 = (num(w0_19577) * num(element(G.CO_1930, (a2_19583 + 1.0)))); (t32715 + (num(w1_19578) * num(element(G.CO_1930, (o_19582 + 1.0))))); }); (t32716 + (num(w2_19579) * num(element(G.CO_1930, (o_19582 + 4.0))))); }); (t32717 + (num(w3_19580) * num(element(G.CO_1930, (z_19584 + 1.0))))); })), Value(({ double t32720 = ({ double t32719 = ({ double t32718 = (num(w0_19577) * num(element(G.CO_1930, (a2_19583 + 2.0)))); (t32718 + (num(w1_19578) * num(element(G.CO_1930, (o_19582 + 2.0))))); }); (t32719 + (num(w2_19579) * num(element(G.CO_1930, (o_19582 + 5.0))))); }); (t32720 + (num(w3_19580) * num(element(G.CO_1930, (z_19584 + 2.0))))); }))}; call(G.rgb5_1908, undefined, t32711, uint32_t(3)); }); double p_19586 = (({ double t32722 = ({ double t32721 = y_19574; (t32721 * G.TX_1927); }); (t32722 + x_19581); }) * 4.0);
(void)({ const Value t32723 = element(c2_19585, 0.0); put(tex2_19429, Value(p_19586), t32723); t32723; });
(void)({ const Value t32724 = element(c2_19585, 1.0); put(tex2_19429, Value((p_19586 + 1.0)), t32724); t32724; });
(void)({ const Value t32725 = element(c2_19585, 2.0); put(tex2_19429, Value((p_19586 + 2.0)), t32725); t32725; });
}
} }
}
} }
}

Value H_3_19433 = f2048(0.3); Value T_2_19434 = f2048(20.5);
(void)({ const Value t32727 = ({ Arr* t32726 = array(1); spread(t32726, H_3_19433); const Value t32726r = call(G.rgb5_1908, undefined, t32726->a, uint32_t(t32726->n)); keep(t32726); t32726r; }); set(L3_19406, NM(303), t32727, SITE(21195)); t32727; });
(void)({ const Value t32729 = ({ Arr* t32728 = array(1); spread(t32728, T_2_19434); const Value t32728r = call(G.rgb5_1908, undefined, t32728->a, uint32_t(t32728->n)); keep(t32728); t32728r; }); set(L3_19406, NM(13), t32729, SITE(21196)); t32729; });
(void)({ const Value t32731 = ({ Arr* t32730 = array(1); spread(t32730, f2048(45.0)); const Value t32730r = call(G.rgb5_1908, undefined, t32730->a, uint32_t(t32730->n)); keep(t32730); t32730r; }); set(L3_19406, NM(511), t32731, SITE(21197)); t32731; });
Value own__19435 = ({ const Value t32732 = G.SL_1929; invoke(t32732, NM(232), SITE(21198), nullptr, uint32_t(0)); }); Value co__19436 = ({ const Value t32733 = G.CO_1930; invoke(t32733, NM(232), SITE(21199), nullptr, uint32_t(0)); });
(void)({ const Value t32734 = Value(function(w2049, "", 1, {co__19436}, 2)); set(L3_19406, NM(374), t32734, SITE(21200)); t32734; });
Value one9_19437 = ({ const Value t32735[] = {Value((num(G.NV_1901) * 3.0))}; construct(global(NM(540), SITE(21201)), t32735, uint32_t(1)); });
(void)({ const Value t32736 = Value(function(w2050, "", 2, {one9_19437, own__19435, az_19374, angle_19368, Value(D10_19367)}, 2)); set(L3_19406, NM(347), t32736, SITE(21202)); t32736; });
Value own9_19438 = ({ const Value t32737[] = {G.OE_1914, G.OL_1915, el2_19370}; call(G.curve2_1912, undefined, t32737, uint32_t(3)); });
double town__19439 = ({ double t32738 = (num(city4_19380) * nightly2_19412); (t32738 * (0.3 + (0.7 * num(cloud2_19375)))); });
double cw_19440 = ({ const double t32743 = ({ double t32742 = ({ double t32740 = ((lowW_19413 * (1.0 - (0.75 * num(deck4_19408)))) * (1.0 - (0.8 * fog_19386))); (t32740 * (1.0 - num(({ const Value t32739[] = {sand3_19377, Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t32739, uint32_t(3)); })))); }); (t32742 * (1.0 - num(({ const Value t32741[] = {rain2_19376, Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t32741, uint32_t(3)); })))); }); set(L3_19406, NM(783), Value(t32743), SITE(21203)); t32743; }); double cl_19441 = ({ double t32746 = (cw_19440 * (1.0 - (0.8 * num(arid_19381)))); (t32746 * (1.0 - ({ double t32745 = (0.7 * num(({ const Value t32744[] = {el2_19370, Value(0.5), Value(7.0)}; call(G.ease_259, undefined, t32744, uint32_t(3)); }))); (t32745 * (1.0 - num(deck4_19408))); }))); });
(void)({ const Value t32750 = ({ const Value t32747[] = {add(({ Value t32749 = element(own9_19438, 0.0); add(t32749, Value(({ double t32748 = (0.012 * num(white2_19379)); (t32748 * num(get(L3_19406, NM(352), SITE(21204)))); }))); }), Value((0.022 * town__19439))), Value((num(add(element(own9_19438, 1.0), Value((0.003 * town__19439)))) - (0.002 * cl_19441))), Value((num(add(element(own9_19438, 2.0), Value((0.008 * town__19439)))) - (0.015 * cl_19441)))}; call(G.rgb5_1908, undefined, t32747, uint32_t(3)); }); set(L3_19406, NM(79), t32750, SITE(21205)); t32750; });
{
double b_19596 = (cl_19441 * 0.62);
(void)({ const Value t32751 = f2051(H_3_19433, f2048(13.0), b_19596); set(L3_19406, NM(363), t32751, SITE(21206)); t32751; });
(void)({ const Value t32752 = Value(function(w2052, "", 1, {Value(b_19596)}, 2)); set(L3_19406, NM(1362), t32752, SITE(21207)); t32752; });
}
(void)({ const Value t32757 = ({ const Value t32753[] = {Value(({ Value t32754 = element(own9_19438, 3.0); (num(t32754) * (1.0 - (0.03 * num(cloud2_19375)))); })), Value(({ Value t32755 = element(own9_19438, 4.0); (num(t32755) * (1.0 - (0.5 * num(deck4_19408)))); })), Value(({ Value t32756 = element(own9_19438, 5.0); (num(t32756) * (1.0 - (0.5 * num(deck4_19408)))); }))}; call(G.rgb5_1908, undefined, t32753, uint32_t(3)); }); set(L3_19406, NM(49), t32757, SITE(21208)); t32757; });
if (less(get(L3_19406, NM(351), SITE(21209)), Value(0.01), 1)) {
(void)({ const Value t32759 = ({ const Value t32758[] = {get(L3_19406, NM(49), SITE(21210)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_19406, NM(351), SITE(21211)))))}; call(G.mixc2_1897, undefined, t32758, uint32_t(3)); }); set(L3_19406, NM(49), t32759, SITE(21212)); t32759; });
}
(void)({ const Value t32761 = ({ const Value t32760[] = {get(L3_19406, NM(49), SITE(21213)), get(L3_19406, NM(79), SITE(21214)), Value((0.3 * num(get(L3_19406, NM(352), SITE(21215)))))}; call(G.mixc2_1897, undefined, t32760, uint32_t(3)); }); set(L3_19406, NM(49), t32761, SITE(21216)); t32761; });
double spot6_19442 = ({ Value t32765 = ({ const Value t32762[] = {({ const Value t32763 = get(q2_19366, NM(975), SITE(21217)); !t32763.none() ? t32763 : Value(0.0); })}; call(G.clamp4_256, undefined, t32762, uint32_t(1)); }); (num(t32765) * (1.0 - num(({ const Value t32764[] = {rain2_19376, Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t32764, uint32_t(3)); })))); }); double cloudL_19443 = (num(cloud2_19375) * (1.0 - (0.92 * spot6_19442))); double clearSun_19444 = ({ double t32767 = ((1.0 - (num(deck4_19408) * (1.0 - (0.95 * spot6_19442)))) * (1.0 - fog_19386)); (t32767 * (1.0 - (0.85 * num(({ const Value t32766[] = {Value(cloudL_19443), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t32766, uint32_t(3)); }))))); }); double direct_19445 = (Jpow(10.0, num(element(sunG_19396, 0.0))) * clearSun_19444); double sL_19446 = Jmax(0.001, skyLux_19403); Value kSun_19448 = ({ const Value t32768[] = {Value(({ Value t32769 = element(sunG_19396, 1.0); (num(t32769) - num(element(G.T0_1919, 2.0))); })), Value(({ Value t32770 = element(sunG_19396, 2.0); (num(t32770) - num(element(G.T0_1919, 3.0))); })), Value((0.62 + (0.16 * cw_19440)))}; call(G.tintOf_1909, undefined, t32768, uint32_t(3)); }); Value sG_19449 = ({ const Value t32771[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t32772 = element(skyG_19399, 1.0); (num(t32772) - num(element(G.T0_1919, 0.0))); })), Value(({ Value t32773 = element(skyG_19399, 2.0); (num(t32773) - num(element(G.T0_1919, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_19408))) * (1.0 - fog_19386)))}; call(G.lerp3_1931, undefined, t32771, uint32_t(3)); }); double blue2_19450 = (({ double t32777 = ({ Value t32776 = ({ const Value t32774[] = {el2_19370, Value(2.5), Value(12.0)}; call(G.ease_259, undefined, t32774, uint32_t(3)); }); (num(t32776) * (1.0 - num(({ const Value t32775[] = {sand3_19377, Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t32775, uint32_t(3)); })))); }); (t32777 * (1.0 - (0.56 * num(deck4_19408)))); }) * (1.0 - (0.5 * fog_19386))); Value kSky0_19451 = ({ const Value t32778[] = {({ const Value t32779[] = {Value((num(element(sG_19449, 0.0)) - (0.009 * blue2_19450))), Value((num(element(sG_19449, 1.0)) - (0.046 * blue2_19450))), Value(0.8)}; call(G.tintOf_1909, undefined, t32779, uint32_t(3)); }), ({ const Value t32780[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1909, undefined, t32780, uint32_t(3)); }), Value((0.8 * cl_19441))}; call(G.lerp3_1931, undefined, t32778, uint32_t(3)); });
double damp_19452 = ({ double t32781 = (((1.0 - (0.2 * cloudL_19443)) * (1.0 + (0.1 * spot6_19442))) * (1.0 - (0.12 * num(rain2_19376)))); (t32781 * (1.0 - (0.2 * num(dim15_19383)))); }); double b0_19453 = (num(({ const Value t32782[] = {Value(0.34), Value(0.92), ({ const Value t32783[] = {el2_19370, Value((-7.0)), Value(24.0)}; call(G.ease_259, undefined, t32783, uint32_t(3)); })}; call(G.mix3_257, undefined, t32782, uint32_t(3)); })) * damp_19452); double grey2_19454 = ((0.1 + (0.15 * cloudL_19443)) - (0.06 * spot6_19442)); double share0_19455 = ({ double t32785 = (num(get(L3_19406, NM(293), SITE(21218))) * 0.95); (t32785 + ({ double t32784 = (0.15 + (0.16 * num(get(L3_19406, NM(351), SITE(21219))))); (t32784 * (1.0 - num(get(L3_19406, NM(293), SITE(21220))))); })); }); Value dusty2_19456 = ({ const Value t32786[] = {sand3_19377, Value(0.0), Value(0.7)}; call(G.ease_259, undefined, t32786, uint32_t(3)); });
double REF_19457 = 103.5; double G_2_19458 = ({ double t32788 = ((0.82 + (0.18 * num(({ const Value t32787[] = {Value((-num(el2_19370))), Value(0.0), Value(7.0)}; call(G.ease_259, undefined, t32787, uint32_t(3)); })))) * Jcbrt(damp_19452)); (t32788 * num(element(round__19426, 0.0))); }); Value landL_19459 = ({ const Value t32789[] = {get(L3_19406, NM(79), SITE(21221))}; call(G.lab_1907, undefined, t32789, uint32_t(1)); }); Value land0_19461 = element(({ const Value t32790[] = {element(landL_19459, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1908, undefined, t32790, uint32_t(3)); }), 0.0); double dusk__19462 = ({ const double t32798 = ({ ({ const Value t32791 = round__19426; set(L3_19406, NM(15), t32791, SITE(21222)); t32791; }); (({ double t32797 = ({ Value t32794 = ({ const Value t32792[] = {el2_19370, Value((-11.0)), Value((-6.5))}; call(G.ease_259, undefined, t32792, uint32_t(3)); }); (num(t32794) * (1.0 - num(({ const Value t32793[] = {el2_19370, Value(2.0), Value(13.0)}; call(G.ease_259, undefined, t32793, uint32_t(3)); })))); }); (t32797 * num(({ const Value t32795[] = {Value((G_2_19458 / num(f2054(({ const Value t32796[] = {land0_19461, Value((REF_19457 * b0_19453)), Value(share0_19455)}; call(G.mix3_257, undefined, t32796, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_259, undefined, t32795, uint32_t(3)); }))); })); }); set(L3_19406, NM(664), Value(t32798), SITE(21223)); t32798; });
if ((dusk__19462 > 0.0)) {
(void)({ const Value t32801 = ({ const Value t32799[] = {({ const Value t32800[] = {element(landL_19459, 0.0), Value(Jmax(num(element(landL_19459, 0.0)), (0.8 * G_2_19458))), Value(dusk__19462)}; call(G.mix3_257, undefined, t32800, uint32_t(3)); }), element(landL_19459, 1.0), element(landL_19459, 2.0)}; call(G.rgb5_1908, undefined, t32799, uint32_t(3)); }); set(L3_19406, NM(79), t32801, SITE(21224)); t32801; });
}
Value share__19463 = ({ const Value t32802[] = {Value(share0_19455), Value(0.95), Value(dusk__19462)}; call(G.mix3_257, undefined, t32802, uint32_t(3)); }); Value land1_19464 = ({ const Value t32803[] = {land0_19461, element(({ const Value t32804[] = {Value(Jmax(num(element(landL_19459, 0.0)), (0.8 * G_2_19458))), Value(0.0), Value(0.0)}; call(G.rgb5_1908, undefined, t32804, uint32_t(3)); }), 0.0), Value(dusk__19462)}; call(G.mix3_257, undefined, t32803, uint32_t(3)); }); Value b__19465 = ({ const Value t32805[] = {Value(b0_19453), Value(Jmax(0.05, ({ double t32808 = ({ Value t32807 = element(({ const Value t32806[] = {Value(G_2_19458), Value(0.0), Value(0.0)}; call(G.rgb5_1908, undefined, t32806, uint32_t(3)); }), 0.0); (num(t32807) - ((1.0 - num(share__19463)) * num(land1_19464))); }); (t32808 / (num(share__19463) * REF_19457)); }))), Value(dusk__19462)}; call(G.mix3_257, undefined, t32805, uint32_t(3)); }); Value kSky_19466 = ((dusk__19462 > 0.0) ? ({ const Value t32809[] = {kSky0_19451, ({ const Value t32810[] = {Value((0.38 * num(element(round__19426, 1.0)))), Value((0.38 * num(element(round__19426, 2.0)))), Value(1.0)}; call(G.tintOf_1909, undefined, t32810, uint32_t(3)); }), Value((0.8 * dusk__19462))}; call(G.lerp3_1931, undefined, t32809, uint32_t(3)); }) : kSky0_19451);
double f0_19467 = f2053((direct_19445 * Jmax(0.0, std::sin((num(el2_19370) * D10_19367)))), sL_19446); double f1_19468 = f2053((direct_19445 * 0.8), (sL_19446 * 0.5)); Value warm16_19469 = ({ const Value t32811[] = {kSky_19466, kSun_19448, Value(Jmax((f0_19467 * 0.85), (((0.6 * num(({ const Value t32812[] = {el2_19370, Value((-0.5)), Value(6.0)}; call(G.ease_259, undefined, t32812, uint32_t(3)); }))) * cw_19440) * clearSun_19444)))}; call(G.lerp3_1931, undefined, t32811, uint32_t(3)); }); Value lit7_19470 = ({ const Value t32813[] = {kSky_19466, kSun_19448, Value(f1_19468)}; call(G.lerp3_1931, undefined, t32813, uint32_t(3)); }); Value cool_19471 = kSky_19466;
double lowly_19472 = (1.0 - num(({ const Value t32814[] = {el2_19370, Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t32814, uint32_t(3)); }))); Value bare6_19473 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_19475 = f2055(warm16_19469, 1.0, b__19465, bare6_19473); Value M1_19476 = f2055(lit7_19470, (1.0 + ((0.22 * f1_19468) * lowly_19472)), b__19465, bare6_19473); Value M22_19477 = f2055(cool_19471, (1.0 - ((0.16 * f1_19468) * lowly_19472)), b__19465, bare6_19473); Value land2_19478 = get(L3_19406, NM(79), SITE(21225));

(void)({ const Value t32815 = Value(function(w2057, "", 1, {M0_19475, Value(grey2_19454), land2_19478, dusty2_19456, share__19463}, 2)); set(L3_19406, NM(297), t32815, SITE(21226)); t32815; });
(void)({ const Value t32816 = Value(function(w2058, "", 1, {M1_19476, Value(grey2_19454), land2_19478, dusty2_19456, share__19463}, 2)); set(L3_19406, NM(225), t32816, SITE(21227)); t32816; });
(void)({ const Value t32817 = Value(function(w2059, "", 1, {M22_19477, Value(grey2_19454), land2_19478, dusty2_19456, share__19463}, 2)); set(L3_19406, NM(341), t32817, SITE(21228)); t32817; });
(void)({ const double t32821 = ({ double t32820 = ((clearSun_19444 * lowW_19413) * num(({ const Value t32818[] = {el2_19370, Value((-1.6)), Value(2.2)}; call(G.ease_259, undefined, t32818, uint32_t(3)); }))); (t32820 * (1.0 - num(({ const Value t32819[] = {el2_19370, Value(8.0), Value(20.0)}; call(G.ease_259, undefined, t32819, uint32_t(3)); })))); }); set(L3_19406, NM(1363), Value(t32821), SITE(21229)); t32821; });
(void)({ const Value t32822 = Value(function(w2060, "", 1, {L3_19406}, 2)); set(L3_19406, NM(405), t32822, SITE(21230)); t32822; });
Value S03_19480 = listed({({ const Value t32823[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t32824[] = {el2_19370, Value((-1.0)), Value(7.0)}; call(G.ease_259, undefined, t32824, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t32823, uint32_t(3)); }), Value((num(({ const Value t32825[] = {element(sunG_19396, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_256, undefined, t32825, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t32826[] = {element(sunG_19396, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_256, undefined, t32826, uint32_t(3)); })) * 0.95))});
{
double w_19617 = ({ double t32831 = ({ Value t32829 = ({ const Value t32827[] = {el2_19370, Value((-10.0)), Value((-7.0))}; call(G.ease_259, undefined, t32827, uint32_t(3)); }); (num(t32829) * (1.0 - num(({ const Value t32828[] = {el2_19370, Value(6.0), Value(12.0)}; call(G.ease_259, undefined, t32828, uint32_t(3)); })))); }); (t32831 * (1.0 - num(({ const Value t32830[] = {sand3_19377, Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t32830, uint32_t(3)); })))); }); Value u_19618 = ({ const Value t32832[] = {el2_19370, Value((-2.6)), Value(7.0)}; call(G.ease_259, undefined, t32832, uint32_t(3)); }); double hu_19619 = (num(({ const Value t32833[] = {Value(36.0), Value(84.0), u_19618}; call(G.mix3_257, undefined, t32833, uint32_t(3)); })) * D10_19367); Value C6_19620 = ({ const Value t32834[] = {Value(0.185), Value(0.105), u_19618}; call(G.mix3_257, undefined, t32834, uint32_t(3)); });
(void)({ const Value t32840 = ({ const Value t32835[] = {Value((num(({ const Value t32836[] = {element(S03_19480, 0.0), ({ const Value t32837[] = {Value(0.7), Value(0.92), u_19618}; call(G.mix3_257, undefined, t32837, uint32_t(3)); }), Value(w_19617)}; call(G.mix3_257, undefined, t32836, uint32_t(3)); })) - (0.1 * fog_19386))), Value((num(({ const Value t32838[] = {element(S03_19480, 1.0), Value((num(C6_19620) * std::cos(hu_19619))), Value(w_19617)}; call(G.mix3_257, undefined, t32838, uint32_t(3)); })) * (1.0 - (0.7 * fog_19386)))), Value((num(({ const Value t32839[] = {element(S03_19480, 2.0), Value((num(C6_19620) * std::sin(hu_19619))), Value(w_19617)}; call(G.mix3_257, undefined, t32839, uint32_t(3)); })) * (1.0 - (0.7 * fog_19386))))}; call(G.rgb5_1908, undefined, t32835, uint32_t(3)); }); set(L3_19406, NM(262), t32840, SITE(21231)); t32840; });
}
(void)({ const Value t32844 = ({ const Value t32841 = L3_19406; ({ const Value t32842[] = {Value(std::tan(num(({ const Value t32843[] = {az_19374, Value((-1.2)), Value(1.2)}; call(G.clamp4_256, undefined, t32843, uint32_t(3)); })))), Value(1.2)}; invoke(t32841, NM(347), SITE(21232), t32842, uint32_t(2)); }); }); set(L3_19406, NM(240), t32844, SITE(21233)); t32844; });
(void)({ const double t32845 = ((low9_19387 * (1.0 - (0.8 * num(deck4_19408)))) * (1.0 - (0.6 * fog_19386))); set(L3_19406, NM(1355), Value(t32845), SITE(21234)); t32845; });
double free4_19481 = (1.0 - (num(({ const Value t32846[] = {cloud2_19375, Value(0.55), Value(0.98)}; call(G.ease_259, undefined, t32846, uint32_t(3)); })) * (1.0 - (0.9 * gapE_19409))));
(void)({ const Value t32853 = listed({Value((({ Value t32849 = ({ const Value t32847[] = {el2_19370, Value((-3.8)), Value((-0.4))}; call(G.ease_259, undefined, t32847, uint32_t(3)); }); (num(t32849) * (1.0 - num(({ const Value t32848[] = {el2_19370, Value(2.5), Value(8.0)}; call(G.ease_259, undefined, t32848, uint32_t(3)); })))); }) * free4_19481)), Value((({ Value t32852 = ({ const Value t32850[] = {el2_19370, Value((-4.6)), Value((-2.2))}; call(G.ease_259, undefined, t32850, uint32_t(3)); }); (num(t32852) * (1.0 - num(({ const Value t32851[] = {el2_19370, Value(3.0), Value(9.0)}; call(G.ease_259, undefined, t32851, uint32_t(3)); })))); }) * free4_19481))}); set(L3_19406, NM(1241), t32853, SITE(21235)); t32853; });
(void)({ const Value t32854 = Value(function(w2061, "", 3, {one9_19437, own__19435, sun9_19398, sun2_19397, L3_19406, az_19374, angle_19368, el2_19370, Value(fog_19386), deck4_19408, rain2_19376, Value(low9_19387), Value(cw_19440), mood_19415, half6_19371, Value(D10_19367)}, 2)); set(L3_19406, NM(207), t32854, SITE(21236)); t32854; });
{
double hu_19642 = (num(({ Value t32857 = ({ const Value t32855[] = {Value(4.0), Value(58.0), ({ const Value t32856[] = {el2_19370, Value((-3.0)), Value(7.0)}; call(G.ease_259, undefined, t32856, uint32_t(3)); })}; call(G.mix3_257, undefined, t32855, uint32_t(3)); }); add(t32857, Value((6.0 * num(mood_19415)))); })) * D10_19367); double C6_19643 = (0.085 + (0.02 * num(({ const Value t32858[] = {el2_19370, Value((-3.0)), Value(0.0)}; call(G.ease_259, undefined, t32858, uint32_t(3)); }))));
(void)({ const Value t32861 = ({ const Value t32859[] = {Value((0.74 - (0.06 * num(({ const Value t32860[] = {Value((-num(el2_19370))), Value((-1.0)), Value(3.0)}; call(G.ease_259, undefined, t32860, uint32_t(3)); }))))), Value((C6_19643 * std::cos(hu_19642))), Value((C6_19643 * std::sin(hu_19642)))}; call(G.rgb5_1908, undefined, t32859, uint32_t(3)); }); set(L3_19406, NM(780), t32861, SITE(21237)); t32861; });
(void)({ const double t32867 = (({ double t32866 = ({ Value t32864 = ({ const Value t32862[] = {el2_19370, Value((-3.6)), Value((-0.8))}; call(G.ease_259, undefined, t32862, uint32_t(3)); }); (num(t32864) * (1.0 - num(({ const Value t32863[] = {el2_19370, Value(6.0), Value(12.0)}; call(G.ease_259, undefined, t32863, uint32_t(3)); })))); }); (t32866 * (1.0 - (num(({ const Value t32865[] = {cloud2_19375, Value(0.55), Value(0.95)}; call(G.ease_259, undefined, t32865, uint32_t(3)); })) * (1.0 - (0.8 * gapE_19409))))); }) * (1.0 - fog_19386)); set(L3_19406, NM(779), Value(t32867), SITE(21238)); t32867; });
}
{
double e_19644 = (Jmax(num(el2_19370), 1.2) * D10_19367); double len2_19645 = Jmin(16.0, (1.0 / std::tan(e_19644)));
(void)({ const Value t32869 = made(SHAPE(369), {Value(((-std::sin(num(az_19374))) * len2_19645)), Value(((-std::cos(num(az_19374))) * len2_19645)), Value(len2_19645), ({ const Value t32868[] = {Value((0.35 + (0.03 * num(el2_19370))))}; call(G.clamp4_256, undefined, t32868, uint32_t(1)); })}); set(L3_19406, NM(586), t32869, SITE(21239)); t32869; });
(void)({ const double t32871 = (((clearSun_19444 * low9_19387) * num(({ const Value t32870[] = {el2_19370, Value((-1.2)), Value(1.5)}; call(G.ease_259, undefined, t32870, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_19374)))))); set(L3_19406, NM(227), Value(t32871), SITE(21240)); t32871; });
(void)({ const double t32872 = std::sin(num(az_19374)); set(L3_19406, NM(115), Value(t32872), SITE(21241)); t32872; });
(void)({ const double t32874 = (clearSun_19444 * num(({ const Value t32873[] = {el2_19370, Value((-0.8)), Value(3.0)}; call(G.ease_259, undefined, t32873, uint32_t(3)); }))); set(L3_19406, NM(311), Value(t32874), SITE(21242)); t32874; });
}
(void)({ const double t32875 = f1_19468; set(L3_19406, NM(1364), Value(t32875), SITE(21243)); t32875; });
(void)({ const double t32876 = Jmod((Jmod(num(t_19372), 24.0) + 24.0), 24.0); set(L3_19406, NM(133), Value(t32876), SITE(21244)); t32876; });
(void)({ const Value t32877 = Value(function(w2062, "", 2, {L3_19406}, 2)); set(L3_19406, NM(299), t32877, SITE(21245)); t32877; });
(void)({ const Value t32878 = Value(function(w2063, "", 1, {L3_19406}, 2)); set(L3_19406, NM(132), t32878, SITE(21246)); t32878; });
(void)({ const Value t32879 = Value(function(w2064, "", 1, {L3_19406}, 2)); set(L3_19406, NM(294), t32879, SITE(21247)); t32879; });
if (truthy(({ Value t32881; t32881 = ({ const Value t32882 = bend3_19369; if (t32882.none()) goto L32880; get(t32882, NM(1365), SITE(21248)); }); L32880: t32881; }))) {
(void)({ const Value t32883 = bend3_19369; ({ const Value t32884[] = {L3_19406, q2_19366}; invoke(t32883, NM(1365), SITE(21249), t32884, uint32_t(2)); }); });
}
return L3_19406;
}
// H6 59176
double f2102(Value i_20352, Value P15_20038, Value V5_20039) { 
return ({ Value t35255 = element(P15_20038, i_20352); (num(t35255) - num(element(V5_20039, i_20352))); });
}
// function 59752
Value w2165(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20837 = c[0]; Value q2_20838 = c[1]; 
return ({ const Value t36131 = c2_19900->v; const Value t36132 = element(t36131, (truthy(q2_20838) ? TX(116) : TX(117))); ({ const Value t36133[] = {element(p_20837, 0.0), element(p_20837, 1.0)}; call(t36132, t36131, t36133, uint32_t(2)); }); });
}
// tone 62109
Value w2333(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22030 = num(c.fn->held_()[0]); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22026 = c.fn->held_()[2]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22025 = c.fn->held_()[4]; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19903 = c.fn->held_()[7]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_22055 = c[0]; 
return ({ const Value t39653[] = {f2329(q3_22055, kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928)}; call(G.hexOf2_1958, undefined, t39653, uint32_t(1)); });
}
// function 62542
Value w2361(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; const Value q2_22117 = c.fn->held_()[2]; const Value A4_22268 = c.fn->held_()[3]; const Value B14_22269 = c.fn->held_()[4]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_22135 = num(c.fn->held_()[6]); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_22136 = num(c.fn->held_()[8]); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_22297 = c[0]; Value i_22298 = c[1]; 
return ({ const Value t40277 = c2_19900->v; const Value t40278 = element(t40277, (truthy(i_22298) ? TX(116) : TX(117))); ({ Arr* t40279 = array(1); spread(t40279, f2359(X_22297, Value(f2358(X_22297, world_19902, q2_22117, A4_22268, B14_22269)), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40279r = call(t40278, t40277, t40279->a, uint32_t(t40279->n)); keep(t40279); t40279r; }); });
}
// still_ 58342
Value f2388(Value X_22367, Value paint4_22368, Box* c2_19900, Box* time_19915, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Value world_19902, Box* land2_19918, Box* s2_19923, Box* v_19910, Box* vel_19909, Box* f3_19921, Box* k_19920, Box* dz_19913, Box* PX_19936, Box* PY_19937, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* L3_19957, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { 
Box* K_22374 = box();
Value was_22369 = c2_19900->v; Value K0_22370 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
Box* moves_22371 = box(Value(false));
Value hold4_22372 = ({ const Value t40330 = global(NM(51), SITE(25696)); ({ const Value t40331[] = {Value(array()), made(SHAPE(436), {Value(array())})}; invoke(t40330, NM(454), SITE(25697), t40331, uint32_t(2)); }); }); K_22374->v = ({ Obj* t40332 = object(6); copyInto(t40332, K0_22370); t40332->put(NM(160), X_22367); t40332->put(NM(530), hold4_22372); t40332->put(NM(673), Value(function(w2391, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_22374), 0)}, 2))); accessor(t40332, NM(154), Value(function(w2392, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_22371), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0)}, 0)), false); t40332->put(NM(152), ({ const Value t40333 = global(NM(51), SITE(25698)); ({ const Value t40334[] = {st4_19903, made(SHAPE(376), {made(SHAPE(437), {Value(function(w2393, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_22371), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0)}, 0))})})}; invoke(t40333, NM(1525), SITE(25699), t40334, uint32_t(2)); }); })); Value{t40332}; });
for (Walk t40335(listed({TX(1932), TX(1899)})); t40335.next();) { Value q2_22384 = t40335.now();
(void)({ const Value t40336 = Value(function(w2394, "", 0, {hold4_22372, q2_22384}, 2)); put(K_22374->v, q2_22384, t40336); t40336; });
}
if (truthy(get(global(NM(693), SITE(25700)), NM(1526), SITE(25701)))) {
for (Walk t40337(listed({TX(372), TX(9), TX(60), TX(1935), TX(1936)})); t40337.next();) { Value q2_22387 = t40337.now();
{
Value v2_22388 = element(K_22374->v, q2_22387);
(void)({ const Value t40338 = global(NM(51), SITE(25702)); ({ const Value t40339[] = {K_22374->v, q2_22387, made(SHAPE(437), {Value(function(w2396, "get", 0, {q2_22387, v2_22388}, 0))})}; invoke(t40338, NM(1527), SITE(25703), t40339, uint32_t(3)); }); });
}
}
}
for (Walk t40340(listed({TX(1937), TX(1938), TX(1939), TX(1940), TX(1941), TX(1942), TX(1702), TX(1943)})); t40340.next();) { Value q2_22391 = t40340.now();
(void)({ const Value t40341 = f2389(element(K0_22370, q2_22391), moves_22371); put(K_22374->v, q2_22391, t40341); t40341; });
}
(void)(c2_19900->v = X_22367);
{ Finally fin_40342([&] {
(void)(c2_19900->v = was_22369);
});
{
(void)({ const Value t40343[] = {K_22374->v}; call(paint4_22368, undefined, t40343, uint32_t(1)); });
}
}
return (truthy(moves_22371->v) ? null : hold4_22372);
}
Value w2388(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_19903 = c.fn->held_()[2]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2388(c[0], c[1], c2_19900, time_19915, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// function 61267
Value w2455(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20034 = num(c.fn->held_()[2]); const Value N__20041 = c.fn->held_()[3]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_20038 = c.fn->held_()[5]; const Value V5_20039 = c.fn->held_()[6]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_22685 = c[0]; Value k2_22686 = c[1]; 
Value x_22687 = ({ Value t40686 = add(X02_20035->v, Value((num(i_22685) * dX_20034))); f2364(t40686, element(N__20041, i_22685), carX_19931, s2_19923, f3_19921, dz_19913); }); double y_22688 = ({ double t40689 = ({ double t40688 = ({ Value t40687 = element(P15_20038, i_22685); (num(t40687) - num(element(V5_20039, i_22685))); }); (t40688 + (less(element(V5_20039, i_22685), Value(1.0), 1) ? 0.0 : 0.02)); }); f2365(Value(t40689), element(N__20041, i_22685), yh_19933, H0_19930, f3_19921, dz_19913); });
if (truthy(k2_22686)) { (void)({ const Value t40690 = c2_19900->v; ({ const Value t40691[] = {x_22687, Value(y_22688)}; invoke(t40690, NM(186), SITE(25908), t40691, uint32_t(2)); }); });
 } else { (void)({ const Value t40692 = c2_19900->v; ({ const Value t40693[] = {x_22687, Value(y_22688)}; invoke(t40692, NM(187), SITE(25909), t40693, uint32_t(2)); }); });
 }
return undefined;
}
// gab 64350
Value f2526(double a2_23076, double w2_23077, double H6_23078, double R5_23079, Value wall5_23080, Value roof5_23081, Value wood4_23082, Value walls2_23062, Value dim15_23057, Value css12_23051, Value mixc17_23052, Value K_23045, Value o_23049, Value L3_23053, Value c2_23050, Value X_23059, Value Yb_23060, Value x_23046, Value m3_23048, Value y_23047) { 
(void)({ const Value t41450 = walls2_23062; ({ const Value t41451[] = {listed({Value(a2_23076), Value(w2_23077), Value(H6_23078), Value(R5_23079)})}; invoke(t41450, NM(2), SITE(26502), t41451, uint32_t(1)); }); });
(void)({ Value t41452 = listed({listed({Value(a2_23076), Value(0.0)}), listed({Value(a2_23076), Value(H6_23078)}), listed({Value((a2_23076 + (w2_23077 / 2.0))), Value((H6_23078 + R5_23079))}), listed({Value((a2_23076 + w2_23077)), Value(H6_23078)}), listed({Value((a2_23076 + w2_23077)), Value(0.0)})}); f2525(t41452, f2521(wall5_23080, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(wood4_23082)) {
(void)({ Value t41453 = listed({listed({Value(a2_23076), Value((H6_23078 * 0.45))}), listed({Value(a2_23076), Value(H6_23078)}), listed({Value((a2_23076 + (w2_23077 / 2.0))), Value((H6_23078 + R5_23079))}), listed({Value((a2_23076 + w2_23077)), Value(H6_23078)}), listed({Value((a2_23076 + w2_23077)), Value((H6_23078 * 0.45))})}); f2525(t41453, f2521(wood4_23082, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
(void)({ Value t41454 = listed({listed({Value((a2_23076 - 0.9)), Value((H6_23078 - 0.6))}), listed({Value((a2_23076 + (w2_23077 / 2.0))), Value(((H6_23078 + R5_23079) + 0.5))}), listed({Value(((a2_23076 + w2_23077) + 0.9)), Value((H6_23078 - 0.6))}), listed({Value((a2_23076 + (w2_23077 / 2.0))), Value(((H6_23078 + R5_23079) - 0.5))})}); f2525(t41454, f2522(roof5_23081, K_23045, dim15_23057, css12_23051, mixc17_23052, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
return undefined;
}
// buttes 66079
Value f2556(Value K_23235, Value n3_23236, Value z_23237, Value i0_23238, Value N8_23239, Value x02_23240, Value dx_23241, Value SP_23242, Value Y_23243) { Globals& G = *now_; 
const Value t41813 = listOf(element(G.ROW3_2193, z_23237)); Value G17_23244 = element(t41813, 0.0); Value p_23245 = element(t41813, 1.0); Value lo_23246 = element(t41813, 2.0); Value hi_23247 = element(t41813, 3.0); Value wide4_23248 = element(t41813, 4.0); Value sd_23249 = get(get(K_23235, NM(150), SITE(26756)), NM(137), SITE(26757)); double m3_23250 = ({ Value t41814 = get(K_23235, NM(202), SITE(26758)); (num(t41814) / num(add(z_23237, get(K_23235, NM(314), SITE(26759))))); }); double a2_23251 = (std::floor(((num(i0_23238) * num(dx_23241)) / num(G17_23244))) - 1.0); double b_23252 = (std::ceil(((num(add(i0_23238, N8_23239)) * num(dx_23241)) / num(G17_23244))) + 1.0); Value sun_23253 = ({ const Value t41815[] = {K_23235}; call(G.sunSide_2191, undefined, t41815, uint32_t(1)); }); Value g_23254 = ({ const Value t41816[] = {K_23235}; call(G.dusk2_2192, undefined, t41816, uint32_t(1)); }); bool snow2_23255 = ({ Value t41817 = get(K_23235, NM(273), SITE(26760)); less(t41817, get(get(K_23235, NM(151), SITE(26761)), NM(42), SITE(26762)), 0); });
{ Box* i_23256 = box(Value(a2_23251));
for (bool t41818 = false;; t41818 = true) { if (t41818) { i_23256 = box(i_23256->v); (i_23256->v = Value((num(i_23256->v) + 1.0)));
 } if (!less(i_23256->v, Value(b_23252), 2)) break;
{
double X_23258 = (num(({ Value t41819 = add(i_23256->v, Value(0.15)); add(t41819, Value((0.7 * num(f2557(1.0, sd_23249, n3_23236, i_23256))))); })) * num(G17_23244)); Value on13_23259 = ({ const Value t41820 = get(K_23235, NM(150), SITE(26763)); ({ const Value t41821[] = {Value(X_23258), Value(function(w2558, "", 1, {}, 2))}; invoke(t41820, NM(329), SITE(26764), t41821, uint32_t(2)); }); });
if ((less(on13_23259, Value(0.5), 0) || less(f2557(0.0, sd_23249, n3_23236, i_23256), p_23245, 1))) {
continue;
}
Value kind3_23260 = (less(f2557(2.0, sd_23249, n3_23236, i_23256), Value(0.34), 0) ? TX(1871) : (less(f2557(2.0, sd_23249, n3_23236, i_23256), Value(0.6), 0) ? TX(1962) : (less(f2557(2.0, sd_23249, n3_23236, i_23256), Value(0.82), 0) ? TX(1963) : TX(1964)))); double h4_23261 = ({ double t41823 = (num(({ const Value t41822[] = {lo_23246, hi_23247, f2557(3.0, sd_23249, n3_23236, i_23256)}; call(G.mix3_257, undefined, t41822, uint32_t(3)); })) * m3_23250); (t41823 * (equal(kind3_23260, TX(1962)) ? 0.82 : 1.0)); }); double w_23262 = ({ double t41825 = ((num(wide4_23248) * num(({ const Value t41824[] = {Value(0.7), Value(1.25), f2557(4.0, sd_23249, n3_23236, i_23256)}; call(G.mix3_257, undefined, t41824, uint32_t(3)); }))) * m3_23250); (t41825 * (equal(kind3_23260, TX(1962)) ? 2.1 : (equal(kind3_23260, TX(1964)) ? 0.9 : 0.8))); }); Value px3_23263 = ({ const Value t41826 = K_23235; ({ const Value t41827[] = {Value(X_23258), z_23237}; invoke(t41826, NM(323), SITE(26765), t41827, uint32_t(2)); }); }); double j_23264 = Jround(((num(px3_23263) - num(x02_23240)) / num(SP_23242)));
if ((less(px3_23263, Value((num(get(get(K_23235, NM(113), SITE(26766)), NM(7), SITE(26767))) - w_23262)), 0) || less(px3_23263, add(get(K_23235, NM(327), SITE(26768)), Value(w_23262)), 1))) {
continue;
}
Value y_23265 = add(element(Y_23243, ({ const Value t41828[] = {Value(j_23264), Value(0.0), Value((num(N8_23239) - 1.0))}; call(G.clamp4_256, undefined, t41828, uint32_t(3)); })), Value(2.5));
(void)f2548(K_23235, px3_23263, y_23265, w_23262, h4_23261, made(SHAPE(450), {add(Value((num(i_23256->v) * 31.0)), n3_23236), kind3_23260, z_23237, sun_23253, g_23254, Value(snow2_23255), ({ Value t41829 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t41829, double(i32((num(f2557(5.0, sd_23249, n3_23236, i_23256)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 68269
Value w2671(const Call& c) { (void)c;   const double w_24065 = num(c.fn->held_()[0]); const double h4_24064 = num(c.fn->held_()[1]); const Value K3_24068 = c.fn->held_()[2];  Value e_24070 = c[0]; 
return listed({Value((((10.0 - (w_24065 / 2.0)) + 0.5) + (num(e_24070) * 1.07))), Value((h4_24064 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_24068, NM(154), SITE(27765))) * 2.0) - num(e_24070))))))});
}
// function 69058
Value w2695(const Call& c) { (void)c;     Value q2_24214 = c[0]; Value e_24215 = c[1]; 
return e_24215;
}
// function 75425
Value w2793(const Call& c) { (void)c;     Value q2_24864 = c[0]; 
return element(q2_24864, 1.0);
}
// paddies 76903
Value f2851(Value K_25306, Value n3_25307, Value z_25308, Value i0_25309, Value N8_25310, Value x02_25311, Value dx_25312, Value SP_25313, Value Y_25314) { Globals& G = *now_; 
const Value t46159 = K_25306; needObject(t46159); Value c2_25315 = get(t46159, NM(160), SITE(29397)); Value L3_25316 = get(t46159, NM(192), SITE(29398)); Value css12_25317 = get(t46159, NM(263), SITE(29399)); Value mixc17_25318 = get(t46159, NM(264), SITE(29400)); Value world_25319 = get(t46159, NM(150), SITE(29401)); Value land2_25320 = get(t46159, NM(79), SITE(29402)); Value PX_25321 = get(t46159, NM(323), SITE(29403)); Value PY_25322 = get(t46159, NM(324), SITE(29404)); Value tone3_25323 = get(t46159, NM(313), SITE(29405)); Value W9_25324 = element(G.PLOT_2547, z_25308); Value z2_25325 = ({ Value t46160 = G.ROWS4_2507; element(t46160, add(n3_25307, Value(1.0))); }); Value sd_25326 = get(world_25319, NM(137), SITE(29406)); Value d0_25327 = ({ const Value t46161[] = {K_25306}; call(G.dayOf_2511, undefined, t46161, uint32_t(1)); }); double dx2_25328 = ({ double t46162 = (num(get(K_25306, NM(1506), SITE(29407))) * num(z2_25325)); (t46162 / num(get(K_25306, NM(202), SITE(29408)))); }); Value bunds_25331 = Value(array()); Value row7_25332 = Value(object()); double m3_25333 = ({ Value t46163 = get(K_25306, NM(202), SITE(29409)); (num(t46163) / num(add(z2_25325, get(K_25306, NM(314), SITE(29410))))); });
{ Box* i_25339 = box(Value((std::floor(((num(i0_25309) * num(dx_25312)) / num(W9_25324))) - 1.0))); double b_25340 = (std::ceil(((num(add(i0_25309, N8_25310)) * num(dx_25312)) / num(W9_25324))) + 1.0);
for (bool t46164 = false;; t46164 = true) { if (t46164) { i_25339 = box(i_25339->v); (i_25339->v = Value((num(i_25339->v) + 1.0)));
 } if (!less(i_25339->v, Value(b_25340), 2)) break;
{
double X_25342 = (num(({ Value t46165 = i_25339->v; add(t46165, Value((0.22 * num(f2854(9.0, sd_25326, i_25339, n3_25307))))); })) * num(W9_25324)); double xb_25343 = (num(({ Value t46167 = add(i_25339->v, Value(1.0)); add(t46167, Value((0.22 * num(({ const Value t46166[] = {sd_25326, Value(1409.0), add(i_25339->v, Value(1.0)), n3_25307}; call(G.hash_260, undefined, t46166, uint32_t(4)); }))))); })) * num(W9_25324));
if (((less(({ const Value t46168 = world_25319; ({ const Value t46169[] = {Value(((X_25342 + xb_25343) / 2.0)), Value(function(w2855, "", 1, {}, 2))}; invoke(t46168, NM(329), SITE(29411), t46169, uint32_t(2)); }); }), Value(0.75), 0) || less(f2854(0.0, sd_25326, i_25339, n3_25307), Value(0.93), 1)) || less(({ const Value t46170 = land2_25320; ({ const Value t46171[] = {Value(X_25342), z_25308}; invoke(t46170, NM(333), SITE(29412), t46171, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_25344 = ({ const Value t46172[] = {Value(X_25342), z_25308}; call(PX_25321, undefined, t46172, uint32_t(2)); }); Value r12_25345 = ({ const Value t46173[] = {Value(xb_25343), z_25308}; call(PX_25321, undefined, t46173, uint32_t(2)); }); Value l2_25346 = ({ const Value t46174[] = {Value(X_25342), z2_25325}; call(PX_25321, undefined, t46174, uint32_t(2)); }); Value r22_25347 = ({ const Value t46175[] = {Value(xb_25343), z2_25325}; call(PX_25321, undefined, t46175, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_25345), num(r22_25347))), get(get(K_25306, NM(113), SITE(29413)), NM(7), SITE(29414)), 0) || less(Value(Jmin(num(l1_25344), num(l2_25346))), get(K_25306, NM(327), SITE(29415)), 1))) {
continue;
}
Value ya_25348 = f2852(X_25342, dx_25312, i0_25309, N8_25310, Y_25314); Value yb_25349 = f2852(xb_25343, dx_25312, i0_25309, N8_25310, Y_25314); Value yc_25350 = f2853(X_25342, PY_25322, land2_25320, n3_25307, K_25306, dx2_25328, z2_25325); Value yd_25351 = f2853(xb_25343, PY_25322, land2_25320, n3_25307, K_25306, dx2_25328, z2_25325);
if ((less(yc_25350, add(ya_25348, Value(0.8)), 0) && less(yd_25351, add(yb_25349, Value(0.8)), 0))) {
continue;
}
const Value t46176 = listOf(f2850(add(d0_25327, Value(((num(f2854(1.0, sd_25326, i_25339, n3_25307)) - 0.5) * 34.0))), undefined)); Value k_25352 = element(t46176, 0.0); Value u_25353 = element(t46176, 1.0);
bool wet7_25356 = ((equal(k_25352, TX(66)) || equal(k_25352, TX(37))) || ((equal(k_25352, TX(2065)) && less(get(get(K_25306, NM(151), SITE(29416)), NM(520), SITE(29417)), Value(0.4), 1)) && less(f2854(2.0, sd_25326, i_25339, n3_25307), Value(0.6), 0)));
(void)f2857(0.0, 1.0, 0.0, 1.0, c2_25315, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351);
if (wet7_25356) {
{
(void)({ const Value t46178 = ({ const Value t46177[] = {K_25306}; call(G.sheen_2546, undefined, t46177, uint32_t(1)); }); set(c2_25315, NM(27), t46178, SITE(29418)); t46178; });
(void)({ const Value t46179[] = {Value(function(w2858, "", 0, {c2_25315}, 2))}; call(G.plain_506, undefined, t46179, uint32_t(1)); });
if (equal(k_25352, TX(37))) {
{
(void)({ const Value t46184 = ({ const Value t46180[] = {({ const Value t46181[] = {z_25308, ({ const Value t46182 = L3_25316; ({ const Value t46183[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t46182, NM(297), SITE(29419), t46183, uint32_t(1)); }); })}; call(tone3_25323, undefined, t46181, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_25353))))}; call(css12_25317, undefined, t46180, uint32_t(2)); }); set(c2_25315, NM(27), t46184, SITE(29420)); t46184; });
(void)({ const Value t46185[] = {Value(function(w2859, "", 0, {c2_25315}, 2))}; call(G.plain_506, undefined, t46185, uint32_t(1)); });
}
}
}
} else {
{
Value q2_25365 = (equal(k_25352, TX(44)) ? ({ const Value t46186[] = {({ const Value t46187[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_25353}; call(mixc17_25318, undefined, t46187, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2854(3.0, sd_25326, i_25339, n3_25307)) * 0.5))}; call(mixc17_25318, undefined, t46186, uint32_t(3)); }) : (equal(k_25352, TX(2064)) ? ({ const Value t46188[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t46189[] = {add(u_25353, Value((0.3 * (num(f2854(3.0, sd_25326, i_25339, n3_25307)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t46189, uint32_t(3)); })}; call(mixc17_25318, undefined, t46188, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t46196 = ({ const Value t46190[] = {({ const Value t46191[] = {z_25308, ({ const Value t46192 = L3_25316; ({ const Value t46193[] = {({ const Value t46194 = K_25306; ({ const Value t46195[] = {q2_25365}; invoke(t46194, NM(376), SITE(29421), t46195, uint32_t(1)); }); })}; invoke(t46192, NM(297), SITE(29422), t46193, uint32_t(1)); }); })}; call(tone3_25323, undefined, t46191, uint32_t(2)); })}; call(css12_25317, undefined, t46190, uint32_t(1)); }); set(c2_25315, NM(27), t46196, SITE(29423)); t46196; });
(void)({ const Value t46197[] = {Value(function(w2860, "", 0, {c2_25315}, 2))}; call(G.plain_506, undefined, t46197, uint32_t(1)); });
}
}
if ((less(z_25308, Value(260.0), 2) && less(get(L3_25316, NM(293), SITE(29424)), Value(0.05), 1))) {
{
Value e1_25366 = ({ const Value t46198[] = {Value(Jround(({ double t46199 = (num(r22_25347) - num(l2_25346)); (t46199 / (equal(k_25352, TX(44)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_256, undefined, t46198, uint32_t(3)); }); Value col_25367 = (equal(k_25352, TX(37)) ? ({ const Value t46200 = L3_25316; ({ const Value t46201[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t46200, NM(297), SITE(29425), t46201, uint32_t(1)); }); }) : (equal(k_25352, TX(66)) ? ({ const Value t46202 = L3_25316; ({ const Value t46203[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t46202, NM(297), SITE(29426), t46203, uint32_t(1)); }); }) : (equal(k_25352, TX(2065)) ? ({ const Value t46204 = L3_25316; ({ const Value t46205[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t46204, NM(297), SITE(29427), t46205, uint32_t(1)); }); }) : (equal(k_25352, TX(2064)) ? ({ const Value t46206 = L3_25316; ({ const Value t46207[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t46206, NM(297), SITE(29428), t46207, uint32_t(1)); }); }) : ({ const Value t46208 = L3_25316; ({ const Value t46209[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t46208, NM(297), SITE(29429), t46209, uint32_t(1)); }); }))))); Value key7_25368 = k_25352;
Value G17_25369 = ({ const Value t46211 = row7_25332; const Value t46212 = key7_25368; Value t46210 = element(t46211, t46212); if (!truthy(t46210)) { t46210 = made(SHAPE(470), {col_25367, Value(array())}); put(t46211, t46212, t46210); } t46210; });
{ double e_25370 = 1.0;
for (; less(Value(e_25370), e1_25366, 0); (e_25370 = (e_25370 + 1.0))) {
if ((!equal(k_25352, TX(66)) || (Jmod(e_25370, 4.0) == 0.0))) {
(void)({ const Value t46214 = get(G17_25369, NM(204), SITE(29430)); ({ const Value t46215[] = {listed({f2856((e_25370 / num(e1_25366)), 0.04, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351), f2856(({ double t46216 = (e_25370 / num(e1_25366)); (t46216 + (0.012 * (num(f2854(4.0, sd_25326, i_25339, n3_25307)) - 0.5))); }), 0.97, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)})}; invoke(t46214, NM(2), SITE(29431), t46215, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t46217 = bunds_25331; ({ const Value t46218[] = {listed({f2856(0.0, 0.0, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351), f2856(0.0, 1.0, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)}), listed({f2856(0.0, 1.0, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351), f2856(1.0, 1.0, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)})}; invoke(t46217, NM(2), SITE(29432), t46218, uint32_t(2)); }); });
if ((less(f2854(5.0, sd_25326, i_25339, n3_25307), Value(0.5), 0) && less(z_25308, Value(400.0), 0))) {
(void)({ const Value t46219 = bunds_25331; ({ const Value t46220[] = {listed({f2856(0.0, 0.5, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351), f2856(1.0, (0.46 + (0.1 * num(f2854(6.0, sd_25326, i_25339, n3_25307)))), l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)})}; invoke(t46219, NM(2), SITE(29433), t46220, uint32_t(1)); }); });
}
}
} }
for (Keys t46221(row7_25332); t46221.next();) { Value k_25371 = t46221.now();
{
Value q2_25372 = element(row7_25332, k_25371);
(void)({ const Value t46222 = c2_25315; invoke(t46222, NM(180), SITE(29434), nullptr, uint32_t(0)); });
for (Walk t46223(get(q2_25372, NM(204), SITE(29435))); t46223.next();) { const Value t46224 = listOf(t46223.now()); Value a2_25373 = element(t46224, 0.0); Value b_25374 = element(t46224, 1.0);
{
(void)({ const Value t46225 = c2_25315; ({ const Value t46226[] = {element(a2_25373, 0.0), element(a2_25373, 1.0)}; invoke(t46225, NM(187), SITE(29436), t46226, uint32_t(2)); }); });
(void)({ const Value t46227 = c2_25315; ({ const Value t46228[] = {element(b_25374, 0.0), element(b_25374, 1.0)}; invoke(t46227, NM(186), SITE(29437), t46228, uint32_t(2)); }); });
}
}
if (equal(k_25371, TX(37))) {
(void)({ const Value t46229 = c2_25315; ({ const Value t46230[] = {listed({Value(1.4), Value(2.6)})}; invoke(t46229, NM(708), SITE(29438), t46230, uint32_t(1)); }); });
}
(void)({ const Value t46232 = ({ const Value t46231[] = {get(q2_25372, NM(194), SITE(29439)), Value((equal(k_25371, TX(37)) ? 0.8 : 0.3))}; call(css12_25317, undefined, t46231, uint32_t(2)); }); set(c2_25315, NM(179), t46232, SITE(29440)); t46232; });
(void)({ const double t46233 = (equal(k_25371, TX(37)) ? 1.1 : 0.7); set(c2_25315, NM(183), Value(t46233), SITE(29441)); t46233; });
(void)({ const Value t46234 = c2_25315; invoke(t46234, NM(184), SITE(29442), nullptr, uint32_t(0)); });
(void)({ const Value t46235 = c2_25315; ({ const Value t46236[] = {Value(array())}; invoke(t46235, NM(708), SITE(29443), t46236, uint32_t(1)); }); });
}
}
(void)({ const Value t46237 = c2_25315; invoke(t46237, NM(180), SITE(29444), nullptr, uint32_t(0)); });
for (Walk t46238(bunds_25331); t46238.next();) { const Value t46239 = listOf(t46238.now()); Value a2_25375 = element(t46239, 0.0); Value b_25376 = element(t46239, 1.0);
{
(void)({ const Value t46240 = c2_25315; ({ const Value t46241[] = {element(a2_25375, 0.0), element(a2_25375, 1.0)}; invoke(t46240, NM(187), SITE(29445), t46241, uint32_t(2)); }); });
(void)({ const Value t46242 = c2_25315; ({ const Value t46243[] = {element(b_25376, 0.0), element(b_25376, 1.0)}; invoke(t46242, NM(186), SITE(29446), t46243, uint32_t(2)); }); });
}
}
Value w_25334 = ({ const Value t46244[] = {Value((0.34 * m3_25333)), Value(0.8), Value(2.6)}; call(G.clamp4_256, undefined, t46244, uint32_t(3)); });
(void)({ const Value t46250 = ({ const Value t46245[] = {({ const Value t46246[] = {({ const Value t46247[] = {z_25308, ({ const Value t46248 = L3_25316; ({ const Value t46249[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t46248, NM(297), SITE(29447), t46249, uint32_t(1)); }); })}; call(tone3_25323, undefined, t46247, uint32_t(2)); }), get(L3_25316, NM(79), SITE(29448)), Value(0.25)}; call(mixc17_25318, undefined, t46246, uint32_t(3)); }), Value(0.95)}; call(css12_25317, undefined, t46245, uint32_t(2)); }); set(c2_25315, NM(179), t46250, SITE(29449)); t46250; });
(void)({ const Value t46251 = w_25334; set(c2_25315, NM(183), t46251, SITE(29450)); t46251; });
(void)({ const Value t46252 = c2_25315; invoke(t46252, NM(184), SITE(29451), nullptr, uint32_t(0)); });
if (less(z_25308, Value(200.0), 0)) {
{
(void)({ const Value t46254 = ({ const Value t46253[] = {get(K_25306, NM(49), SITE(29452)), Value(0.22)}; call(css12_25317, undefined, t46253, uint32_t(2)); }); set(c2_25315, NM(179), t46254, SITE(29453)); t46254; });
(void)({ const double t46255 = 0.7; set(c2_25315, NM(183), Value(t46255), SITE(29454)); t46255; });
(void)({ const Value t46256 = c2_25315; invoke(t46256, NM(184), SITE(29455), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77076
Value w2873(const Call& c) { (void)c;     Value q2_25491 = c[0]; 
return Value((truthy(get(q2_25491, NM(1591), SITE(29623))) ? 1.0 : (truthy(get(q2_25491, NM(1592), SITE(29622))) ? 0.0 : 1.0)));
}
// function 79566
Value w2961(const Call& c) { (void)c;   const double a2_26257 = num(c.fn->held_()[0]); const double w_26234 = num(c.fn->held_()[1]);  Value y_26259 = c[0]; 
return listed({listed({Value(a2_26257), y_26259}), listed({Value((a2_26257 + (w_26234 * 0.2))), y_26259})});
}
// vinerows 81118
Value f2997(Value K_26583, Value z_26584, Value i0_26585, Value N8_26586, Value x02_26587, Value dx_26588, Value SP_26589, Value Y_26590) { Globals& G = *now_; 
const Value t48897 = K_26583; needObject(t48897); Value c2_26591 = get(t48897, NM(160), SITE(30946)); Value css12_26592 = get(t48897, NM(263), SITE(30947)); Value mixc17_26593 = get(t48897, NM(264), SITE(30948)); Value L3_26594 = get(t48897, NM(192), SITE(30949)); Value tone3_26595 = get(t48897, NM(313), SITE(30950)); Value world_26596 = get(t48897, NM(150), SITE(30951)); Value PX_26597 = get(t48897, NM(323), SITE(30952)); Value sd_26598 = get(world_26596, NM(137), SITE(30953)); Value D10_26599 = element(made(SHAPE(476), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_26584); double doy_26600 = Jmod(num(({ Value t48898 = get(world_26596, NM(377), SITE(30954)); add(t48898, Value((num(get(get(K_26583, NM(152), SITE(30955)), NM(153), SITE(30956))) / 24.0))); })), 365.0); double gold2_26601 = ({ Value t48901 = ({ const Value t48899[] = {Value(doy_26600), Value(95.0), Value(125.0)}; call(G.ease_259, undefined, t48899, uint32_t(3)); }); (num(t48901) * (1.0 - num(({ const Value t48900[] = {Value(doy_26600), Value(150.0), Value(175.0)}; call(G.ease_259, undefined, t48900, uint32_t(3)); })))); }); double bare__26602 = ({ Value t48904 = ({ const Value t48902[] = {Value(doy_26600), Value(150.0), Value(180.0)}; call(G.ease_259, undefined, t48902, uint32_t(3)); }); (num(t48904) * (1.0 - num(({ const Value t48903[] = {Value(doy_26600), Value(240.0), Value(270.0)}; call(G.ease_259, undefined, t48903, uint32_t(3)); })))); }); Value leaf4_26603 = ({ const Value t48905[] = {({ const Value t48906[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_26601)}; call(mixc17_26593, undefined, t48906, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__26602)}; call(mixc17_26593, undefined, t48905, uint32_t(3)); }); double field4_26604 = 170.0;
if (!truthy(D10_26599)) {
return undefined;
}
{ double j_26605 = (std::floor(((num(i0_26585) * num(dx_26588)) / field4_26604)) - 1.0);
for (; ({ double t48908 = j_26605; (t48908 <= std::ceil(((num(add(i0_26585, N8_26586)) * num(dx_26588)) / field4_26604))); }); (j_26605 = (j_26605 + 1.0))) {
{
if (less(({ const Value t48909[] = {sd_26598, add(Value(2530.0), z_26584), Value(j_26605)}; call(G.hash_260, undefined, t48909, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_26606 = ((j_26605 * field4_26604) + 8.0); double X12_26607 = ((X02_26606 + field4_26604) - 20.0); double G17_26608 = (less(z_26584, Value(200.0), 1) ? 5.4 : (less(z_26584, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t48910 = world_26596; ({ const Value t48911[] = {Value(((X02_26606 + X12_26607) / 2.0)), Value(function(w2998, "", 1, {}, 2))}; invoke(t48910, NM(329), SITE(30957), t48911, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_26609 = ((num(({ const Value t48912[] = {sd_26598, Value(2531.0), Value(j_26605)}; call(G.hash_260, undefined, t48912, uint32_t(3)); })) - 0.5) * 1.1); Value rows4_26610 = Value(array());
{ double X_26616 = X02_26606;
for (; (X_26616 < X12_26607); (void)(X_26616 = (X_26616 + G17_26608))) {
{
if (!truthy(({ const Value t48914 = K_26583; ({ const Value t48915[] = {Value(X_26616), Value(24.0)}; invoke(t48914, NM(332), SITE(30958), t48915, uint32_t(2)); }); }))) {
continue;
}
double u_26617 = ((X_26616 / num(dx_26588)) - num(i0_26585));
if (((u_26617 < 0.0) || (u_26617 > (num(N8_26586) - 2.0)))) {
continue;
}
Value y_26618 = ({ const Value t48916[] = {element(Y_26590, double(i32(u_26617) | i32(0.0))), element(Y_26590, (double(i32(u_26617) | i32(0.0)) + 1.0)), Value(Jmod(u_26617, 1.0))}; call(G.mix3_257, undefined, t48916, uint32_t(3)); }); Value x_26619 = ({ const Value t48917[] = {Value(X_26616), z_26584}; call(PX_26597, undefined, t48917, uint32_t(2)); }); double Xb_26620 = ({ double t48918 = X_26616; (t48918 + ((lean5_26609 * num(D10_26599)) * 1.0)); }); Value zb_26621 = add(z_26584, D10_26599); Value yb_26622 = ({ const Value t48919 = K_26583; ({ const Value t48920[] = {({ const Value t48921 = get(K_26583, NM(79), SITE(30959)); ({ const Value t48922[] = {Value(Xb_26620), zb_26621}; invoke(t48921, NM(54), SITE(30960), t48922, uint32_t(2)); }); }), zb_26621}; invoke(t48919, NM(324), SITE(30961), t48920, uint32_t(2)); }); }); Value xb_26623 = ({ const Value t48923[] = {Value(Xb_26620), zb_26621}; call(PX_26597, undefined, t48923, uint32_t(2)); });
(void)({ const Value t48924 = rows4_26610; ({ const Value t48925[] = {listed({x_26619, y_26618, xb_26623, Value(Jmin(num(yb_26622), (num(y_26618) - 1.0)))})}; invoke(t48924, NM(2), SITE(30962), t48925, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows4_26610, SITE(30963)))) {
continue;
}
double m3_26611 = ({ Value t48926 = get(K_26583, NM(202), SITE(30964)); (num(t48926) / num(add(z_26584, get(K_26583, NM(314), SITE(30965))))); }); double w_26612 = Jmax(1.0, (0.95 * m3_26611)); double w2_26613 = Jmax(0.5, (0.5 * m3_26611));
if ((bare__26602 > 0.02)) {
(void)({ double t48930 = ({ double t48928 = (m3_26611 * num(add(z_26584, get(K_26583, NM(314), SITE(30966))))); (t48928 / num(({ Value t48927 = add(z_26584, D10_26599); add(t48927, get(K_26583, NM(314), SITE(30967))); }))); }); f3000(c2_26591, rows4_26610, m3_26611, t48930, ({ const Value t48929[] = {f2999(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc17_26593, tone3_26595, z_26584, L3_26594), Value((0.9 * bare__26602))}; call(css12_26592, undefined, t48929, uint32_t(2)); })); });
}
if ((bare__26602 > 0.98)) {
continue;
}
(void)({ const Value t48931 = c2_26591; invoke(t48931, NM(180), SITE(30968), nullptr, uint32_t(0)); });
for (Walk t48932(rows4_26610); t48932.next();) { const Value t48933 = listOf(t48932.now()); Value x_26625 = element(t48933, 0.0); Value y_26626 = element(t48933, 1.0); Value xb_26627 = element(t48933, 2.0); Value yb_26628 = element(t48933, 3.0);
{
double h4_26629 = (1.35 * m3_26611);
(void)({ const Value t48934 = c2_26591; ({ const Value t48935[] = {Value((num(x_26625) - (w_26612 / 2.0))), y_26626}; invoke(t48934, NM(187), SITE(30969), t48935, uint32_t(2)); }); });
(void)({ const Value t48936 = c2_26591; ({ const Value t48937[] = {Value((num(x_26625) - (w_26612 / 2.0))), Value((num(y_26626) - (h4_26629 * 0.8)))}; invoke(t48936, NM(186), SITE(30970), t48937, uint32_t(2)); }); });
(void)({ const Value t48938 = c2_26591; ({ const Value t48939[] = {Value((num(xb_26627) - (w2_26613 / 2.0))), Value((num(yb_26628) - (h4_26629 * 0.5)))}; invoke(t48938, NM(186), SITE(30971), t48939, uint32_t(2)); }); });
(void)({ const Value t48940 = c2_26591; ({ const Value t48941[] = {add(xb_26627, Value((w2_26613 / 2.0))), Value((num(yb_26628) - (h4_26629 * 0.5)))}; invoke(t48940, NM(186), SITE(30972), t48941, uint32_t(2)); }); });
(void)({ const Value t48942 = c2_26591; ({ const Value t48943[] = {add(x_26625, Value((w_26612 / 2.0))), Value((num(y_26626) - h4_26629))}; invoke(t48942, NM(186), SITE(30973), t48943, uint32_t(2)); }); });
(void)({ const Value t48944 = c2_26591; ({ const Value t48945[] = {add(x_26625, Value((w_26612 / 2.0))), y_26626}; invoke(t48944, NM(186), SITE(30974), t48945, uint32_t(2)); }); });
(void)({ const Value t48946 = c2_26591; invoke(t48946, NM(185), SITE(30975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48954 = ({ const Value t48947[] = {({ const Value t48948[] = {({ const Value t48949[] = {z_26584, ({ const Value t48950 = L3_26594; ({ const Value t48951[] = {leaf4_26603}; invoke(t48950, NM(297), SITE(30976), t48951, uint32_t(1)); }); })}; call(tone3_26595, undefined, t48949, uint32_t(2)); }), get(L3_26594, NM(79), SITE(30977)), Value(({ double t48953 = (0.1 + (0.34 * (1.0 - num(get(L3_26594, NM(293), SITE(30978)))))); (t48953 + (0.1 * num(({ const Value t48952[] = {sd_26598, Value(2532.0), Value(j_26605)}; call(G.hash_260, undefined, t48952, uint32_t(3)); })))); }))}; call(mixc17_26593, undefined, t48948, uint32_t(3)); }), Value((0.92 * (1.0 - bare__26602)))}; call(css12_26592, undefined, t48947, uint32_t(2)); }); set(c2_26591, NM(27), t48954, SITE(30979)); t48954; });
(void)({ const Value t48955 = c2_26591; invoke(t48955, NM(182), SITE(30980), nullptr, uint32_t(0)); });
if (less(z_26584, Value(100.0), 0)) {
{
(void)({ const Value t48957 = ({ const Value t48956[] = {get(K_26583, NM(49), SITE(30981)), Value((0.16 * (1.0 - bare__26602)))}; call(css12_26592, undefined, t48956, uint32_t(2)); }); set(c2_26591, NM(179), t48957, SITE(30982)); t48957; });
(void)({ const double t48958 = 0.6; set(c2_26591, NM(183), Value(t48958), SITE(30983)); t48958; });
(void)({ const Value t48959 = c2_26591; invoke(t48959, NM(184), SITE(30984), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// lockSounds 91176
Value f3169(Value w_28197, Value s2_28198) { Globals& G = *now_; 
Value q2_28199 = ({ const Value t52542[] = {w_28197, s2_28198}; call(G.lockAt_2927, undefined, t52542, uint32_t(2)); }); Value S37_28200 = ({ const Value t52544 = q2_28199; !truthy(t52544) ? t52544 : ({ const Value t52543[] = {w_28197, q2_28199}; call(G.stateOf_2934, undefined, t52543, uint32_t(2)); }); });
return (truthy(S37_28200) ? ({ const Value t52547 = ({ const Value t52545 = get(S37_28200, NM(581), SITE(33001)); ({ const Value t52546[] = {Value(0.0)}; invoke(t52545, NM(344), SITE(33002), t52546, uint32_t(1)); }); }); ({ const Value t52548[] = {Value(function(w3170, "", 1, {s2_28198}, 2))}; invoke(t52547, NM(16), SITE(33003), t52548, uint32_t(1)); }); }) : Value(array()));
}
Value w3169(const Call& c) { (void)c;  return Value(f3169(c[0], c[1])); }
// put 92560
Value w3182(const Call& c) { (void)c;   const Value U2_28257 = c.fn->held_()[0]; const double X_28259 = num(c.fn->held_()[1]); const double z_28260 = num(c.fn->held_()[2]);  Value k_28283 = c[0]; Value x_28284 = c[1]; Value dz_28285 = c[2]; Value w_28286 = c[3]; Value h4_28287 = c[4]; Value t52679 = c[5]; if (t52679.undef()) t52679 = Value(0.0); Value sd_28288 = t52679; 
return ({ const Value t52680 = U2_28257; ({ const Value t52681[] = {add(TX(2184), k_28283), add(Value(X_28259), x_28284), add(Value(z_28260), dz_28285), w_28286, h4_28287, sd_28288, Value(function(w3183, "", 1, {k_28283, w_28286, h4_28287, sd_28288}, 2))}; invoke(t52680, NM(1078), SITE(33095), t52681, uint32_t(7)); }); });
}
// towers 92700
Value f3194(Value K_28364, Value Q6_28365, Value z_28366, Value o_28367) { Globals& G = *now_; 
const Value t52858 = listOf(({ const Value t52857[] = {K_28364, z_28366, Value(46.0)}; call(G.span3_3019, undefined, t52857, uint32_t(3)); })); Value x02_28368 = element(t52858, 0.0); Value x12_28369 = element(t52858, 1.0); Value a2_28370 = ({ const Value t52859 = Q6_28365; ({ const Value t52860[] = {z_28366}; invoke(t52859, NM(126), SITE(33227), t52860, uint32_t(1)); }); }); Value b_28371 = ({ const Value t52861 = Q6_28365; ({ const Value t52862[] = {z_28366}; invoke(t52861, NM(127), SITE(33228), t52862, uint32_t(1)); }); }); double i0_28372 = std::floor((Jmax(num(x02_28368), num(a2_28370)) / num(get(o_28367, NM(1639), SITE(33229))))); double i1_28373 = std::ceil((Jmin(num(x12_28369), num(b_28371)) / num(get(o_28367, NM(1639), SITE(33230)))));
{ Box* i_28374 = box(Value(i0_28372));
for (bool t52863 = false;; t52863 = true) { if (t52863) { i_28374 = box(i_28374->v); (i_28374->v = Value((num(i_28374->v) + 1.0)));
 } if (!less(i_28374->v, Value(i1_28373), 2)) break;
{

if (({ Value t52865 = f3195(0.0, Q6_28365, z_28366, i_28374); less(t52865, ({ const Value t52864 = get(o_28367, NM(61), SITE(33231)); !t52864.none() ? t52864 : Value(0.85); }), 1); })) {
continue;
}
double X_28377 = ({ Value t52867 = ({ Value t52866 = add(i_28374->v, Value(0.5)); add(t52866, Value((0.3 * (num(f3195(1.0, Q6_28365, z_28366, i_28374)) - 0.5)))); }); (num(t52867) * num(get(o_28367, NM(1639), SITE(33232)))); }); Value D10_28378 = ({ Obj* t52868 = object(1); copyInto(t52868, f3190(Q6_28365, z_28366, (({ double t52869 = f3196(num(i_28374->v), Q6_28365, z_28366, o_28367); (t52869 == f3196((num(i_28374->v) - 1.0), Q6_28365, z_28366, o_28367)); }) ? (f3196(num(i_28374->v), Q6_28365, z_28366, o_28367) + 1.0) : f3196(num(i_28374->v), Q6_28365, z_28366, o_28367)), o_28367)); Value{t52868}; });
if ((({ double t52870 = (X_28377 - (num(get(D10_28378, NM(4), SITE(33233))) / 2.0)); less(Value(t52870), add(a2_28370, Value(3.0)), 0); }) || ({ double t52871 = (X_28377 + (num(get(D10_28378, NM(4), SITE(33234))) / 2.0)); (t52871 > (num(b_28371) - 3.0)); }))) {
continue;
}
Value most2_28379 = ({ const Value t52872 = Q6_28365; ({ const Value t52873[] = {Value(X_28377), z_28366}; invoke(t52872, NM(1635), SITE(33235), t52873, uint32_t(2)); }); });
if (less(get(D10_28378, NM(203), SITE(33236)), most2_28379, 1)) {
{
if (less(most2_28379, Value(7.0), 0)) {
continue;
}
(void)({ const double t52874 = Jmax(6.0, (std::floor((num(most2_28379) / 12.0)) * 12.0)); set(D10_28378, NM(203), Value(t52874), SITE(33237)); t52874; });
}
}
(void)({ Value t52879 = ({ Value t52878 = ({ const Value t52875 = Q6_28365; ({ const Value t52876[] = {Value(X_28377)}; invoke(t52875, NM(392), SITE(33238), t52876, uint32_t(1)); }); }); add(t52878, ({ const Value t52877 = get(o_28367, NM(802), SITE(33239)); truthy(t52877) ? t52877 : Value(0.0); })); }); f3192(K_28364, Q6_28365, D10_28378, Value(X_28377), z_28366, t52879, ((equal(get(o_28367, NM(57), SITE(33240)), TX(2182)) && less(f3195(8.0, Q6_28365, z_28366, i_28374), Value(0.5), 0)) ? made(SHAPE(492), {Value(true)}) : Value(object()))); });
if (({ Value t52880 = get(o_28367, NM(670), SITE(33241)); !equal(t52880, ({ 0.0; undefined; })); })) {
(void)f3197(K_28364, Q6_28365, D10_28378, X_28377, z_28366, o_28367);
}
if (truthy(({ const Value t52883 = ({ const Value t52882 = get(o_28367, NM(1113), SITE(33242)); !truthy(t52882) ? t52882 : Value(({ Value t52881 = f3195(5.0, Q6_28365, z_28366, i_28374); less(t52881, get(o_28367, NM(1113), SITE(33243)), 0); })); }); !truthy(t52883) ? t52883 : Value(less(get(D10_28378, NM(203), SITE(33244)), Value(40.0), 1)); }))) {
(void)({ double t52889 = (X_28377 + (({ double t52884 = (num(f3195(6.0, Q6_28365, z_28366, i_28374)) - 0.5); (t52884 * num(get(D10_28378, NM(4), SITE(33245)))); }) * 0.8)); Value t52890 = ({ const Value t52885 = Q6_28365; ({ const Value t52886[] = {Value(X_28377)}; invoke(t52885, NM(392), SITE(33246), t52886, uint32_t(1)); }); }); double t52891 = ({ double t52888 = (num(get(D10_28378, NM(203), SITE(33247))) - 4.0); Jmin(t52888, num(({ const Value t52887[] = {K_28364, z_28366}; call(G.up2_3032, undefined, t52887, uint32_t(2)); }))); }); f3198(K_28364, t52889, z_28366, t52890, t52891, f3195(7.0, Q6_28365, z_28366, i_28374)); });
}
}
} }
return undefined;
}
// floor6 92747
Value f3203(Value K_28428, Value Q6_28429, Value z_28430, Value col_28431, double drop4_28432) { Globals& G = *now_; if (missing(drop4_28432)) drop4_28432 = 0.0; 
if (truthy(get(K_28428, NM(1632), SITE(33301)))) {
return undefined;
}
const Value t52967 = listOf(({ const Value t52966[] = {K_28428, z_28430, Value(4.0)}; call(G.span3_3019, undefined, t52966, uint32_t(3)); })); Value x02_28433 = element(t52967, 0.0); Value x12_28434 = element(t52967, 1.0); double a2_28435 = Jmax(num(x02_28433), (num(({ const Value t52968 = Q6_28429; ({ const Value t52969[] = {z_28430}; invoke(t52968, NM(126), SITE(33302), t52969, uint32_t(1)); }); })) - 9.0)); double b_28436 = Jmin(num(x12_28434), num(add(({ const Value t52970 = Q6_28429; ({ const Value t52971[] = {z_28430}; invoke(t52970, NM(127), SITE(33303), t52971, uint32_t(1)); }); }), Value(9.0))));
if ((b_28436 <= a2_28435)) {
return undefined;
}
const Value t52972 = K_28428; needObject(t52972); Value c2_28437 = get(t52972, NM(160), SITE(33304)); double G17_28438 = Jmax(6.0, (num(z_28430) * 0.06));
(void)({ const Value t52973 = c2_28437; invoke(t52973, NM(180), SITE(33305), nullptr, uint32_t(0)); });

(void)({ const Value t52974 = c2_28437; ({ const Value t52975[] = {({ const Value t52976 = K_28428; ({ const Value t52977[] = {Value(a2_28435), z_28430}; invoke(t52976, NM(323), SITE(33306), t52977, uint32_t(2)); }); }), f3204(a2_28435, K_28428, Q6_28429, drop4_28432, z_28430)}; invoke(t52974, NM(187), SITE(33307), t52975, uint32_t(2)); }); });
{ double X_28442 = (std::ceil((a2_28435 / G17_28438)) * G17_28438);
for (; (X_28442 < b_28436); (void)(X_28442 = (X_28442 + G17_28438))) {
(void)({ const Value t52979 = c2_28437; ({ const Value t52980[] = {({ const Value t52981 = K_28428; ({ const Value t52982[] = {Value(X_28442), z_28430}; invoke(t52981, NM(323), SITE(33308), t52982, uint32_t(2)); }); }), f3204(X_28442, K_28428, Q6_28429, drop4_28432, z_28430)}; invoke(t52979, NM(186), SITE(33309), t52980, uint32_t(2)); }); });
} }
(void)({ const Value t52983 = c2_28437; ({ const Value t52984[] = {({ const Value t52985 = K_28428; ({ const Value t52986[] = {Value(b_28436), z_28430}; invoke(t52985, NM(323), SITE(33310), t52986, uint32_t(2)); }); }), f3204(b_28436, K_28428, Q6_28429, drop4_28432, z_28430)}; invoke(t52983, NM(186), SITE(33311), t52984, uint32_t(2)); }); });
double zb_28440 = Jmax(37.0, (num(z_28430) * 0.45));
(void)({ const Value t52987 = c2_28437; ({ const Value t52988[] = {({ Value t52993 = ({ const Value t52989 = K_28428; ({ const Value t52990[] = {Value(Jmin(b_28436, num(({ const Value t52991 = Q6_28429; ({ const Value t52992[] = {Value(zb_28440)}; invoke(t52991, NM(127), SITE(33312), t52992, uint32_t(1)); }); })))), Value(zb_28440)}; invoke(t52989, NM(323), SITE(33313), t52990, uint32_t(2)); }); }); add(t52993, Value((less(Value(b_28436), x12_28434, 0) ? 0.0 : 60.0))); }), add(get(K_28428, NM(321), SITE(33314)), Value(2.0))}; invoke(t52987, NM(186), SITE(33315), t52988, uint32_t(2)); }); });
(void)({ const Value t52994 = c2_28437; ({ const Value t52995[] = {Value(({ Value t53000 = ({ const Value t52996 = K_28428; ({ const Value t52997[] = {Value(Jmax(a2_28435, num(({ const Value t52998 = Q6_28429; ({ const Value t52999[] = {Value(zb_28440)}; invoke(t52998, NM(126), SITE(33316), t52999, uint32_t(1)); }); })))), Value(zb_28440)}; invoke(t52996, NM(323), SITE(33317), t52997, uint32_t(2)); }); }); (num(t53000) - (less(Value(a2_28435), x02_28433, 1) ? 0.0 : 60.0)); })), add(get(K_28428, NM(321), SITE(33318)), Value(2.0))}; invoke(t52994, NM(186), SITE(33319), t52995, uint32_t(2)); }); });
(void)({ const Value t53001 = c2_28437; invoke(t53001, NM(185), SITE(33320), nullptr, uint32_t(0)); });
(void)({ const Value t53004 = (equal(Value(kindOf(col_28431)), TX(112)) ? col_28431 : ({ const Value t53002 = K_28428; ({ const Value t53003[] = {col_28431}; invoke(t53002, NM(263), SITE(33321), t53003, uint32_t(1)); }); })); set(c2_28437, NM(27), t53004, SITE(33322)); t53004; });
(void)({ const Value t53005[] = {Value(function(w3205, "", 0, {c2_28437}, 2))}; call(G.plain_506, undefined, t53005, uint32_t(1)); });
return undefined;
}
// tube5 92856
Value f3211(Value K_28510, Value Q6_28511, double z_28512, double H6_28513, Value o_28514) { Globals& G = *now_; if (missing(o_28514)) o_28514 = Value(object()); 
if (truthy(get(K_28510, NM(1632), SITE(33421)))) {
{
(void)({ const Value t53160 = K_28510; ({ const Value t53161[] = {TX(2189), made(SHAPE(496), {Value(z_28512), Value(H6_28513), ({ const Value t53162 = get(o_28514, NM(229), SITE(33422)); truthy(t53162) ? t53162 : Value(2.0); })})}; invoke(t53160, NM(1632), SITE(33423), t53161, uint32_t(2)); }); });
return undefined;
}
}
const Value t53163 = K_28510; needObject(t53163); Value c2_28515 = get(t53163, NM(160), SITE(33424)); Value f3_28516 = get(t53163, NM(202), SITE(33425)); Value dz_28517 = get(t53163, NM(314), SITE(33426)); Value time_28518 = get(t53163, NM(154), SITE(33427)); const Value t53165 = listOf(({ const Value t53164[] = {K_28510, Value(z_28512), Value(30.0)}; call(G.span3_3019, undefined, t53164, uint32_t(3)); })); Value x02_28519 = element(t53165, 0.0); Value x12_28520 = element(t53165, 1.0); double a2_28521 = Jmax(num(x02_28519), num(({ const Value t53166 = Q6_28511; ({ const Value t53167[] = {Value(z_28512)}; invoke(t53166, NM(126), SITE(33428), t53167, uint32_t(1)); }); }))); double b_28522 = Jmin(num(x12_28520), num(({ const Value t53168 = Q6_28511; ({ const Value t53169[] = {Value(z_28512)}; invoke(t53168, NM(127), SITE(33429), t53169, uint32_t(1)); }); })));
if ((b_28522 <= a2_28521)) {
return undefined;
}
double m3_28523 = (num(f3_28516) / num(add(Value(z_28512), dz_28517))); double G17_28524 = 46.0; Value st4_28527 = ({ const Value t53170 = K_28510; ({ const Value t53171[] = {({ const Value t53172 = get(K_28510, NM(192), SITE(33430)); ({ const Value t53173[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t53172, NM(297), SITE(33431), t53173, uint32_t(1)); }); }), get(get(K_28510, NM(192), SITE(33432)), NM(79), SITE(33433)), Value(0.15)}; invoke(t53170, NM(264), SITE(33434), t53171, uint32_t(3)); }); });
(void)({ const Value t53174 = c2_28515; invoke(t53174, NM(180), SITE(33435), nullptr, uint32_t(0)); });
{ double X_28534 = (std::ceil((a2_28521 / G17_28524)) * G17_28524);
for (; (X_28534 < b_28522); (void)(X_28534 = (X_28534 + G17_28524))) {
{
Value x_28535 = ({ const Value t53176 = K_28510; ({ const Value t53177[] = {Value(X_28534), Value(z_28512)}; invoke(t53176, NM(323), SITE(33436), t53177, uint32_t(2)); }); }); Value Y_28536 = ({ const Value t53178 = K_28510; ({ const Value t53179[] = {({ const Value t53180 = Q6_28511; ({ const Value t53181[] = {Value(X_28534)}; invoke(t53180, NM(392), SITE(33437), t53181, uint32_t(1)); }); }), Value(z_28512)}; invoke(t53178, NM(324), SITE(33438), t53179, uint32_t(2)); }); });
(void)({ const Value t53182 = c2_28515; ({ const Value t53183[] = {x_28535, f3212(X_28534, (-0.4), K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53182, NM(187), SITE(33439), t53183, uint32_t(2)); }); });
(void)({ const Value t53184 = c2_28515; ({ const Value t53185[] = {x_28535, Y_28536}; invoke(t53184, NM(186), SITE(33440), t53185, uint32_t(2)); }); });
(void)({ const Value t53186 = c2_28515; ({ const Value t53187[] = {Value((num(x_28535) - (4.0 * m3_28523))), f3212(X_28534, (-0.4), K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53186, NM(187), SITE(33441), t53187, uint32_t(2)); }); });
(void)({ const Value t53188 = c2_28515; ({ const Value t53189[] = {x_28535, f3212(X_28534, (-4.0), K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53188, NM(186), SITE(33442), t53189, uint32_t(2)); }); });
(void)({ const Value t53190 = c2_28515; ({ const Value t53191[] = {add(x_28535, Value((4.0 * m3_28523))), f3212(X_28534, (-0.4), K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53190, NM(186), SITE(33443), t53191, uint32_t(2)); }); });
}
} }
(void)({ const Value t53194 = ({ const Value t53192 = K_28510; ({ const Value t53193[] = {st4_28527}; invoke(t53192, NM(263), SITE(33444), t53193, uint32_t(1)); }); }); set(c2_28515, NM(179), t53194, SITE(33445)); t53194; });
(void)({ const double t53195 = Jmax(1.0, (0.9 * m3_28523)); set(c2_28515, NM(183), Value(t53195), SITE(33446)); t53195; });
(void)({ const Value t53196 = c2_28515; invoke(t53196, NM(184), SITE(33447), nullptr, uint32_t(0)); });
(void)f3213(1.7, (4.4 * m3_28523), ({ const Value t53197 = K_28510; ({ const Value t53198[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_28510, NM(192), SITE(33448)), NM(224), SITE(33449))))))}; invoke(t53197, NM(263), SITE(33450), t53198, uint32_t(2)); }); }), c2_28515, K_28510, a2_28521, z_28512, G17_28524, b_28522, Q6_28511, H6_28513);
for (Walk t53199(({ const Value t53201[] = {Q6_28511, Value(z_28512), time_28518, ({ const Value t53202 = get(o_28514, NM(229), SITE(33453)); truthy(t53202) ? t53202 : Value(2.0); })}; call(G.tubesAt_3023, undefined, t53201, uint32_t(4)); })); t53199.next();) { const Value t53200 = t53199.now(); needObject(t53200); Value X_28537 = get(t53200, NM(114), SITE(33451)); Value d_28538 = get(t53200, NM(248), SITE(33452));
{
{ double e_28539 = 0.0;
for (; (e_28539 < 5.0); (e_28539 = (e_28539 + 1.0))) {
{
double xa_28540 = ((num(X_28537) - ((num(d_28538) * e_28539) * 13.4)) - 6.4); double xb_28541 = (xa_28540 + 12.8);
if (((xb_28541 < a2_28521) || (xa_28540 > b_28522))) {
continue;
}
Value p_28542 = ({ const Value t53204 = K_28510; ({ const Value t53205[] = {Value(Jmax(a2_28521, xa_28540)), Value(z_28512)}; invoke(t53204, NM(323), SITE(33454), t53205, uint32_t(2)); }); }); Value q2_28543 = ({ const Value t53206 = K_28510; ({ const Value t53207[] = {Value(Jmin(b_28522, xb_28541)), Value(z_28512)}; invoke(t53206, NM(323), SITE(33455), t53207, uint32_t(2)); }); }); Value Y_28544 = f3212(xa_28540, 0.2, K_28510, Q6_28511, H6_28513, z_28512);
(void)({ const Value t53214 = ({ const Value t53208 = K_28510; ({ const Value t53209[] = {({ const Value t53210 = K_28510; ({ const Value t53211[] = {({ const Value t53212 = get(K_28510, NM(192), SITE(33456)); ({ const Value t53213[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t53212, NM(297), SITE(33457), t53213, uint32_t(1)); }); }), G.WHITE19_3016, Value(0.2)}; invoke(t53210, NM(264), SITE(33458), t53211, uint32_t(3)); }); })}; invoke(t53208, NM(263), SITE(33459), t53209, uint32_t(1)); }); }); set(c2_28515, NM(27), t53214, SITE(33460)); t53214; });
(void)({ const Value t53215 = c2_28515; ({ const Value t53216[] = {p_28542, Value((num(Y_28544) - (3.0 * m3_28523))), Value((num(q2_28543) - num(p_28542))), Value((3.0 * m3_28523))}; invoke(t53215, NM(46), SITE(33461), t53216, uint32_t(4)); }); });
(void)({ const Value t53219 = ({ const Value t53217 = K_28510; ({ const Value t53218[] = {G.WARM20_2962, Value(0.95)}; invoke(t53217, NM(263), SITE(33462), t53218, uint32_t(2)); }); }); set(c2_28515, NM(27), t53219, SITE(33463)); t53219; });
(void)({ const Value t53220 = c2_28515; ({ const Value t53221[] = {add(p_28542, Value(1.0)), Value((num(Y_28544) - (2.3 * m3_28523))), Value(((num(q2_28543) - num(p_28542)) - 2.0)), Value((1.1 * m3_28523))}; invoke(t53220, NM(46), SITE(33464), t53221, uint32_t(4)); }); });
}
} }
}
}
(void)f3213(3.9, 0.9, ({ const Value t53222 = K_28510; ({ const Value t53223[] = {({ const Value t53224 = K_28510; ({ const Value t53225[] = {st4_28527, G.WHITE19_3016, Value(0.3)}; invoke(t53224, NM(264), SITE(33465), t53225, uint32_t(3)); }); }), Value(0.8)}; invoke(t53222, NM(263), SITE(33466), t53223, uint32_t(2)); }); }), c2_28515, K_28510, a2_28521, z_28512, G17_28524, b_28522, Q6_28511, H6_28513);
(void)f3213((-0.3), Jmax(1.0, (0.8 * m3_28523)), ({ const Value t53226 = K_28510; ({ const Value t53227[] = {st4_28527}; invoke(t53226, NM(263), SITE(33467), t53227, uint32_t(1)); }); }), c2_28515, K_28510, a2_28521, z_28512, G17_28524, b_28522, Q6_28511, H6_28513);
return undefined;
}
// t 92978
Value f3222(Value q2_28611, Value K_28599) { 
return ({ const Value t53394 = K_28599; ({ const Value t53395[] = {({ const Value t53396 = K_28599; ({ const Value t53397[] = {({ const Value t53398 = get(K_28599, NM(192), SITE(33600)); ({ const Value t53399[] = {q2_28611}; invoke(t53398, NM(297), SITE(33601), t53399, uint32_t(1)); }); }), get(get(K_28599, NM(192), SITE(33602)), NM(79), SITE(33603)), Value(0.1)}; invoke(t53396, NM(264), SITE(33604), t53397, uint32_t(3)); }); })}; invoke(t53394, NM(263), SITE(33605), t53395, uint32_t(1)); }); });
}
// robots 93336
Value f3274(Value K_28832, Value Q6_28833, double z_28834, Value share9_28835) { Globals& G = *now_; 
if (truthy(get(K_28832, NM(1632), SITE(33909)))) {
return undefined;
}
const Value t53931 = K_28832; needObject(t53931); Value time_28836 = get(t53931, NM(154), SITE(33910)); double v_28837 = 1.9; double G17_28838 = 36.0; const Value t53933 = listOf(({ const Value t53932[] = {K_28832, Value(z_28834), Value(3.0)}; call(G.span3_3019, undefined, t53932, uint32_t(3)); })); Value x02_28839 = element(t53933, 0.0); Value x12_28840 = element(t53933, 1.0); double off3_28841 = (v_28837 * num(time_28836));
{ double i_28842 = (std::floor(((num(x02_28839) - off3_28841) / G17_28838)) - 1.0);
for (; ({ double t53935 = i_28842; (t53935 <= std::ceil(((num(x12_28840) - off3_28841) / G17_28838))); }); (i_28842 = (i_28842 + 1.0))) {
{
if (less(({ const Value t53936[] = {get(Q6_28833, NM(137), SITE(33911)), Value(7390.0), Value(i_28842)}; call(G.hash_260, undefined, t53936, uint32_t(3)); }), share9_28835, 1)) {
continue;
}
double X_28843 = ((i_28842 * G17_28838) + off3_28841);
if ((less(Value(X_28843), add(({ const Value t53937 = Q6_28833; ({ const Value t53938[] = {Value(z_28834)}; invoke(t53937, NM(126), SITE(33912), t53938, uint32_t(1)); }); }), Value(10.0)), 0) || (X_28843 > (num(({ const Value t53939 = Q6_28833; ({ const Value t53940[] = {Value(z_28834)}; invoke(t53939, NM(127), SITE(33913), t53940, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t53941 = K_28832; ({ const Value t53942[] = {made(SHAPE(505), {TX(2211), Value(double(i32(i_28842) & i32(7.0))), Value(X_28843), Value(1.0), Value(v_28837), Value(1.24), ({ Value t53943 = listed({TX(2212), TX(1650), TX(1656)}); element(t53943, Jmod(std::fabs(i_28842), 3.0)); }), Value(X_28843), Value(0.0)}), Value(z_28834), Value(function(w3275, "", 1, {K_28832}, 2))}; invoke(t53941, NM(1513), SITE(33914), t53942, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 93343
Value w3275(const Call& c) { (void)c;   const Value K_28832 = c.fn->held_()[0];  Value q2_28844 = c[0]; 
return ({ const Value t53944 = get(K_28832, NM(150), SITE(33915)); ({ const Value t53945[] = {q2_28844}; invoke(t53944, NM(42), SITE(33916), t53945, uint32_t(1)); }); });
}
// at15 94074
Value f3347(Value X_29340, double z_29341, Value c2_29330, Value PX_29331, Value PY_29332, Value world_29333) { 
return ({ const Value t55365 = c2_29330; ({ const Value t55366[] = {({ const Value t55367[] = {X_29340, Value(z_29341)}; call(PX_29331, undefined, t55367, uint32_t(2)); }), ({ const Value t55368[] = {add(({ const Value t55369 = world_29333; ({ const Value t55370[] = {X_29340}; invoke(t55369, NM(42), SITE(34744), t55370, uint32_t(1)); }); }), Value(((z_29341 > 28.0) ? 0.06 : 0.0))), Value(z_29341)}; call(PY_29332, undefined, t55368, uint32_t(2)); })}; invoke(t55365, NM(186), SITE(34745), t55366, uint32_t(2)); }); });
}
// baybridge 98878
Value f3589(Value K_31236, Value X_31237, double D10_31238) { Globals& G = *now_; if (missing(D10_31238)) D10_31238 = 960.0; 
const Value t59192 = K_31236; needObject(t59192); Value L3_31239 = get(t59192, NM(192), SITE(37145)); Value mixc17_31240 = get(t59192, NM(264), SITE(37146)); Value css12_31241 = get(t59192, NM(263), SITE(37147)); Value tone3_31242 = get(t59192, NM(313), SITE(37148)); double m3_31243 = ({ Value t59193 = get(K_31236, NM(202), SITE(37149)); (num(t59193) / num(add(Value(D10_31238), get(K_31236, NM(314), SITE(37150))))); }); Value x_31244 = ({ const Value t59194 = K_31236; ({ const Value t59195[] = {X_31237, Value(D10_31238)}; invoke(t59194, NM(323), SITE(37151), t59195, uint32_t(2)); }); }); double W9_31245 = 760.0;
if ((less(x_31244, Value((num(get(get(K_31236, NM(113), SITE(37152)), NM(7), SITE(37153))) - (W9_31245 * m3_31243))), 0) || less(x_31244, add(get(K_31236, NM(327), SITE(37154)), Value((W9_31245 * m3_31243))), 1))) {
return undefined;
}
Value n3_31246 = ({ const Value t59196[] = {K_31236}; call(G.eve3_3242, undefined, t59196, uint32_t(1)); }); double dim15_31247 = (0.3 * (1.0 - num(get(L3_31239, NM(293), SITE(37155))))); Value pale2_31248 = ({ const Value t59197[] = {({ const Value t59198[] = {({ const Value t59199[] = {({ const Value t59200[] = {Value(D10_31238), ({ const Value t59201 = L3_31239; ({ const Value t59202[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t59201, NM(297), SITE(37156), t59202, uint32_t(1)); }); })}; call(tone3_31242, undefined, t59200, uint32_t(2)); }), get(L3_31239, NM(79), SITE(37157)), Value(dim15_31247)}; call(mixc17_31240, undefined, t59199, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_31246)))}; call(mixc17_31240, undefined, t59198, uint32_t(3)); })}; call(css12_31241, undefined, t59197, uint32_t(1)); }); Value steel_31249 = ({ const Value t59203[] = {({ const Value t59204[] = {({ const Value t59205[] = {({ const Value t59206[] = {Value(D10_31238), ({ const Value t59207 = L3_31239; ({ const Value t59208[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t59207, NM(297), SITE(37158), t59208, uint32_t(1)); }); })}; call(tone3_31242, undefined, t59206, uint32_t(2)); }), get(L3_31239, NM(79), SITE(37159)), Value(dim15_31247)}; call(mixc17_31240, undefined, t59205, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_31246)))}; call(mixc17_31240, undefined, t59204, uint32_t(3)); })}; call(css12_31241, undefined, t59203, uint32_t(1)); }); Value P15_31250 = ({ const Value t59209[] = {K_31236, x_31244, ({ const Value t59210 = K_31236; ({ const Value t59211[] = {Value(0.0), Value(D10_31238)}; invoke(t59210, NM(324), SITE(37160), t59211, uint32_t(2)); }); }), Value(m3_31243), TX(382)}; call(G.pen6_3233, undefined, t59209, uint32_t(5)); }); double T5_31251 = 285.0; Value cab3_31252 = Value(array()); Value han_31253 = Value(array()); Value beads_31254 = Value(array());
{ double a2_31259 = (-399.0);
for (; (a2_31259 <= 399.0); (void)(a2_31259 = (a2_31259 + 14.25))) {
{
(void)({ const Value t59213 = cab3_31252; ({ const Value t59214[] = {listed({Value(a2_31259), f3590(a2_31259, T5_31251)})}; invoke(t59213, NM(2), SITE(37161), t59214, uint32_t(1)); }); });
if ((std::fabs(a2_31259) < 392.0)) {
{
(void)({ const Value t59215 = han_31253; ({ const Value t59216[] = {listed({listed({Value(a2_31259), f3590(a2_31259, T5_31251)}), listed({Value(a2_31259), Value(55.0)})})}; invoke(t59215, NM(2), SITE(37162), t59216, uint32_t(1)); }); });
(void)({ const Value t59217 = beads_31254; ({ const Value t59218[] = {listed({Value(a2_31259), f3590(a2_31259, T5_31251)})}; invoke(t59217, NM(2), SITE(37163), t59218, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t59219 = P15_31250; ({ const Value t59220[] = {listed({listed({Value((-W9_31245)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_31245), Value(4.0)}), listed({Value(W9_31245), Value(0.0)}), listed({Value((W9_31245 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_31245) + 40.0)), Value(0.0)}), listed({Value((-W9_31245)), Value(0.0)})}), steel_31249, Value(false)}; invoke(t59219, NM(275), SITE(37164), t59220, uint32_t(3)); }); });
(void)({ const Value t59221 = P15_31250; ({ const Value t59222[] = {listed({listed({listed({Value((-W9_31245)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_31245), Value(8.0)})})}), pale2_31248, Value(Jmax(1.0, (3.0 * m3_31243)))}; invoke(t59221, NM(276), SITE(37165), t59222, uint32_t(3)); }); });
{ double a2_31260 = ((-W9_31245) + 90.0);
for (; (a2_31260 < W9_31245); (void)(a2_31260 = (a2_31260 + 60.0))) {
if ((std::fabs(a2_31260) > 405.0)) {
(void)({ const Value t59224 = P15_31250; ({ const Value t59225[] = {Value((a2_31260 - 3.0)), Value(0.0), Value(6.0), ({ const Value t59226[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_31260) - 399.0) / (W9_31245 - 399.0)))}; call(G.mix3_257, undefined, t59226, uint32_t(3)); }), steel_31249, Value(false)}; invoke(t59224, NM(113), SITE(37166), t59225, uint32_t(6)); }); });
}
} }
Value tr_31256 = Value(array());
{ double a2_31261 = (-399.0);
for (; (a2_31261 < 399.0); (void)(a2_31261 = (a2_31261 + 14.25))) {
(void)({ const Value t59228 = tr_31256; ({ const Value t59229[] = {listed({listed({Value(a2_31261), Value(44.0)}), listed({Value((a2_31261 + 7.0)), Value(52.0)}), listed({Value((a2_31261 + 14.25)), Value(44.0)})})}; invoke(t59228, NM(2), SITE(37167), t59229, uint32_t(1)); }); });
} }
(void)({ const Value t59230 = P15_31250; ({ const Value t59231[] = {tr_31256, ({ const Value t59232[] = {({ const Value t59233[] = {get(L3_31239, NM(79), SITE(37168)), get(L3_31239, NM(303), SITE(37169)), Value(0.4)}; call(mixc17_31240, undefined, t59233, uint32_t(3)); }), Value(0.5)}; call(css12_31241, undefined, t59232, uint32_t(2)); }), Value(0.5)}; invoke(t59230, NM(276), SITE(37170), t59231, uint32_t(3)); }); });
(void)({ const Value t59234 = P15_31250; ({ const Value t59235[] = {han_31253, pale2_31248, Value(0.45)}; invoke(t59234, NM(276), SITE(37171), t59235, uint32_t(3)); }); });
(void)({ const Value t59236 = P15_31250; ({ const Value t59237[] = {listed({cab3_31252}), pale2_31248, Value(Jmax(1.0, (2.2 * m3_31243)))}; invoke(t59236, NM(276), SITE(37172), t59237, uint32_t(3)); }); });
for (Walk t59238(listed({Value((-1.0)), Value(1.0)})); t59238.next();) { Value d_31262 = t59238.now();
{
(void)({ const Value t59239 = P15_31250; ({ const Value t59240[] = {listed({listed({Value(((num(d_31262) * T5_31251) - 9.0)), Value(0.0)}), listed({Value(((num(d_31262) * T5_31251) - 5.0)), Value(126.0)}), listed({Value(((num(d_31262) * T5_31251) - 1.6)), Value(126.0)}), listed({Value(((num(d_31262) * T5_31251) - 3.6)), Value(0.0)})}), pale2_31248, Value(false)}; invoke(t59239, NM(275), SITE(37173), t59240, uint32_t(3)); }); });
(void)({ const Value t59241 = P15_31250; ({ const Value t59242[] = {listed({listed({Value(((num(d_31262) * T5_31251) + 9.0)), Value(0.0)}), listed({Value(((num(d_31262) * T5_31251) + 5.0)), Value(126.0)}), listed({Value(((num(d_31262) * T5_31251) + 1.6)), Value(126.0)}), listed({Value(((num(d_31262) * T5_31251) + 3.6)), Value(0.0)})}), pale2_31248, Value(false)}; invoke(t59241, NM(275), SITE(37174), t59242, uint32_t(3)); }); });
for (Walk t59243(listed({Value(62.0), Value(96.0), Value(118.0)})); t59243.next();) { Value h4_31263 = t59243.now();
(void)({ const Value t59244 = P15_31250; ({ const Value t59245[] = {Value(((num(d_31262) * T5_31251) - 6.0)), h4_31263, Value(12.0), Value(4.0), pale2_31248, Value(false)}; invoke(t59244, NM(113), SITE(37175), t59245, uint32_t(6)); }); });
}
(void)({ const Value t59246 = P15_31250; ({ const Value t59247[] = {Value(((num(d_31262) * T5_31251) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_31249, Value(false)}; invoke(t59246, NM(113), SITE(37176), t59247, uint32_t(6)); }); });
}
}
if (less(n3_31246, Value(0.03), 1)) {
{
Value d_31264 = ({ const Value t59248[] = {K_31236}; call(G.dayOf2_3230, undefined, t59248, uint32_t(1)); }); Value q2_31265 = ((less(d_31264, Value(80.0), 1) && less(d_31264, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_31266 = ({ Value t59250 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t59250, Jmod(std::floor((num(({ const Value t59249[] = {K_31236}; call(G.hourOf_3231, undefined, t59249, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t59251[] = {K_31236, P15_31250, ({ const Value t59252 = beads_31254; ({ const Value t59253[] = {Value(function(w3591, "", 2, {}, 2))}; invoke(t59252, NM(53), SITE(37177), t59253, uint32_t(1)); }); }), ((less(d_31264, Value(334.0), 1) || less(d_31264, Value(6.0), 0)) ? q22_31266 : q2_31265), n3_31246, Value(1.1)}; call(G.lampRow_2569, undefined, t59251, uint32_t(6)); });
const Value t59254 = K_31236; needObject(t59254); Value c2_31267 = get(t59254, NM(160), SITE(37178));
(void)({ const Value t59256 = ({ const Value t59255[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_31246)))}; call(css12_31241, undefined, t59255, uint32_t(2)); }); set(c2_31267, NM(27), t59256, SITE(37179)); t59256; });
{ double e_31270 = 0.0;
for (; (e_31270 < 26.0); (e_31270 = (e_31270 + 1.0))) {
{
double u_31271 = (Jmod((Jmod(({ double t59261 = ({ double t59259 = ({ Value t59258 = get(K_31236, NM(154), SITE(37180)); (num(t59258) * (truthy(double(i32(e_31270) & i32(1.0))) ? 17.0 : (-15.0))); }); (t59259 + (e_31270 * 61.0)); }); (t59261 + (9.0 * num(({ const Value t59260[] = {Value(4.0), Value(e_31270)}; call(G.hash_260, undefined, t59260, uint32_t(2)); })))); }), (2.0 * W9_31245)) + (2.0 * W9_31245)), (2.0 * W9_31245)) - W9_31245);
(void)({ const Value t59265 = ({ const Value t59262[] = {(truthy(double(i32(e_31270) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t59264 = (0.85 * num(n3_31246)); (t59264 * num(({ const Value t59263[] = {Value(((W9_31245 - std::fabs(u_31271)) / 80.0))}; call(G.clamp4_256, undefined, t59263, uint32_t(1)); }))); }))}; call(css12_31241, undefined, t59262, uint32_t(2)); }); set(c2_31267, NM(27), t59265, SITE(37181)); t59265; });
(void)({ const Value t59266 = c2_31267; ({ const Value t59267[] = {({ const Value t59268 = P15_31250; ({ const Value t59269[] = {Value(u_31271)}; invoke(t59268, NM(114), SITE(37182), t59269, uint32_t(1)); }); }), Value((num(({ const Value t59270 = P15_31250; ({ const Value t59271[] = {({ const Value t59272[] = {Value(54.0), Value(10.0), ({ const Value t59273[] = {Value(std::fabs(u_31271)), Value(399.0), Value(W9_31245)}; call(G.ease_259, undefined, t59273, uint32_t(3)); })}; call(G.mix3_257, undefined, t59272, uint32_t(3)); })}; invoke(t59270, NM(271), SITE(37183), t59271, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t59266, NM(46), SITE(37184), t59267, uint32_t(4)); }); });
}
} }
for (Walk t59274(listed({Value((-1.0)), Value(1.0)})); t59274.next();) { Value e_31272 = t59274.now();
{
(void)({ const Value t59275[] = {K_31236, ({ const Value t59276 = P15_31250; ({ const Value t59277[] = {Value((num(e_31272) * T5_31251))}; invoke(t59276, NM(114), SITE(37185), t59277, uint32_t(1)); }); }), ({ const Value t59278 = P15_31250; ({ const Value t59279[] = {Value(90.0)}; invoke(t59278, NM(271), SITE(37186), t59279, uint32_t(1)); }); }), Value((60.0 * m3_31243)), G.WHITE24_3222, Value((0.3 * num(n3_31246)))}; call(G.glow3_2514, undefined, t59275, uint32_t(6)); });
(void)({ const Value t59280[] = {K_31236, ({ const Value t59281 = P15_31250; ({ const Value t59282[] = {Value((num(e_31272) * T5_31251))}; invoke(t59281, NM(114), SITE(37187), t59282, uint32_t(1)); }); }), ({ const Value t59283 = K_31236; ({ const Value t59284[] = {Value(0.0), Value(D10_31238)}; invoke(t59283, NM(324), SITE(37188), t59284, uint32_t(2)); }); }), Value((12.0 * m3_31243)), Value(26.0), G.WHITE24_3222, Value((0.3 * num(n3_31246)))}; call(G.mirror6_3317, undefined, t59280, uint32_t(7)); });
}
}
}
}
return undefined;
}
// flats_ 99084
Value f3608(Value K_31390, Value P15_31391, Value a2_31392, Value w_31393, Value s2_31394, Value X_31395, Value fl_31396, Value Z6_31397) { Globals& G = *now_; if (missing(Z6_31397)) Z6_31397 = Value(G.FZ_3295); 
const Value t59641 = K_31390; needObject(t59641); Value L3_31398 = get(t59641, NM(192), SITE(37297)); Value f3_31399 = ({ const Value t59642[] = {K_31390}; call(G.near6_2510, undefined, t59642, uint32_t(1)); }); double h4_31401 = 2.95; double g_31402 = 3.6; double top3_31403 = (g_31402 + (num(fl_31396) * h4_31401)); Value ti_31404 = ({ Value t59643 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t59643, double(i32((num(f3609(1.0, s2_31394)) * 5.0)) | i32(0.0))); }); double n3_31405 = Jmax(2.0, double(i32((num(w_31393) / 3.4)) | i32(0.0))); bool fine_31406 = ((less(get(get(K_31390, NM(151), SITE(37298)), NM(134), SITE(37299)), Value(0.05), 0) && less(get(L3_31398, NM(293), SITE(37300)), Value(0.4), 1)) && less(({ const Value t59644[] = {K_31390}; call(G.hourOf_3231, undefined, t59644, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t59645[] = {K_31390, P15_31391, X_31395, a2_31392, w_31393, Value(top3_31403), Z6_31397, Value(11.0), ({ const Value t59646[] = {({ const Value t59647 = ti_31404; ({ const Value t59648[] = {Value(function(w3610, "", 1, {}, 2))}; invoke(t59647, NM(16), SITE(37301), t59648, uint32_t(1)); }); })}; call(f3_31399, undefined, t59646, uint32_t(1)); })}; call(G.flank2_3303, undefined, t59645, uint32_t(9)); });
(void)({ const Value t59649 = P15_31391; ({ const Value t59650[] = {a2_31392, Value(0.0), w_31393, Value(top3_31403), ({ const Value t59651[] = {ti_31404}; call(f3_31399, undefined, t59651, uint32_t(1)); })}; invoke(t59649, NM(113), SITE(37302), t59650, uint32_t(5)); }); });
(void)({ const Value t59652[] = {K_31390, P15_31391, add(a2_31392, Value(0.2)), Value(g_31402), Value((num(w_31393) - 0.4)), Value((num(fl_31396) * h4_31401)), Value((n3_31405 * 2.0)), fl_31396, s2_31394, made(SHAPE(558), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3249, undefined, t59652, uint32_t(10)); });
Value rail3_31407 = ({ const Value t59653[] = {({ const Value t59654 = ti_31404; ({ const Value t59655[] = {Value(function(w3611, "", 1, {}, 2))}; invoke(t59654, NM(16), SITE(37303), t59655, uint32_t(1)); }); })}; call(f3_31399, undefined, t59653, uint32_t(1)); });
{ double e_31411 = 0.0;
for (; less(Value(e_31411), fl_31396, 0); (e_31411 = (e_31411 + 1.0))) {
{
(void)({ const Value t59657 = P15_31391; ({ const Value t59658[] = {add(a2_31392, Value(0.1)), Value(((g_31402 + (e_31411 * h4_31401)) + 0.08)), Value((num(w_31393) - 0.2)), Value(0.92), rail3_31407, Value(false)}; invoke(t59657, NM(113), SITE(37304), t59658, uint32_t(6)); }); });
if (less(get(P15_31391, NM(265), SITE(37305)), Value(5.0), 1)) {
{ double k_31412 = 0.0;
for (; (k_31412 < n3_31405); (k_31412 = (k_31412 + 1.0))) {
{
Value v_31413 = ({ const Value t59660[] = {s2_31394, Value(e_31411), Value((k_31412 + 9.0))}; call(G.hash_260, undefined, t59660, uint32_t(3)); });
if ((fine_31406 && less(v_31413, Value(0.22), 0))) {
(void)({ const Value t59661 = P15_31391; ({ const Value t59662[] = {({ Value t59663 = add(a2_31392, Value(0.4)); add(t59663, Value(((k_31412 * num(w_31393)) / n3_31405))); }), Value(((g_31402 + (e_31411 * h4_31401)) + 0.2)), Value(((num(w_31393) / n3_31405) * 0.5)), Value(0.9), ({ const Value t59664[] = {({ const Value t59665[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_31413) * 4.5))}; call(G.pickOf3_3297, undefined, t59665, uint32_t(2)); })}; call(f3_31399, undefined, t59664, uint32_t(1)); }), Value(false)}; invoke(t59661, NM(113), SITE(37306), t59662, uint32_t(6)); }); });
} else {
if (less(v_31413, Value(0.8), 1)) {
(void)({ const Value t59666 = P15_31391; ({ const Value t59667[] = {({ Value t59668 = add(a2_31392, Value(0.3)); add(t59668, Value((((k_31412 + 0.6) * num(w_31393)) / n3_31405))); }), Value(((g_31402 + (e_31411 * h4_31401)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t59669[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_31399, undefined, t59669, uint32_t(1)); }), Value(false)}; invoke(t59666, NM(113), SITE(37307), t59667, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t59670 = P15_31391; ({ const Value t59671[] = {({ const Value t59674 = ({ const Value t59672 = global(NM(175), SITE(37308)); ({ const Value t59673[] = {made(SHAPE(12), {Value((n3_31405 + 1.0))}), Value(function(w3612, "", 2, {a2_31392, w_31393, Value(n3_31405), Value(g_31402), Value(top3_31403)}, 2))}; invoke(t59672, NM(131), SITE(37309), t59673, uint32_t(2)); }); }); ({ const Value t59675[] = {({ const Value t59676 = global(NM(175), SITE(37310)); ({ const Value t59677[] = {made(SHAPE(12), {fl_31396}), Value(function(w3613, "", 2, {a2_31392, Value(g_31402), Value(h4_31401), w_31393}, 2))}; invoke(t59676, NM(131), SITE(37311), t59677, uint32_t(2)); }); })}; invoke(t59674, NM(413), SITE(37312), t59675, uint32_t(1)); }); }), ({ const Value t59678[] = {K_31390, Value(0.22)}; call(G.shade7_3250, undefined, t59678, uint32_t(2)); }), Value(0.7)}; invoke(t59670, NM(276), SITE(37313), t59671, uint32_t(3)); }); });
(void)({ const Value t59679 = P15_31391; ({ const Value t59680[] = {Value((num(a2_31392) - 0.05)), Value(top3_31403), add(w_31393, Value(0.1)), Value(0.5), ({ const Value t59681[] = {({ const Value t59682 = ti_31404; ({ const Value t59683[] = {Value(function(w3614, "", 1, {}, 2))}; invoke(t59682, NM(16), SITE(37314), t59683, uint32_t(1)); }); })}; call(f3_31399, undefined, t59681, uint32_t(1)); })}; invoke(t59679, NM(113), SITE(37315), t59680, uint32_t(5)); }); });
if (less(f3609(2.0, s2_31394), Value(0.5), 0)) {
(void)({ const Value t59684 = P15_31391; ({ const Value t59685[] = {add(a2_31392, Value((num(w_31393) * 0.3))), Value((top3_31403 + 0.5)), Value(2.6), Value(2.1), ({ const Value t59686[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_31399, undefined, t59686, uint32_t(1)); })}; invoke(t59684, NM(113), SITE(37316), t59685, uint32_t(5)); }); });
}
if (less(f3609(3.0, s2_31394), Value(0.5), 0)) {
{
(void)({ Value t59687 = add(a2_31392, Value(0.2)); double t59688 = (num(w_31393) * 0.5); f3592(K_31390, P15_31391, t59687, t59688, g_31402, add(s2_31394, Value(5.0)), X_31395, undefined); });
(void)({ const Value t59689 = P15_31391; ({ const Value t59690[] = {add(a2_31392, Value((num(w_31393) * 0.56))), Value(0.0), Value((num(w_31393) * 0.4)), Value((g_31402 - 0.6)), ({ const Value t59691 = K_31390; ({ const Value t59692[] = {({ const Value t59693 = K_31390; ({ const Value t59694[] = {({ const Value t59695 = L3_31398; ({ const Value t59696[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t59695, NM(297), SITE(37317), t59696, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t59697[] = {K_31390}; call(G.eve3_3242, undefined, t59697, uint32_t(1)); }))))}; invoke(t59693, NM(264), SITE(37318), t59694, uint32_t(3)); }); })}; invoke(t59691, NM(263), SITE(37319), t59692, uint32_t(1)); }); })}; invoke(t59689, NM(113), SITE(37320), t59690, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59698 = P15_31391; ({ const Value t59699[] = {add(a2_31392, Value(0.2)), Value(0.0), Value((num(w_31393) - 0.4)), Value((g_31402 - 0.3)), ({ const Value t59700[] = {({ const Value t59701 = ti_31404; ({ const Value t59702[] = {Value(function(w3615, "", 1, {}, 2))}; invoke(t59701, NM(16), SITE(37321), t59702, uint32_t(1)); }); })}; call(f3_31399, undefined, t59700, uint32_t(1)); })}; invoke(t59698, NM(113), SITE(37322), t59699, uint32_t(5)); }); });
(void)({ const Value t59703 = P15_31391; ({ const Value t59704[] = {add(a2_31392, Value((num(w_31393) * 0.4))), Value(0.0), Value((num(w_31393) * 0.2)), Value(2.5), ({ const Value t59705 = K_31390; ({ const Value t59706[] = {({ const Value t59707 = K_31390; ({ const Value t59708[] = {({ const Value t59709 = L3_31398; ({ const Value t59710[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59709, NM(297), SITE(37323), t59710, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t59711[] = {K_31390}; call(G.eve3_3242, undefined, t59711, uint32_t(1)); }))))}; invoke(t59707, NM(264), SITE(37324), t59708, uint32_t(3)); }); })}; invoke(t59705, NM(263), SITE(37325), t59706, uint32_t(1)); }); })}; invoke(t59703, NM(113), SITE(37326), t59704, uint32_t(5)); }); });
{ double e_31420 = 0.0;
for (; (e_31420 < 3.0); (e_31420 = (e_31420 + 1.0))) {
(void)({ const Value t59713 = P15_31391; ({ const Value t59714[] = {({ const Value t59715[] = {Value(({ double t59716 = (num(s2_31394) * 3.0); (t59716 + e_31420); })), add(a2_31392, Value((num(w_31393) * (0.1 + (0.12 * e_31420))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t59715, uint32_t(7)); }), ({ const Value t59717[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_31399, undefined, t59717, uint32_t(1)); }), Value(false)}; invoke(t59713, NM(275), SITE(37327), t59714, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3608(const Call& c) { (void)c;  return Value(f3608(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// zojo 100382
Value f3735(Value K_32239, Value i_32240, Value T5_32241) { Globals& G = *now_; 
Value P15_32242 = ({ const Value t61951[] = {K_32239, T5_32241}; call(G.at7_3349, undefined, t61951, uint32_t(2)); }); Value s2_32243 = get(i_32240, NM(137), SITE(38362));
(void)({ const Value t61952[] = {K_32239, P15_32242, listed({listed({Value((-17.0)), Value(12.0), TX(2326)}), listed({Value(17.0), Value(13.0), TX(2333)}), listed({Value((-23.0)), Value(11.0), TX(2318)}), listed({Value(23.0), Value(9.0), TX(2326)})}), s2_32243}; call(G.trees_3354, undefined, t61952, uint32_t(4)); });
(void)f3696(K_32239, P15_32242, 0.0, 20.0, made(SHAPE(584), {Value(1.0), TX(2400), Value(1.0)}));
Value f3_32244 = ({ const Value t61953[] = {K_32239}; call(G.near6_2510, undefined, t61953, uint32_t(1)); });
for (Walk t61954(listed({Value((-1.0)), Value(1.0)})); t61954.next();) { Value d_32245 = t61954.now();
{
(void)({ const Value t61955 = P15_32242; ({ const Value t61956[] = {Value(((num(d_32245) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t61957[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_32244, undefined, t61957, uint32_t(1)); })}; invoke(t61955, NM(113), SITE(38363), t61956, uint32_t(5)); }); });
(void)({ const Value t61958 = P15_32242; ({ const Value t61959[] = {listed({listed({Value(((num(d_32245) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_32245) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_32245) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_32245) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t61960[] = {element(G.TILE5_3337, 0.0)}; call(f3_32244, undefined, t61960, uint32_t(1)); })}; invoke(t61958, NM(275), SITE(38364), t61959, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3735(const Call& c) { (void)c;  return Value(f3735(c[0], c[1], c[2])); }
// H6 101812
Value f3779(Value X_32622, Value world_32613) { 
return ({ const Value t63126 = world_32613; ({ const Value t63127[] = {X_32622}; invoke(t63126, NM(42), SITE(38960), t63127, uint32_t(1)); }); });
}
// function 105757
Value w3986(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34062 = c.fn->held_()[0];  Value e_34069 = c[0]; 
return ({ const Value t65540[] = {sc_34062, get(e_34069, NM(1130), SITE(40566))}; call(G.R__3554, undefined, t65540, uint32_t(2)); });
}
// function 106196
Value w4020(const Call& c) { (void)c;   const Value a2_34315 = c.fn->held_()[0]; const Value dock_34312 = c.fn->held_()[1]; const double o_34336 = num(c.fn->held_()[2]);  const Value t65931 = listOf(c[0]); Value x_34338 = element(t65931, 0.0); Value y_34339 = element(t65931, 1.0); 
return ({ const Value t65932[] = {add(dock_34312, x_34338), Value(o_34336), y_34339}; call(a2_34315, undefined, t65932, uint32_t(3)); });
}
// function 106299
Value w4026(const Call& c) { (void)c;   const Value W9_34380 = c.fn->held_()[0];  const Value t66017 = listOf(c[0]); Value x_34385 = element(t66017, 0.0); Value o_34386 = element(t66017, 1.0); 
return ({ const Value t66018 = W9_34380; ({ const Value t66019[] = {x_34385, o_34386}; invoke(t66018, NM(203), SITE(40917), t66019, uint32_t(2)); }); });
}
// glider 109640
Value f4131(Value K_35285, Value X_35286, double d_35287) { Globals& G = *now_; 
(void)({ const Value t67417 = K_35285; ({ const Value t67418[] = {add(X_35286, Value(3.0)), Value(d_35287)}; invoke(t67417, NM(54), SITE(41612), t67418, uint32_t(2)); }); });
Value c2_35288 = get(G.C2_3670, NM(358), SITE(41613));
(void)({ const Value t67419 = K_35285; ({ const Value t67420[] = {listed({listed({X_35286, Value(0.7), Value(d_35287)}), listed({add(X_35286, Value(2.6)), Value(0.5), Value(d_35287)}), listed({add(X_35286, Value(2.6)), Value(1.35), Value(d_35287)}), listed({add(X_35286, Value(0.5)), Value(1.15), Value(d_35287)})}), c2_35288}; invoke(t67419, NM(801), SITE(41614), t67420, uint32_t(2)); }); });
(void)({ const Value t67421 = K_35285; ({ const Value t67422[] = {listed({listed({add(X_35286, Value(2.6)), Value(0.5), Value(d_35287)}), listed({add(X_35286, Value(7.0)), Value(0.95), Value(d_35287)}), listed({add(X_35286, Value(7.0)), Value(1.2), Value(d_35287)}), listed({add(X_35286, Value(2.6)), Value(1.35), Value(d_35287)})}), ({ const Value t67423[] = {c2_35288, Value(0.94)}; call(G.dim8_3669, undefined, t67423, uint32_t(2)); })}; invoke(t67421, NM(801), SITE(41615), t67422, uint32_t(2)); }); });
(void)({ const Value t67424 = K_35285; ({ const Value t67425[] = {listed({listed({add(X_35286, Value(6.4)), Value(1.1), Value(d_35287)}), listed({add(X_35286, Value(7.0)), Value(1.1), Value(d_35287)}), listed({add(X_35286, Value(7.1)), Value(2.3), Value(d_35287)}), listed({add(X_35286, Value(6.6)), Value(2.3), Value(d_35287)})}), ({ const Value t67426[] = {c2_35288, Value(0.9)}; call(G.dim8_3669, undefined, t67426, uint32_t(2)); })}; invoke(t67424, NM(801), SITE(41616), t67425, uint32_t(2)); }); });
(void)({ const Value t67427 = K_35285; ({ const Value t67428[] = {add(X_35286, Value(6.3)), add(X_35286, Value(7.2)), Value(2.25), Value(2.33), Value((d_35287 - 0.8)), c2_35288}; invoke(t67427, NM(367), SITE(41617), t67428, uint32_t(6)); }); });
(void)({ const Value t67429 = K_35285; ({ const Value t67430[] = {add(X_35286, Value(1.0)), add(X_35286, Value(2.4)), Value(0.98), Value(1.3), Value((d_35287 - 0.02)), get(G.C2_3670, NM(296), SITE(41618))}; invoke(t67429, NM(367), SITE(41619), t67430, uint32_t(6)); }); });
(void)({ const Value t67431 = K_35285; ({ const Value t67432[] = {add(X_35286, Value(2.2)), add(X_35286, Value(3.0)), Value((d_35287 - 5.5)), Value((d_35287 + 6.0)), Value(1.75), Value(1.4), ({ const Value t67433[] = {c2_35288, Value(1.04)}; call(G.dim8_3669, undefined, t67433, uint32_t(2)); })}; invoke(t67431, NM(445), SITE(41620), t67432, uint32_t(7)); }); });
(void)({ const Value t67434 = K_35285; ({ const Value t67435[] = {add(X_35286, Value(1.9)), Value(0.25), Value(0.25), Value((d_35287 - 0.02)), get(G.C2_3670, NM(905), SITE(41621))}; invoke(t67434, NM(262), SITE(41622), t67435, uint32_t(5)); }); });
return undefined;
}
// function 109866
Value w4165(const Call& c) { (void)c;   const Value lime_35375 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35506 = c[0]; Value X_35507 = c[1]; Value h4_35508 = c[2]; 
if (((less(X_35507, Value((-14.0)), 0) || less(X_35507, Value(84.0), 1)) || (less(X_35507, Value(40.0), 1) && ({ Value t67768 = ({ const Value t67767[] = {Value(0.0)}; call(h4_35508, undefined, t67767, uint32_t(1)); }); less(t67768, Value(((num(X_35507) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_35509 = add(X_35507, Value(1.5));
(void)({ Value t67775 = listed({listed({X_35507, Value(({ double t67769 = f4163(X_35507); (t67769 - (f4164(X_35507) / 2.0)); }))}), listed({e_35509, Value(({ double t67770 = f4163(e_35509); (t67770 - (f4164(e_35509) / 2.0)); }))}), listed({e_35509, Value(({ double t67771 = f4163(e_35509); (t67771 + (f4164(e_35509) / 2.0)); }))}), listed({X_35507, Value(({ double t67772 = f4163(X_35507); (t67772 + (f4164(X_35507) / 2.0)); }))})}); f4147(t67775, ({ const Value t67773 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67774[] = {Value(function(w4166, "", 1, {lime_35375, X_35507}, 2))}; invoke(t67773, NM(16), SITE(41705), t67774, uint32_t(1)); }); }), 7.0, undefined, out10_35325); });
return undefined;
}
// function 109934
Value w4173(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35559 = c[0]; Value X_35560 = c[1]; Value h4_35561 = c[2]; 
for (Walk t67821(listed({listed({L3_35326, Value(0.0)}), listed({R5_35327, Value(1.0)})})); t67821.next();) { const Value t67822 = listOf(t67821.now()); Value e_35562 = element(t67822, 0.0); Value j_35563 = element(t67822, 1.0);
if (less(({ const Value t67823[] = {j_35563}; call(h4_35561, undefined, t67823, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_35564 = ({ double t67825 = (0.5 + (1.5 * num(({ const Value t67824[] = {j_35563, Value(1.0)}; call(h4_35561, undefined, t67824, uint32_t(2)); })))); (t67825 * (less(e_35562, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_35565 = (5.0 + (9.0 * num(({ const Value t67826[] = {j_35563, Value(2.0)}; call(h4_35561, undefined, t67826, uint32_t(2)); }))));
for (Walk t67827(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t67827.next();) { const Value t67828 = listOf(t67827.now()); Value k_35566 = element(t67828, 0.0); Value q3_35567 = element(t67828, 1.0);
(void)({ const Value t67829 = out10_35325; ({ const Value t67830[] = {made(SHAPE(615), {listed({listed({X_35560, e_35562}), listed({add(X_35560, Value((l_35565 * num(k_35566)))), e_35562}), listed({add(X_35560, Value(((l_35565 * num(k_35566)) * 0.7))), add(e_35562, Value(((w_35564 * num(k_35566)) * 0.8)))}), listed({add(X_35560, Value(((l_35565 * num(k_35566)) * 0.35))), add(e_35562, Value((w_35564 * num(k_35566))))})}), ({ const Value t67831[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_35567))))}; call(G.dim8_3669, undefined, t67831, uint32_t(2)); })})}; invoke(t67829, NM(2), SITE(41715), t67830, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t67832[] = {Value(5.0)}; call(h4_35561, undefined, t67832, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t67835 = ((-5.0) + (6.0 * num(({ const Value t67833[] = {Value(6.0)}; call(h4_35561, undefined, t67833, uint32_t(1)); })))); double t67836 = (3.0 + (3.0 * num(({ const Value t67834[] = {Value(7.0)}; call(h4_35561, undefined, t67834, uint32_t(1)); })))); f4137(X_35560, Value(t67835), t67836, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_35325); });
}
return undefined;
}
// function 112809
Value w4316(const Call& c) { (void)c;     Value a2_36571 = c[0]; Value b_36572 = c[1]; 
return Value((num(a2_36571) - num(b_36572)));
}
// hold2 113077
Value f4374(Value f3_36890, Value lumps_36891, double near13_36892, double near24_36893) { Globals& G = *now_; 

Value all6_36897 = ({ Arr* t70102 = array(2); spread(t70102, ({ const Value t70103 = get(f3_36890, NM(204), SITE(43468)); ({ const Value t70104[] = {Value(function(w4379, "", 1, {}, 2))}; invoke(t70103, NM(16), SITE(43469), t70104, uint32_t(1)); }); })); spread(t70102, ({ const Value t70105 = lumps_36891; ({ const Value t70106[] = {Value(function(w4380, "", 1, {}, 2))}; invoke(t70105, NM(16), SITE(43470), t70106, uint32_t(1)); }); })); Value{t70102}; });



Value free4_36905 = ({ const Value t70107 = all6_36897; ({ const Value t70108[] = {Value(function(w4388, "", 1, {}, 2))}; invoke(t70107, NM(53), SITE(43471), t70108, uint32_t(1)); }); }); Value T5_36906 = construct(global(NM(423), SITE(43472)), nullptr, uint32_t(0));
for (Walk t70109(free4_36905); t70109.next();) { Value p_36933 = t70109.now();
(void)({ const Value t70110 = T5_36906; ({ const Value t70111[] = {p_36933, Value(array())}; invoke(t70110, NM(200), SITE(43473), t70111, uint32_t(2)); }); });
}
for (Walk t70112(free4_36905); t70112.next();) { Value p_36934 = t70112.now();
for (Walk t70113(all6_36897); t70113.next();) { Value q2_36935 = t70113.now();
if ((!equal(p_36934, q2_36935) && !truthy(({ const Value t70120 = ({ const Value t70114 = T5_36906; ({ const Value t70115[] = {q2_36935}; invoke(t70114, NM(58), SITE(43474), t70115, uint32_t(1)); }); }); !truthy(t70120) ? t70120 : ({ const Value t70118 = ({ const Value t70116 = T5_36906; ({ const Value t70117[] = {q2_36935}; invoke(t70116, NM(197), SITE(43475), t70117, uint32_t(1)); }); }); ({ const Value t70119[] = {Value(function(w4389, "", 1, {p_36934}, 2))}; invoke(t70118, NM(56), SITE(43476), t70119, uint32_t(1)); }); }); })))) {
{
double g_36937 = f4384(p_36934, q2_36935, near24_36893, near13_36892);
if ((g_36937 < 1000000000.0)) {
{
(void)({ const Value t70123 = ({ const Value t70121 = T5_36906; ({ const Value t70122[] = {p_36934}; invoke(t70121, NM(197), SITE(43477), t70122, uint32_t(1)); }); }); ({ const Value t70124[] = {listed({q2_36935, Value(g_36937)})}; invoke(t70123, NM(2), SITE(43478), t70124, uint32_t(1)); }); });
(void)({ Value t70126; t70126 = ({ const Value t70129 = ({ const Value t70127 = T5_36906; ({ const Value t70128[] = {q2_36935}; invoke(t70127, NM(197), SITE(43479), t70128, uint32_t(1)); }); }); if (t70129.none()) goto L70125; ({ const Value t70130[] = {listed({p_36934, Value(g_36937)})}; invoke(t70129, NM(2), SITE(43480), t70130, uint32_t(1)); }); }); L70125: t70126; });
}
}
}
}
}
}
for (Walk t70131(({ const Value t70132 = T5_36906; invoke(t70132, NM(1333), SITE(43481), nullptr, uint32_t(0)); })); t70131.next();) { Value l_36938 = t70131.now();
{
double g_36939 = num(add(({ const Value t70133 = global(NM(14), SITE(43482)); ({ Arr* t70134 = array(1); spread(t70134, ({ const Value t70135 = l_36938; ({ const Value t70136[] = {Value(function(w4390, "", 1, {}, 2))}; invoke(t70135, NM(16), SITE(43483), t70136, uint32_t(1)); }); })); const Value t70134r = invoke(t70133, NM(252), SITE(43484), t70134->a, uint32_t(t70134->n)); keep(t70134); t70134r; }); }), Value(0.8)));
for (Walk t70137(l_36938); t70137.next();) { Value e_36941 = t70137.now();
(void)({ const bool t70138 = less(element(e_36941, 1.0), Value(g_36939), 2); put(e_36941, Value(2.0), Value(t70138)); t70138; });
}
}
}

{ (void)f4391(free4_36905, T5_36906);
for (; ; ) {
{
Value best2_36946 = null;
for (Walk t70140(free4_36905); t70140.next();) { Value p2_36955 = t70140.now();
if (!truthy(get(p2_36955, NM(1251), SITE(43485)))) {
{
for (Walk t70141(({ const Value t70143 = T5_36906; ({ const Value t70144[] = {p2_36955}; invoke(t70143, NM(197), SITE(43486), t70144, uint32_t(1)); }); })); t70141.next();) { const Value t70142 = listOf(t70141.now()); Value q3_36956 = element(t70142, 0.0); Value g_36957 = element(t70142, 1.0);
if (truthy(get(q3_36956, NM(1251), SITE(43487)))) {
{
double k_36958 = ({ Value t70146 = add(g_36957, Value((f4387(p2_36955, q3_36956) * 0.002))); (num(t70146) - Jmin(0.05, (({ Value t70145 = element(get(q3_36956, NM(7), SITE(43488)), 2.0); (num(t70145) - num(element(get(q3_36956, NM(7), SITE(43489)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_36946) || less(Value(k_36958), element(best2_36946, 0.0), 0))) {
(void)(best2_36946 = listed({Value(k_36958), p2_36955, q3_36956}));
}
}
}
}
}
}
}
if (!truthy(best2_36946)) {
break;
}
const Value t70147 = listOf(best2_36946); Value p_36947 = element(t70147, 1.0); Value q2_36948 = element(t70147, 2.0); Value D10_36949 = (truthy(get(p_36947, NM(78), SITE(43492))) ? get(get(p_36947, NM(78), SITE(43490)), NM(1006), SITE(43491)) : Value(0.0)); double y_36950 = (num(({ Value t70148 = element(get(p_36947, NM(7), SITE(43493)), 1.0); add(t70148, element(get(p_36947, NM(7), SITE(43494)), 3.0)); })) / 2.0); Value s2_36951 = get(q2_36948, NM(78), SITE(43495));
Value to2_36952 = undefined;
if (!truthy(s2_36951)) {
(void)(to2_36952 = Value(({ Value t70149 = get(get(q2_36948, NM(265), SITE(43496)), NM(127), SITE(43497)); (num(t70149) - (num(D10_36949) / 2.0)); })));
} else {
if (((equal(get(s2_36951, NM(57), SITE(43498)), TX(1937)) || equal(get(s2_36951, NM(57), SITE(43499)), TX(2492))) || ({ Value t70150 = element(get(p_36947, NM(7), SITE(43500)), 1.0); less(t70150, Value((num(element(get(q2_36948, NM(7), SITE(43501)), 3.0)) - near13_36892)), 1); }))) {
(void)(to2_36952 = ({ Value t70151 = get(s2_36951, NM(127), SITE(43502)); add(t70151, Value(((num(get(s2_36951, NM(1006), SITE(43503))) - num(D10_36949)) / 2.0))); }));
} else {
{
Value face5_36959 = ({ const Value t70152[] = {s2_36951, ({ const Value t70153[] = {Value(y_36950), element(get(q2_36948, NM(7), SITE(43504)), 1.0), element(get(q2_36948, NM(7), SITE(43505)), 3.0)}; call(G.clamp4_256, undefined, t70153, uint32_t(3)); })}; call(G.lean2_3802, undefined, t70152, uint32_t(2)); });
(void)(to2_36952 = (truthy(({ const Value t70157 = D10_36949; !truthy(t70157) ? t70157 : Value(({ Value t70156 = ({ const Value t70154[] = {element(get(p_36947, NM(7), SITE(43506)), 0.0), element(get(p_36947, NM(7), SITE(43507)), 2.0), get(s2_36951, NM(255), SITE(43508)), get(s2_36951, NM(256), SITE(43509))}; call(G.cross3_3796, undefined, t70154, uint32_t(4)); }); less(t70156, Value((0.5 * ({ Value t70155 = element(get(p_36947, NM(7), SITE(43510)), 2.0); (num(t70155) - num(element(get(p_36947, NM(7), SITE(43511)), 0.0))); }))), 0); })); })) ? add(face5_36959, Value(0.07)) : Value((num(face5_36959) - (truthy(D10_36949) ? (num(D10_36949) - 0.02) : 0.1)))));
}
}
}
double by3_36953 = ({ Value t70158 = to2_36952; (num(t70158) - num(f4382(p_36947))); }); Value group8_36954 = ({ const Value t70159[] = {listed({p_36947})}; construct(global(NM(483), SITE(43512)), t70159, uint32_t(1)); });
for (Walk t70160(group8_36954); t70160.next();) { Value e_36960 = t70160.now();
for (Walk t70161(({ const Value t70163 = T5_36906; ({ const Value t70164[] = {e_36960}; invoke(t70163, NM(197), SITE(43513), t70164, uint32_t(1)); }); })); t70161.next();) { const Value t70162 = listOf(t70161.now()); Value o_36961 = element(t70162, 0.0);
if ((!truthy(get(o_36961, NM(1251), SITE(43514))) && (f4387(e_36960, o_36961) < 0.7))) {
(void)({ const Value t70165 = group8_36954; ({ const Value t70166[] = {o_36961}; invoke(t70165, NM(241), SITE(43515), t70166, uint32_t(1)); }); });
}
}
}
for (Walk t70167(group8_36954); t70167.next();) { Value e_36962 = t70167.now();
{
(void)({ const bool t70168 = true; set(e_36962, NM(1251), Value(t70168), SITE(43516)); t70168; });
if (truthy(get(e_36962, NM(78), SITE(43517)))) {
{
(void)({ const Value t70169 = get(e_36962, NM(78), SITE(43518)); const Value t70171 = get(t70169, NM(127), SITE(43519)); const Value t70172 = add(t70171, Value(by3_36953)); set(t70169, NM(127), t70172, SITE(43520)); t70172; });
}
} else {
{
(void)({ const Value t70173 = get(e_36962, NM(265), SITE(43521)); const Value t70175 = get(t70173, NM(127), SITE(43522)); const Value t70176 = add(t70175, Value(by3_36953)); set(t70173, NM(127), t70176, SITE(43523)); t70176; });
for (Walk t70177(get(get(e_36962, NM(265), SITE(43524)), NM(204), SITE(43525))); t70177.next();) { Value l_36963 = t70177.now();
(void)({ const Value t70178 = l_36963; const Value t70179 = Value(4.0); const Value t70180 = element(t70178, t70179); const Value t70181 = add(t70180, Value(by3_36953)); put(t70178, t70179, t70181); t70181; });
}
}
}
}
}
(void)f4391(free4_36905, T5_36906);
}
} }
for (Walk t70182(free4_36905); t70182.next();) { Value p_36964 = t70182.now();
if (truthy(({ const Value t70184 = ({ const bool t70183 = !truthy(get(p_36964, NM(1251), SITE(43526))); !t70183 ? Value(t70183) : get(p_36964, NM(78), SITE(43527)); }); !truthy(t70184) ? t70184 : Value(less(get(get(p_36964, NM(78), SITE(43528)), NM(257), SITE(43529)), Value(4.0), 1)); }))) {
(void)({ const bool t70185 = true; set(get(p_36964, NM(78), SITE(43530)), NM(1790), Value(t70185), SITE(43531)); t70185; });
}
}
for (Walk t70186(all6_36897); t70186.next();) { Value p_36965 = t70186.now();
if (truthy(get(p_36965, NM(265), SITE(43532)))) {
{
for (Walk t70187(all6_36897); t70187.next();) { Value q2_36966 = t70187.now();
if (truthy(({ const Value t70190 = ({ const Value t70189 = get(q2_36966, NM(78), SITE(43533)); !truthy(t70189) ? t70189 : Value(less(({ const Value t70188[] = {get(p_36965, NM(7), SITE(43534)), get(q2_36966, NM(7), SITE(43535))}; call(G.apartX_3823, undefined, t70188, uint32_t(2)); }), Value(near13_36892), 0)); }); !truthy(t70190) ? t70190 : Value((f4387(p_36965, q2_36966) < 1.0)); }))) {
for (Walk t70191(get(get(p_36965, NM(265), SITE(43536)), NM(204), SITE(43537))); t70191.next();) { Value l_36967 = t70191.now();
for (Walk t70192(listed({get(get(q2_36966, NM(78), SITE(43538)), NM(254), SITE(43539)), ({ Value t70194; t70194 = ({ const Value t70195 = get(get(q2_36966, NM(78), SITE(43540)), NM(279), SITE(43541)); if (t70195.none()) goto L70193; get(t70195, NM(254), SITE(43542)); }); L70193: t70194; })})); t70192.next();) { Value e_36968 = t70192.now();
{
if (!truthy(e_36968)) {
continue;
}
Value g_36969 = ({ const bool t70198 = equal(element(l_36967, 5.0), null); !t70198 ? Value(t70198) : ({ const Value t70196[] = {e_36968, Value((num(({ Value t70197 = element(l_36967, 1.0); add(t70197, element(l_36967, 3.0)); })) / 2.0))}; call(G.span5_3789, undefined, t70196, uint32_t(2)); }); });
if (truthy(g_36969)) {
{
if ((({ Value t70199 = element(l_36967, 0.0); less(t70199, element(g_36969, 1.0), 3); }) && (({ Value t70200 = element(l_36967, 0.0); (num(t70200) - num(element(g_36969, 1.0))); }) < near13_36892))) {
(void)({ const double t70201 = (num(element(g_36969, 1.0)) - 0.03); put(l_36967, Value(0.0), Value(t70201)); t70201; });
} else {
if ((({ Value t70202 = element(l_36967, 2.0); less(t70202, element(g_36969, 0.0), 2); }) && (({ Value t70203 = element(g_36969, 0.0); (num(t70203) - num(element(l_36967, 2.0))); }) < near13_36892))) {
(void)({ const Value t70204 = add(element(g_36969, 0.0), Value(0.03)); put(l_36967, Value(2.0), t70204); t70204; });
}
}
}
}
Value h4_36970 = ({ const Value t70205[] = {e_36968, ({ const Value t70206[] = {Value((num(({ Value t70207 = element(l_36967, 0.0); add(t70207, element(l_36967, 2.0)); })) / 2.0)), add(element(get(q2_36966, NM(7), SITE(43543)), 0.0), Value(0.02)), Value((num(element(get(q2_36966, NM(7), SITE(43544)), 2.0)) - 0.02))}; call(G.clamp4_256, undefined, t70206, uint32_t(3)); })}; call(G.span22_3790, undefined, t70205, uint32_t(2)); });
if (truthy(h4_36970)) {
{
if ((({ Value t70208 = element(l_36967, 1.0); less(t70208, element(h4_36970, 1.0), 3); }) && (({ Value t70209 = element(l_36967, 1.0); (num(t70209) - num(element(h4_36970, 1.0))); }) < near13_36892))) {
(void)({ const double t70210 = (num(element(h4_36970, 1.0)) - 0.05); put(l_36967, Value(1.0), Value(t70210)); t70210; });
} else {
if ((({ Value t70211 = element(l_36967, 3.0); less(t70211, element(h4_36970, 0.0), 2); }) && (({ Value t70212 = element(h4_36970, 0.0); (num(t70212) - num(element(l_36967, 3.0))); }) < near13_36892))) {
(void)({ const Value t70213 = add(element(h4_36970, 0.0), Value(0.05)); put(l_36967, Value(3.0), t70213); t70213; });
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
(void)({ const Value t70218 = ({ const Value t70214 = global(NM(14), SITE(43545)); ({ Arr* t70215 = array(2); t70215->push(Value(0.0)); spread(t70215, ({ const Value t70216 = get(f3_36890, NM(204), SITE(43546)); ({ const Value t70217[] = {Value(function(w4393, "", 1, {}, 2))}; invoke(t70216, NM(16), SITE(43547), t70217, uint32_t(1)); }); })); const Value t70215r = invoke(t70214, NM(252), SITE(43548), t70215->a, uint32_t(t70215->n)); keep(t70215); t70215r; }); }); set(f3_36890, NM(1779), t70218, SITE(43549)); t70218; });
(void)({ const Value t70223 = ({ const Value t70219 = global(NM(14), SITE(43550)); ({ Arr* t70220 = array(2); t70220->push(Value(0.0)); spread(t70220, ({ const Value t70221 = get(f3_36890, NM(204), SITE(43551)); ({ const Value t70222[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t70221, NM(16), SITE(43552), t70222, uint32_t(1)); }); })); const Value t70220r = invoke(t70219, NM(251), SITE(43553), t70220->a, uint32_t(t70220->n)); keep(t70220); t70220r; }); }); set(f3_36890, NM(1780), t70223, SITE(43554)); t70223; });
return undefined;
}
// function 113160
Value w4393(const Call& c) { (void)c;     Value s2_36971 = c[0]; 
return get(s2_36971, NM(127), SITE(43650));
}
// function 113223
Value w4402(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_37018 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_37019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card4_36974 = c.fn->held_()[2]; const double q2_36986 = num(c.fn->held_()[3]); const double k_36980 = num(c.fn->held_()[4]);  Value s2_37052 = c[0]; 
return Value(less(({ const Value t70455[] = {get(s2_37052, NM(255), SITE(43768)), get(s2_37052, NM(256), SITE(43769)), f4400(x02_37018->v, card4_36974, q2_36986, k_36980), f4400(x12_37019->v, card4_36974, q2_36986, k_36980)}; call(G.cross3_3796, undefined, t70455, uint32_t(4)); }), Value(0.0), 1));
}
// function 115202
Value w4579(const Call& c) { Globals& G = *now_; (void)c;     Value v_38188 = c[0]; 
return ({ const Value t72535[] = {v_38188, Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t72535, uint32_t(3)); });
}
// ok2 115438
Value f4615(double X_38410, Value q2_38401, Value out10_38400) { Globals& G = *now_; 
return ({ const bool t72851 = (less(Value(X_38410), get(q2_38401, NM(126), SITE(45436)), 1) && less(Value(X_38410), get(q2_38401, NM(127), SITE(45437)), 0)); !t72851 ? Value(t72851) : ({ const Value t72850[] = {get(out10_38400, NM(75), SITE(45438)), Value(X_38410), Value(14.0)}; call(G.clear_377, undefined, t72850, uint32_t(3)); }); });
}
// function 119335
Value w4814(const Call& c) { (void)c;   const Value skin3_39339 = c.fn->held_()[0];  Value p_39499 = c[0]; 
return Value(({ Value t74904 = get(skin3_39339, NM(13), SITE(46573)); (num(t74904) - num(element(p_39499, 1.0))); }));
}
// b 119504
Value f4855(double e2_39753, double g2_39754, Value x02_39727, Value H6_39726, Value z0_39728, Value R5_39729) { 
const Value t75048 = listOf(f4853(e2_39753, g2_39754, R5_39729, x02_39727, H6_39726, z0_39728)); Value n4_39755 = element(t75048, 1.0);
return listed({listed({add(x02_39727, Value((num(element(n4_39755, 0.0)) * 19.0))), Value(({ double t75049 = (num(get(H6_39726, NM(8), SITE(46632))) - 29.0); (t75049 + (num(element(n4_39755, 1.0)) * 16.0)); })), Value(({ double t75050 = (num(z0_39728) - 2.0); (t75050 + (num(element(n4_39755, 2.0)) * 9.0)); }))}), n4_39755});
}
// pools3 139217
Value f5013(Value A3_40709, Value s2_40710, double from3_40711, double rain2_40712, Value L3_40713) { Globals& G = *now_; 
Value X_40714 = get(get(A3_40709, NM(4), SITE(47489)), NM(437), SITE(47490));
if (truthy(({ const Value t76796 = ({ const bool t76795 = !truthy(({ Value t76793; t76793 = ({ const Value t76794 = X_40714; if (t76794.none()) goto L76792; get(t76794, NM(1893), SITE(47491)); }); L76792: t76793; })); t76795 ? Value(t76795) : get(get(A3_40709, NM(4), SITE(47492)), NM(123), SITE(47493)); }); truthy(t76796) ? t76796 : get(A3_40709, NM(351), SITE(47494)); }))) {
return undefined;
}
Value l_40715 = ({ const Value t76797 = X_40714; ({ const Value t76798[] = {Value(from3_40711), add(s2_40710, Value(G.SEEN5_4492))}; invoke(t76797, NM(1893), SITE(47495), t76798, uint32_t(2)); }); }); Value f3_40716 = ({ const Value t76799 = X_40714; ({ const Value t76800[] = {Value(from3_40711), add(s2_40710, Value(G.SEEN5_4492))}; invoke(t76799, NM(1894), SITE(47496), t76800, uint32_t(2)); }); }); Value gl_40717 = get(A3_40709, NM(339), SITE(47497)); Value g_40718 = get(gl_40717, NM(266), SITE(47498)); Value T5_40719 = get(A3_40709, NM(1471), SITE(47499)); Value E2_40720 = get(A3_40709, NM(954), SITE(47500));
(void)({ const Value t76801 = l_40715; set(A3_40709, NM(1895), t76801, SITE(47501)); t76801; });
if ((!truthy(lengthOf(l_40715, SITE(47502))) && !truthy(lengthOf(f3_40716, SITE(47503))))) {
return undefined;
}
Box* n3_40721 = box(Value(0.0));


for (Walk t76802(l_40715); t76802.next();) { Value p_40751 = t76802.now();
{
Value L5_40752 = ({ Value t76803 = get(p_40751, NM(59), SITE(47504)); add(t76803, Value(G.MORE3_4496)); }); double m3_40753 = Jmax(1.0, std::ceil(({ double t76804 = (2.0 * num(L5_40752)); (t76804 / G.STEP12_4493); })));
if (({ Value t76806 = ({ Value t76805 = n3_40721->v; add(t76805, Value(((m3_40753 * 6.0) * G.V3_4495))); }); less(t76806, lengthOf(G.B12_4498, SITE(47505)), 1); })) {
break;
}
{ double i_40754 = 0.0;
for (; (i_40754 < m3_40753); (i_40754 = (i_40754 + 1.0))) {
{
double a2_40755 = ({ double t76809 = (num(get(p_40751, NM(78), SITE(47506))) - num(L5_40752)); (t76809 + (({ double t76808 = (2.0 * num(L5_40752)); (t76808 * i_40754); }) / m3_40753)); }); double b_40756 = ({ double t76811 = (num(get(p_40751, NM(78), SITE(47507))) - num(L5_40752)); (t76811 + (({ double t76810 = (2.0 * num(L5_40752)); (t76810 * (i_40754 + 1.0)); }) / m3_40753)); });
(void)({ Value t76817 = get(p_40751, NM(7), SITE(47508)); Value t76818 = ({ Value t76812 = get(p_40751, NM(4), SITE(47509)); add(t76812, Value(G.MORE3_4496)); }); Value t76819 = ({ const Value t76813 = get(A3_40709, NM(4), SITE(47510)); ({ const Value t76814[] = {Value(a2_40755)}; invoke(t76813, NM(42), SITE(47511), t76814, uint32_t(1)); }); }); Value t76820 = ({ const Value t76815 = get(A3_40709, NM(4), SITE(47512)); ({ const Value t76816[] = {Value(b_40756)}; invoke(t76815, NM(42), SITE(47513), t76816, uint32_t(1)); }); }); Value t76821 = get(p_40751, NM(128), SITE(47514)); Value t76822 = get(p_40751, NM(59), SITE(47515)); Value t76823 = get(p_40751, NM(137), SITE(47516)); Value t76824 = get(p_40751, NM(554), SITE(47517)); Value t76825 = get(p_40751, NM(554), SITE(47518)); Value t76826 = get(p_40751, NM(78), SITE(47519)); f5015(Value(a2_40755), Value(b_40756), t76817, t76818, t76819, t76820, t76821, t76822, t76823, t76824, t76825, t76826, get(p_40751, NM(127), SITE(47520)), T5_40719, E2_40720, n3_40721); });
}
} }
}
}
double low9_40724 = ((1.05 + ({ double t76827 = (1.1 * num(get(L3_40713, NM(293), SITE(47521)))); (t76827 * (1.0 - num(get(L3_40713, NM(293), SITE(47522))))); })) / 255.0);
(void)({ const Value t76828 = g_40718; ({ const Value t76829[] = {get(g_40718, NM(1896), SITE(47523))}; invoke(t76828, NM(1737), SITE(47524), t76829, uint32_t(1)); }); });
(void)({ const Value t76830 = g_40718; ({ const Value t76831[] = {Value((-1.0)), Value((-3.0))}; invoke(t76830, NM(1897), SITE(47525), t76831, uint32_t(2)); }); });
(void)({ const Value t76832 = g_40718; ({ const Value t76833[] = {Value(false)}; invoke(t76832, NM(1738), SITE(47526), t76833, uint32_t(1)); }); });
(void)({ const Value t76834 = gl_40717; ({ const Value t76835[] = {TX(2673), made(SHAPE(713), {({ const Value t76836[] = {Value((rain2_40712 * 1.6))}; call(G.clamp4_256, undefined, t76836, uint32_t(1)); }), Value((0.26 * num(get(L3_40713, NM(293), SITE(47527))))), listed({Value((num(element(get(L3_40713, NM(303), SITE(47528)), 0.0)) * low9_40724)), Value((num(element(get(L3_40713, NM(303), SITE(47529)), 1.0)) * low9_40724)), Value((num(element(get(L3_40713, NM(303), SITE(47530)), 2.0)) * low9_40724))})})}; invoke(t76834, NM(760), SITE(47531), t76835, uint32_t(2)); }); });
(void)({ const Value t76837 = gl_40717; ({ const Value t76838[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76837, NM(200), SITE(47532), t76838, uint32_t(2)); }); });
if (truthy(n3_40721->v)) {
(void)({ const Value t76839 = gl_40717; ({ const Value t76840[] = {TX(2673), G.B12_4498, n3_40721->v}; invoke(t76839, NM(942), SITE(47533), t76840, uint32_t(3)); }); });
}
(void)(n3_40721->v = Value(0.0));
for (Walk t76841(f3_40716); t76841.next();) { Value q2_40757 = t76841.now();
{
Value w_40758 = ({ const Value t76842 = get(A3_40709, NM(4), SITE(47534)); ({ const Value t76843[] = {get(q2_40757, NM(78), SITE(47535))}; invoke(t76842, NM(147), SITE(47536), t76843, uint32_t(1)); }); }); double r_40759 = ({ double t76845 = G.OURS_265; (t76845 - num(({ const Value t76844[] = {w_40758}; call(G.nearOf_274, undefined, t76844, uint32_t(1)); }))); }); double left_40760 = ({ double t76847 = G.OURS_265; (t76847 - num(({ const Value t76846[] = {w_40758}; call(G.farOf_275, undefined, t76846, uint32_t(1)); }))); }); double mid5_40761 = ((r_40759 + left_40760) / 2.0); double half6_40762 = (((r_40759 - left_40760) / 2.0) + 12.0); double a0_40763 = Jmax(num(get(q2_40757, NM(131), SITE(47537))), from3_40711); double b0_40764 = ({ Value t76848 = get(q2_40757, NM(534), SITE(47538)); Jmin(num(t76848), num(add(s2_40710, Value(G.SEEN5_4492)))); }); double m3_40765 = Jmax(1.0, std::ceil(((b0_40764 - a0_40763) / 8.0)));
if (((b0_40764 <= a0_40763) || ({ Value t76850 = ({ Value t76849 = n3_40721->v; add(t76849, Value(((m3_40765 * 6.0) * G.V3_4495))); }); less(t76850, lengthOf(G.B12_4498, SITE(47539)), 1); }))) {
continue;
}
{ double i_40766 = 0.0;
for (; (i_40766 < m3_40765); (i_40766 = (i_40766 + 1.0))) {
{
Value a2_40767 = ({ const Value t76852[] = {Value(a0_40763), Value(b0_40764), Value((i_40766 / m3_40765))}; call(G.mix3_257, undefined, t76852, uint32_t(3)); }); Value b_40768 = ({ const Value t76853[] = {Value(a0_40763), Value(b0_40764), Value(((i_40766 + 1.0) / m3_40765))}; call(G.mix3_257, undefined, t76853, uint32_t(3)); });
(void)({ Value t76860 = get(q2_40757, NM(13), SITE(47540)); Value t76861 = get(q2_40757, NM(13), SITE(47541)); double t76862 = ({ Value t76856 = get(q2_40757, NM(13), SITE(47542)); (num(t76856) - num(({ const Value t76854 = get(A3_40709, NM(4), SITE(47543)); ({ const Value t76855[] = {a2_40767}; invoke(t76854, NM(42), SITE(47544), t76855, uint32_t(1)); }); }))); }); double t76863 = ({ Value t76859 = get(q2_40757, NM(13), SITE(47545)); (num(t76859) - num(({ const Value t76857 = get(A3_40709, NM(4), SITE(47546)); ({ const Value t76858[] = {b_40768}; invoke(t76857, NM(42), SITE(47547), t76858, uint32_t(1)); }); }))); }); double t76864 = (std::floor((num(get(q2_40757, NM(78), SITE(47548))) / 1000.0)) * 1000.0); f5015(a2_40767, b_40768, Value(mid5_40761), Value(half6_40762), t76860, t76861, Value(half6_40762), Value(1.0), Value((-1.0)), Value(t76862), Value(t76863), Value(t76864), G.NONE7_4497, T5_40719, E2_40720, n3_40721); });
}
} }
}
}
if (truthy(n3_40721->v)) {
{
(void)({ const Value t76865 = g_40718; ({ const Value t76866[] = {Value(true)}; invoke(t76865, NM(1738), SITE(47549), t76866, uint32_t(1)); }); });
(void)({ const Value t76867 = gl_40717; ({ const Value t76868[] = {TX(2673), G.B12_4498, n3_40721->v}; invoke(t76867, NM(942), SITE(47550), t76868, uint32_t(3)); }); });
}
}
(void)({ const Value t76869 = g_40718; ({ const Value t76870[] = {get(g_40718, NM(1896), SITE(47551))}; invoke(t76869, NM(1899), SITE(47552), t76870, uint32_t(1)); }); });
(void)({ const Value t76871 = g_40718; ({ const Value t76872[] = {Value(true)}; invoke(t76871, NM(1738), SITE(47553), t76872, uint32_t(1)); }); });
return undefined;
}
// bone 144401
Value f5063(Value ax2_41167, Value ay2_41168, Value bx3_41169, Value by3_41170, Value l1_41171, Value l2_41172, Value side7_41173) { Globals& G = *now_; 
double dx_41174 = (num(bx3_41169) - num(ax2_41167)); double dy_41175 = (num(by3_41170) - num(ay2_41168)); double d_41176 = ({ double t77725 = dx_41174; Jhypot(t77725, dy_41175); });
double top3_41177 = (num(add(l1_41171, l2_41172)) - 0.003);
if ((d_41176 > top3_41177)) {
{
double f3_41180 = (top3_41177 / d_41176);
(void)(dx_41174 = (dx_41174 * f3_41180));
(void)(dy_41175 = (dy_41175 * f3_41180));
(void)(d_41176 = top3_41177);
}
}
if ((d_41176 < 0.08)) {
{
(void)(d_41176 = 0.08);
(void)(dy_41175 = (-d_41176));
(void)(dx_41174 = 0.0);
}
}
double a2_41178 = ({ double t77729 = ({ double t77728 = ({ double t77726 = (num(l1_41171) * num(l1_41171)); (t77726 - (num(l2_41172) * num(l2_41172))); }); (t77728 + ({ double t77727 = d_41176; (t77727 * d_41176); })); }); (t77729 / (2.0 * d_41176)); }); double h4_41179 = (std::sqrt(Jmax(0.0, ((num(l1_41171) * num(l1_41171)) - (a2_41178 * a2_41178)))) * num(side7_41173));
(void)({ Value t77733 = G.J3_4689; ({ const Value t77732 = add(ax2_41167, Value(({ double t77731 = ({ double t77730 = (dx_41174 * a2_41178); (t77730 - (dy_41175 * h4_41179)); }); (t77731 / d_41176); }))); put(t77733, Value(0.0), t77732); t77732; }); });
(void)({ Value t77737 = G.J3_4689; ({ const Value t77736 = add(ay2_41168, Value(({ double t77735 = ({ double t77734 = (dy_41175 * a2_41178); (t77734 + (dx_41174 * h4_41179)); }); (t77735 / d_41176); }))); put(t77737, Value(1.0), t77736); t77736; }); });
(void)({ Value t77739 = G.J3_4689; ({ const Value t77738 = add(ax2_41167, Value(dx_41174)); put(t77739, Value(2.0), t77738); t77738; }); });
(void)({ Value t77741 = G.J3_4689; ({ const Value t77740 = add(ay2_41168, Value(dy_41175)); put(t77741, Value(3.0), t77740); t77740; }); });
return undefined;
}
Value w5063(const Call& c) { (void)c;  return Value(f5063(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// y 144582
double f5070(double u_41269, double bow4_41262) { 
return ((-bow4_41262) * (1.0 - ((4.0 * u_41269) * u_41269)));
}
// function 148938
Value w5125(const Call& c) { (void)c;   const double d_41557 = num(c.fn->held_()[0]);  Value p_41559 = c[0]; 
return Value(less(p_41559, Value(d_41557), 3));
}
// much2 152416
Value f5145(Value k_41678, Value said_41657) { 
return lengthOf(({ const Value t78815 = said_41657; ({ const Value t78816[] = {Value(function(w5146, "", 1, {k_41678}, 2))}; invoke(t78815, NM(53), SITE(48839), t78816, uint32_t(1)); }); }), SITE(48840));
}
// function 158780
Value w5204(const Call& c) { (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41801 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41978 = c.fn->held_()[2]; const Value k_41979 = c.fn->held_()[3]; const Value q2_41981 = c.fn->held_()[4]; const Value s2_41977 = c.fn->held_()[5]; const Value off3_41983 = c.fn->held_()[6];  Value d_41990 = c[0]; 
return ({ const Value t79431[] = {glue({TX(2931), ({ const Value t79432[] = {get(d_41990, NM(141), SITE(49469))}; call(ours3_41801->v, undefined, t79432, uint32_t(1)); })}), listed({TX(1441), get(c2_41978, NM(50), SITE(49470)), k_41979, add(TX(2932), get(d_41990, NM(50), SITE(49471)))}), made(SHAPE(757), {Value(1.0), ({ const Value t79436 = ({ Value t79434; t79434 = ({ const Value t79435 = get(get(q2_41981, NM(131), SITE(49472)), NM(125), SITE(49473)); if (t79435.none()) goto L79433; get(t79435, NM(507), SITE(49474)); }); L79433: t79434; }); truthy(t79436) ? t79436 : TX(2); }), (!truthy(get(get(q2_41981, NM(131), SITE(49476)), NM(125), SITE(49477))) ? TX(2933) : (less(lengthOf(f5211(s2_41977), SITE(49475)), Value(1.0), 1) ? TX(2930) : off3_41983))})}; call(ch2_41797->v, undefined, t79431, uint32_t(3)); });
}
// begin4 159808
Value f5291(Value s2_42231, Box* CATCH_42201, Value D10_42196, Box* SPARE_42203, Box* TELL_42202, Box* FIXED_42204) { 
if (truthy(get(s2_42231, NM(2062), SITE(50037)))) {
return undefined;
}
bool early2_42232 = less(get(s2_42231, NM(1981), SITE(50038)), CATCH_42201->v, 2);
(void)({ const Value t80018 = made(SHAPE(781), {Value((({ Value t80017 = (early2_42232 ? Value((num(get(s2_42231, NM(422), SITE(50039))) - 1.0)) : get(s2_42231, NM(422), SITE(50040))); (num(t80017) * num(get(D10_42196, NM(2074), SITE(50041)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_42231, NM(2062), t80018, SITE(50042)); t80018; });
if ((early2_42232 && less(get(s2_42231, NM(1981), SITE(50043)), Value(1.0), 1))) {
{
const Value t80019 = f5289(get(s2_42231, NM(1981), SITE(50044)), SPARE_42203, TELL_42202, FIXED_42204); needObject(t80019); Value plan9_42233 = get(t80019, NM(474), SITE(50045)); Value gone2_42234 = get(t80019, NM(1070), SITE(50046));
(void)({ const Value t80020 = plan9_42233; set(get(s2_42231, NM(2062), SITE(50047)), NM(474), t80020, SITE(50048)); t80020; });
for (Walk t80021(gone2_42234); t80021.next();) { Value id_42235 = t80021.now();
(void)({ const Value t80022 = TX(2); put(get(get(s2_42231, NM(2062), SITE(50049)), NM(1983), SITE(50050)), id_42235, t80022); t80022; });
}
if (truthy(({ const Value t80023 = gone2_42234; ({ const Value t80024[] = {TX(3044)}; invoke(t80023, NM(306), SITE(50051), t80024, uint32_t(1)); }); }))) {
(void)({ const double t80025 = 0.0; set(get(get(s2_42231, NM(2062), SITE(50052)), NM(202), SITE(50053)), NM(299), Value(t80025), SITE(50054)); t80025; });
}
}
}
if (!early2_42232) {
{
(void)({ const Value t80026 = D10_42196; ({ const Value t80027[] = {s2_42231, TX(3050)}; invoke(t80026, NM(507), SITE(50055), t80027, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5291(const Call& c) { (void)c; Box* CATCH_42201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1]; Box* SPARE_42203 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_42202 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_42204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5291(c[0], CATCH_42201, D10_42196, SPARE_42203, TELL_42202, FIXED_42204)); }
// function 160743
Value w5394(const Call& c) { (void)c;     Value l_42595 = c[0]; 
return get(l_42595, NM(131), SITE(50988));
}
// function 162669
Value w5506(const Call& c) { (void)c;     Value id_43029 = c[0]; 
return id_43029;
}
// winter2 162768
Value f5517(Value s2_43060, Value k_43061) { Globals& G = *now_; 
Value w_43062 = element(made(SHAPE(865), {Value(function(w5518, "work", 0, {s2_43060}, 2)), Value(function(w5519, "build", 0, {s2_43060}, 2)), Value(function(w5522, "south", 0, {s2_43060}, 2))}), k_43061);
(void)({ const Value t83069[] = {w_43062, TX(3667)}; call(G.need2_5246, undefined, t83069, uint32_t(2)); });
(void)call(w_43062, undefined, nullptr, uint32_t(0));
(void)({ const Value t83070 = null; set(s2_43060, NM(511), t83070, SITE(53016)); t83070; });
({ const Value t83071 = s2_43060; const Value t83073 = get(t83071, NM(422), SITE(53017)); const double t83074 = (num(t83073) + 1.0); set(t83071, NM(422), Value(t83074), SITE(53018)); t83074; });
(void)({ const double t83075 = 1.0; set(s2_43060, NM(1981), Value(t83075), SITE(53019)); t83075; });
(void)({ const Value t83076 = Value(object()); set(s2_43060, NM(2027), t83076, SITE(53020)); t83076; });
(void)({ const Value t83079 = ({ const Value t83077 = global(NM(51), SITE(53021)); ({ const Value t83078[] = {G.CLASSES_5106}; invoke(t83077, NM(469), SITE(53022), t83078, uint32_t(1)); }); }); ({ const Value t83080[] = {Value(function(w5524, "", 1, {s2_43060}, 2))}; invoke(t83079, NM(21), SITE(53023), t83080, uint32_t(1)); }); });
for (Keys t83081(get(s2_43060, NM(2029), SITE(53024))); t83081.next();) { Value id_43076 = t83081.now();
{
Value m3_43077 = element(get(s2_43060, NM(2029), SITE(53025)), id_43076);
(void)({ const Value t83082 = get(element(G.RIVALS_5123, id_43076), NM(2097), SITE(53026)); set(m3_43077, NM(2097), t83082, SITE(53027)); t83082; });
(void)({ const double t83083 = 0.0; set(m3_43077, NM(581), Value(t83083), SITE(53028)); t83083; });
(void)({ const double t83084 = 0.0; set(m3_43077, NM(2122), Value(t83084), SITE(53029)); t83084; });
(void)({ const double t83085 = 0.0; set(m3_43077, NM(2226), Value(t83085), SITE(53030)); t83085; });
(void)({ const double t83086 = Jmax(0.0, (num(get(m3_43077, NM(2120), SITE(53031))) - 1.0)); set(m3_43077, NM(2120), Value(t83086), SITE(53032)); t83086; });
}
}
(void)({ const double t83087 = Jmax(0.0, (num(get(s2_43060, NM(2106), SITE(53033))) - 1.0)); set(s2_43060, NM(2106), Value(t83087), SITE(53034)); t83087; });
(void)({ const double t83088 = 0.0; set(s2_43060, NM(2107), Value(t83088), SITE(53035)); t83088; });
(void)({ const Value t83089 = Value(array()); set(s2_43060, NM(2008), t83089, SITE(53036)); t83089; });
(void)({ const Value t83090 = Value(array()); set(s2_43060, NM(2007), t83090, SITE(53037)); t83090; });
(void)({ const double t83091 = 0.0; set(s2_43060, NM(2112), Value(t83091), SITE(53038)); t83091; });
for (Walk t83092(get(s2_43060, NM(1431), SITE(53039))); t83092.next();) { Value c2_43078 = t83092.now();
{
(void)({ const double t83093 = 0.0; set(c2_43078, NM(581), Value(t83093), SITE(53040)); t83093; });
(void)({ const Value t83094 = null; set(c2_43078, NM(1958), t83094, SITE(53041)); t83094; });
(void)eraseName(c2_43078, NM(2162));
if (truthy(({ const Value t83095 = get(c2_43078, NM(1995), SITE(53042)); !truthy(t83095) ? t83095 : Value(!equal(get(get(c2_43078, NM(1995), SITE(53043)), NM(116), SITE(53044)), TX(2814))); }))) {
(void)({ Value t83097 = get(c2_43078, NM(1995), SITE(53047)); ({ const double t83096 = Jmax(1.0, num(get(get(c2_43078, NM(1995), SITE(53045)), NM(12), SITE(53046)))); set(t83097, NM(12), Value(t83096), SITE(53048)); t83096; }); });
}
}
}
for (Walk t83098(({ const Value t83099 = global(NM(51), SITE(53049)); ({ const Value t83100[] = {get(s2_43060, NM(2006), SITE(53050))}; invoke(t83099, NM(469), SITE(53051), t83100, uint32_t(1)); }); })); t83098.next();) { Value x_43079 = t83098.now();
if (truthy(({ const Value t83103 = ({ const Value t83101 = x_43079; ({ const Value t83102[] = {TX(2855)}; invoke(t83101, NM(380), SITE(53052), t83102, uint32_t(1)); }); }); !truthy(t83103) ? t83103 : Value(!equal(x_43079, TX(3668))); }))) {
(void)eraseAt(get(s2_43060, NM(2006), SITE(53053)), x_43079);
}
}
(void)f5397(s2_43060);
(void)({ const Value t83104[] = {s2_43060, glue({TX(3669), get(s2_43060, NM(422), SITE(53054)), TX(2834), ({ const Value t83105[] = {s2_43060, TX(2783), listed({TX(3670), TX(3671), TX(3672)})}; call(G.say3_5068, undefined, t83105, uint32_t(3)); })})}; call(G.note_5136, undefined, t83104, uint32_t(2)); });
return undefined;
}
// function 164959
Value w5714(const Call& c) { (void)c;     Value q2_43719 = c[0]; 
return Value((less(element(q2_43719, 0.0), Value(7.94), 0) || less(element(q2_43719, 0.0), Value(8.5), 1)));
}
// at 164959
Value w5715(const Call& c) { (void)c;   const Value at15_43704 = c.fn->held_()[0]; const Value a2_43702 = c.fn->held_()[1]; const Value c2_43688 = c.fn->held_()[2]; const double T1_43703 = num(c.fn->held_()[3]); const Value y02_43698 = c.fn->held_()[4]; const double y12_43699 = num(c.fn->held_()[5]); const bool swap3_43694 = truthy(c.fn->held_()[6]); const Value X_43697 = c.fn->held_()[7]; const double end_43700 = num(c.fn->held_()[8]); const double mx_43701 = num(c.fn->held_()[9]); const Value up6_43696 = c.fn->held_()[10]; const Value i1_43692 = c.fn->held_()[11]; const Value i2_43693 = c.fn->held_()[12];  Value t_43720 = c[0]; 
if (less(t_43720, Value(8.7), 0)) {
return f5708(t_43720, T1_43703, y02_43698, y12_43699, swap3_43694, X_43697, end_43700, c2_43688, mx_43701, up6_43696, i1_43692, i2_43693);
}
Value q2_43721 = ({ const Value t84681 = a2_43702; ({ const Value t84682[] = {t_43720}; invoke(t84681, NM(54), SITE(54160), t84682, uint32_t(1)); }); });
for (Walk t84683(get(q2_43721, NM(2265), SITE(54161))); t84683.next();) { Value m3_43722 = t84683.now();
if (equal(get(m3_43722, NM(696), SITE(54162)), TX(2952))) {
(void)({ const Value t84684 = get(c2_43688, NM(696), SITE(54163)); set(m3_43722, NM(696), t84684, SITE(54164)); t84684; });
}
}
return q2_43721;
}
// function 166325
Value w5826(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44132 = c[0]; 
(void)({ const Value t85850 = p2_44132; ({ const Value t85851[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t85852[] = {TX(3905)}; call(dim15_44032, undefined, t85852, uint32_t(1)); }), Value(0.04)}; invoke(t85850, NM(204), SITE(54756), t85851, uint32_t(3)); }); });
(void)({ const Value t85853 = p2_44132; ({ const Value t85854[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t85855[] = {TX(3905)}; call(dim15_44032, undefined, t85855, uint32_t(1)); }), Value(0.04)}; invoke(t85853, NM(204), SITE(54757), t85854, uint32_t(3)); }); });
(void)({ const Value t85856 = p2_44132; ({ const Value t85857[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t85858[] = {TX(4225)}; call(dim15_44032, undefined, t85858, uint32_t(1)); }), G.INK12_5472, Value(0.02)}; invoke(t85856, NM(158), SITE(54758), t85857, uint32_t(7)); }); });
(void)({ const Value t85859 = p2_44132; ({ const Value t85860[] = {TX(4226), Value(0.4), Value(1.06), Value(0.1), TX(4227)}; invoke(t85859, NM(153), SITE(54759), t85860, uint32_t(5)); }); });
(void)({ const Value t85861 = p2_44132; ({ const Value t85862[] = {TX(4228), Value(0.4), Value(0.9), Value(0.07), TX(4227)}; invoke(t85861, NM(153), SITE(54760), t85862, uint32_t(5)); }); });
(void)({ const Value t85863 = p2_44132; ({ const Value t85864[] = {TX(4229), Value(0.4), Value(0.77), Value(0.07), TX(4227)}; invoke(t85863, NM(153), SITE(54761), t85864, uint32_t(5)); }); });
(void)({ const Value t85865 = p2_44132; ({ const Value t85866[] = {TX(4230), Value(0.4), Value(0.64), Value(0.07), TX(4179)}; invoke(t85865, NM(153), SITE(54762), t85866, uint32_t(5)); }); });
return undefined;
}
// function 166346
Value w5830(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p3_44139 = c[0]; 
(void)({ const Value t85898 = p3_44139; ({ const Value t85899[] = {Value(0.0), Value(0.0), Value(0.31), TX(1796)}; invoke(t85898, NM(143), SITE(54774), t85899, uint32_t(4)); }); });
(void)({ const Value t85900 = p3_44139; ({ const Value t85901[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t85902[] = {TX(1783)}; call(dim15_44032, undefined, t85902, uint32_t(1)); })}; invoke(t85900, NM(143), SITE(54775), t85901, uint32_t(4)); }); });
return undefined;
}
// function 167334
Value w5900(const Call& c) { (void)c;   const Value p2_44319 = c.fn->held_()[0];  const Value t86541 = listOf(c[0]); Value a2_44320 = element(t86541, 0.0); Value b_44321 = element(t86541, 1.0); Value h4_44322 = element(t86541, 2.0); 
(void)({ const Value t86542 = p2_44319; ({ const Value t86543[] = {Value((num(b_44321) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_44320, Value(0.0)}; invoke(t86542, NM(158), SITE(55145), t86543, uint32_t(6)); }); });
(void)({ const Value t86544 = p2_44319; ({ const Value t86545[] = {b_44321, Value(0.15), Value(0.022), TX(4339), Value(0.0)}; invoke(t86544, NM(143), SITE(55146), t86545, uint32_t(5)); }); });
(void)({ const Value t86546 = p2_44319; ({ const Value t86547[] = {Value((num(b_44321) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_44322, Value(0.0)}; invoke(t86546, NM(158), SITE(55147), t86547, uint32_t(6)); }); });
return undefined;
}
// function 168119
Value w5928(const Call& c) { (void)c;     Value p2_44422 = c[0]; 
return f5911(p2_44422, undefined);
}
// function 168362
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44571 = truthy(c.fn->held_()[0]); const Value t_44580 = c.fn->held_()[1]; const Value G17_44570 = c.fn->held_()[2];  Value p_44588 = c[0]; 
if ((v_44571 && less(t_44580, Value(5.4), 1))) {
{
(void)({ const Value t87198[] = {p_44588, Value((num(get(G17_44570, NM(1996), SITE(55501))) - 0.52)), ({ const Value t87199[] = {t_44580, Value(5.4), Value(8.5)}; call(G.S19_5543, undefined, t87199, uint32_t(3)); }), t_44580}; call(G.glitter_5574, undefined, t87198, uint32_t(4)); });
double f3_44589 = Jmod((num(t_44580) * 1.1), 1.0);
(void)({ const Value t87200 = p_44588; ({ const Value t87201[] = {Value((num(get(G17_44570, NM(1996), SITE(55502))) - 0.51)), ({ const Value t87202[] = {Value(0.21), Value(0.015), Value((f3_44589 * f3_44589))}; call(G.mix25_5538, undefined, t87202, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4467), Value(0.0)}; invoke(t87200, NM(247), SITE(55503), t87201, uint32_t(6)); }); });
}
}
return undefined;
}
// function 168638
Value w6084(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44870 = c[0]; 
return ({ const Value t87675[] = {p2_44870, Value(1.15)}; call(G.bow3_5581, undefined, t87675, uint32_t(2)); });
}
// function 171553
Value w6246(const Call& c) { (void)c;     Value a3_45570 = c[0]; Value b2_45571 = c[1]; 
return Value(({ Value t88932 = element(a3_45570, 1.0); (num(t88932) - num(element(b2_45571, 1.0))); }));
}
// haggle 171704
Value f6253(Value c2_45610, Value d_45611) { Globals& G = *now_; 
const Value t89003 = c2_45610; needObject(t89003); Value P15_45612 = get(t89003, NM(794), SITE(56685)); Value G17_45613 = get(t89003, NM(452), SITE(56686)); Value q2_45614 = ({ Value t89004 = G.SELLERS_5695; element(t89004, get(d_45611, NM(131), SITE(56687))); }); Value a2_45615 = ({ const Value t89005[] = {P15_45612}; call(G.spot4_5697, undefined, t89005, uint32_t(1)); }); double say6_45616 = 2.6; bool shut3_45617 = equal(get(d_45611, NM(76), SITE(56688)), TX(4624)); double len2_45618 = (shut3_45617 ? 9.6 : (equal(get(d_45611, NM(76), SITE(56689)), TX(4625)) ? 7.6 : 6.4)); Value door4_45619 = add(get(P15_45612, NM(160), SITE(56690)), Value(0.1)); Value line9_45620 = ({ Value t89006 = made(SHAPE(1049), {TX(4626), TX(4627), TX(4628), TX(4629)}); element(t89006, get(d_45611, NM(76), SITE(56691))); }); Value s2_45621 = ({ const Value t89007[] = {get(q2_45614, NM(696), SITE(56692)), add(a2_45615, Value(1.0))}; construct(G.Way2_5384, t89007, uint32_t(2)); });
(void)({ const Value t89010 = ({ const Value t89008 = s2_45621; ({ const Value t89009[] = {Value((-1.0))}; invoke(t89008, NM(801), SITE(56693), t89009, uint32_t(1)); }); }); ({ const Value t89011[] = {TX(1273), Value(say6_45616)}; invoke(t89010, NM(1066), SITE(56694), t89011, uint32_t(2)); }); });
if (shut3_45617) {
(void)({ const Value t89016 = ({ const Value t89014 = ({ const Value t89012 = s2_45621; ({ const Value t89013[] = {TX(800), Value(0.9)}; invoke(t89012, NM(1066), SITE(56695), t89013, uint32_t(2)); }); }); ({ const Value t89015[] = {door4_45619, Value(1.7)}; invoke(t89014, NM(1062), SITE(56696), t89015, uint32_t(2)); }); }); ({ const Value t89017[] = {Value(1.0)}; invoke(t89016, NM(76), SITE(56697), t89017, uint32_t(1)); }); });
} else {
(void)({ const Value t89020 = ({ const Value t89018 = s2_45621; ({ const Value t89019[] = {(equal(get(d_45611, NM(76), SITE(56699)), TX(4630)) ? TX(1114) : (equal(get(d_45611, NM(76), SITE(56698)), TX(4625)) ? TX(1060) : TX(1273))), Value(9.0), (equal(get(d_45611, NM(76), SITE(56700)), TX(4625)) ? made(SHAPE(140), {TX(68)}) : Value(object()))}; invoke(t89018, NM(1066), SITE(56701), t89019, uint32_t(3)); }); }); invoke(t89020, NM(76), SITE(56702), nullptr, uint32_t(0)); });
}
Value in__45622 = get(s2_45621, NM(153), SITE(56703)); Value y_45623 = G.man_7435;
return made(SHAPE(964), {Value(len2_45618), ({ const Value t89021[] = {P15_45612, G17_45613}; call(G.look5_5698, undefined, t89021, uint32_t(2)); }), listed({listed({Value((shut3_45617 ? (say6_45616 + 0.1) : say6_45616)), get(q2_45614, NM(696), SITE(56704)), line9_45620})}), ({ Arr* t89022 = array(2); t89022->push(listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), Value(len2_45618)})); spread(t89022, (shut3_45617 ? listed({listed({add(in__45622, Value(1.88)), TX(1383), Value(0.0), Value(0.5)}), listed({add(in__45622, Value(2.64)), TX(183), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t89022}; }), Value(function(w6254, "at", 1, {y_45623, a2_45615, Value(say6_45616), d_45611, Value(shut3_45617), in__45622, q2_45614, c2_45610, G17_45613, s2_45621, P15_45612}, 0))});
}
// book 171906
Value f6307(Value c2_45815, Value d_45816) { Globals& G = *now_; 
const Value t89337 = c2_45815; needObject(t89337); Value P15_45817 = get(t89337, NM(794), SITE(56942)); Value G17_45818 = get(t89337, NM(452), SITE(56943)); Value a2_45819 = ({ const Value t89338[] = {P15_45817, Value(1.6)}; call(G.spot5_5719, undefined, t89338, uint32_t(2)); }); double len2_45820 = 10.6; double A3_45821 = 3.5; double B13_45822 = 7.2; Value view10_45823 = listed({Value((num(add(add(get(G17_45818, NM(665), SITE(56944)), a2_45819), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(929), {Value(len2_45820), listed({Value(A3_45821), Value(B13_45822)}), Value(function(w6308, "view", 1, {Value(A3_45821), Value(B13_45822), P15_45817, view10_45823}, 2)), listed({listed({Value(0.5), TX(4491), TX(4669)})}), listed({listed({Value((B13_45822 + 0.5)), TX(1316), Value(0.0), Value(0.7)})}), Value(function(w6309, "at", 1, {a2_45819, Value(B13_45822), Value(A3_45821), d_45816, P15_45817}, 0))});
}
Value w6307(const Call& c) { (void)c;  return Value(f6307(c[0], c[1])); }
// planOf 173938
Value f6336(Value from3_45914, Value moves_45915) { Globals& G = *now_; 
Value P15_45916 = made(SHAPE(1076), {Value(array()), listed({listed({Value((-1.0)), from3_45914})}), listed({listed({Value((-1.0)), from3_45914})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_45914, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T5_45917 = Value(0.35); Value v_45918 = from3_45914;
for (Walk t89526(moves_45915); t89526.next();) { const Value t89527 = listOf(t89526.now()); Value what_45920 = element(t89527, 0.0); Value d_45921 = element(t89527, 1.0);
{
Value a2_45922 = ({ const Value t89528[] = {v_45918}; call(G.heapOf_5839, undefined, t89528, uint32_t(1)); }); Value b_45923 = ({ const Value t89529[] = {add(v_45918, d_45921)}; call(G.heapOf_5839, undefined, t89529, uint32_t(1)); }); Value H6_45924 = get(P15_45916, NM(681), SITE(57114)); bool big3_45925 = (std::fabs(num(d_45921)) >= G.PACK_5826); double cross5_45926 = ({ Value t89530 = get(b_45923, NM(2354), SITE(57115)); (num(t89530) - num(get(a2_45922, NM(2354), SITE(57116)))); }); double notes_45927 = Jmin(5.0, std::ceil((std::fabs(num(d_45921)) / 400.0))); Value some2_45928 = ((std::fabs(num(d_45921)) < 100.0) ? TX(4689) : Value(notes_45927)); Value half6_45929 = ((std::fabs(cross5_45926) > 4.0) ? TX(2095) : TX(81)); Value stack3_45930 = (equal(half6_45929, TX(2095)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_45926 > 0.0) ? b_45923 : a2_45922), NM(2354), SITE(57117))), 10.0)))))})); Value t0_45931 = T5_45917;
Box* t_45932 = box(T5_45917);
if ((less(v_45918, Value(0.0), 2) && less(add(v_45918, d_45921), Value(0.0), 1))) {
{
(void)({ const Value t89531 = get(P15_45916, NM(559), SITE(57118)); ({ const Value t89532[] = {listed({t_45932->v, Value(0.0)})}; invoke(t89531, NM(2), SITE(57119), t89532, uint32_t(1)); }); });
(void)({ const Value t89533 = get(P15_45916, NM(2194), SITE(57120)); ({ const Value t89534[] = {listed({add(t_45932->v, Value(0.3)), TX(4470), Value((-6.0)), Value(0.8)})}; invoke(t89533, NM(2), SITE(57121), t89534, uint32_t(1)); }); });
(void)(t_45932->v = add(t_45932->v, Value(0.25)));
}
}
Value go4_45933 = Value(function(w6337, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_45932), 0), H6_45924}, 2));
(void)({ const Value t89535 = H6_45924; ({ const Value t89536[] = {({ Arr* t89537 = array(3); t89537->push(t_45932->v); spread(t89537, G.OFF3_5832); t89537->push((less(d_45921, Value(0.0), 1) ? (((cross5_45926 > 0.0) && big3_45925) ? half6_45929 : some2_45928) : Value(0.0))); Value{t89537}; })}; invoke(t89535, NM(2), SITE(57122), t89536, uint32_t(1)); }); });
if ((less(d_45921, Value(0.0), 1) && big3_45925)) {
{
if ((cross5_45926 > 0.0)) {
{
(void)({ Arr* t89538 = array(3); spread(t89538, stack3_45930); t89538->push(Value(0.0)); t89538->push(Value(0.5)); const Value t89538r = call(go4_45933, undefined, t89538->a, uint32_t(t89538->n)); keep(t89538); t89538r; });
(void)f6338(Value(({ Value t89539 = get(b_45923, NM(2354), SITE(57123)); (num(t89539) * G.PACK_5826); })), TX(997), P15_45916, t_45932);
}
}
(void)({ const Value t89540[] = {Value(G.TIN6_5830), Value(0.25), Value(0.0), Value(0.3)}; call(go4_45933, undefined, t89540, uint32_t(4)); });
(void)f6338(add(v_45918, d_45921), TX(1016), P15_45916, t_45932);
}
} else {
if (less(d_45921, Value(0.0), 1)) {
{
(void)({ const Value t89541[] = {Value(G.TIN6_5830), Value(0.27), some2_45928}; call(go4_45933, undefined, t89541, uint32_t(3)); });
(void)({ const Value t89542[] = {Value(G.TIN6_5830), Value(0.215), Value(0.0), Value(0.14)}; call(go4_45933, undefined, t89542, uint32_t(4)); });
(void)({ Value t89544 = ((cross5_45926 > 0.0) ? Value((({ Value t89543 = get(b_45923, NM(2354), SITE(57124)); (num(t89543) * G.PACK_5826); }) - 1.0)) : add(v_45918, d_45921)); f6338(t89544, (equal(some2_45928, TX(4689)) ? TX(1283) : TX(1016)), P15_45916, t_45932); });
if ((cross5_45926 > 0.0)) {
{
(void)({ const Value t89545[] = {Value(G.TIN6_5830), Value(0.2), TX(81), Value(0.16)}; call(go4_45933, undefined, t89545, uint32_t(4)); });
(void)f6338(({ double t89547 = ({ Value t89546 = get(a2_45922, NM(2354), SITE(57125)); (num(t89546) * G.PACK_5826); }); add(Value(t89547), get(b_45923, NM(1448), SITE(57126))); }), TX(1016), P15_45916, t_45932);
(void)({ Arr* t89548 = array(3); spread(t89548, stack3_45930); t89548->push(Value(0.0)); t89548->push(Value(0.34)); const Value t89548r = call(go4_45933, undefined, t89548->a, uint32_t(t89548->n)); keep(t89548); t89548r; });
(void)f6338(add(v_45918, d_45921), TX(997), P15_45916, t_45932);
}
}
}
} else {
if (truthy(({ const bool t89549 = (cross5_45926 < 0.0); !t89549 ? Value(t89549) : get(a2_45922, NM(2354), SITE(57127)); }))) {
{
(void)({ Arr* t89550 = array(3); spread(t89550, stack3_45930); t89550->push((big3_45925 ? half6_45929 : TX(81))); t89550->push(Value(0.5)); const Value t89550r = call(go4_45933, undefined, t89550->a, uint32_t(t89550->n)); keep(t89550); t89550r; });
(void)f6338(({ Value t89552 = get(a2_45922, NM(1448), SITE(57128)); add(t89552, Value(({ Value t89551 = get(b_45923, NM(2354), SITE(57129)); (num(t89551) * G.PACK_5826); }))); }), TX(997), P15_45916, t_45932);
(void)({ const Value t89553[] = {Value(G.TIN6_5830), Value(0.24), (big3_45925 ? half6_45929 : Value(notes_45927)), Value(0.34)}; call(go4_45933, undefined, t89553, uint32_t(4)); });
(void)f6338(add(v_45918, d_45921), TX(1016), P15_45916, t_45932);
}
} else {
{
(void)({ const Value t89554[] = {Value(G.TIN6_5830), Value(0.27), Value(0.0)}; call(go4_45933, undefined, t89554, uint32_t(3)); });
(void)({ const Value t89555[] = {Value(G.TIN6_5830), Value(0.205), (less(get(a2_45922, NM(188), SITE(57130)), Value(0.0), 1) ? some2_45928 : Value(0.0)), Value(0.14)}; call(go4_45933, undefined, t89555, uint32_t(4)); });
(void)({ Value t89556 = add(v_45918, d_45921); f6338(t89556, (equal(some2_45928, TX(4689)) ? TX(1283) : TX(1016)), P15_45916, t_45932); });
(void)({ const Value t89557[] = {Value(G.TIN6_5830), Value(0.27), (less(get(a2_45922, NM(188), SITE(57131)), Value(0.0), 1) ? some2_45928 : Value(0.0)), Value(0.12)}; call(go4_45933, undefined, t89557, uint32_t(4)); });
}
}
}
}
(void)({ const Value t89558 = get(P15_45916, NM(2182), SITE(57132)); ({ const Value t89559[] = {listed({element(({ const Value t89560 = get(P15_45916, NM(550), SITE(57133)); ({ const Value t89561[] = {Value((-1.0))}; invoke(t89560, NM(54), SITE(57134), t89561, uint32_t(1)); }); }), 0.0), add(v_45918, d_45921)})}; invoke(t89558, NM(2), SITE(57135), t89559, uint32_t(1)); }); });
(void)({ Arr* t89562 = array(3); spread(t89562, G.OFF3_5832); t89562->push(Value(0.0)); t89562->push(Value(0.4)); const Value t89562r = call(go4_45933, undefined, t89562->a, uint32_t(t89562->n)); keep(t89562); t89562r; });
(void)({ const Value t89563 = get(P15_45916, NM(696), SITE(57136)); ({ const Value t89564[] = {listed({t0_45931, what_45920})}; invoke(t89563, NM(2), SITE(57137), t89564, uint32_t(1)); }); });
(void)({ const Value t89565 = get(P15_45916, NM(2072), SITE(57138)); ({ const Value t89566[] = {listed({add(t0_45931, Value(0.1)), what_45920, d_45921})}; invoke(t89565, NM(2), SITE(57139), t89566, uint32_t(1)); }); });
(void)({ const Value t89567 = get(P15_45916, NM(2194), SITE(57140)); ({ const Value t89568[] = {listed({add(t0_45931, Value(0.2)), TX(4475), Value((-9.0)), Value(0.4)})}; invoke(t89567, NM(2), SITE(57141), t89568, uint32_t(1)); }); });
(void)(v_45918 = add(v_45918, d_45921));
if ((less(v_45918, Value(0.0), 2) && ((num(v_45918) - num(d_45921)) > 0.0))) {
{
(void)({ const Value t89569 = get(P15_45916, NM(559), SITE(57142)); ({ const Value t89570[] = {listed({t_45932->v, Value(1.0)})}; invoke(t89569, NM(2), SITE(57143), t89570, uint32_t(1)); }); });
(void)({ const Value t89571 = get(P15_45916, NM(2194), SITE(57144)); ({ const Value t89572[] = {listed({add(t_45932->v, Value(0.36)), TX(4470), Value((-2.0)), Value(0.85)})}; invoke(t89571, NM(2), SITE(57145), t89572, uint32_t(1)); }); });
(void)({ const Value t89573 = add(t_45932->v, Value(0.45)); set(P15_45916, NM(2355), t89573, SITE(57146)); t89573; });
}
}
(void)(T5_45917 = add(t_45932->v, Value(0.04)));
}
}
double f3_45919 = Jmin(1.0, (6.4 / num(T5_45917)));
for (Walk t89574(listed({TX(4690), TX(4691), TX(4692), TX(2820), TX(4693), TX(4694), TX(4695)})); t89574.next();) { Value k_45941 = t89574.now();
for (Walk t89575(element(P15_45916, k_45941)); t89575.next();) { Value q2_45942 = t89575.now();
if (less(element(q2_45942, 0.0), Value(0.0), 1)) {
(void)({ const Value t89576 = q2_45942; const Value t89577 = Value(0.0); const Value t89578 = element(t89576, t89577); const double t89579 = (num(t89578) * f3_45919); put(t89576, t89577, Value(t89579)); t89579; });
}
}
}
if (truthy(get(P15_45916, NM(2355), SITE(57147)))) {
(void)({ const Value t89580 = P15_45916; const Value t89582 = get(t89580, NM(2355), SITE(57148)); const double t89583 = (num(t89582) * f3_45919); set(t89580, NM(2355), Value(t89583), SITE(57149)); t89583; });
}
(void)({ const double t89585 = ({ double t89584 = (num(T5_45917) * f3_45919); (t89584 + (truthy(get(P15_45916, NM(2355), SITE(57150))) ? 3.0 : 0.9)); }); set(P15_45916, NM(76), Value(t89585), SITE(57151)); t89585; });
return P15_45916;
}
// set8 180608
Value f6404(Value v_46218, Value key7_46213, Value el2_46212) { Globals& G = *now_; 
(void)({ const Value t90477 = v_46218; put(G.S36_6039, key7_46213, t90477); t90477; });
(void)({ const Value t90478 = get(el2_46212, NM(18), SITE(58027)); ({ const Value t90479[] = {TX(3030), Value(less(v_46218, Value(0.0), 1))}; invoke(t90478, NM(19), SITE(58028), t90479, uint32_t(2)); }); });
(void)({ Value t90481 = get(get(el2_46212, NM(2423), SITE(58029)), NM(22), SITE(58030)); ({ const Value t90480 = add(Value((num(v_46218) * 100.0)), TX(4881)); set(t90481, NM(42), t90480, SITE(58031)); t90480; }); });
(void)({ const Value t90482 = el2_46212; ({ const Value t90483[] = {TX(4882), Value(Jround((num(v_46218) * 100.0)))}; invoke(t90482, NM(81), SITE(58032), t90483, uint32_t(2)); }); });
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6404(const Call& c) { (void)c; const Value key7_46213 = c.fn->held_()[0]; const Value el2_46212 = c.fn->held_()[1]; return Value(f6404(c[0], key7_46213, el2_46212)); }
// function 180637
Value w6407(const Call& c) { (void)c;   Box* id_46214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_46212 = c.fn->held_()[1]; const Value key7_46213 = c.fn->held_()[2]; Box* box10_46215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_46216 = c.fn->held_()[4];  Value e_46227 = c[0]; 
if (({ Value t90507 = get(e_46227, NM(2425), SITE(58057)); equal(t90507, id_46214->v); })) {
(void)f6405(e_46227, el2_46212, key7_46213, box10_46215, set8_46216);
}
return undefined;
}
// v 64
Value w6488(const Call& c) { (void)c; Value self = c.self;    Value kmh_46421 = c[0]; Value t91963 = c[1]; if (t91963.undef()) t91963 = Value(0.0); Value d_46422 = t91963; 
return ({ const Value t91964 = Value((num(kmh_46421) * num(get(self, NM(164), SITE(59692))))); ({ const Value t91965[] = {d_46422}; invoke(t91964, NM(195), SITE(59693), t91965, uint32_t(1)); }); });
}
// block 691
Value w6557(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92583 = get(get(global(NM(5), SITE(60324)), NM(6), SITE(60325)), NM(18), SITE(60326)); ({ const Value t92584[] = {TX(4885)}; invoke(t92583, NM(2414), SITE(60327), t92584, uint32_t(1)); }); })) ? ({ const Value t92577[] = {Value((num(global(NM(9), SITE(60316))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t92577, uint32_t(3)); }) : Value(({ Value t92582 = (truthy(get(G.EYE_105, NM(1847), SITE(60319))) ? ({ const Value t92578[] = {Value((num(global(NM(9), SITE(60317))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t92578, uint32_t(3)); }) : ({ const Value t92579[] = {Value((num(global(NM(9), SITE(60318))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t92579, uint32_t(3)); })); (num(t92582) - (truthy(({ const Value t92580 = get(get(global(NM(5), SITE(60320)), NM(6), SITE(60321)), NM(18), SITE(60322)); ({ const Value t92581[] = {TX(4887)}; invoke(t92580, NM(2414), SITE(60323), t92581, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// function 725
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_46673 = c.fn->held_()[0];  Value k_46674 = c[0]; 
Value o_46675 = ({ Arr* t92672 = array(1); spread(t92672, element(all6_46673, k_46674)); Value{t92672}; });
(void)({ const Value t92674 = ({ const Value t92673 = element(G.NAMES_80, k_46674); truthy(t92673) ? t92673 : element(G.SIDE_108, k_46674); }); put(o_46675, Value(1.0), t92674); t92674; });
return o_46675;
}
// draw 1042
Value w6624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46909 = c[0]; 
(void)({ Value t93133 = G.HUD_66; ({ const Value t93132 = Value(array()); set(t93133, NM(2409), t93132, SITE(60821)); t93132; }); });
if (truthy(({ const Value t93134 = get(self, NM(1072), SITE(60822)); !truthy(t93134) ? t93134 : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t93135 = self; ({ const Value t93136[] = {t_46909}; invoke(t93135, NM(1041), SITE(60823), t93136, uint32_t(1)); }); });
}
(void)({ const Value t93137 = TX(2); set(self, NM(2547), t93137, SITE(60824)); t93137; });
Value x_46910 = ({ const Value t93138 = get(self, NM(78), SITE(60825)); invoke(t93138, NM(1224), SITE(60826), nullptr, uint32_t(0)); });
if (truthy(({ const bool t93142 = (!truthy(x_46910) || !truthy(get(self, NM(160), SITE(60827)))); t93142 ? Value(t93142) : ({ const Value t93141 = ({ const Value t93139 = get(G.HUD_66, NM(249), SITE(60828)); !truthy(t93139) ? t93139 : Value(!truthy(get(self, NM(690), SITE(60829)))); }); !truthy(t93141) ? t93141 : Value(!truthy(({ const Value t93140 = get(G.EYE_105, NM(1847), SITE(60830)); !truthy(t93140) ? t93140 : get(G.low_63, NM(2429), SITE(60831)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t93143 = get(self, NM(690), SITE(60832)); truthy(t93143) ? t93143 : get(G.low_63, NM(2429), SITE(60833)); }))) {
return ({ const Value t93144 = self; ({ const Value t93145[] = {x_46910, t_46909}; invoke(t93144, NM(276), SITE(60834), t93145, uint32_t(2)); }); });
}
Value all6_46911 = ({ const Value t93146 = self; ({ const Value t93147[] = {Value(99.0)}; invoke(t93146, NM(709), SITE(60835), t93147, uint32_t(1)); }); });
if (!equal(get(self, NM(1311), SITE(60836)), all6_46911)) {
{
(void)({ const Value t93148 = all6_46911; set(self, NM(1311), t93148, SITE(60837)); t93148; });
(void)({ const bool t93149 = true; set(get(self, NM(78), SITE(60838)), NM(2430), Value(t93149), SITE(60839)); t93149; });
}
}
(void)({ Value t93153 = G.HUD_66; ({ const Value t93152 = ({ const Value t93150 = all6_46911; ({ const Value t93151[] = {Value(function(w6625, "", 1, {}, 2))}; invoke(t93150, NM(16), SITE(60840), t93151, uint32_t(1)); }); }); set(t93153, NM(2409), t93152, SITE(60841)); t93152; }); });
const Value t93154 = get(self, NM(78), SITE(60842)); needObject(t93154); Value w_46912 = get(t93154, NM(4), SITE(60843)); Value h4_46913 = get(t93154, NM(203), SITE(60844)); double L3_46914 = std::ceil((num(lengthOf(all6_46911, SITE(60845))) / 2.0)); Value row7_46915 = ({ const Value t93155 = get(self, NM(1417), SITE(60846)); !truthy(t93155) ? t93155 : lengthOf(all6_46911, SITE(60847)); }); Value cw_46916 = (truthy(row7_46915) ? Value(((num(w_46912) - (14.0 * (num(row7_46915) - 1.0))) / num(row7_46915))) : ({ const Value t93156[] = {w_46912}; call(G.flank_101, undefined, t93156, uint32_t(1)); })); double ch2_46917 = (truthy(row7_46915) ? 62.0 : Jmin(66.0, (num(h4_46913) / 4.0))); double y02_46918 = ((num(h4_46913) - (ch2_46917 * 4.0)) / 2.0); double fs_46920 = Jmin(Jmin(25.0, (ch2_46917 * 0.42)), Jmax(13.0, ((ch2_46917 - 31.0) / 0.82))); double foot8_46921 = ((!truthy(row7_46915) && (ch2_46917 < 39.0)) ? 6.5 : 9.0); double over23_46922 = ((foot8_46921 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t93157 = get(get(self, NM(78), SITE(60848)), NM(2430), SITE(60849)); truthy(t93157) ? t93157 : Value(!truthy(get(self, NM(2548), SITE(60850)))); }))) {
{
(void)({ const Value t93159 = ({ const Value t93158[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t93158, uint32_t(2)); }); set(x_46910, NM(26), t93159, SITE(60851)); t93159; });
double n3_46925 = (num(get(({ const Value t93160 = x_46910; ({ const Value t93161[] = {TX(10)}; invoke(t93160, NM(28), SITE(60852), t93161, uint32_t(1)); }); }), NM(29), SITE(60853))) / 100.0); double dot3_46926 = (num(get(({ const Value t93162 = x_46910; ({ const Value t93163[] = {TX(2873)}; invoke(t93162, NM(28), SITE(60854), t93163, uint32_t(1)); }); }), NM(29), SITE(60855))) / 100.0); double minus_46927 = (num(get(({ const Value t93164 = x_46910; ({ const Value t93165[] = {TX(4863)}; invoke(t93164, NM(28), SITE(60856), t93165, uint32_t(1)); }); }), NM(29), SITE(60857))) / 100.0);
(void)({ const Value t93167 = ({ const Value t93166[] = {Value(12.0)}; call(G.F_31, undefined, t93166, uint32_t(1)); }); set(x_46910, NM(26), t93167, SITE(60858)); t93167; });
(void)({ const Value t93170 = ({ const Value t93168 = all6_46911; ({ const Value t93169[] = {Value(function(w6627, "", 1, {Value(dot3_46926), Value(minus_46927), Value(n3_46925), Value(fs_46920), cw_46916, x_46910}, 2))}; invoke(t93168, NM(16), SITE(60859), t93169, uint32_t(1)); }); }); set(self, NM(2548), t93170, SITE(60860)); t93170; });
}
}
(void)({ const Value t93171 = get(self, NM(78), SITE(60861)); ({ const Value t93172[] = {Value(function(w6630, "", 1, {all6_46911, Value(ch2_46917), Value(foot8_46921), Value(fs_46920), Value(over23_46922), cw_46916, row7_46915, h4_46913, Value(L3_46914), w_46912, Value(y02_46918)}, 2))}; invoke(t93171, NM(2538), SITE(60862), t93172, uint32_t(1)); }); });
if (truthy(get(G.EYE_105, NM(132), SITE(60863)))) {
{
(void)({ const Value t93173 = TX(2494); set(x_46910, NM(238), t93173, SITE(60864)); t93173; });
(void)({ const Value t93174 = glue({TX(5198), Value((0.3 * num(get(G.EYE_105, NM(132), SITE(60865))))), TX(22)}); set(x_46910, NM(27), t93174, SITE(60866)); t93174; });
(void)({ const Value t93175 = all6_46911; ({ const Value t93176[] = {Value(function(w6632, "", 2, {x_46910, cw_46916, Value(ch2_46917), row7_46915, h4_46913, Value(L3_46914), w_46912, Value(y02_46918)}, 2))}; invoke(t93175, NM(21), SITE(60867), t93176, uint32_t(1)); }); });
(void)({ const Value t93177 = TX(110); set(x_46910, NM(238), t93177, SITE(60868)); t93177; });
}
}
(void)({ const Value t93178 = all6_46911; ({ const Value t93179[] = {Value(function(w6633, "", 2, {Value(ch2_46917), Value(foot8_46921), t_46909, cw_46916, x_46910, row7_46915, h4_46913, Value(L3_46914), w_46912, Value(y02_46918), self}, 2))}; invoke(t93178, NM(21), SITE(60869), t93179, uint32_t(1)); }); });
(void)({ const double t93180 = 1.0; set(x_46910, NM(30), Value(t93180), SITE(60870)); t93180; });
return undefined;
}
// function 1237
Value w6649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_47049 = num(c.fn->held_()[0]); const Value x_47046 = c.fn->held_()[1]; const double cnt_47053 = num(c.fn->held_()[2]); const double W9_47052 = num(c.fn->held_()[3]); const double dx_47054 = num(c.fn->held_()[4]); const Value t_47045 = c.fn->held_()[5]; const Value w_47047 = c.fn->held_()[6];  const Value t93450 = listOf(c[0]); Value k_47059 = element(t93450, 0.0); Value top3_47060 = element(t93450, 2.0); Value col_47061 = element(t93450, 3.0); Value low9_47062 = element(t93450, 4.0); Value mul_47063 = element(t93450, 5.0); Value unit3_47064 = element(t93450, 6.0); Value t93451 = element(t93450, 7.0); if (t93451.undef()) t93451 = Value(0.0); Value plus2_47065 = t93451; Value dec_47066 = element(t93450, 8.0); Value q2_47067 = c[1]; 
double y02_47068 = ((num(add(q2_47067, Value(1.0))) * lh_47049) - 4.0); double H6_47069 = (lh_47049 - 9.0); Value B13_47070 = element(get(self, NM(2552), SITE(61111)), k_47059);
(void)({ const Value t93452 = col_47061; set(x_47046, NM(179), t93452, SITE(61112)); t93452; });
(void)({ const double t93453 = 1.5; set(x_47046, NM(183), Value(t93453), SITE(61113)); t93453; });
(void)({ const Value t93454 = TX(91); set(x_47046, NM(177), t93454, SITE(61114)); t93454; });
(void)({ const Value t93455 = x_47046; invoke(t93455, NM(180), SITE(61115), nullptr, uint32_t(0)); });
{ double j_47073 = 0.0;
for (; (j_47073 < cnt_47053); (j_47073 = (j_47073 + 1.0))) {
{
Value v2_47074 = element(B13_47070, ({ double t93458 = ({ double t93457 = (num(get(self, NM(141), SITE(61116))) - cnt_47053); (t93457 + j_47073); }); Jmod(t93458, num(get(self, NM(146), SITE(61117)))); })); double px3_47075 = (W9_47052 - (((cnt_47053 - 1.0) - j_47073) * dx_47054)); double py2_47076 = (y02_47068 - (num(({ const Value t93459[] = {Value(({ double t93460 = (num(v2_47074) - num(low9_47062)); (t93460 / (num(top3_47060) - num(low9_47062))); }))}; call(G.clamp_34, undefined, t93459, uint32_t(1)); })) * H6_47069));
if (truthy(j_47073)) { (void)({ const Value t93461 = x_47046; ({ const Value t93462[] = {Value(px3_47075), Value(py2_47076)}; invoke(t93461, NM(186), SITE(61118), t93462, uint32_t(2)); }); });
 } else { (void)({ const Value t93463 = x_47046; ({ const Value t93464[] = {Value(px3_47075), Value(py2_47076)}; invoke(t93463, NM(187), SITE(61119), t93464, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t93465 = x_47046; invoke(t93465, NM(184), SITE(61120), nullptr, uint32_t(0)); });
Value v_47071 = ({ const Value t93466 = element(t_47045, k_47059); !t93466.none() ? t93466 : Value(0.0); });
(void)({ const Value t93467 = col_47061; set(x_47046, NM(27), t93467, SITE(61121)); t93467; });
(void)({ const Value t93468 = x_47046; invoke(t93468, NM(180), SITE(61122), nullptr, uint32_t(0)); });
(void)({ const Value t93469 = x_47046; ({ const Value t93470[] = {Value(W9_47052), Value((y02_47068 - (num(({ const Value t93471[] = {Value(({ double t93472 = (num(v_47071) - num(low9_47062)); (t93472 / (num(top3_47060) - num(low9_47062))); }))}; call(G.clamp_34, undefined, t93471, uint32_t(1)); })) * H6_47069))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t93469, NM(196), SITE(61123), t93470, uint32_t(5)); }); });
(void)({ const Value t93473 = x_47046; invoke(t93473, NM(182), SITE(61124), nullptr, uint32_t(0)); });
Value D10_47072 = ({ const Value t93474 = dec_47066; !t93474.none() ? t93474 : Value((equal(k_47059, TX(290)) ? 2.0 : 0.0)); });
(void)({ Value t93479 = ({ const Value t93475[] = {({ const Value t93476 = get(self, NM(915), SITE(61125)); ({ const Value t93477[] = {k_47059, add(Value((num(v_47071) * num(mul_47063))), plus2_47065), Value(((num(top3_47060) - num(low9_47062)) * num(mul_47063))), D10_47072}; invoke(t93476, NM(54), SITE(61126), t93477, uint32_t(4)); }); }), D10_47072}; call(G.fix_32, undefined, t93475, uint32_t(2)); }); double t93480 = (num(w_47047) - 2.0); double t93481 = ((num(q2_47067) * lh_47049) + Jmin((lh_47049 - 4.0), 32.0)); Value t93482 = ({ const Value t93478[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t93478, uint32_t(2)); }); f4(x_47046, t93479, Value(t93480), Value(t93481), t93482, get(G.C_30, NM(39), SITE(61127)), undefined); });
if ((lh_47049 > 52.0)) {
(void)({ const Value t93483[] = {x_47046, unit3_47064, Value((num(w_47047) - 2.0)), Value(((num(q2_47067) * lh_47049) + 45.0)), Value(11.0), get(G.C_30, NM(280), SITE(61128)), TX(9)}; call(G.label_55, undefined, t93483, uint32_t(7)); });
}
return undefined;
}
// mph 1460
bool f6683(Value U2_47203) { 
return equal(get(U2_47203, NM(146), SITE(61369)), TX(982));
}
// max 1564
Value w6697(const Call& c) { (void)c;     Value r_47327 = c[0]; 
return Value(((std::ceil(((num(r_47327) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// max 2232
Value w6745(const Call& c) { (void)c;      
return Value(6000.0);
}
// max 2956
Value w6804(const Call& c) { (void)c;      
return Value(10000.0);
}
// two6 4769
Value w6935(const Call& c) { Globals& G = *now_; (void)c;     Value n3_48959 = c[0]; 
return ({ const Value t97720 = ({ const Value t97718 = Value(Jround(num(({ const Value t97717[] = {n3_48959, Value(0.0), Value(255.0)}; call(G.clamp2_128, undefined, t97717, uint32_t(3)); })))); ({ const Value t97719[] = {Value(16.0)}; invoke(t97718, NM(1128), SITE(63735), t97719, uint32_t(1)); }); }); ({ const Value t97721[] = {Value(2.0), TX(10)}; invoke(t97720, NM(1129), SITE(63736), t97721, uint32_t(2)); }); });
}
// bare 6826
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t100735 = ({ const Value t100734 = get(G.EYE_105, NM(1847), SITE(65688)); !truthy(t100734) ? t100734 : Value(!truthy(get(self, NM(34), SITE(65689)))); }); !truthy(t100735) ? t100735 : Value(less(global(NM(10), SITE(65690)), Value(520.0), 2)); });
}
// a2 7717
Value f7235(double f3_50400) { Globals& G = *now_; 
return ({ const Value t101740[] = {({ const Value t101741[] = {Value((-140.0)), Value(140.0), ({ const Value t101742[] = {Value(f3_50400)}; call(G.clamp3_180, undefined, t101742, uint32_t(1)); })}; call(G.mix2_181, undefined, t101741, uint32_t(3)); })}; call(G.rad_182, undefined, t101740, uint32_t(1)); });
}
// scale 8221
Value w7302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50695 = c[0]; Value c2_50696 = c[1]; Value ink2_50697 = c[2]; 
const Value t102410 = c2_50696; needObject(t102410); Value r_50698 = get(t102410, NM(158), SITE(67382)); Value n3_50699 = get(t102410, NM(715), SITE(67383)); const Value t102411 = listOf(get(c2_50696, NM(78), SITE(67384))); Value lo_50700 = element(t102411, 0.0); Value hi_50701 = element(t102411, 1.0); Value kc_50702 = get(p_50695, NM(2624), SITE(67385)); Value X_50703 = ({ Value t102412 = get(c2_50696, NM(7), SITE(67386)); add(t102412, element(get(c2_50696, NM(706), SITE(67387)), 0.0)); }); Value Y_50704 = ({ Value t102413 = get(c2_50696, NM(271), SITE(67388)); add(t102413, element(get(c2_50696, NM(706), SITE(67389)), 1.0)); }); double ro_50705 = (num(r_50698) * ((less(get(c2_50696, NM(2639), SITE(67393)), Value(0.9), 1) && !truthy(get(c2_50696, NM(113), SITE(67394)))) ? 0.92 : (truthy(({ const Value t102414 = element(get(c2_50696, NM(706), SITE(67391)), 0.0); truthy(t102414) ? t102414 : element(get(c2_50696, NM(706), SITE(67392)), 1.0); })) ? (truthy(get(c2_50696, NM(113), SITE(67390))) ? 1.0 : 0.8) : 0.9))); Value I2_50706 = get(c2_50696, NM(2581), SITE(67395));
(void)({ const Value t102415 = lo_50700; set(c2_50696, NM(608), t102415, SITE(67396)); t102415; });
(void)({ const Value t102416 = hi_50701; set(c2_50696, NM(609), t102416, SITE(67397)); t102416; });
if (truthy(get(c2_50696, NM(1203), SITE(67398)))) {
{
}
}
if (truthy(get(c2_50696, NM(88), SITE(67399)))) {
{
Value a2_50710 = ({ const Value t102417 = self; ({ const Value t102418[] = {c2_50696, element(get(c2_50696, NM(88), SITE(67400)), 0.0)}; invoke(t102417, NM(2491), SITE(67401), t102418, uint32_t(2)); }); }); Value b_50711 = ({ const Value t102419 = self; ({ const Value t102420[] = {c2_50696, element(get(c2_50696, NM(88), SITE(67402)), 1.0)}; invoke(t102419, NM(2491), SITE(67403), t102420, uint32_t(2)); }); });
(void)({ const Value t102421 = p_50695; ({ const Value t102422[] = {X_50703, Y_50704, Value((ro_50705 - (num(r_50698) * 0.06))), Value(({ double t102423 = (num(r_50698) * 0.1); Jmax(t102423, (1.0 / num(kc_50702))); })), ({ const Value t102424[] = {TX(6510), TX(6511)}; call(ink2_50697, undefined, t102424, uint32_t(2)); }), Value(Jmin(num(a2_50710), num(b_50711))), Value(Jmax(num(a2_50710), num(b_50711)))}; invoke(t102421, NM(48), SITE(67404), t102422, uint32_t(7)); }); });
}
}
double many4_50708 = ((({ double t102426 = ((((std::fabs(({ Value t102425 = element(get(c2_50696, NM(126), SITE(67405)), 1.0); (num(t102425) - num(element(get(c2_50696, NM(126), SITE(67406)), 0.0))); })) * M_PI) / 180.0) * ro_50705) * num(kc_50702)); (t102426 / (num(n3_50699) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_50712 = 0.0;
for (; ({ double t102428 = i_50712; (t102428 <= (num(n3_50699) * many4_50708)); }); (i_50712 = (i_50712 + 1.0))) {
{
Value a2_50713 = ({ const Value t102429 = self; ({ const Value t102430[] = {c2_50696, ({ const Value t102431[] = {lo_50700, hi_50701, Value(((i_50712 / num(n3_50699)) / many4_50708))}; call(G.mix2_181, undefined, t102431, uint32_t(3)); })}; invoke(t102429, NM(2491), SITE(67407), t102430, uint32_t(2)); }); }); double C6_50714 = std::cos(num(a2_50713)); double s2_50715 = std::sin(num(a2_50713)); double l_50716 = (num(r_50698) * (truthy(Jmod(i_50712, many4_50708)) ? 0.09 : 0.16));
(void)({ const Value t102432 = p_50695; ({ const Value t102433[] = {I2_50706, Value(f7303((truthy(Jmod(i_50712, many4_50708)) ? 0.025 : 0.045), r_50698, kc_50702)), add(X_50703, Value((C6_50714 * ro_50705))), add(Y_50704, Value((s2_50715 * ro_50705))), add(X_50703, Value((C6_50714 * (ro_50705 - l_50716)))), add(Y_50704, Value((s2_50715 * (ro_50705 - l_50716))))}; invoke(t102432, NM(49), SITE(67408), t102433, uint32_t(6)); }); });
}
} }
(void)({ const double t102434 = ro_50705; set(c2_50696, NM(2640), Value(t102434), SITE(67409)); t102434; });
return undefined;
}
// constructor 8437
Value w7322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t102766 = false; set(self, NM(132), Value(t102766), SITE(67764)); t102766; });
(void)({ const Value t102767 = Value(array()); set(self, NM(775), t102767, SITE(67765)); t102767; });
(void)({ const Value t102768 = construct(global(NM(423), SITE(67766)), nullptr, uint32_t(0)); set(self, NM(2409), t102768, SITE(67767)); t102768; });
(void)({ const double t102769 = 0.0; set(self, NM(146), Value(t102769), SITE(67768)); t102769; });
(void)({ const double t102770 = 0.0; set(self, NM(1311), Value(t102770), SITE(67769)); t102770; });
(void)({ const double t102771 = 0.0; set(self, NM(2162), Value(t102771), SITE(67770)); t102771; });
(void)({ const double t102772 = 0.0; set(self, NM(2644), Value(t102772), SITE(67771)); t102772; });
(void)({ const double t102773 = 0.0; set(self, NM(1001), Value(t102773), SITE(67772)); t102773; });
(void)({ const Value t102774 = self; invoke(t102774, NM(199), SITE(67773), nullptr, uint32_t(0)); });
return self;
}
// function 8671
Value w7360(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows4_50912 = c.fn->held_()[0];  Value e_50916 = c[0]; 
if (((!equal(e_50916, Value(403.0)) && !equal(e_50916, Value(404.0))) && !equal(e_50916, Value(405.0)))) {
(void)({ const Value t103138 = get(self, NM(775), SITE(68126)); ({ Arr* t103139 = array(1); spread(t103139, ({ const Value t103140 = rows4_50912; ({ const Value t103141[] = {Value((-G.MOST_233))}; invoke(t103140, NM(232), SITE(68127), t103141, uint32_t(1)); }); })); const Value t103139r = invoke(t103138, NM(1116), SITE(68128), t103139->a, uint32_t(t103139->n)); keep(t103139); t103139r; }); });
}
({ const Value t103142 = self; const Value t103144 = get(t103142, NM(2644), SITE(68129)); const double t103145 = (num(t103144) + 1.0); set(t103142, NM(2644), Value(t103145), SITE(68130)); t103145; });
(void)({ const Value t103147 = ({ Value t103146 = call(G.now_234, undefined, nullptr, uint32_t(0)); add(t103146, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2644), SITE(68131)))))))); }); set(self, NM(1001), t103147, SITE(68132)); t103147; });
return undefined;
}
// near 9420
Value w7440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51322 = c[0]; 
const Value t103999 = K_51322; needObject(t103999); Value c2_51323 = get(t103999, NM(160), SITE(68795)); Value f3_51324 = get(t103999, NM(202), SITE(68796)); Value dz_51325 = get(t103999, NM(314), SITE(68797)); Value PX_51326 = get(t103999, NM(323), SITE(68798)); Value PY_51327 = get(t103999, NM(324), SITE(68799)); Value world_51328 = get(t103999, NM(150), SITE(68800)); Value s2_51329 = get(t103999, NM(78), SITE(68801)); Value L3_51330 = get(t103999, NM(192), SITE(68802)); Value css12_51331 = get(t103999, NM(263), SITE(68803)); Value mixc17_51332 = get(t103999, NM(264), SITE(68804)); Value bot_51333 = get(t103999, NM(321), SITE(68805)); Value box10_51334 = get(t103999, NM(113), SITE(68806)); Value right_51335 = get(t103999, NM(327), SITE(68807)); Value here3_51336 = get(t103999, NM(151), SITE(68808)); double v_51337 = std::fabs(num(get(K_51322, NM(188), SITE(68809)))); Value q2_51338 = ({ const Value t104000[] = {Value(v_51337), Value(9.0), Value(26.0)}; call(G.ease_259, undefined, t104000, uint32_t(3)); });
if ((v_51337 > 14.0)) {
(void)({ const Value t104001 = self; ({ const Value t104002[] = {K_51322, Value(({ Value t104004 = get(K_51322, NM(994), SITE(68810)); (num(t104004) - (({ double t104003 = Jsign(num(get(K_51322, NM(1442), SITE(68811)))); (t104003 * num(get(K_51322, NM(59), SITE(68812)))); }) * 0.5)); })), get(K_51322, NM(1442), SITE(68813)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t104001, NM(2718), SITE(68814), t104002, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(204), SITE(68815)), SITE(68816)))) {
{ double n3_51350 = 0.0;
for (; (n3_51350 < 3.0); (n3_51350 = (n3_51350 + 1.0))) {
{
(void)({ const Value t104006 = c2_51323; invoke(t104006, NM(180), SITE(68817), nullptr, uint32_t(0)); });
bool any2_51351 = false;
for (Walk t104007(get(self, NM(204), SITE(68818))); t104007.next();) { Value l_51352 = t104007.now();
{
if (({ Value t104008 = get(l_51352, NM(160), SITE(68819)); !equal(t104008, Value(n3_51350)); })) {
continue;
}
double m3_51353 = (num(f3_51324) / num(add(get(l_51352, NM(139), SITE(68820)), dz_51325))); Value x_51354 = ({ const Value t104009[] = {get(l_51352, NM(114), SITE(68821)), get(l_51352, NM(139), SITE(68822))}; call(PX_51326, undefined, t104009, uint32_t(2)); }); Value y_51355 = ({ const Value t104010[] = {({ Value t104013 = ({ const Value t104011 = world_51328; ({ const Value t104012[] = {get(l_51352, NM(114), SITE(68823))}; invoke(t104011, NM(42), SITE(68824), t104012, uint32_t(1)); }); }); add(t104013, get(l_51352, NM(221), SITE(68825))); }), get(l_51352, NM(139), SITE(68826))}; call(PY_51327, undefined, t104010, uint32_t(2)); }); double r_51356 = ({ double t104015 = ((0.11 * m3_51353) * Jmin(1.0, (num(get(l_51352, NM(153), SITE(68827))) * 6.0))); (t104015 * Jmin(1.0, (({ Value t104014 = get(l_51352, NM(76), SITE(68828)); (num(t104014) - num(get(l_51352, NM(153), SITE(68829)))); }) * 3.0))); }); double a2_51357 = (std::cos(num(get(l_51352, NM(126), SITE(68830)))) * r_51356); double b_51358 = ((std::sin((num(get(l_51352, NM(126), SITE(68831))) * 0.7)) * r_51356) * 0.8);
if ((less(x_51354, Value((num(get(box10_51334, NM(7), SITE(68832))) - 5.0)), 0) || less(x_51354, add(right_51335, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t104016 = c2_51323; ({ const Value t104017[] = {Value((num(x_51354) - a2_51357)), Value((num(y_51355) - b_51358))}; invoke(t104016, NM(187), SITE(68833), t104017, uint32_t(2)); }); });
(void)({ const Value t104018 = c2_51323; ({ const Value t104019[] = {add(x_51354, Value(a2_51357)), add(y_51355, Value(b_51358))}; invoke(t104018, NM(186), SITE(68834), t104019, uint32_t(2)); }); });
(void)(any2_51351 = true);
}
}
if (any2_51351) {
{
(void)({ const Value t104024 = ({ const Value t104020[] = {({ const Value t104021 = L3_51330; ({ const Value t104022[] = {({ Value t104023 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t104023, n3_51350); })}; invoke(t104021, NM(297), SITE(68835), t104022, uint32_t(1)); }); }), Value(0.9)}; call(css12_51331, undefined, t104020, uint32_t(2)); }); set(c2_51323, NM(179), t104024, SITE(68836)); t104024; });
(void)({ const double t104025 = 1.5; set(c2_51323, NM(183), Value(t104025), SITE(68837)); t104025; });
(void)({ const Value t104026 = c2_51323; invoke(t104026, NM(184), SITE(68838), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t104027 = (!truthy(get(self, NM(1496), SITE(68839))) || less(q2_51338, Value(0.02), 0)); t104027 ? Value(t104027) : get(here3_51336, NM(482), SITE(68840)); }))) {
return undefined;
}
Value RR_51339 = ({ Value t104028 = get(K_51322, NM(400), SITE(68841)); element(t104028, get(here3_51336, NM(404), SITE(68842))); });
if (truthy(({ const Value t104029 = get(RR_51339, NM(130), SITE(68843)); truthy(t104029) ? t104029 : Value((std::fabs((num(dz_51325) - num(get(self, NM(653), SITE(68844))))) > 0.5)); }))) {
return undefined;
}
double sm_51340 = (v_51337 * 0.03); Value open11_51341 = Value(function(w7441, "open11", 1, {K_51322, self}, 2)); double side7_51342 = (1.0 - (0.35 * num(get(K_51322, NM(358), SITE(68845)))));
Value leaf4_51343 = ({ const Value t104030 = K_51322; ({ const Value t104031[] = {({ const Value t104032 = L3_51330; ({ const Value t104033[] = {({ const Value t104034 = K_51322; ({ const Value t104035[] = {({ const Value t104038 = ({ const Value t104036 = K_51322; ({ const Value t104037[] = {get(RR_51339, NM(1447), SITE(68846))}; invoke(t104036, NM(577), SITE(68847), t104037, uint32_t(1)); }); }); truthy(t104038) ? t104038 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t104034, NM(376), SITE(68848), t104035, uint32_t(1)); }); })}; invoke(t104032, NM(297), SITE(68849), t104033, uint32_t(1)); }); })}; invoke(t104030, NM(310), SITE(68850), t104031, uint32_t(1)); }); }); Value dark5_51344 = ({ const Value t104039[] = {leaf4_51343, G.BLACK_294, Value(0.34)}; call(mixc17_51332, undefined, t104039, uint32_t(3)); });
{ double e_51361 = 0.0;
for (; (e_51361 < 5.0); (e_51361 = (e_51361 + 1.0))) {
{
double z_51362 = (18.2 - (e_51361 * 2.1)); double m3_51363 = (num(f3_51324) / num(add(Value(z_51362), dz_51325))); Value y02_51364 = ({ const Value t104041[] = {({ const Value t104042 = world_51328; ({ const Value t104043[] = {s2_51329}; invoke(t104042, NM(42), SITE(68851), t104043, uint32_t(1)); }); }), Value(z_51362)}; call(PY_51327, undefined, t104041, uint32_t(2)); });
if (({ double t104044 = (num(y02_51364) - (0.5 * m3_51363)); less(Value(t104044), add(bot_51333, Value(3.0)), 1); })) {
break;
}
const Value t104045 = listOf(f7442(z_51362, s2_51329, PX_51326, box10_51334, dz_51325, f3_51324, right_51335)); Value a2_51365 = element(t104045, 0.0); Value b_51366 = element(t104045, 1.0); double gap3_51367 = (0.9 + (0.34 * e_51361));
(void)({ const Value t104046 = c2_51323; invoke(t104046, NM(180), SITE(68852), nullptr, uint32_t(0)); });
{ double i_51368 = std::floor(((num(a2_51365) - sm_51340) / gap3_51367));
for (; ({ double t104048 = i_51368; (t104048 <= ((num(b_51366) / gap3_51367) + 1.0)); }); (i_51368 = (i_51368 + 1.0))) {
{
Value r_51369 = ({ const Value t104049[] = {get(world_51328, NM(137), SITE(68853)), Value((1520.0 + e_51361)), Value(i_51368)}; call(G.hash_260, undefined, t104049, uint32_t(3)); });
if (less(r_51369, Value(0.7), 1)) {
continue;
}
double X_51370 = (({ double t104050 = i_51368; (t104050 + (num(r_51369) / 0.7)); }) * gap3_51367);
if ((!truthy(Jmod(i_51368, 9.0)) && !truthy(({ const Value t104051[] = {Value(X_51370)}; call(open11_51341, undefined, t104051, uint32_t(1)); })))) {
continue;
}
double y_51371 = ({ Value t104056 = ({ const Value t104052[] = {({ const Value t104053 = world_51328; ({ const Value t104054[] = {Value(X_51370)}; invoke(t104053, NM(42), SITE(68854), t104054, uint32_t(1)); }); }), Value(z_51362)}; call(PY_51327, undefined, t104052, uint32_t(2)); }); (num(t104056) - ((0.04 + (0.42 * num(({ const Value t104055[] = {get(world_51328, NM(137), SITE(68855)), Value((1526.0 + e_51361)), Value(i_51368)}; call(G.hash_260, undefined, t104055, uint32_t(3)); })))) * m3_51363)); }); double W9_51372 = (sm_51340 * (0.5 + (0.56 * num(({ const Value t104057[] = {get(world_51328, NM(137), SITE(68856)), Value((1523.0 + e_51361)), Value(i_51368)}; call(G.hash_260, undefined, t104057, uint32_t(3)); })))));
if (less(Value(y_51371), add(bot_51333, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t104058 = c2_51323; ({ const Value t104059[] = {({ const Value t104060[] = {Value((X_51370 - W9_51372)), Value(z_51362)}; call(PX_51326, undefined, t104060, uint32_t(2)); }), Value((y_51371 - (({ Value t104065 = ({ const Value t104061 = world_51328; ({ const Value t104062[] = {Value((X_51370 - W9_51372))}; invoke(t104061, NM(42), SITE(68857), t104062, uint32_t(1)); }); }); (num(t104065) - num(({ const Value t104063 = world_51328; ({ const Value t104064[] = {Value(X_51370)}; invoke(t104063, NM(42), SITE(68858), t104064, uint32_t(1)); }); }))); }) * m3_51363)))}; invoke(t104058, NM(187), SITE(68859), t104059, uint32_t(2)); }); });
(void)({ const Value t104066 = c2_51323; ({ const Value t104067[] = {({ const Value t104068[] = {Value((X_51370 + W9_51372)), Value(z_51362)}; call(PX_51326, undefined, t104068, uint32_t(2)); }), Value((y_51371 - (({ Value t104073 = ({ const Value t104069 = world_51328; ({ const Value t104070[] = {Value((X_51370 + W9_51372))}; invoke(t104069, NM(42), SITE(68860), t104070, uint32_t(1)); }); }); (num(t104073) - num(({ const Value t104071 = world_51328; ({ const Value t104072[] = {Value(X_51370)}; invoke(t104071, NM(42), SITE(68861), t104072, uint32_t(1)); }); }))); }) * m3_51363)))}; invoke(t104066, NM(186), SITE(68862), t104067, uint32_t(2)); }); });
}
} }
(void)({ const Value t104076 = ({ const Value t104074[] = {(truthy(double(i32(e_51361) & i32(1.0))) ? dark5_51344 : ({ const Value t104075[] = {leaf4_51343, G.WHITE_295, Value((0.1 * num(get(L3_51330, NM(293), SITE(68863)))))}; call(mixc17_51332, undefined, t104075, uint32_t(3)); })), Value(((0.55 * num(q2_51338)) * side7_51342))}; call(css12_51331, undefined, t104074, uint32_t(2)); }); set(c2_51323, NM(179), t104076, SITE(68864)); t104076; });
(void)({ const double t104077 = (1.3 + (0.35 * e_51361)); set(c2_51323, NM(183), Value(t104077), SITE(68865)); t104077; });
(void)({ const Value t104078 = c2_51323; invoke(t104078, NM(184), SITE(68866), nullptr, uint32_t(0)); });
}
} }
Value trees3_51346 = ({ const Value t104079 = get(RR_51339, NM(250), SITE(68867)); truthy(t104079) ? t104079 : Value(0.0); });
Value low9_51348 = ({ const Value t104080[] = {Value(v_51337), Value(18.0), Value(32.0)}; call(G.ease_259, undefined, t104080, uint32_t(3)); });
if (((((!truthy(get(get(world_51328, NM(79), SITE(68868)), NM(996), SITE(68869))) && !truthy(get(RR_51339, NM(509), SITE(68870)))) && !truthy(get(RR_51339, NM(1330), SITE(68871)))) && less(trees3_51346, Value(0.05), 1)) && less(low9_51348, Value(0.02), 1))) {
{
const Value t104081 = listOf(f7442(14.0, s2_51329, PX_51326, box10_51334, dz_51325, f3_51324, right_51335)); Value a2_51391 = element(t104081, 0.0); Value b_51392 = element(t104081, 1.0); double gap3_51393 = 19.0;
{ double i_51394 = std::floor((num(a2_51391) / gap3_51393));
for (; ({ double t104083 = i_51394; (t104083 <= (num(b_51392) / gap3_51393)); }); (i_51394 = (i_51394 + 1.0))) {
{
Value r_51395 = ({ const Value t104084[] = {get(world_51328, NM(137), SITE(68872)), Value(1532.0), Value(i_51394)}; call(G.hash_260, undefined, t104084, uint32_t(3)); });
if (less(r_51395, Value((0.1 + (0.6 * num(trees3_51346)))), 1)) {
continue;
}
(void)({ double t104091 = (num(({ double t104086 = i_51394; add(Value(t104086), ({ const Value t104085[] = {get(world_51328, NM(137), SITE(68873)), Value(1533.0), Value(i_51394)}; call(G.hash_260, undefined, t104085, uint32_t(3)); })); })) * gap3_51393); double t104092 = (13.5 + (3.5 * num(({ const Value t104087[] = {get(world_51328, NM(137), SITE(68874)), Value(1534.0), Value(i_51394)}; call(G.hash_260, undefined, t104087, uint32_t(3)); })))); double t104093 = (1.8 + (2.6 * num(({ const Value t104088[] = {get(world_51328, NM(137), SITE(68875)), Value(1535.0), Value(i_51394)}; call(G.hash_260, undefined, t104088, uint32_t(3)); })))); double t104094 = (0.7 + (0.9 * num(({ const Value t104089[] = {get(world_51328, NM(137), SITE(68876)), Value(1536.0), Value(i_51394)}; call(G.hash_260, undefined, t104089, uint32_t(3)); })))); Value t104095 = ({ const Value t104090[] = {leaf4_51343, G.BLACK_294, Value((0.16 + (0.22 * num(r_51395))))}; call(mixc17_51332, undefined, t104090, uint32_t(3)); }); f7443(t104091, t104092, t104093, t104094, t104095, true, Value((0.8 * num(low9_51348))), f3_51324, dz_51325, sm_51340, PX_51326, PY_51327, world_51328, q2_51338, box10_51334, right_51335, open11_51341, c2_51323, css12_51331); });
}
} }
}
}
Value tall2_51349 = ({ const Value t104096[] = {Value(v_51337), Value(25.0), Value(38.0)}; call(G.ease_259, undefined, t104096, uint32_t(3)); });
if ((((less(trees3_51346, Value(0.35), 1) && !truthy(get(RR_51339, NM(509), SITE(68877)))) && !truthy(get(RR_51339, NM(1330), SITE(68878)))) && less(tall2_51349, Value(0.02), 1))) {
{
const Value t104097 = listOf(f7442(10.5, s2_51329, PX_51326, box10_51334, dz_51325, f3_51324, right_51335)); Value a2_51396 = element(t104097, 0.0); Value b_51397 = element(t104097, 1.0); double gap3_51398 = 170.0;
{ double i_51399 = (std::floor((num(a2_51396) / gap3_51398)) - 1.0);
for (; ({ double t104099 = i_51399; (t104099 <= (num(b_51397) / gap3_51398)); }); (i_51399 = (i_51399 + 1.0))) {
{
Value r_51400 = ({ const Value t104100[] = {get(world_51328, NM(137), SITE(68879)), Value(1540.0), Value(i_51399)}; call(G.hash_260, undefined, t104100, uint32_t(3)); });
if (less(r_51400, Value(0.5), 0)) {
(void)({ double t104106 = (num(({ double t104102 = i_51399; add(Value(t104102), ({ const Value t104101[] = {get(world_51328, NM(137), SITE(68880)), Value(1541.0), Value(i_51399)}; call(G.hash_260, undefined, t104101, uint32_t(3)); })); })) * gap3_51398); f7443(t104106, 10.5, 0.36, 14.0, ({ const Value t104103[] = {({ const Value t104104 = L3_51330; ({ const Value t104105[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t104104, NM(297), SITE(68881), t104105, uint32_t(1)); }); }), G.BLACK_294, Value(0.35)}; call(mixc17_51332, undefined, t104103, uint32_t(3)); }), false, tall2_51349, f3_51324, dz_51325, sm_51340, PX_51326, PY_51327, world_51328, q2_51338, box10_51334, right_51335, open11_51341, c2_51323, css12_51331); });
}
}
} }
}
}
if (((less(get(here3_51336, NM(135), SITE(68882)), Value(12.0), 1) && less(get(here3_51336, NM(134), SITE(68883)), Value(0.05), 0)) && less(get(K_51322, NM(305), SITE(68884)), Value(0.4), 0))) {
{
(void)({ const Value t104107 = c2_51323; invoke(t104107, NM(180), SITE(68885), nullptr, uint32_t(0)); });
const Value t104108 = listOf(f7442(9.0, s2_51329, PX_51326, box10_51334, dz_51325, f3_51324, right_51335)); Value a2_51401 = element(t104108, 0.0); Value b_51402 = element(t104108, 1.0); double gap3_51403 = 7.0;
{ double i_51404 = std::floor((num(a2_51401) / gap3_51403));
for (; ({ double t104110 = i_51404; (t104110 <= (num(b_51402) / gap3_51403)); }); (i_51404 = (i_51404 + 1.0))) {
{
Value r_51405 = ({ const Value t104111[] = {get(world_51328, NM(137), SITE(68886)), Value(1550.0), Value(i_51404)}; call(G.hash_260, undefined, t104111, uint32_t(3)); });
if (less(r_51405, Value(0.07), 1)) {
continue;
}
double z_51406 = (8.0 + ((5.0 * num(r_51405)) / 0.07)); double X_51407 = (num(({ double t104113 = i_51404; add(Value(t104113), ({ const Value t104112[] = {get(world_51328, NM(137), SITE(68887)), Value(1551.0), Value(i_51404)}; call(G.hash_260, undefined, t104112, uint32_t(3)); })); })) * gap3_51403); double m3_51408 = (num(f3_51324) / num(add(Value(z_51406), dz_51325))); Value x_51409 = ({ const Value t104114[] = {Value(X_51407), Value(z_51406)}; call(PX_51326, undefined, t104114, uint32_t(2)); }); Value y_51410 = ({ const Value t104115[] = {Value((num(get(K_51322, NM(776), SITE(68888))) - 30.0)), bot_51333, ({ const Value t104116[] = {get(world_51328, NM(137), SITE(68889)), Value(1552.0), Value(i_51404)}; call(G.hash_260, undefined, t104116, uint32_t(3)); })}; call(G.mix3_257, undefined, t104115, uint32_t(3)); }); double l_51411 = ((sm_51340 * m3_51408) * 0.5);
(void)({ const Value t104117 = c2_51323; ({ const Value t104118[] = {Value((num(x_51409) - l_51411)), y_51410}; invoke(t104117, NM(187), SITE(68890), t104118, uint32_t(2)); }); });
(void)({ const Value t104119 = c2_51323; ({ const Value t104120[] = {add(x_51409, Value(l_51411)), add(y_51410, Value(((num(({ const Value t104121[] = {get(world_51328, NM(137), SITE(68891)), Value(1553.0), Value(i_51404)}; call(G.hash_260, undefined, t104121, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t104119, NM(186), SITE(68892), t104120, uint32_t(2)); }); });
}
} }
(void)({ const Value t104125 = ({ const Value t104122[] = {({ const Value t104123[] = {get(L3_51330, NM(49), SITE(68893)), G.WHITE_295, Value(0.5)}; call(mixc17_51332, undefined, t104123, uint32_t(3)); }), Value(({ double t104124 = (0.17 * num(q2_51338)); (t104124 * (0.4 + (0.6 * num(get(L3_51330, NM(293), SITE(68894)))))); }))}; call(css12_51331, undefined, t104122, uint32_t(2)); }); set(c2_51323, NM(179), t104125, SITE(68895)); t104125; });
(void)({ const double t104126 = 1.0; set(c2_51323, NM(183), Value(t104126), SITE(68896)); t104126; });
(void)({ const Value t104127 = c2_51323; invoke(t104127, NM(184), SITE(68897), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kitOf2 9822
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value w_51553 = c[0]; Value t_51554 = c[1]; 
Value id_51555 = get(get(w_51553, NM(79), SITE(69018)), NM(50), SITE(69019)); bool big3_51556 = less(get(({ const Value t104336 = w_51553; ({ const Value t104337[] = {get(t_51554, NM(78), SITE(69020))}; invoke(t104336, NM(147), SITE(69021), t104337, uint32_t(1)); }); }), NM(535), SITE(69022)), Value(0.5), 1); Value k_51557 = (equal(id_51555, TX(146)) ? get(G.KITS2_361, NM(1348), SITE(69023)) : ((equal(id_51555, TX(35)) || equal(id_51555, TX(34))) ? get(G.KITS2_361, NM(2509), SITE(69024)) : (equal(id_51555, TX(79)) ? get(G.KITS2_361, NM(1349), SITE(69025)) : (equal(id_51555, TX(62)) ? get(G.KITS2_361, NM(305), SITE(69026)) : ((!big3_51556 && less(({ const Value t104338[] = {get(w_51553, NM(137), SITE(69030)), Value(1240.0), Value(double(i32(num(get(t_51554, NM(78), SITE(69031)))) | i32(0.0)))}; call(G.hash_260, undefined, t104338, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_361, NM(305), SITE(69027)) : (equal(id_51555, TX(43)) ? get(G.KITS2_361, NM(1704), SITE(69028)) : get(G.KITS2_361, NM(2719), SITE(69029))))))));
return ({ Obj* t104339 = object(5); copyInto(t104339, k_51557); t104339->put(NM(242), (truthy(({ const Value t104340[] = {t_51554}; call(G.warm_323, undefined, t104340, uint32_t(1)); })) ? G.WARMLIGHT_359 : G.COOLLIGHT_360)); t104339->put(NM(1492), Value(((({ Value t104341 = get(t_51554, NM(76), SITE(69032)); (num(t104341) - num(get(t_51554, NM(78), SITE(69033)))); }) > 300.0) ? 120.0 : 0.0))); t104339->put(NM(111), Value((less(({ const Value t104342[] = {get(w_51553, NM(137), SITE(69034)), Value(1241.0), Value(double(i32(num(get(t_51554, NM(78), SITE(69035)))) | i32(0.0)))}; call(G.hash_260, undefined, t104342, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t104339->put(NM(34), Value(big3_51556)); Value{t104339}; });
}
// colourOf 10850
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51753 = c[0]; 
if (!equal(Value(kindOf(f3_51753)), TX(112))) {
return ({ const Value t104608[] = {f3_51753}; call(G.parse_450, undefined, t104608, uint32_t(1)); });
}
Value q2_51754 = ({ const Value t104609 = G.KNOWN_448; ({ const Value t104610[] = {f3_51753}; invoke(t104609, NM(197), SITE(69226), t104610, uint32_t(1)); }); });
if (!truthy(q2_51754)) {
{
if (less(get(G.KNOWN_448, NM(198), SITE(69227)), Value(4000.0), 1)) {
(void)({ const Value t104611 = G.KNOWN_448; invoke(t104611, NM(199), SITE(69228), nullptr, uint32_t(0)); });
}
(void)({ const Value t104612 = G.KNOWN_448; ({ const Value t104613[] = {f3_51753, (q2_51754 = ({ const Value t104614[] = {f3_51753}; call(G.parse_450, undefined, t104614, uint32_t(1)); }))}; invoke(t104612, NM(200), SITE(69229), t104613, uint32_t(2)); }); });
}
}
return q2_51754;
}
// ground 12026
Value w7598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51981 = c[0]; Value z_51982 = c[1]; Value h4_51983 = c[2]; 
if (((({ Value t104971 = get(self, NM(126), SITE(69539)); equal(t104971, ({ 0.0; undefined; })); }) || less(X_51981, get(self, NM(126), SITE(69540)), 0)) || less(X_51981, get(self, NM(127), SITE(69541)), 1))) {
(void)({ const Value t104972 = self; ({ const Value t104973[] = {X_51981, X_51981}; invoke(t104972, NM(75), SITE(69542), t104973, uint32_t(2)); }); });
}
for (Walk t104974(get(self, NM(204), SITE(69543))); t104974.next();) { Value b_51984 = t104974.now();
{
double a2_51985 = ({ double t104975 = std::fabs((num(X_51981) - num(get(b_51984, NM(78), SITE(69544))))); (t104975 / num(get(b_51984, NM(371), SITE(69545)))); });
if (({ double t104977 = (a2_51985 * num(get(b_51984, NM(371), SITE(69546)))); less(Value(t104977), ({ const Value t104976[] = {b_51984}; call(G.wide_514, undefined, t104976, uint32_t(1)); }), 1); })) {
continue;
}
double q2_51986 = (1.0 - num(({ const Value t104978[] = {Value(a2_51985), Value(1.0), Value(1.6)}; call(G.ease_259, undefined, t104978, uint32_t(3)); }))); Value S37_51987 = ({ const Value t104979 = self; ({ const Value t104980[] = {b_51984, X_51981}; invoke(t104979, NM(373), SITE(69547), t104980, uint32_t(2)); }); }); Value n3_51988 = (truthy(S37_51987) ? element(S37_51987, 0.0) : (truthy(get(get(b_51984, NM(164), SITE(69550)), NM(362), SITE(69551))) ? element(({ const Value t104981 = self; ({ const Value t104982[] = {b_51984, X_51981, Value(true)}; invoke(t104981, NM(373), SITE(69548), t104982, uint32_t(3)); }); }), 0.0) : get(b_51984, NM(620), SITE(69549)))); Value F7_51989 = (truthy(S37_51987) ? element(S37_51987, 1.0) : n3_51988); Value L3_51990 = get(b_51984, NM(192), SITE(69552));
if (truthy(({ const Value t104984 = ({ const Value t104983 = S37_51987; !truthy(t104983) ? t104983 : Value(less(z_51982, n3_51988, 3)); }); !truthy(t104984) ? t104984 : Value(less(z_51982, F7_51989, 2)); }))) {
{
(void)(h4_51983 = Value(({ double t104986 = ({ Value t104985 = h4_51983; Jmax(num(t104985), (num(L3_51990) - 9.0)); }); Jmin(t104986, (num(L3_51990) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_51984, NM(164), SITE(69553)), NM(362), SITE(69554))) && !equal(get(b_51984, NM(57), SITE(69555)), TX(2160)))) {
{
double u_51993 = ({ double t104987 = (num(X_51981) - num(get(b_51984, NM(78), SITE(69556)))); (t104987 / num(get(b_51984, NM(371), SITE(69557)))); }); double v_51994 = ({ double t104988 = std::log((num(z_51982) / num(get(b_51984, NM(620), SITE(69558))))); (t104988 / num(get(b_51984, NM(121), SITE(69559)))); }); double e_51995 = Jhypot(u_51993, v_51994); double g_51996 = (({ double t104989 = (u_51993 / num(get(b_51984, NM(371), SITE(69560)))); Jhypot(t104989, (v_51994 / (num(get(b_51984, NM(121), SITE(69561))) * num(z_51982)))); }) / Jmax(e_51995, 0.01)); double d_51997 = Jmax(0.0, ((e_51995 - 1.0) / Jmax(g_51996, 0.000001)));
(void)(h4_51983 = ({ const Value t104990[] = {h4_51983, Value(({ Value t104992 = h4_51983; Jmin(num(t104992), num(add(({ Value t104991 = add(L3_51990, Value((less(z_51982, F7_51989, 1) ? 1.6 : 0.6))); add(t104991, Value((d_51997 * (less(z_51982, get(b_51984, NM(620), SITE(69562)), 1) ? 0.2 : 0.1)))); }), Value(((d_51997 * d_51997) / 700.0))))); })), ({ const Value t104993[] = {z_51982, Value((num(get(b_51984, NM(218), SITE(69563))) * 0.6)), Value((num(get(b_51984, NM(218), SITE(69564))) * 0.95))}; call(G.ease_259, undefined, t104993, uint32_t(3)); })}; call(G.mix3_257, undefined, t104990, uint32_t(3)); }));
double D10_51998 = ({ double t104994 = (Jmax(0.0, (a2_51985 - 1.0)) * num(get(b_51984, NM(371), SITE(69565)))); (t104994 + (Jmax(0.0, (num(z_51982) - (3.0 * num(get(b_51984, NM(363), SITE(69566)))))) * 0.12)); });
(void)(h4_51983 = Value(({ Value t104995 = h4_51983; Jmax(num(t104995), ((num(add(L3_51990, Value(0.4))) - (D10_51998 * 0.12)) - ((D10_51998 * D10_51998) / 700.0))); })));
}
}
double away3_51991 = (Jmax(0.0, (a2_51985 - 1.0)) * num(get(b_51984, NM(371), SITE(69567)))); double side7_51992 = ((away3_51991 * 0.22) + ((away3_51991 * away3_51991) / 700.0));
if (less(z_51982, n3_51988, 0)) {
{
Value eye4_51999 = ({ Value t104998 = ({ const Value t104996 = get(self, NM(4), SITE(69568)); ({ const Value t104997[] = {X_51981}; invoke(t104996, NM(42), SITE(69569), t104997, uint32_t(1)); }); }); add(t104998, Value(G.EYE2_508)); }); double cap4_52000 = ({ Value t105000 = add(L3_51990, Value(0.4)); Jmax(num(t105000), ({ double t104999 = ((num(eye4_51999) - (((num(eye4_51999) - num(L3_51990)) * num(z_51982)) / num(n3_51988))) - 0.25); (t104999 - (num(z_51982) * 0.0012)); })); });
(void)(h4_51983 = ({ const Value t105001[] = {h4_51983, Value(Jmin(num(h4_51983), cap4_52000)), Value(q2_51986)}; call(G.mix3_257, undefined, t105001, uint32_t(3)); }));
if (truthy(({ const Value t105003 = ({ const Value t105002 = get(get(b_51984, NM(164), SITE(69570)), NM(362), SITE(69571)); !truthy(t105002) ? t105002 : Value(less(z_51982, Value((num(get(b_51984, NM(218), SITE(69572))) * 0.8)), 1)); }); !truthy(t105003) ? t105003 : Value(less(z_51982, Value(60.0), 1)); }))) {
(void)(h4_51983 = ({ const Value t105004[] = {h4_51983, Value(({ Value t105006 = h4_51983; Jmin(num(t105006), num(add(({ Value t105005 = add(L3_51990, Value(0.3)); add(t105005, Value(((num(n3_51988) - num(z_51982)) * 0.03))); }), Value(side7_51992)))); })), ({ const Value t105007[] = {z_51982, Value(60.0), Value(110.0)}; call(G.ease_259, undefined, t105007, uint32_t(3)); })}; call(G.mix3_257, undefined, t105004, uint32_t(3)); }));
}
if (truthy(S37_51987)) {
(void)(h4_51983 = Value(({ Value t105008 = h4_51983; Jmax(num(t105008), num(add(L3_51990, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_51984, NM(57), SITE(69573)), TX(2160))) {
{
if (truthy(get(get(b_51984, NM(164), SITE(69574)), NM(362), SITE(69575)))) {
(void)(h4_51983 = ({ const Value t105009[] = {h4_51983, Value(({ Value t105012 = h4_51983; Jmin(num(t105012), num(add(({ Value t105011 = ({ Value t105010 = add(L3_51990, Value(1.6)); add(t105010, Value(((num(z_51982) - num(F7_51989)) * 0.2))); }); add(t105011, Value((Jpow((num(z_51982) - num(F7_51989)), 2.0) / 900.0))); }), Value(side7_51992)))); })), Value(1.0)}; call(G.mix3_257, undefined, t105009, uint32_t(3)); }));
}
if (truthy(({ const Value t105013 = get(get(b_51984, NM(164), SITE(69576)), NM(362), SITE(69577)); !truthy(t105013) ? t105013 : Value(less(z_51982, Value((num(F7_51989) * 9.0)), 0)); }))) {
(void)(h4_51983 = ({ const Value t105014[] = {h4_51983, Value(({ Value t105016 = h4_51983; Jmax(num(t105016), num(({ Value t105015 = add(L3_51990, Value(1.0)); add(t105015, Value(Jmin(7.0, ((num(z_51982) - num(F7_51989)) * 0.012)))); }))); })), Value(q2_51986)}; call(G.mix3_257, undefined, t105014, uint32_t(3)); }));
}
}
}
}
}
}
return h4_51983;
}
// roughOf 12094
Value w7605(const Call& c) { (void)c;     Value K_52016 = c[0]; 
return ({ const Value t105046 = K_52016; Value t105045 = get(t105046, NM(2727), SITE(69604)); if (t105045.none()) { t105045 = ({ Value t105047 = get(K_52016, NM(151), SITE(69606)); f184(t105047, get(get(K_52016, NM(152), SITE(69607)), NM(153), SITE(69608))); }); set(t105046, NM(2727), t105045, SITE(69605)); } t105045; });
}
// lines 12345
Value w7615(const Call& c) { (void)c;   const Value c2_52030 = c.fn->held_()[0]; const Value X_52031 = c.fn->held_()[1]; const Value Y_52032 = c.fn->held_()[2]; const Value x_52025 = c.fn->held_()[3]; const Value m3_52027 = c.fn->held_()[4]; const Value dir_52029 = c.fn->held_()[5]; const Value y_52026 = c.fn->held_()[6];  Value l_52042 = c[0]; Value col_52043 = c[1]; Value w_52044 = c[2]; 
(void)({ const Value t105087 = c2_52030; invoke(t105087, NM(180), SITE(69636), nullptr, uint32_t(0)); });
for (Walk t105088(l_52042); t105088.next();) { Value q2_52045 = t105088.now();
(void)({ const Value t105089 = q2_52045; ({ const Value t105090[] = {Value(function(w7616, "", 2, {c2_52030, X_52031, Y_52032, x_52025, m3_52027, dir_52029, y_52026}, 2))}; invoke(t105089, NM(21), SITE(69637), t105090, uint32_t(1)); }); });
}
(void)({ const Value t105091 = col_52043; set(c2_52030, NM(179), t105091, SITE(69638)); t105091; });
(void)({ const Value t105092 = w_52044; set(c2_52030, NM(183), t105092, SITE(69639)); t105092; });
(void)({ const Value t105093 = c2_52030; invoke(t105093, NM(184), SITE(69640), nullptr, uint32_t(0)); });
return undefined;
}
// ground2 12663
Value w7641(const Call& c) { (void)c;     Value K_52270 = c[0]; Value X_52271 = c[1]; 
Value h4_52272 = Value(array());
{ double e_52273 = 0.0;
for (; (e_52273 < 7.0); (e_52273 = (e_52273 + 1.0))) {
(void)({ const Value t105746 = h4_52272; ({ const Value t105747[] = {({ const Value t105748 = get(K_52270, NM(79), SITE(70060)); ({ const Value t105749[] = {Value(({ double t105750 = (num(X_52271) - 27.0); (t105750 + (e_52273 * 9.0)); })), Value(53.0)}; invoke(t105748, NM(54), SITE(70061), t105749, uint32_t(2)); }); })}; invoke(t105746, NM(2), SITE(70062), t105747, uint32_t(1)); }); });
} }
return Value(function(w7642, "", 1, {X_52271, K_52270, h4_52272}, 2));
}
// function 12981
Value w7671(const Call& c) { (void)c;   const Value u_52451 = c.fn->held_()[0]; const Value w_52449 = c.fn->held_()[1]; const Value b_52448 = c.fn->held_()[2]; const double k_52453 = num(c.fn->held_()[3]);  const Value t106067 = listOf(c[0]); Value x_52456 = element(t106067, 0.0); Value y_52457 = element(t106067, 1.0); 
return listed({add(u_52451, Value((num(x_52456) * num(w_52449)))), add(b_52448, Value(((num(y_52457) * k_52453) * 1.5)))});
}
// age2 13229
Value f7691(Value k2_52559, Value used_52546) { 
return ({ const Value t106448 = used_52546; ({ const Value t106449[] = {k2_52559}; invoke(t106448, NM(582), SITE(70468), t106449, uint32_t(1)); }); });
}
// function 13495
Value w7713(const Call& c) { (void)c;   const Value l_52650 = c.fn->held_()[0]; const Value T5_52651 = c.fn->held_()[1];  Value p_52656 = c[0]; 
return listed({listed({Value(f7712(p_52656, l_52650, T5_52651)), Value((-0.2))}), listed({Value(f7712(p_52656, l_52650, T5_52651)), Value(1.05)})});
}
// h 13978
Value w7757(const Call& c) { (void)c;     Value o_52930 = c[0]; 
return Value((4.45 + ((18.6 - num(o_52930)) * 0.052)));
}
// stadel 15582
Value w7940(const Call& c) { Globals& G = *now_; (void)c;     Value K_53790 = c[0]; Value q2_53791 = c[1]; Value T5_53792 = c[2]; 
Value w_53793 = ({ const Value t109681[] = {K_53790, get(T5_53792, NM(7), SITE(72627)), get(T5_53792, NM(8), SITE(72628)), get(T5_53792, NM(265), SITE(72629)), get(q2_53791, NM(141), SITE(72630)), Value(function(w7941, "", 1, {T5_53792}, 2))}; call(G.hut_688, undefined, t109681, uint32_t(6)); });
(void)({ const Value t109682 = T5_53792; ({ const Value t109683[] = {({ Value t109685 = get(T5_53792, NM(7), SITE(72631)); add(t109685, Value(({ double t109684 = (num(w_53793) / 2.0); (t109684 * num(get(T5_53792, NM(265), SITE(72632)))); }))); }), get(T5_53792, NM(8), SITE(72633)), Value((num(w_53793) * 0.55))}; invoke(t109682, NM(341), SITE(72634), t109683, uint32_t(3)); }); });
return undefined;
}
// hull2 16524
Value w7985(const Call& c) { (void)c;     Value P15_54146 = c[0]; Value len2_54147 = c[1]; Value up6_54148 = c[2]; Value col_54149 = c[3]; Value low9_54150 = c[4]; 
double h4_54151 = (num(len2_54147) / 2.0);
(void)({ const Value t110976 = P15_54146; ({ const Value t110977[] = {listed({listed({Value((-h4_54151)), Value(0.0)}), listed({Value(((-h4_54151) - (num(len2_54147) * 0.004))), up6_54148}), listed({Value((h4_54151 - (num(len2_54147) * 0.03))), Value((num(up6_54148) * 1.02))}), listed({Value((h4_54151 + (num(len2_54147) * 0.02))), Value((num(up6_54148) * 1.25))}), listed({Value((h4_54151 - (num(len2_54147) * 0.035))), Value(0.0)})}), col_54149}; invoke(t110976, NM(275), SITE(73621), t110977, uint32_t(2)); }); });
if (truthy(low9_54150)) {
(void)({ const Value t110978 = P15_54146; ({ const Value t110979[] = {listed({listed({Value((-h4_54151)), Value(0.0)}), listed({Value((-h4_54151)), Value((num(up6_54148) * 0.16))}), listed({Value((h4_54151 - (num(len2_54147) * 0.03))), Value((num(up6_54148) * 0.16))}), listed({Value((h4_54151 - (num(len2_54147) * 0.035))), Value(0.0)})}), low9_54150, Value(false)}; invoke(t110978, NM(275), SITE(73622), t110979, uint32_t(3)); }); });
}
return undefined;
}
// wake2 16529
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value K_54152 = c[0]; Value P15_54153 = c[1]; Value a2_54154 = c[2]; Value len2_54155 = c[3]; Value t110980 = c[4]; if (t110980.undef()) t110980 = Value(0.9); Value w_54156 = t110980; 
(void)({ const Value t110981 = P15_54153; ({ const Value t110982[] = {listed({listed({listed({a2_54154, Value(0.1)}), listed({Value((num(a2_54154) - num(len2_54155))), Value((-0.2))})}), listed({listed({Value((num(a2_54154) - (num(len2_54155) * 0.1))), Value((-0.35))}), listed({Value((num(a2_54154) - (num(len2_54155) * 0.8))), Value((-0.6))})})}), ({ const Value t110983 = K_54152; ({ const Value t110984[] = {({ const Value t110985 = K_54152; ({ const Value t110986[] = {get(get(K_54152, NM(192), SITE(73623)), NM(49), SITE(73624)), G.WHITE2_459, Value((0.5 * num(get(get(K_54152, NM(192), SITE(73625)), NM(293), SITE(73626)))))}; invoke(t110985, NM(264), SITE(73627), t110986, uint32_t(3)); }); }), Value(0.4)}; invoke(t110983, NM(263), SITE(73628), t110984, uint32_t(2)); }); }), w_54156}; invoke(t110981, NM(276), SITE(73629), t110982, uint32_t(3)); }); });
return undefined;
}
// wood 18086
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55124 = c[0]; Value r_55125 = c[1]; Value s2_55126 = c[2]; 
{ double e_55127 = 0.0;
for (; (e_55127 < 9.0); (e_55127 = (e_55127 + 1.0))) {
(void)({ const Value t113793 = P15_55124; ({ const Value t113794[] = {Value(({ double t113796 = ((-40.0) + (e_55127 * 10.0)); (t113796 + (4.0 * num(({ const Value t113795[] = {s2_55126, Value(e_55127)}; call(G.hash_260, undefined, t113795, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t113797[] = {s2_55126, Value(e_55127), Value(1.0)}; call(G.hash_260, undefined, t113797, uint32_t(3)); }))))), (less(({ const Value t113798[] = {s2_55126, Value(e_55127), Value(2.0)}; call(G.hash_260, undefined, t113798, uint32_t(3)); }), Value(0.7), 0) ? TX(91) : TX(6695)), Value(e_55127)}; invoke(t113793, NM(291), SITE(75270), t113794, uint32_t(5)); }); });
} }
return undefined;
}
// species 18904
Value w8169(const Call& c) { (void)c;     Value r_55362 = c[0]; 
return (less(r_55362, Value(0.62), 0) ? listed({TX(119), Value(11.0), Value(21.0)}) : (less(r_55362, Value(0.82), 0) ? listed({TX(121), Value(10.0), Value(17.0)}) : (less(r_55362, Value(0.94), 0) ? listed({TX(91), Value(8.0), Value(14.0)}) : listed({TX(97), Value(1.5), Value(3.0)}))));
}
// hopharvest 19391
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value K_55546 = c[0]; Value q2_55547 = c[1]; Value T5_55548 = c[2]; 
Value doy_55549 = ({ const Value t114656[] = {K_55546}; call(G.doyOf_468, undefined, t114656, uint32_t(1)); }); Value P15_55550 = f139(K_55546, T5_55548, undefined); bool on13_55551 = (less(doy_55549, Value(236.0), 1) && less(doy_55549, Value(264.0), 0));
if ((on13_55551 && less(get(get(K_55546, NM(192), SITE(75868)), NM(378), SITE(75869)), Value((-2.0)), 1))) {
{
(void)({ const Value t114657 = K_55546; ({ const Value t114658[] = {made(SHAPE(1320), {TX(1881), get(q2_55547, NM(78), SITE(75870)), Value(1.0), Value(0.0), Value(4.2), TX(6727), Value(0.0), Value(1.0)}), get(q2_55547, NM(139), SITE(75871)), get(T5_55548, NM(1473), SITE(75872))}; invoke(t114657, NM(1513), SITE(75873), t114658, uint32_t(3)); }); });
(void)({ const Value t114659 = P15_55550; ({ const Value t114660[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t114659, NM(113), SITE(75874), t114660, uint32_t(5)); }); });
for (Walk t114661(listed({Value((-7.6)), Value((-4.0))})); t114661.next();) { Value a2_55552 = t114661.now();
(void)({ const Value t114662 = P15_55550; ({ const Value t114663[] = {a2_55552, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t114662, NM(262), SITE(75875), t114663, uint32_t(4)); }); });
}
(void)({ const Value t114664 = P15_55550; ({ const Value t114665[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t114664, NM(275), SITE(75876), t114665, uint32_t(2)); }); });
(void)({ const Value t114666[] = {K_55546, q2_55547, Value((-9.6)), made(SHAPE(1349), {TX(951), Value(1.0), Value(2.0), TX(6712)})}; call(G.one2_783, undefined, t114666, uint32_t(4)); });
(void)({ const Value t114667[] = {K_55546, q2_55547, Value(3.4), made(SHAPE(4), {TX(1291), Value((-1.0))}), Value(1.0)}; call(G.one2_783, undefined, t114667, uint32_t(5)); });
}
} else {
{
(void)({ const Value t114668 = P15_55550; ({ const Value t114669[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t114668, NM(113), SITE(75877), t114669, uint32_t(5)); }); });
{ double e_55553 = 0.0;
for (; (e_55553 < 3.0); (e_55553 = (e_55553 + 1.0))) {
(void)({ const Value t114671 = P15_55550; ({ const Value t114672[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_55553 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_55553 * 0.3)))})})}), get(P15_55550, NM(269), SITE(75878)), Value(0.7)}; invoke(t114671, NM(276), SITE(75879), t114672, uint32_t(3)); }); });
} }
(void)({ const Value t114673 = P15_55550; ({ const Value t114674[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t114673, NM(276), SITE(75880), t114674, uint32_t(3)); }); });
}
}
return undefined;
}
// function 19747
Value w8236(const Call& c) { (void)c;     Value a2_55766 = c[0]; 
return listed({listed({a2_55766, Value(0.0)}), listed({a2_55766, Value(1.1)})});
}
// species 20256
Value w8266(const Call& c) { (void)c;     Value r_55906 = c[0]; 
return (less(r_55906, Value(0.85), 0) ? listed({TX(119), Value(9.0), Value(22.0)}) : listed({TX(97), Value(1.0), Value(2.5)}));
}
// keeps 23074
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value i_56350 = c[0]; Value p_56351 = c[1]; 
Value l_56352 = element(G.PAINTS_912, i_56350);
return (truthy(l_56352) ? ({ Obj* t116340 = object(3); copyInto(t116340, p_56351); t116340->put(NM(227), get(element(l_56352, 0.0), NM(227), SITE(76755))); t116340->put(NM(666), get(element(l_56352, 0.0), NM(666), SITE(76756))); Value{t116340}; }) : p_56351);
}
// apart2 26359
Value w8453(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56572 = c[0]; Value b_56573 = c[1]; 
Value p_56574 = ({ const Value t116850[] = {a2_56572}; call(G.rgb3_987, undefined, t116850, uint32_t(1)); }); Value q2_56575 = ({ const Value t116851[] = {b_56573}; call(G.rgb3_987, undefined, t116851, uint32_t(1)); });
return Value(({ double t116855 = ({ Value t116852 = element(p_56574, 0.0); (num(t116852) - num(element(q2_56575, 0.0))); }); double t116856 = ({ Value t116853 = element(p_56574, 1.0); (num(t116853) - num(element(q2_56575, 1.0))); }); Jhypot({t116855, t116856, ({ Value t116854 = element(p_56574, 2.0); (num(t116854) - num(element(q2_56575, 2.0))); })}); }));
}
// function 26376
Value w8464(const Call& c) { (void)c;   const Value open11_56601 = c.fn->held_()[0]; const Value t_56599 = c.fn->held_()[1]; const Value e_56594 = c.fn->held_()[2]; const double ux_56597 = num(c.fn->held_()[3]); const double uy_56598 = num(c.fn->held_()[4]);  Value k_56617 = c[0]; 
return f601(glue({f8463(5.0, (num(k_56617) * 2.6), 1.7, t_56599, e_56594, ux_56597, uy_56598), TX(231), ({ double t116914 = (5.0 + (9.0 * num(open11_56601))); f8463(t116914, (num(k_56617) * 4.4), 1.5, t_56599, e_56594, ux_56597, uy_56598); })}));
}
// ask 28903
Value w8521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_56795 = c[0]; 
Value T5_56796 = get(self, NM(562), SITE(77397)); Value s2_56797 = get(T5_56796, NM(78), SITE(77398)); Value me_56798 = ({ const Value t117365 = T5_56796; ({ const Value t117366[] = {Value(({ Value t117367 = get(T5_56796, NM(581), SITE(77399)); Jmax(Jmax(0.0, num(t117367)), num(get(T5_56796, NM(564), SITE(77400)))); }))}; invoke(t117365, NM(511), SITE(77401), t117366, uint32_t(1)); }); }); Value o_56799 = element(({ const Value t117370 = ({ const Value t117368 = get(T5_56796, NM(204), SITE(77402)); ({ const Value t117369[] = {Value(function(w8522, "", 1, {s2_56797, T5_56796, me_56798}, 2))}; invoke(t117368, NM(53), SITE(77403), t117369, uint32_t(1)); }); }); ({ const Value t117371[] = {Value(function(w8523, "", 2, {}, 2))}; invoke(t117370, NM(68), SITE(77404), t117371, uint32_t(1)); }); }), 0.0);
if (!truthy(o_56799)) {
return null;
}
(void)({ const Value t117373 = o_56799; Value t117372 = get(t117373, NM(2767), SITE(77405)); if (t117372.none()) { t117372 = ({ Value t117375 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t117375, std::floor((num(({ const Value t117374 = self; invoke(t117374, NM(1305), SITE(77407), nullptr, uint32_t(0)); })) * 10.0))); }); set(t117373, NM(2767), t117372, SITE(77406)); } t117372; });
if ((({ Value t117377 = get(T5_56796, NM(154), SITE(77408)); (num(t117377) - num(({ const Value t117376 = get(o_56799, NM(2768), SITE(77409)); !t117376.none() ? t117376 : Value((-9.0)); }))); }) < 0.7)) {
return o_56799;
}
(void)({ const Value t117378 = get(T5_56796, NM(154), SITE(77410)); set(o_56799, NM(2768), t117378, SITE(77411)); t117378; });
(void)({ const Value t117380 = add(({ const Value t117379 = get(o_56799, NM(1350), SITE(77412)); truthy(t117379) ? t117379 : Value(0.0); }), Value(1.0)); set(o_56799, NM(1350), t117380, SITE(77413)); t117380; });
if (({ Value t117381 = get(o_56799, NM(1350), SITE(77414)); less(t117381, get(o_56799, NM(2767), SITE(77415)), 0); })) {
return o_56799;
}
double n3_56800 = (6.0 + (4.0 * num(({ const Value t117382 = self; invoke(t117382, NM(1305), SITE(77416), nullptr, uint32_t(0)); }))));
(void)({ const Value t117383 = get(self, NM(2025), SITE(77417)); ({ const Value t117384[] = {made(SHAPE(1389), {o_56799, Value((truthy(slow5_56795) ? (0.9 + (1.4 * num(({ const Value t117385 = self; invoke(t117385, NM(1305), SITE(77418), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t117386 = self; invoke(t117386, NM(1305), SITE(77419), nullptr, uint32_t(0)); })))))), Value(function(w8524, "do", 1, {Value(n3_56800), T5_56796}, 2))})}; invoke(t117383, NM(2), SITE(77420), t117384, uint32_t(1)); }); });
return o_56799;
}
// function 29626
Value w8579(const Call& c) { (void)c;   const Value q2_57023 = c.fn->held_()[0]; Box* x_57027 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at15_57026 = num(c.fn->held_()[2]); const Value T5_57022 = c.fn->held_()[3];  Value o_57028 = c[0]; Value i_57029 = c[1]; 
if (truthy(i_57029)) {
(void)(x_57027->v = Value(({ Value t117988 = x_57027->v; (num(t117988) - ({ double t117987 = (num(({ Value t117986 = get(o_57028, NM(59), SITE(78069)); add(t117986, get(({ Value t117985 = get(q2_57023, NM(1431), SITE(78070)); element(t117985, (num(i_57029) - 1.0)); }), NM(59), SITE(78071))); })) / 2.0); (t117987 + (equal(i_57029, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t117989 = global(NM(51), SITE(78072)); ({ const Value t117990[] = {o_57028, made(SHAPE(1399), {x_57027->v, Value(at15_57026), Value(at15_57026), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_57028, NM(743), SITE(78073)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_57029, Value(0.0)) && less(lengthOf(get(q2_57023, NM(1431), SITE(78077)), SITE(78078)), Value(1.0), 1)) ? get(get(get(T5_57022, NM(562), SITE(78074)), NM(2773), SITE(78075)), NM(122), SITE(78076)) : null), Value(equal(i_57029, Value(0.0)))})}; invoke(t117989, NM(454), SITE(78079), t117990, uint32_t(2)); }); });
if (!truthy(({ const Value t117991 = get(T5_57022, NM(204), SITE(78080)); ({ const Value t117992[] = {o_57028}; invoke(t117991, NM(306), SITE(78081), t117992, uint32_t(1)); }); }))) {
(void)({ const Value t117993 = get(T5_57022, NM(204), SITE(78082)); ({ const Value t117994[] = {o_57028}; invoke(t117993, NM(2), SITE(78083), t117994, uint32_t(1)); }); });
}
(void)({ const Value t117995 = get(q2_57023, NM(204), SITE(78084)); ({ const Value t117996[] = {o_57028}; invoke(t117995, NM(2), SITE(78085), t117996, uint32_t(1)); }); });
return undefined;
}
// function 29645
Value w8582(const Call& c) { (void)c;   const Value S37_57034 = c.fn->held_()[0]; const Value T5_57031 = c.fn->held_()[1];  Value o_57042 = c[0]; 
return ({ const Value t118069 = ({ const Value t118066 = ({ const Value t118063 = get(o_57042, NM(1048), SITE(78140)); !truthy(t118063) ? t118063 : Value(!truthy(get(o_57042, NM(553), SITE(78141)))); }); !truthy(t118066) ? t118066 : Value(!truthy(({ const Value t118064 = S37_57034; ({ const Value t118065[] = {o_57042}; invoke(t118064, NM(58), SITE(78142), t118065, uint32_t(1)); }); }))); }); !truthy(t118069) ? t118069 : Value(({ double t118068 = std::fabs(({ Value t118067 = get(o_57042, NM(78), SITE(78143)); (num(t118067) - num(get(T5_57031, NM(78), SITE(78144)))); })); (t118068 < f8581(o_57042)); })); });
}
// secs 30437
Value w8658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57415 = c[0]; Value dz_57416 = c[1]; 
return ({ Value t118994 = ({ const Value t118991 = self; ({ const Value t118992[] = {o_57415, dz_57416}; invoke(t118991, NM(716), SITE(79158), t118992, uint32_t(2)); }); }); add(t118994, ({ const Value t118993[] = {o_57415}; call(G.tailOf_1127, undefined, t118993, uint32_t(1)); })); });
}
// slip 30464
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57442 = c[0]; Value z_57443 = c[1]; 
return Value((less(get(o_57442, NM(145), SITE(79178)), Value(0.0), 1) ? ({ double t119035 = (num(z_57443) - G.OURS_265); (t119035 / G.LANE_264); }) : ({ double t119038 = (num(get(get(o_57442, NM(726), SITE(79175)), NM(265), SITE(79176))) - 1.0); (t119038 - ({ double t119037 = (num(z_57443) - num(({ const Value t119036[] = {get(o_57442, NM(726), SITE(79177))}; call(G.base_271, undefined, t119036, uint32_t(1)); }))); (t119037 / G.LANE_264); })); })));
}
// near13 31438
bool f8747(Value s2_57982, Value v_57983, Value len2_57984, Value o_57976, double t_57980) { 
double d_57985 = ({ double t120457 = ({ double t120456 = (num(s2_57982) - num(get(o_57976, NM(78), SITE(80656)))); (t120456 * num(get(o_57976, NM(145), SITE(80657)))); }); (t120457 - (num(add(len2_57984, get(o_57976, NM(59), SITE(80658)))) / 2.0)); });
return ((d_57985 > 0.0) && (d_57985 < (num(add(get(o_57976, NM(188), SITE(80659)), v_57983)) * t_57980)));
}
// often 31511
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value k_58014 = c[0]; Value id_58015 = c[1]; Value now4_58016 = c[2]; 
return (truthy(({ const Value t120569 = G.FARM2_1157; ({ const Value t120570[] = {k_58014}; invoke(t120569, NM(58), SITE(80749), t120570, uint32_t(1)); }); })) ? ({ const Value t120568[] = {id_58015, now4_58016}; call(G.fieldwork_1160, undefined, t120568, uint32_t(2)); }) : Value(1.0));
}
// wish 31582
Value w8761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58025 = c[0]; Value p_58026 = c[1]; 
Value v_58027 = (truthy(get(p_58026, NM(629), SITE(80837))) ? get(o_58025, NM(499), SITE(80833)) : Value(({ double t120649 = ({ Value t120647 = ({ const Value t120645 = self; ({ const Value t120646[] = {p_58026}; invoke(t120645, NM(512), SITE(80834), t120646, uint32_t(1)); }); }); (num(t120647) * num(get(o_58025, NM(202), SITE(80835)))); }); (t120649 * num(({ const Value t120648 = get(o_58025, NM(595), SITE(80836)); truthy(t120648) ? t120648 : Value(1.0); }))); })));
if (({ Value t120650 = v_58027; less(t120650, get(o_58025, NM(109), SITE(80838)), 1); })) {
(void)(v_58027 = get(o_58025, NM(109), SITE(80839)));
}
if (truthy(get(p_58026, NM(497), SITE(80840)))) {
(void)(v_58027 = Value(({ Value t120652 = v_58027; Jmin(num(t120652), ({ double t120651 = (num(get(p_58026, NM(497), SITE(80841))) / 3.6); (t120651 * num(get(o_58025, NM(511), SITE(80842)))); })); })));
}
if (less(get(p_58026, NM(513), SITE(80843)), Value(0.0001), 1)) {
(void)(v_58027 = Value(({ Value t120654 = v_58027; Jmin(num(t120654), std::sqrt(({ Value t120653 = get(o_58025, NM(115), SITE(80844)); (num(t120653) / num(get(p_58026, NM(513), SITE(80845)))); }))); })));
}
return Value(({ Value t120659 = v_58027; (num(t120659) * (1.0 - num(({ const Value t120658 = ({ Value t120656; t120656 = ({ const Value t120657 = get(get(self, NM(4), SITE(80846)), NM(437), SITE(80847)); if (t120657.none()) goto L120655; get(t120657, NM(512), SITE(80848)); }); L120655: t120656; }); truthy(t120658) ? t120658 : Value(0.0); })))); }));
}
// pick0 31595
Value w8764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58031 = c[0]; 
Value M7_58032 = get(get(self, NM(562), SITE(80860)), NM(750), SITE(80861)); Value k_58033 = get(({ Value t120681 = get(get(get(self, NM(4), SITE(80862)), NM(79), SITE(80863)), NM(419), SITE(80864)); element(t120681, get(p_58031, NM(404), SITE(80865))); }), NM(750), SITE(80866)); Value l_58034 = element(M7_58032, (truthy(({ const Value t120684 = get(p_58031, NM(130), SITE(80870)); truthy(t120684) ? t120684 : Value(equal(get(p_58031, NM(439), SITE(80871)), TX(61))); })) ? TX(61) : (truthy(({ const Value t120683 = ({ const Value t120682 = k_58033; !truthy(t120682) ? t120682 : element(M7_58032, k_58033); }); !truthy(t120683) ? t120683 : Value(!equal(get(p_58031, NM(439), SITE(80869)), TX(206))); })) ? k_58033 : (truthy(element(M7_58032, get(p_58031, NM(439), SITE(80868)))) ? get(p_58031, NM(439), SITE(80867)) : TX(28)))));
return ({ const Value t120685 = self; ({ const Value t120686[] = {l_58034}; invoke(t120685, NM(696), SITE(80872), t120686, uint32_t(1)); }); });
}
// around 31838
Value w8792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58174 = c[0]; Value A3_58175 = c[1]; Value a2_58176 = c[2]; Value gap3_58177 = c[3]; Value m3_58178 = c[4]; Value stands5_58179 = c[5]; 
Value was_58180 = get(o_58174, NM(2875), SITE(81240));
(void)({ const double t121078 = 0.0; set(o_58174, NM(2875), Value(t121078), SITE(81241)); t121078; });
if (truthy(({ const Value t121085 = ({ const Value t121083 = ({ const Value t121081 = ({ const bool t121080 = (((((!truthy(stands5_58179) || less(get(o_58174, NM(145), SITE(81242)), Value(0.0), 0)) || less(get(o_58174, NM(188), SITE(81243)), Value(2.4), 1)) || less(gap3_58177, Value(9.0), 1)) || !((({ Value t121079 = get(o_58174, NM(534), SITE(81244)); (num(t121079) - num(get(o_58174, NM(54), SITE(81245)))); }) > 0.1) || less(get(o_58174, NM(54), SITE(81246)), Value(0.4), 1))) || !equal(get(A3_58175, NM(696), SITE(81247)), self)); t121080 ? Value(t121080) : get(o_58174, NM(1485), SITE(81248)); }); truthy(t121081) ? t121081 : get(o_58174, NM(1070), SITE(81249)); }); truthy(t121083) ? t121083 : Value(({ Value t121082 = get(o_58174, NM(2536), SITE(81250)); !equal(t121082, ({ 0.0; undefined; })); })); }); truthy(t121085) ? t121085 : Value(({ Value t121084 = get(o_58174, NM(367), SITE(81251)); less(t121084, get(self, NM(154), SITE(81252)), 1); })); }))) {
return a2_58176;
}
Value miss_58182 = ({ const Value t121086 = self; ({ const Value t121087[] = {o_58174}; invoke(t121086, NM(2307), SITE(81253), t121087, uint32_t(1)); }); }); Value to2_58183 = (truthy(m3_58178) ? get(o_58174, NM(534), SITE(81254)) : Value(1.0)); bool room8_58184 = ({ Value t121088 = get(A3_58175, NM(653), SITE(81255)); less(t121088, Value((2.0 + (3.0 * num(get(A3_58175, NM(2868), SITE(81256)))))), 1); }); Value near13_58185 = Value(function(w8794, "near13", 3, {o_58174, self}, 2));
if (less(miss_58182, Value(0.03), 0)) {
return (truthy(({ const Value t121089 = get(self, NM(204), SITE(81257)); ({ const Value t121090[] = {Value(function(w8796, "", 1, {o_58174, near13_58185}, 2))}; invoke(t121089, NM(56), SITE(81258), t121090, uint32_t(1)); }); })) ? a2_58176 : Value(f8793(o_58174, a2_58176)));
}
if (truthy(({ const bool t121096 = (!truthy(m3_58178) && ({ Value t121091 = get(o_58174, NM(54), SITE(81259)); less(t121091, Value(G.OUT__1170), 0); })); !t121096 ? Value(t121096) : ({ const Value t121092 = self; ({ const Value t121093[] = {o_58174, ({ const Value t121094 = self; ({ const Value t121095[] = {o_58174, gap3_58177, miss_58182}; invoke(t121094, NM(2872), SITE(81260), t121095, uint32_t(3)); }); })}; invoke(t121092, NM(2049), SITE(81261), t121093, uint32_t(2)); }); }); }))) {
{
(void)({ const double t121097 = 0.0; set(o_58174, NM(2874), Value(t121097), SITE(81262)); t121097; });
return Value(Jmin(num(a2_58176), (less(get(o_58174, NM(188), SITE(81263)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t121100 = less(gap3_58177, Value((-0.2)), 0); t121100 ? Value(t121100) : ({ const Value t121098 = get(self, NM(204), SITE(81264)); ({ const Value t121099[] = {Value(function(w8797, "", 1, {near13_58185, to2_58183, o_58174}, 2))}; invoke(t121098, NM(56), SITE(81265), t121099, uint32_t(1)); }); }); }))) {
return a2_58176;
}
double need3_58187 = (0.9 + (num(miss_58182) / (G.LOCK_1171 * 0.8)));
if ((room8_58184 && (equal(was_58180, Value(2.0)) ? less(gap3_58177, Value((need3_58187 + 0.3)), 0) : ((less(get(o_58174, NM(188), SITE(81266)), Value(0.1), 0) && less(gap3_58177, Value(need3_58187), 0)) && (!equal(was_58180, Value(1.0)) || less(gap3_58177, Value(0.8), 0)))))) {
{
(void)({ const double t121101 = 2.0; set(o_58174, NM(2875), Value(t121101), SITE(81267)); t121101; });
return Value(Jmin(num(a2_58176), 0.0));
}
}
return (less(gap3_58177, Value(0.65), 1) ? Value(f8793(o_58174, a2_58176)) : a2_58176);
}
// smooth 34224
Value w8967(const Call& c) { (void)c;     Value l_58747 = c[0]; Value t122872 = c[1]; if (t122872.undef()) t122872 = Value(0.5); Value k_58748 = t122872; 
Value s2_58749 = glue({TX(260), element(element(l_58747, 0.0), 0.0), TX(231), element(element(l_58747, 0.0), 1.0)});
Value n3_58750 = lengthOf(l_58747, SITE(83127));
{ double i_58753 = 0.0;
for (; less(Value(i_58753), n3_58750, 0); (i_58753 = (i_58753 + 1.0))) {
{
Value p_58754 = element(l_58747, Jmod((num(add(Value(i_58753), n3_58750)) - 1.0), num(n3_58750))); Value a2_58755 = element(l_58747, i_58753); Value b_58756 = element(l_58747, Jmod((i_58753 + 1.0), num(n3_58750))); Value q2_58757 = element(l_58747, Jmod((i_58753 + 2.0), num(n3_58750))); double t_58758 = (num(k_58748) / 3.0);
(void)(s2_58749 = ({ Value t122882 = s2_58749; add(t122882, glue({TX(1264), Value(f8968(({ Value t122875 = element(a2_58755, 0.0); add(t122875, Value((({ Value t122874 = element(b_58756, 0.0); (num(t122874) - num(element(p_58754, 0.0))); }) * t_58758))); }))), TX(231), Value(f8968(({ Value t122877 = element(a2_58755, 1.0); add(t122877, Value((({ Value t122876 = element(b_58756, 1.0); (num(t122876) - num(element(p_58754, 1.0))); }) * t_58758))); }))), TX(231), Value(f8968(Value(({ Value t122879 = element(b_58756, 0.0); (num(t122879) - (({ Value t122878 = element(q2_58757, 0.0); (num(t122878) - num(element(a2_58755, 0.0))); }) * t_58758)); })))), TX(231), Value(f8968(Value(({ Value t122881 = element(b_58756, 1.0); (num(t122881) - (({ Value t122880 = element(q2_58757, 1.0); (num(t122880) - num(element(a2_58755, 1.0))); }) * t_58758)); })))), TX(231), Value(f8968(element(b_58756, 0.0))), TX(231), Value(f8968(element(b_58756, 1.0)))})); }));
}
} }
return add(s2_58749, TX(3766));
}
// foot_ 34379
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value ph_58800 = c[0]; Value S37_58801 = c[1]; Value duty_58802 = c[2]; Value up6_58803 = c[3]; 
double p_58804 = (num(ph_58800) - num(({ const Value t122969[] = {ph_58800}; call(G.floor_1222, undefined, t122969, uint32_t(1)); })));
if (less(Value(p_58804), duty_58802, 0)) {
return listed({Value((num(S37_58801) * (1.0 - ((2.0 * p_58804) / num(duty_58802))))), Value(0.0)});
}
double q2_58805 = ({ double t122970 = (p_58804 - num(duty_58802)); (t122970 / (1.0 - num(duty_58802))); }); double e_58806 = ((q2_58805 * q2_58805) * (3.0 - (2.0 * q2_58805)));
return listed({Value((num(S37_58801) * ((-1.0) + (2.0 * e_58806)))), Value((num(up6_58803) * Jpow(num(({ const Value t122971[] = {Value((q2_58805 * num(G.PI4_1223)))}; call(G.sin3_1214, undefined, t122971, uint32_t(1)); })), 1.2)))});
}
// function 37495
Value w9060(const Call& c) { (void)c;     Value q2_59181 = c[0]; 
return ({ Arr* t123655 = array(3); t123655->push(element(q2_59181, 0.0)); t123655->push(Value((num(element(q2_59181, 1.0)) * 0.06))); spread(t123655, ({ const Value t123656 = q2_59181; ({ const Value t123657[] = {Value(2.0)}; invoke(t123656, NM(232), SITE(83605), t123657, uint32_t(1)); }); })); Value{t123655}; });
}
// function 37495
Value w9061(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59182 = c[0]; 
return ({ const Value t123660 = ({ const Value t123658 = get(self, NM(1470), SITE(83606)); ({ const Value t123659[] = {element(q2_59182, 0.0)}; invoke(t123658, NM(58), SITE(83607), t123659, uint32_t(1)); }); }); !truthy(t123660) ? t123660 : Value(!truthy(element(q2_59182, 2.0))); });
}
// begin 37953
static Sleeper g9125(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59368 = c[0]; 
Value p_59369 = get(self, NM(254), SITE(84001)); Value N8_59370 = get(S37_59368, NM(577), SITE(84002)); Value k_59371 = ({ const Value t124110 = S37_59368; ({ const Value t124111[] = {({ Obj* t124112 = object(8); copyInto(t124112, ({ const Value t124113 = S37_59368; ({ const Value t124114[] = {({ const Value t124115 = S37_59368; ({ const Value t124116[] = {TX(1240), TX(1219), TX(996), TX(1038)}; invoke(t124115, NM(1063), SITE(84003), t124116, uint32_t(4)); }); })}; invoke(t124113, NM(696), SITE(84004), t124114, uint32_t(1)); }); })); t124112->put(NM(58), ({ 0.0; undefined; })); t124112->put(NM(104), ({ const Value t124117 = S37_59368; ({ const Value t124118[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t124117, NM(1063), SITE(84005), t124118, uint32_t(3)); }); })); t124112->put(NM(823), Value(0.0)); t124112->put(NM(94), Value(0.0)); t124112->put(NM(169), Value(0.0)); t124112->put(NM(811), ({ const Value t124119 = S37_59368; ({ const Value t124120[] = {TX(1035), TX(6937), TX(1557), TX(83)}; invoke(t124119, NM(1063), SITE(84006), t124120, uint32_t(4)); }); })); t124112->put(NM(164), Value(1.0)); Value{t124112}; }), get(p_59369, NM(1008), SITE(84007)), get(G.IN_1397, NM(1013), SITE(84008))}; invoke(t124110, NM(477), SITE(84009), t124111, uint32_t(3)); }); });
(void)({ const bool t124121 = true; set(k_59371, NM(458), Value(t124121), SITE(84010)); t124121; });
(void)({ const double t124122 = (-num(get(p_59369, NM(78), SITE(84011)))); set(k_59371, NM(145), Value(t124122), SITE(84012)); t124122; });
(void)({ const Value t124123 = k_59371; set(self, NM(2902), t124123, SITE(84013)); t124123; });
(void)({ const Value t124124 = S37_59368; ({ const Value t124125[] = {({ const Value t124126 = self; ({ const Value t124127[] = {S37_59368, k_59371}; invoke(t124126, NM(673), SITE(84014), t124127, uint32_t(2)); }); })}; invoke(t124124, NM(343), SITE(84015), t124125, uint32_t(1)); }); });
bool wide4_59372 = (({ Value t124128 = get(get(self, NM(2285), SITE(84016)), NM(127), SITE(84017)); (num(t124128) - num(get(get(self, NM(2285), SITE(84018)), NM(126), SITE(84019)))); }) > 12.5);

{ double i_59377 = 0.0; Value n3_59378 = (f9127(S37_59368) ? ({ const Value t124130 = S37_59368; ({ const Value t124131[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t124130, NM(1063), SITE(84020), t124131, uint32_t(3)); }); }) : (wide4_59372 ? ({ const Value t124132 = S37_59368; ({ const Value t124133[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t124132, NM(1063), SITE(84021), t124133, uint32_t(3)); }); }) : ({ const Value t124134 = S37_59368; ({ const Value t124135[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t124134, NM(1063), SITE(84022), t124135, uint32_t(3)); }); })));
for (; less(Value(i_59377), n3_59378, 0); (i_59377 = (i_59377 + 1.0))) {
(void)({ const Value t124136 = S37_59368; ({ const Value t124137[] = {({ const Value t124138 = self; ({ const Value t124139[] = {S37_59368, Value(true), Value(i_59377)}; invoke(t124138, NM(1054), SITE(84023), t124139, uint32_t(3)); }); })}; invoke(t124136, NM(343), SITE(84024), t124137, uint32_t(1)); }); });
} }
if (wide4_59372) {
(void)({ const Value t124140 = S37_59368; ({ const Value t124141[] = {({ const Value t124142 = self; ({ const Value t124143[] = {S37_59368}; invoke(t124142, NM(681), SITE(84025), t124143, uint32_t(1)); }); })}; invoke(t124140, NM(343), SITE(84026), t124141, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t124145 = S37_59368; ({ const Value t124146[] = {Value(({ Value t124149 = ({ const Value t124147 = S37_59368; ({ const Value t124148[] = {Value(40.0), Value(120.0)}; invoke(t124147, NM(146), SITE(84027), t124148, uint32_t(2)); }); }); (num(t124149) / std::sqrt(num(get(get(self, NM(1015), SITE(84028)), NM(512), SITE(84029))))); }))}; invoke(t124145, NM(1001), SITE(84030), t124146, uint32_t(1)); }); })});
if (truthy(({ const bool t124152 = (({ Value t124150 = f9128(S37_59368, k_59371); less(t124150, Value(f9126(wide4_59372, S37_59368)), 0); }) && !truthy(get(self, NM(2900), SITE(84031)))); !t124152 ? Value(t124152) : ({ const Value t124151 = get(self, NM(1015), SITE(84032)); invoke(t124151, NM(2181), SITE(84033), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t124153 = S37_59368; ({ const Value t124154[] = {({ const Value t124155 = self; ({ const Value t124156[] = {S37_59368, Value(false)}; invoke(t124155, NM(1054), SITE(84034), t124156, uint32_t(2)); }); })}; invoke(t124153, NM(343), SITE(84035), t124154, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w9125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// doorOf 39199
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value world_59745 = c[0]; Value i_59746 = c[1]; 
Value R5_59747 = ({ const Value t125359[] = {world_59745, i_59746}; call(G.roomOf_1429, undefined, t125359, uint32_t(2)); });
return (truthy(R5_59747) ? ({ Value t125360 = element(get(R5_59747, NM(1005), SITE(84646)), 0.0); add(t125360, Value((num(element(get(R5_59747, NM(1005), SITE(84647)), 1.0)) / 2.0))); }) : ({ const Value t125364 = ({ Value t125362; t125362 = ({ const Value t125363 = get(get(world_59745, NM(79), SITE(84648)), NM(552), SITE(84649)); if (t125363.none()) goto L125361; get(t125363, NM(1005), SITE(84650)); }); L125361: t125362; }); !t125364.none() ? t125364 : Value(3.2); }));
}
// function 39352
Value w9226(const Call& c) { (void)c;     Value q2_59851 = c[0]; 
return Value(equal(Value(kindOf(element(q2_59851, 0.0))), TX(112)));
}
// function 40026
Value w9265(const Call& c) { (void)c;   const Value S37_60019 = c.fn->held_()[0]; const Value s2_60021 = c.fn->held_()[1]; const Value scared_60027 = c.fn->held_()[2]; const Value v_60025 = c.fn->held_()[3];  Value c2_60036 = c[0]; Value i_60037 = c[1]; 
return ({ const Value t126393 = Value(function(w9266, "", 0, {S37_60019, i_60037, c2_60036, s2_60021, scared_60027, v_60025}, 0)); call(t126393, undefined, nullptr, uint32_t(0)); });
}
// function 42728
Value w9308(const Call& c) { (void)c;   const Value from3_60130 = c.fn->held_()[0];  Value a2_60149 = c[0]; 
return ({ const Value t126982 = a2_60149; ({ const Value t126983[] = {Value((equal(from3_60130, TX(13)) ? (-1.0) : 1.0))}; invoke(t126982, NM(581), SITE(86075), t126983, uint32_t(1)); }); });
}
// enter 46205
Value w9458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60623 = c[0]; Value t129616 = c[1]; if (t129616.undef()) t129616 = ({ const Value t129617 = self; ({ const Value t129618[] = {TX(13), TX(9), TX(250)}; invoke(t129617, NM(1063), SITE(88022), t129618, uint32_t(3)); }); }); Value from3_60624 = t129616; Value t129619 = c[2]; if (t129619.undef()) t129619 = get(self, NM(139), SITE(88023)); Value z_60625 = t129619; 
const Value t129620 = listOf(get(self, NM(348), SITE(88024))); Value a2_60626 = element(t129620, 0.0); Value b_60627 = element(t129620, 1.0); Value P15_60628 = get(self, NM(1071), SITE(88025));
if ((equal(from3_60624, TX(250)) && ({ Value t129621 = get(P15_60628, NM(1005), SITE(88026)); equal(t129621, ({ 0.0; undefined; })); }))) {
(void)(from3_60624 = ({ const Value t129622 = self; ({ const Value t129623[] = {TX(13), TX(9)}; invoke(t129622, NM(1063), SITE(88027), t129623, uint32_t(2)); }); }));
}
if (equal(from3_60624, TX(250))) {
{
(void)({ const Value t129624 = self; ({ const Value t129625[] = {TX(1467), Value((-20.0)), made(SHAPE(246), {get(P15_60628, NM(1005), SITE(88028)), get(G.Z2_1538, NM(367), SITE(88029))}), Value(0.6)}; invoke(t129624, NM(1048), SITE(88030), t129625, uint32_t(4)); }); });
Value R5_60631 = get(get(self, NM(1015), SITE(88031)), NM(446), SITE(88032));
if (truthy(R5_60631)) {
{
Value m4_60632 = ({ const Value t129626 = self; ({ const Value t129627[] = {o_60623, ({ Value t129630 = get(P15_60628, NM(1005), SITE(88033)); add(t129630, ({ const Value t129628 = self; ({ const Value t129629[] = {Value((-0.5)), Value(0.5)}; invoke(t129628, NM(146), SITE(88034), t129629, uint32_t(2)); }); })); }), get(G.IN_1397, NM(387), SITE(88035))}; invoke(t129626, NM(477), SITE(88036), t129627, uint32_t(3)); }); });
(void)({ const bool t129631 = true; set(m4_60632, NM(458), Value(t129631), SITE(88037)); t129631; });
return m4_60632;
}
}
return ({ const Value t129632 = self; ({ const Value t129633[] = {o_60623, get(P15_60628, NM(1005), SITE(88038)), get(G.Z2_1538, NM(367), SITE(88039))}; invoke(t129632, NM(477), SITE(88040), t129633, uint32_t(3)); }); });
}
}
Box* X_60629 = box((equal(from3_60624, TX(13)) ? ({ const Value t129634[] = {Value((-75.0)), Value((num(a2_60626) - 2.0))}; call(G.max8_1531, undefined, t129634, uint32_t(2)); }) : ({ const Value t129635[] = {Value(75.0), add(b_60627, Value(2.0))}; call(G.min8_1530, undefined, t129635, uint32_t(2)); })));
{ double n3_60633 = 0.0;
for (; truthy(({ const bool t129639 = (n3_60633 < 9.0); !t129639 ? Value(t129639) : ({ const Value t129637 = get(get(get(self, NM(1015), SITE(88041)), NM(1439), SITE(88042)), NM(204), SITE(88043)); ({ const Value t129638[] = {Value(function(w9459, "", 1, {Value(reinterpret_cast<uint64_t>(X_60629), 0), P15_60628, z_60625}, 2))}; invoke(t129637, NM(56), SITE(88044), t129638, uint32_t(1)); }); }); })); (n3_60633 = (n3_60633 + 1.0))) {
(void)(X_60629->v = ({ Value t129640 = X_60629->v; add(t129640, Value((equal(from3_60624, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_60630 = ({ const Value t129641 = self; ({ const Value t129642[] = {o_60623, X_60629->v, z_60625}; invoke(t129641, NM(477), SITE(88045), t129642, uint32_t(3)); }); });
(void)({ const double t129643 = (equal(from3_60624, TX(13)) ? 1.0 : (-1.0)); set(m3_60630, NM(145), Value(t129643), SITE(88046)); t129643; });
(void)({ const Value t129644 = from3_60624; set(m3_60630, NM(131), t129644, SITE(88047)); t129644; });
return m3_60630;
}
// function 46822
Value w9564(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_60949 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t130686 = listOf(c[0]); Value zb_60969 = element(t130686, 0.0); Value a3_60970 = element(t130686, 1.0); Value b_60971 = element(t130686, 2.0); 
return Value(((less(({ const Value t130687[] = {Value((num(zb_60969) - num(z0_60950->v)))}; call(G.abs7_1532, undefined, t130687, uint32_t(1)); }), Value(1.0), 0) && less(x02_60949->v, a3_60970, 1)) && less(x02_60949->v, b_60971, 0)));
}
// handcart 47249
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value K_61440 = c[0]; Value a2_61441 = c[1]; Value x_61442 = c[2]; Value y_61443 = c[3]; Value m3_61444 = c[4]; Value t_61445 = c[5]; Value line9_61446 = c[6]; 
Value P15_61447 = ({ const Value t131336[] = {K_61440, a2_61441, x_61442, y_61443, m3_61444, line9_61446}; call(G.pen2_1554, undefined, t131336, uint32_t(6)); });
(void)({ const Value t131337 = P15_61447; ({ const Value t131338[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t131339[] = {TX(1035)}; call(t_61445, undefined, t131339, uint32_t(1)); }), Value(0.045)}; invoke(t131337, NM(49), SITE(89400), t131338, uint32_t(3)); }); });
(void)({ const Value t131340[] = {P15_61447, t_61445, Value((-0.08)), Value(0.12)}; call(G.wheel3_1555, undefined, t131340, uint32_t(4)); });
{ double i_61448 = 0.0;
for (; ({ double t131343 = i_61448; less(Value(t131343), ({ const Value t131342 = get(a2_61441, NM(146), SITE(89401)); truthy(t131342) ? t131342 : Value(3.0); }), 0); }); (i_61448 = (i_61448 + 1.0))) {
(void)({ const Value t131344 = P15_61447; ({ const Value t131345[] = {Value(((-0.08) + (i_61448 * 0.02))), Value((0.1 + (i_61448 * 0.31))), Value(0.4), Value(0.3), ({ const Value t131346[] = {({ Value t131347 = listed({TX(759), TX(54), TX(7056)}); element(t131347, Jmod(i_61448, 3.0)); })}; call(t_61445, undefined, t131346, uint32_t(1)); })}; invoke(t131344, NM(113), SITE(89402), t131345, uint32_t(5)); }); });
} }
return undefined;
}
// function 47491
Value w9672(const Call& c) { (void)c;   const Value K_61629 = c.fn->held_()[0];  Value g_61630 = c[0]; 
return made(SHAPE(1556), {get(g_61630, NM(139), SITE(89745)), g_61630, Value(function(w9673, "draw", 0, {K_61629, g_61630}, 2))});
}
// function 48686
Value w9709(const Call& c) { (void)c;   const Value q2_61839 = c.fn->held_()[0]; const Value a2_61844 = c.fn->held_()[1]; const Value b_61845 = c.fn->held_()[2]; const Value K_61823 = c.fn->held_()[3]; const double T5_61850 = num(c.fn->held_()[4]);  Value x_61853 = c[0]; Value y_61854 = c[1]; 
return Value(({ double t132510 = f9708(x_61853, q2_61839, a2_61844, b_61845, K_61823, T5_61850); (t132510 - f9708(y_61854, q2_61839, a2_61844, b_61845, K_61823, T5_61850)); }));
}
// clamp 48984
Value w9750(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1757;
}
// lamp 49004
Value w9770(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1824;
}
// worn2 49102
Value w9795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61893 = c[0]; Value k_61894 = c[1]; 
double x_61895 = Jmod(num(s2_61893), G.LOOP_1612);
return Value(({ double t132565 = ({ double t132563 = (0.5 + (0.23 * num(({ const Value t132561[] = {Value(((x_61895 * 0.83) + (num(k_61894) * 2.1)))}; call(G.sin8_1604, undefined, t132561, uint32_t(1)); })))); (t132563 + (0.15 * num(({ const Value t132562[] = {Value(((x_61895 * 0.197) + (num(k_61894) * 4.3)))}; call(G.sin8_1604, undefined, t132562, uint32_t(1)); })))); }); (t132565 + (0.12 * num(({ const Value t132564[] = {Value(((x_61895 * 2.17) + (num(k_61894) * 1.3)))}; call(G.sin8_1604, undefined, t132564, uint32_t(1)); })))); }));
}
// function 49344
Value w9861(const Call& c) { (void)c;   const Value h4_62169 = c.fn->held_()[0]; Box* e_62174 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_62175 = c[0]; 
return ({ const Value t133100[] = {add(q2_62175, Value((20.0 * num(e_62174->v))))}; call(h4_62169, undefined, t133100, uint32_t(1)); });
}
// function 49548
Value w9895(const Call& c) { Globals& G = *now_; (void)c;   const Value b_62388 = c.fn->held_()[0]; const Value a2_62387 = c.fn->held_()[1];  Value i_62390 = c[0]; 
return Value((less(b_62388, Value((({ Value t133474 = get(i_62390, NM(78), SITE(90780)); (num(t133474) - num(get(G.STOP_813, NM(131), SITE(90781)))); }) - 28.0)), 1) && less(a2_62387, add(({ Value t133475 = get(i_62390, NM(78), SITE(90782)); add(t133475, get(G.STOP_813, NM(131), SITE(90783))); }), Value(28.0)), 0)));
}
// cas 49850
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62537 = c[0]; Value seed2_62538 = c[1]; Value r_62539 = c[2]; 
Value l_62540 = Value(array()); double foot8_62541 = 0.16;
double at15_62542 = (num(W9_62537) * num(({ const Value t133658[] = {Value(0.05), Value(0.12)}; call(r_62539, undefined, t133658, uint32_t(2)); })));
while (({ double t133659 = at15_62542; (t133659 < (num(W9_62537) * 0.9)); })) {
{
double g_62543 = ({ double t133662 = Jpow(num(({ const Value t133660[] = {Value(0.35), Value(1.5)}; call(r_62539, undefined, t133660, uint32_t(2)); })), 1.3); Jmin(t133662, ({ double t133661 = (num(W9_62537) * 0.93); (t133661 - at15_62542); })); }); Value k_62544 = ({ const Value t133663[] = {Value(0.45), Value(1.0)}; call(r_62539, undefined, t133663, uint32_t(2)); }); Value up6_62545 = ({ const Value t133664[] = {Value((-0.03)), Value(0.16)}; call(r_62539, undefined, t133664, uint32_t(2)); });
if ((g_62543 < 0.16)) {
break;
}
(void)({ const Value t133665[] = {l_62540, r_62539, Value(at15_62542), Value((at15_62542 + g_62543)), add(Value(foot8_62541), up6_62545), Value(({ Value t133667 = ({ const Value t133666[] = {Value(0.15), Value(0.24)}; call(r_62539, undefined, t133666, uint32_t(2)); }); (num(t133667) * (0.7 + (0.4 * num(k_62544)))); })), Value((std::ceil((g_62543 * 8.0)) + 3.0))}; call(G.bank2_1642, undefined, t133665, uint32_t(7)); });
double n3_62546 = (1.0 + double(i32((g_62543 * num(({ const Value t133668[] = {Value(1.0), Value(2.4)}; call(r_62539, undefined, t133668, uint32_t(2)); })))) | i32(0.0)));
{ double i_62547 = 0.0;
for (; (i_62547 < n3_62546); (i_62547 = (i_62547 + 1.0))) {
{
double x_62548 = ({ double t133673 = at15_62542; (t133673 + (g_62543 * num(({ const Value t133670[] = {Value((num(({ double t133672 = i_62547; add(Value(t133672), ({ const Value t133671[] = {Value(0.2), Value(0.8)}; call(r_62539, undefined, t133671, uint32_t(2)); })); })) / n3_62546)), Value(0.12), Value(0.88)}; call(G.clamp4_256, undefined, t133670, uint32_t(3)); })))); }); double t_62549 = (Jpow(num(({ const Value t133674[] = {Value(0.2), Value(0.62)}; call(r_62539, undefined, t133674, uint32_t(2)); })), 1.2) * num(k_62544)); double wa_62550 = Jmin((g_62543 * 0.42), num(({ Value t133677 = ({ const Value t133675[] = {Value(0.09), Value(0.16)}; call(r_62539, undefined, t133675, uint32_t(2)); }); add(t133677, Value((t_62549 * num(({ const Value t133676[] = {Value(0.14), Value(0.26)}; call(r_62539, undefined, t133676, uint32_t(2)); }))))); })));
(void)({ Value t133681 = ({ const Value t133678[] = {W9_62537, Value(x_62548), Value(wa_62550)}; call(G.within3_1641, undefined, t133678, uint32_t(3)); }); Value t133682 = add(Value(foot8_62541), up6_62545); Value t133683 = ({ const Value t133679[] = {Value(1.8), Value(3.2)}; call(r_62539, undefined, t133679, uint32_t(2)); }); f1796(l_62540, r_62539, t133681, t133682, Value(t_62549), wa_62550, t133683, ({ const Value t133680[] = {Value((-0.34)), Value((-0.05))}; call(r_62539, undefined, t133680, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_62539, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t133684 = l_62540; ({ const Value t133685[] = {listed({({ double t133687 = (at15_62542 + g_62543); add(Value(t133687), ({ const Value t133686[] = {Value(0.03), Value(0.1)}; call(r_62539, undefined, t133686, uint32_t(2)); })); }), ({ Value t133689 = add(Value(foot8_62541), up6_62545); add(t133689, ({ const Value t133688[] = {Value(0.02), Value(0.12)}; call(r_62539, undefined, t133688, uint32_t(2)); })); }), Value(0.0), ({ const Value t133690[] = {Value(0.02), Value(0.04)}; call(r_62539, undefined, t133690, uint32_t(2)); })})}; invoke(t133684, NM(2), SITE(90851), t133685, uint32_t(1)); }); });
}
(void)(at15_62542 = ({ double t133692 = at15_62542; (t133692 + (g_62543 + Jpow(num(({ const Value t133691[] = {Value(0.05), Value(0.7)}; call(r_62539, undefined, t133691, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_62540, made(SHAPE(1584), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1585), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// fog 50123
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62850 = c[0]; Value seed2_62851 = c[1]; Value ph_62852 = c[2]; 
Value s2_62853 = ({ const Value t134104[] = {seed2_62851, Value(5.0)}; call(G.hash_260, undefined, t134104, uint32_t(2)); }); Value s22_62854 = ({ const Value t134105[] = {seed2_62851, Value(6.0)}; call(G.hash_260, undefined, t134105, uint32_t(2)); });
return Value(function(w9951, "", 2, {s2_62853, ph_62852, s22_62854, W9_62850}, 2));
}
// function 50826
Value w9990(const Call& c) { (void)c;   const Value k_63094 = c.fn->held_()[0];  Value q2_63095 = c[0]; 
return Value((truthy(element(q2_63095, k_63094)) ? 1.0 : 0.0));
}
// draw 52622
Value w10099(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63660 = c.fn->held_()[0]; const Value e_63663 = c.fn->held_()[1];   
return ({ const Value t136487 = self; ({ const Value t136488[] = {K_63660, e_63663}; invoke(t136487, NM(1081), SITE(92858), t136488, uint32_t(2)); }); });
}
// band7 53488
Value f10173(Value a2_64143, Value b_64144, Value c2_64119, Value R5_64118) { 
(void)({ const Value t137839 = c2_64119; invoke(t137839, NM(180), SITE(93984), nullptr, uint32_t(0)); });
(void)({ const Value t137840 = R5_64118; ({ const Value t137841[] = {a2_64143}; invoke(t137840, NM(208), SITE(93985), t137841, uint32_t(1)); }); });
(void)({ const Value t137842 = R5_64118; ({ const Value t137843[] = {b_64144}; invoke(t137842, NM(653), SITE(93986), t137843, uint32_t(1)); }); });
(void)({ const Value t137844 = c2_64119; invoke(t137844, NM(185), SITE(93987), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 53742
Value w10192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64365 = c[0]; Value front6_64366 = c[1]; Value rear2_64367 = c[2]; Value y_64368 = c[3]; Value m3_64369 = c[4]; 
const Value t138189 = K_64365; needObject(t138189); Value c2_64370 = get(t138189, NM(160), SITE(94281)); Value css12_64371 = get(t138189, NM(263), SITE(94282)); Value LAMP9_64372 = get(t138189, NM(1367), SITE(94283)); Value RED20_64373 = get(t138189, NM(1369), SITE(94284)); Value L3_64374 = get(t138189, NM(192), SITE(94285)); Value here3_64375 = get(t138189, NM(151), SITE(94286)); double a2_64376 = ({ double t138191 = (0.8 * num(({ const Value t138190[] = {Value((num(get(L3_64374, NM(224), SITE(94287))) * 1.2))}; call(G.clamp4_256, undefined, t138190, uint32_t(1)); }))); (t138191 * num(get(here3_64375, NM(520), SITE(94288)))); }); double h4_64377 = Jmin(9.0, (0.5 * num(m3_64369))); double wob_64378 = (std::sin(num(add(Value((num(get(K_64365, NM(154), SITE(94289))) * 9.0)), front6_64366))) * 0.5);
for (Walk t138192(listed({listed({front6_64366, LAMP9_64372, Value(0.8)}), listed({rear2_64367, RED20_64373, Value(0.75)})})); t138192.next();) { const Value t138193 = listOf(t138192.now()); Value x_64379 = element(t138193, 0.0); Value col_64380 = element(t138193, 1.0); Value k_64381 = element(t138193, 2.0);
{
Value g_64382 = ({ const Value t138194 = c2_64370; ({ const Value t138195[] = {Value(0.0), y_64368, Value(0.0), add(y_64368, Value(h4_64377))}; invoke(t138194, NM(295), SITE(94290), t138195, uint32_t(4)); }); });
(void)({ const Value t138196 = g_64382; ({ const Value t138197[] = {Value(0.0), ({ const Value t138198[] = {col_64380, Value((num(k_64381) * a2_64376))}; call(css12_64371, undefined, t138198, uint32_t(2)); })}; invoke(t138196, NM(45), SITE(94291), t138197, uint32_t(2)); }); });
(void)({ const Value t138199 = g_64382; ({ const Value t138200[] = {Value(1.0), ({ const Value t138201[] = {col_64380, Value(0.0)}; call(css12_64371, undefined, t138201, uint32_t(2)); })}; invoke(t138199, NM(45), SITE(94292), t138200, uint32_t(2)); }); });
(void)({ const Value t138202 = g_64382; set(c2_64370, NM(27), t138202, SITE(94293)); t138202; });
(void)({ const Value t138203 = c2_64370; ({ const Value t138204[] = {Value(((num(x_64379) - 0.9) + wob_64378)), y_64368, Value(1.8), Value(h4_64377)}; invoke(t138203, NM(46), SITE(94294), t138204, uint32_t(4)); }); });
(void)({ const double t138205 = 0.4; set(c2_64370, NM(30), Value(t138205), SITE(94295)); t138205; });
(void)({ const Value t138206 = c2_64370; ({ const Value t138207[] = {Value(((num(x_64379) - 2.6) + wob_64378)), y_64368, Value(5.2), Value((h4_64377 * 0.7))}; invoke(t138206, NM(46), SITE(94296), t138207, uint32_t(4)); }); });
(void)({ const double t138208 = 1.0; set(c2_64370, NM(30), Value(t138208), SITE(94297)); t138208; });
}
}
return undefined;
}
// radio 54793
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value p_65095 = c[0]; Value t139593 = c[1]; if (t139593.undef()) t139593 = Value(object()); Value s2_65096 = t139593; 
(void)({ const Value t139594 = p_65095; ({ const Value t139595[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1770, Value(0.014)}; invoke(t139594, NM(196), SITE(95267), t139595, uint32_t(7)); }); });
(void)({ const Value t139596 = p_65095; ({ const Value t139597[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7211), Value(0.008)}; invoke(t139596, NM(204), SITE(95268), t139597, uint32_t(3)); }); });
(void)({ const Value t139598 = p_65095; ({ const Value t139599[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t139600 = get(s2_65096, NM(160), SITE(95269)); truthy(t139600) ? t139600 : TX(7212); }), Value(1.0), Value(0.015)}; invoke(t139598, NM(158), SITE(95270), t139599, uint32_t(7)); }); });
(void)({ const Value t139601 = p_65095; ({ const Value t139602[] = {Value(0.085), Value(0.085), Value(0.062), TX(4404)}; invoke(t139601, NM(143), SITE(95271), t139602, uint32_t(4)); }); });
(void)({ const Value t139603 = p_65095; ({ const Value t139604[] = {Value(0.085), Value(0.085), Value(0.03), TX(7213), Value(0.0)}; invoke(t139603, NM(143), SITE(95272), t139604, uint32_t(5)); }); });
(void)({ const Value t139605 = p_65095; ({ const Value t139606[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_65096, NM(132), SITE(95273)), Value(false)) ? TX(7214) : TX(7215))}; invoke(t139605, NM(158), SITE(95274), t139606, uint32_t(5)); }); });
(void)({ const Value t139607 = p_65095; ({ const Value t139608[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t139609 = get(s2_65096, NM(2132), SITE(95275)); !t139609.none() ? t139609 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t139610 = get(s2_65096, NM(2132), SITE(95276)); !t139610.none() ? t139610 : Value(0.4); }))))), Value(0.143)})}), G.RED7_1771, Value(0.006)}; invoke(t139607, NM(204), SITE(95277), t139608, uint32_t(3)); }); });
for (Walk t139611(listed({Value(0.185), Value(0.235)})); t139611.next();) { Value a2_65097 = t139611.now();
(void)({ const Value t139612 = p_65095; ({ const Value t139613[] = {a2_65097, Value(0.06), Value(0.016), TX(7211)}; invoke(t139612, NM(143), SITE(95278), t139613, uint32_t(4)); }); });
}
return undefined;
}
// drainer 54968
Value w10311(const Call& c) { (void)c;     Value p_65193 = c[0]; Value t_65194 = c[1]; 
(void)({ const Value t139909 = p_65193; ({ const Value t139910[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t139909, NM(341), SITE(95446), t139910, uint32_t(3)); }); });
for (Walk t139911(listed({Value((-1.0)), Value(1.0)})); t139911.next();) { Value d_65195 = t139911.now();
(void)({ const Value t139912 = p_65193; ({ const Value t139913[] = {Value((num(d_65195) * 0.24)), Value(0.04), Value(0.04), TX(535)}; invoke(t139912, NM(143), SITE(95447), t139913, uint32_t(4)); }); });
}
(void)({ const Value t139914 = p_65193; ({ const Value t139915[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t139916 = p_65193; ({ const Value t139917[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7287)}), listed({Value(0.4), TX(7165)}), listed({Value(1.0), TX(7288)})}; invoke(t139916, NM(266), SITE(95448), t139917, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t139914, NM(158), SITE(95449), t139915, uint32_t(7)); }); });
(void)({ const Value t139918 = p_65193; ({ const Value t139919[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4374)}; invoke(t139918, NM(158), SITE(95450), t139919, uint32_t(5)); }); });
(void)({ const Value t139920 = p_65193; ({ const Value t139921[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1723)}; invoke(t139920, NM(254), SITE(95451), t139921, uint32_t(2)); }); });
return undefined;
}
// function 56005
Value w10405(const Call& c) { (void)c;   const Value l_65540 = c.fn->held_()[0]; const Value f3_65527 = c.fn->held_()[1]; const Value dz_65528 = c.fn->held_()[2]; const Value PX_65524 = c.fn->held_()[3]; const Value PY_65525 = c.fn->held_()[4]; const Value H6_65535 = c.fn->held_()[5]; const Value box10_65522 = c.fn->held_()[6]; const Value right_65523 = c.fn->held_()[7]; const Value c2_65532 = c.fn->held_()[8]; const Value css12_65529 = c.fn->held_()[9]; const Value mixc17_65530 = c.fn->held_()[10]; const Value K_65521 = c.fn->held_()[11]; const Value L3_65531 = c.fn->held_()[12]; const Value WHITE34_65533 = c.fn->held_()[13]; const Value BLACK22_65534 = c.fn->held_()[14];   
for (Walk t140609(l_65540); t140609.next();) { Value p_65541 = t140609.now();
{
double m3_65542 = (num(f3_65527) / num(add(get(p_65541, NM(139), SITE(95915)), dz_65528))); Value x_65543 = ({ const Value t140610[] = {get(p_65541, NM(114), SITE(95916)), get(p_65541, NM(139), SITE(95917))}; call(PX_65524, undefined, t140610, uint32_t(2)); }); Value y_65544 = ({ const Value t140611[] = {({ Value t140613 = ({ const Value t140612[] = {get(p_65541, NM(114), SITE(95918))}; call(H6_65535, undefined, t140612, uint32_t(1)); }); add(t140613, get(p_65541, NM(203), SITE(95919))); }), get(p_65541, NM(139), SITE(95920))}; call(PY_65525, undefined, t140611, uint32_t(2)); });
if ((less(x_65543, Value((num(get(box10_65522, NM(7), SITE(95921))) - 40.0)), 0) || less(x_65543, add(right_65523, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_65541, NM(1344), SITE(95922)))) {
{
double u_65545 = ({ Value t140614 = get(p_65541, NM(153), SITE(95923)); (num(t140614) / num(get(p_65541, NM(76), SITE(95924)))); });
(void)({ double t140616 = (num(y_65544) - ((num(get(p_65541, NM(158), SITE(95925))) * m3_65542) * 0.3)); double t140617 = (num(get(p_65541, NM(158), SITE(95926))) * m3_65542); Value t140618 = get(p_65541, NM(194), SITE(95927)); double t140619 = (({ Value t140615 = get(p_65541, NM(164), SITE(95928)); (num(t140615) * Jmin(1.0, (num(get(p_65541, NM(153), SITE(95929))) * 14.0))); }) * Jpow((1.0 - u_65545), 1.3)); f69(c2_65532, x_65543, Value(t140616), t140617, t140618, Value(t140619), get(p_65541, NM(146), SITE(95930))); });
}
} else {
{
bool blade_65546 = (equal(get(p_65541, NM(57), SITE(95931)), TX(993)) && less(get(p_65541, NM(266), SITE(95932)), Value(0.4), 0)); double r_65547 = (equal(get(p_65541, NM(57), SITE(95935)), TX(518)) ? Jmax(0.6, ((num(get(p_65541, NM(158), SITE(95933))) * 0.45) * m3_65542)) : Jmax(0.55, (num(get(p_65541, NM(158), SITE(95934))) * m3_65542)));
(void)({ const Value t140626 = ({ const Value t140620[] = {(blade_65546 ? ({ const Value t140621[] = {({ const Value t140622 = get(K_65521, NM(192), SITE(95936)); ({ const Value t140623[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t140622, NM(297), SITE(95937), t140623, uint32_t(1)); }); }), get(L3_65531, NM(79), SITE(95938)), Value(0.1)}; call(mixc17_65530, undefined, t140621, uint32_t(3)); }) : (less(get(p_65541, NM(266), SITE(95943)), Value(0.75), 1) ? ({ const Value t140624[] = {get(p_65541, NM(194), SITE(95939)), WHITE34_65533, Value(0.2)}; call(mixc17_65530, undefined, t140624, uint32_t(3)); }) : ({ const Value t140625[] = {get(p_65541, NM(194), SITE(95940)), BLACK22_65534, Value((equal(get(p_65541, NM(57), SITE(95942)), TX(518)) ? 0.05 : (0.3 + (0.25 * num(get(p_65541, NM(266), SITE(95941)))))))}; call(mixc17_65530, undefined, t140625, uint32_t(3)); }))), Value(0.92)}; call(css12_65529, undefined, t140620, uint32_t(2)); }); set(c2_65532, NM(27), t140626, SITE(95944)); t140626; });
if (blade_65546) {
{
double a2_65548 = ({ double t140628 = (num(get(p_65541, NM(266), SITE(95945))) * 40.0); (t140628 + ({ double t140627 = (num(get(p_65541, NM(153), SITE(95946))) * 13.0); (t140627 * num(get(p_65541, NM(78), SITE(95947)))); })); }); double q2_65549 = (0.1 * m3_65542);
(void)({ const Value t140629 = c2_65532; invoke(t140629, NM(180), SITE(95948), nullptr, uint32_t(0)); });
(void)({ const Value t140630 = c2_65532; ({ const Value t140631[] = {Value((num(x_65543) - (q2_65549 * std::cos(a2_65548)))), Value((num(y_65544) - (q2_65549 * std::sin(a2_65548))))}; invoke(t140630, NM(187), SITE(95949), t140631, uint32_t(2)); }); });
(void)({ const Value t140632 = c2_65532; ({ const Value t140633[] = {add(x_65543, Value((q2_65549 * std::cos(a2_65548)))), add(y_65544, Value((q2_65549 * std::sin(a2_65548))))}; invoke(t140632, NM(186), SITE(95950), t140633, uint32_t(2)); }); });
(void)({ const double t140634 = 1.0; set(c2_65532, NM(183), Value(t140634), SITE(95951)); t140634; });
(void)({ const Value t140635 = get(c2_65532, NM(27), SITE(95952)); set(c2_65532, NM(179), t140635, SITE(95953)); t140635; });
(void)({ const Value t140636 = c2_65532; invoke(t140636, NM(184), SITE(95954), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t140637 = c2_65532; ({ const Value t140638[] = {Value((num(x_65543) - r_65547)), Value((num(y_65544) - (r_65547 * 0.8))), Value((2.0 * r_65547)), Value((1.6 * r_65547))}; invoke(t140637, NM(46), SITE(95955), t140638, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// clamp11 56033
Value w10406(const Call& c) { (void)c;     Value x_65550 = c[0]; Value t140639 = c[1]; if (t140639.undef()) t140639 = Value(0.0); Value a2_65551 = t140639; Value t140640 = c[2]; if (t140640.undef()) t140640 = Value(1.0); Value b_65552 = t140640; 
return (less(x_65550, a2_65551, 0) ? a2_65551 : (less(x_65550, b_65552, 1) ? b_65552 : x_65550));
}
// tan 57889
Value w10494(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_66033 = c.fn->held_()[0]; const Value H6_66039 = c.fn->held_()[1];  Value q2_66042 = c[0]; 
return Value(((num(({ const Value t141665 = self; ({ const Value t141666[] = {get(i_66033, NM(78), SITE(96577)), q2_66042}; invoke(t141665, NM(54), SITE(96578), t141666, uint32_t(2)); }); })) - num(H6_66039)) / num(q2_66042)));
}
// firBig 58008
Value w10504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66117 = c[0]; 
Value l_66118 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R5_66119 = Value(array()); double n3_66120 = (8.0 + double(i32((num(({ const Value t141776[] = {s2_66117, Value(1.0)}; call(G.hash_260, undefined, t141776, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_66121 = (0.17 + (0.06 * num(({ const Value t141777[] = {s2_66117, Value(2.0)}; call(G.hash_260, undefined, t141777, uint32_t(2)); }))));
(void)({ const Value t141778 = Value(array()); set(l_66118, NM(273), t141778, SITE(96650)); t141778; });
{ double i_66127 = 0.0;
for (; (i_66127 < n3_66120); (i_66127 = (i_66127 + 1.0))) {
{
const Value t141780 = listOf(f10505(i_66127, 3.0, n3_66120, w_66121, s2_66117)); Value q2_66128 = element(t141780, 0.0); Value y_66129 = element(t141780, 1.0); double g_66130 = (0.93 / n3_66120);
(void)({ const Value t141781 = l_66118; ({ const Value t141782[] = {listed({Value(((-num(q2_66128)) * 0.9)), add(y_66129, Value(0.012))}), listed({Value((-num(q2_66128))), Value((num(y_66129) - 0.006))}), listed({Value(((-num(q2_66128)) * 0.62)), add(y_66129, Value((g_66130 * 0.34)))}), listed({Value(((-num(q2_66128)) * 0.44)), add(y_66129, Value((g_66130 * 0.62)))})}; invoke(t141781, NM(2), SITE(96651), t141782, uint32_t(4)); }); });
if (truthy(i_66127)) {
(void)({ const Value t141783 = get(l_66118, NM(273), SITE(96652)); ({ const Value t141784[] = {listed({listed({Value(((-num(q2_66128)) * 0.98)), add(y_66129, Value(0.002))}), listed({Value(((-num(q2_66128)) * 0.6)), add(y_66129, Value((g_66130 * 0.36)))}), listed({Value(((-num(q2_66128)) * 0.12)), add(y_66129, Value((g_66130 * 0.5)))}), listed({Value(((-num(q2_66128)) * 0.3)), add(y_66129, Value((g_66130 * 0.16)))})})}; invoke(t141783, NM(2), SITE(96653), t141784, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141785 = l_66118; ({ const Value t141786[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141785, NM(2), SITE(96654), t141786, uint32_t(1)); }); });
{ double i_66131 = (n3_66120 - 1.0);
for (; (i_66131 >= 0.0); (i_66131 = (i_66131 - 1.0))) {
{
const Value t141788 = listOf(f10505(i_66131, 4.0, n3_66120, w_66121, s2_66117)); Value q2_66132 = element(t141788, 0.0); Value y_66133 = element(t141788, 1.0); double g_66134 = (0.93 / n3_66120);
(void)({ const Value t141789 = l_66118; ({ const Value t141790[] = {listed({Value((num(q2_66132) * 0.44)), add(y_66133, Value((g_66134 * 0.62)))}), listed({Value((num(q2_66132) * 0.62)), add(y_66133, Value((g_66134 * 0.34)))}), listed({q2_66132, Value((num(y_66133) - 0.006))}), listed({Value((num(q2_66132) * 0.9)), add(y_66133, Value(0.012))})}; invoke(t141789, NM(2), SITE(96655), t141790, uint32_t(4)); }); });
if (truthy(i_66131)) {
(void)({ const Value t141791 = get(l_66118, NM(273), SITE(96656)); ({ const Value t141792[] = {listed({listed({Value((num(q2_66132) * 0.98)), add(y_66133, Value(0.002))}), listed({Value((num(q2_66132) * 0.6)), add(y_66133, Value((g_66134 * 0.36)))}), listed({Value((num(q2_66132) * 0.06)), add(y_66133, Value((g_66134 * 0.5)))}), listed({Value((num(q2_66132) * 0.34)), add(y_66133, Value((g_66134 * 0.16)))})})}; invoke(t141791, NM(2), SITE(96657), t141792, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141793 = l_66118; ({ const Value t141794[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t141793, NM(2), SITE(96658), t141794, uint32_t(2)); }); });
(void)({ const Value t141795 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_66118, NM(230), t141795, SITE(96659)); t141795; });
(void)({ R5_66119; undefined; });
return l_66118;
}
// room2 63793
Value w10621(const Call& c) { (void)c;     Value K_66914 = c[0]; Value X_66915 = c[1]; Value wide4_66916 = c[2]; 
return ({ const Value t143758 = get(K_66914, NM(218), SITE(97814)); ({ const Value t143759[] = {Value(function(w10622, "", 1, {X_66915, wide4_66916}, 2))}; invoke(t143758, NM(56), SITE(97815), t143759, uint32_t(1)); }); });
}
// sign2 64405
Value w10705(const Call& c) { (void)c;     Value K_67298 = c[0]; Value P15_67299 = c[1]; Value t_67300 = c[2]; Value w_67301 = c[3]; Value b_67302 = c[4]; Value t144640 = c[5]; if (t144640.undef()) t144640 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_67303 = t144640; 
const Value t144641 = K_67298; needObject(t144641); Value c2_67304 = get(t144641, NM(160), SITE(98331));
(void)({ const Value t144644 = ({ const Value t144642 = K_67298; ({ const Value t144643[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_67299, NM(265), SITE(98332))))))), Value(700.0)}; invoke(t144642, NM(312), SITE(98333), t144643, uint32_t(2)); }); }); set(c2_67304, NM(26), t144644, SITE(98334)); t144644; });
Value W9_67305 = add(get(({ const Value t144645 = c2_67304; ({ const Value t144646[] = {t_67300}; invoke(t144645, NM(28), SITE(98335), t144646, uint32_t(1)); }); }), NM(29), SITE(98336)), Value(6.0));
if (less(W9_67305, Value((num(w_67301) * num(get(P15_67299, NM(265), SITE(98337))))), 1)) {
return undefined;
}
(void)({ const Value t144647 = P15_67299; ({ const Value t144648[] = {Value(({ double t144649 = (num(w_67301) / 2.0); (t144649 - ((num(W9_67305) / num(get(P15_67299, NM(265), SITE(98338)))) / 2.0)); })), b_67302, Value((num(W9_67305) / num(get(P15_67299, NM(265), SITE(98339))))), Value(Jmax(0.95, (9.0 / num(get(P15_67299, NM(265), SITE(98340)))))), q2_67303, Value(false)}; invoke(t144647, NM(113), SITE(98341), t144648, uint32_t(6)); }); });
(void)({ const Value t144653 = ({ const Value t144650 = K_67298; ({ const Value t144651[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t144652 = (0.55 + (0.4 * num(get(get(K_67298, NM(192), SITE(98342)), NM(293), SITE(98343))))); (t144652 + (0.3 * num(get(get(K_67298, NM(192), SITE(98344)), NM(224), SITE(98345))))); }))}; invoke(t144650, NM(263), SITE(98346), t144651, uint32_t(2)); }); }); set(c2_67304, NM(27), t144653, SITE(98347)); t144653; });
(void)({ const Value t144654 = TX(11); set(c2_67304, NM(31), t144654, SITE(98348)); t144654; });
(void)({ const Value t144655 = c2_67304; ({ const Value t144656[] = {t_67300, ({ const Value t144657 = P15_67299; ({ const Value t144658[] = {Value((num(w_67301) / 2.0))}; invoke(t144657, NM(114), SITE(98349), t144658, uint32_t(1)); }); }), ({ const Value t144659 = P15_67299; ({ const Value t144660[] = {add(b_67302, Value(0.16))}; invoke(t144659, NM(271), SITE(98350), t144660, uint32_t(1)); }); })}; invoke(t144655, NM(33), SITE(98351), t144656, uint32_t(3)); }); });
(void)({ const Value t144661 = TX(13); set(c2_67304, NM(31), t144661, SITE(98352)); t144661; });
return undefined;
}
// function 64551
Value w10728(const Call& c) { (void)c;   const double y_67372 = num(c.fn->held_()[0]); const Value k_67373 = c.fn->held_()[1];  Value q2_67376 = c[0]; Value e_67377 = c[1]; 
return Value((less(Value(y_67372), element(q2_67376, 0.0), 3) && less(Value(y_67372), element(element(k_67373, add(e_67377, Value(1.0))), 0.0), 2)));
}
// icerink 65215
Value w10791(const Call& c) { Globals& G = *now_; (void)c;     Value K_67654 = c[0]; Value q2_67655 = c[1]; Value T5_67656 = c[2]; 
if (!truthy(({ const Value t145325[] = {K_67654}; call(G.snowy3_2131, undefined, t145325, uint32_t(1)); }))) {
return undefined;
}
Value P15_67657 = f139(K_67654, T5_67656, undefined); const Value t145326 = K_67654; needObject(t145326); Value c2_67658 = get(t145326, NM(160), SITE(98788)); Value css12_67659 = get(t145326, NM(263), SITE(98789));
(void)({ const Value t145327 = P15_67657; ({ const Value t145328[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t145329[] = {({ const Value t145330 = K_67654; ({ const Value t145331[] = {get(get(K_67654, NM(192), SITE(98790)), NM(303), SITE(98791)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_67654, NM(192), SITE(98792)), NM(293), SITE(98793))))))}; invoke(t145330, NM(264), SITE(98794), t145331, uint32_t(3)); }); })}; call(css12_67659, undefined, t145329, uint32_t(1)); })}; invoke(t145327, NM(113), SITE(98795), t145328, uint32_t(5)); }); });
(void)({ const Value t145332 = P15_67657; ({ const Value t145333[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t145332, NM(276), SITE(98796), t145333, uint32_t(3)); }); });
{ double e_67660 = 0.0;
for (; (e_67660 < 6.0); (e_67660 = (e_67660 + 1.0))) {
{
Value g_67661 = ({ const Value t145335[] = {K_67654, Value(9.4), add(Value(2.2), ({ const Value t145336 = T5_67656; ({ const Value t145337[] = {Value(e_67660)}; invoke(t145336, NM(158), SITE(98797), t145337, uint32_t(1)); }); })), Value((num(({ const Value t145338 = T5_67656; ({ const Value t145339[] = {Value((e_67660 + 9.0))}; invoke(t145338, NM(158), SITE(98798), t145339, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145335, uint32_t(4)); });
(void)({ const Value t145340 = K_67654; ({ const Value t145341[] = {({ Value t145342 = get(q2_67655, NM(78), SITE(98799)); add(t145342, get(g_67661, NM(7), SITE(98800))); }), get(q2_67655, NM(139), SITE(98801)), ({ Obj* t145343 = object(6); copyInto(t145343, ({ const Value t145344 = K_67654; ({ const Value t145345[] = {({ Value t145346 = get(q2_67655, NM(141), SITE(98802)); add(t145346, Value(e_67660)); })}; invoke(t145344, NM(379), SITE(98803), t145345, uint32_t(1)); }); })); t145343->put(NM(142), Value((std::sin(({ double t145347 = (num(get(K_67654, NM(154), SITE(98804))) * 2.0); (t145347 + e_67660); })) * 0.8))); t145343->put(NM(145), get(g_67661, NM(145), SITE(98805))); t145343->put(NM(104), Value(3.0)); t145343->put(NM(105), ({ Value t145348 = listed({TX(6706), TX(7517), TX(6746)}); element(t145348, Jmod(e_67660, 3.0)); })); t145343->put(NM(164), Value(((Jmod(e_67660, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t145343}; })}; invoke(t145340, NM(157), SITE(98806), t145341, uint32_t(3)); }); });
}
} }
{ double e_67662 = 0.0;
for (; (e_67662 <= 22.0); (e_67662 = (e_67662 + 1.0))) {
(void)({ const Value t145350 = P15_67657; ({ const Value t145351[] = {Value(((-11.0) + e_67662)), Value((3.6 - (0.4 * Jpow(std::sin((((e_67662 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_67662, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t145350, NM(287), SITE(98807), t145351, uint32_t(6)); }); });
} }
(void)({ c2_67658; undefined; });
return undefined;
}
// species 65399
Value w10809(const Call& c) { (void)c;     Value r_67728 = c[0]; 
return (less(r_67728, Value(0.4), 0) ? listed({TX(119), Value(10.0), Value(20.0)}) : (less(r_67728, Value(0.85), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : listed({TX(97), Value(1.2), Value(2.4)})));
}
// city 66526
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_68123 = c[0]; Value i_68124 = c[1]; Value T5_68125 = c[2]; 
const Value t146416 = K_68123; needObject(t146416); Value c2_68126 = get(t146416, NM(160), SITE(99395)); Value css12_68127 = get(t146416, NM(263), SITE(99396)); Value mixc17_68128 = get(t146416, NM(264), SITE(99397)); Value L3_68129 = get(t146416, NM(192), SITE(99398)); Value time_68130 = get(t146416, NM(154), SITE(99399)); const Value t146417 = T5_68125; needObject(t146417); Value r_68131 = get(t146417, NM(158), SITE(99400)); double m3_68132 = Jmax((num(get(T5_68125, NM(265), SITE(99401))) * 1.1), 0.085); double y_68133 = (({ Value t146418 = get(T5_68125, NM(8), SITE(99402)); Jmin(num(t146418), num(add(get(K_68123, NM(776), SITE(99403)), Value(1.0)))); }) + 1.0); Value P15_68134 = ({ const Value t146419[] = {K_68123, get(T5_68125, NM(114), SITE(99404)), Value(y_68133), Value(m3_68132), get(T5_68125, NM(49), SITE(99405))}; call(G.pen4_2165, undefined, t146419, uint32_t(5)); }); Value n3_68135 = get(L3_68129, NM(352), SITE(99406)); Value hz_68136 = get(T5_68125, NM(393), SITE(99407));
if (less(n3_68135, Value(0.05), 1)) {
{
double R5_68139 = (1500.0 * m3_68132); Value g_68140 = ({ const Value t146420 = c2_68126; ({ const Value t146421[] = {get(T5_68125, NM(114), SITE(99408)), Value(y_68133), Value(0.0), get(T5_68125, NM(114), SITE(99409)), Value(y_68133), Value(R5_68139)}; invoke(t146420, NM(44), SITE(99410), t146421, uint32_t(6)); }); });
(void)({ const Value t146422 = g_68140; ({ const Value t146423[] = {Value(0.0), ({ const Value t146424[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_68135)))}; call(css12_68127, undefined, t146424, uint32_t(2)); })}; invoke(t146422, NM(45), SITE(99411), t146423, uint32_t(2)); }); });
(void)({ const Value t146425 = g_68140; ({ const Value t146426[] = {Value(0.35), ({ const Value t146427[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_68135)))}; call(css12_68127, undefined, t146427, uint32_t(2)); })}; invoke(t146425, NM(45), SITE(99412), t146426, uint32_t(2)); }); });
(void)({ const Value t146428 = g_68140; ({ const Value t146429[] = {Value(1.0), ({ const Value t146430[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_68127, undefined, t146430, uint32_t(2)); })}; invoke(t146428, NM(45), SITE(99413), t146429, uint32_t(2)); }); });
(void)({ const Value t146431 = c2_68126; invoke(t146431, NM(35), SITE(99414), nullptr, uint32_t(0)); });
(void)({ const Value t146432 = c2_68126; ({ const Value t146433[] = {Value(0.0), Value(y_68133)}; invoke(t146432, NM(201), SITE(99415), t146433, uint32_t(2)); }); });
(void)({ const Value t146434 = c2_68126; ({ const Value t146435[] = {Value(1.0), Value(0.55)}; invoke(t146434, NM(176), SITE(99416), t146435, uint32_t(2)); }); });
(void)({ const Value t146436 = c2_68126; ({ const Value t146437[] = {Value(0.0), Value((-y_68133))}; invoke(t146436, NM(201), SITE(99417), t146437, uint32_t(2)); }); });
(void)({ const Value t146438 = g_68140; set(c2_68126, NM(27), t146438, SITE(99418)); t146438; });
(void)({ const Value t146439 = c2_68126; ({ const Value t146440[] = {Value((num(get(T5_68125, NM(114), SITE(99419))) - R5_68139)), Value((y_68133 - R5_68139)), Value((2.0 * R5_68139)), Value(R5_68139)}; invoke(t146439, NM(46), SITE(99420), t146440, uint32_t(4)); }); });
(void)({ const Value t146441 = c2_68126; invoke(t146441, NM(40), SITE(99421), nullptr, uint32_t(0)); });
}
}
Value body3_68137 = ({ const Value t146442[] = {({ const Value t146443[] = {({ const Value t146444[] = {({ const Value t146445 = K_68123; ({ const Value t146446[] = {get(i_68124, NM(139), SITE(99422))}; invoke(t146445, NM(313), SITE(99423), t146446, uint32_t(1)); }); }), get(L3_68129, NM(303), SITE(99424)), Value(0.3)}; call(mixc17_68128, undefined, t146444, uint32_t(3)); }), (less(get(L3_68129, NM(293), SITE(99426)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_68129, NM(79), SITE(99425))), Value(0.35)}; call(mixc17_68128, undefined, t146443, uint32_t(3)); })}; call(css12_68127, undefined, t146442, uint32_t(1)); });
(void)({ const double t146447 = 0.7; set(c2_68126, NM(183), Value(t146447), SITE(99427)); t146447; });
Value win3_68138 = Value(array());
{ double j_68141 = 0.0;
for (; (j_68141 < 22.0); (j_68141 = (j_68141 + 1.0))) {
{
double a2_68142 = ({ double t146450 = ((j_68141 - 11.0) * 46.0); (t146450 + (26.0 * num(({ const Value t146449[] = {Value(1.0), Value(j_68141)}; call(r_68131, undefined, t146449, uint32_t(2)); })))); }); double mid5_68143 = (1.0 - (std::fabs((j_68141 - 11.0)) / 11.0)); double h4_68144 = ({ double t146453 = (26.0 + (40.0 * num(({ const Value t146451[] = {Value(2.0), Value(j_68141)}; call(r_68131, undefined, t146451, uint32_t(2)); })))); (t146453 + ((110.0 * mid5_68143) * num(({ const Value t146452[] = {Value(3.0), Value(j_68141)}; call(r_68131, undefined, t146452, uint32_t(2)); })))); }); double w_68145 = (30.0 + (34.0 * num(({ const Value t146454[] = {Value(4.0), Value(j_68141)}; call(r_68131, undefined, t146454, uint32_t(2)); }))));
(void)({ const Value t146455 = P15_68134; ({ const Value t146456[] = {Value(a2_68142), Value((-6.0)), Value(w_68145), Value((h4_68144 + 6.0)), body3_68137, Value(false)}; invoke(t146455, NM(113), SITE(99428), t146456, uint32_t(6)); }); });
double k_68146 = Jmax(2.0, double(i32((h4_68144 / 16.0)) | i32(0.0)));
{ double e_68147 = 0.0;
for (; (e_68147 < k_68146); (e_68147 = (e_68147 + 1.0))) {
{ double q2_68148 = 0.0;
for (; (q2_68148 < 3.0); (q2_68148 = (q2_68148 + 1.0))) {
if (less(({ const Value t146459[] = {Value(({ double t146460 = (30.0 + (e_68147 * 3.0)); (t146460 + q2_68148); })), Value(j_68141)}; call(r_68131, undefined, t146459, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t146461 = win3_68138; ({ const Value t146462[] = {listed({Value((a2_68142 + ((w_68145 * (q2_68148 + 0.5)) / 3.0))), Value(((h4_68144 * (e_68147 + 0.7)) / k_68146)), ({ const Value t146463[] = {Value(5.0), Value(j_68141)}; call(r_68131, undefined, t146463, uint32_t(2)); })})}; invoke(t146461, NM(2), SITE(99429), t146462, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_68135, Value(0.2), 1) && less(({ const Value t146464[] = {Value(6.0), Value(j_68141)}; call(r_68131, undefined, t146464, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t146469 = ({ const Value t146465[] = {({ Value t146468 = G.NEON2_2162; element(t146468, ({ Value t146467 = G.COLS2_2195; element(t146467, double(i32((num(({ const Value t146466[] = {Value(7.0), Value(j_68141)}; call(r_68131, undefined, t146466, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_68135)))}; call(css12_68127, undefined, t146465, uint32_t(2)); }); set(c2_68126, NM(27), t146469, SITE(99430)); t146469; });
(void)({ const Value t146470 = c2_68126; ({ const Value t146471[] = {({ const Value t146472 = P15_68134; ({ const Value t146473[] = {Value(a2_68142)}; invoke(t146472, NM(114), SITE(99431), t146473, uint32_t(1)); }); }), Value((num(({ const Value t146474 = P15_68134; ({ const Value t146475[] = {Value(h4_68144)}; invoke(t146474, NM(271), SITE(99432), t146475, uint32_t(1)); }); })) - 0.6)), Value((w_68145 * m3_68132)), Value(1.3)}; invoke(t146470, NM(46), SITE(99433), t146471, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t146476 = P15_68134; ({ const Value t146477[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_68137, Value(false)}; invoke(t146476, NM(275), SITE(99434), t146477, uint32_t(3)); }); });
(void)({ const Value t146478 = P15_68134; ({ const Value t146479[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t146478, NM(276), SITE(99435), t146479, uint32_t(1)); }); });
(void)({ const Value t146480 = T5_68125; ({ const Value t146481[] = {Value(94.0), Value(302.0)}; invoke(t146480, NM(24), SITE(99436), t146481, uint32_t(2)); }); });
if (less(n3_68135, Value(0.1), 1)) {
{
(void)({ const Value t146483 = ({ const Value t146482[] = {G.WARM11_2159, Value((0.8 * num(n3_68135)))}; call(css12_68127, undefined, t146482, uint32_t(2)); }); set(c2_68126, NM(27), t146483, SITE(99437)); t146483; });
for (Walk t146484(win3_68138); t146484.next();) { const Value t146485 = listOf(t146484.now()); Value a2_68149 = element(t146485, 0.0); Value b_68150 = element(t146485, 1.0); Value q2_68151 = element(t146485, 2.0);
(void)({ const Value t146486 = c2_68126; ({ const Value t146487[] = {({ const Value t146488 = P15_68134; ({ const Value t146489[] = {a2_68149}; invoke(t146488, NM(114), SITE(99438), t146489, uint32_t(1)); }); }), ({ const Value t146490 = P15_68134; ({ const Value t146491[] = {b_68150}; invoke(t146490, NM(271), SITE(99439), t146491, uint32_t(1)); }); }), Value((less(q2_68151, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t146486, NM(46), SITE(99440), t146487, uint32_t(4)); }); });
}
(void)({ const Value t146493 = ({ const Value t146492[] = {G.WHITE10_2158, Value((0.9 * num(n3_68135)))}; call(css12_68127, undefined, t146492, uint32_t(2)); }); set(c2_68126, NM(27), t146493, SITE(99441)); t146493; });
(void)({ const Value t146494 = c2_68126; ({ const Value t146495[] = {({ const Value t146496 = P15_68134; ({ const Value t146497[] = {Value(84.0)}; invoke(t146496, NM(114), SITE(99442), t146497, uint32_t(1)); }); }), ({ const Value t146498 = P15_68134; ({ const Value t146499[] = {Value(246.0)}; invoke(t146498, NM(271), SITE(99443), t146499, uint32_t(1)); }); }), Value((20.0 * m3_68132)), Value(1.4)}; invoke(t146494, NM(46), SITE(99444), t146495, uint32_t(4)); }); });
}
}
(void)({ const Value t146500 = c2_68126; invoke(t146500, NM(180), SITE(99445), nullptr, uint32_t(0)); });
(void)({ const Value t146501 = c2_68126; ({ const Value t146502[] = {({ const Value t146503 = P15_68134; ({ const Value t146504[] = {Value((-330.0))}; invoke(t146503, NM(114), SITE(99446), t146504, uint32_t(1)); }); }), ({ const Value t146505 = P15_68134; ({ const Value t146506[] = {Value(70.0)}; invoke(t146505, NM(271), SITE(99447), t146506, uint32_t(1)); }); }), Value((66.0 * m3_68132)), Value(0.0), Value(G.TAU35_2157)}; invoke(t146501, NM(196), SITE(99448), t146502, uint32_t(5)); }); });
(void)({ const Value t146510 = (less(n3_68135, Value(0.2), 1) ? ({ const Value t146507[] = {({ Value t146509 = G.NEON2_2162; element(t146509, ({ Value t146508 = G.COLS2_2195; element(t146508, Jmod(std::floor((num(time_68130) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_68135)))}; call(css12_68127, undefined, t146507, uint32_t(2)); }) : get(T5_68125, NM(49), SITE(99449))); set(c2_68126, NM(179), t146510, SITE(99450)); t146510; });
(void)({ const double t146511 = 1.0; set(c2_68126, NM(183), Value(t146511), SITE(99451)); t146511; });
(void)({ const Value t146512 = c2_68126; invoke(t146512, NM(184), SITE(99452), nullptr, uint32_t(0)); });
{ double e_68152 = 0.0;
for (; (e_68152 < 6.0); (e_68152 = (e_68152 + 1.0))) {
{
double t_68153 = ({ double t146515 = (num(time_68130) * 0.02); (t146515 + (({ double t146514 = e_68152; (t146514 * G.TAU35_2157); }) / 12.0)); });
(void)({ const Value t146516 = c2_68126; ({ const Value t146517[] = {Value((num(({ const Value t146518 = P15_68134; ({ const Value t146519[] = {Value((-330.0))}; invoke(t146518, NM(114), SITE(99453), t146519, uint32_t(1)); }); })) - ((std::cos(t_68153) * 66.0) * m3_68132))), Value((num(({ const Value t146520 = P15_68134; ({ const Value t146521[] = {Value(70.0)}; invoke(t146520, NM(271), SITE(99454), t146521, uint32_t(1)); }); })) - ((std::sin(t_68153) * 66.0) * m3_68132)))}; invoke(t146516, NM(187), SITE(99455), t146517, uint32_t(2)); }); });
(void)({ const Value t146522 = c2_68126; ({ const Value t146523[] = {add(({ const Value t146524 = P15_68134; ({ const Value t146525[] = {Value((-330.0))}; invoke(t146524, NM(114), SITE(99456), t146525, uint32_t(1)); }); }), Value(((std::cos(t_68153) * 66.0) * m3_68132))), add(({ const Value t146526 = P15_68134; ({ const Value t146527[] = {Value(70.0)}; invoke(t146526, NM(271), SITE(99457), t146527, uint32_t(1)); }); }), Value(((std::sin(t_68153) * 66.0) * m3_68132)))}; invoke(t146522, NM(186), SITE(99458), t146523, uint32_t(2)); }); });
}
} }
(void)({ const Value t146528 = c2_68126; invoke(t146528, NM(35), SITE(99459), nullptr, uint32_t(0)); });
(void)({ const double t146529 = 0.4; set(c2_68126, NM(30), Value(t146529), SITE(99460)); t146529; });
(void)({ const Value t146530 = c2_68126; invoke(t146530, NM(184), SITE(99461), nullptr, uint32_t(0)); });
(void)({ const Value t146531 = c2_68126; invoke(t146531, NM(40), SITE(99462), nullptr, uint32_t(0)); });
(void)({ const Value t146532 = P15_68134; ({ const Value t146533[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t146532, NM(276), SITE(99463), t146533, uint32_t(1)); }); });
if (less(n3_68135, Value(0.4), 1)) {
for (Walk t146534(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t146534.next();) { const Value t146535 = listOf(t146534.now()); Value a2_68154 = element(t146535, 0.0); Value sp_68155 = element(t146535, 1.0);
{
double t_68156 = (std::sin((num(time_68130) * num(sp_68155))) * 0.5); double L1_68157 = (900.0 * m3_68132); Value x_68158 = ({ const Value t146536 = P15_68134; ({ const Value t146537[] = {a2_68154}; invoke(t146536, NM(114), SITE(99464), t146537, uint32_t(1)); }); }); Value y02_68159 = ({ const Value t146538 = P15_68134; ({ const Value t146539[] = {Value(60.0)}; invoke(t146538, NM(271), SITE(99465), t146539, uint32_t(1)); }); }); Value g_68160 = ({ const Value t146540 = c2_68126; ({ const Value t146541[] = {x_68158, y02_68159, add(x_68158, Value((std::sin(t_68156) * L1_68157))), Value((num(y02_68159) - (std::cos(t_68156) * L1_68157)))}; invoke(t146540, NM(295), SITE(99466), t146541, uint32_t(4)); }); });
(void)({ const Value t146542 = g_68160; ({ const Value t146543[] = {Value(0.0), ({ const Value t146544[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_68135)))}; call(css12_68127, undefined, t146544, uint32_t(2)); })}; invoke(t146542, NM(45), SITE(99467), t146543, uint32_t(2)); }); });
(void)({ const Value t146545 = g_68160; ({ const Value t146546[] = {Value(1.0), ({ const Value t146547[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_68127, undefined, t146547, uint32_t(2)); })}; invoke(t146545, NM(45), SITE(99468), t146546, uint32_t(2)); }); });
(void)({ const Value t146548 = g_68160; set(c2_68126, NM(27), t146548, SITE(99469)); t146548; });
(void)({ const Value t146549 = c2_68126; invoke(t146549, NM(180), SITE(99470), nullptr, uint32_t(0)); });
(void)({ const Value t146550 = c2_68126; ({ const Value t146551[] = {x_68158, y02_68159}; invoke(t146550, NM(187), SITE(99471), t146551, uint32_t(2)); }); });
(void)({ const Value t146552 = c2_68126; ({ const Value t146553[] = {add(x_68158, Value((std::sin((t_68156 - 0.03)) * L1_68157))), Value((num(y02_68159) - (std::cos((t_68156 - 0.03)) * L1_68157)))}; invoke(t146552, NM(186), SITE(99472), t146553, uint32_t(2)); }); });
(void)({ const Value t146554 = c2_68126; ({ const Value t146555[] = {add(x_68158, Value((std::sin((t_68156 + 0.03)) * L1_68157))), Value((num(y02_68159) - (std::cos((t_68156 + 0.03)) * L1_68157)))}; invoke(t146554, NM(186), SITE(99473), t146555, uint32_t(2)); }); });
(void)({ const Value t146556 = c2_68126; invoke(t146556, NM(182), SITE(99474), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// truckstop 66864
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value K_68316 = c[0]; Value i_68317 = c[1]; Value T5_68318 = c[2]; 
const Value t147229 = T5_68318; needObject(t147229); Value r_68319 = get(t147229, NM(158), SITE(99892)); Value P15_68320 = ({ const Value t147230[] = {K_68316, get(T5_68318, NM(114), SITE(99893)), add(get(T5_68318, NM(8), SITE(99894)), Value(1.0)), get(T5_68318, NM(265), SITE(99895)), get(T5_68318, NM(49), SITE(99896))}; call(G.pen4_2165, undefined, t147230, uint32_t(5)); });
(void)({ const double t147231 = 0.9; set(get(K_68316, NM(160), SITE(99897)), NM(183), Value(t147231), SITE(99898)); t147231; });
(void)({ const Value t147232 = P15_68320; ({ const Value t147233[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t147234 = T5_68318; ({ const Value t147235[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147234, NM(270), SITE(99899), t147235, uint32_t(1)); }); })}; invoke(t147232, NM(113), SITE(99900), t147233, uint32_t(5)); }); });
(void)({ const Value t147236 = P15_68320; ({ const Value t147237[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t147238 = T5_68318; ({ const Value t147239[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t147238, NM(270), SITE(99901), t147239, uint32_t(1)); }); })}; invoke(t147236, NM(113), SITE(99902), t147237, uint32_t(5)); }); });
{ double e_68321 = 0.0;
for (; (e_68321 < 6.0); (e_68321 = (e_68321 + 1.0))) {
(void)({ const Value t147241 = P15_68320; ({ const Value t147242[] = {Value(((-38.6) + (e_68321 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t147243[] = {K_68316, Value(0.15)}; call(G.pane2_2164, undefined, t147243, uint32_t(2)); })}; invoke(t147241, NM(113), SITE(99903), t147242, uint32_t(5)); }); });
} }
(void)({ const Value t147244 = P15_68320; ({ const Value t147245[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t147246 = T5_68318; ({ const Value t147247[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t147246, NM(270), SITE(99904), t147247, uint32_t(1)); }); })}; invoke(t147244, NM(113), SITE(99905), t147245, uint32_t(5)); }); });
(void)({ const Value t147248 = P15_68320; ({ const Value t147249[] = {({ const Value t147250 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t147251[] = {Value(function(w10923, "", 1, {}, 2))}; invoke(t147250, NM(16), SITE(99906), t147251, uint32_t(1)); }); }), get(T5_68318, NM(49), SITE(99907)), Value(1.2)}; invoke(t147248, NM(276), SITE(99908), t147249, uint32_t(3)); }); });
if (less(get(get(K_68316, NM(192), SITE(99909)), NM(224), SITE(99910)), Value(0.01), 1)) {
{
(void)({ Value t147255 = get(K_68316, NM(160), SITE(99914)); ({ const Value t147254 = ({ const Value t147252 = K_68316; ({ const Value t147253[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_68316, NM(192), SITE(99911)), NM(224), SITE(99912)))))}; invoke(t147252, NM(263), SITE(99913), t147253, uint32_t(2)); }); }); set(t147255, NM(27), t147254, SITE(99915)); t147254; }); });
{ double e_68323 = (-8.0);
for (; (e_68323 < 15.0); (void)(e_68323 = (e_68323 + 4.0))) {
(void)({ const Value t147257 = get(K_68316, NM(160), SITE(99916)); ({ const Value t147258[] = {({ const Value t147259 = P15_68320; ({ const Value t147260[] = {Value(e_68323)}; invoke(t147259, NM(114), SITE(99917), t147260, uint32_t(1)); }); }), ({ const Value t147261 = P15_68320; ({ const Value t147262[] = {Value(5.9)}; invoke(t147261, NM(271), SITE(99918), t147262, uint32_t(1)); }); }), Value((1.6 * num(get(T5_68318, NM(265), SITE(99919))))), Value(1.3)}; invoke(t147257, NM(46), SITE(99920), t147258, uint32_t(4)); }); });
} }
(void)({ const Value t147263[] = {K_68316, ({ const Value t147264 = P15_68320; ({ const Value t147265[] = {Value(3.0)}; invoke(t147264, NM(114), SITE(99921), t147265, uint32_t(1)); }); }), ({ const Value t147266 = P15_68320; ({ const Value t147267[] = {Value(3.0)}; invoke(t147266, NM(271), SITE(99922), t147267, uint32_t(1)); }); }), Value((16.0 * num(get(T5_68318, NM(265), SITE(99923))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_68316, NM(192), SITE(99924)), NM(224), SITE(99925)))))}; call(G.glow2_2166, undefined, t147263, uint32_t(6)); });
}
}
(void)({ const Value t147268 = P15_68320; ({ const Value t147269[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T5_68318, NM(49), SITE(99926)), Value(1.1)}; invoke(t147268, NM(276), SITE(99927), t147269, uint32_t(3)); }); });
(void)({ const Value t147270 = P15_68320; ({ const Value t147271[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t147272 = T5_68318; ({ const Value t147273[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t147272, NM(270), SITE(99928), t147273, uint32_t(1)); }); })}; invoke(t147270, NM(113), SITE(99929), t147271, uint32_t(5)); }); });
(void)({ const Value t147274[] = {K_68316, P15_68320, TX(7580), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2162, NM(358), SITE(99930))}; call(G.neonText_2168, undefined, t147274, uint32_t(7)); });
(void)({ const Value t147275[] = {K_68316, P15_68320, TX(7581), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2162, NM(1042), SITE(99931))}; call(G.neonText_2168, undefined, t147275, uint32_t(7)); });
{ double e_68324 = 0.0;
for (; (e_68324 < 3.0); (e_68324 = (e_68324 + 1.0))) {
if (less(({ const Value t147277[] = {Value((10.0 + e_68324))}; call(r_68319, undefined, t147277, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t147278 = K_68316; ({ const Value t147279[] = {made(SHAPE(1687), {((e_68324 == 1.0) ? TX(7582) : TX(7583)), ({ Value t147280 = add(get(i_68317, NM(78), SITE(99932)), Value(34.0)); add(t147280, Value((e_68324 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7584), ({ Value t147282 = listed({TX(2042), TX(7585), TX(7586), TX(7587)}); element(t147282, double(i32((num(({ const Value t147281[] = {Value((20.0 + e_68324))}; call(r_68319, undefined, t147281, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_68317, NM(139), SITE(99933))) - 2.0)), Value(function(w10924, "", 1, {K_68316, i_68317}, 2))}; invoke(t147278, NM(1513), SITE(99934), t147279, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67010
Value w10946(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68435 = c.fn->held_()[0]; const Value q2_68436 = c.fn->held_()[1]; const Value T5_68437 = c.fn->held_()[2];   
return ({ const Value t147581 = G.littles3_2210; ({ const Value t147582[] = {K_68435, q2_68436, T5_68437}; invoke(t147581, NM(3071), SITE(100164), t147582, uint32_t(3)); }); });
}
// function 67301
Value w10981(const Call& c) { (void)c;   const Value k_68659 = c.fn->held_()[0];  Value q2_68664 = c[0]; 
return Value(equal(q2_68664, k_68659));
}
// function 67548
Value w11006(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_68755 = c.fn->held_()[0]; const Value r_68754 = c.fn->held_()[1];  Value X_68756 = c[0]; Value z_68757 = c[1]; Value base10_68758 = c[2]; Value k_68759 = c[3]; Value sd_68760 = c[4]; 
if (less(z_68757, Value(60.0), 0)) {
return base10_68758;
}
Value q2_68761 = ({ const Value t148419[] = {sd_68760, k_68759, Value((num(X_68756) / ((num(z_68757) * 0.3) + 200.0)))}; call(G.noise_261, undefined, t148419, uint32_t(3)); });
return (less(z_68757, Value(3000.0), 0) ? add(base10_68758, Value(({ double t148421 = (num(rough_68755) * num(q2_68761)); (t148421 * num(({ const Value t148420[] = {z_68757, Value(60.0), Value(400.0)}; call(G.ease_259, undefined, t148420, uint32_t(3)); }))); }))) : (less(z_68757, Value(5000.0), 0) ? ({ Value t148424 = add(base10_68758, Value((num(rough_68755) * num(q2_68761)))); add(t148424, Value((14.0 * num(({ const Value t148422[] = {({ const Value t148423[] = {sd_68760, add(k_68759, Value(185.0)), Value((num(X_68756) / 3400.0))}; call(G.noise_261, undefined, t148423, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t148422, uint32_t(3)); }))))); }) : ({ const Value t148425[] = {X_68756, z_68757, base10_68758, k_68759, sd_68760}; call(r_68754, undefined, t148425, uint32_t(5)); })));
}
// jeffrey 67650
Value w11031(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148537[] = {Value(6.0), G.jeffrey_2237}; call(G.set5_2232, undefined, t148537, uint32_t(2)); });
}
// function 68744
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value e_69050 = c[0]; 
return ({ const Value t148838 = ({ const Value t148837[] = {e_69050}; call(G.warm8_2279, undefined, t148837, uint32_t(1)); }); !truthy(t148838) ? t148838 : Value(less(get(get(e_69050, NM(151), SITE(100958)), NM(135), SITE(100959)), Value(19.0), 1)); });
}
// digteam 71882
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value K_70756 = c[0]; Value q2_70757 = c[1]; Value T5_70758 = c[2]; 
Value P15_70759 = f139(K_70756, T5_70758, undefined);
(void)({ const Value t153147 = P15_70759; ({ const Value t153148[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t153147, NM(275), SITE(103561), t153148, uint32_t(2)); }); });
(void)({ const Value t153149 = P15_70759; ({ const Value t153150[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T5_70758, NM(265), SITE(103562))))))}; invoke(t153149, NM(276), SITE(103563), t153150, uint32_t(3)); }); });
(void)({ const Value t153151 = P15_70759; ({ const Value t153152[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t153151, NM(278), SITE(103564), t153152, uint32_t(5)); }); });
(void)({ const Value t153153[] = {P15_70759, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2350, undefined, t153153, uint32_t(5)); });
(void)({ const Value t153154[] = {K_70756, q2_70757, Value((-2.4)), made(SHAPE(1349), {TX(951), Value(1.0), Value(2.0), TX(6744)})}; call(G.one4_2343, undefined, t153154, uint32_t(4)); });
(void)({ const Value t153155[] = {K_70756, q2_70757, Value(2.8), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(6744)}), Value(1.0)}; call(G.one4_2343, undefined, t153155, uint32_t(5)); });
(void)({ const Value t153156[] = {K_70756, q2_70757, Value(5.4), made(SHAPE(235), {Value((-1.0)), TX(949)}), Value(2.0)}; call(G.one4_2343, undefined, t153156, uint32_t(5)); });
return undefined;
}
// over32 72908
Value w11482(const Call& c) { (void)c;     Value first3_71350 = c[0]; 
return Value(function(w11483, "", 9, {first3_71350}, 2));
}
// h4 73547
Value f11525(double n3_71540, Value s2_71536) { Globals& G = *now_; 
return ({ const Value t155001[] = {s2_71536, Value(n3_71540)}; call(G.hash_260, undefined, t155001, uint32_t(2)); });
}
// lamp4 73680
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value K_71654 = c[0]; Value t155143 = c[1]; if (t155143.undef()) t155143 = Value(0.0); Value s2_71655 = t155143; 
return ({ const Value t155144 = get(K_71654, NM(192), SITE(104670)); ({ const Value t155145[] = {({ const Value t155146[] = {s2_71655, Value(772.0)}; call(G.hash_260, undefined, t155146, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t155144, NM(132), SITE(104671), t155145, uint32_t(4)); }); });
}
// roofbags 73901
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71722 = c[0]; Value a2_71723 = c[1]; Value b_71724 = c[2]; Value y_71725 = c[3]; 
Value x_71726 = a2_71723;
{ double i_71727 = 0.0;
for (; ({ Value t155257 = x_71726; less(t155257, Value((num(b_71724) - 0.3)), 0); }); (i_71727 = (i_71727 + 1.0))) {
{
double w_71728 = (0.42 + (0.4 * num(({ const Value t155258[] = {Value(i_71727), Value(5.0)}; call(G.hash_260, undefined, t155258, uint32_t(2)); })))); double h4_71729 = (0.26 + (0.34 * num(({ const Value t155259[] = {Value(i_71727), Value(6.0)}; call(G.hash_260, undefined, t155259, uint32_t(2)); }))));
(void)({ const Value t155260 = c2_71722; ({ const Value t155261[] = {x_71726, add(y_71725, Value(0.05)), Value(Jmin(w_71728, (num(b_71724) - num(x_71726)))), Value(h4_71729)}; invoke(t155260, NM(245), SITE(104724), t155261, uint32_t(4)); }); });
if (less(({ const Value t155262[] = {Value(i_71727), Value(7.0)}; call(G.hash_260, undefined, t155262, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t155263 = c2_71722; ({ const Value t155264[] = {add(x_71726, Value(0.06)), add(add(y_71725, Value(0.05)), Value(h4_71729)), Value((w_71728 * 0.6)), Value(0.2)}; invoke(t155263, NM(245), SITE(104725), t155264, uint32_t(4)); }); });
}
(void)(x_71726 = add(x_71726, Value((w_71728 + 0.03))));
}
} }
(void)({ const Value t155265 = c2_71722; ({ const Value t155266[] = {a2_71723, add(y_71725, Value(0.05))}; invoke(t155265, NM(187), SITE(104726), t155266, uint32_t(2)); }); });
(void)({ const Value t155267 = c2_71722; ({ const Value t155268[] = {b_71724, add(y_71725, Value(0.05))}; invoke(t155267, NM(186), SITE(104727), t155268, uint32_t(2)); }); });
return Value(true);
}
// baboons 74041
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value K_71842 = c[0]; Value q2_71843 = c[1]; Value T5_71844 = c[2]; 
Value n3_71845 = ({ const Value t155393[] = {T5_71844, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2437, undefined, t155393, uint32_t(4)); }); Value P15_71846 = ({ const Value t155394[] = {K_71842, q2_71843, T5_71844}; call(G.straight2_2436, undefined, t155394, uint32_t(3)); });
if (less(({ const Value t155395 = T5_71844; ({ const Value t155396[] = {Value(6.0)}; invoke(t155395, NM(158), SITE(104807), t155396, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155397 = P15_71846; ({ const Value t155398[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t155399 = T5_71844; ({ const Value t155400[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t155399, NM(182), SITE(104808), t155400, uint32_t(1)); }); })}; invoke(t155397, NM(275), SITE(104809), t155398, uint32_t(2)); }); });
}
{ Box* j_71847 = box(Value(0.0));
for (bool t155401 = false;; t155401 = true) { if (t155401) { j_71847 = box(j_71847->v); (j_71847->v = Value((num(j_71847->v) + 1.0)));
 } if (!less(j_71847->v, n3_71845, 0)) break;
{
bool sit2_71849 = less(f11612(1.0, T5_71844, j_71847), Value(0.6), 0); Value X_71850 = ({ Value t155404 = ({ Value t155403 = get(q2_71843, NM(78), SITE(104810)); add(t155403, Value((({ Value t155402 = j_71847->v; (num(t155402) - (num(n3_71845) / 2.0)); }) * 1.7))); }); add(t155404, f11612(2.0, T5_71844, j_71847)); }); Value z_71851 = ({ Value t155405 = get(q2_71843, NM(139), SITE(104811)); add(t155405, Value((1.6 * (num(f11612(3.0, T5_71844, j_71847)) - 0.4)))); });
if (sit2_71849) {
(void)({ const Value t155406 = K_71842; ({ const Value t155407[] = {TX(1481), X_71850, z_71851, made(SHAPE(1787), {Value((less(f11612(4.0, T5_71844, j_71847), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f11612(5.0, T5_71844, j_71847), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t155408 = (num(get(K_71842, NM(154), SITE(104812))) * 0.8); (t155408 + (num(j_71847->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t155406, NM(1087), SITE(104813), t155407, uint32_t(4)); }); });
} else {
{
double u_71853 = Jmod(num(({ double t155409 = (num(get(K_71842, NM(154), SITE(104814))) / 24.0); add(Value(t155409), f11612(4.0, T5_71844, j_71847)); })), 2.0); double go4_71854 = (((u_71853 < 1.0) ? u_71853 : (2.0 - u_71853)) * 16.0);
(void)({ const Value t155410 = K_71842; ({ const Value t155411[] = {TX(1480), Value((num(add(X_71850, Value(go4_71854))) - 8.0)), z_71851, made(SHAPE(1788), {Value(((u_71853 < 1.0) ? 1.0 : (-1.0))), Value(go4_71854), Value((less(f11612(5.0, T5_71844, j_71847), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t155410, NM(1087), SITE(104815), t155411, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 74115
Value w11629(const Call& c) { (void)c;   const Value T5_71913 = c.fn->held_()[0];  Value o_71916 = c[0]; 
return ({ const Value t155532 = T5_71913; ({ const Value t155533[] = {o_71916}; invoke(t155532, NM(182), SITE(104893), t155533, uint32_t(1)); }); });
}
// function 75865
Value w11811(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_72895 = c.fn->held_()[0];  Value k_72897 = c[0]; Value P15_72898 = c[1]; 
return ({ const Value t158565[] = {({ const Value t158566[] = {k_72897}; call(G.onPavement_2480, undefined, t158566, uint32_t(1)); }), P15_72898}; call(paint4_72895, undefined, t158565, uint32_t(2)); });
}
// seller 76000
Value w11816(const Call& c) { (void)c;     Value S37_72914 = c[0]; Value t158623 = c[1]; if (t158623.undef()) t158623 = Value(0.0); Value x_72915 = t158623; Value t158624 = c[2]; if (t158624.undef()) t158624 = Value(0.0); Value e_72916 = t158624; 
return ({ const Value t158625 = S37_72914; ({ const Value t158626[] = {Value(function(w11817, "", 0, {S37_72914, x_72915, e_72916}, 2))}; invoke(t158625, NM(585), SITE(106942), t158626, uint32_t(1)); }); });
}
// text 76582
Value w11899(const Call& c) { (void)c;   const Value m3_73144 = c.fn->held_()[0]; const Value K_73141 = c.fn->held_()[1]; const Value c2_73147 = c.fn->held_()[2]; const Value X_73148 = c.fn->held_()[3]; const Value Y_73149 = c.fn->held_()[4]; const Value x_73142 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value t_73178 = c[0]; Value a2_73179 = c[1]; Value b_73180 = c[2]; Value h4_73181 = c[3]; Value col_73182 = c[4]; Value t159427 = c[5]; if (t159427.undef()) t159427 = TX(11); Value al_73183 = t159427; Value t159428 = c[6]; if (t159428.undef()) t159428 = Value(700.0); Value w_73184 = t159428; 
if (((num(h4_73181) * num(m3_73144)) < 3.4)) {
return undefined;
}
(void)({ const Value t159431 = ({ const Value t159429 = K_73141; ({ const Value t159430[] = {Value((num(h4_73181) * num(m3_73144))), w_73184}; invoke(t159429, NM(312), SITE(107423), t159430, uint32_t(2)); }); }); set(c2_73147, NM(26), t159431, SITE(107424)); t159431; });
(void)({ const Value t159432 = al_73183; set(c2_73147, NM(31), t159432, SITE(107425)); t159432; });
(void)({ const Value t159433 = col_73182; set(c2_73147, NM(27), t159433, SITE(107426)); t159433; });
(void)({ const Value t159434 = c2_73147; ({ const Value t159435[] = {t_73178, f11892(a2_73179, x_73142, m3_73144, dir_73146), Value(f11893(b_73180, y_73143, m3_73144))}; invoke(t159434, NM(33), SITE(107427), t159435, uint32_t(3)); }); });
(void)({ const Value t159436 = TX(13); set(c2_73147, NM(31), t159436, SITE(107428)); t159436; });
return undefined;
}
// draw4 77482
Value f11964(Value l_73489, Value c2_73486, Value P15_73481, Value a2_73482, Value h4_73483) { 
(void)({ const Value t159973 = c2_73486; invoke(t159973, NM(180), SITE(107676), nullptr, uint32_t(0)); });
for (Walk t159974(l_73489); t159974.next();) { Value g_73490 = t159974.now();
{ double i_73491 = 0.0;
for (; ({ double t159976 = i_73491; less(Value(t159976), lengthOf(g_73490, SITE(107677)), 0); }); (i_73491 = (i_73491 + 1.0))) {
(void)({ const Value t159977 = c2_73486; const Value t159978 = element(t159977, (truthy(i_73491) ? TX(116) : TX(117))); ({ const Value t159979[] = {({ const Value t159980 = P15_73481; ({ const Value t159981[] = {add(a2_73482, Value((num(element(element(g_73490, i_73491), 0.0)) * num(h4_73483))))}; invoke(t159980, NM(114), SITE(107678), t159981, uint32_t(1)); }); }), ({ const Value t159982 = P15_73481; ({ const Value t159983[] = {Value((num(element(element(g_73490, i_73491), 1.0)) * num(h4_73483)))}; invoke(t159982, NM(271), SITE(107679), t159983, uint32_t(1)); }); })}; call(t159978, t159977, t159979, uint32_t(2)); }); });
} }
}
(void)({ const Value t159984 = c2_73486; invoke(t159984, NM(182), SITE(107680), nullptr, uint32_t(0)); });
return undefined;
}
// function 80250
Value w12135(const Call& c) { (void)c;   const double u_74935 = num(c.fn->held_()[0]);  Value y_74943 = c[0]; 
double q2_74944 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_74943) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_74944) * u_74935)), Value((num(y_74943) * u_74935))}), listed({Value((q2_74944 * u_74935)), Value((num(y_74943) * u_74935))})});
}
// teakhall 80310
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value K_74977 = c[0]; Value i_74978 = c[1]; Value T5_74979 = c[2]; 
Value P15_74980 = ({ const Value t164401[] = {K_74977, T5_74979}; call(G.P0_2589, undefined, t164401, uint32_t(2)); }); const Value t164402 = T5_74979; needObject(t164402); Value r_74981 = get(t164402, NM(158), SITE(110529)); Value wood4_74982 = ({ const Value t164403 = T5_74979; ({ const Value t164404[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t164403, NM(270), SITE(110530), t164404, uint32_t(1)); }); }); Value dark5_74983 = ({ const Value t164405 = T5_74979; ({ const Value t164406[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t164405, NM(270), SITE(110531), t164406, uint32_t(1)); }); }); Value roof5_74984 = ({ const Value t164407 = T5_74979; ({ const Value t164408[] = {({ Value t164410 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t164410, double(i32((num(({ const Value t164409[] = {Value(1.0)}; call(r_74981, undefined, t164409, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t164407, NM(270), SITE(110532), t164408, uint32_t(1)); }); }); Value gold2_74985 = ({ const Value t164411 = T5_74979; ({ const Value t164412[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t164411, NM(270), SITE(110533), t164412, uint32_t(1)); }); });
(void)({ const Value t164413 = P15_74980; ({ const Value t164414[] = {({ const Value t164415 = global(NM(175), SITE(110534)); ({ const Value t164416[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w12140, "", 2, {}, 2))}; invoke(t164415, NM(131), SITE(110535), t164416, uint32_t(2)); }); }), dark5_74983, Value(Jmax(1.2, (0.4 * num(get(T5_74979, NM(265), SITE(110536))))))}; invoke(t164413, NM(276), SITE(110537), t164414, uint32_t(3)); }); });
(void)({ const Value t164417 = P15_74980; ({ const Value t164418[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_74982}; invoke(t164417, NM(113), SITE(110538), t164418, uint32_t(5)); }); });
(void)({ const Value t164419 = P15_74980; ({ const Value t164420[] = {({ Arr* t164421 = array(2); t164421->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t164421, ({ const Value t164422 = global(NM(175), SITE(110539)); ({ const Value t164423[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12141, "", 2, {}, 2))}; invoke(t164422, NM(131), SITE(110540), t164423, uint32_t(2)); }); })); Value{t164421}; }), wood4_74982, Value(1.0)}; invoke(t164419, NM(276), SITE(110541), t164420, uint32_t(3)); }); });
(void)({ const Value t164424 = P15_74980; ({ const Value t164425[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_74982}; invoke(t164424, NM(113), SITE(110542), t164425, uint32_t(5)); }); });
{ double e_74993 = 0.0;
for (; (e_74993 < 7.0); (e_74993 = (e_74993 + 1.0))) {
{
(void)({ const Value t164427 = P15_74980; ({ const Value t164428[] = {Value(((-14.4) + (e_74993 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_74993 == 3.0) ? ({ const Value t164429[] = {K_74977, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t164429, uint32_t(3)); }) : dark5_74983)}; invoke(t164427, NM(113), SITE(110543), t164428, uint32_t(5)); }); });
(void)({ const Value t164430 = P15_74980; ({ const Value t164431[] = {listed({listed({Value(((-14.8) + (e_74993 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_74993 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_74993 * 4.4))), Value(5.9)})}), gold2_74985, Value(false)}; invoke(t164430, NM(275), SITE(110544), t164431, uint32_t(3)); }); });
}
} }

(void)f12142(0.0, 19.0, 6.8, 2.6, P15_74980, roof5_74984, gold2_74985, T5_74979);
(void)({ const Value t164432 = P15_74980; ({ const Value t164433[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_74982}; invoke(t164432, NM(113), SITE(110545), t164433, uint32_t(5)); }); });
(void)f12142(0.0, 12.0, 10.6, 2.2, P15_74980, roof5_74984, gold2_74985, T5_74979);
double y_74987 = 12.8; double w_74988 = 5.0;
{ double e_75001 = 0.0;
for (; (e_75001 < 4.0); (e_75001 = (e_75001 + 1.0))) {
{
(void)({ const Value t164435 = P15_74980; ({ const Value t164436[] = {Value(((-w_74988) * 0.7)), Value(y_74987), Value((w_74988 * 1.4)), Value(1.0), wood4_74982}; invoke(t164435, NM(113), SITE(110546), t164436, uint32_t(5)); }); });
(void)({ double t164437 = w_74988; f12142(0.0, t164437, (y_74987 + 0.9), 1.6, P15_74980, roof5_74984, gold2_74985, T5_74979); });
(void)(y_74987 = (y_74987 + 2.4));
(void)(w_74988 = (w_74988 * 0.74));
}
} }
(void)({ const Value t164438 = P15_74980; ({ const Value t164439[] = {listed({listed({listed({Value(0.0), Value(y_74987)}), listed({Value(0.0), Value((y_74987 + 3.0))})})}), gold2_74985, Value(Jmax(1.2, (0.24 * num(get(T5_74979, NM(265), SITE(110547))))))}; invoke(t164438, NM(276), SITE(110548), t164439, uint32_t(3)); }); });
(void)({ const Value t164440 = P15_74980; ({ const Value t164441[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t164442 = T5_74979; ({ const Value t164443[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t164442, NM(270), SITE(110549), t164443, uint32_t(1)); }); })}; invoke(t164440, NM(275), SITE(110550), t164441, uint32_t(2)); }); });
(void)({ const Value t164444 = P15_74980; ({ const Value t164445[] = {({ const Value t164446 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t164447[] = {Value(function(w12144, "", 1, {}, 2))}; invoke(t164446, NM(16), SITE(110551), t164447, uint32_t(1)); }); }), ({ const Value t164448[] = {K_74977, Value(0.2)}; call(G.shade5_2590, undefined, t164448, uint32_t(2)); }), Value(0.8)}; invoke(t164444, NM(276), SITE(110552), t164445, uint32_t(3)); }); });
(void)({ const Value t164449 = P15_74980; ({ const Value t164450[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_74982, Value(1.2)}; invoke(t164449, NM(276), SITE(110553), t164450, uint32_t(3)); }); });
if (less(get(T5_74979, NM(265), SITE(110554)), Value(3.0), 1)) {
{ double e_75003 = 0.0;
for (; (e_75003 < 2.0); (e_75003 = (e_75003 + 1.0))) {
(void)({ const Value t164452 = K_74977; ({ const Value t164453[] = {Value(({ double t164454 = (num(get(i_74978, NM(78), SITE(110555))) - 24.0); (t164454 - (e_75003 * 1.4)); })), Value((num(get(i_74978, NM(139), SITE(110556))) - 1.0)), made(SHAPE(1851), {TX(8238), TX(8238), TX(8200), Value((truthy(e_75003) ? 1.0 : (-1.0))), Value((truthy(e_75003) ? 0.7 : 1.0))})}; invoke(t164452, NM(157), SITE(110557), t164453, uint32_t(3)); }); });
} }
}
if (less(get(get(K_74977, NM(192), SITE(110558)), NM(224), SITE(110559)), Value(0.01), 1)) {
(void)({ const Value t164455[] = {K_74977, P15_74980, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2554, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t164455, uint32_t(6)); });
}
return undefined;
}
// toddyman 80720
Value w12172(const Call& c) { Globals& G = *now_; (void)c;     Value K_75278 = c[0]; Value q2_75279 = c[1]; Value T5_75280 = c[2]; 
Value P15_75281 = ({ const Value t165268[] = {K_75278, get(T5_75280, NM(7), SITE(111044)), get(T5_75280, NM(8), SITE(111045)), get(T5_75280, NM(265), SITE(111046)), get(T5_75280, NM(269), SITE(111047))}; call(G.pen5_2513, undefined, t165268, uint32_t(5)); }); Value f3_75282 = get(T5_75280, NM(182), SITE(111048)); const Value t165269 = K_75278; needObject(t165269); Value c2_75283 = get(t165269, NM(160), SITE(111049)); double H6_75284 = 13.0; double u_75285 = (0.5 + (0.42 * std::sin(({ double t165272 = (num(get(K_75278, NM(154), SITE(111050))) * 0.07); (t165272 + (num(({ const Value t165270 = T5_75280; ({ const Value t165271[] = {Value(1.0)}; invoke(t165270, NM(158), SITE(111051), t165271, uint32_t(1)); }); })) * 6.0)); })))); double s2_75286 = (0.1 * std::sin((num(get(K_75278, NM(154), SITE(111052))) * 1.4))); double y_75287 = ((H6_75284 * 0.84) * u_75285);
(void)({ const Value t165273 = c2_75283; invoke(t165273, NM(180), SITE(111053), nullptr, uint32_t(0)); });
(void)({ const Value t165274 = K_75278; ({ const Value t165275[] = {c2_75283, element(get(get(K_75278, NM(304), SITE(111054)), NM(3107), SITE(111055)), 1.0), get(T5_75280, NM(7), SITE(111056)), get(T5_75280, NM(8), SITE(111057)), Value((H6_75284 * num(get(T5_75280, NM(265), SITE(111058)))))}; invoke(t165274, NM(307), SITE(111059), t165275, uint32_t(5)); }); });
(void)({ const Value t165277 = ({ const Value t165276[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_75282, undefined, t165276, uint32_t(1)); }); set(c2_75283, NM(27), t165277, SITE(111060)); t165277; });
(void)({ const Value t165278 = c2_75283; invoke(t165278, NM(182), SITE(111061), nullptr, uint32_t(0)); });
(void)({ const Value t165281 = ({ const Value t165279 = K_75278; ({ const Value t165280[] = {get(K_75278, NM(49), SITE(111062)), Value(0.5)}; invoke(t165279, NM(263), SITE(111063), t165280, uint32_t(2)); }); }); set(c2_75283, NM(179), t165281, SITE(111064)); t165281; });
(void)({ const Value t165282 = c2_75283; invoke(t165282, NM(184), SITE(111065), nullptr, uint32_t(0)); });
(void)({ const Value t165283 = c2_75283; invoke(t165283, NM(180), SITE(111066), nullptr, uint32_t(0)); });
(void)({ const Value t165284 = K_75278; ({ const Value t165285[] = {c2_75283, get(element(get(get(K_75278, NM(304), SITE(111067)), NM(3107), SITE(111068)), 1.0), NM(230), SITE(111069)), get(T5_75280, NM(7), SITE(111070)), get(T5_75280, NM(8), SITE(111071)), Value((H6_75284 * num(get(T5_75280, NM(265), SITE(111072)))))}; invoke(t165284, NM(307), SITE(111073), t165285, uint32_t(5)); }); });
(void)({ const Value t165287 = ({ const Value t165286[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_75282, undefined, t165286, uint32_t(1)); }); set(c2_75283, NM(27), t165287, SITE(111074)); t165287; });
(void)({ const Value t165288 = c2_75283; invoke(t165288, NM(182), SITE(111075), nullptr, uint32_t(0)); });
(void)({ const Value t165289 = P15_75281; ({ const Value t165290[] = {({ Arr* t165291 = array(2); t165291->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_75284 * 0.82))})})); spread(t165291, ({ const Value t165292 = global(NM(175), SITE(111076)); ({ const Value t165293[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w12173, "", 2, {}, 2))}; invoke(t165292, NM(131), SITE(111077), t165293, uint32_t(2)); }); })); Value{t165291}; }), ({ const Value t165294[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_75282, undefined, t165294, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T5_75280, NM(265), SITE(111078))))))}; invoke(t165289, NM(276), SITE(111079), t165290, uint32_t(3)); }); });
(void)({ const Value t165295 = P15_75281; ({ const Value t165296[] = {listed({listed({listed({Value(0.34), Value((y_75287 + 0.8))}), listed({Value(0.52), Value(((y_75287 + 0.4) + s2_75286))}), listed({Value(0.36), Value((y_75287 + s2_75286))})}), listed({listed({Value(0.34), Value((y_75287 + 0.8))}), listed({Value(0.5), Value(((y_75287 + 0.3) - s2_75286))}), listed({Value(0.34), Value(((y_75287 - 0.1) - s2_75286))})}), listed({listed({Value(0.42), Value((y_75287 + 1.3))}), listed({Value(0.3), Value(((y_75287 + 1.6) + s2_75286))})})}), ({ const Value t165297[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_75282, undefined, t165297, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_75280, NM(265), SITE(111080))))))}; invoke(t165295, NM(276), SITE(111081), t165296, uint32_t(3)); }); });
(void)({ const Value t165298 = P15_75281; ({ const Value t165299[] = {listed({listed({Value(0.3), Value((y_75287 + 0.8))}), listed({Value(0.34), Value((y_75287 + 1.4))}), listed({Value(0.6), Value((y_75287 + 1.4))}), listed({Value(0.56), Value((y_75287 + 0.8))})}), ({ const Value t165300[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_75282, undefined, t165300, uint32_t(1)); })}; invoke(t165298, NM(275), SITE(111082), t165299, uint32_t(2)); }); });
(void)({ const Value t165301 = P15_75281; ({ const Value t165302[] = {Value(0.42), Value((y_75287 + 1.58)), Value(0.12), ({ const Value t165303[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_75282, undefined, t165303, uint32_t(1)); })}; invoke(t165301, NM(262), SITE(111083), t165302, uint32_t(4)); }); });
(void)({ const Value t165304 = P15_75281; ({ const Value t165305[] = {Value(0.7), Value((y_75287 + 0.74)), Value(0.16), ({ const Value t165306[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_75282, undefined, t165306, uint32_t(1)); })}; invoke(t165304, NM(262), SITE(111084), t165305, uint32_t(4)); }); });
{ double e_75290 = 0.0;
for (; (e_75290 < 4.0); (e_75290 = (e_75290 + 1.0))) {
(void)({ const Value t165308 = P15_75281; ({ const Value t165309[] = {Value(((-1.8) + (e_75290 * 0.36))), Value(0.17), Value(0.17), ({ const Value t165310[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_75282, undefined, t165310, uint32_t(1)); })}; invoke(t165308, NM(262), SITE(111085), t165309, uint32_t(4)); }); });
} }
(void)({ const Value t165311 = K_75278; ({ const Value t165312[] = {Value((num(get(q2_75279, NM(78), SITE(111086))) - 2.8)), get(q2_75279, NM(139), SITE(111087)), ({ Obj* t165313 = object(3); copyInto(t165313, ({ const Value t165314 = K_75278; ({ const Value t165315[] = {get(q2_75279, NM(141), SITE(111088))}; invoke(t165314, NM(379), SITE(111089), t165315, uint32_t(1)); }); })); t165313->put(NM(144), TX(1197)); t165313->put(NM(145), Value(1.0)); Value{t165313}; })}; invoke(t165311, NM(157), SITE(111090), t165312, uint32_t(3)); }); });
return undefined;
}
// function 80732
Value w12173(const Call& c) { (void)c;     Value __75288 = c[0]; Value e_75289 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_75289) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_75289) * 0.58)))})});
}
// latex 80757
Value w12175(const Call& c) { Globals& G = *now_; (void)c;     Value K_75301 = c[0]; Value q2_75302 = c[1]; Value T5_75303 = c[2]; 
Value P15_75304 = ({ const Value t165362[] = {K_75301, get(T5_75303, NM(7), SITE(111119)), get(T5_75303, NM(8), SITE(111120)), get(T5_75303, NM(265), SITE(111121)), get(T5_75303, NM(269), SITE(111122))}; call(G.pen5_2513, undefined, t165362, uint32_t(5)); }); Value f3_75305 = get(T5_75303, NM(182), SITE(111123));
(void)({ const double t165363 = 0.9; set(get(K_75301, NM(160), SITE(111124)), NM(183), Value(t165363), SITE(111125)); t165363; });
(void)({ const Value t165364 = P15_75304; ({ const Value t165365[] = {({ const Value t165368 = ({ const Value t165366 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t165367[] = {Value(function(w12176, "", 1, {}, 2))}; invoke(t165366, NM(16), SITE(111126), t165367, uint32_t(1)); }); }); ({ const Value t165369[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t165368, NM(413), SITE(111127), t165369, uint32_t(1)); }); }), ({ const Value t165370[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_75305, undefined, t165370, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75303, NM(265), SITE(111128))))))}; invoke(t165364, NM(276), SITE(111129), t165365, uint32_t(3)); }); });
{ double j_75307 = 0.0;
for (; (j_75307 < 2.0); (j_75307 = (j_75307 + 1.0))) {
{ double e_75308 = 0.0;
for (; (e_75308 < 11.0); (e_75308 = (e_75308 + 1.0))) {
{
double a2_75309 = ((-3.4) + (e_75308 * 0.62)); double s2_75310 = (0.03 * std::sin(({ double t165373 = (num(get(K_75301, NM(154), SITE(111130))) * 1.4); (t165373 + e_75308); })));
(void)({ const Value t165374 = P15_75304; ({ const Value t165375[] = {listed({listed({Value(a2_75309), Value((1.88 - (j_75307 * 0.9)))}), listed({Value((a2_75309 + 0.48)), Value((1.88 - (j_75307 * 0.9)))}), listed({Value(((a2_75309 + 0.48) + s2_75310)), Value((1.12 - (j_75307 * 0.9)))}), listed({Value((a2_75309 + s2_75310)), Value((1.12 - (j_75307 * 0.9)))})}), ({ const Value t165376[] = {((double(i32(num(({ double t165378 = e_75308; add(Value(t165378), get(q2_75302, NM(141), SITE(111131))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t165377 = e_75308; (t165377 + j_75307); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_75305, undefined, t165376, uint32_t(1)); })}; invoke(t165374, NM(275), SITE(111132), t165375, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t165379 = K_75301; ({ const Value t165380[] = {add(get(q2_75302, NM(78), SITE(111133)), Value(4.7)), get(q2_75302, NM(139), SITE(111134)), ({ Obj* t165381 = object(3); copyInto(t165381, ({ const Value t165382 = K_75301; ({ const Value t165383[] = {get(q2_75302, NM(141), SITE(111135))}; invoke(t165382, NM(379), SITE(111136), t165383, uint32_t(1)); }); })); t165381->put(NM(144), TX(107)); t165381->put(NM(145), Value((-1.0))); Value{t165381}; })}; invoke(t165379, NM(157), SITE(111137), t165380, uint32_t(3)); }); });
return undefined;
}
// hotsprings 81620
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value K_75668 = c[0]; Value i_75669 = c[1]; Value T5_75670 = c[2]; 
Value P15_75671 = ({ const Value t166218[] = {K_75668, T5_75670, Value(1.0), Value(2.0)}; call(G.P02_2627, undefined, t166218, uint32_t(4)); }); const Value t166219 = K_75668; needObject(t166219); Value c2_75672 = get(t166219, NM(160), SITE(111609)); Value L3_75673 = get(t166219, NM(192), SITE(111610)); Value time_75674 = get(t166219, NM(154), SITE(111611)); const Value t166220 = T5_75670; needObject(t166220); Value r_75675 = get(t166220, NM(158), SITE(111612));
(void)({ const Value t166221 = P15_75671; ({ const Value t166222[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t166223 = T5_75670; ({ const Value t166224[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t166223, NM(270), SITE(111613), t166224, uint32_t(1)); }); })}; invoke(t166221, NM(275), SITE(111614), t166222, uint32_t(2)); }); });
{ double e_75676 = 0.0;
for (; (e_75676 < 5.0); (e_75676 = (e_75676 + 1.0))) {
(void)({ const Value t166226 = P15_75671; ({ const Value t166227[] = {listed({listed({Value(((-26.0) + (e_75676 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_75676 * 12.0))), Value(1.0), Value(((-18.0) + (e_75676 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_75676 * 12.0))), Value(0.3), Value(((-26.0) + (e_75676 * 12.0))), Value(0.5)})}), ({ const Value t166228 = K_75668; ({ const Value t166229[] = {({ const Value t166230 = K_75668; ({ const Value t166231[] = {get(L3_75673, NM(303), SITE(111615)), ({ const Value t166232 = L3_75673; ({ const Value t166233[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t166232, NM(297), SITE(111616), t166233, uint32_t(1)); }); }), Value(0.6)}; invoke(t166230, NM(264), SITE(111617), t166231, uint32_t(3)); }); })}; invoke(t166228, NM(263), SITE(111618), t166229, uint32_t(1)); }); })}; invoke(t166226, NM(513), SITE(111619), t166227, uint32_t(2)); }); });
} }
{ double j_75677 = 0.0;
for (; (j_75677 < 3.0); (j_75677 = (j_75677 + 1.0))) {
{
double x_75678 = ({ double t166236 = ((-20.0) + (j_75677 * 19.0)); (t166236 + (5.0 * num(({ const Value t166235[] = {Value(j_75677)}; call(r_75675, undefined, t166235, uint32_t(1)); })))); }); double p_75679 = (0.55 + (0.45 * std::sin(({ double t166237 = (num(time_75674) * (0.5 + (0.1 * j_75677))); (t166237 + (j_75677 * 2.0)); })))); double h4_75680 = ((2.4 + (3.4 * num(({ const Value t166238[] = {Value((j_75677 + 5.0))}; call(r_75675, undefined, t166238, uint32_t(1)); })))) * (0.5 + p_75679));
{ double e_75681 = 0.0;
for (; (e_75681 < 7.0); (e_75681 = (e_75681 + 1.0))) {
(void)({ const Value t166240 = P15_75671; ({ const Value t166241[] = {listed({listed({listed({Value(x_75678), Value(1.0)}), listed({Value((x_75678 + ((e_75681 - 3.0) * 0.22))), Value((h4_75680 * (1.0 - (std::fabs((e_75681 - 3.0)) * 0.13))))}), listed({Value((x_75678 + ((e_75681 - 3.0) * 0.42))), Value((h4_75680 * 0.5))})})}), ({ const Value t166242 = K_75668; ({ const Value t166243[] = {G.WHITE15_2622, Value(((0.5 * num(get(L3_75673, NM(293), SITE(111620)))) + 0.16))}; invoke(t166242, NM(263), SITE(111621), t166243, uint32_t(2)); }); }), Value(1.1)}; invoke(t166240, NM(276), SITE(111622), t166241, uint32_t(3)); }); });
} }
{ double e_75682 = 0.0;
for (; (e_75682 < 8.0); (e_75682 = (e_75682 + 1.0))) {
{
Value u_75683 = ({ double t166245 = e_75682; f61(time_75674, 0.11, t166245, Value(8.0), Value((j_75677 * 0.2))); });
(void)({ Value t166255 = ({ const Value t166246 = P15_75671; ({ const Value t166247[] = {Value((x_75678 + ((11.0 * num(u_75683)) * num(u_75683))))}; invoke(t166246, NM(114), SITE(111623), t166247, uint32_t(1)); }); }); Value t166256 = ({ const Value t166248 = P15_75671; ({ const Value t166249[] = {Value(((h4_75680 * 0.7) + (13.0 * num(u_75683))))}; invoke(t166248, NM(271), SITE(111624), t166249, uint32_t(1)); }); }); double t166257 = ({ double t166250 = (1.0 + (4.6 * num(u_75683))); (t166250 * num(get(T5_75670, NM(265), SITE(111625)))); }); Value t166258 = ({ const Value t166251 = K_75668; ({ const Value t166252[] = {get(L3_75673, NM(303), SITE(111626)), G.WHITE15_2622, Value((0.3 + (0.4 * num(get(L3_75673, NM(293), SITE(111627))))))}; invoke(t166251, NM(264), SITE(111628), t166252, uint32_t(3)); }); }); double t166259 = ({ double t166254 = (0.6 * (1.0 - num(u_75683))); (t166254 * num(({ const Value t166253[] = {u_75683, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t166253, uint32_t(3)); }))); }); f69(c2_75672, t166255, t166256, t166257, t166258, Value(t166259), Value(e_75682)); });
}
} }
}
} }
if ((less(({ const Value t166260[] = {K_75668, get(i_75669, NM(137), SITE(111629))}; call(G.day10_2419, undefined, t166260, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_75670, NM(265), SITE(111630)), Value(2.0), 1))) {
{
(void)({ const Value t166261 = K_75668; ({ const Value t166262[] = {Value((num(get(i_75669, NM(78), SITE(111631))) - 29.0)), Value((num(get(i_75669, NM(139), SITE(111632))) - 1.5)), ({ Obj* t166263 = object(3); copyInto(t166263, ({ const Value t166264 = K_75668; ({ const Value t166265[] = {get(i_75669, NM(137), SITE(111633))}; invoke(t166264, NM(379), SITE(111634), t166265, uint32_t(1)); }); })); t166263->put(NM(58), TX(950)); t166263->put(NM(145), Value(1.0)); Value{t166263}; })}; invoke(t166261, NM(157), SITE(111635), t166262, uint32_t(3)); }); });
(void)({ const Value t166266 = K_75668; ({ const Value t166267[] = {Value((num(get(i_75669, NM(78), SITE(111636))) - 30.6)), Value((num(get(i_75669, NM(139), SITE(111637))) - 1.5)), ({ Obj* t166268 = object(2); copyInto(t166268, ({ const Value t166269 = K_75668; ({ const Value t166270[] = {add(get(i_75669, NM(137), SITE(111638)), Value(3.0))}; invoke(t166269, NM(379), SITE(111639), t166270, uint32_t(1)); }); })); t166268->put(NM(145), Value(1.0)); Value{t166268}; })}; invoke(t166266, NM(157), SITE(111640), t166267, uint32_t(3)); }); });
}
}
return undefined;
}
// squarefire 81815
Value w12253(const Call& c) { Globals& G = *now_; (void)c;     Value K_75822 = c[0]; Value i_75823 = c[1]; Value T5_75824 = c[2]; 
Value P15_75825 = ({ const Value t166715[] = {K_75822, i_75823, T5_75824}; call(G.PT2_2628, undefined, t166715, uint32_t(3)); }); const Value t166716 = K_75822; needObject(t166716); Value L3_75826 = get(t166716, NM(192), SITE(111878)); Value c2_75827 = get(t166716, NM(160), SITE(111879)); Value time_75828 = get(t166716, NM(154), SITE(111880)); double t_75829 = Jmod((Jmod(num(get(get(K_75822, NM(152), SITE(111881)), NM(153), SITE(111882))), 24.0) + 24.0), 24.0); Value eve6_75830 = ({ Value t166719 = ({ const Value t166717[] = {Value(t_75829), Value(16.5), Value(18.5)}; call(G.ease_259, undefined, t166717, uint32_t(3)); }); add(t166719, Value(((t_75829 < 6.0) ? (1.0 - num(({ const Value t166718[] = {Value(t_75829), Value(0.6), Value(2.0)}; call(G.ease_259, undefined, t166718, uint32_t(3)); }))) : 0.0))); });
{ double y_75831 = 1.0;
for (; (y_75831 >= 0.0); (y_75831 = (y_75831 - 1.0))) {
{ double e_75832 = 0.0;
for (; (e_75832 < 7.0); (e_75832 = (e_75832 + 1.0))) {
{
double a2_75833 = ({ double t166722 = ((-23.0) + (e_75832 * 6.6)); (t166722 + (y_75831 * 3.0)); }); double b_75834 = (y_75831 * 1.5);
(void)({ const Value t166723 = P15_75825; ({ const Value t166724[] = {listed({listed({listed({Value(a2_75833), Value(b_75834)}), listed({Value(a2_75833), Value((b_75834 + 2.4))})}), listed({listed({Value((a2_75833 + 5.0)), Value(b_75834)}), listed({Value((a2_75833 + 5.0)), Value((b_75834 + 2.4))})})}), ({ const Value t166725 = T5_75824; ({ const Value t166726[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t166725, NM(270), SITE(111883), t166726, uint32_t(1)); }); }), Value(1.0)}; invoke(t166723, NM(276), SITE(111884), t166724, uint32_t(3)); }); });
(void)({ const Value t166727 = P15_75825; ({ const Value t166728[] = {listed({listed({Value((a2_75833 - 0.3)), Value((b_75834 + 2.3))}), listed({Value(a2_75833), Value((b_75834 + 3.0))}), listed({Value((a2_75833 + 5.0)), Value((b_75834 + 3.0))}), listed({Value((a2_75833 + 5.3)), Value((b_75834 + 2.3))})}), ({ const Value t166729 = T5_75824; ({ const Value t166730[] = {({ Value t166732 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t166732, Jmod(({ double t166731 = e_75832; (t166731 + y_75831); }), 3.0)); })}; invoke(t166729, NM(270), SITE(111885), t166730, uint32_t(1)); }); })}; invoke(t166727, NM(275), SITE(111886), t166728, uint32_t(2)); }); });
(void)({ const Value t166733 = P15_75825; ({ const Value t166734[] = {Value((a2_75833 + 0.3)), Value(b_75834), Value(4.4), Value(0.9), ({ const Value t166735 = T5_75824; ({ const Value t166736[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t166735, NM(270), SITE(111887), t166736, uint32_t(1)); }); })}; invoke(t166733, NM(113), SITE(111888), t166734, uint32_t(5)); }); });
{ double k_75835 = 0.0;
for (; (k_75835 < 7.0); (k_75835 = (k_75835 + 1.0))) {
(void)({ const Value t166738 = P15_75825; ({ const Value t166739[] = {Value(((a2_75833 + 0.6) + (k_75835 * 0.62))), Value((b_75834 + 1.08)), Value(0.2), ({ const Value t166740 = T5_75824; ({ const Value t166741[] = {({ Value t166743 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t166743, Jmod(({ double t166742 = e_75832; (t166742 + double(i32(k_75835) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t166740, NM(270), SITE(111889), t166741, uint32_t(1)); }); }), Value(false)}; invoke(t166738, NM(262), SITE(111890), t166739, uint32_t(5)); }); });
} }
if (less(get(L3_75826, NM(224), SITE(111891)), Value(0.01), 1)) {
{
(void)({ const Value t166747 = ({ const Value t166744 = K_75822; ({ const Value t166745[] = {G.WARM16_2623, Value(({ double t166746 = (0.3 * num(eve6_75830)); (t166746 * num(get(L3_75826, NM(224), SITE(111892)))); }))}; invoke(t166744, NM(263), SITE(111893), t166745, uint32_t(2)); }); }); set(c2_75827, NM(27), t166747, SITE(111894)); t166747; });
(void)({ const Value t166748 = c2_75827; ({ const Value t166749[] = {({ const Value t166750 = P15_75825; ({ const Value t166751[] = {Value(a2_75833)}; invoke(t166750, NM(114), SITE(111895), t166751, uint32_t(1)); }); }), ({ const Value t166752 = P15_75825; ({ const Value t166753[] = {Value((b_75834 + 2.3))}; invoke(t166752, NM(271), SITE(111896), t166753, uint32_t(1)); }); }), Value((5.0 * num(get(T5_75824, NM(265), SITE(111897))))), Value((2.3 * num(get(T5_75824, NM(265), SITE(111898)))))}; invoke(t166748, NM(46), SITE(111899), t166749, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_75830, Value(0.05), 1)) {
{ double j_75836 = 0.0;
for (; (j_75836 < 4.0); (j_75836 = (j_75836 + 1.0))) {
{ double e_75837 = 0.0;
for (; (e_75837 < 6.0); (e_75837 = (e_75837 + 1.0))) {
{
Value u_75838 = ({ double t166756 = e_75837; f61(time_75828, 0.13, t166756, Value(6.0), Value((j_75836 * 0.1))); });
(void)({ Value t166766 = ({ const Value t166757 = P15_75825; ({ const Value t166758[] = {Value(({ double t166759 = ((-18.0) + (j_75836 * 12.0)); (t166759 + (3.0 * num(u_75838))); }))}; invoke(t166757, NM(114), SITE(111900), t166758, uint32_t(1)); }); }); Value t166767 = ({ const Value t166760 = P15_75825; ({ const Value t166761[] = {Value((2.6 + (9.0 * num(u_75838))))}; invoke(t166760, NM(271), SITE(111901), t166761, uint32_t(1)); }); }); double t166768 = ({ double t166762 = (0.6 + (2.8 * num(u_75838))); (t166762 * num(get(T5_75824, NM(265), SITE(111902)))); }); Value t166769 = ({ const Value t166763 = K_75822; ({ const Value t166764[] = {get(L3_75826, NM(303), SITE(111903)), G.WARM16_2623, Value((0.4 * num(get(L3_75826, NM(224), SITE(111904)))))}; invoke(t166763, NM(264), SITE(111905), t166764, uint32_t(3)); }); }); double t166770 = ({ double t166765 = (0.4 * num(eve6_75830)); (t166765 * (1.0 - num(u_75838))); }); f69(c2_75827, t166766, t166767, t166768, t166769, Value(t166770), Value(e_75837)); });
}
} }
} }
}
{ double e_75839 = 0.0;
for (; (e_75839 < 11.0); (e_75839 = (e_75839 + 1.0))) {
(void)({ double t166778 = ({ double t166774 = ({ double t166772 = (num(get(i_75823, NM(78), SITE(111906))) - 24.0); (t166772 + (e_75839 * 4.8)); }); (t166774 + (1.8 * std::sin(({ double t166773 = (num(time_75828) * 0.14); (t166773 + (e_75839 * 2.0)); })))); }); double t166779 = (num(get(i_75823, NM(139), SITE(111907))) - 2.0); Value t166780 = ({ Value t166775 = get(i_75823, NM(137), SITE(111908)); add(t166775, Value(e_75839)); }); double t166781 = ((std::cos(({ double t166776 = (num(time_75828) * 0.14); (t166776 + (e_75839 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3032(K_75822, Value(t166778), Value(t166779), t166780, Value(t166781), (truthy(Jmod(e_75839, 3.0)) ? Value(({ double t166777 = (num(time_75828) * 2.4); (t166777 + e_75839); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_75826, NM(224), SITE(111909)), Value(0.01), 1)) {
{
(void)({ const Value t166782[] = {K_75822, P15_75825, ({ const Value t166783 = global(NM(175), SITE(111910)); ({ const Value t166784[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12254, "", 2, {}, 2))}; invoke(t166783, NM(131), SITE(111911), t166784, uint32_t(2)); }); }), G.WARM16_2623, eve6_75830, Value(2.4)}; call(G.lampRow_2569, undefined, t166782, uint32_t(6)); });
(void)({ const Value t166785[] = {K_75822, ({ const Value t166786 = P15_75825; ({ const Value t166787[] = {Value(0.0)}; invoke(t166786, NM(114), SITE(111912), t166787, uint32_t(1)); }); }), ({ const Value t166788 = P15_75825; ({ const Value t166789[] = {Value(4.0)}; invoke(t166788, NM(271), SITE(111913), t166789, uint32_t(1)); }); }), Value((27.0 * num(get(T5_75824, NM(265), SITE(111914))))), G.WARM16_2623, Value(({ double t166790 = (0.3 * num(eve6_75830)); (t166790 * num(get(L3_75826, NM(224), SITE(111915)))); }))}; call(G.glow3_2514, undefined, t166785, uint32_t(6)); });
}
}
return undefined;
}
// berghouse 82076
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value K_76009 = c[0]; Value i_76010 = c[1]; Value T5_76011 = c[2]; 
Value P15_76012 = ({ const Value t167375[] = {K_76009, T5_76011, ({ const Value t167376[] = {T5_76011}; call(G.flip_2630, undefined, t167376, uint32_t(1)); })}; call(G.P02_2627, undefined, t167375, uint32_t(3)); }); const Value t167377 = T5_76011; needObject(t167377); Value r_76013 = get(t167377, NM(158), SITE(112273)); Value st4_76014 = ({ const Value t167378 = T5_76011; ({ const Value t167379[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t167378, NM(270), SITE(112274), t167379, uint32_t(1)); }); }); Value roof5_76015 = ({ const Value t167380 = T5_76011; ({ const Value t167381[] = {({ Value t167383 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t167383, double(i32((num(({ const Value t167382[] = {Value(2.0)}; call(r_76013, undefined, t167382, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t167380, NM(270), SITE(112275), t167381, uint32_t(1)); }); });
(void)({ const Value t167384 = P15_76012; ({ const Value t167385[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_76014}; invoke(t167384, NM(113), SITE(112276), t167385, uint32_t(5)); }); });
(void)({ const Value t167386 = P15_76012; ({ const Value t167387[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof5_76015}; invoke(t167386, NM(275), SITE(112277), t167387, uint32_t(2)); }); });
for (Walk t167388(listed({Value((-7.5)), Value(7.5)})); t167388.next();) { Value a2_76016 = t167388.now();
{
(void)({ const Value t167389 = P15_76012; ({ const Value t167390[] = {listed({listed({Value((num(a2_76016) - 3.0)), Value(0.0)}), listed({Value((num(a2_76016) - 3.0)), Value(3.6)}), listed({a2_76016, Value(6.6)}), listed({add(a2_76016, Value(3.0)), Value(3.6)}), listed({add(a2_76016, Value(3.0)), Value(0.0)})}), st4_76014}; invoke(t167389, NM(275), SITE(112278), t167390, uint32_t(2)); }); });
(void)({ const Value t167391 = P15_76012; ({ const Value t167392[] = {listed({listed({listed({Value((num(a2_76016) - 3.5)), Value(3.2)}), listed({a2_76016, Value(6.9)}), listed({add(a2_76016, Value(3.5)), Value(3.2)})})}), roof5_76015, Value(Jmax(1.4, (0.4 * num(get(T5_76011, NM(265), SITE(112279))))))}; invoke(t167391, NM(276), SITE(112280), t167392, uint32_t(3)); }); });
(void)({ const Value t167393 = P15_76012; ({ const Value t167394[] = {Value((num(a2_76016) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t167395[] = {K_76009, ({ const Value t167396[] = {add(a2_76016, Value(20.0))}; call(r_76013, undefined, t167396, uint32_t(1)); })}; call(G.pane3_2512, undefined, t167395, uint32_t(2)); })}; invoke(t167393, NM(113), SITE(112281), t167394, uint32_t(5)); }); });
}
}
(void)({ const Value t167397 = P15_76012; ({ const Value t167398[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof5_76015}; invoke(t167397, NM(275), SITE(112282), t167398, uint32_t(2)); }); });
(void)({ const Value t167399 = P15_76012; ({ const Value t167400[] = {({ const Value t167401 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t167402[] = {Value(function(w12279, "", 1, {}, 2))}; invoke(t167401, NM(16), SITE(112283), t167402, uint32_t(1)); }); }), ({ const Value t167403 = T5_76011; ({ const Value t167404[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t167403, NM(270), SITE(112284), t167404, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_76011, NM(265), SITE(112285))))))}; invoke(t167399, NM(276), SITE(112286), t167400, uint32_t(3)); }); });
(void)({ const Value t167405 = P15_76012; ({ const Value t167406[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t167407 = T5_76011; ({ const Value t167408[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t167407, NM(270), SITE(112287), t167408, uint32_t(1)); }); })}; invoke(t167405, NM(113), SITE(112288), t167406, uint32_t(5)); }); });
(void)({ const Value t167409 = P15_76012; ({ const Value t167410[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t167411[] = {K_76009, ({ const Value t167412[] = {Value(5.0)}; call(r_76013, undefined, t167412, uint32_t(1)); })}; call(G.pane3_2512, undefined, t167411, uint32_t(2)); })}; invoke(t167409, NM(113), SITE(112289), t167410, uint32_t(5)); }); });
(void)({ const Value t167413 = P15_76012; ({ const Value t167414[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_76014}; invoke(t167413, NM(113), SITE(112290), t167414, uint32_t(5)); }); });
(void)({ const Value t167415[] = {K_76009, P15_76012, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2432, undefined, t167415, uint32_t(6)); });
for (Walk t167416(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t167416.next();) { Value a2_76018 = t167416.now();
(void)({ Value t167419 = ({ Value t167417 = get(i_76010, NM(78), SITE(112291)); add(t167417, Value((num(get(P15_76012, NM(145), SITE(112292))) * num(a2_76018)))); }); Value t167420 = add(get(i_76010, NM(139), SITE(112293)), Value(1.0)); double t167421 = (12.0 + (3.0 * num(({ const Value t167418[] = {add(a2_76018, Value(60.0))}; call(r_76013, undefined, t167418, uint32_t(1)); })))); double t167422 = double(i32(num(a2_76018)) & i32(7.0)); f2757(K_76009, TX(8142), t167419, t167420, Value(t167421), Value(t167422), get(T5_76011, NM(270), SITE(112294)), undefined, undefined); });
}
if (less(get(get(K_76009, NM(192), SITE(112295)), NM(224), SITE(112296)), Value(0.01), 1)) {
(void)({ const Value t167423[] = {K_76009, P15_76012, listed({listed({Value(0.0), Value(2.7)})}), G.WARM16_2623, Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t167423, uint32_t(6)); });
}
return undefined;
}
// function 84250
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value e_76753 = c[0]; 
return ({ const Value t169032 = ({ const Value t169031[] = {e_76753}; call(G.early_2723, undefined, t169031, uint32_t(1)); }); !truthy(t169032) ? t169032 : Value(less(get(get(e_76753, NM(151), SITE(113204)), NM(134), SITE(113205)), Value(0.3), 0)); });
}
// turtlelog 86889
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value K_77882 = c[0]; Value q2_77883 = c[1]; Value T5_77884 = c[2]; 
Value lev_77885 = ({ const Value t172295[] = {K_77882, get(q2_77883, NM(78), SITE(115187))}; call(G.lev__2798, undefined, t172295, uint32_t(2)); }); Value P15_77886 = ({ const Value t172296[] = {K_77882, get(T5_77884, NM(7), SITE(115188)), ({ const Value t172297 = K_77882; ({ const Value t172298[] = {lev_77885, get(q2_77883, NM(139), SITE(115189))}; invoke(t172297, NM(324), SITE(115190), t172298, uint32_t(2)); }); }), get(T5_77884, NM(265), SITE(115191)), get(T5_77884, NM(269), SITE(115192))}; call(G.pen5_2513, undefined, t172296, uint32_t(5)); });
(void)({ const Value t172299 = P15_77886; ({ const Value t172300[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t172301 = T5_77884; ({ const Value t172302[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t172301, NM(182), SITE(115193), t172302, uint32_t(1)); }); })}; invoke(t172299, NM(275), SITE(115194), t172300, uint32_t(2)); }); });
double n3_77887 = (3.0 + double(i32((num(({ const Value t172303 = T5_77884; ({ const Value t172304[] = {Value(1.0)}; invoke(t172303, NM(158), SITE(115195), t172304, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77888 = 0.0;
for (; (j_77888 < n3_77887); (j_77888 = (j_77888 + 1.0))) {
(void)({ const Value t172306 = K_77882; ({ const Value t172307[] = {TX(1351), Value(({ double t172308 = (num(get(q2_77883, NM(78), SITE(115196))) - 1.8); (t172308 + (j_77888 * 0.85)); })), get(q2_77883, NM(139), SITE(115197)), made(SHAPE(1882), {({ const Value t172309 = P15_77886; ({ const Value t172310[] = {Value((0.24 + (j_77888 * 0.05)))}; invoke(t172309, NM(271), SITE(115198), t172310, uint32_t(1)); }); }), Value(1.0), TX(8492), Value(1.3)})}; invoke(t172306, NM(1087), SITE(115199), t172307, uint32_t(4)); }); });
} }
return undefined;
}
// fruitstand 86960
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value K_77953 = c[0]; Value q2_77954 = c[1]; Value T5_77955 = c[2]; 
Value P15_77956 = ({ const Value t172466[] = {K_77953, T5_77955}; call(G.small6_2759, undefined, t172466, uint32_t(2)); }); Value f3_77957 = get(T5_77955, NM(182), SITE(115317)); const Value t172467 = T5_77955; needObject(t172467); Value r_77958 = get(t172467, NM(158), SITE(115318));
(void)({ const Value t172468 = T5_77955; ({ const Value t172469[] = {get(T5_77955, NM(7), SITE(115319)), get(T5_77955, NM(8), SITE(115320)), Value(3.0)}; invoke(t172468, NM(341), SITE(115321), t172469, uint32_t(3)); }); });
(void)({ const Value t172470 = P15_77956; ({ const Value t172471[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t172472[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_77957, undefined, t172472, uint32_t(1)); }), Value(1.6)}; invoke(t172470, NM(276), SITE(115322), t172471, uint32_t(3)); }); });
(void)({ const Value t172473 = P15_77956; ({ const Value t172474[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t172475[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_77957, undefined, t172475, uint32_t(1)); })}; invoke(t172473, NM(275), SITE(115323), t172474, uint32_t(2)); }); });
{ double e_77959 = 0.0;
for (; (e_77959 < 6.0); (e_77959 = (e_77959 + 1.0))) {
if (truthy(double(i32(e_77959) & i32(1.0)))) {
(void)({ const Value t172477 = P15_77956; ({ const Value t172478[] = {listed({listed({Value(((-2.9) + (e_77959 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_77959 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_77959 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_77959 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t172479[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_77957, undefined, t172479, uint32_t(1)); }), Value(false)}; invoke(t172477, NM(275), SITE(115324), t172478, uint32_t(3)); }); });
}
} }
(void)({ const Value t172480 = K_77953; ({ const Value t172481[] = {add(get(q2_77954, NM(78), SITE(115325)), Value(0.4)), add(get(q2_77954, NM(139), SITE(115326)), Value(0.6)), ({ Obj* t172482 = object(3); copyInto(t172482, ({ const Value t172483 = K_77953; ({ const Value t172484[] = {get(q2_77954, NM(141), SITE(115327))}; invoke(t172483, NM(379), SITE(115328), t172484, uint32_t(1)); }); })); t172482->put(NM(104), Value(2.0)); t172482->put(NM(105), TX(8499)); Value{t172482}; })}; invoke(t172480, NM(157), SITE(115329), t172481, uint32_t(3)); }); });
(void)({ const Value t172485 = P15_77956; ({ const Value t172486[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t172487[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_77957, undefined, t172487, uint32_t(1)); })}; invoke(t172485, NM(113), SITE(115330), t172486, uint32_t(5)); }); });
{ double e_77960 = 0.0;
for (; (e_77960 < 11.0); (e_77960 = (e_77960 + 1.0))) {
(void)({ const Value t172489 = P15_77956; ({ const Value t172490[] = {Value(((-2.05) + (e_77960 * 0.41))), Value((1.08 + (double(i32(e_77960) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t172491[] = {({ Value t172492 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t172492, Jmod(double(i32((e_77960 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_77957, undefined, t172491, uint32_t(1)); }), Value(false)}; invoke(t172489, NM(262), SITE(115331), t172490, uint32_t(5)); }); });
} }
(void)({ const Value t172493 = P15_77956; ({ const Value t172494[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t172495[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_77957, undefined, t172495, uint32_t(1)); })}; invoke(t172493, NM(113), SITE(115332), t172494, uint32_t(5)); }); });
(void)({ const Value t172496 = P15_77956; ({ const Value t172497[] = {({ Value t172499 = listed({TX(8500), TX(8501), TX(8502), TX(8503)}); element(t172499, double(i32((num(({ const Value t172498[] = {Value(1.0)}; call(r_77958, undefined, t172498, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t172500 = K_77953; ({ const Value t172501[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t172500, NM(263), SITE(115333), t172501, uint32_t(1)); }); })}; invoke(t172496, NM(39), SITE(115334), t172497, uint32_t(5)); }); });
(void)({ const Value t172502[] = {K_77953, made(SHAPE(462), {TX(1614), Value((num(get(q2_77954, NM(78), SITE(115335))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t172503 = G.COATS4_2763; element(t172503, double(i32(num(get(q2_77954, NM(141), SITE(115336)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_77954, NM(139), SITE(115337))) - 0.4)), (less(get(q2_77954, NM(139), SITE(115340)), Value(52.0), 0) ? get(get(K_77953, NM(150), SITE(115338)), NM(42), SITE(115339)) : Value(function(w12672, "", 1, {K_77953, q2_77954}, 2)))}; call(G.park_2762, undefined, t172502, uint32_t(4)); });
return undefined;
}
// B5 87362
Value w12700(const Call& c) { (void)c;     Value w_78106 = c[0]; Value d_78107 = c[1]; Value h4_78108 = c[2]; Value m3_78109 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_78106, d_78107, h4_78108}), m3_78109});
}
// f3 88380
Value f12759(Value q2_78463, bool s2_78464, Value mat5_78459) { 
return listed({({ const Value t173892[] = {q2_78463}; call(mat5_78459, undefined, t173892, uint32_t(1)); }), Value(s2_78464)});
}
// function 88793
Value w12793(const Call& c) { (void)c;   const double H6_78739 = num(c.fn->held_()[0]);  Value __78746 = c[0]; Value e_78747 = c[1]; 
return listed({listed({Value((-num(f12790(((num(e_78747) * 5.0) + 5.0), H6_78739)))), Value(((num(e_78747) * 5.0) + 5.0))}), listed({f12790(((num(e_78747) * 5.0) + 5.0), H6_78739), Value(((num(e_78747) * 5.0) + 5.0))})});
}
// function 88815
Value w12797(const Call& c) { (void)c;   const double x02_78760 = num(c.fn->held_()[0]);  Value __78767 = c[0]; Value e_78768 = c[1]; 
return Value((num(add(Value(std::ceil((x02_78760 / 42.0))), e_78768)) * 42.0));
}
// function 89965
Value w12917(const Call& c) { (void)c;     Value e_79465 = c[0]; 
return Value(less(get(get(e_79465, NM(151), SITE(117842)), NM(134), SITE(117843)), Value(0.3), 0));
}
// species 90586
Value w12963(const Call& c) { (void)c;     Value r_79546 = c[0]; 
return (less(r_79546, Value(0.7), 0) ? listed({TX(2125), Value(11.0), Value(18.0)}) : (less(r_79546, Value(0.86), 0) ? listed({TX(8581), Value(14.0), Value(22.0)}) : listed({TX(2134), Value(6.0), Value(10.0)})));
}
// lock 90913
Value w12986(const Call& c) { (void)c;     Value id_79592 = c[0]; Value gates_79593 = c[1]; Value side7_79594 = c[2]; Value kind3_79595 = c[3]; Value name_79596 = c[4]; Value t177126 = c[5]; if (t177126.undef()) t177126 = Value(object()); Value o_79597 = t177126; 
return ({ Obj* t177127 = object(9); t177127->put(NM(50), id_79592); t177127->put(NM(126), Value((num(element(gates_79593, 0.0)) - 3.0))); t177127->put(NM(127), add(({ const Value t177128 = gates_79593; ({ const Value t177129[] = {Value((-1.0))}; invoke(t177128, NM(54), SITE(117951), t177129, uint32_t(1)); }); }), Value(3.0))); t177127->put(NM(1622), gates_79593); t177127->put(NM(115), side7_79594); t177127->put(NM(1623), Value((num(lengthOf(gates_79593, SITE(117952))) - 1.0))); t177127->put(NM(57), kind3_79595); t177127->put(NM(65), name_79596); copyInto(t177127, o_79597); Value{t177127}; });
}
// airNow 91262
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value w_79698 = c[0]; Value s2_79699 = c[1]; 
return f3148(w_79698, s2_79699, G.airAt_2948);
}
// mixc3 91314
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79741 = c[0]; Value b_79742 = c[1]; Value t_79743 = c[2]; 
return listed({({ const Value t177354[] = {element(a2_79741, 0.0), element(b_79742, 0.0), t_79743}; call(G.mix3_257, undefined, t177354, uint32_t(3)); }), ({ const Value t177355[] = {element(a2_79741, 1.0), element(b_79742, 1.0), t_79743}; call(G.mix3_257, undefined, t177355, uint32_t(3)); }), ({ const Value t177356[] = {element(a2_79741, 2.0), element(b_79742, 2.0), t_79743}; call(G.mix3_257, undefined, t177356, uint32_t(3)); })});
}
// function 91806
Value w13078(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80056 = c.fn->held_()[0];  Value k_80058 = c[0]; Value i_80059 = c[1]; 
return listed({({ const Value t177946[] = {get(w_80056, NM(137), SITE(118402)), Value(7900.0), i_80059}; call(G.hash_260, undefined, t177946, uint32_t(3)); }), k_80058});
}
// FOUNTAIN 93093
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80575 = c[0]; Value w_80576 = c[1]; 
(void)({ const Value t179120 = B13_80575; ({ const Value t179121[] = {listed({listed({Value(((-num(w_80576)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_80576)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_80576) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_80576) / 2.0)), Value(0.0)})}), element(G.STONE3_2969, 2.0)}; invoke(t179120, NM(275), SITE(119074), t179121, uint32_t(2)); }); });
(void)({ const Value t179122 = B13_80575; ({ const Value t179123[] = {Value(((-num(w_80576)) / 2.0)), Value(0.5), w_80576, Value(0.16), ({ const Value t179124 = B13_80575; ({ const Value t179125[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t179124, NM(132), SITE(119075), t179125, uint32_t(3)); }); }), Value(0.0)}; invoke(t179122, NM(113), SITE(119076), t179123, uint32_t(6)); }); });
(void)({ const Value t179126 = B13_80575; ({ const Value t179127[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2969, 1.0)}; invoke(t179126, NM(275), SITE(119077), t179127, uint32_t(2)); }); });
(void)({ const Value t179128 = B13_80575; ({ const Value t179129[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2969, 1.0)}; invoke(t179128, NM(113), SITE(119078), t179129, uint32_t(5)); }); });
return undefined;
}
// surveyor 95800
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K_81070 = c[0]; Value q2_81071 = c[1]; Value T5_81072 = c[2]; 
Value P15_81073 = ({ const Value t180343[] = {K_81070, T5_81072}; call(G.small8_3177, undefined, t180343, uint32_t(2)); });
(void)({ const Value t180344 = P15_81073; ({ const Value t180345[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t180344, NM(276), SITE(119803), t180345, uint32_t(3)); }); });
(void)({ const Value t180346 = P15_81073; ({ const Value t180347[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t180348 = T5_81072; ({ const Value t180349[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t180348, NM(182), SITE(119804), t180349, uint32_t(1)); }); })}; invoke(t180346, NM(113), SITE(119805), t180347, uint32_t(5)); }); });
(void)({ const Value t180350[] = {K_81070, Value((num(get(q2_81071, NM(78), SITE(119806))) - 0.9)), get(q2_81071, NM(139), SITE(119807)), made(SHAPE(1940), {Value(1.0), TX(951), ({ Value t180351 = G.HUE2_3185; element(t180351, double(i32(num(get(q2_81071, NM(141), SITE(119808)))) & i32(3.0))); })})}; call(G.who_3186, undefined, t180350, uint32_t(4)); });
(void)({ const Value t180352[] = {K_81070, add(get(q2_81071, NM(78), SITE(119809)), Value(13.0)), get(q2_81071, NM(139), SITE(119810)), made(SHAPE(1941), {Value((-1.0)), ({ Value t180353 = G.HUE2_3185; element(t180353, double(i32(num(add(get(q2_81071, NM(141), SITE(119811)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3186, undefined, t180352, uint32_t(4)); });
(void)({ const Value t180354 = P15_81073; ({ const Value t180355[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t180356 = T5_81072; ({ const Value t180357[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t180356, NM(182), SITE(119812), t180357, uint32_t(1)); }); }), Value(1.6)}; invoke(t180354, NM(276), SITE(119813), t180355, uint32_t(3)); }); });
return undefined;
}
// veil2 96603
Value w13382(const Call& c) { (void)c;     Value K_81376 = c[0]; 
(void)f3370(K_81376);
(void)f3446(K_81376);
return undefined;
}
// function 97341
Value w13439(const Call& c) { (void)c;     Value s2_81751 = c[0]; 
return f3522(add(s2_81751, Value(60.0)), 1.05);
}
// wood 97682
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value d_81854 = c[0]; 
return ({ const Value t182367[] = {d_81854, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3234, undefined, t182367, uint32_t(5)); });
}
// function 98078
Value w13539(const Call& c) { (void)c;   const Value c2_82230 = c.fn->held_()[0]; const Value at15_82233 = c.fn->held_()[1];  Value p_82239 = c[0]; Value i_82240 = c[1]; 
return ({ const Value t183052 = c2_82230; const Value t183053 = element(t183052, (truthy(i_82240) ? TX(116) : TX(117))); ({ Arr* t183054 = array(1); spread(t183054, ({ const Value t183055[] = {p_82239}; call(at15_82233, undefined, t183055, uint32_t(1)); })); const Value t183054r = call(t183053, t183052, t183054->a, uint32_t(t183054->n)); keep(t183054); t183054r; }); });
}
// shoji 99756
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K_82520 = c[0]; Value P15_82521 = c[1]; Value a2_82522 = c[2]; Value b_82523 = c[3]; Value w_82524 = c[4]; Value h4_82525 = c[5]; Value n3_82526 = c[6]; Value s2_82527 = c[7]; Value wood4_82528 = c[8]; 
Value on13_82529 = ({ const Value t183445[] = {K_82520, ({ const Value t183446[] = {s2_82527, Value(3.0)}; call(G.hash_260, undefined, t183446, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3243, undefined, t183445, uint32_t(3)); });
(void)({ const Value t183447 = P15_82521; ({ const Value t183448[] = {a2_82522, b_82523, w_82524, h4_82525, ({ const Value t183449 = K_82520; ({ const Value t183450[] = {({ const Value t183451 = K_82520; ({ const Value t183452[] = {({ const Value t183453 = get(K_82520, NM(192), SITE(121472)); ({ const Value t183454[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t183453, NM(297), SITE(121473), t183454, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_82529)))}; invoke(t183451, NM(264), SITE(121474), t183452, uint32_t(3)); }); })}; invoke(t183449, NM(263), SITE(121475), t183450, uint32_t(1)); }); })}; invoke(t183447, NM(113), SITE(121476), t183448, uint32_t(5)); }); });
if (less(get(P15_82521, NM(265), SITE(121477)), Value(2.4), 0)) {
return undefined;
}
Value l_82530 = Value(array());
{ double e_82531 = 0.0;
for (; less(Value(e_82531), n3_82526, 2); (e_82531 = (e_82531 + 1.0))) {
(void)({ const Value t183456 = l_82530; ({ const Value t183457[] = {listed({listed({add(a2_82522, Value(((num(w_82524) * e_82531) / num(n3_82526)))), b_82523}), listed({add(a2_82522, Value(((num(w_82524) * e_82531) / num(n3_82526)))), add(b_82523, h4_82525)})})}; invoke(t183456, NM(2), SITE(121478), t183457, uint32_t(1)); }); });
} }
{ double e_82532 = 1.0;
for (; (e_82532 < 3.0); (e_82532 = (e_82532 + 1.0))) {
(void)({ const Value t183459 = l_82530; ({ const Value t183460[] = {listed({listed({a2_82522, add(b_82523, Value(((num(h4_82525) * e_82532) / 3.0)))}), listed({add(a2_82522, w_82524), add(b_82523, Value(((num(h4_82525) * e_82532) / 3.0)))})})}; invoke(t183459, NM(2), SITE(121479), t183460, uint32_t(1)); }); });
} }
(void)({ const Value t183461 = P15_82521; ({ const Value t183462[] = {l_82530, wood4_82528, Value(Jmax(0.7, (0.06 * num(get(P15_82521, NM(265), SITE(121480))))))}; invoke(t183461, NM(276), SITE(121481), t183462, uint32_t(3)); }); });
if (less(on13_82529, Value(0.1), 1)) {
(void)({ const Value t183463[] = {K_82520, P15_82521, a2_82522, b_82523, w_82524, h4_82525, G.WARM24_3223, Value((0.22 * num(on13_82529)))}; call(G.halo4_3247, undefined, t183463, uint32_t(8)); });
}
return undefined;
}
// konbini 100125
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value K_82668 = c[0]; Value i_82669 = c[1]; Value T5_82670 = c[2]; 
const Value t183681 = T5_82670; needObject(t183681); Value r_82671 = get(t183681, NM(158), SITE(121583)); Value P15_82672 = ({ const Value t183682[] = {K_82668, T5_82670}; call(G.at7_3349, undefined, t183682, uint32_t(2)); }); Value f3_82673 = ({ const Value t183683[] = {K_82668}; call(G.near6_2510, undefined, t183683, uint32_t(1)); }); double w_82674 = (14.0 + (3.0 * num(({ const Value t183684[] = {Value(1.0)}; call(r_82671, undefined, t183684, uint32_t(1)); })))); Value s2_82675 = get(i_82669, NM(137), SITE(121584));
(void)({ const Value t183685 = P15_82672; ({ const Value t183686[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t183687[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_82673, undefined, t183687, uint32_t(1)); }), Value(false)}; invoke(t183685, NM(275), SITE(121585), t183686, uint32_t(3)); }); });
(void)({ Value t183688 = get(i_82669, NM(78), SITE(121586)); f3715(K_82668, P15_82672, ((-w_82674) / 2.0), w_82674, s2_82675, t183688, get(i_82669, NM(139), SITE(121587))); });
const Value t183691 = listOf(({ Value t183690 = G.KONBINI_3356; element(t183690, ({ const Value t183689[] = {s2_82675, Value(4.0)}; call(G.mod2_3296, undefined, t183689, uint32_t(2)); })); })); Value st4_82676 = element(t183691, 1.0);
(void)({ const Value t183692 = P15_82672; ({ const Value t183693[] = {listed({listed({listed({Value(((w_82674 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_82674 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t183694[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_82673, undefined, t183694, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_82672, NM(265), SITE(121588))))))}; invoke(t183692, NM(276), SITE(121589), t183693, uint32_t(3)); }); });
(void)({ const Value t183695 = st4_82676; ({ const Value t183696[] = {Value(function(w13624, "", 2, {P15_82672, Value(w_82674), K_82668}, 2))}; invoke(t183695, NM(21), SITE(121590), t183696, uint32_t(1)); }); });
(void)({ const Value t183697 = P15_82672; ({ const Value t183698[] = {Value(((w_82674 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t183697, NM(113), SITE(121591), t183698, uint32_t(5)); }); });
(void)({ const Value t183699 = P15_82672; ({ const Value t183700[] = {element(({ Value t183702 = G.KONBINI_3356; element(t183702, ({ const Value t183701[] = {s2_82675, Value(4.0)}; call(G.mod2_3296, undefined, t183701, uint32_t(2)); })); }), 0.0), Value(((w_82674 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t183703 = K_82668; ({ const Value t183704[] = {element(st4_82676, 0.0), Value(0.98)}; invoke(t183703, NM(263), SITE(121592), t183704, uint32_t(2)); }); })}; invoke(t183699, NM(39), SITE(121593), t183700, uint32_t(5)); }); });
(void)({ const Value t183705[] = {K_82668, P15_82672, Value(((w_82674 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8747), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(556), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate4_3248, undefined, t183705, uint32_t(9)); });
(void)({ const Value t183706[] = {K_82668, P15_82672, Value(((w_82674 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_82676, 0.0), Value(0.5)}; call(G.halo4_3247, undefined, t183706, uint32_t(8)); });
for (Walk t183707(listed({listed({Value((((-w_82674) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_82674 / 2.0) + 1.0)), Value(2.0)})})); t183707.next();) { const Value t183708 = listOf(t183707.now()); Value a2_82679 = element(t183708, 0.0); Value k_82680 = element(t183708, 1.0);
if (less(({ const Value t183709[] = {add(Value(10.0), k_82680)}; call(r_82671, undefined, t183709, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t183710[] = {K_82668, add(get(i_82669, NM(78), SITE(121594)), a2_82679), Value((num(get(i_82669, NM(139), SITE(121595))) - 3.2)), ({ Value t183712 = listed({TX(2324), TX(2325), TX(2328), TX(2417), TX(2327), TX(2381)}); element(t183712, double(i32((num(({ const Value t183711[] = {add(Value(14.0), k_82680)}; call(r_82671, undefined, t183711, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t183713[] = {add(Value(18.0), k_82680)}; call(r_82671, undefined, t183713, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_82675, k_82680)}; call(G.park3_3352, undefined, t183710, uint32_t(6)); });
}
}
return undefined;
}
// function 103085
Value w13861(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_84299 = c.fn->held_()[0]; const Value b_84300 = c.fn->held_()[1];  Value __84301 = c[0]; Value e_84302 = c[1]; 
return listed({listed({({ const Value t188424[] = {a2_84299, b_84300, Value((num(add(e_84302, Value(1.0))) / 6.0))}; call(G.mix3_257, undefined, t188424, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t188425[] = {a2_84299, b_84300, Value((num(add(e_84302, Value(1.0))) / 6.0))}; call(G.mix3_257, undefined, t188425, uint32_t(3)); }), Value(2.0)})});
}
// species 103833
Value w13915(const Call& c) { (void)c;     Value r_84494 = c[0]; 
return (less(r_84494, Value(0.5), 0) ? listed({TX(2401), Value(12.0), Value(22.0)}) : (less(r_84494, Value(0.7), 0) ? listed({TX(2365), Value(5.0), Value(8.0)}) : (less(r_84494, Value(0.86), 0) ? listed({TX(1701), Value(5.0), Value(8.0)}) : listed({TX(2427), Value(3.0), Value(5.0)}))));
}
// true 104128
Value w13928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84521 = c[0]; 
if (({ Value t188723 = get(get(self, NM(4), SITE(124293)), NM(464), SITE(124294)); !equal(t188723, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(124295)), NM(464), SITE(124296));
}
Value c2_84522 = ({ const Value t188724 = get(self, NM(4), SITE(124297)); ({ const Value t188725[] = {s2_84521}; invoke(t188724, NM(118), SITE(124298), t188725, uint32_t(1)); }); });
return element(({ const Value t188726 = c2_84522; ({ const Value t188727[] = {Value((num(s2_84521) - num(get(c2_84522, NM(129), SITE(124299)))))}; invoke(t188726, NM(465), SITE(124300), t188727, uint32_t(1)); }); }), 1.0);
}
// function 104354
Value w13955(const Call& c) { (void)c;   const Value draw__84646 = c.fn->held_()[0]; const Value K_84677 = c.fn->held_()[1];   
return ({ const Value t189040[] = {K_84677}; call(draw__84646, undefined, t189040, uint32_t(1)); });
}
// function 106022
Value w14066(const Call& c) { (void)c;   const double o0_85169 = num(c.fn->held_()[0]); const double o1_85170 = num(c.fn->held_()[1]); const Value T5_85156 = c.fn->held_()[2];  Value s2_85177 = c[0]; 
return ({ const Value t189790 = listed({Value(o0_85169), Value(o1_85170)}); ({ const Value t189791[] = {Value(function(w14067, "", 1, {T5_85156, s2_85177}, 2))}; invoke(t189790, NM(16), SITE(125038), t189791, uint32_t(1)); }); });
}
// vents 106470
Value w14107(const Call& c) { (void)c;     Value l_85410 = c[0]; Value at15_85411 = c[1]; 
return (truthy(({ Value t190153; t190153 = ({ const Value t190154 = l_85410; if (t190154.none()) goto L190152; lengthOf(t190154, SITE(125247)); }); L190152: t190153; })) ? ({ const Value t190150 = ({ const Value t190148 = ({ const Value t190146 = l_85410; ({ const Value t190147[] = {Value(function(w14108, "", 2, {}, 2))}; invoke(t190146, NM(68), SITE(125244), t190147, uint32_t(1)); }); }); ({ const Value t190149[] = {Value(0.0), Value(12.0)}; invoke(t190148, NM(232), SITE(125245), t190149, uint32_t(2)); }); }); ({ const Value t190151[] = {Value(function(w14109, "", 1, {at15_85411}, 2))}; invoke(t190150, NM(16), SITE(125246), t190151, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 108708
Value w14288(const Call& c) { (void)c;   const Value B13_86574 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1];  Value X_86575 = c[0]; Value i_86576 = c[1]; Value h4_86577 = c[2]; 
if (less(add(X_86575, Value(7.0)), B13_86574, 0)) {
(void)({ const Value t192095 = K_86453; ({ const Value t192096[] = {add(X_86575, Value(0.8)), Value(0.9), (less(call(h4_86577, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t192095, NM(1053), SITE(126252), t192096, uint32_t(3)); }); });
}
return undefined;
}
// toFro2 110200
Value w14356(const Call& c) { (void)c;     Value X_86961 = c[0]; 
double m3_86962 = Jmod((Jmod(num(X_86961), 8000.0) + 8000.0), 8000.0);
return Value(((m3_86962 > 4000.0) ? (8000.0 - m3_86962) : m3_86962));
}
// function 111247
Value w14478(const Call& c) { (void)c;     Value f3_87491 = c[0]; 
return add(get(f3_87491, NM(1714), SITE(127710)), Value(0.8));
}
// hoop 111273
Value f14488(double s2_87518, double wide4_87519, double d_87520, Value q2_87521, Value side7_87522, double kind3_87523, Value F7_87450, double N8_87463, Value L3_87449, Value pt_87451, Value A3_87461) { if (missing(kind3_87523)) kind3_87523 = 18.0; 
Value f3_87524 = ({ const Value t194457[] = {Value(s2_87518)}; call(F7_87450, undefined, t194457, uint32_t(1)); }); Value g_87525 = ({ const Value t194458[] = {Value((s2_87518 + wide4_87519))}; call(F7_87450, undefined, t194458, uint32_t(1)); }); Value h4_87526 = add(get(f3_87524, NM(1714), SITE(127724)), Value(1.4));
{ double j_87527 = 0.0;
for (; (j_87527 < N8_87463); (j_87527 = (j_87527 + 1.0))) {
{
double u_87528 = (j_87527 / N8_87463); double v_87529 = ((j_87527 + 1.0) / N8_87463);
(void)({ const Value t194460 = L3_87449; ({ const Value t194461[] = {f14469(f3_87524, Value(u_87528), Value(d_87520), pt_87451, A3_87461), f14469(g_87525, Value(u_87528), Value(d_87520), pt_87451, A3_87461), f14469(g_87525, Value(v_87529), Value(d_87520), pt_87451, A3_87461), f14469(f3_87524, Value(v_87529), Value(d_87520), pt_87451, A3_87461), q2_87521, Value(kind3_87523)}; invoke(t194460, NM(1663), SITE(127725), t194461, uint32_t(6)); }); });
if (truthy(side7_87522)) {
(void)({ const Value t194462 = L3_87449; ({ const Value t194463[] = {f14469(f3_87524, Value(u_87528), Value(0.0), pt_87451, A3_87461), f14469(f3_87524, Value(u_87528), Value(d_87520), pt_87451, A3_87461), f14469(f3_87524, Value(v_87529), Value(d_87520), pt_87451, A3_87461), f14469(f3_87524, Value(v_87529), Value(0.0), pt_87451, A3_87461), side7_87522, Value(kind3_87523)}; invoke(t194462, NM(1663), SITE(127726), t194463, uint32_t(6)); }); });
}
}
} }
for (Walk t194464(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_87526, Value((-1.0))})})); t194464.next();) { const Value t194465 = listOf(t194464.now()); Value o_87530 = element(t194465, 0.0); Value i_87531 = element(t194465, 1.0);
{
(void)({ const Value t194466 = L3_87449; ({ const Value t194467[] = {({ const Value t194468[] = {f3_87524, add(o_87530, Value((num(i_87531) * d_87520))), Value(0.2)}; call(pt_87451, undefined, t194468, uint32_t(3)); }), ({ const Value t194469[] = {g_87525, add(o_87530, Value((num(i_87531) * d_87520))), Value(0.2)}; call(pt_87451, undefined, t194469, uint32_t(3)); }), ({ const Value t194470[] = {g_87525, add(o_87530, Value((num(i_87531) * d_87520))), Value(3.2)}; call(pt_87451, undefined, t194470, uint32_t(3)); }), ({ const Value t194471[] = {f3_87524, add(o_87530, Value((num(i_87531) * d_87520))), Value(3.2)}; call(pt_87451, undefined, t194471, uint32_t(3)); }), q2_87521, Value(kind3_87523)}; invoke(t194466, NM(1663), SITE(127727), t194467, uint32_t(6)); }); });
if (truthy(side7_87522)) {
(void)({ const Value t194472 = L3_87449; ({ const Value t194473[] = {({ const Value t194474[] = {f3_87524, o_87530, Value(0.2)}; call(pt_87451, undefined, t194474, uint32_t(3)); }), ({ const Value t194475[] = {f3_87524, add(o_87530, Value((num(i_87531) * d_87520))), Value(0.2)}; call(pt_87451, undefined, t194475, uint32_t(3)); }), ({ const Value t194476[] = {f3_87524, add(o_87530, Value((num(i_87531) * d_87520))), Value(3.2)}; call(pt_87451, undefined, t194476, uint32_t(3)); }), ({ const Value t194477[] = {f3_87524, o_87530, Value(3.2)}; call(pt_87451, undefined, t194477, uint32_t(3)); }), side7_87522, Value(kind3_87523)}; invoke(t194472, NM(1663), SITE(127728), t194473, uint32_t(6)); }); });
}
}
}
return undefined;
}
// V5 111361
Value f14504(Value o_87648, Value y03_87649, double T5_87650, double u_87651, Value h4_87553, double into2_87645, Value F7_87558, Value s2_87623, Value pt_87559) { Globals& G = *now_; 
Value y_87652 = ({ const Value t194735[] = {y03_87649, Value(T5_87650), Value(u_87651)}; call(G.mix3_257, undefined, t194735, uint32_t(3)); }); double e_87653 = (({ double t194739 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t194736[] = {get(h4_87553, NM(137), SITE(127815)), Value(76.0), Value(((num(o_87648) / 11.0) + 50.0)), Value(((num(y_87652) / 9.0) + ((into2_87645 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_261, undefined, t194736, uint32_t(4)); }))))) * 5.0); (t194739 * num(({ const Value t194737[] = {Value(({ Value t194738 = add(o_87648, Value(2.3)); Jhypot(num(t194738), (num(y_87652) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_259, undefined, t194737, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_87651) * 5.0))); Value g2_87654 = ({ const Value t194740[] = {add(s2_87623, Value((into2_87645 * e_87653)))}; call(F7_87558, undefined, t194740, uint32_t(1)); });
return listed({({ const Value t194741[] = {g2_87654, o_87648, y_87652}; call(pt_87559, undefined, t194741, uint32_t(3)); }), listed({add(o_87648, Value(e_87653)), y_87652}), Value(e_87653)});
}
// paint 111976
Value w14657(const Call& c) { Globals& G = *now_; (void)c;   Box* i_88407 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_88408 = c[0]; 
return ({ const Value t195728[] = {i_88407->v, B13_88408}; call(G.bystander_3119, undefined, t195728, uint32_t(2)); });
}
// constructor 112718
Value w14719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t196176 = c[0]; if (t196176.undef()) t196176 = Value(400.0); Value n3_88736 = t196176; 
(void)({ const Value t196178 = ({ const Value t196177[] = {Value((num(n3_88736) * 32.0))}; construct(global(NM(1813), SITE(128943)), t196177, uint32_t(1)); }); set(self, NM(127), t196178, SITE(128944)); t196178; });
(void)({ const Value t196180 = ({ const Value t196179[] = {get(self, NM(127), SITE(128945))}; construct(global(NM(540), SITE(128946)), t196179, uint32_t(1)); }); set(self, NM(202), t196180, SITE(128947)); t196180; });
(void)({ const Value t196182 = ({ const Value t196181[] = {get(self, NM(127), SITE(128948))}; construct(global(NM(1174), SITE(128949)), t196181, uint32_t(1)); }); set(self, NM(569), t196182, SITE(128950)); t196182; });
(void)({ const double t196183 = 0.0; set(self, NM(146), Value(t196183), SITE(128951)); t196183; });
return self;
}
// hill 115992
Value w14888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89286 = c[0]; Value side7_89287 = c[1]; Value o_89288 = c[2]; Value z_89289 = c[3]; 
double d_89290 = (num(o_89288) - num((less(side7_89287, Value(0.0), 0) ? get(p_89286, NM(1698), SITE(129921)) : get(p_89286, NM(1699), SITE(129922))))); Value h4_89291 = ({ Value t197523 = get(p_89286, NM(78), SITE(129923)); f4209(self, t197523, o_89288, ({ const Value t197517 = self; ({ const Value t197518[] = {p_89286, side7_89287, ({ const Value t197519 = self; ({ const Value t197520[] = {p_89286, side7_89287, o_89288, ({ const Value t197521 = self; ({ const Value t197522[] = {p_89286, side7_89287, o_89288, z_89289}; invoke(t197521, NM(3262), SITE(129924), t197522, uint32_t(4)); }); })}; invoke(t197519, NM(2886), SITE(129925), t197520, uint32_t(4)); }); }), Value(d_89290)}; invoke(t197517, NM(493), SITE(129926), t197518, uint32_t(4)); }); })); });
if ((less(side7_89287, Value(0.0), 1) || !((d_89290 > 1.8) && (d_89290 < 70.0)))) {
return h4_89291;
}
Value t_89292 = ({ const Value t197524 = self; ({ const Value t197525[] = {get(p_89286, NM(78), SITE(129927))}; invoke(t197524, NM(367), SITE(129928), t197525, uint32_t(1)); }); });
return (less(t_89292, Value(0.2), 1) ? Value(Jmax(num(h4_89291), ({ Value t197531 = ({ const Value t197526[] = {add(({ const Value t197527 = get(self, NM(4), SITE(129929)); ({ const Value t197528[] = {get(p_89286, NM(78), SITE(129930))}; invoke(t197527, NM(42), SITE(129931), t197528, uint32_t(1)); }); }), t_89292), h4_89291, ({ const Value t197529[] = {Value(d_89290), Value(12.0), Value(70.0)}; call(G.ease_259, undefined, t197529, uint32_t(3)); })}; call(G.mix3_257, undefined, t197526, uint32_t(3)); }); (num(t197531) - (num(t_89292) * (1.0 - num(({ const Value t197530[] = {Value(d_89290), Value(1.8), Value(3.4)}; call(G.ease_259, undefined, t197530, uint32_t(3)); }))))); }))) : h4_89291);
}
// line9 116198
Value w14912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_89459 = num(c.fn->held_()[0]); const Value j_89455 = c.fn->held_()[1]; const Value v_89456 = c.fn->held_()[2]; const Value side7_89448 = c.fn->held_()[3];  Value q2_89464 = c[0]; Value w0_89465 = c[1]; Value w1_89466 = c[2]; 
Value y02_89467 = element(element(get(q2_89464, NM(203), SITE(130194)), n3_89459), j_89455); Value y12_89468 = ({ Value t197856 = element(get(q2_89464, NM(203), SITE(130195)), n3_89459); element(t197856, add(j_89455, Value(1.0))); });
if ((equal(w0_89465, null) && equal(w1_89466, null))) {
return ({ const Value t197857[] = {y02_89467, y12_89468, v_89456}; call(G.mix3_257, undefined, t197857, uint32_t(3)); });
}
if ((!equal(w0_89465, null) && !equal(w1_89466, null))) {
return null;
}
Value wet7_89469 = ({ const Value t197858 = w0_89465; !t197858.none() ? t197858 : w1_89466; }); Value dry6_89470 = (equal(w0_89465, null) ? y02_89467 : y12_89468); Value p2_89471 = get(q2_89464, NM(254), SITE(130196)); Value e_89472 = (less(side7_89448, Value(0.0), 0) ? get(p2_89471, NM(1698), SITE(130197)) : get(p2_89471, NM(1699), SITE(130198))); Value z_89473 = ({ Value t197864 = ({ const Value t197859 = self; ({ const Value t197860[] = {p2_89471, Value((num(side7_89448) * num(add(e_89472, element(get(q2_89464, NM(1006), SITE(130199)), j_89455)))))}; invoke(t197859, NM(1707), SITE(130200), t197860, uint32_t(2)); }); }); add(t197864, ({ const Value t197861 = self; ({ const Value t197862[] = {p2_89471, Value((num(side7_89448) * num(add(e_89472, ({ Value t197863 = get(q2_89464, NM(1006), SITE(130201)); element(t197863, add(j_89455, Value(1.0))); })))))}; invoke(t197861, NM(1707), SITE(130202), t197862, uint32_t(2)); }); })); }); Value at15_89474 = ({ const Value t197865[] = {get(get(self, NM(4), SITE(130203)), NM(137), SITE(130204)), Value((2.0 * num(get(q2_89464, NM(78), SITE(130205))))), z_89473, Value((num(dry6_89470) - num(wet7_89469)))}; call(G.edgeOf3_3561, undefined, t197865, uint32_t(4)); }); Value t_89475 = (equal(w0_89465, null) ? Value((1.0 - num(v_89456))) : v_89456);
return (less(t_89475, at15_89474, 2) ? null : ({ const Value t197866[] = {wet7_89469, dry6_89470, Value(({ double t197867 = (num(t_89475) - num(at15_89474)); (t197867 / (1.0 - num(at15_89474))); }))}; call(G.mix3_257, undefined, t197866, uint32_t(3)); }));
}
// function 116519
Value w14971(const Call& c) { (void)c;   const Value J4_89730 = c.fn->held_()[0];  Value q2_89822 = c[0]; Value j_89823 = c[1]; 
return ({ const bool t198800 = less(j_89823, J4_89730, 3); !t198800 ? Value(t198800) : get(get(q2_89822, NM(1130), SITE(131035)), NM(312), SITE(131036)); });
}
// function 116578
Value w14976(const Call& c) { Globals& G = *now_; (void)c;   const Value w_89662 = c.fn->held_()[0]; Box* j_89839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_89727 = c.fn->held_()[2];  Value v_89872 = c[0]; 
return Value((num(v_89872) * (0.93 + (0.13 * num(({ const Value t198805[] = {get(w_89662, NM(137), SITE(131046)), Value(84.0), j_89839->v, add(side7_89727, Value(1.0))}; call(G.hash_260, undefined, t198805, uint32_t(4)); }))))));
}
// rills 116812
Value w15022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90014 = c[0]; Value at15_90015 = c[1]; Value P15_90016 = c[2]; Value S03_90017 = c[3]; Value len2_90018 = c[4]; 
Value W9_90019 = get(get(self, NM(79), SITE(131252)), NM(360), SITE(131253));
for (Walk t198992(({ const Value t198993 = W9_90019; ({ const Value t198994[] = {S03_90017, add(S03_90017, len2_90018)}; invoke(t198993, NM(75), SITE(131254), t198994, uint32_t(2)); }); })); t198992.next();) { Value b_90020 = t198992.now();
{
if ((!truthy(get(get(b_90020, NM(164), SITE(131255)), NM(362), SITE(131256))) || less(get(b_90020, NM(192), SITE(131257)), Value(1.0), 0))) {
continue;
}
Value was_90021 = null;
{ double i_90022 = 0.0;
for (; ({ double t198996 = i_90022; less(Value(t198996), lengthOf(P15_90016, SITE(131258)), 2); }); (i_90022 = (i_90022 + 1.0))) {
{
Value p_90023 = element(P15_90016, i_90022); Value S37_90024 = ({ const Value t198999 = p_90023; !truthy(t198999) ? t198999 : ({ const Value t198997 = W9_90019; ({ const Value t198998[] = {b_90020, get(p_90023, NM(78), SITE(131259))}; invoke(t198997, NM(373), SITE(131260), t198998, uint32_t(2)); }); }); });
Value now4_90025 = null;
if (truthy(({ const Value t199003 = ({ const Value t199002 = ({ const Value t199000 = S37_90024; !truthy(t199000) ? t199000 : Value(less(element(S37_90024, 0.0), Value(45.0), 1)); }); !truthy(t199002) ? t199002 : Value((({ Value t199001 = element(S37_90024, 1.0); (num(t199001) - num(element(S37_90024, 0.0))); }) < 110.0)); }); !truthy(t199003) ? t199003 : Value(less(element(S37_90024, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_90025 = ({ const Value t199004 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t199005[] = {Value(function(w15023, "", 1, {S37_90024, p_90023, at15_90015, b_90020, S03_90017, self}, 2))}; invoke(t199004, NM(16), SITE(131261), t199005, uint32_t(1)); }); }));
if (truthy(({ const Value t199006 = now4_90025; ({ const Value t199007[] = {Value(function(w15024, "", 1, {b_90020}, 2))}; invoke(t199006, NM(56), SITE(131262), t199007, uint32_t(1)); }); }))) {
(void)(now4_90025 = null);
}
}
}
if (truthy(({ const Value t199008 = was_90021; !truthy(t199008) ? t199008 : now4_90025; }))) {
{ double e_90030 = 0.0;
for (; (e_90030 < 2.0); (e_90030 = (e_90030 + 1.0))) {
{
const Value t199014 = listOf(listed({({ Value t199010 = was_90021; element(t199010, (e_90030 + 1.0)); }), ({ Value t199011 = was_90021; element(t199011, e_90030); }), ({ Value t199012 = now4_90025; element(t199012, e_90030); }), ({ Value t199013 = now4_90025; element(t199013, (e_90030 + 1.0)); })})); Value q2_90031 = element(t199014, 0.0); Value r_90032 = element(t199014, 1.0); Value t_90033 = element(t199014, 2.0); Value v_90034 = element(t199014, 3.0);
(void)({ const Value t199015 = L3_90014; ({ const Value t199016[] = {get(q2_90031, NM(254), SITE(131263)), get(r_90032, NM(254), SITE(131264)), get(t_90033, NM(254), SITE(131265)), get(v_90034, NM(254), SITE(131266)), ({ const Value t199017 = self; ({ const Value t199018[] = {get(p_90023, NM(78), SITE(131267))}; invoke(t199017, NM(3273), SITE(131268), t199018, uint32_t(1)); }); }), Value(1.0), listed({get(q2_90031, NM(78), SITE(131269)), Value((-num(get(q2_90031, NM(139), SITE(131270)))))}), listed({get(r_90032, NM(78), SITE(131271)), Value((-num(get(r_90032, NM(139), SITE(131272)))))}), listed({get(t_90033, NM(78), SITE(131273)), Value((-num(get(t_90033, NM(139), SITE(131274)))))}), listed({get(v_90034, NM(78), SITE(131275)), Value((-num(get(v_90034, NM(139), SITE(131276)))))})}; invoke(t199015, NM(1663), SITE(131277), t199016, uint32_t(10)); }); });
}
} }
}
(void)(was_90021 = now4_90025);
}
} }
}
}
return undefined;
}
// col 116974
Value w15051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90197 = c[0]; Value out10_90198 = c[1]; 
Value c2_90199 = ({ const Value t199341 = get(self, NM(153), SITE(131487)); ({ const Value t199342[] = {s2_90197, Value(object())}; invoke(t199341, NM(54), SITE(131488), t199342, uint32_t(2)); }); }); Value q2_90200 = ({ const Value t199343 = get(self, NM(4), SITE(131489)); ({ const Value t199344[] = {s2_90197}; invoke(t199343, NM(147), SITE(131490), t199344, uint32_t(1)); }); }); Value st4_90201 = ({ const Value t199345 = get(out10_90198, NM(75), SITE(131491)); ({ const Value t199346[] = {Value(function(w15052, "", 1, {s2_90197}, 2))}; invoke(t199345, NM(381), SITE(131492), t199346, uint32_t(1)); }); });
return ({ Obj* t199347 = object(11); t199347->put(NM(78), s2_90197); copyInto(t199347, ({ const Value t199348 = get(self, NM(153), SITE(131493)); ({ const Value t199349[] = {s2_90197, Value(object())}; invoke(t199348, NM(1123), SITE(131494), t199349, uint32_t(2)); }); })); t199347->put(NM(7), Value(({ Value t199350 = get(c2_90199, NM(7), SITE(131495)); (num(t199350) - num(get(out10_90198, NM(7), SITE(131496)))); }))); t199347->put(NM(8), Value(({ Value t199351 = get(c2_90199, NM(8), SITE(131497)); (num(t199351) - num(get(out10_90198, NM(8), SITE(131498)))); }))); t199347->put(NM(139), Value(({ Value t199352 = get(c2_90199, NM(139), SITE(131499)); (num(t199352) - num(get(out10_90198, NM(139), SITE(131500)))); }))); t199347->put(NM(160), Value(std::cos(num(get(c2_90199, NM(126), SITE(131501)))))); t199347->put(NM(146), Value(std::sin(num(get(c2_90199, NM(126), SITE(131502)))))); t199347->put(NM(221), get(c2_90199, NM(8), SITE(131503))); t199347->put(NM(1698), Value((num(({ const Value t199353[] = {q2_90200}; call(G.farOf_275, undefined, t199353, uint32_t(1)); })) - 30.0))); t199347->put(NM(1699), ({ double t199358 = (30.0 - num(({ const Value t199354[] = {q2_90200}; call(G.nearOf_274, undefined, t199354, uint32_t(1)); }))); add(Value(t199358), (truthy(st4_90201) ? ({ const Value t199355 = self; ({ const Value t199356[] = {st4_90201, s2_90197, Value((30.0 - num(({ const Value t199357[] = {q2_90200}; call(G.nearOf_274, undefined, t199357, uint32_t(1)); }))))}; invoke(t199355, NM(1454), SITE(131504), t199356, uint32_t(3)); }); }) : Value(0.0))); })); t199347->put(NM(1714), Value((30.0 - num(({ const Value t199359[] = {q2_90200}; call(G.nearOf_274, undefined, t199359, uint32_t(1)); }))))); Value{t199347}; });
}
// function 117211
Value w15102(const Call& c) { (void)c;   const Value X_90541 = c.fn->held_()[0]; const Value r_90542 = c.fn->held_()[1];  Value q2_90544 = c[0]; 
return Value((less(X_90541, Value((num(get(q2_90544, NM(78), SITE(132092))) - num(r_90542))), 1) && less(X_90541, add(get(q2_90544, NM(76), SITE(132093)), r_90542), 0)));
}
// function 117225
Value w15104(const Call& c) { (void)c;   const double X_90551 = num(c.fn->held_()[0]);  Value q2_90552 = c[0]; 
return Value((less(Value(X_90551), get(q2_90552, NM(78), SITE(132097)), 1) && less(Value(X_90551), get(q2_90552, NM(76), SITE(132098)), 0)));
}
// ring7 117861
Value w15183(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_91137 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_91135 = c.fn->held_()[1];  Value map_91143 = c[0]; Value a3_91144 = c[1]; Value b_91145 = c[2]; Value make6_91146 = c[3]; Value first3_91147 = c[4]; 
if (!truthy(first3_91147)) {
{
for (Walk t201144(map_91143); t201144.next();) { const Value t201145 = listOf(t201144.now()); Value k_91148 = element(t201145, 0.0); Value q2_91149 = element(t201145, 1.0);
if ((less(k_91148, Value((num(a3_91144) - 1.0)), 0) || less(k_91148, add(b_91145, Value(1.0)), 1))) {
{
(void)({ const Value t201146 = self; ({ const Value t201147[] = {q2_91149}; invoke(t201146, NM(499), SITE(133423), t201147, uint32_t(1)); }); });
(void)({ const Value t201148 = map_91143; ({ const Value t201149[] = {k_91148}; invoke(t201148, NM(528), SITE(133424), t201149, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_91150 = a3_91144;
for (; (less(k_91150, b_91145, 2) && less(n3_91137->v, most2_91135, 0)); (k_91150 = Value((num(k_91150) + 1.0)))) {
{
Value q2_91151 = ({ const Value t201151 = map_91143; ({ const Value t201152[] = {k_91150}; invoke(t201151, NM(197), SITE(133425), t201152, uint32_t(1)); }); });
if ((!truthy(q2_91151) || ((std::fabs(({ Value t201153 = get(q2_91151, NM(358), SITE(133426)); (num(t201153) - num(get(self, NM(358), SITE(133427)))); })) > 0.2) && less(n3_91137->v, Value(1.0), 0)))) {
{
Value e2_91152 = ({ const Value t201154[] = {k_91150}; call(make6_91146, undefined, t201154, uint32_t(1)); });
if (!truthy(e2_91152)) {
{
(n3_91137->v = Value((num(n3_91137->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t201155 = get(self, NM(358), SITE(133428)); set(e2_91152, NM(358), t201155, SITE(133429)); t201155; });
(void)({ const Value t201156 = k_91150; set(e2_91152, NM(164), t201156, SITE(133430)); t201156; });
if (truthy(q2_91151)) {
(void)({ const Value t201157 = self; ({ const Value t201158[] = {q2_91151}; invoke(t201157, NM(499), SITE(133431), t201158, uint32_t(1)); }); });
}
(void)({ const Value t201159 = map_91143; ({ const Value t201160[] = {k_91150, e2_91152}; invoke(t201159, NM(200), SITE(133432), t201160, uint32_t(2)); }); });
(n3_91137->v = Value((num(n3_91137->v) + 1.0)));
}
}
}
} }
return undefined;
}
// reset 118116
Value w15202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t201486 = 0.0; set(self, NM(2706), Value(t201486), SITE(133824)); t201486; });
(void)({ const Value t201487 = null; set(self, NM(1664), t201487, SITE(133825)); t201487; });
(void)({ const Value t201488 = null; set(self, NM(3312), t201488, SITE(133826)); t201488; });
(void)({ const Value t201489 = listed({null, null}); set(self, NM(164), t201489, SITE(133827)); t201489; });
(void)({ const double t201490 = 1.0; set(self, NM(153), Value(t201490), SITE(133828)); t201490; });
(void)({ const double t201491 = 0.0; set(self, NM(1173), Value(t201491), SITE(133829)); t201491; });
(void)({ const bool t201492 = true; set(self, NM(1313), Value(t201492), SITE(133830)); t201492; });
(void)({ const double t201493 = 0.0; set(self, NM(2785), Value(t201493), SITE(133831)); t201493; });
return undefined;
}
// function 118151
Value w15206(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_91258 = c[0]; 
return Value((!equal(t2_91258, ({ Value t201562; t201562 = ({ const Value t201563 = element(get(self, NM(164), SITE(133906)), 0.0); if (t201563.none()) goto L201561; get(t201563, NM(153), SITE(133907)); }); L201561: t201562; })) && !equal(t2_91258, ({ Value t201565; t201565 = ({ const Value t201566 = element(get(self, NM(164), SITE(133908)), 1.0); if (t201566.none()) goto L201564; get(t201566, NM(153), SITE(133909)); }); L201564: t201565; }))));
}
// function 118508
Value w15253(const Call& c) { (void)c;   const double W9_91456 = num(c.fn->held_()[0]); const double H6_91457 = num(c.fn->held_()[1]);  Value e2_91464 = c[0]; 
(void)({ const double t202156 = W9_91456; set(e2_91464, NM(29), Value(t202156), SITE(134438)); t202156; });
(void)({ const double t202157 = H6_91457; set(e2_91464, NM(42), Value(t202157), SITE(134439)); t202157; });
return ({ const Value t202158 = e2_91464; ({ const Value t202159[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t202158, NM(43), SITE(134440), t202159, uint32_t(2)); }); });
}
// function 119794
Value w15289(const Call& c) { (void)c;     const Value t202361 = listOf(c[0]); Value x_91606 = element(t202361, 0.0); Value y_91607 = element(t202361, 1.0); 
return listed({Value((-num(x_91606))), y_91607});
}
// lid 120482
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91729 = c[0]; 
(void)({ const Value t202864[] = {P15_91729, G.PATOKA_4065, ({ const Value t202865 = get(get(P15_91729, NM(143), SITE(134667)), NM(734), SITE(134668)); truthy(t202865) ? t202865 : TX(599); })}; call(G.livery_4058, undefined, t202864, uint32_t(3)); });
(void)({ const Value t202866 = P15_91729; ({ const Value t202867[] = {({ const Value t202868[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t202868, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t202866, NM(266), SITE(134669), t202867, uint32_t(4)); }); });
return undefined;
}
// pts2 124738
Value w15659(const Call& c) { (void)c;     Value t_92529 = c[0]; 
return ({ const Value t207578 = ({ const Value t207576 = ({ const Value t207575 = t_92529; invoke(t207575, NM(611), SITE(136154), nullptr, uint32_t(0)); }); ({ const Value t207577[] = {regex(TX(323), "")}; invoke(t207576, NM(20), SITE(136155), t207577, uint32_t(1)); }); }); ({ const Value t207579[] = {Value(function(w15660, "", 1, {}, 2))}; invoke(t207578, NM(16), SITE(136156), t207579, uint32_t(1)); }); });
}
// function 126944
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93122 = c[0]; 
return ({ const Value t212074[] = {({ const Value t212075[] = {s2_93122}; call(G.list2_4178, undefined, t212075, uint32_t(1)); }), Value(true)}; call(G.curve3_4179, undefined, t212074, uint32_t(2)); });
}
// draw 128134
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93444 = c[0]; 
Value c2_93445 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t214570 = P15_93444; ({ const Value t214571[] = {({ const Value t214572[] = {TX(10706)}; call(G.half2_4181, undefined, t214572, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214570, NM(266), SITE(138542), t214571, uint32_t(4)); }); });
(void)({ const Value t214573 = P15_93444; ({ const Value t214574[] = {({ const Value t214575[] = {TX(10707)}; call(G.run4_4184, undefined, t214575, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t214573, NM(570), SITE(138543), t214574, uint32_t(4)); }); });
for (Walk t214576(listed({Value((-1.0)), Value(1.0)})); t214576.next();) { Value k_93446 = t214576.now();
{
Value q2_93447 = ({ const Value t214577[] = {Value(((num(k_93446) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_4186, undefined, t214577, uint32_t(5)); });
(void)({ const Value t214578 = P15_93444; ({ const Value t214579[] = {q2_93447, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214578, NM(202), SITE(138544), t214579, uint32_t(2)); }); });
(void)({ const Value t214580 = P15_93444; ({ const Value t214581[] = {q2_93447, Value(0.3), TX(2603), Value(0.5)}; invoke(t214580, NM(204), SITE(138545), t214581, uint32_t(4)); }); });
(void)({ const Value t214582 = P15_93444; ({ const Value t214583[] = {({ const Value t214584[] = {Value((num(k_93446) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov3_4185, undefined, t214584, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214582, NM(202), SITE(138546), t214583, uint32_t(2)); }); });
(void)({ const Value t214585 = P15_93444; ({ const Value t214586[] = {({ const Value t214587[] = {Value((num(k_93446) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov3_4185, undefined, t214587, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214585, NM(202), SITE(138547), t214586, uint32_t(2)); }); });
}
}
(void)({ const Value t214588[] = {P15_93444, Value(19.0), Value(2.9), c2_93445}; call(G.rim2_4192, undefined, t214588, uint32_t(4)); });
(void)({ const Value t214589 = P15_93444; ({ const Value t214590[] = {({ const Value t214591[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov3_4185, undefined, t214591, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t214589, NM(204), SITE(138548), t214590, uint32_t(4)); }); });
(void)({ const Value t214592 = P15_93444; ({ const Value t214593[] = {({ const Value t214594[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov3_4185, undefined, t214594, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t214592, NM(266), SITE(138549), t214593, uint32_t(4)); }); });
return undefined;
}
// sym 129289
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value d_93644 = c[0]; 
Value s2_93645 = ({ const Value t216802[] = {d_93644}; call(G.cut2_4231, undefined, t216802, uint32_t(1)); });
Value e_93646 = d_93644;
{ double i_93647 = (num(lengthOf(s2_93645, SITE(139285))) - 1.0);
for (; (i_93647 > 0.0); (i_93647 = (i_93647 - 1.0))) {
{
Value pts3_93648 = ({ Arr* t216804 = array(2); spread(t216804, ({ const Value t216805 = element(element(s2_93645, (i_93647 - 1.0)), 1.0); ({ const Value t216806[] = {Value((-2.0))}; invoke(t216805, NM(232), SITE(139286), t216806, uint32_t(1)); }); })); spread(t216804, element(element(s2_93645, i_93647), 1.0)); Value{t216804}; }); Value r_93649 = Value(array());
{ double k_93650 = (num(lengthOf(pts3_93648, SITE(139287))) - 4.0);
for (; (k_93650 >= 0.0); (void)(k_93650 = (k_93650 - 2.0))) {
(void)({ const Value t216808 = r_93649; ({ const Value t216809[] = {Value((-num(element(pts3_93648, k_93650)))), element(pts3_93648, (k_93650 + 1.0))}; invoke(t216808, NM(2), SITE(139288), t216809, uint32_t(2)); }); });
} }
(void)(e_93646 = ({ Value t216812 = e_93646; add(t216812, glue({TX(231), element(element(s2_93645, i_93647), 0.0), ({ const Value t216810 = r_93649; ({ const Value t216811[] = {TX(231)}; invoke(t216810, NM(17), SITE(139289), t216811, uint32_t(1)); }); })})); }));
}
} }
return add(e_93646, TX(262));
}
// row7 136202
Value f16143(Value n3_95480, double w_95481, Value col_95482, double a2_95483, double e_95484, double y02_95466, double y12_95467, Value P15_95461, Value L3_95470, Value pts3_95462) { Globals& G = *now_; 
{ double i_95485 = 1.0;
for (; less(Value(i_95485), n3_95480, 2); (i_95485 = (i_95485 + 1.0))) {
{
double y_95486 = ((y02_95466 + (((y12_95467 - y02_95466) * (i_95485 - 0.5)) / num(n3_95480))) + e_95484); Value c2_95487 = f16142(y_95486, pts3_95462);
if (truthy(({ const Value t229030 = c2_95487; !truthy(t229030) ? t229030 : Value((({ Value t229029 = element(c2_95487, 1.0); (num(t229029) - num(element(c2_95487, 0.0))); }) > (w_95481 * 2.0))); }))) {
(void)({ const Value t229031 = P15_95461; const Value t229032 = element(t229031, L3_95470); ({ const Value t229033[] = {glue({TX(260), ({ const Value t229034[] = {add(element(c2_95487, 0.0), Value((w_95481 / 2.0)))}; call(G.N5_4351, undefined, t229034, uint32_t(1)); }), TX(1), ({ const Value t229035[] = {Value(y_95486)}; call(G.N5_4351, undefined, t229035, uint32_t(1)); }), TX(241), ({ const Value t229036[] = {Value((num(element(c2_95487, 1.0)) - (w_95481 / 2.0)))}; call(G.N5_4351, undefined, t229036, uint32_t(1)); }), TX(1), ({ const Value t229037[] = {Value(y_95486)}; call(G.N5_4351, undefined, t229037, uint32_t(1)); })}), Value(w_95481), col_95482, Value(a2_95483)}; call(t229032, t229031, t229033, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// at0 136541
Value f16190(Value l_95740, Value X_95733, Value L3_95732) { 
return ({ const Value t229613 = l_95740; ({ const Value t229614[] = {Value(function(w16191, "", 1, {X_95733, L3_95732}, 2))}; invoke(t229613, NM(16), SITE(144019), t229614, uint32_t(1)); }); });
}
// draw 136562
Value w16193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95749 = c[0]; Value L3_95750 = c[1]; Value X_95751 = c[2]; 
const Value t229620 = listOf(({ const Value t229619[] = {P15_95749, L3_95750, X_95751, made(SHAPE(2154), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229619, uint32_t(4)); })); Value x_95752 = element(t229620, 0.0); Value y_95753 = element(t229620, 1.0);
(void)({ const Value t229621[] = {P15_95749, Value((num(x_95752) * 1.12)), Value((num(x_95752) * 1.0)), Value(0.0), Value((num(y_95753) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_4352, undefined, t229621, uint32_t(7)); });
(void)({ const Value t229622[] = {P15_95749, Value((num(({ const Value t229623[] = {Value(4.0)}; call(X_95751, undefined, t229623, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t229624[] = {Value((num(L3_95750) - 24.0))}; call(X_95751, undefined, t229624, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_95750, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2150), {Value(4.0)})}; call(G.wing2_4353, undefined, t229622, uint32_t(8)); });
(void)({ const Value t229625[] = {P15_95749, Value(0.0), Value(4.0), Value(9.0), Value((num(x_95752) * 0.34)), Value(4.0), Value(false)}; call(G.slits_4360, undefined, t229625, uint32_t(7)); });
Value q2_95754 = ({ const Value t229626[] = {Value((num(L3_95750) - 24.0))}; call(X_95751, undefined, t229626, uint32_t(1)); });
(void)({ const Value t229627[] = {P15_95749, Value((num(q2_95754) * 0.5)), Value((num(q2_95754) * 0.8)), Value((num(L3_95750) - 34.0)), Value((num(L3_95750) - 14.0))}; call(G.lid4_4362, undefined, t229627, uint32_t(5)); });
return undefined;
}
// mesh 137057
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_96109 = c[0]; Value data_96110 = c[1]; 
Value m3_96111 = made(SHAPE(526), {(G.ids_4390 = Value((num(G.ids_4390) + 1.0)))});
(void)({ const Value t230225 = self; ({ const Value t230226[] = {TX(342), get(m3_96111, NM(50), SITE(144262)), kind3_96109, ((instanceOf(data_96110, global(NM(540), SITE(144264))) || ({ Value t230228 = get(data_96110, NM(3205), SITE(144265)); !equal(t230228, get(get(data_96110, NM(1695), SITE(144266)), NM(3205), SITE(144267))); })) ? ({ const Value t230227 = data_96110; invoke(t230227, NM(232), SITE(144263), nullptr, uint32_t(0)); }) : data_96110)}; invoke(t230225, NM(1108), SITE(144268), t230226, uint32_t(4)); }); });
return m3_96111;
}
// paint 137760
Value w16360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96375 = c[0]; Value q2_96376 = c[1]; 
Value c2_96377 = get(self, NM(160), SITE(145148)); double px3_96378 = (num(get(q2_96376, NM(1881), SITE(145149))) * 1.1); double size2_96379 = (((px3_96378 > 520.0) && !truthy(get(q2_96376, NM(553), SITE(145150)))) ? 1024.0 : ((px3_96378 > 220.0) ? 512.0 : ((px3_96378 > 90.0) ? 256.0 : 128.0))); Value old3_96380 = get(get(K_96375, NM(160), SITE(145151)), NM(1535), SITE(145152));
if (((!truthy(get(q2_96376, NM(153), SITE(145153))) || less(get(get(q2_96376, NM(153), SITE(145154)), NM(4), SITE(145155)), Value(size2_96379), 0)) || less(get(get(q2_96376, NM(153), SITE(145156)), NM(4), SITE(145157)), Value((size2_96379 * 2.0)), 1))) {
{
if (truthy(get(q2_96376, NM(153), SITE(145158)))) {
(void)({ const Value t231086 = get(self, NM(499), SITE(145159)); ({ const Value t231087[] = {get(q2_96376, NM(153), SITE(145160))}; invoke(t231086, NM(2), SITE(145161), t231087, uint32_t(1)); }); });
}
(void)({ const Value t231090 = ({ const Value t231088 = self; ({ const Value t231089[] = {Value(size2_96379)}; invoke(t231088, NM(1203), SITE(145162), t231089, uint32_t(1)); }); }); set(q2_96376, NM(153), t231090, SITE(145163)); t231090; });
}
}
Value S37_96381 = get(get(q2_96376, NM(153), SITE(145164)), NM(4), SITE(145165)); double M7_96382 = (num(S37_96381) / ({ Value t231092 = get(q2_96376, NM(326), SITE(145166)); Jmax(num(t231092), num(({ Value t231091 = get(q2_96376, NM(664), SITE(145167)); add(t231091, get(q2_96376, NM(919), SITE(145168))); }))); })); Value z_96383 = ({ const Value t231093 = get(q2_96376, NM(1824), SITE(145169)); !t231093.none() ? t231093 : get(q2_96376, NM(139), SITE(145170)); }); Value X_96384 = ({ const Value t231094 = get(q2_96376, NM(1823), SITE(145171)); !t231094.none() ? t231094 : get(q2_96376, NM(114), SITE(145172)); }); double m3_96385 = ({ Value t231096 = get(K_96375, NM(202), SITE(145173)); (num(t231096) / num(add(z_96383, ({ const Value t231095 = get(K_96375, NM(314), SITE(145174)); truthy(t231095) ? t231095 : Value(0.0); })))); }); double k_96386 = (M7_96382 / m3_96385); Value C6_96387 = get(K_96375, NM(160), SITE(145175));
double L3_96388 = Jmax(Jmax(512.0, num(get(old3_96380, NM(29), SITE(145176)))), size2_96379);
if (!equal(get(old3_96380, NM(29), SITE(145177)), Value(L3_96388))) {
(void)({ const double t231098 = ({ const double t231097 = L3_96388; set(old3_96380, NM(42), Value(t231097), SITE(145178)); t231097; }); set(old3_96380, NM(29), Value(t231098), SITE(145179)); t231098; });
}
double u_96389 = (truthy(get(q2_96376, NM(553), SITE(145183))) ? k_96386 : Jmin(k_96386, Jmax(1.0, ({ double t231100 = (num(({ const Value t231099 = get(global(NM(693), SITE(145180)), NM(694), SITE(145181)); truthy(t231099) ? t231099 : Value(2.0); })) * num(S37_96381)); (t231100 / Jmax(1.0, num(get(q2_96376, NM(1881), SITE(145182))))); }))));
(void)({ const Value t231101 = C6_96387; invoke(t231101, NM(35), SITE(145184), nullptr, uint32_t(0)); });
(void)({ const Value t231102 = C6_96387; ({ const Value t231103[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t231102, NM(568), SITE(145185), t231103, uint32_t(6)); }); });
(void)({ const Value t231104 = C6_96387; ({ const Value t231105[] = {Value(0.0), Value(0.0), S37_96381, S37_96381}; invoke(t231104, NM(1835), SITE(145186), t231105, uint32_t(4)); }); });
Value x_96390 = ({ const Value t231106 = K_96375; ({ const Value t231107[] = {X_96384, z_96383}; invoke(t231106, NM(323), SITE(145187), t231107, uint32_t(2)); }); }); Value y_96391 = ({ const Value t231108 = K_96375; ({ const Value t231109[] = {({ const Value t231110[] = {K_96375, X_96384}; call(G.A_2_4424, undefined, t231110, uint32_t(2)); }), z_96383}; invoke(t231108, NM(324), SITE(145188), t231109, uint32_t(2)); }); });
(void)({ const Value t231111 = C6_96387; ({ const Value t231112[] = {Value(u_96389), Value(0.0), Value(0.0), Value(u_96389), Value(({ double t231113 = (num(S37_96381) / 2.0); (t231113 - (num(x_96390) * u_96389)); })), Value(({ double t231114 = (num(S37_96381) - (num(get(q2_96376, NM(919), SITE(145189))) * M7_96382)); (t231114 - (num(y_96391) * u_96389)); }))}; invoke(t231111, NM(568), SITE(145190), t231112, uint32_t(6)); }); });
double r_96392 = (k_96386 / u_96389); const Value t231115 = K_96375; needObject(t231115); Value f3_96393 = get(t231115, NM(202), SITE(145191)); Value PX_96394 = get(t231115, NM(323), SITE(145192)); Value PY_96395 = get(t231115, NM(324), SITE(145193));
(void)({ const double t231116 = r_96392; set(G.FINE_1209, NM(265), Value(t231116), SITE(145194)); t231116; });
(void)({ const double t231117 = (num(f3_96393) * r_96392); set(K_96375, NM(202), Value(t231117), SITE(145195)); t231117; });
(void)({ const Value t231118 = Value(function(w16361, "", 2, {x_96390, PX_96394, Value(r_96392)}, 2)); set(K_96375, NM(323), t231118, SITE(145196)); t231118; });
(void)({ const Value t231119 = Value(function(w16362, "", 2, {y_96391, PY_96395, Value(r_96392)}, 2)); set(K_96375, NM(324), t231119, SITE(145197)); t231119; });
{ Finally fin_231120([&] {
(void)({ const double t231121 = 1.0; set(G.FINE_1209, NM(265), Value(t231121), SITE(145198)); t231121; });
(void)({ const Value t231122 = f3_96393; set(K_96375, NM(202), t231122, SITE(145199)); t231122; });
(void)({ const Value t231123 = PX_96394; set(K_96375, NM(323), t231123, SITE(145200)); t231123; });
(void)({ const Value t231124 = PY_96395; set(K_96375, NM(324), t231124, SITE(145201)); t231124; });
(void)({ const Value t231125 = C6_96387; invoke(t231125, NM(40), SITE(145202), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t231126 = q2_96376; invoke(t231126, NM(297), SITE(145203), nullptr, uint32_t(0)); });
}
}
(void)({ c2_96377; undefined; });
(void)({ const double t231127 = M7_96382; set(q2_96376, NM(1338), Value(t231127), SITE(145204)); t231127; });
(void)({ const Value t231128 = get(q2_96376, NM(919), SITE(145205)); set(q2_96376, NM(3364), t231128, SITE(145206)); t231128; });
(void)({ const double t231129 = 0.0; set(q2_96376, NM(1173), Value(t231129), SITE(145207)); t231129; });
if (equal(S37_96381, get(old3_96380, NM(29), SITE(145208)))) {
(void)({ const Value t231130 = get(self, NM(339), SITE(145209)); ({ const Value t231131[] = {get(q2_96376, NM(153), SITE(145210)), old3_96380}; invoke(t231130, NM(182), SITE(145211), t231131, uint32_t(2)); }); });
} else {
{
Value o_96400 = get(get(self, NM(160), SITE(145212)), NM(1535), SITE(145213));
if (!equal(get(o_96400, NM(29), SITE(145214)), S37_96381)) {
(void)({ const Value t231133 = ({ const Value t231132 = S37_96381; set(o_96400, NM(42), t231132, SITE(145215)); t231132; }); set(o_96400, NM(29), t231133, SITE(145216)); t231133; });
} else {
(void)({ const Value t231134 = get(self, NM(160), SITE(145217)); ({ const Value t231135[] = {Value(0.0), Value(0.0), S37_96381, S37_96381}; invoke(t231134, NM(1835), SITE(145218), t231135, uint32_t(4)); }); });
}
(void)({ const Value t231136 = get(self, NM(160), SITE(145219)); ({ const Value t231137[] = {old3_96380, Value(0.0), Value(0.0)}; invoke(t231136, NM(47), SITE(145220), t231137, uint32_t(3)); }); });
(void)({ const Value t231138 = get(self, NM(339), SITE(145221)); ({ const Value t231139[] = {get(q2_96376, NM(153), SITE(145222)), o_96400}; invoke(t231138, NM(182), SITE(145223), t231139, uint32_t(2)); }); });
}
}
return undefined;
}
// ask 139398
Value w16468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97127 = c[0]; Value s2_97128 = c[1]; 
bool all6_97129 = true;
for (Walk t232932(({ const Value t232936 = ({ Value t232934; t232934 = ({ const Value t232935 = get(self, NM(562), SITE(146676)); if (t232935.none()) goto L232933; get(t232935, NM(204), SITE(146677)); }); L232933: t232934; }); truthy(t232936) ? t232936 : Value(array()); })); t232932.next();) { Value o_97130 = t232932.now();
{
double d_97131 = (num(get(o_97130, NM(78), SITE(146678))) - num(s2_97128));
if (((d_97131 < (-14.0)) || (d_97131 > 350.0))) {
continue;
}
const Value t232938 = listOf(({ const Value t232937[] = {o_97130, get(get(get(A3_97127, NM(4), SITE(146679)), NM(79), SITE(146680)), NM(50), SITE(146681))}; call(G.keyOf_4512, undefined, t232937, uint32_t(2)); })); Value key7_97132 = element(t232938, 0.0); Value spec2_97133 = element(t232938, 1.0);
if (!truthy(({ const Value t232939 = get(A3_97127, NM(1731), SITE(146682)); ({ const Value t232940[] = {key7_97132, spec2_97133}; invoke(t232939, NM(1072), SITE(146683), t232940, uint32_t(2)); }); }))) {
(void)(all6_97129 = false);
}
}
}
return Value(all6_97129);
}
// pair 139578
Value w16490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97280 = c[0]; Value P15_97281 = c[1]; Value l_97282 = c[2]; Value z_97283 = c[3]; Value r_97284 = c[4]; Value c2_97285 = c[5]; Value a2_97286 = c[6]; Value run9_97287 = c[7]; 
for (Walk t233367(((std::fabs(num(get(l_97282, NM(7), SITE(147146)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_97282, NM(7), SITE(147144)), Value((-num(get(l_97282, NM(7), SITE(147145)))))}))); t233367.next();) { Value x_97288 = t233367.now();
{
Value p_97289 = ({ const Value t233368[] = {x_97288, get(l_97282, NM(8), SITE(147147)), z_97283}; call(P15_97281, undefined, t233368, uint32_t(3)); });
(void)({ const Value t233369 = A3_97280; ({ const Value t233370[] = {p_97289, r_97284, c2_97285, a2_97286}; invoke(t233369, NM(975), SITE(147148), t233370, uint32_t(4)); }); });
if (truthy(run9_97287)) {
(void)({ const Value t233371 = A3_97280; ({ const Value t233372[] = {p_97289, Value(Jmin(0.16, (num(r_97284) * 0.26))), c2_97285, Value((num(a2_97286) * 0.8)), run9_97287}; invoke(t233371, NM(1496), SITE(147149), t233372, uint32_t(5)); }); });
}
}
}
return undefined;
}
// constructor 139597
Value w16494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97293 = c[0]; 
(void)({ const Value t233376 = gl_97293; set(self, NM(339), t233376, SITE(147150)); t233376; });
Value f3_97294 = ({ const Value t233377[] = {Value(((G.MOST17_4518 * 6.0) * 5.0))}; construct(global(NM(540), SITE(147151)), t233377, uint32_t(1)); });
{ Box* i_97295 = box(Value(0.0));
for (bool t233378 = false;; t233378 = true) { if (t233378) { i_97295 = box(i_97295->v); (i_97295->v = Value((num(i_97295->v) + 1.0)));
 } if (!({ Value t233379 = i_97295->v; less(t233379, Value(G.MOST17_4518), 0); })) break;
{
Value p_97296 = listed({call(G.rnd3_4516, undefined, nullptr, uint32_t(0)), call(G.rnd3_4516, undefined, nullptr, uint32_t(0)), call(G.rnd3_4516, undefined, nullptr, uint32_t(0))});
(void)({ const Value t233380 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t233381[] = {Value(function(w16495, "", 2, {f3_97294, p_97296, Value(reinterpret_cast<uint64_t>(i_97295), 0)}, 2))}; invoke(t233380, NM(21), SITE(147152), t233381, uint32_t(1)); }); });
}
} }
(void)({ const Value t233384 = ({ const Value t233382 = gl_97293; ({ const Value t233383[] = {TX(13513), f3_97294}; invoke(t233382, NM(1797), SITE(147153), t233383, uint32_t(2)); }); }); set(self, NM(1797), t233384, SITE(147154)); t233384; });
(void)({ const Value t233385 = Value(object()); set(self, NM(111), t233385, SITE(147155)); t233385; });
(void)({ const double t233386 = 1.0; set(self, NM(1041), Value(t233386), SITE(147156)); t233386; });
return self;
}
// function 140960
Value w16617(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_97972 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t235437 = listOf(c[0]); Value x_97983 = element(t235437, 0.0); Value o_97984 = element(t235437, 1.0); 
return ({ const Value t235438 = get(self, NM(1471), SITE(148945)); ({ const Value t235439[] = {add(get(i_97972->v, NM(78), SITE(148946)), x_97983), o_97984}; invoke(t235438, NM(975), SITE(148947), t235439, uint32_t(2)); }); });
}
// l 141288
Value w16659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98269 = c[0]; Value t235992 = c[1]; if (t235992.undef()) t235992 = Value(0.4); Value w_98270 = t235992; Value t235993 = c[2]; if (t235993.undef()) t235993 = TX(242); Value col_98271 = t235993; Value t235994 = c[3]; if (t235994.undef()) t235994 = Value(0.8); Value a2_98272 = t235994; Value t235995 = c[4]; if (t235995.undef()) t235995 = Value(0.0); Value o_98273 = t235995; 
(void)({ const Value t235996 = get(self, NM(794), SITE(149321)); ({ const Value t235997[] = {({ const Value t235998 = self; ({ const Value t235999[] = {t_98269, Value(false), o_98273}; invoke(t235998, NM(248), SITE(149322), t235999, uint32_t(3)); }); }), w_98270, col_98271, a2_98272}; invoke(t235996, NM(204), SITE(149323), t235997, uint32_t(4)); }); });
return undefined;
}
// function 142805
Value w16773(const Call& c) { (void)c;   Box* u_98718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t238022 = listOf(c[0]); Value a2_98719 = element(t238022, 0.0); Value b_98720 = element(t238022, 1.0); 
return listed({add(u_98718->v, a2_98719), add(Value(((-28.0) - ((num(u_98718->v) - 46.0) * 0.12))), b_98720)});
}
// Y 143485
double f16847(Value d_99055, Value cy_99019, Value fy2_99045, double w_99051, Value k_99017) { 
return (num(cy_99019) - (num(add(fy2_99045, Value((std::sin(w_99051) * num(d_99055))))) * num(k_99017)));
}
// canopy 145477
Value w16989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99761 = c[0]; Value dt_99762 = c[1]; Value v_99763 = c[2]; 
Value c2_99764 = get(self, NM(1837), SITE(152817));
if (!truthy(c2_99764)) {
return undefined;
}
(void)({ const Value t241206 = c2_99764; const Value t241208 = get(t241206, NM(153), SITE(152818)); const Value t241209 = add(t241208, dt_99762); set(t241206, NM(153), t241209, SITE(152819)); t241209; });
if (truthy(get(c2_99764, NM(2167), SITE(152820)))) {
{
(void)({ const Value t241210 = c2_99764; const Value t241212 = get(t241210, NM(2716), SITE(152821)); const double t241213 = (num(t241212) - ({ Value t241214 = get(c2_99764, NM(2716), SITE(152822)); (num(t241214) * Jmin(1.0, (num(dt_99762) * 1.6))); })); set(t241210, NM(2716), Value(t241213), SITE(152823)); t241213; });
(void)({ const Value t241215 = c2_99764; const Value t241217 = get(t241215, NM(770), SITE(152824)); const Value t241218 = add(t241217, Value((({ double t241219 = ((-G.G14_4644) * 0.22); (t241219 - (num(get(c2_99764, NM(770), SITE(152825))) * 0.9)); }) * num(dt_99762)))); set(t241215, NM(770), t241218, SITE(152826)); t241218; });
(void)({ const Value t241220 = c2_99764; const Value t241222 = get(t241220, NM(7), SITE(152827)); const Value t241223 = add(t241222, Value((num(({ Value t241224 = get(c2_99764, NM(2716), SITE(152828)); add(t241224, Value((num(get(self, NM(302), SITE(152829))) * 0.6))); })) * num(dt_99762)))); set(t241220, NM(7), t241223, SITE(152830)); t241223; });
(void)({ const double t241226 = Jmax(0.12, num(({ Value t241225 = get(c2_99764, NM(8), SITE(152831)); add(t241225, Value((num(get(c2_99764, NM(770), SITE(152832))) * num(dt_99762)))); }))); set(c2_99764, NM(8), Value(t241226), SITE(152833)); t241226; });
(void)({ const Value t241227 = c2_99764; const Value t241229 = get(t241227, NM(126), SITE(152834)); const Value t241230 = add(t241229, Value((num(dt_99762) * (less(get(c2_99764, NM(8), SITE(152835)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t241227, NM(126), t241230, SITE(152836)); t241230; });
return undefined;
}
}
double want_99765 = (truthy(get(self, NM(2060), SITE(152838))) ? 0.0 : ({ Value t241233 = ({ const Value t241231[] = {Value((num(get(c2_99764, NM(153), SITE(152837))) / 0.55))}; call(G.ease9_4649, undefined, t241231, uint32_t(1)); }); (num(t241233) * num(({ const Value t241232[] = {Value(((num(v_99763) - 4.0) / 7.0))}; call(G.clamp19_4647, undefined, t241232, uint32_t(1)); }))); })); double W9_99766 = 2.3; double size2_99767 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t241234 = get(get(self, NM(3526), SITE(152839)), NM(2510), SITE(152840)); truthy(t241234) ? t241234 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_99768 = add(get(get(get(self, NM(3236), SITE(152841)), NM(1837), SITE(152842)), NM(8), SITE(152843)), Value(0.1));
(void)({ const Value t241235 = c2_99764; const Value t241237 = get(t241235, NM(554), SITE(152844)); const Value t241238 = add(t241237, Value(({ double t241239 = (want_99765 - num(get(c2_99764, NM(554), SITE(152845)))); (t241239 * Jmin(1.0, (num(dt_99762) * (less(Value(want_99765), get(c2_99764, NM(554), SITE(152846)), 1) ? 14.0 : 2.2)))); }))); set(t241235, NM(554), t241238, SITE(152847)); t241238; });
(void)({ const Value t241240 = c2_99764; const Value t241242 = get(t241240, NM(3551), SITE(152848)); const Value t241243 = add(t241242, Value((({ double t241248 = ({ double t241244 = (((-num(get(c2_99764, NM(126), SITE(152849)))) * W9_99766) * W9_99766); (t241244 - (num(get(c2_99764, NM(3551), SITE(152850))) * 0.35)); }); (t241248 + ({ double t241247 = ({ double t241246 = (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 7.0); (t241246 * num(({ const Value t241245[] = {Value((num(v_99763) / 30.0))}; call(G.clamp19_4647, undefined, t241245, uint32_t(1)); }))); }); (t241247 * num(get(c2_99764, NM(554), SITE(152851)))); })); }) * num(dt_99762)))); set(t241240, NM(3551), t241243, SITE(152852)); t241243; });
(void)({ const Value t241251 = ({ const Value t241249[] = {({ Value t241250 = get(c2_99764, NM(126), SITE(152853)); add(t241250, Value((num(get(c2_99764, NM(3551), SITE(152854))) * num(dt_99762)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_4647, undefined, t241249, uint32_t(3)); }); set(c2_99764, NM(126), t241251, SITE(152855)); t241251; });
(void)({ const double t241252 = (size2_99767 / 2.0); set(c2_99764, NM(158), Value(t241252), SITE(152856)); t241252; });
bool down5_99769 = (less(get(c2_99764, NM(554), SITE(152857)), Value(0.35), 0) && less(get(c2_99764, NM(153), SITE(152858)), Value(0.6), 1));
(void)({ const double t241254 = Jmin((3.2 + (size2_99767 * 2.2)), (0.5 + ({ Value t241253 = get(c2_99764, NM(153), SITE(152859)); (num(t241253) * Jmax(8.0, (num(v_99763) * 0.7))); }))); set(c2_99764, NM(248), Value(t241254), SITE(152860)); t241254; });
(void)({ const double t241261 = (down5_99769 ? Jmax(0.1, ({ Value t241255 = get(c2_99764, NM(203), SITE(152861)); (num(t241255) - (num(dt_99762) * 1.1)); })) : ({ double t241260 = ((({ Value t241256 = get(c2_99764, NM(158), SITE(152862)); (num(t241256) * num(get(c2_99764, NM(554), SITE(152863)))); }) * 0.9) + 0.05); Jmax(t241260, num(({ const Value t241257[] = {get(c2_99764, NM(203), SITE(152864)), ({ Value t241259 = add(y02_99768, Value(0.25)); add(t241259, Value(({ double t241258 = std::sin(num(get(c2_99764, NM(126), SITE(152865)))); (t241258 * num(get(c2_99764, NM(248), SITE(152866)))); }))); }), Value(Jmin(1.0, (num(dt_99762) * 9.0)))}; call(G.mix13_4648, undefined, t241257, uint32_t(3)); }))); })); set(c2_99764, NM(203), Value(t241261), SITE(152867)); t241261; });
return undefined;
}
// sh3 147003
Value f17083(Value v_100605, Value k_100606) { 
return ({ const Value t243418 = v_100605; ({ const Value t243419[] = {Value(function(w17084, "", 1, {k_100606}, 2))}; invoke(t243418, NM(16), SITE(154864), t243419, uint32_t(1)); }); });
}
// floor 147988
Value w17169(const Call& c) { (void)c;   const Value f3_100980 = c.fn->held_()[0];   
return Value((truthy(get(f3_100980, NM(2050), SITE(156480))) ? 0.797 : 0.715));
}
// function 148345
Value w17195(const Call& c) { (void)c;     Value c2_101226 = c[0]; 
return Value(equal(get(get(c2_101226, NM(1205), SITE(156789)), NM(3647), SITE(156790)), Value(5.0)));
}
// row4 148361
Value w17203(const Call& c) { (void)c;     Value cars6_101234 = c[0]; Value by3_101235 = c[1]; 
return ({ const Value t245347 = f5099(cars6_101234, by3_101235); ({ const Value t245348[] = {Value(function(w17204, "", 1, {}, 2))}; invoke(t245347, NM(501), SITE(156802), t245348, uint32_t(1)); }); });
}
// keys3 148387
Value w17211(const Call& c) { (void)c;     Value id_101246 = c[0]; 
return ({ const Value t245378 = ({ const Value t245376 = global(NM(51), SITE(156818)); ({ const Value t245377[] = {global(NM(3648), SITE(156819))}; invoke(t245376, NM(469), SITE(156820), t245377, uint32_t(1)); }); }); ({ const Value t245379[] = {Value(function(w17212, "", 1, {id_101246}, 2))}; invoke(t245378, NM(53), SITE(156821), t245379, uint32_t(1)); }); });
}
// function 148401
Value w17222(const Call& c) { (void)c;   const Value id_101255 = c.fn->held_()[0];  Value p_101256 = c[0]; 
return Value(equal(get(p_101256, NM(50), SITE(156843)), id_101255));
}
// h 148538
Value w17234(const Call& c) { (void)c;     Value s2_101278 = c[0]; 
return ({ const Value t245502 = Value(toStr(s2_101278)); ({ const Value t245503[] = {regex(TX(13962), "g"), Value(function(w17235, "", 1, {}, 2))}; invoke(t245502, NM(1573), SITE(156924), t245503, uint32_t(2)); }); });
}
// drop 149835
Value w17370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101676 = c[0]; Value t247130 = c[1]; if (t247130.undef()) t247130 = Value(0.4); Value s2_101677 = t247130; 
(void)({ const double t247132 = ({ Value t247131 = get(v_101676, NM(534), SITE(158535)); Jmin(num(t247131), num(add(get(self, NM(153), SITE(158536)), s2_101677))); }); set(v_101676, NM(534), Value(t247132), SITE(158537)); t247132; });
(void)({ const Value t247137 = ({ Arr* t247133 = array(2); spread(t247133, ({ const Value t247135 = ({ const Value t247134 = get(self, NM(1102), SITE(158538)); truthy(t247134) ? t247134 : Value(array()); }); ({ const Value t247136[] = {Value(function(w17371, "", 1, {v_101676, self}, 2))}; invoke(t247135, NM(53), SITE(158539), t247136, uint32_t(1)); }); })); t247133->push(v_101676); Value{t247133}; }); set(self, NM(1102), t247137, SITE(158540)); t247137; });
(void)({ Value t247139; t247139 = ({ const Value t247140 = self; const Value t247141 = get(t247140, NM(1993), SITE(158541)); if (t247141.none()) goto L247138; ({ const Value t247142[] = {made(SHAPE(2356), {get(self, NM(153), SITE(158542)), get(v_101676, NM(50), SITE(158543)), s2_101677})}; call(t247141, t247140, t247142, uint32_t(1)); }); }); L247138: t247139; });
Value g_101678 = get(v_101676, NM(790), SITE(158544));
if (truthy(g_101678)) {
{
Value c2_101681 = get(self, NM(2070), SITE(158545)); Value a2_101682 = get(c2_101681, NM(3735), SITE(158546));
{ try {
(void)({ const Value t247144 = get(g_101678, NM(790), SITE(158547)); ({ const Value t247145[] = {a2_101682}; invoke(t247144, NM(3736), SITE(158548), t247145, uint32_t(1)); }); });
(void)({ const Value t247146 = get(g_101678, NM(790), SITE(158549)); ({ const Value t247147[] = {Value(0.0), a2_101682, Value((num(s2_101677) / 4.0))}; invoke(t247146, NM(3737), SITE(158550), t247147, uint32_t(3)); }); });
(void)({ const Value t247148 = get(v_101676, NM(993), SITE(158551)); ({ const Value t247149[] = {add(a2_101682, Value((num(s2_101677) * 1.2)))}; invoke(t247148, NM(1085), SITE(158552), t247149, uint32_t(1)); }); });
}
 catch (Thrown& t247143) { (void)t247143; 
} }
}
} else {
(void)({ const bool t247150 = true; set(v_101676, NM(2210), Value(t247150), SITE(158553)); t247150; });
}
Value i_101679 = ({ const Value t247151 = get(self, NM(1396), SITE(158554)); ({ const Value t247152[] = {v_101676}; invoke(t247151, NM(383), SITE(158555), t247152, uint32_t(1)); }); });
if (less(i_101679, Value(0.0), 3)) {
(void)({ const Value t247153 = get(self, NM(1396), SITE(158556)); ({ const Value t247154[] = {i_101679, Value(1.0)}; invoke(t247153, NM(344), SITE(158557), t247154, uint32_t(2)); }); });
}
return undefined;
}
// function 149890
Value w17379(const Call& c) { (void)c;     Value r_101706 = c[0]; 
return (truthy(get(r_101706, NM(1251), SITE(158628))) ? ({ const Value t247226 = r_101706; invoke(t247226, NM(3740), SITE(158627), nullptr, uint32_t(0)); }) : null);
}
// function 150191
Value w17442(const Call& c) { Globals& G = *now_; (void)c;     Value e_101840 = c[0]; 
return Value((({ double t247876 = ({ double t247874 = ({ Value t247871 = ({ const Value t247869[] = {e_101840, TX(1955), TX(7436)}; call(G.at13_4830, undefined, t247869, uint32_t(3)); }); (num(t247871) * num(({ Value t247870 = get(e_101840, NM(352), SITE(159143)); add(t247870, Value((0.4 * num(get(e_101840, NM(3774), SITE(159144)))))); }))); }); (t247874 * num(({ const Value t247872 = e_101840; ({ const Value t247873[] = {Value(112.0), Value(240.0)}; invoke(t247872, NM(422), SITE(159145), t247873, uint32_t(2)); }); }))); }); (t247876 * num(({ const Value t247875[] = {get(e_101840, NM(135), SITE(159146)), Value(10.0), Value(15.0)}; call(G.up3_4828, undefined, t247875, uint32_t(3)); }))); }) * 1.3));
}
// function 150251
Value w17498(const Call& c) { Globals& G = *now_; (void)c;     Value e_101896 = c[0]; 
return Value((({ Value t248251 = ({ const Value t248247[] = {e_101896, TX(14160)}; call(G.at13_4830, undefined, t248247, uint32_t(2)); }); (num(t248251) * num(({ Value t248250 = ({ Value t248249 = ({ Value t248248 = get(e_101896, NM(3774), SITE(159324)); add(t248248, Value((0.8 * num(get(e_101896, NM(352), SITE(159325)))))); }); add(t248249, Value((0.5 * num(get(e_101896, NM(3773), SITE(159326)))))); }); add(t248250, Value((0.25 * num(get(e_101896, NM(293), SITE(159327)))))); }))); }) * 0.8));
}
// function 150256
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value e_101900 = c[0]; 
return Value((({ Value t248279 = ({ const Value t248276[] = {e_101900, TX(8133), TX(14158), TX(61), TX(1982), TX(6556), TX(14157), TX(14161), TX(6632)}; call(G.at13_4830, undefined, t248276, uint32_t(9)); }); (num(t248279) * num(({ const Value t248277 = e_101900; ({ const Value t248278[] = {Value((-3.0)), Value(2.0)}; invoke(t248277, NM(405), SITE(159344), t248278, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150322
Value w17563(const Call& c) { Globals& G = *now_; (void)c;     Value e_101961 = c[0]; 
return Value((({ Value t248768 = ({ const Value t248764[] = {e_101961, TX(188), TX(131), TX(132), TX(6699)}; call(G.at13_4830, undefined, t248764, uint32_t(5)); }); (num(t248768) * num(({ Value t248767 = ({ Value t248765 = get(e_101961, NM(293), SITE(159552)); add(t248765, get(e_101961, NM(3774), SITE(159553))); }); add(t248767, Value(({ double t248766 = (0.3 * num(get(e_101961, NM(352), SITE(159554)))); (t248766 * ((less(get(e_101961, NM(133), SITE(159555)), Value(5.0), 1) && less(get(e_101961, NM(133), SITE(159556)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 150333
Value w17574(const Call& c) { Globals& G = *now_; (void)c;     Value e_101972 = c[0]; 
return Value((({ Value t248843 = ({ const Value t248842[] = {e_101972, TX(198), TX(14142), TX(6626), TX(14189), TX(1846), TX(2160), TX(14171), TX(14160)}; call(G.at13_4830, undefined, t248842, uint32_t(9)); }); (num(t248843) * (equal(get(e_101972, NM(404), SITE(159587)), TX(14160)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 150389
Value w17619(const Call& c) { (void)c;     Value e_102020 = c[0]; 
return Value(1.0);
}
// function 150487
Value w17668(const Call& c) { (void)c;     Value e_102074 = c[0]; 
return Value(({ double t249339 = ({ double t249338 = ({ Value t249335 = ({ const Value t249331 = e_102074; ({ const Value t249332[] = {TX(1934), TX(1882)}; invoke(t249331, NM(54), SITE(159835), t249332, uint32_t(2)); }); }); (num(t249335) * num(({ const Value t249333 = e_102074; ({ const Value t249334[] = {Value(4.0), Value(9.0)}; invoke(t249333, NM(405), SITE(159836), t249334, uint32_t(2)); }); }))); }); (t249338 * num(({ const Value t249336 = e_102074; ({ const Value t249337[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t249336, NM(422), SITE(159837), t249337, uint32_t(3)); }); }))); }); (t249339 * (truthy(get(e_102074, NM(3776), SITE(159838))) ? 0.0 : 0.55)); }));
}
// function 150488
Value w17669(const Call& c) { (void)c;     Value e_102075 = c[0]; 
return Value((({ double t249346 = ({ double t249345 = ({ Value t249342 = ({ const Value t249340 = e_102075; ({ const Value t249341[] = {Value(1100.0)}; invoke(t249340, NM(218), SITE(159839), t249341, uint32_t(1)); }); }); (num(t249342) * double((less(get(e_102075, NM(133), SITE(159840)), Value(13.5), 1) && less(get(e_102075, NM(133), SITE(159841)), Value(19.0), 0)))); }); (t249345 * num(({ const Value t249343 = e_102075; ({ const Value t249344[] = {Value(2.0), Value(8.0)}; invoke(t249343, NM(405), SITE(159842), t249344, uint32_t(2)); }); }))); }); (t249346 * double(less(get(e_102075, NM(135), SITE(159843)), Value(8.0), 1))); }) * 0.7));
}
// function 150531
Value w17709(const Call& c) { (void)c;     Value e_102115 = c[0]; 
return Value(({ double t249606 = ({ Value t249603 = add(({ const Value t249600 = e_102115; ({ const Value t249601[] = {Value(2000.0)}; invoke(t249600, NM(218), SITE(159986), t249601, uint32_t(1)); }); }), Value(0.06)); (num(t249603) * ({ double t249602 = (0.5 + (0.6 * num(get(e_102115, NM(3774), SITE(159987))))); (t249602 + (0.7 * num(get(e_102115, NM(352), SITE(159988))))); })); }); (t249606 * (truthy(({ const Value t249604 = e_102115; ({ const Value t249605[] = {TX(1828)}; invoke(t249604, NM(54), SITE(159989), t249605, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 150543
Value w17720(const Call& c) { (void)c;     Value e_102126 = c[0]; 
return Value((({ Value t249663 = ({ const Value t249659 = e_102126; ({ const Value t249660[] = {TX(3405), TX(214), TX(61), TX(8377)}; invoke(t249659, NM(54), SITE(160024), t249660, uint32_t(4)); }); }); (num(t249663) * num(({ Value t249662 = ({ Value t249661 = get(e_102126, NM(3773), SITE(160025)); add(t249661, get(e_102126, NM(3774), SITE(160026))); }); add(t249662, Value((0.25 * num(get(e_102126, NM(293), SITE(160027)))))); }))); }) * 0.35));
}
// function 150584
Value w17765(const Call& c) { (void)c;     Value e_102171 = c[0]; 
return ({ const Value t250002 = e_102171; ({ const Value t250003[] = {TX(233)}; invoke(t250002, NM(54), SITE(160209), t250003, uint32_t(1)); }); });
}
// function 151181
Value w17851(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t251209 = listOf(c[0]); Value k_102474 = element(t251209, 0.0); 
return lengthOf(({ const Value t251210 = self; ({ const Value t251211[] = {k_102474}; invoke(t251210, NM(3801), SITE(161303), t251211, uint32_t(1)); }); }), SITE(161304));
}
// level2 152310
Value w17972(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_102973 = num(c.fn->held_()[0]);  Value spl_102981 = c[0]; 
return Value(({ Value t253045 = ({ const Value t253044[] = {Value(((((-18.0) + (0.7 * (num(spl_102981) - 45.0))) + 8.0) + ear_102973))}; call(G.db2_4863, undefined, t253044, uint32_t(1)); }); (num(t253045) * num(get(self, NM(995), SITE(163083)))); }));
}
// only 154327
Value w18194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255860 = ({ Value t255858; t255858 = ({ const Value t255859 = get(self, NM(3885), SITE(165420)); if (t255859.none()) goto L255857; get(t255859, NM(1374), SITE(165421)); }); L255857: t255858; }); !t255860.none() ? t255860 : null; });
}
// function 154946
Value w18287(const Call& c) { (void)c;   const Value n3_104415 = c.fn->held_()[0];  Value q2_104419 = c[0]; 
double X_104420 = num(({ const Value t257004 = global(NM(14), SITE(166407)); ({ Arr* t257005 = array(1); spread(t257005, ({ const Value t257007 = ({ const Value t257006 = get(q2_104419, NM(254), SITE(166408)); truthy(t257006) ? t257006 : get(q2_104419, NM(204), SITE(166409)); }); ({ const Value t257008[] = {Value(function(w18288, "", 1, {}, 2))}; invoke(t257007, NM(16), SITE(166410), t257008, uint32_t(1)); }); })); const Value t257005r = invoke(t257004, NM(252), SITE(166411), t257005->a, uint32_t(t257005->n)); keep(t257005); t257005r; }); }));
return Value(((X_104420 >= (num(n3_104415) * 50.0)) && (X_104420 < ((num(n3_104415) * 50.0) + 50.0))));
}
// event 156156
Value w18403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_104877 = c[0]; Value a2_104878 = c[1]; Value b_104879 = c[2]; 
(void)({ const Value t258462 = get(self, NM(2067), SITE(167956)); ({ const Value t258463[] = {e_104877, a2_104878, b_104879}; invoke(t258462, NM(2113), SITE(167957), t258463, uint32_t(3)); }); });
(void)({ const Value t258464 = get(self, NM(1376), SITE(167958)); ({ const Value t258465[] = {e_104877, a2_104878, b_104879}; invoke(t258464, NM(2113), SITE(167959), t258465, uint32_t(3)); }); });
return undefined;
}
// function 156400
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value m3_104974 = c[0]; 
return (less(get(G.U_21, NM(164), SITE(168517)), Value(1.0), 0) ? (less(m3_104974, Value(800.0), 1) ? add(({ const Value t258949 = Value((num(m3_104974) / 1609.34)); ({ const Value t258950[] = {Value(1.0)}; invoke(t258949, NM(195), SITE(168515), t258950, uint32_t(1)); }); }), TX(1915)) : add(Value((Jround(((num(m3_104974) * 1.0936) / 10.0)) * 10.0)), TX(14381))) : (less(m3_104974, Value(1000.0), 3) ? add(({ const Value t258951 = Value((num(m3_104974) / 1000.0)); ({ const Value t258952[] = {Value(1.0)}; invoke(t258951, NM(195), SITE(168516), t258952, uint32_t(1)); }); }), TX(1916)) : add(Value((Jround((num(m3_104974) / 10.0)) * 10.0)), TX(1843))));
}
// function 159713
Value w18884(const Call& c) { (void)c;     Value x_106095 = c[0]; 
return get(get(x_106095, NM(202), SITE(171366)), NM(2080), SITE(171367));
}
// his 160194
Value w18955(const Call& c) { (void)c;     Value r_106213 = c[0]; 
return (equal(get(r_106213, NM(4003), SITE(171478)), TX(329)) ? TX(15559) : TX(15563));
}
// ok 160930
Value w19168(const Call& c) { (void)c;      
return Value(true);
}
// function 161064
Value w19179(const Call& c) { (void)c;   const Value id_106526 = c.fn->held_()[0];  Value x_106528 = c[0]; 
return Value(({ Value t262321 = get(x_106528, NM(50), SITE(171925)); equal(t262321, Value(num(id_106526))); }));
}
// mixture 161385
Value w19222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106670 = c[0]; Value id_106671 = c[1]; Value k_106672 = c[2]; Value who3_106673 = c[3]; 
(void)({ const Value t262867[] = {s2_106670}; call(G.free2_5247, undefined, t262867, uint32_t(1)); });
Value c2_106674 = ({ const Value t262868[] = {s2_106670, id_106671}; call(G.own8_5174, undefined, t262868, uint32_t(2)); }); Value q2_106675 = ({ const Value t262869[] = {s2_106670, c2_106674, who3_106673}; call(G.mixJob_5254, undefined, t262869, uint32_t(3)); });
(void)({ const Value t262870[] = {Value(!truthy(({ Value t262872; t262872 = ({ const Value t262873 = c2_106674; if (t262873.none()) goto L262871; get(t262873, NM(2009), SITE(172313)); }); L262871: t262872; }))), TX(15730)}; call(G.need2_5246, undefined, t262870, uint32_t(2)); });
(void)({ const Value t262874[] = {({ const Value t262885 = ({ const Value t262879 = ({ const Value t262876 = c2_106674; !truthy(t262876) ? t262876 : ({ const Value t262875[] = {s2_106670, c2_106674}; call(G.ready6_5171, undefined, t262875, uint32_t(2)); }); }); !truthy(t262879) ? t262879 : ({ const Value t262877 = listed({TX(14793), TX(14127)}); ({ const Value t262878[] = {k_106672}; invoke(t262877, NM(306), SITE(172314), t262878, uint32_t(1)); }); }); }); !truthy(t262885) ? t262885 : Value(!truthy(({ const Value t262884 = ({ const bool t262883 = equal(({ Value t262881; t262881 = ({ const Value t262882 = get(c2_106674, NM(750), SITE(172315)); if (t262882.none()) goto L262880; get(t262882, NM(164), SITE(172316)); }); L262880: t262881; }), k_106672); !t262883 ? Value(t262883) : get(get(c2_106674, NM(750), SITE(172317)), NM(1251), SITE(172318)); }); !truthy(t262884) ? t262884 : get(get(c2_106674, NM(750), SITE(172319)), NM(2409), SITE(172320)); }))); }), TX(15731)}; call(G.need2_5246, undefined, t262874, uint32_t(2)); });
(void)({ const Value t262886[] = {s2_106670, get(q2_106675, NM(555), SITE(172321))}; call(G.cash_5249, undefined, t262886, uint32_t(2)); });
if (equal(who3_106673, TX(2952))) {
{
(void)({ const Value t262887[] = {s2_106670}; call(G.evening_5248, undefined, t262887, uint32_t(1)); });
(void)({ const Value t262890 = ({ const Value t262888[] = {({ Value t262889 = get(s2_106670, NM(2050), SITE(172322)); add(t262889, Value(((100.0 - num(get(s2_106670, NM(2050), SITE(172323)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t262888, uint32_t(3)); }); set(s2_106670, NM(2050), t262890, SITE(172324)); t262890; });
}
}
if (truthy(get(q2_106675, NM(555), SITE(172325)))) {
(void)f5338(s2_106670, Value((-num(get(q2_106675, NM(555), SITE(172326))))), TX(3003));
}
(void)({ const Value t262892 = made(SHAPE(2559), {k_106672, Value(!truthy(({ const Value t262891[] = {s2_106670, get(q2_106675, NM(1060), SITE(172327))}; call(G.hit_5066, undefined, t262891, uint32_t(2)); }))), Value((equal(who3_106673, TX(2958)) || !!truthy(get(c2_106674, NM(2003), SITE(172328)))))}); set(c2_106674, NM(750), t262892, SITE(172329)); t262892; });
return undefined;
}
// function 161528
Value w19240(const Call& c) { (void)c;     Value l_106721 = c[0]; 
return Value(equal(get(l_106721, NM(248), SITE(172623)), Value(2.0)));
}
// function 163072
Value w19392(const Call& c) { Globals& G = *now_; (void)c;     Value k_107064 = c[0]; 
return ({ const Value t264374[] = {element(({ const Value t264375 = G.ROADDO_5200; ({ const Value t264376[] = {Value(function(w19393, "", 1, {k_107064}, 2))}; invoke(t264375, NM(381), SITE(173719), t264376, uint32_t(1)); }); }), 1.0)}; call(G.low6_5134, undefined, t264374, uint32_t(1)); });
}
// people 163166
Value w19473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107203 = c[0]; 
return made(SHAPE(2625), {TX(3717), TX(3719), ({ Value t265035 = listed({TX(16316), TX(16317), TX(16318), TX(16319)}); element(t265035, ({ const Value t265034[] = {s2_107203}; call(G.tier_5229, undefined, t265034, uint32_t(1)); })); }), G.SCREENS_5319, ({ const Value t265038 = ({ const Value t265036 = global(NM(51), SITE(174395)); ({ const Value t265037[] = {G.RIVALS_5123}; invoke(t265036, NM(52), SITE(174396), t265037, uint32_t(1)); }); }); ({ const Value t265039[] = {Value(function(w19474, "", 1, {s2_107203}, 2))}; invoke(t265038, NM(16), SITE(174397), t265039, uint32_t(1)); }); })});
}
// to 163296
Value w19522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_107291 = c[0]; 
Value n3_107292 = (truthy(({ const Value t265279 = ({ const Value t265278 = land2_107291; !truthy(t265278) ? t265278 : Value(less(lengthOf(G.LANDS8_5329, SITE(174638)), Value(1.0), 1)); }); !truthy(t265279) ? t265279 : Value(!equal(get(self, NM(79), SITE(174639)), land2_107291)); })) ? ({ const Value t265276 = G.LANDS8_5329; ({ const Value t265277[] = {Value(function(w19523, "", 1, {land2_107291}, 2))}; invoke(t265276, NM(471), SITE(174637), t265277, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_107292, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_107292);
}
// rival 163494
Value w19548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265565 = get(self, NM(3636), SITE(175013)); needObject(t265565); Value S37_107367 = get(t265565, NM(766), SITE(175014)); Value cars6_107368 = get(t265565, NM(1431), SITE(175015)); Value track3_107369 = get(t265565, NM(1471), SITE(175016)); Value describe2_107370 = get(t265565, NM(3665), SITE(175017)); Value run9_107371 = get(get(S37_107367, NM(1847), SITE(175018)), NM(362), SITE(175019)); Value t_107372 = ({ Value t265567; t265567 = ({ const Value t265568 = run9_107371; if (t265568.none()) goto L265566; get(t265568, NM(2061), SITE(175020)); }); L265566: t265567; });
if (!truthy(t_107372)) {
return null;
}
Value c2_107373 = element(cars6_107368, get(t_107372, NM(141), SITE(175021))); Value tr_107374 = ({ const Value t265569[] = {get(t_107372, NM(141), SITE(175022))}; call(track3_107369, undefined, t265569, uint32_t(1)); }); Value car3_107375 = ({ Obj* t265570 = object(1); copyInto(t265570, ({ const Value t265571[] = {get(t_107372, NM(141), SITE(175023)), TX(39)}; call(describe2_107370, undefined, t265571, uint32_t(2)); })); Value{t265570}; }); Value g_107376 = f5128(get(c2_107373, NM(1124), SITE(175024)), MISSING); Value end_107377 = ({ Value t265572 = get(tr_107374, NM(1763), SITE(175025)); add(t265572, get(tr_107374, NM(1940), SITE(175026))); }); Value go4_107378 = ({ const Value t265573 = g_107376; ({ const Value t265574[] = {Value(function(w19549, "", 1, {}, 2))}; invoke(t265573, NM(471), SITE(175027), t265574, uint32_t(1)); }); }); double t0_107379 = (less(go4_107378, Value(0.0), 1) ? ((num(go4_107378) - ({ double t265576 = (num(element(g_107376, go4_107378)) - 0.305); (t265576 / Jmax(0.000001, ({ Value t265575 = element(g_107376, go4_107378); (num(t265575) - num(element(g_107376, (num(go4_107378) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_107380 = (num(({ const Value t265577[] = {g_107376, get(tr_107374, NM(1763), SITE(175028))}; call(G.crossing_4805, undefined, t265577, uint32_t(2)); })) - t0_107379); Value et_107381 = ({ const Value t265579 = ({ const Value t265578 = get(t_107372, NM(2130), SITE(175029)); !t265578.none() ? t265578 : get(t_107372, NM(2132), SITE(175030)); }); !t265579.none() ? t265579 : Value(base10_107380); }); double k_107382 = (base10_107380 / num(et_107381)); Value pos_107383 = Value(array());
{ double n3_107390 = 0.0;
for (; (n3_107390 < 1800.0); (n3_107390 = (n3_107390 + 1.0))) {
{
Value p_107391 = ({ const Value t265581[] = {g_107376, Value((Jmax(0.0, (t0_107379 + (({ double t265582 = (n3_107390 / 10.0); (t265582 - num(get(t_107372, NM(1508), SITE(175031)))); }) * k_107382))) * 10.0))}; call(G.along2_4803, undefined, t265581, uint32_t(2)); });
(void)({ const Value t265583 = pos_107383; ({ const Value t265584[] = {p_107391}; invoke(t265583, NM(2), SITE(175032), t265584, uint32_t(1)); }); });
if (less(p_107391, (looseEqual(get(t_107372, NM(2130), SITE(175035)), null) ? Value((num(get(tr_107374, NM(1763), SITE(175033))) * 0.4)) : get(tr_107374, NM(1763), SITE(175034))), 3)) {
break;
}
}
} }
Value all6_107384 = (looseEqual(get(t_107372, NM(2130), SITE(175038)), null) ? f5133(pos_107383, Value((num(get(tr_107374, NM(1763), SITE(175036))) * 0.4)), end_107377) : f5133(pos_107383, get(tr_107374, NM(1763), SITE(175037)), end_107377)); Value own9_107385 = ({ Obj* t265585 = object(3); copyInto(t265585, car3_107375); t265585->put(NM(1942), get(get(c2_107373, NM(1205), SITE(175039)), NM(1942), SITE(175040))); t265585->put(NM(2376), get(c2_107373, NM(2376), SITE(175041))); Value{t265585}; }); Value v_107386 = ({ Value t265586 = get(own9_107385, NM(2376), SITE(175042)); Value t265587 = get(c2_107373, NM(2413), SITE(175043)); f5135(own9_107385, t265586, t265587, all6_107384, get(tr_107374, NM(1763), SITE(175044))); }); Value d_107387 = ({ const Value t265588 = self; ({ const Value t265589[] = {run9_107371}; invoke(t265588, NM(1001), SITE(175045), t265589, uint32_t(1)); }); }); Value x_107388 = (looseEqual(get(t_107372, NM(2130), SITE(175047)), null) ? null : add(({ const Value t265590[] = {all6_107384, get(tr_107374, NM(1763), SITE(175046))}; call(G.crossing_4805, undefined, t265590, uint32_t(2)); }), d_107387));
return made(SHAPE(2641), {get(t_107372, NM(65), SITE(175048)), all6_107384, get(t_107372, NM(141), SITE(175049)), d_107387, x_107388, (looseEqual(get(t_107372, NM(2130), SITE(175051)), null) ? Value((num(get(tr_107374, NM(1763), SITE(175050))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2642), {get(t_107372, NM(141), SITE(175052)), ({ Value t265593 = get(own9_107385, NM(1941), SITE(175053)); add(t265593, Value(({ Value t265592 = get(c2_107373, NM(2413), SITE(175054)); (num(t265592) * ({ Value t265591 = get(own9_107385, NM(1922), SITE(175055)); (num(t265591) - num(get(own9_107385, NM(1941), SITE(175056)))); })); }))); }), all6_107384, get(v_107386, NM(0), SITE(175057)), get(v_107386, NM(1943), SITE(175058)), d_107387})});
}
// function 164112
Value w19585(const Call& c) { (void)c;     Value c2_107446 = c[0]; 
return ({ const Value t265751 = c2_107446; ({ const Value t265752[] = {TX(3856), Value(function(w19586, "", 1, {c2_107446}, 2))}; invoke(t265751, NM(2286), SITE(175271), t265752, uint32_t(2)); }); });
}
// sheet10 164335
Value f19634(Value a2_107573, Value b_107574, Value c2_107575, Value d_107576, Value main_107577, Value u_107578, Value paper2_107565, Value p_107571) { 
if (!truthy(paper2_107565)) {
{
(void)({ const Value t266132 = p_107571; ({ const Value t266133[] = {a2_107573, b_107574, Value((num(c2_107575) - num(a2_107573))), Value((num(d_107576) - num(b_107574))), TX(16433), Value(0.0)}; invoke(t266132, NM(158), SITE(175686), t266133, uint32_t(6)); }); });
{ Value y_107579 = add(b_107574, Value(0.09));
for (; less(y_107579, d_107576, 0); (void)(y_107579 = add(y_107579, Value(0.13)))) {
(void)({ const Value t266135 = p_107571; ({ const Value t266136[] = {listed({listed({a2_107573, y_107579}), listed({c2_107575, add(y_107579, Value(0.015))})}), TX(16437), Value(0.006)}; invoke(t266135, NM(204), SITE(175687), t266136, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t266137 = p_107571; ({ const Value t266138[] = {a2_107573, b_107574, Value((num(c2_107575) - num(a2_107573))), Value((num(d_107576) - num(b_107574))), (truthy(double(i32(num(u_107578)) & i32(1.0))) ? TX(16438) : TX(16432)), Value(0.0)}; invoke(t266137, NM(158), SITE(175688), t266138, uint32_t(6)); }); });
{ double y_107580 = (num(d_107576) - 0.05);
for (; less(Value(y_107580), b_107574, 1); (void)(y_107580 = (y_107580 - 0.034))) {
{ Value q2_107581 = add(a2_107573, Value(0.03));
for (; less(q2_107581, c2_107575, 0); (void)(q2_107581 = add(q2_107581, Value(0.15)))) {
if ((((!truthy(main_107577) || ({ double t266141 = y_107580; (t266141 < (num(element(main_107577, 1.0)) - 0.02)); })) || ({ double t266142 = y_107580; less(Value(t266142), add(element(main_107577, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t266143 = add(q2_107581, Value(0.06)); (num(t266143) - num(element(main_107577, 0.0))); })) > 0.36))) {
(void)({ const Value t266144 = p_107571; ({ const Value t266145[] = {listed({listed({q2_107581, Value(y_107580)}), listed({add(q2_107581, Value(0.12)), Value(y_107580)})}), TX(16439), Value(0.009)}; invoke(t266144, NM(204), SITE(175689), t266145, uint32_t(3)); }); });
}
} }
} }
{ Value q2_107582 = add(a2_107573, Value(0.5));
for (; less(q2_107582, c2_107575, 0); (void)(q2_107582 = add(q2_107582, Value(0.5)))) {
(void)({ const Value t266147 = p_107571; ({ const Value t266148[] = {listed({listed({q2_107582, b_107574}), listed({add(q2_107582, Value(0.02)), d_107576})}), TX(16440), Value(0.008)}; invoke(t266147, NM(204), SITE(175690), t266148, uint32_t(3)); }); });
} }
if (truthy(main_107577)) {
{
(void)({ const Value t266149 = p_107571; ({ const Value t266150[] = {Value((num(element(main_107577, 0.0)) - 0.34)), Value((num(element(main_107577, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16432), Value(0.0)}; invoke(t266149, NM(158), SITE(175691), t266150, uint32_t(6)); }); });
(void)({ const Value t266151 = p_107571; ({ const Value t266152[] = {TX(16441), element(main_107577, 0.0), add(element(main_107577, 1.0), Value(0.092)), Value(0.086), TX(7244)}; invoke(t266151, NM(153), SITE(175692), t266152, uint32_t(5)); }); });
(void)({ const Value t266153 = p_107571; ({ const Value t266154[] = {TX(16442), element(main_107577, 0.0), add(element(main_107577, 1.0), Value(0.012)), Value(0.086), TX(7244)}; invoke(t266153, NM(153), SITE(175693), t266154, uint32_t(5)); }); });
}
}
return undefined;
}
// put 164510
Value w19648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107647 = c[0]; Value car3_107648 = c[1]; Value w_107649 = c[2]; Value h4_107650 = c[3]; 
if ((!equal(get(self, NM(141), SITE(175783)), i_107647) || !equal(get(self, NM(1072), SITE(175784)), car3_107648))) {
(void)({ const Value t266289 = self; ({ const Value t266290[] = {i_107647, car3_107648}; invoke(t266289, NM(2385), SITE(175785), t266290, uint32_t(2)); }); });
}
(void)({ const Value t266291 = self; ({ const Value t266292[] = {w_107649, h4_107650}; invoke(t266291, NM(474), SITE(175786), t266292, uint32_t(2)); }); });
return self;
}
// function 164680
Value w19673(const Call& c) { (void)c;   const Value c2_107697 = c.fn->held_()[0];  Value p_107698 = c[0]; 
(void)({ const Value t266411 = p_107698; ({ const Value t266412[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1821), Value(1.0), Value(0.02)}; invoke(t266411, NM(158), SITE(175959), t266412, uint32_t(7)); }); });
(void)({ const Value t266413 = p_107698; ({ const Value t266414[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1821), Value(0.02)}; invoke(t266413, NM(285), SITE(175960), t266414, uint32_t(3)); }); });
double u_107699 = Jmod(num(get(c2_107697, NM(153), SITE(175961))), 6.0);
if ((u_107699 < 0.5)) {
(void)({ const Value t266415 = p_107698; ({ const Value t266416[] = {Value(0.2), Value((0.15 - ((u_107699 * u_107699) * 0.6))), Value(0.006), Value(0.01), TX(3797), Value(0.0)}; invoke(t266415, NM(247), SITE(175962), t266416, uint32_t(6)); }); });
}
return undefined;
}
// star2 165100
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value p_107821 = c[0]; Value t266677 = c[1]; if (t266677.undef()) t266677 = Value(0.0); Value a2_107822 = t266677; 
double R5_107823 = 0.55;
(void)({ const Value t266678 = p_107821; ({ const Value t266679[] = {Value(0.0), Value(0.0), Value(0.3), TX(541)}; invoke(t266678, NM(143), SITE(176125), t266679, uint32_t(4)); }); });
{ double n3_107824 = 0.0;
for (; (n3_107824 < 9.0); (n3_107824 = (n3_107824 + 1.0))) {
(void)({ const Value t266681 = p_107821; ({ const Value t266682[] = {Value(0.0), Value(0.0), Value(function(w19754, "", 1, {Value(R5_107823)}, 2)), add(Value((({ double t266683 = n3_107824; (t266683 * num(G.TAU71_5400)); }) / 9.0)), a2_107822)}; invoke(t266681, NM(458), SITE(176126), t266682, uint32_t(4)); }); });
} }
(void)({ const Value t266684 = p_107821; ({ const Value t266685[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t266686 = p_107821; ({ const Value t266687[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(7136)}), listed({Value(0.5), TX(6186)}), listed({Value(1.0), TX(1729)})}; invoke(t266686, NM(266), SITE(176127), t266687, uint32_t(7)); }); })}; invoke(t266684, NM(143), SITE(176128), t266685, uint32_t(4)); }); });
{ double n3_107828 = 0.0;
for (; (n3_107828 < 9.0); (n3_107828 = (n3_107828 + 1.0))) {
(void)({ const Value t266689 = p_107821; ({ const Value t266690[] = {Value((std::cos((({ double t266691 = n3_107828; (t266691 * num(G.TAU71_5400)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t266692 = n3_107828; (t266692 * num(G.TAU71_5400)); }) / 9.0)) * 0.16)), Value(0.011), TX(7141), Value(0.0)}; invoke(t266689, NM(143), SITE(176129), t266690, uint32_t(5)); }); });
} }
(void)({ const Value t266693 = p_107821; ({ const Value t266694[] = {Value(0.0), Value(0.0), Value(0.09), TX(1713)}; invoke(t266693, NM(143), SITE(176130), t266694, uint32_t(4)); }); });
(void)({ const Value t266695 = p_107821; ({ const Value t266696[] = {Value(0.0), Value(0.0), Value(0.035), TX(7132)}; invoke(t266695, NM(143), SITE(176131), t266696, uint32_t(4)); }); });
return undefined;
}
// function 165134
Value w19758(const Call& c) { (void)c;     Value p2_107837 = c[0]; 
(void)({ const Value t266735 = p2_107837; ({ const Value t266736[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16501)}; invoke(t266735, NM(158), SITE(176148), t266736, uint32_t(5)); }); });
(void)({ const Value t266737 = p2_107837; ({ const Value t266738[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3905), Value(0.006)}; invoke(t266737, NM(204), SITE(176149), t266738, uint32_t(3)); }); });
(void)({ const Value t266739 = p2_107837; ({ const Value t266740[] = {TX(16502), Value(0.0), Value(0.015), Value(0.05), TX(4366)}; invoke(t266739, NM(153), SITE(176150), t266740, uint32_t(5)); }); });
(void)({ const Value t266741 = p2_107837; ({ const Value t266742[] = {TX(8429), Value(0.0), Value((-0.045)), Value(0.05), TX(4366)}; invoke(t266741, NM(153), SITE(176151), t266742, uint32_t(5)); }); });
return undefined;
}
// function 165587
Value w19793(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107949 = c.fn->held_()[0];  Value m3_107950 = c[0]; Value n3_107951 = c[1]; 
Value o_107952 = ({ const Value t267040 = ({ Value t267039 = get(c2_107949, NM(78), SITE(176339)); element(t267039, add(TX(1662), n3_107951)); }); !t267040.none() ? t267040 : Value(1.0); }); double a2_107953 = ({ double t267045 = (0.012 * std::sin(({ double t267041 = (num(get(c2_107949, NM(153), SITE(176340))) * 0.9); (t267041 + (num(n3_107951) * 2.0)); }))); (t267045 + (({ Value t267044 = ({ const Value t267043 = ({ Value t267042 = get(c2_107949, NM(78), SITE(176341)); element(t267042, add(TX(3098), n3_107951)); }); truthy(t267043) ? t267043 : Value(0.0); }); (num(t267044) * std::sin((num(get(c2_107949, NM(153), SITE(176342))) * 5.0))); }) * 0.3)); });
(void)({ const Value t267046 = get(c2_107949, NM(254), SITE(176343)); ({ const Value t267047[] = {({ const Value t267048 = c2_107949; ({ const Value t267049[] = {m3_107950}; invoke(t267048, NM(114), SITE(176344), t267049, uint32_t(1)); }); }), Value(({ Value t267051 = get(get(c2_107949, NM(561), SITE(176345)), NM(119), SITE(176346)); (num(t267051) - ({ double t267050 = (G.HIGH6_5409 - 0.1); (t267050 * num(get(get(c2_107949, NM(561), SITE(176347)), NM(164), SITE(176348)))); })); })), Value(function(w19794, "", 1, {o_107952, Value(a2_107953)}, 2))}; invoke(t267046, NM(54), SITE(176349), t267047, uint32_t(3)); }); });
return undefined;
}
// function 165625
Value w19808(const Call& c) { (void)c;   const double a2_107969 = num(c.fn->held_()[0]);  Value q2_107981 = c[0]; Value r_107982 = c[1]; 
return Value(({ double t267107 = std::sin(num(add(Value(a2_107969), r_107982))); (t267107 - std::sin(num(add(Value(a2_107969), q2_107981)))); }));
}
// function 165991
Value w19883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108185 = c[0]; 
const Value t267622 = c2_108185; needObject(t267622); Value P15_108186 = get(t267622, NM(794), SITE(176794)); Value w_108187 = ({ const Value t267623[] = {TX(2957), get(P15_108186, NM(476), SITE(176795))}; construct(G.Way2_5384, t267623, uint32_t(2)); });
(void)({ const Value t267634 = ({ const Value t267632 = ({ const Value t267630 = ({ const Value t267628 = ({ const Value t267626 = ({ const Value t267624 = w_108187; ({ const Value t267625[] = {Value(1.0)}; invoke(t267624, NM(801), SITE(176796), t267625, uint32_t(1)); }); }); ({ const Value t267627[] = {TX(1258), Value(4.2), made(SHAPE(140), {TX(1016)})}; invoke(t267626, NM(1066), SITE(176797), t267627, uint32_t(3)); }); }); ({ const Value t267629[] = {TX(1320), Value(2.0)}; invoke(t267628, NM(1066), SITE(176798), t267629, uint32_t(2)); }); }); ({ const Value t267631[] = {TX(1253), Value(2.4), made(SHAPE(143), {TX(4382), TX(4138)})}; invoke(t267630, NM(1066), SITE(176799), t267631, uint32_t(3)); }); }); ({ const Value t267633[] = {TX(1138), Value(1.4)}; invoke(t267632, NM(1066), SITE(176800), t267633, uint32_t(2)); }); }); invoke(t267634, NM(76), SITE(176801), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108187, NM(153), SITE(176802)), listed({listed({Value(5.6), TX(2957), TX(16603)})}), Value(array()), Value(function(w19884, "at", 1, {w_108187}, 2))});
}
// function 166505
Value w19961(const Call& c) { (void)c;     Value p_108266 = c[0]; 
return ({ const Value t267821 = p_108266; ({ const Value t267822[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16623), Value(0.0)}; invoke(t267821, NM(247), SITE(176984), t267822, uint32_t(6)); }); });
}
// mowed 166813
Value w20011(const Call& c) { (void)c;     Value p_108395 = c[0]; Value t_108396 = c[1]; Value run9_108397 = c[2]; 
(void)({ const Value t268266 = p_108395; ({ const Value t268267[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t268266, NM(341), SITE(177278), t268267, uint32_t(3)); }); });
double j_108398 = (truthy(run9_108397) ? (std::sin((num(t_108396) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t268268 = p_108395; ({ const Value t268269[] = {Value(0.0), Value(j_108398), Value(function(w20012, "", 1, {}, 2))}; invoke(t268268, NM(458), SITE(177279), t268269, uint32_t(3)); }); });
return undefined;
}
// function 167245
Value w20046(const Call& c) { (void)c;   const Value c2_108480 = c.fn->held_()[0];  Value p_108481 = c[0]; 
(void)({ const Value t268470 = p_108481; ({ const Value t268471[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(535), Value(1.0), Value(0.012)}; invoke(t268470, NM(158), SITE(177427), t268471, uint32_t(7)); }); });
if (truthy(get(get(c2_108480, NM(78), SITE(177428)), NM(4074), SITE(177429)))) {
{
Value d_108482 = ({ const Value t268472 = get(get(c2_108480, NM(78), SITE(177430)), NM(2299), SITE(177431)); truthy(t268472) ? t268472 : construct(global(NM(541), SITE(177432)), nullptr, uint32_t(0)); });
(void)({ const Value t268473 = p_108481; ({ const Value t268474[] = {glue({({ const Value t268475 = d_108482; invoke(t268475, NM(1303), SITE(177433), nullptr, uint32_t(0)); }), TX(129), ({ const Value t268477 = Value(toStr(({ const Value t268476 = d_108482; invoke(t268476, NM(1304), SITE(177434), nullptr, uint32_t(0)); }))); ({ const Value t268478[] = {Value(2.0), TX(10)}; invoke(t268477, NM(1129), SITE(177435), t268478, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16732)}; invoke(t268473, NM(153), SITE(177436), t268474, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_108480, NM(153), SITE(177437))), 1.2) < 0.7)) {
(void)({ const Value t268479 = p_108481; ({ const Value t268480[] = {TX(16733), Value(0.08), Value(0.022), Value(0.05), TX(16732)}; invoke(t268479, NM(153), SITE(177438), t268480, uint32_t(5)); }); });
}
}
return undefined;
}
// function 169628
Value w20296(const Call& c) { (void)c;   const Value P15_109133 = c.fn->held_()[0]; const Value c2_109132 = c.fn->held_()[1];  Value p_109140 = c[0]; 
return ({ const Value t270071 = p_109140; ({ const Value t270072[] = {Value((num(get(P15_109133, NM(160), SITE(178458))) - 0.02)), add(({ Value t270074 = get(get(c2_109132, NM(452), SITE(178459)), NM(455), SITE(178460)); add(t270074, ({ const Value t270073 = get(c2_109132, NM(664), SITE(178461)); truthy(t270073) ? t270073 : Value(0.0); })); }), Value(0.008)), Value(function(w20297, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t270071, NM(458), SITE(178462), t270072, uint32_t(4)); }); });
}
// function 169708
Value w20324(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_109199 = c.fn->held_()[0]; const double x_109211 = num(c.fn->held_()[1]); const Value a2_109201 = c.fn->held_()[2]; const Value r_109200 = c.fn->held_()[3]; const Value c2_109197 = c.fn->held_()[4];  Value p2_109215 = c[0]; 
return ({ const Value t270233[] = {p2_109215, get(G17_109199, NM(141), SITE(178594)), get(G17_109199, NM(719), SITE(178595)), Value(((-(x_109211 - num(a2_109201))) / num(r_109200))), get(c2_109197, NM(1160), SITE(178596))}; call(G.wheel4_1772, undefined, t270233, uint32_t(5)); });
}
// function 169959
Value w20412(const Call& c) { (void)c;      
return Value(1.0);
}
// load 170082
static Sleeper g20424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_109453 = c[0]; Value place9_109454 = c[1]; 
if (truthy(({ const Value t270819 = ctx_109453; !truthy(t270819) ? t270819 : Value(!equal(ctx_109453, get(self, NM(2070), SITE(179073)))); }))) {
{
(void)({ const Value t270820 = self; invoke(t270820, NM(1085), SITE(179074), nullptr, uint32_t(0)); });
(void)({ const Value t270821 = ctx_109453; set(self, NM(2070), t270821, SITE(179075)); t270821; });
(void)({ const Value t270822 = Value(object()); set(self, NM(1623), t270822, SITE(179076)); t270822; });
(void)({ const Value t270823 = null; set(self, NM(581), t270823, SITE(179077)); t270823; });
}
}
if ((({ Value t270825 = get(self, NM(1595), SITE(179078)); less(t270825, ({ const Value t270824 = global(NM(541), SITE(179079)); invoke(t270824, NM(577), SITE(179080), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(449), SITE(179081))))) {
co_return Value(false);
}
(void)({ const Value t270827 = add(({ const Value t270826 = get(self, NM(2766), SITE(179082)); truthy(t270826) ? t270826 : Value(0.0); }), Value(1.0)); set(self, NM(2766), t270827, SITE(179083)); t270827; });
{ Finally fin_270828([&] {
({ const Value t270829 = self; const Value t270831 = get(t270829, NM(2766), SITE(179084)); const double t270832 = (num(t270831) - 1.0); set(t270829, NM(2766), Value(t270832), SITE(179085)); t270832; });
});
bool t270835 = false; Value t270834; try {
(void)({ const Value t270837 = self; Value t270836 = get(t270837, NM(75), SITE(179086)); if (!truthy(t270836)) { t270836 = ({ const Value t270840 = ({ const Value t270838[] = {({ const Value t270839[] = {get(self, NM(3864), SITE(179089)), get(self, NM(119), SITE(179090))}; construct(global(NM(3354), SITE(179091)), t270839, uint32_t(2)); })}; call(global(NM(1244), SITE(179088)), undefined, t270838, uint32_t(1)); }); ({ const Value t270841[] = {Value(function(w20425, "", 1, {}, 2))}; invoke(t270840, NM(1255), SITE(179092), t270841, uint32_t(1)); }); }); set(t270837, NM(75), t270836, SITE(179087)); } t270836; });
Value d_109455 = ({ const Value t270842 = (co_await Wait{get(self, NM(75), SITE(179093))}); set(self, NM(16), t270842, SITE(179094)); t270842; }); Value want_109456 = (truthy(({ const Value t270845 = global(NM(175), SITE(179095)); ({ const Value t270846[] = {place9_109454}; invoke(t270845, NM(1504), SITE(179096), t270846, uint32_t(1)); }); })) ? place9_109454 : ({ const Value t270844 = place9_109454; !truthy(t270844) ? t270844 : ({ const Value t270843 = element(G.HERE2_5642, place9_109454); truthy(t270843) ? t270843 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t270847 = global(NM(3029), SITE(179097)); ({ const Value t270848[] = {({ const Value t270849 = get(d_109455, NM(715), SITE(179098)); ({ const Value t270850[] = {Value(function(w20426, "", 2, {want_109456, d_109455, self}, 2))}; invoke(t270849, NM(16), SITE(179099), t270850, uint32_t(1)); }); })}; invoke(t270847, NM(300), SITE(179100), t270848, uint32_t(1)); }); })});
Value p_109457 = get(self, NM(1678), SITE(179101));
(void)({ const Value t270851 = null; set(self, NM(1678), t270851, SITE(179102)); t270851; });
if (truthy(({ const Value t270854 = p_109457; !truthy(t270854) ? t270854 : Value(({ Value t270853 = get(p_109457, NM(1077), SITE(179103)); less(t270853, ({ const Value t270852 = global(NM(541), SITE(179104)); invoke(t270852, NM(577), SITE(179105), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t270855 = self; ({ const Value t270856[] = {get(p_109457, NM(50), SITE(179106)), ({ Obj* t270857 = object(2); copyInto(t270857, get(p_109457, NM(143), SITE(179107))); t270857->put(NM(1001), Value(Jmax(0.0, (({ Value t270859 = get(p_109457, NM(54), SITE(179108)); (num(t270859) - num(({ const Value t270858 = global(NM(541), SITE(179109)); invoke(t270858, NM(577), SITE(179110), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t270857}; })}; invoke(t270855, NM(1108), SITE(179111), t270856, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t270833) { t270835 = true; t270834 = t270833.v; } if (t270835) { Value e_109461 = t270834;
(void)({ const Value t270860 = (truthy(get(self, NM(16), SITE(179113))) ? get(self, NM(75), SITE(179112)) : null); set(self, NM(75), t270860, SITE(179114)); t270860; });
for (Keys t270861(get(self, NM(1067), SITE(179115))); t270861.next();) { Value k_109462 = t270861.now();
if (!truthy(element(get(self, NM(4086), SITE(179116)), k_109462))) {
(void)eraseAt(get(self, NM(1067), SITE(179117)), k_109462);
}
}
(void)({ const Value t270863 = add(({ const Value t270862 = global(NM(541), SITE(179118)); invoke(t270862, NM(577), SITE(179119), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1595), t270863, SITE(179120)); t270863; });
(void)({ const Value t270864 = global(NM(2352), SITE(179121)); ({ const Value t270865[] = {TX(16928), get(self, NM(3864), SITE(179122)), e_109461}; invoke(t270864, NM(32), SITE(179123), t270865, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w20424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170471
Value w20469(const Call& c) { (void)c;   Box* top3_109582 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_109590 = c[0]; 
return Value(less(s2_109590, Value((num(top3_109582->v) * 0.0251)), 1));
}
// tread2 171587
Value w20649(const Call& c) { (void)c;     Value p_110109 = c[0]; Value q2_110110 = c[1]; Value m3_110111 = c[2]; 
Value r_110112 = get(q2_110110, NM(158), SITE(181397)); double h4_110113 = (1.0 - num(get(m3_110111, NM(822), SITE(181398))));
{ double a2_110114 = 0.2;
for (; (a2_110114 < (M_PI - 0.1)); (void)(a2_110114 = (a2_110114 + 0.11))) {
if ((h4_110113 > 0.08)) {
{
double c2_110115 = std::cos(a2_110114); double s2_110116 = (-std::sin(a2_110114));
(void)({ const Value t273183 = p_110109; ({ const Value t273184[] = {listed({listed({({ Value t273185 = get(q2_110110, NM(7), SITE(181399)); add(t273185, Value((c2_110115 * (num(r_110112) - 0.006)))); }), add(r_110112, Value((s2_110116 * (num(r_110112) - 0.006))))}), listed({({ Value t273186 = get(q2_110110, NM(7), SITE(181400)); add(t273186, Value((c2_110115 * ((num(r_110112) - 0.012) - (0.024 * h4_110113))))); }), add(r_110112, Value((s2_110116 * ((num(r_110112) - 0.012) - (0.024 * h4_110113)))))})}), TX(5331), Value(0.008)}; invoke(t273183, NM(204), SITE(181401), t273184, uint32_t(3)); }); });
}
}
} }
if ((h4_110113 < 0.5)) {
(void)({ const Value t273187 = p_110109; ({ const Value t273188[] = {get(q2_110110, NM(7), SITE(181402)), r_110112, Value((num(r_110112) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17001), Value(0.009)}; invoke(t273187, NM(196), SITE(181403), t273188, uint32_t(7)); }); });
}
return undefined;
}
// hem 172393
double f20785(Value a2_110481, Value u_110474) { 
return ({ double t274028 = ({ double t274025 = (0.2 + (0.035 * std::sin((num(a2_110481) * 5.1)))); (t274025 + (0.02 * std::sin(((num(a2_110481) * 11.0) + 1.0)))); }); (t274028 + ({ double t274027 = (0.05 * std::sin(({ double t274026 = (num(u_110474) * 9.0); (t274026 + (num(a2_110481) * 2.0)); }))); (t274027 * Jmin(1.0, (num(u_110474) * 6.0))); })); });
}
// function 172639
Value w20809(const Call& c) { (void)c;   const double say6_110610 = num(c.fn->held_()[0]); const Value c2_110601 = c.fn->held_()[1];  Value x_110646 = c[0]; 
return f5150(x_110646, TX(17152), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_110610 * 5.0)), ((4.4 - say6_110610) * 4.0)), Value((truthy(get(c2_110601, NM(479), SITE(182111))) ? 150.0 : 128.0)));
}
// function 172710
Value w20821(const Call& c) { (void)c;     Value q2_110693 = c[0]; 
return ({ Value t274461 = get(q2_110693, NM(265), SITE(182195)); add(t274461, Value((num(lengthOf(get(q2_110693, NM(1425), SITE(182196)), SITE(182197))) * 0.28))); });
}
// lamps 172925
Value w20850(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110807 = c[0]; 
Value G17_110808 = ({ const Value t274823 = G.bank6_5789; ({ const Value t274824[] = {c2_110807}; invoke(t274823, NM(300), SITE(182431), t274824, uint32_t(1)); }); }); Value w_110809 = (({ Value t274827 = get(c2_110807, NM(153), SITE(182433)); less(t274827, Value(G.COME_5782), 1); }) ? ({ const Value t274825 = G.bank6_5789; ({ const Value t274826[] = {c2_110807}; invoke(t274825, NM(111), SITE(182432), t274826, uint32_t(1)); }); }) : null); Value l_110810 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5748, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5748, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5748, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5748, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G17_110808)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G17_110808)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G17_110808)))})});
if (truthy(({ Value t274829; t274829 = ({ const Value t274830 = w_110809; if (t274830.none()) goto L274828; get(t274830, NM(709), SITE(182434)); }); L274828: t274829; }))) {
(void)({ const Value t274831 = l_110810; ({ const Value t274832[] = {listed({add(get(w_110809, NM(114), SITE(182435)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5749, Value(0.7)}), listed({add(get(w_110809, NM(114), SITE(182436)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5749, Value(0.35)}), listed({Value((num(get(w_110809, NM(114), SITE(182437))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t274831, NM(2), SITE(182438), t274832, uint32_t(3)); }); });
}
return l_110810;
}
// function 174633
Value w21070(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_111697 = c.fn->held_()[0];  Value p2_111725 = c[0]; 
for (Walk t277291(fire4_111697); t277291.next();) { const Value t277292 = listOf(t277291.now()); Value u_111726 = element(t277292, 0.0); Value q2_111727 = element(t277292, 1.0);
(void)({ const Value t277293 = self; ({ const Value t277294[] = {p2_111725, u_111726, q2_111727}; invoke(t277293, NM(2149), SITE(184405), t277294, uint32_t(3)); }); });
}
return undefined;
}
// function 174702
Value w21078(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_111769 = c.fn->held_()[0]; const Value live3_111772 = c.fn->held_()[1]; const Value t_111770 = c.fn->held_()[2]; const Value arm3_111773 = c.fn->held_()[3];  Value p2_111774 = c[0]; 
for (Walk t277353(get(P15_111769, NM(496), SITE(184453))); t277353.next();) { const Value t277354 = listOf(t277353.now()); Value at15_111775 = element(t277354, 0.0); Value n3_111776 = element(t277354, 1.0);
(void)({ const Value t277355 = self; ({ const Value t277356[] = {p2_111774, n3_111776, (truthy(live3_111772) ? ({ const Value t277357[] = {Value(((num(t_111770) - num(at15_111775)) / 0.39))}; call(G.clamp51_5847, undefined, t277357, uint32_t(1)); }) : Value(1.0))}; invoke(t277355, NM(496), SITE(184454), t277356, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_111769, NM(2356), SITE(184455)), null) && less(t_111770, get(P15_111769, NM(2356), SITE(184456)), 3))) {
{
double u_111777 = (num(t_111770) - num(get(P15_111769, NM(2356), SITE(184457))));
(void)({ const Value t277358 = self; ({ const Value t277359[] = {p2_111774, element(G.NAIL_5855, 0.0), add(element(G.NAIL_5855, 1.0), Value(0.004)), Value((truthy(live3_111772) ? ((0.3 * std::exp(((-2.2) * u_111777))) * std::sin((u_111777 * 7.5))) : 0.0))}; invoke(t277358, NM(986), SITE(184458), t277359, uint32_t(4)); }); });
(void)({ const Value t277360 = p2_111774; ({ const Value t277361[] = {element(G.NAIL_5855, 0.0), add(element(G.NAIL_5855, 1.0), Value(0.002)), Value(0.0045), TX(7154), G.INK20_5846, Value(0.0012)}; invoke(t277360, NM(143), SITE(184459), t277361, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t277362 = get(get(self, NM(248), SITE(184460)), NM(3235), SITE(184461)); !truthy(t277362) ? t277362 : Value((!truthy(live3_111772) || less(t_111770, get(P15_111769, NM(200), SITE(184462)), 3))); }))) {
(void)({ const Value t277363 = self; ({ const Value t277364[] = {p2_111774, element(G.CUP_5857, 0.0), Value(0.0), (truthy(({ const Value t277367 = live3_111772; !truthy(t277367) ? t277367 : Value(!looseEqual(get(P15_111769, NM(1241), SITE(184465)), null)); })) ? ({ const Value t277365 = self; ({ const Value t277366[] = {Value((num(t_111770) - num(get(P15_111769, NM(1241), SITE(184463)))))}; invoke(t277365, NM(289), SITE(184464), t277366, uint32_t(1)); }); }) : Value(0.0))}; invoke(t277363, NM(830), SITE(184466), t277364, uint32_t(4)); }); });
}
if (truthy(live3_111772)) {
{ double n3_111778 = 0.0;
for (; (n3_111778 < 4.0); (n3_111778 = (n3_111778 + 1.0))) {
{
Value u_111779 = f61(t_111770, 0.22, n3_111778, Value(4.0), undefined);
(void)({ const Value t277369 = p2_111774; ({ const Value t277370[] = {Value((0.655 + (0.008 * std::sin(({ double t277371 = (num(u_111779) * 5.0); (t277371 + n3_111778); }))))), Value((0.1 + (0.07 * num(u_111779)))), Value((0.008 + (0.016 * num(u_111779)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t277373 = (0.16 * std::sin((num(u_111779) * M_PI))); (t277373 * (1.0 - num(({ const Value t277372[] = {t_111770, Value((num(get(P15_111769, NM(76), SITE(184467))) - 1.4)), Value((num(get(P15_111769, NM(76), SITE(184468))) - 0.1))}; call(G.st3_5825, undefined, t277372, uint32_t(3)); })))); }))}; invoke(t277369, NM(240), SITE(184469), t277370, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_111773)) {
{
if (equal(get(arm3_111773, NM(530), SITE(184470)), TX(949))) {
(void)({ const Value t277374 = self; ({ const Value t277375[] = {p2_111774, Value((num(get(arm3_111773, NM(7), SITE(184471))) - 0.04)), Value(({ Value t277376 = get(arm3_111773, NM(8), SITE(184472)); (num(t277376) - num(element(G.CUP_5857, 1.0))); })), Value(0.0)}; invoke(t277374, NM(830), SITE(184473), t277375, uint32_t(4)); }); });
}
if (equal(get(arm3_111773, NM(530), SITE(184474)), TX(4698))) {
(void)({ const Value t277377 = self; ({ const Value t277378[] = {p2_111774, Value((num(get(arm3_111773, NM(7), SITE(184475))) - 0.004)), Value((num(get(arm3_111773, NM(8), SITE(184476))) - 0.012)), Value((0.12 * std::sin((num(t_111770) * 6.0))))}; invoke(t277377, NM(986), SITE(184477), t277378, uint32_t(4)); }); });
}
if (equal(get(arm3_111773, NM(530), SITE(184478)), TX(4697))) {
(void)({ const Value t277379 = p2_111774; ({ const Value t277380[] = {get(arm3_111773, NM(7), SITE(184479)), get(arm3_111773, NM(8), SITE(184480)), Value(function(w21079, "", 1, {}, 2)), Value(0.95)}; invoke(t277379, NM(458), SITE(184481), t277380, uint32_t(4)); }); });
}
(void)({ const Value t277381 = self; ({ const Value t277382[] = {p2_111774, (equal(get(arm3_111773, NM(530), SITE(184484)), TX(4697)) ? ({ Obj* t277383 = object(3); copyInto(t277383, arm3_111773); t277383->put(NM(7), add(get(arm3_111773, NM(7), SITE(184482)), Value(0.022))); t277383->put(NM(8), add(get(arm3_111773, NM(8), SITE(184483)), Value(0.036))); Value{t277383}; }) : arm3_111773)}; invoke(t277381, NM(219), SITE(184485), t277382, uint32_t(2)); }); });
}
}
return undefined;
}
// function 175187
Value w21145(const Call& c) { (void)c;     Value p3_112051 = c[0]; 
return f1863(p3_112051, Value(0.0), Value(object()));
}
// back 175218
Value w21150(const Call& c) { Globals& G = *now_; (void)c;     Value p_112058 = c[0]; Value w_112059 = c[1]; Value h4_112060 = c[2]; 
(void)({ const Value t278038 = p_112058; ({ const Value t278039[] = {Value((-0.1)), Value(0.0), add(w_112059, Value(0.2)), add(h4_112060, Value(0.1)), TX(17576), Value(0.0)}; invoke(t278038, NM(158), SITE(184746), t278039, uint32_t(6)); }); });
(void)({ const Value t278040 = p_112058; ({ const Value t278041[] = {Value((-0.1)), Value(0.0), add(w_112059, Value(0.2)), Value(0.8), TX(17577), Value(0.0)}; invoke(t278040, NM(158), SITE(184747), t278041, uint32_t(6)); }); });
(void)({ const Value t278042 = p_112058; ({ const Value t278043[] = {Value((-0.1)), Value(0.8), add(w_112059, Value(0.2)), Value(0.03), TX(17578), Value(0.0)}; invoke(t278042, NM(158), SITE(184748), t278043, uint32_t(6)); }); });
{ double a2_112061 = 0.4;
for (; less(Value(a2_112061), w_112059, 0); (void)(a2_112061 = (a2_112061 + 1.2))) {
(void)({ const Value t278045 = p_112058; ({ const Value t278046[] = {listed({listed({Value(a2_112061), Value(0.83)}), listed({Value(a2_112061), h4_112060})}), TX(17579), Value(0.01)}; invoke(t278045, NM(204), SITE(184749), t278046, uint32_t(3)); }); });
} }
(void)({ const Value t278047 = p_112058; ({ const Value t278048[] = {Value(0.5), Value(1.05), Value(function(w21151, "", 1, {}, 2))}; invoke(t278047, NM(458), SITE(184750), t278048, uint32_t(3)); }); });
(void)({ const Value t278049 = p_112058; ({ const Value t278050[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17580), G.INK21_5868, Value(0.01)}; invoke(t278049, NM(158), SITE(184751), t278050, uint32_t(7)); }); });
(void)({ const Value t278051 = p_112058; ({ const Value t278052[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17486), Value(0.014)}; invoke(t278051, NM(204), SITE(184752), t278052, uint32_t(3)); }); });
(void)({ const Value t278053 = p_112058; ({ const Value t278054[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(7129), Value(0.008)}; invoke(t278053, NM(204), SITE(184753), t278054, uint32_t(3)); }); });
(void)({ const Value t278055 = p_112058; ({ const Value t278056[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(7129), Value(0.008)}; invoke(t278055, NM(204), SITE(184754), t278056, uint32_t(3)); }); });
(void)({ const Value t278057[] = {p_112058, w_112059, TX(17581), Value(0.06)}; call(G.tarmac2_5889, undefined, t278057, uint32_t(4)); });
return undefined;
}
// function 176029
Value w21289(const Call& c) { Globals& G = *now_; (void)c;   const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]);  Value p3_112419 = c[0]; 
(void)({ const Value t279081 = p3_112419; ({ const Value t279082[] = {TX(17706), Value((W9_112409 / 2.0)), Value((H6_112410 - 0.052)), Value(0.026), TX(17707)}; invoke(t279081, NM(153), SITE(185140), t279082, uint32_t(5)); }); });
for (Walk t279083(listed({Value(0.02), Value(0.19), Value(0.36)})); t279083.next();) { Value a2_112420 = t279083.now();
(void)({ const Value t279084[] = {p3_112419, a2_112420, Value((H6_112410 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines4_5902, undefined, t279084, uint32_t(5)); });
}
return undefined;
}
// live 177077
Value w21436(const Call& c) { (void)c;     Value p_112895 = c[0]; Value t_112896 = c[1]; Value q2_112897 = c[2]; 
(void)({ const Value t280259 = q2_112897; ({ const Value t280260[] = {p_112895, t_112896, TX(2526), Value(2.35), made(SHAPE(578), {TX(69)})}; invoke(t280259, NM(2055), SITE(185777), t280260, uint32_t(5)); }); });
(void)({ const Value t280261 = q2_112897; ({ const Value t280262[] = {p_112895, t_112896, TX(3032), Value(3.05), (equal(get(q2_112897, NM(1063), SITE(185778)), TX(2855)) ? made(SHAPE(2868), {Value((-1.0)), TX(69), Value(1.0), TX(1016)}) : made(SHAPE(2869), {Value((-1.0)), TX(1113), TX(1016), TX(1113), Value(1.0)}))}; invoke(t280261, NM(2055), SITE(185779), t280262, uint32_t(5)); }); });
(void)({ const Value t280263 = q2_112897; ({ const Value t280264[] = {p_112895, t_112896, TX(14604), Value(4.9), made(SHAPE(1346), {Value((-1.0)), TX(1273)})}; invoke(t280263, NM(2055), SITE(185780), t280264, uint32_t(5)); }); });
return undefined;
}
// function 177441
Value w21501(const Call& c) { (void)c;     Value p2_113046 = c[0]; 
(void)({ const Value t280774 = p2_113046; ({ const Value t280775[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t280774, NM(341), SITE(185986), t280775, uint32_t(4)); }); });
(void)({ const Value t280776 = p2_113046; ({ const Value t280777[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7239)}; invoke(t280776, NM(158), SITE(185987), t280777, uint32_t(5)); }); });
for (Walk t280778(listed({Value(0.14), Value(0.28)})); t280778.next();) { Value y_113047 = t280778.now();
(void)({ const Value t280779 = p2_113046; ({ const Value t280780[] = {listed({listed({Value((-0.34)), y_113047}), listed({Value(0.34), y_113047})}), TX(18013), Value(0.012)}; invoke(t280779, NM(204), SITE(185988), t280780, uint32_t(3)); }); });
}
(void)({ const Value t280781 = p2_113046; ({ const Value t280782[] = {TX(18014), Value(0.0), Value(0.16), Value(0.12), TX(6374)}; invoke(t280781, NM(153), SITE(185989), t280782, uint32_t(5)); }); });
return undefined;
}
// dusk 177507
Value w21512(const Call& c) { (void)c;     Value q2_113068 = c[0]; 
Value e_113069 = ({ Value t280839; t280839 = ({ const Value t280842 = ({ const Value t280841 = ({ const Value t280840 = get(q2_113068, NM(329), SITE(186015)); if (t280840.none()) goto L280838; get(t280840, NM(78), SITE(186016)); }); if (t280841.none()) goto L280838; get(t280841, NM(2062), SITE(186017)); }); if (t280842.none()) goto L280838; get(t280842, NM(76), SITE(186018)); }); L280838: t280839; });
return made(SHAPE(2897), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4660), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4793), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18020), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w21513, "back", 3, {e_113069}, 2)), Value(function(w21514, "live", 3, {e_113069}, 2)), Value(function(w21516, "over", 1, {}, 2))});
}
// function 177626
Value w21528(const Call& c) { (void)c;   const Value q3_113114 = c.fn->held_()[0];  Value b_113118 = c[0]; 
return ({ const Value t281031 = q3_113114; ({ const Value t281032[] = {b_113118}; invoke(t281031, NM(58), SITE(186097), t281032, uint32_t(1)); }); });
}
// function 177743
Value w21540(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113146 = c.fn->held_()[0]; const Value k_113150 = c.fn->held_()[1]; const Value o_113148 = c.fn->held_()[2];  Value p2_113151 = c[0]; 
(void)({ Arr* t281084 = array(4); t281084->push(p2_113151); t281084->push(Value((num(w_113146) / num(k_113150)))); t281084->push(Value(0.12)); spread(t281084, ({ const Value t281085 = get(o_113148, NM(2372), SITE(186133)); truthy(t281085) ? t281085 : Value(array()); })); const Value t281084r = call(G.hills4_5932, undefined, t281084->a, uint32_t(t281084->n)); keep(t281084); t281084r; });
(void)({ const Value t281086[] = {p2_113151, Value((num(w_113146) / num(k_113150))), Value(0.08), get(o_113148, NM(250), SITE(186134))}; call(G.trees2_5933, undefined, t281086, uint32_t(4)); });
return undefined;
}
// who 178820
Value w21754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_113829 = c[0]; Value t282778 = c[1]; if (t282778.undef()) t282778 = get(S37_113829, NM(200), SITE(187087)); Value name_113830 = t282778; Value t282779 = c[2]; if (t282779.undef()) t282779 = Value(array()); Value more8_113831 = t282779; Value t282780 = c[3]; if (t282780.undef()) t282780 = TX(2); Value set8_113832 = t282780; 
Value l_113833 = ({ const Value t282781[] = {({ const Value t282788 = ({ const Value t282786 = ({ const Value t282785 = ({ Value t282783; t282783 = ({ const Value t282784 = get(S37_113829, NM(2088), SITE(187088)); if (t282784.none()) goto L282782; element(t282784, name_113830); }); L282782: t282783; }); truthy(t282785) ? t282785 : TX(2); }); ({ const Value t282787[] = {TX(231)}; invoke(t282786, NM(20), SITE(187089), t282787, uint32_t(1)); }); }); ({ const Value t282789[] = {global(NM(531), SITE(187090))}; invoke(t282788, NM(53), SITE(187091), t282789, uint32_t(1)); }); })}; construct(global(NM(483), SITE(187092)), t282781, uint32_t(1)); });
(void)({ Value t282790 = get(S37_113829, NM(276), SITE(187093)); f21755(t282790, get(S37_113829, NM(200), SITE(187094)), name_113830, l_113833); });
(void)f21755(more8_113831, set8_113832, name_113830, l_113833);
return l_113833;
}
// function 179088
Value w21807(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_113894 = c.fn->held_()[0];   
return ({ const bool t283144 = !truthy(get(el2_113894, NM(1093), SITE(187481))); !t283144 ? Value(t283144) : ({ const Value t283143 = self; invoke(t283143, NM(3959), SITE(187482), nullptr, uint32_t(0)); }); });
}
// do 179163
Value w21817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113919 = c[0]; 
Value next3_113920 = undefined;
{ try {
(void)(next3_113920 = ({ Arr* t283224 = array(2); t283224->push(get(self, NM(78), SITE(187571))); spread(t283224, a2_113919); const Value t283224r = call(G.act2_7381, undefined, t283224->a, uint32_t(t283224->n)); keep(t283224); t283224r; }));
}
 catch (Thrown& t283223) { (void)t283223; Value e_113925 = t283223.v;
(void)({ const Value t283225 = get(e_113925, NM(2667), SITE(187572)); set(self, NM(1552), t283225, SITE(187573)); t283225; });
return ({ const Value t283226 = self; ({ const Value t283227[] = {Value(true)}; invoke(t283226, NM(334), SITE(187574), t283227, uint32_t(1)); }); });
} }
Value was_113921 = get(self, NM(78), SITE(187575));
(void)({ const Value t283228 = next3_113920; set(self, NM(78), t283228, SITE(187576)); t283228; });
(void)({ const Value t283229 = self; invoke(t283229, NM(35), SITE(187577), nullptr, uint32_t(0)); });
(void)({ const Value t283230 = self; ({ const Value t283231[] = {was_113921}; invoke(t283230, NM(2190), SITE(187578), t283231, uint32_t(1)); }); });
Value show4_113922 = ({ const Value t283232 = get(self, NM(388), SITE(187579)); ({ const Value t283233[] = {a2_113919, was_113921, next3_113920}; invoke(t283232, NM(1995), SITE(187580), t283233, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t283234 = self; ({ const Value t283235[] = {element(a2_113919, 0.0), was_113921, next3_113920, show4_113922}; invoke(t283234, NM(709), SITE(187581), t283235, uint32_t(4)); }); }), SITE(187582)))) {
(void)(show4_113922 = null);
}
(void)({ const Value t283236 = null; set(self, NM(1552), t283236, SITE(187583)); t283236; });
(void)({ const Value t283237 = null; set(self, NM(328), t283237, SITE(187584)); t283237; });
(void)({ const Value t283238 = null; set(self, NM(4155), t283238, SITE(187585)); t283238; });
Value n3_113923 = element(a2_113919, 0.0); double id_113924 = num(element(a2_113919, 1.0));
if (truthy(({ const Value t283239 = listed({TX(4653), TX(4654)}); ({ const Value t283240[] = {n3_113923}; invoke(t283239, NM(306), SITE(187586), t283240, uint32_t(1)); }); }))) {
return ({ const Value t283241 = self; ({ const Value t283242[] = {TX(2964)}; invoke(t283241, NM(4151), SITE(187587), t283242, uint32_t(1)); }); });
}
if (truthy(({ const bool t283244 = equal(n3_113923, TX(3409)); !t283244 ? Value(t283244) : ({ const Value t283243 = self; invoke(t283243, NM(1956), SITE(187588), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t283245 = self; invoke(t283245, NM(1847), SITE(187589), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t283249 = (equal(n3_113923, TX(2964)) && !truthy(get(next3_113920, NM(511), SITE(187590)))); !t283249 ? Value(t283249) : ({ Value t283247; t283247 = ({ const Value t283248 = get(next3_113920, NM(2125), SITE(187591)); if (t283248.none()) goto L283246; lengthOf(t283248, SITE(187592)); }); L283246: t283247; }); }))) {
(void)({ const Value t283250 = made(SHAPE(2947), {glue({TX(3724), get(next3_113920, NM(422), SITE(187593)), TX(231), get(next3_113920, NM(1981), SITE(187594)), TX(231), get(next3_113920, NM(137), SITE(187595))}), get(next3_113920, NM(2125), SITE(187596)), get(next3_113920, NM(1981), SITE(187597))}); set(self, NM(4155), t283250, SITE(187598)); t283250; });
}
if (truthy(({ const Value t283251 = listed({TX(4655), TX(2964), TX(15964), TX(3406), TX(2490), TX(4132), TX(3361), TX(2855), TX(3031), TX(16261)}); ({ const Value t283252[] = {n3_113923}; invoke(t283251, NM(306), SITE(187599), t283252, uint32_t(1)); }); }))) {
return ({ const Value t283253 = self; ({ const Value t283254[] = {TX(2964)}; invoke(t283253, NM(4151), SITE(187600), t283254, uint32_t(1)); }); });
}
if ((equal(n3_113923, TX(4651)) && !truthy(({ const Value t283255 = get(next3_113920, NM(1793), SITE(187601)); ({ const Value t283256[] = {Value(function(w21818, "", 1, {Value(id_113924)}, 2))}; invoke(t283255, NM(56), SITE(187602), t283256, uint32_t(1)); }); })))) {
{
(void)({ const Value t283257 = self; ({ const Value t283258[] = {TX(3704)}; invoke(t283257, NM(4151), SITE(187603), t283258, uint32_t(1)); }); });
(void)({ const Value t283261 = get(({ const Value t283259 = get(next3_113920, NM(2114), SITE(187604)); ({ const Value t283260[] = {Value((-1.0))}; invoke(t283259, NM(54), SITE(187605), t283260, uint32_t(1)); }); }), NM(153), SITE(187606)); set(self, NM(1552), t283261, SITE(187607)); t283261; });
return ({ const Value t283262 = self; ({ const Value t283263[] = {Value(true)}; invoke(t283262, NM(334), SITE(187608), t283263, uint32_t(1)); }); });
}
}
if (equal(n3_113923, TX(4651))) {
{
double x_113927 = ({ Value t283268 = get(({ const Value t283264 = get(was_113921, NM(1793), SITE(187609)); ({ const Value t283265[] = {Value(function(w21819, "", 1, {Value(id_113924)}, 2))}; invoke(t283264, NM(381), SITE(187610), t283265, uint32_t(1)); }); }), NM(547), SITE(187611)); (num(t283268) - num(get(({ const Value t283266 = get(next3_113920, NM(1793), SITE(187612)); ({ const Value t283267[] = {Value(function(w21820, "", 1, {Value(id_113924)}, 2))}; invoke(t283266, NM(381), SITE(187613), t283267, uint32_t(1)); }); }), NM(547), SITE(187614)))); });
(void)({ const Value t283270 = ((x_113927 > 0.0) ? glue({({ const Value t283269[] = {Value(x_113927)}; call(G.___6000, undefined, t283269, uint32_t(1)); }), TX(18336)}) : TX(18337)); set(self, NM(1552), t283270, SITE(187615)); t283270; });
}
}
if ((equal(n3_113923, TX(14496)) && ({ Value t283271 = lengthOf(get(next3_113920, NM(2014), SITE(187616)), SITE(187617)); less(t283271, lengthOf(get(was_113921, NM(2014), SITE(187618)), SITE(187619)), 0); }))) {
{
(void)({ const Value t283272 = self; ({ const Value t283273[] = {TX(2964)}; invoke(t283272, NM(4151), SITE(187620), t283273, uint32_t(1)); }); });
(void)({ const Value t283276 = get(({ const Value t283274 = get(next3_113920, NM(2114), SITE(187621)); ({ const Value t283275[] = {Value((-1.0))}; invoke(t283274, NM(54), SITE(187622), t283275, uint32_t(1)); }); }), NM(153), SITE(187623)); set(self, NM(1552), t283276, SITE(187624)); t283276; });
return ({ const Value t283277 = self; ({ const Value t283278[] = {Value(true)}; invoke(t283277, NM(334), SITE(187625), t283278, uint32_t(1)); }); });
}
}
if ((((equal(n3_113923, TX(2927)) || equal(n3_113923, TX(2894))) || equal(n3_113923, TX(191))) || equal(n3_113923, TX(42)))) {
(void)({ const Value t283279 = listed({TX(1441), Value(toStr(Value(id_113924)))}); set(self, NM(54), t283279, SITE(187626)); t283279; });
}
if (equal(n3_113923, TX(1441))) {
(void)({ const Value t283280 = listed({TX(1441), glue({Value(id_113924), TX(129), element(a2_113919, 2.0)})}); set(self, NM(54), t283280, SITE(187627)); t283280; });
}
if (truthy(({ const bool t283281 = equal(n3_113923, TX(1197)); !t283281 ? Value(t283281) : get(next3_113920, NM(594), SITE(187628)); }))) {
{
(void)({ const Value t283282 = listed({TX(2964)}); set(self, NM(54), t283282, SITE(187629)); t283282; });
}
}
if (truthy(({ const Value t283293 = ({ const Value t283291 = ({ const Value t283283 = listed({TX(210), TX(2458), TX(2805), TX(951), TX(2937), TX(1090), TX(2909), TX(1441), TX(2927), TX(191), TX(42), TX(2894), TX(3026), TX(64), TX(2976)}); ({ const Value t283284[] = {n3_113923}; invoke(t283283, NM(306), SITE(187630), t283284, uint32_t(1)); }); }); truthy(t283291) ? t283291 : ({ const bool t283290 = (equal(n3_113923, TX(1197)) && !truthy(get(next3_113920, NM(594), SITE(187631)))); !t283290 ? Value(t283290) : ({ const Value t283285 = regex(TX(18338), ""); ({ const Value t283286[] = {({ Value t283288; t283288 = ({ const Value t283289 = get(was_113921, NM(594), SITE(187632)); if (t283289.none()) goto L283287; get(t283289, NM(164), SITE(187633)); }); L283287: t283288; })}; invoke(t283285, NM(231), SITE(187634), t283286, uint32_t(1)); }); }); }); }); !truthy(t283293) ? t283293 : Value(({ Value t283292 = lengthOf(get(next3_113920, NM(2114), SITE(187635)), SITE(187636)); less(t283292, lengthOf(get(was_113921, NM(2114), SITE(187637)), SITE(187638)), 1); })); }))) {
(void)({ const Value t283296 = get(({ const Value t283294 = get(next3_113920, NM(2114), SITE(187639)); ({ const Value t283295[] = {Value((-1.0))}; invoke(t283294, NM(54), SITE(187640), t283295, uint32_t(1)); }); }), NM(153), SITE(187641)); set(self, NM(1552), t283296, SITE(187642)); t283296; });
} else {
if (equal(n3_113923, TX(210))) {
(void)({ const Value t283297 = TX(18339); set(self, NM(1552), t283297, SITE(187643)); t283297; });
}
}
if ((equal(n3_113923, TX(1197)) && equal(({ Value t283299; t283299 = ({ const Value t283300 = get(was_113921, NM(594), SITE(187644)); if (t283300.none()) goto L283298; get(t283300, NM(164), SITE(187645)); }); L283298: t283299; }), TX(2854)))) {
(void)({ const Value t283307 = ({ const Value t283305 = ({ const Value t283303 = ({ const Value t283301 = get(next3_113920, NM(2114), SITE(187646)); ({ const Value t283302[] = {lengthOf(get(was_113921, NM(2114), SITE(187647)), SITE(187648))}; invoke(t283301, NM(232), SITE(187649), t283302, uint32_t(1)); }); }); ({ const Value t283304[] = {Value(function(w21821, "", 1, {}, 2))}; invoke(t283303, NM(16), SITE(187650), t283304, uint32_t(1)); }); }); ({ const Value t283306[] = {TX(231)}; invoke(t283305, NM(17), SITE(187651), t283306, uint32_t(1)); }); }); set(self, NM(1552), t283307, SITE(187652)); t283307; });
}
if (equal(n3_113923, TX(16294))) {
(void)({ const Value t283308 = TX(18340); set(self, NM(1552), t283308, SITE(187653)); t283308; });
}
if (equal(n3_113923, TX(1090))) {
(void)({ const Value t283309 = listed({TX(223), Value(toStr(Value(id_113924)))}); set(self, NM(54), t283309, SITE(187654)); t283309; });
}
(void)({ const Value t283310 = self; ({ const Value t283311[] = {Value(!equal(n3_113923, TX(1090)))}; invoke(t283310, NM(334), SITE(187655), t283311, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(388), SITE(187656)), NM(113), SITE(187657)), NM(1933), SITE(187658)))) {
(void)({ Value t283313; t283313 = ({ const Value t283314 = show4_113922; if (t283314.none()) goto L283312; call(t283314, undefined, nullptr, uint32_t(0)); }); L283312: t283313; });
}
return undefined;
}
// box10 179613
Value w21930(const Call& c) { (void)c;   const Value on13_114175 = c.fn->held_()[0];  Value x_114179 = c[0]; const Value t284249 = listOf(c[1]); Value y_114180 = element(t284249, 0.0); Value hh_114181 = element(t284249, 1.0); Value id_114182 = c[2]; Value t_114183 = c[3]; 
return glue({TX(4948), x_114179, TX(4949), y_114180, TX(18512), hh_114181, TX(18513), (truthy(({ const Value t284257 = on13_114175; ({ const Value t284258[] = {id_114182}; invoke(t284257, NM(306), SITE(188675), t284258, uint32_t(1)); }); })) ? TX(2490) : (truthy(({ const Value t284256 = ({ const Value t284252 = ({ const Value t284250 = on13_114175; ({ const Value t284251[] = {TX(2564)}; invoke(t284250, NM(306), SITE(188673), t284251, uint32_t(1)); }); }); !truthy(t284252) ? t284252 : Value(equal(id_114182, TX(246))); }); truthy(t284256) ? t284256 : ({ const Value t284255 = ({ const Value t284253 = on13_114175; ({ const Value t284254[] = {TX(5864)}; invoke(t284253, NM(306), SITE(188674), t284254, uint32_t(1)); }); }); !truthy(t284255) ? t284255 : Value(equal(id_114182, TX(2459))); }); })) ? TX(3306) : TX(2))), TX(4952), (truthy(t_114183) ? glue({TX(18514), add(x_114179, Value(15.0)), TX(4949), add(add(y_114180, Value((num(hh_114181) / 2.0))), Value(3.0)), TX(14039), (truthy(({ const Value t284259 = on13_114175; ({ const Value t284260[] = {id_114182}; invoke(t284259, NM(306), SITE(188676), t284260, uint32_t(1)); }); })) ? TX(2490) : TX(2)), TX(4865), t_114183, TX(18515)}) : TX(2))});
}
// lasts 179926
Value w22017(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_6039, NM(2396), SITE(189241)), NM(468), SITE(189242))) ? (num(get(get(get(G.S36_6039, NM(1072), SITE(189238)), NM(1471), SITE(189239)), NM(1355), SITE(189240))) * 1.6) : 0.0));
}
// function 180519
Value w22058(const Call& c) { Globals& G = *now_; (void)c;     Value e_114403 = c[0]; 
Value x_114404 = get(get(get(e_114403, NM(3658), SITE(189558)), NM(80), SITE(189559)), NM(7), SITE(189560));
if (equal(x_114404, TX(4812))) {
{
(void)f6426(TX(223), undefined);
(void)({ const Value t285175 = G.garage2_6336; invoke(t285175, NM(4176), SITE(189561), nullptr, uint32_t(0)); });
}
}
if (equal(x_114404, TX(14076))) {
{
(void)f6381();
(void)f6401();
}
}
if (equal(x_114404, TX(4804))) {
(void)f6401();
}
if (equal(x_114404, TX(4868))) {
(void)f6426(TX(4868), undefined);
}
if (equal(x_114404, TX(18680))) {
(void)f6426(TX(4868), Value(true));
}
if (equal(x_114404, TX(2490))) {
(void)({ const bool t285177 = true; set(({ const Value t285176[] = {TX(4829)}; call(G.__6012, undefined, t285176, uint32_t(1)); }), NM(1093), Value(t285177), SITE(189562)); t285177; });
}
return undefined;
}
// nosNow 180650
Value w22068(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285279 = call(G.nosOn_6097, undefined, nullptr, uint32_t(0)); !truthy(t285279) ? t285279 : Value(less(get(G.S36_6039, NM(1943), SITE(189657)), Value(0.5), 1)); });
}
// stays 180720
Value w22079(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114442 = G.maybe_6107;
if (!truthy(m3_114442)) {
return undefined;
}
(void)(G.maybe_6107 = null);
(void)(G.late2_6108 = null);
(void)({ const Value t285324[] = {get(m3_114442, NM(153), SITE(189699))}; call(global(NM(1250), SITE(189698)), undefined, t285324, uint32_t(1)); });
(void)({ const Value t285325 = G.eaten_6106; ({ const Value t285326[] = {get(get(m3_114442, NM(247), SITE(189700)), NM(2425), SITE(189701))}; invoke(t285325, NM(241), SITE(189702), t285326, uint32_t(1)); }); });
(void)({ const Value t285327 = get(get(m3_114442, NM(127), SITE(189703)), NM(18), SITE(189704)); ({ const Value t285328[] = {TX(3030)}; invoke(t285327, NM(2444), SITE(189705), t285328, uint32_t(1)); }); });
(void)({ const Value t285329[] = {get(m3_114442, NM(534), SITE(189706)), get(m3_114442, NM(247), SITE(189707))}; call(G.handTo_6104, undefined, t285329, uint32_t(2)); });
return undefined;
}
// hand6 180881
Value w22097(const Call& c) { Globals& G = *now_; (void)c;     Value v_114463 = c[0]; 
if (equal(v_114463, G.handOn_6131)) {
return undefined;
}
(void)(G.handOn_6131 = v_114463);
(void)({ const Value t285466 = G.host3_6020; ({ const Value t285467[] = {TX(2804), made(SHAPE(1096), {Value(70.0), Value(num(v_114463))})}; invoke(t285466, NM(2387), SITE(189872), t285467, uint32_t(2)); }); });
(void)({ const Value t285468[] = {Value(10.0)}; call(G.buzz_6077, undefined, t285468, uint32_t(1)); });
return undefined;
}
// stands4 180893
Value w22098(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6039, NM(1158), SITE(189873)), TX(2859)) && !G.shut2_6054) && (std::fabs(num(({ const Value t285469 = get(get(G.host3_6020, NM(577), SITE(189874)), NM(1907), SITE(189875)); truthy(t285469) ? t285469 : Value(0.0); }))) < 1.0)));
}
// function 180990
Value w22109(const Call& c) { Globals& G = *now_; (void)c;     Value j_114475 = c[0]; 
(void)(G.hornBook_6157 = j_114475);
(void)({ Value t285519 = G.tour_6330; ({ const Value t285518 = get(j_114475, NM(414), SITE(189930)); set(t285519, NM(414), t285518, SITE(189931)); t285518; }); });
return undefined;
}
// function 181696
Value w22277(const Call& c) { Globals& G = *now_; (void)c;     Value k_114673 = c[0]; 
return glue({({ const Value t286297 = ({ Value t286295; t286295 = ({ const Value t286296 = element(G.SAY3_3674, k_114673); if (t286296.none()) goto L286294; element(t286296, 0.0); }); L286294: t286295; }); truthy(t286297) ? t286297 : TX(2); }), TX(2837), ({ Value t286301 = ({ const Value t286298 = element(get(element(G.SITES_3684, k_114673), NM(65), SITE(190631)), 0.0); invoke(t286298, NM(2058), SITE(190632), nullptr, uint32_t(0)); }); add(t286301, ({ const Value t286299 = get(element(G.SITES_3684, k_114673), NM(65), SITE(190633)); ({ const Value t286300[] = {Value(1.0)}; invoke(t286299, NM(232), SITE(190634), t286300, uint32_t(1)); }); })); }), (truthy(({ const Value t286302 = element(G.LANDOF_6041, k_114673); truthy(t286302) ? t286302 : get(element(G.SITES_3684, k_114673), NM(79), SITE(190635)); })) ? TX(2) : TX(18887))});
}
// display 181845
Value w22332(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286634[] = {made(SHAPE(2986), {({ Obj* t286635 = object(1); copyInto(t286635, G.DISPLAY_6036); Value{t286635}; }), ({ Obj* t286636 = object(2); copyInto(t286636, get(G.S36_6039, NM(2427), SITE(190896))); copyInto(t286636, ({ const Value t286637[] = {G.CONTROLS_6037, G.TOUCH_6312}; call(G.only_6314, undefined, t286637, uint32_t(2)); })); Value{t286636}; })})}; call(G.put6_6308, undefined, t286634, uint32_t(1)); });
(void)({ const Value t286638 = G.tour_6330; ({ const Value t286639[] = {TX(4932), get(G.TOUR_4963, NM(425), SITE(190897))}; invoke(t286638, NM(477), SITE(190898), t286639, uint32_t(2)); }); });
(void)({ const Value t286640 = G.tour_6330; invoke(t286640, NM(399), SITE(190899), nullptr, uint32_t(0)); });
(void)f6418();
return undefined;
}
// function 181998
Value w22369(const Call& c) { Globals& G = *now_; (void)c;     Value code_114786 = c[0]; 
Value m3_114787 = ({ Obj* t287002 = object(1); copyInto(t287002, get(G.pad2_6356, NM(16), SITE(191205))); Value{t287002}; }); Value other2_114788 = ({ const Value t287005 = ({ const Value t287003 = global(NM(51), SITE(191206)); ({ const Value t287004[] = {m3_114787}; invoke(t287003, NM(469), SITE(191207), t287004, uint32_t(1)); }); }); ({ const Value t287006[] = {Value(function(w22370, "", 1, {m3_114787, code_114786}, 2))}; invoke(t287005, NM(381), SITE(191208), t287006, uint32_t(1)); }); });
if (truthy(other2_114788)) {
(void)({ const Value t287013 = ({ const Value t287012 = ({ Arr* t287007 = array(2); spread(t287007, ({ const Value t287009 = ({ const Value t287008[] = {element(m3_114787, other2_114788)}; call(G.codes_5006, undefined, t287008, uint32_t(1)); }); ({ const Value t287010[] = {Value(function(w22371, "", 1, {code_114786}, 2))}; invoke(t287009, NM(53), SITE(191209), t287010, uint32_t(1)); }); })); spread(t287007, ({ const Value t287011[] = {element(m3_114787, G.asking_6280)}; call(G.codes_5006, undefined, t287011, uint32_t(1)); })); Value{t287007}; }); invoke(t287012, NM(17), SITE(191210), nullptr, uint32_t(0)); }); put(m3_114787, other2_114788, t287013); t287013; });
}
(void)({ const Value t287014 = code_114786; put(m3_114787, G.asking_6280, t287014); t287014; });
(void)(G.asking_6280 = null);
(void)({ const Value t287015[] = {made(SHAPE(2988), {m3_114787})}; call(G.padPut_6307, undefined, t287015, uint32_t(1)); });
if (equal(G.sheet9_6243, TX(18806))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
// set 182316
Value w22391(const Call& c) { Globals& G = *now_; (void)c;     Value k_114809 = c[0]; Value v_114810 = c[1]; 
return ({ const Value t287058 = ({ const Value t287055 = get(G.S36_6039, NM(1847), SITE(191264)); !truthy(t287055) ? t287055 : Value(((equal(k_114809, TX(14342)) || equal(k_114809, TX(14343))) || equal(k_114809, TX(14348)))); }); truthy(t287058) ? t287058 : ({ const Value t287056 = G.store4_4778; ({ const Value t287057[] = {k_114809, v_114810}; invoke(t287056, NM(200), SITE(191265), t287057, uint32_t(2)); }); }); });
}
// function 182542
Value w22458(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114862 = c[0]; 
(void)(G.byPad_6123 = q2_114862);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f80, "shadows.js:28 h4"},
{(const void*)w132, "mould.js:39 fill"},
{(const void*)f496, "loads.js:42 box10"},
{(const void*)w572, "carart.js:1204 function"},
{(const void*)f574, "carart.js:1217 windows"},
{(const void*)f598, "carart.js:1243 f3"},
{(const void*)w688, "carart.js:1484 function"},
{(const void*)f723, "roadcars.js:136 r"},
{(const void*)f903, "fauna.js:159 at15"},
{(const void*)w978, "roadbeasts.js:46 function"},
{(const void*)w993, "roadyard.js:18 function"},
{(const void*)w1127, "restplace.js:48 function"},
{(const void*)f1135, "restplace.js:57 restCard"},
{(const void*)w1206, "stationlocal.js:81 function"},
{(const void*)w1288, "stationlocal.js:128 function"},
{(const void*)w1315, "stationlocal.js:148 n"},
{(const void*)g1340, "stationlocal.js:163 function"}, {(const void*)w1340, "stationlocal.js:163 function"},
{(const void*)g1380, "stationwild.js:21 function"}, {(const void*)w1380, "stationwild.js:21 function"},
{(const void*)g1382, "stationwild.js:22 function"}, {(const void*)w1382, "stationwild.js:22 function"},
{(const void*)w1626, "stationmoonrest.js:41 function"},
{(const void*)w1774, "africabeasts.js:108 function"},
{(const void*)w1799, "cloudpaint.js:100 function"},
{(const void*)w1849, "weather.js:255 startAt"},
{(const void*)f1865, "shopwrecks.js:14 star"}, {(const void*)w1865, "shopwrecks.js:14 star"},
{(const void*)f1925, "groundwork.js:21 stones"},
{(const void*)f1928, "groundwork.js:24 tuft3"},
{(const void*)w1950, "roadpaint.js:33 function"},
{(const void*)f2041, "light.js:55 light2"},
{(const void*)f2102, "roadview.js:360 H6"},
{(const void*)w2165, "roadview.js:442 function"},
{(const void*)w2333, "roadview.js:763 tone"},
{(const void*)w2361, "roadview.js:826 function"},
{(const void*)f2388, "roadview.js:215 still_"}, {(const void*)w2388, "roadview.js:215 still_"},
{(const void*)w2455, "roadview.js:638 function"},
{(const void*)f2526, "alpsland.js:51 gab"},
{(const void*)f2556, "nevadaview.js:93 buttes"},
{(const void*)w2671, "nevadaland.js:159 function"},
{(const void*)w2695, "nevadacanyon.js:42 function"},
{(const void*)w2793, "africaview.js:109 function"},
{(const void*)f2851, "asiaview.js:88 paddies"},
{(const void*)w2873, "asiaview.js:123 function"},
{(const void*)w2961, "asiaplaces.js:94 function"},
{(const void*)f2997, "africaplaces.js:50 vinerows"},
{(const void*)f3169, "moonlock.js:80 lockSounds"}, {(const void*)w3169, "moonlock.js:80 lockSounds"},
{(const void*)w3182, "moontown.js:143 put"},
{(const void*)f3194, "mooncity.js:29 towers"},
{(const void*)f3203, "mooncity.js:42 floor6"},
{(const void*)f3211, "mooncity.js:52 tube5"},
{(const void*)f3222, "mooncity.js:66 t"},
{(const void*)f3274, "mooncity.js:118 robots"},
{(const void*)w3275, "mooncity.js:118 function"},
{(const void*)f3347, "mooncity.js:205 at15"},
{(const void*)f3589, "japantokyo.js:81 baybridge"},
{(const void*)f3608, "japantokyo.js:135 flats_"}, {(const void*)w3608, "japantokyo.js:135 flats_"},
{(const void*)f3735, "japansights.js:58 zojo"}, {(const void*)w3735, "japansights.js:58 zojo"},
{(const void*)f3779, "japanroad.js:24 H6"},
{(const void*)w3986, "earth.js:91 function"},
{(const void*)w4020, "roofs.js:100 function"},
{(const void*)w4026, "roofs.js:133 function"},
{(const void*)f4131, "sites.js:292 glider"},
{(const void*)w4165, "sites.js:335 function"},
{(const void*)w4173, "sites.js:348 function"},
{(const void*)w4316, "form3.js:146 function"},
{(const void*)f4374, "form3.js:171 hold2"},
{(const void*)w4393, "form3.js:190 function"},
{(const void*)w4402, "form3.js:202 function"},
{(const void*)w4579, "meet.js:129 function"},
{(const void*)f4615, "tokyo.js:41 ok2"},
{(const void*)w4814, "solid.js:77 function"},
{(const void*)f4855, "solid.js:110 b"},
{(const void*)f5013, "pools.js:6 pools3"},
{(const void*)f5063, "scene.js:194 bone"}, {(const void*)w5063, "scene.js:194 bone"},
{(const void*)f5070, "scene.js:231 y"},
{(const void*)w5125, "ground.js:34 function"},
{(const void*)f5145, "radio.js:24 much2"},
{(const void*)w5204, "builder.js:119 function"},
{(const void*)f5291, "story.js:545 begin4"}, {(const void*)w5291, "story.js:545 begin4"},
{(const void*)w5394, "career.js:413 function"},
{(const void*)w5506, "career.js:854 function"},
{(const void*)f5517, "career.js:885 winter2"},
{(const void*)w5714, "shopunder.js:49 function"},
{(const void*)w5715, "shopunder.js:49 at"},
{(const void*)w5826, "shopdrive.js:48 function"},
{(const void*)w5830, "shopdrive.js:48 function"},
{(const void*)w5900, "shophome.js:109 function"},
{(const void*)w5928, "shopshed.js:123 function"},
{(const void*)w5989, "shopshed.js:201 function"},
{(const void*)w6084, "shopshed.js:296 function"},
{(const void*)w6246, "shopdeal.js:27 function"},
{(const void*)f6253, "shopdeal.js:72 haggle"},
{(const void*)f6307, "shopbig.js:40 book"}, {(const void*)w6307, "shopbig.js:40 book"},
{(const void*)f6336, "tin.js:18 planOf"},
{(const void*)f6404, "main.js:213 set8"}, {(const void*)w6404, "main.js:213 set8"},
{(const void*)w6407, "main.js:215 function"},
{(const void*)w6488, "units.js:18 v"},
{(const void*)w6557, "draw.js:175 block"},
{(const void*)w6570, "draw.js:194 function"},
{(const void*)w6624, "draw.js:281 draw"},
{(const void*)w6649, "draw.js:316 function"},
{(const void*)f6683, "dials2.js:12 mph"},
{(const void*)w6697, "dials2.js:32 max"},
{(const void*)w6745, "dials2.js:163 max"},
{(const void*)w6804, "dials2.js:320 max"},
{(const void*)w6935, "dials.js:129 two6"},
{(const void*)w7142, "dials.js:496 bare"},
{(const void*)f7235, "clocks.js:155 a2"},
{(const void*)w7302, "clocks.js:297 scale"},
{(const void*)w7322, "report.js:9 constructor"},
{(const void*)w7360, "report.js:47 function"},
{(const void*)w7440, "motion.js:116 near"},
{(const void*)w7483, "tunnelwall.js:15 kitOf2"},
{(const void*)w7536, "mould.js:7 colourOf"},
{(const void*)w7598, "water.js:72 ground"},
{(const void*)w7605, "waterface.js:6 roughOf"},
{(const void*)w7615, "germanyview.js:6 lines"},
{(const void*)w7641, "germanyview.js:87 ground2"},
{(const void*)w7671, "germanchurches.js:11 function"},
{(const void*)f7691, "germanchurches.js:62 age2"},
{(const void*)w7713, "germanydom.js:42 function"},
{(const void*)w7757, "pumproofs.js:16 h"},
{(const void*)w7940, "alpsview.js:137 stadel"},
{(const void*)w7985, "germanysights.js:9 hull2"},
{(const void*)w7986, "germanysights.js:10 wake2"},
{(const void*)w8100, "germanyland.js:51 wood"},
{(const void*)w8169, "germanyregions.js:38 species"},
{(const void*)w8204, "germanylittles.js:52 hopharvest"},
{(const void*)w8236, "germanylittles.js:103 function"},
{(const void*)w8266, "europe.js:68 species"},
{(const void*)w8376, "paint.js:93 keeps"},
{(const void*)w8453, "carart.js:1339 apart2"},
{(const void*)w8464, "carart.js:1345 function"},
{(const void*)w8521, "roadhorn.js:55 ask"},
{(const void*)w8579, "roadfast.js:71 function"},
{(const void*)w8582, "roadfast.js:77 function"},
{(const void*)w8658, "roadroom.js:17 secs"},
{(const void*)w8663, "roadroom.js:23 slip"},
{(const void*)f8747, "roadround.js:30 near13"},
{(const void*)w8753, "roadcount.js:11 often"},
{(const void*)w8761, "traffic.js:25 wish"},
{(const void*)w8764, "traffic.js:28 pick0"},
{(const void*)w8792, "traffic.js:92 around"},
{(const void*)w8967, "fauna.js:13 smooth"},
{(const void*)w8976, "fauna.js:111 foot_"},
{(const void*)w9060, "roadside.js:87 function"},
{(const void*)w9061, "roadside.js:87 function"},
{(const void*)g9125, "stationroom.js:45 begin"}, {(const void*)w9125, "stationroom.js:45 begin"},
{(const void*)w9193, "roadstop.js:94 doorOf"},
{(const void*)w9226, "roadstop.js:137 function"},
{(const void*)w9265, "stationlocal.js:11 function"},
{(const void*)w9308, "stationrest.js:32 function"},
{(const void*)w9458, "stationlife.js:88 enter"},
{(const void*)w9564, "stationlife.js:210 function"},
{(const void*)w9645, "stationlife.js:264 handcart"},
{(const void*)w9672, "roadsky.js:51 function"},
{(const void*)w9709, "roadherd.js:47 function"},
{(const void*)w9750, "shopthings.js:1 clamp"},
{(const void*)w9770, "shopthings.js:1 lamp"},
{(const void*)w9795, "roadage.js:44 worn2"},
{(const void*)w9861, "roadage.js:116 function"},
{(const void*)w9895, "roadage.js:166 function"},
{(const void*)w9925, "cloudpaint.js:82 cas"},
{(const void*)w9950, "cloudpaint.js:157 fog"},
{(const void*)w9990, "clouds.js:119 function"},
{(const void*)w10099, "wild.js:79 draw"},
{(const void*)f10173, "weatherview.js:83 band7"},
{(const void*)w10192, "weatherview.js:122 mirror"},
{(const void*)w10279, "shopthings.js:113 radio"},
{(const void*)w10311, "shopthings.js:137 drainer"},
{(const void*)w10405, "roaddust.js:57 function"},
{(const void*)w10406, "roadpaint.js:6 clamp11"},
{(const void*)w10494, "roadview.js:115 tan"},
{(const void*)w10504, "roadview.js:135 firBig"},
{(const void*)w10621, "alpsvillage.js:13 room2"},
{(const void*)w10705, "alpsland.js:68 sign2"},
{(const void*)w10728, "alpsregions.js:7 function"},
{(const void*)w10791, "alpslittles.js:75 icerink"},
{(const void*)w10809, "alps.js:35 species"},
{(const void*)w10898, "nevadaview.js:191 city"},
{(const void*)w10922, "nevadaview.js:236 truckstop"},
{(const void*)w10946, "nevadaview.js:269 function"},
{(const void*)w10981, "nevadaview.js:312 function"},
{(const void*)w11006, "nevadaland.js:9 function"},
{(const void*)w11031, "nevadaland.js:31 jeffrey"},
{(const void*)w11090, "nevadaregions.js:47 function"},
{(const void*)w11393, "nevadalittles.js:154 digteam"},
{(const void*)w11482, "nevadacity.js:144 over32"},
{(const void*)f11525, "africaplants.js:19 h4"},
{(const void*)w11568, "africahouses.js:6 lamp4"},
{(const void*)w11580, "africahouses.js:58 roofbags"},
{(const void*)w11611, "africalittles.js:39 baboons"},
{(const void*)w11629, "africalittles.js:48 function"},
{(const void*)w11811, "stalls.js:23 function"},
{(const void*)w11816, "africamarket.js:5 seller"},
{(const void*)w11899, "asiaview.js:17 text"},
{(const void*)f11964, "asiaview.js:193 draw4"},
{(const void*)w12135, "asiaplaces.js:193 function"},
{(const void*)w12139, "asiaplaces.js:199 teakhall"},
{(const void*)w12172, "asiaplaces.js:237 toddyman"},
{(const void*)w12173, "asiaplaces.js:237 function"},
{(const void*)w12175, "asiaplaces.js:241 latex"},
{(const void*)w12234, "africaplaces.js:140 hotsprings"},
{(const void*)w12253, "africaplaces.js:162 squarefire"},
{(const void*)w12278, "africaplaces.js:188 berghouse"},
{(const void*)w12471, "asia.js:24 function"},
{(const void*)w12660, "floridaview.js:266 turtlelog"},
{(const void*)w12671, "floridaview.js:279 fruitstand"},
{(const void*)w12700, "floridaview.js:359 B5"},
{(const void*)f12759, "floridaplaces.js:167 f3"},
{(const void*)w12793, "floridaplaces.js:206 function"},
{(const void*)w12797, "floridaplaces.js:209 function"},
{(const void*)w12917, "floridacity.js:60 function"},
{(const void*)w12963, "florida.js:88 species"},
{(const void*)w12986, "moonlock.js:13 lock"},
{(const void*)w13017, "moonplace.js:35 airNow"},
{(const void*)w13026, "moonstamp.js:5 mixc3"},
{(const void*)w13078, "moontown.js:9 function"},
{(const void*)w13208, "mooncity.js:89 FOUNTAIN"},
{(const void*)w13326, "moonsights.js:50 surveyor"},
{(const void*)w13382, "dreamview.js:54 veil2"},
{(const void*)w13439, "dreamview.js:188 function"},
{(const void*)w13472, "japankit.js:16 wood"},
{(const void*)w13539, "japankit.js:116 function"},
{(const void*)w13602, "japantowns.js:6 shoji"},
{(const void*)w13623, "japansights.js:23 konbini"},
{(const void*)w13861, "japancars.js:38 function"},
{(const void*)w13915, "japan.js:80 species"},
{(const void*)w13928, "track.js:10 true"},
{(const void*)w13955, "stamps.js:22 function"},
{(const void*)w14066, "roofs.js:47 function"},
{(const void*)w14107, "steam.js:4 vents"},
{(const void*)w14288, "sites.js:148 function"},
{(const void*)w14356, "canyon.js:9 toFro2"},
{(const void*)w14478, "moon.js:74 function"},
{(const void*)f14488, "moon.js:81 hoop"},
{(const void*)f14504, "moon.js:97 V5"},
{(const void*)w14657, "moon.js:201 paint"},
{(const void*)w14719, "form3.js:95 constructor"},
{(const void*)w14888, "scene.js:84 hill"},
{(const void*)w14912, "scene.js:133 line9"},
{(const void*)w14971, "scene.js:198 function"},
{(const void*)w14976, "scene.js:201 function"},
{(const void*)w15022, "scene.js:246 rills"},
{(const void*)w15051, "scene.js:277 col"},
{(const void*)w15102, "scene.js:331 function"},
{(const void*)w15104, "scene.js:334 function"},
{(const void*)w15183, "scene.js:447 ring7"},
{(const void*)w15202, "sky.js:28 reset"},
{(const void*)w15206, "sky.js:38 function"},
{(const void*)w15253, "pen.js:43 function"},
{(const void*)w15289, "traffic.js:16 function"},
{(const void*)w15340, "traffic.js:140 lid"},
{(const void*)w15659, "eight.js:4 pts2"},
{(const void*)w15747, "young.js:13 function"},
{(const void*)w15806, "young.js:429 draw"},
{(const void*)w15849, "street.js:4 sym"},
{(const void*)f16143, "hoods.js:18 row7"},
{(const void*)f16190, "hoods.js:87 at0"},
{(const void*)w16193, "hoods.js:90 draw"},
{(const void*)w16280, "maker.js:6 mesh"},
{(const void*)w16360, "herd.js:32 paint"},
{(const void*)w16468, "others.js:35 ask"},
{(const void*)w16490, "others.js:69 pair"},
{(const void*)w16494, "fall.js:8 constructor"},
{(const void*)w16617, "view.js:135 function"},
{(const void*)w16659, "room.js:28 l"},
{(const void*)w16773, "cars2.js:40 function"},
{(const void*)f16847, "glass.js:23 Y"},
{(const void*)w16989, "scene.js:488 canopy"},
{(const void*)f17083, "crash.js:95 sh3"},
{(const void*)w17169, "strip.js:72 floor"},
{(const void*)w17195, "order.js:4 function"},
{(const void*)w17203, "order.js:15 row4"},
{(const void*)w17211, "profile.js:5 keys3"},
{(const void*)w17222, "profile.js:14 function"},
{(const void*)w17234, "garage.js:13 h"},
{(const void*)w17370, "crowd.js:249 drop"},
{(const void*)w17379, "crowd.js:260 function"},
{(const void*)w17442, "surroundlife.js:40 function"},
{(const void*)w17498, "surroundlife.js:99 function"},
{(const void*)w17502, "surroundlife.js:103 function"},
{(const void*)w17563, "surroundlife.js:168 function"},
{(const void*)w17574, "surroundlife.js:179 function"},
{(const void*)w17619, "surroundlife.js:210 function"},
{(const void*)w17668, "surround.js:67 function"},
{(const void*)w17669, "surround.js:68 function"},
{(const void*)w17709, "surround.js:110 function"},
{(const void*)w17720, "surround.js:122 function"},
{(const void*)w17765, "surround.js:163 function"},
{(const void*)w17851, "surround.js:288 function"},
{(const void*)w17972, "station.js:233 level2"},
{(const void*)w18194, "venue.js:35 only"},
{(const void*)w18287, "venue.js:161 function"},
{(const void*)w18403, "tour.js:94 event"},
{(const void*)w18417, "tour.js:141 function"},
{(const void*)w18884, "story.js:484 function"},
{(const void*)w18955, "career.js:170 his"},
{(const void*)w19168, "career.js:503 ok"},
{(const void*)w19179, "career.js:552 function"},
{(const void*)w19222, "career.js:582 mixture"},
{(const void*)w19240, "career.js:599 function"},
{(const void*)w19392, "career.js:1001 function"},
{(const void*)w19473, "career.js:1046 people"},
{(const void*)w19522, "careerrun.js:38 to"},
{(const void*)w19548, "careerrun.js:88 rival"},
{(const void*)w19585, "shoprudy.js:62 function"},
{(const void*)f19634, "shopcar.js:28 sheet10"},
{(const void*)w19648, "shopmarta.js:6 put"},
{(const void*)w19673, "shopmarta.js:45 function"},
{(const void*)w19753, "shopollie.js:33 star2"},
{(const void*)w19758, "shopollie.js:37 function"},
{(const void*)w19793, "shopollie.js:103 function"},
{(const void*)w19808, "shopollie.js:108 function"},
{(const void*)w19883, "shopollie.js:187 function"},
{(const void*)w19961, "shopdrive.js:63 function"},
{(const void*)w20011, "shophome.js:39 mowed"},
{(const void*)w20046, "shophome.js:96 function"},
{(const void*)w20296, "shoplife.js:21 function"},
{(const void*)w20324, "shoplife.js:28 function"},
{(const void*)w20412, "shoplife.js:57 function"},
{(const void*)g20424, "shopvoice.js:36 load"}, {(const void*)w20424, "shopvoice.js:36 load"},
{(const void*)w20469, "shopsound.js:36 function"},
{(const void*)w20649, "shopdeal.js:34 tread2"},
{(const void*)f20785, "firstplaces.js:48 hem"},
{(const void*)w20809, "firstplaces.js:95 function"},
{(const void*)w20821, "firstplaces.js:117 function"},
{(const void*)w20850, "firstplaces.js:160 lamps"},
{(const void*)w21070, "lastweek.js:71 function"},
{(const void*)w21078, "lastweek.js:82 function"},
{(const void*)w21145, "weekcard.js:95 function"},
{(const void*)w21150, "weekcard.js:101 back"},
{(const void*)w21289, "weekcard.js:191 function"},
{(const void*)w21436, "storyart.js:104 live"},
{(const void*)w21501, "storyart.js:135 function"},
{(const void*)w21512, "storyart.js:140 dusk"},
{(const void*)w21528, "storyart.js:145 function"},
{(const void*)w21540, "storyart.js:159 function"},
{(const void*)w21754, "storyview.js:32 who"},
{(const void*)w21807, "careerview.js:71 function"},
{(const void*)w21817, "careerview.js:84 do"},
{(const void*)w21930, "careerview.js:228 box10"},
{(const void*)w22017, "main.js:47 lasts"},
{(const void*)w22058, "main.js:192 function"},
{(const void*)w22068, "main.js:219 nosNow"},
{(const void*)w22079, "main.js:229 stays"},
{(const void*)w22097, "main.js:261 hand6"},
{(const void*)w22098, "main.js:263 stands4"},
{(const void*)w22109, "main.js:270 function"},
{(const void*)w22277, "main.js:403 function"},
{(const void*)w22332, "main.js:449 display"},
{(const void*)w22369, "main.js:475 function"},
{(const void*)w22391, "main.js:515 set"},
{(const void*)w22458, "main.js:551 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
