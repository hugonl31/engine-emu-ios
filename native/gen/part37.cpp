#include "game.hpp"
// function 18302
Value w304(const Call& c) { (void)c;   const Value w_9864 = c.fn->held_()[0];  const Value t4403 = listOf(c[0]); Value a2_9899 = element(t4403, 0.0); Value b_9900 = element(t4403, 1.0); 
return listed({Value((num(w_9864) - num(a2_9899))), b_9900});
}
// heart 18458
Value f312(Value K_9968, Value q2_9969, Value T5_9970) { Globals& G = *now_; 
const Value t4444 = q2_9969; needObject(t4444); Value kind3_9971 = get(t4444, NM(57), SITE(2834)); Value g_9972 = get(t4444, NM(265), SITE(2835)); Value m3_9973 = get(T5_9970, NM(264), SITE(2836)); Value r_9974 = Value(function(w313, "r", 1, {K_9968, g_9972}, 2)); Value P15_9975 = f139(K_9968, made(SHAPE(38), {Value(({ Value t4445 = get(T5_9970, NM(113), SITE(2837)); (num(t4445) - ((num(get(element(G.CHURCH_563, kind3_9971), NM(4), SITE(2838))) / 2.0) * num(m3_9973))); })), add(get(T5_9970, NM(8), SITE(2839)), Value(1.0)), m3_9973, ({ const Value t4446[] = {K_9968}; call(G.near_529, undefined, t4446, uint32_t(1)); }), get(K_9968, NM(268), SITE(2840)), r_9974}), undefined);
(void)({ const Value t4447 = element(G.CHURCH_563, kind3_9971); ({ const Value t4448[] = {P15_9975, r_9974, Value(double(i32(num(g_9972)) & i32(1023.0)))}; invoke(t4447, NM(333), SITE(2841), t4448, uint32_t(3)); }); });
{
const Value t4449 = listOf(element(G.LIT2_761, kind3_9971)); Value x02_9977 = element(t4449, 0.0); Value x12_9978 = element(t4449, 1.0); Value up6_9979 = element(t4449, 2.0);
(void)({ const Value t4450 = P15_9975; ({ const Value t4451[] = {listed({listed({x02_9977, Value((-2.0))}), listed({x02_9977, up6_9979}), listed({x12_9978, up6_9979}), listed({x12_9978, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4450, NM(281), SITE(2842), t4451, uint32_t(3)); }); });
}
(void)({ const Value t4452 = P15_9975; ({ const Value t4453[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(91), Value(2.0)}; invoke(t4452, NM(290), SITE(2843), t4453, uint32_t(5)); }); });
(void)({ const Value t4454 = P15_9975; ({ const Value t4455[] = {add(get(element(G.CHURCH_563, kind3_9971), NM(4), SITE(2844)), Value(6.0)), Value(0.0), Value(12.0), TX(91), Value(4.0)}; invoke(t4454, NM(290), SITE(2845), t4455, uint32_t(5)); }); });
return undefined;
}
Value w312(const Call& c) { (void)c;  return Value(f312(c[0], c[1], c[2])); }
// function 20429
Value w333(const Call& c) { (void)c;   Box* top3_10110 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10115 = c.fn->held_()[1]; Box* b_10189 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_10190 = c[0]; Value i_10191 = c[1]; 
if (({ double t5051 = std::fabs((num(x2_10190) - num(top3_10110->v))); (t5051 < std::fabs(({ Value t5050 = element(X_10115, b_10189->v); (num(t5050) - num(top3_10110->v)); }))); })) {
(void)(b_10189->v = i_10191);
}
return undefined;
}
// function 20581
Value w350(const Call& c) { (void)c;   const Value high4_10128 = c.fn->held_()[0]; Box* a2_10298 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_10126 = c.fn->held_()[2]; const double m3_10117 = num(c.fn->held_()[3]); const Value X_10115 = c.fn->held_()[4]; const Value E2_10123 = c.fn->held_()[5]; const Value H6_10121 = c.fn->held_()[6]; const Value G17_10122 = c.fn->held_()[7];  Value u_10300 = c[0]; 
return Value(std::fabs(num(element(f337(add(a2_10298->v, u_10300), humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122), 1.0))));
}
// function 20600
Value w354(const Call& c) { (void)c;   Box* top3_10110 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10306 = c[0]; 
return Value(({ Value t5192 = get(q2_10306, NM(7), SITE(3283)); less(t5192, top3_10110->v, 0); }));
}
// wished 20359
Value f409(Value c2_10490, Box* seed2_10028, Box* REG_10031, Box* journeys9_10038, Box* JOURNEYS_10032) { Globals& G = *now_; 
Value p_10492 = f407(c2_10490, journeys9_10038, JOURNEYS_10032, seed2_10028); Value pt_10493 = f410(p_10492, REG_10031); Value ct_10494 = f410(c2_10490, REG_10031); Value a2_10495 = (truthy(pt_10493) ? f408(f407(p_10492, journeys9_10038, JOURNEYS_10032, seed2_10028), REG_10031, seed2_10028) : f408(p_10492, REG_10031, seed2_10028)); Value b_10496 = (truthy(ct_10494) ? f408(f406(c2_10490, journeys9_10038, JOURNEYS_10032, seed2_10028), REG_10031, seed2_10028) : f408(c2_10490, REG_10031, seed2_10028));
Value far7_10499 = (truthy(ct_10494) ? f406(c2_10490, journeys9_10038, JOURNEYS_10032, seed2_10028) : (truthy(pt_10493) ? f407(p_10492, journeys9_10038, JOURNEYS_10032, seed2_10028) : c2_10490)); Value low9_10500 = ({ const Value t5380 = ({ const Value t5375 = f412(p_10492, REG_10031); truthy(t5375) ? t5375 : f412(c2_10490, REG_10031); }); truthy(t5380) ? t5380 : ({ const Value t5379 = ({ const Value t5376 = pt_10493; truthy(t5376) ? t5376 : ct_10494; }); !truthy(t5379) ? t5379 : ({ const Value t5378 = ({ const Value t5377 = f411(p_10492, REG_10031); truthy(t5377) ? t5377 : f411(c2_10490, REG_10031); }); truthy(t5378) ? t5378 : f411(far7_10499, REG_10031); }); }); });
if (truthy(low9_10500)) {
return Value((truthy(({ const Value t5386 = listed({p_10492, c2_10490, far7_10499}); ({ const Value t5387[] = {Value(function(w413, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2))}; invoke(t5386, NM(56), SITE(3457), t5387, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5381[] = {seed2_10028->v, Value(32.0), get(c2_10490, NM(381), SITE(3450)), get(c2_10490, NM(140), SITE(3451))}; call(G.hash_259, undefined, t5381, uint32_t(4)); })))) : (truthy(({ const Value t5384 = listed({p_10492, c2_10490, far7_10499}); ({ const Value t5385[] = {Value(function(w414, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2))}; invoke(t5384, NM(56), SITE(3456), t5385, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5382[] = {seed2_10028->v, Value(32.0), get(c2_10490, NM(381), SITE(3452)), get(c2_10490, NM(140), SITE(3453))}; call(G.hash_259, undefined, t5382, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5383[] = {seed2_10028->v, Value(32.0), get(c2_10490, NM(381), SITE(3454)), get(c2_10490, NM(140), SITE(3455))}; call(G.hash_259, undefined, t5383, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5388 = pt_10493; truthy(t5388) ? t5388 : ct_10494; }))) {
return ({ const Value t5389[] = {a2_10495, b_10496, Value((truthy(pt_10493) ? 0.53 : 0.47))}; call(G.mix3_256, undefined, t5389, uint32_t(3)); });
}
return Value((({ Value t5392 = get(p_10492, NM(119), SITE(3461)); equal(t5392, get(c2_10490, NM(119), SITE(3462))); }) ? (num(add(a2_10495, b_10496)) / 2.0) : (Jmin(num(a2_10495), num(b_10496)) + ({ double t5391 = std::fabs((num(a2_10495) - num(b_10496))); (t5391 * num(({ const Value t5390 = get((less(a2_10495, b_10496, 1) ? element(REG_10031->v, get(p_10492, NM(119), SITE(3458))) : element(REG_10031->v, get(c2_10490, NM(119), SITE(3459)))), NM(529), SITE(3460)); !t5390.none() ? t5390 : Value(0.42); }))); }))));
}
Value w409(const Call& c) { (void)c; Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f409(c[0], seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032)); }
// blend4 20782
Value f439(Value s2_10554, Box* find2_10069, Box* EDGE6_10072, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; 
Value c2_10555 = f436(s2_10554, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); double a2_10556 = (num(s2_10554) - num(get(c2_10555, NM(128), SITE(3507)))); double b_10557 = (num(get(c2_10555, NM(76), SITE(3508))) - num(s2_10554)); double E2_10558 = Jmin(num(EDGE6_10072->v), ((a2_10556 + b_10557) / 2.0));
if ((a2_10556 < E2_10558)) {
return listed({get(c2_10555, NM(119), SITE(3509)), get(f407(c2_10555, journeys9_10038, JOURNEYS_10032, seed2_10028), NM(119), SITE(3510)), Value((0.5 - (0.5 * num(({ const Value t5466[] = {Value((a2_10556 / E2_10558))}; call(G.S2_257, undefined, t5466, uint32_t(1)); })))))});
}
if ((b_10557 < E2_10558)) {
return listed({get(c2_10555, NM(119), SITE(3511)), get(f406(c2_10555, journeys9_10038, JOURNEYS_10032, seed2_10028), NM(119), SITE(3512)), Value((0.5 - (0.5 * num(({ const Value t5467[] = {Value((b_10557 / E2_10558))}; call(G.S2_257, undefined, t5467, uint32_t(1)); })))))});
}
return listed({get(c2_10555, NM(119), SITE(3513)), get(c2_10555, NM(119), SITE(3514)), Value(0.0)});
}
Value w439(const Call& c) { (void)c; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_10072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f439(c[0], find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// function 20877
Value w454(const Call& c) { (void)c;     Value R4_10625 = c[0]; 
return ({ const Value t5582 = get(R4_10625, NM(535), SITE(3625)); truthy(t5582) ? t5582 : Value(0.0); });
}
// boardAt 23193
Value f561(Value w_11454, Value s2_11455, Value town2_11456) { Globals& G = *now_; 
Value id_11457 = ({ const Value t7206[] = {w_11454, s2_11455}; call(G.kitAt_964, undefined, t7206, uint32_t(2)); }); Value B13_11458 = element(G.BOARD_986, id_11457);
if (!truthy(B13_11458)) {
return null;
}
const Value t7211 = listOf((truthy(({ const Value t7210 = ({ const bool t7207 = !truthy(town2_11456); !t7207 ? Value(t7207) : get(B13_11458, NM(644), SITE(4848)); }); !truthy(t7210) ? t7210 : Value(less(get(({ const Value t7208 = w_11454; ({ const Value t7209[] = {s2_11455}; invoke(t7208, NM(146), SITE(4849), t7209, uint32_t(1)); }); }), NM(534), SITE(4850)), Value(0.5), 1)); })) ? get(B13_11458, NM(644), SITE(4845)) : (truthy(town2_11456) ? get(B13_11458, NM(129), SITE(4846)) : get(B13_11458, NM(438), SITE(4847))))); Value fill_11459 = element(t7211, 0.0); Value ink2_11460 = element(t7211, 1.0); Value rim4_11461 = element(t7211, 2.0);
return made(SHAPE(91), {fill_11459, ink2_11460, rim4_11461, Value(!!truthy(get(B13_11458, NM(239), SITE(4851))))});
}
// hat 27928
Value w683(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value o_11921 = c.fn->held_()[4];   
return ({ const Value t8753[] = {listed({listed({Value((num(x_11923) - 0.1)), add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.16)), add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.1)), Value((num(y_11924) - 0.1))}), listed({Value((num(x_11923) - 0.04)), Value((num(y_11924) - 0.1))})}), ({ const Value t8754[] = {({ const Value t8755 = get(o_11921, NM(170), SITE(5873)); truthy(t8755) ? t8755 : TX(460); })}; call(tint4_11915, undefined, t8754, uint32_t(1)); })}; call(area5_11918, undefined, t8753, uint32_t(2)); });
}
// pan 27993
Value w699(const Call& c) { (void)c;   const Value tint4_11915 = c.fn->held_()[0]; const Value area5_11918 = c.fn->held_()[1]; const Value line8_11916 = c.fn->held_()[2]; const Value c2_11912 = c.fn->held_()[3]; const Value w_11913 = c.fn->held_()[4];   
(void)({ Value t8847 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f619(t8847, 0.025, ({ const Value t8846[] = {TX(90)}; call(tint4_11915, undefined, t8846, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8849 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f619(t8849, 0.025, ({ const Value t8848[] = {TX(90)}; call(tint4_11915, undefined, t8848, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8850[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8851[] = {TX(519)}; call(tint4_11915, undefined, t8851, uint32_t(1)); })}; call(area5_11918, undefined, t8850, uint32_t(2)); });
return undefined;
}
// crate 28008
Value w705(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value disc_11919 = c.fn->held_()[3]; const Value o_11921 = c.fn->held_()[4]; const Value area5_11918 = c.fn->held_()[5];   
(void)({ Value t8872 = add(element(S37_11920, 0.0), Value(0.1)); double t8873 = (num(y_11924) - 0.04); f618(t8872, Value(t8873), 0.46, 0.28, ({ const Value t8871[] = {TX(525)}; call(tint4_11915, undefined, t8871, uint32_t(1)); }), undefined, area5_11918); });
{ double i_11982 = 0.0;
for (; (i_11982 < 4.0); (i_11982 = (i_11982 + 1.0))) {
(void)({ const Value t8875[] = {({ Value t8876 = add(element(S37_11920, 0.0), Value(0.17)); add(t8876, Value((i_11982 * 0.1))); }), add(y_11924, Value(0.26)), Value(0.055), ({ const Value t8877[] = {({ const Value t8879 = get(o_11921, NM(170), SITE(5877)); truthy(t8879) ? t8879 : ({ Value t8878 = listed({TX(502), TX(526)}); element(t8878, double(i32(i_11982) & i32(1.0))); }); })}; call(tint4_11915, undefined, t8877, uint32_t(1)); }), Value(false)}; call(disc_11919, undefined, t8875, uint32_t(5)); });
} }
return undefined;
}
// function 28671
Value w730(const Call& c) { (void)c;     Value l_12222 = c[0]; 
return get(l_12222, NM(362), SITE(6353));
}
// gravel 31433
Value f815(Value K_12967, Value i_12968, Value XS_12969) { Globals& G = *now_; 
const Value t12582 = K_12967; needObject(t12582); Value c2_12970 = get(t12582, NM(159), SITE(8112)); Value world_12971 = get(t12582, NM(149), SITE(8113)); Value css12_12972 = get(t12582, NM(262), SITE(8114)); Value mixc17_12973 = get(t12582, NM(263), SITE(8115)); Value L3_12974 = get(t12582, NM(191), SITE(8116)); Value PX_12975 = get(t12582, NM(322), SITE(8117)); Value PY_12976 = get(t12582, NM(323), SITE(8118)); Value g_12977 = ({ const Value t12586 = ({ Value t12584; t12584 = ({ const Value t12585 = get(get(world_12971, NM(79), SITE(8119)), NM(551), SITE(8120)); if (t12585.none()) goto L12583; get(t12585, NM(494), SITE(8121)); }); L12583: t12584; }); truthy(t12586) ? t12586 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_12978 = ({ const Value t12587[] = {({ const Value t12588 = L3_12974; ({ const Value t12589[] = {g_12977}; invoke(t12588, NM(296), SITE(8122), t12589, uint32_t(1)); }); }), get(L3_12974, NM(79), SITE(8123)), Value(0.35)}; call(mixc17_12973, undefined, t12587, uint32_t(3)); });
for (Walk t12590(listed({Value((-1.0)), Value(1.0)})); t12590.next();) { Value side7_12979 = t12590.now();
{
Value l_12980 = ({ const Value t12591 = XS_12969; ({ const Value t12592[] = {Value(function(w816, "", 1, {i_12968, side7_12979}, 2))}; invoke(t12591, NM(53), SITE(8124), t12592, uint32_t(1)); }); });
if (less(lengthOf(l_12980, SITE(8125)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t12593 = c2_12970; invoke(t12593, NM(179), SITE(8126), nullptr, uint32_t(0)); });
for (Walk t12594(l_12980); t12594.next();) { Value X_12982 = t12594.now();
(void)({ const Value t12595 = c2_12970; ({ const Value t12596[] = {({ const Value t12597[] = {X_12982, add(({ const Value t12598[] = {Value((num(X_12982) - num(get(i_12968, NM(78), SITE(8127)))))}; call(G.tarmac_1228, undefined, t12598, uint32_t(1)); }), Value(0.4))}; call(PX_12975, undefined, t12597, uint32_t(2)); }), ({ const Value t12599[] = {({ const Value t12600 = world_12971; ({ const Value t12601[] = {X_12982}; invoke(t12600, NM(42), SITE(8128), t12601, uint32_t(1)); }); }), add(({ const Value t12602[] = {Value((num(X_12982) - num(get(i_12968, NM(78), SITE(8129)))))}; call(G.tarmac_1228, undefined, t12602, uint32_t(1)); }), Value(0.4))}; call(PY_12976, undefined, t12599, uint32_t(2)); })}; invoke(t12595, NM(185), SITE(8130), t12596, uint32_t(2)); }); });
}
for (Walk t12603(({ const Value t12604 = l_12980; invoke(t12604, NM(221), SITE(8131), nullptr, uint32_t(0)); })); t12603.next();) { Value X_12983 = t12603.now();
(void)({ const Value t12605 = c2_12970; ({ const Value t12606[] = {({ const Value t12607[] = {X_12983, ({ const Value t12608[] = {Value((num(X_12983) - num(get(i_12968, NM(78), SITE(8132)))))}; call(G.verge_1229, undefined, t12608, uint32_t(1)); })}; call(PX_12975, undefined, t12607, uint32_t(2)); }), ({ const Value t12609[] = {({ const Value t12610 = world_12971; ({ const Value t12611[] = {X_12983}; invoke(t12610, NM(42), SITE(8133), t12611, uint32_t(1)); }); }), ({ const Value t12612[] = {Value((num(X_12983) - num(get(i_12968, NM(78), SITE(8134)))))}; call(G.verge_1229, undefined, t12612, uint32_t(1)); })}; call(PY_12976, undefined, t12609, uint32_t(2)); })}; invoke(t12605, NM(185), SITE(8135), t12606, uint32_t(2)); }); });
}
(void)({ const Value t12613 = c2_12970; invoke(t12613, NM(184), SITE(8136), nullptr, uint32_t(0)); });
(void)({ const Value t12618 = ({ const Value t12614[] = {(less(get(K_12967, NM(357), SITE(8139)), Value(0.3), 1) ? ({ const Value t12615[] = {q2_12978, ({ const Value t12616 = L3_12974; ({ const Value t12617[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t12616, NM(296), SITE(8137), t12617, uint32_t(1)); }); }), Value((0.8 * num(get(K_12967, NM(357), SITE(8138)))))}; call(mixc17_12973, undefined, t12615, uint32_t(3)); }) : q2_12978)}; call(css12_12972, undefined, t12614, uint32_t(1)); }); set(c2_12970, NM(27), t12618, SITE(8140)); t12618; });
(void)({ const Value t12619[] = {Value(function(w817, "", 0, {c2_12970}, 2))}; call(G.plain_505, undefined, t12619, uint32_t(1)); });
}
}
return undefined;
}
// text 32686
Value w873(const Call& c) { (void)c;   const Value N8_13275 = c.fn->held_()[0]; const double x02_13288 = num(c.fn->held_()[1]); const Value z_13289 = c.fn->held_()[2]; const Value y2_13338 = c.fn->held_()[3];  Value t2_13346 = c[0]; Value x_13347 = c[1]; Value u_13348 = c[2]; Value h4_13349 = c[3]; Value f3_13350 = c[4]; Value w_13351 = c[5]; Value a2_13352 = c[6]; 
return ({ const Value t13565 = N8_13275; ({ const Value t13566[] = {t2_13346, Value((x02_13288 + (num(x_13347) * num(z_13289)))), add(y2_13338, Value((num(u_13348) * num(z_13289)))), Value((num(h4_13349) * num(z_13289))), f3_13350, w_13351, a2_13352}; invoke(t13565, NM(39), SITE(8748), t13566, uint32_t(7)); }); });
}
// disc 32854
Value w900(const Call& c) { (void)c; Value self = c.self;  const Value c2_13460 = c.fn->held_()[0]; const double m3_13472 = num(c.fn->held_()[1]); const Value css12_13462 = c.fn->held_()[2];  Value x_13500 = c[0]; Value y_13501 = c[1]; Value r_13502 = c[2]; Value fill_13503 = c[3]; 
(void)({ const Value t13817 = c2_13460; invoke(t13817, NM(179), SITE(8913), nullptr, uint32_t(0)); });
(void)({ const Value t13818 = c2_13460; ({ const Value t13819[] = {({ const Value t13820 = self; ({ const Value t13821[] = {x_13500}; invoke(t13820, NM(113), SITE(8914), t13821, uint32_t(1)); }); }), ({ const Value t13822 = self; ({ const Value t13823[] = {y_13501, x_13500}; invoke(t13822, NM(270), SITE(8915), t13823, uint32_t(2)); }); }), Value((num(r_13502) * m3_13472)), Value(0.0), Value(7.0)}; invoke(t13818, NM(195), SITE(8916), t13819, uint32_t(5)); }); });
(void)({ const Value t13825 = (equal(Value(kindOf(fill_13503)), TX(112)) ? fill_13503 : ({ const Value t13824[] = {fill_13503, Value(1.0)}; call(css12_13462, undefined, t13824, uint32_t(2)); })); set(c2_13460, NM(27), t13825, SITE(8917)); t13825; });
(void)({ const Value t13826 = c2_13460; invoke(t13826, NM(181), SITE(8918), nullptr, uint32_t(0)); });
return undefined;
}
// shopFront 32896
Value f905(Value K_13533, Value i_13534, Value me_13535, Value live3_13536) { Globals& G = *now_; 
const Value t13877 = K_13533; needObject(t13877); Value c2_13537 = get(t13877, NM(159), SITE(8953)); Value world_13538 = get(t13877, NM(149), SITE(8954)); Value css12_13539 = get(t13877, NM(262), SITE(8955)); Value mixc17_13540 = get(t13877, NM(263), SITE(8956)); Value L3_13541 = get(t13877, NM(191), SITE(8957)); Value PX_13542 = get(t13877, NM(322), SITE(8958)); Value dz_13543 = get(t13877, NM(313), SITE(8959)); Value line8_13544 = get(t13877, NM(49), SITE(8960)); Value ink2_13545 = ({ const Value t13878[] = {({ const Value t13879[] = {line8_13544, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13540, undefined, t13879, uint32_t(3)); }), Value(0.9)}; call(css12_13539, undefined, t13878, uint32_t(2)); }); Value out10_13546 = Value(array());
(void)({ PX_13542; undefined; });
Value box10_13547 = f889(K_13533, i_13534, ink2_13545, undefined);
Value look7_13548 = ({ const Value t13880 = get(get(world_13538, NM(79), SITE(8961)), NM(551), SITE(8962)); truthy(t13880) ? t13880 : Value(object()); }); Value own9_13549 = ({ const Value t13885 = ({ const Value t13884 = ({ Value t13882 = G.LOOK3_1309; element(t13882, ({ const Value t13881[] = {get(get(world_13538, NM(79), SITE(8963)), NM(50), SITE(8964)), i_13534}; call(G.kindOf_640, undefined, t13881, uint32_t(2)); })); }); truthy(t13884) ? t13884 : ({ Value t13883 = G.LOOK3_1309; element(t13883, get(i_13534, NM(121), SITE(8965))); }); }); truthy(t13885) ? t13885 : get(G.LOOK3_1309, NM(551), SITE(8966)); }); Value P15_13550 = Value(function(w906, "P15", 1, {mixc17_13540, L3_13541}, 2)); Value T5_13551 = made(SHAPE(113), {P15_13550, ink2_13545, Value(function(w907, "glow", 0, {css12_13539, L3_13541}, 2)), get(L3_13541, NM(223), SITE(8967)), Value(function(w908, "r", 1, {i_13534}, 2)), ({ const Value t13886[] = {get(K_13533, NM(149), SITE(8968)), i_13534, ({ const Value t13887 = get(look7_13548, NM(919), SITE(8969)); truthy(t13887) ? t13887 : G.ACCENT_1296; })}; call(G.accentOf_650, undefined, t13886, uint32_t(3)); })});
(void)({ const Value t13888 = live3_13536; set(T5_13551, NM(832), t13888, SITE(8970)); t13888; });
(void)({ const Value t13889 = Value(function(w909, "", 1, {world_13538, i_13534, K_13533, T5_13551, live3_13536, box10_13547}, 2)); set(T5_13551, NM(445), t13889, SITE(8971)); t13889; });
{
Value B13_13558 = ({ const Value t13890[] = {get(G.AT2_1291, NM(387), SITE(8972))}; call(box10_13547, undefined, t13890, uint32_t(1)); });
if (truthy(({ const Value t13891 = B13_13558; ({ Arr* t13892 = array(1); spread(t13892, (equal(({ const Value t13893[] = {get(get(world_13538, NM(79), SITE(8973)), NM(50), SITE(8974)), i_13534}; call(G.kindOf_640, undefined, t13893, uint32_t(2)); }), TX(147)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t13892r = invoke(t13891, NM(918), SITE(8975), t13892->a, uint32_t(t13892->n)); keep(t13892); t13892r; }); }))) {
(void)({ const Value t13894 = out10_13546; ({ const Value t13895[] = {listed({get(G.AT2_1291, NM(387), SITE(8976)), Value(function(w910, "", 0, {world_13538, i_13534, look7_13548, own9_13549, K_13533, B13_13558, T5_13551}, 2))})}; invoke(t13894, NM(2), SITE(8977), t13895, uint32_t(1)); }); });
}
}
{
Value B13_13559 = ({ const Value t13896[] = {get(G.AT2_1291, NM(920), SITE(8978))}; call(box10_13547, undefined, t13896, uint32_t(1)); });
if (truthy(({ const Value t13897 = B13_13559; ({ const Value t13898[] = {Value((-19.0)), Value(19.0)}; invoke(t13897, NM(918), SITE(8979), t13898, uint32_t(2)); }); }))) {
(void)({ const Value t13899 = out10_13546; ({ const Value t13900[] = {listed({get(G.AT2_1291, NM(920), SITE(8980)), Value(function(w911, "", 0, {K_13533, i_13534, B13_13559, T5_13551, look7_13548, me_13535}, 2))})}; invoke(t13899, NM(2), SITE(8981), t13900, uint32_t(1)); }); });
}
}
{
double z_13560 = 26.3; Value B13_13561 = ({ const Value t13901[] = {Value(z_13560)}; call(box10_13547, undefined, t13901, uint32_t(1)); }); double x_13562 = (-58.0);
if (truthy(({ const Value t13902 = B13_13561; ({ const Value t13903[] = {Value((x_13562 - 3.0)), Value((x_13562 + 3.0))}; invoke(t13902, NM(918), SITE(8982), t13903, uint32_t(2)); }); }))) {
(void)({ const Value t13904 = out10_13546; ({ const Value t13905[] = {listed({Value(z_13560), Value(function(w912, "", 0, {look7_13548, K_13533, i_13534, B13_13561, T5_13551, Value(x_13562)}, 2))})}; invoke(t13904, NM(2), SITE(8983), t13905, uint32_t(1)); }); });
}
}
{
Value B13_13563 = ({ const Value t13906[] = {get(G.AT2_1291, NM(278), SITE(8984))}; call(box10_13547, undefined, t13906, uint32_t(1)); });
if (truthy(({ const Value t13907 = B13_13563; ({ const Value t13908[] = {Value((-20.0)), Value(20.0)}; invoke(t13907, NM(918), SITE(8985), t13908, uint32_t(2)); }); }))) {
(void)({ const Value t13909 = out10_13546; ({ const Value t13910[] = {listed({get(G.AT2_1291, NM(278), SITE(8986)), Value(function(w913, "", 0, {world_13538, i_13534, K_13533, T5_13551, box10_13547, look7_13548, own9_13549, B13_13563}, 2))})}; invoke(t13909, NM(2), SITE(8987), t13910, uint32_t(1)); }); });
}
}
return out10_13546;
}
// function 34305
static Sleeper g1010(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13993 = c.fn->held_()[0]; const Value S37_13987 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15401 = a2_13993; ({ const Value t15402[] = {TX(1059), ({ const Value t15403 = S37_13987; ({ const Value t15404[] = {Value(8.0), Value(14.0)}; invoke(t15403, NM(145), SITE(9860), t15404, uint32_t(2)); }); })}; invoke(t15401, NM(962), SITE(9861), t15402, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15405 = a2_13993; ({ const Value t15406[] = {Value(1.0)}; invoke(t15405, NM(964), SITE(9862), t15406, uint32_t(1)); }); })});
co_return undefined;
}
Value w1010(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1010(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34487
static Sleeper g1049(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14063 = c[0]; 
Value a2_14064 = ({ const Value t15779 = S37_14063; ({ const Value t15780[] = {({ Obj* t15781 = object(9); copyInto(t15781, ({ const Value t15782 = S37_14063; ({ const Value t15783[] = {TX(766)}; invoke(t15782, NM(949), SITE(10111), t15783, uint32_t(1)); }); })); t15781->put(NM(91), TX(1093)); t15781->put(NM(97), TX(1093)); t15781->put(NM(89), TX(1094)); t15781->put(NM(710), Value(1.0)); t15781->put(NM(103), Value(0.0)); t15781->put(NM(100), Value(0.0)); t15781->put(NM(93), Value(0.0)); t15781->put(NM(164), Value(0.0)); Value{t15781}; }), TX(13)}; invoke(t15779, NM(960), SITE(10112), t15780, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15784 = a2_14064; ({ const Value t15785[] = {get(S37_14063, NM(7), SITE(10113)), get(S37_14063, NM(138), SITE(10114))}; invoke(t15784, NM(958), SITE(10115), t15785, uint32_t(2)); }); })});
Value k_14065 = ({ const Value t15786[] = {S37_14063, listed({TX(991), TX(1048), TX(812)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1348, undefined, t15786, uint32_t(5)); });
(void)(co_await Each{({ const Value t15787 = S37_14063; ({ Arr* t15788 = array(1); spread(t15788, ({ const Value t15789 = k_14065; ({ const Value t15790[] = {Value(function(w1050, "", 2, {S37_14063}, 2))}; invoke(t15789, NM(16), SITE(10116), t15790, uint32_t(1)); }); })); const Value t15788r = invoke(t15787, NM(299), SITE(10117), t15788->a, uint32_t(t15788->n)); keep(t15788); t15788r; }); })});
(void)({ const Value t15791 = k_14065; ({ const Value t15792[] = {Value(function(w1051, "", 1, {}, 2))}; invoke(t15791, NM(21), SITE(10118), t15792, uint32_t(1)); }); });
(void)({ const double t15793 = 1.0; set(a2_14064, NM(144), Value(t15793), SITE(10119)); t15793; });
(void)(co_await Each{({ const Value t15794 = S37_14063; ({ const Value t15795[] = {({ const Value t15796 = a2_14064; ({ const Value t15797[] = {TX(884), Value(2.5)}; invoke(t15796, NM(962), SITE(10120), t15797, uint32_t(2)); }); }), ({ const Value t15798 = element(k_14065, 0.0); ({ const Value t15799[] = {TX(714), Value(2.5), made(SHAPE(119), {TX(68)})}; invoke(t15798, NM(962), SITE(10121), t15799, uint32_t(3)); }); }), ({ const Value t15800 = element(k_14065, 1.0); ({ const Value t15801[] = {TX(826), Value(2.5)}; invoke(t15800, NM(962), SITE(10122), t15801, uint32_t(2)); }); })}; invoke(t15794, NM(299), SITE(10123), t15795, uint32_t(3)); }); })});
(void)({ const Value t15802 = S37_14063; ({ const Value t15803[] = {TX(1062), Value((-20.0)), element(k_14065, 1.0)}; invoke(t15802, NM(943), SITE(10124), t15803, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15804 = S37_14063; ({ const Value t15805[] = {({ const Value t15806 = a2_14064; ({ const Value t15807[] = {TX(1095), Value(3.0)}; invoke(t15806, NM(962), SITE(10125), t15807, uint32_t(2)); }); }), ({ const Value t15808 = element(k_14065, 0.0); ({ const Value t15809[] = {TX(1095), Value(3.0), made(SHAPE(119), {TX(68)})}; invoke(t15808, NM(962), SITE(10126), t15809, uint32_t(3)); }); }), ({ const Value t15810 = element(k_14065, 1.0); ({ const Value t15811[] = {TX(910), Value(3.0)}; invoke(t15810, NM(962), SITE(10127), t15811, uint32_t(2)); }); })}; invoke(t15804, NM(299), SITE(10128), t15805, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15812 = a2_14064; ({ const Value t15813[] = {TX(768), Value(5.0), made(SHAPE(119), {TX(787)})}; invoke(t15812, NM(962), SITE(10129), t15813, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15814 = S37_14063; ({ Arr* t15815 = array(2); t15815->push(({ const Value t15816 = a2_14064; ({ const Value t15817[] = {Value((-1.0))}; invoke(t15816, NM(964), SITE(10130), t15817, uint32_t(1)); }); })); spread(t15815, ({ const Value t15818 = k_14065; ({ const Value t15819[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t15818, NM(16), SITE(10131), t15819, uint32_t(1)); }); })); const Value t15815r = invoke(t15814, NM(299), SITE(10132), t15815->a, uint32_t(t15815->n)); keep(t15815); t15815r; }); })});
co_return undefined;
}
Value w1049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34816
Value w1107(const Call& c) { (void)c;     Value a2_14180 = c[0]; 
return ({ const Value t16494 = a2_14180; ({ const Value t16495[] = {Value((-1.0))}; invoke(t16494, NM(964), SITE(10612), t16495, uint32_t(1)); }); });
}
// function 34858
Value w1114(const Call& c) { (void)c;   const Value s2_14185 = c.fn->held_()[0]; const Value S37_14184 = c.fn->held_()[1];  Value c2_14194 = c[0]; 
return ({ const Value t16584 = Value(function(w1115, "", 0, {c2_14194, s2_14185, S37_14184}, 0)); call(t16584, undefined, nullptr, uint32_t(0)); });
}
// function 34858
static Sleeper g1115(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_14194 = c.fn->held_()[0]; const Value s2_14185 = c.fn->held_()[1]; const Value S37_14184 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16585 = c2_14194; ({ const Value t16586[] = {(less(s2_14185, Value(0.0), 1) ? add(element(get(S37_14184, NM(347), SITE(10680)), 1.0), Value(2.0)) : Value((num(element(get(S37_14184, NM(347), SITE(10681)), 0.0)) - 2.0))), get(c2_14194, NM(138), SITE(10682)), made(SHAPE(208), {Value((less(get(get(S37_14184, NM(979), SITE(10683)), NM(987), SITE(10684)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t16585, NM(958), SITE(10685), t16586, uint32_t(3)); }); })});
(void)({ const bool t16587 = true; set(c2_14194, NM(968), Value(t16587), SITE(10686)); t16587; });
co_return undefined;
}
Value w1115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35142
static Sleeper g1160(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14288 = c.fn->held_()[0]; const Value i_14296 = c.fn->held_()[1]; const Value a2_14295 = c.fn->held_()[2]; const Value p_14293 = c.fn->held_()[3]; const Value d_14294 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t17237 = S37_14288; ({ const Value t17238[] = {({ double t17241 = (0.12 * num(i_14296)); add(Value(t17241), ({ const Value t17239 = S37_14288; ({ const Value t17240[] = {Value(0.0), Value(0.2)}; invoke(t17239, NM(145), SITE(11124), t17240, uint32_t(2)); }); })); })}; invoke(t17237, NM(894), SITE(11125), t17238, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17242 = a2_14295; ({ const Value t17243[] = {p_14293, d_14294}; invoke(t17242, NM(962), SITE(11126), t17243, uint32_t(2)); }); })});
co_return undefined;
}
Value w1160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35836
static Sleeper g1256(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14504 = c[0]; 
Value v_14505 = (co_await Each{({ const Value t18731 = S37_14504; ({ const Value t18732[] = {made(SHAPE(256), {TX(1211)})}; invoke(t18731, NM(970), SITE(12119), t18732, uint32_t(1)); }); })});
if (!truthy(v_14505)) {
co_return undefined;
}
Value a2_14506 = ({ const Value t18733 = v_14505; ({ const Value t18734[] = {TX(778)}; invoke(t18733, NM(964), SITE(12120), t18734, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18735 = a2_14506; ({ const Value t18736[] = {add(get(v_14505, NM(576), SITE(12121)), Value(0.5)), get(v_14505, NM(114), SITE(12122))}; invoke(t18735, NM(958), SITE(12123), t18736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18737 = a2_14506; ({ const Value t18738[] = {TX(107), Value(12.0), made(SHAPE(236), {TX(1185), Value((-1.0))})}; invoke(t18737, NM(962), SITE(12124), t18738, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18739 = a2_14506; ({ const Value t18740[] = {({ const Value t18741[] = {S37_14504}; call(G.door_1350, undefined, t18741, uint32_t(1)); }), get(G.Z_1366, NM(366), SITE(12125))}; invoke(t18739, NM(958), SITE(12126), t18740, uint32_t(2)); }); })});
(void)({ const Value t18742 = S37_14504; ({ const Value t18743[] = {TX(1239), Value((-20.0)), a2_14506}; invoke(t18742, NM(943), SITE(12127), t18743, uint32_t(3)); }); });
Value buy2_14507 = ({ const Value t18744 = S37_14504; ({ const Value t18745[] = {({ const Value t18746 = a2_14506; ({ const Value t18747[] = {Value(60.0)}; invoke(t18746, NM(387), SITE(12128), t18747, uint32_t(1)); }); })}; invoke(t18744, NM(342), SITE(12129), t18745, uint32_t(1)); }); });
Value t_14508 = ({ const Value t18748 = S37_14504; ({ const Value t18749[] = {({ Obj* t18750 = object(4); copyInto(t18750, ({ const Value t18751 = S37_14504; ({ const Value t18752[] = {TX(1240)}; invoke(t18751, NM(949), SITE(12130), t18752, uint32_t(1)); }); })); t18750->put(NM(706), Value(0.0)); t18750->put(NM(103), Value(1.0)); t18750->put(NM(104), TX(1246)); Value{t18750}; }), TX(13)}; invoke(t18748, NM(960), SITE(12131), t18749, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18753 = t_14508; ({ const Value t18754[] = {Value((num(get(v_14505, NM(576), SITE(12132))) - 1.4)), get(v_14505, NM(114), SITE(12133)), made(SHAPE(208), {Value(1.0)})}; invoke(t18753, NM(958), SITE(12134), t18754, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18755 = t_14508; ({ const Value t18756[] = {TX(69), Value(1.6), made(SHAPE(210), {Value((-1.0))})}; invoke(t18755, NM(962), SITE(12135), t18756, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18757 = t_14508; ({ const Value t18758[] = {TX(212), Value(1.4), made(SHAPE(210), {Value(1.0)})}; invoke(t18757, NM(962), SITE(12136), t18758, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18759 = v_14505; ({ const Value t18760[] = {t_14508}; invoke(t18759, NM(971), SITE(12137), t18760, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18761 = S37_14504; ({ const Value t18762[] = {Value(0.6)}; invoke(t18761, NM(894), SITE(12138), t18762, uint32_t(1)); }); })});
(void)({ const Value t18763 = v_14505; invoke(t18763, NM(972), SITE(12139), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18764 = S37_14504; ({ const Value t18765[] = {Value(1.1)}; invoke(t18764, NM(894), SITE(12140), t18765, uint32_t(1)); }); })});
(void)({ const Value t18766 = S37_14504; ({ const Value t18767[] = {TX(1247), Value((-12.0)), v_14505}; invoke(t18766, NM(943), SITE(12141), t18767, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18768 = S37_14504; ({ const Value t18769[] = {Value(1.0)}; invoke(t18768, NM(894), SITE(12142), t18769, uint32_t(1)); }); })});
(void)({ const Value t18770 = v_14505; invoke(t18770, NM(995), SITE(12143), nullptr, uint32_t(0)); });
(void)({ const bool t18771 = true; set(buy2_14507, NM(898), Value(t18771), SITE(12144)); t18771; });
Value LR_14509 = get(get(S37_14504, NM(909), SITE(12145)), NM(445), SITE(12146));
if (truthy(LR_14509)) {
(void)({ const Value t18774 = ({ const Value t18772 = get(LR_14509, NM(595), SITE(12147)); ({ const Value t18773[] = {Value(function(w1257, "", 1, {a2_14506}, 2))}; invoke(t18772, NM(53), SITE(12148), t18773, uint32_t(1)); }); }); set(LR_14509, NM(595), t18774, SITE(12149)); t18774; });
}
(void)({ const bool t18775 = false; set(a2_14506, NM(992), Value(t18775), SITE(12150)); t18775; });
(void)({ const Value t18776 = ({ 0.0; undefined; }); set(a2_14506, NM(58), t18776, SITE(12151)); t18776; });
(void)({ const double t18777 = 0.0; set(a2_14506, NM(166), Value(t18777), SITE(12152)); t18777; });
if (!truthy(get(a2_14506, NM(457), SITE(12153)))) {
{
(void)({ const Value t18779 = ({ const Value t18778[] = {S37_14504}; call(G.door_1350, undefined, t18778, uint32_t(1)); }); set(a2_14506, NM(7), t18779, SITE(12154)); t18779; });
(void)({ const Value t18780 = get(G.Z_1366, NM(141), SITE(12155)); set(a2_14506, NM(138), t18780, SITE(12156)); t18780; });
}
}
(void)({ const Value t18781 = S37_14504; ({ const Value t18782[] = {TX(1156), Value((-8.0)), a2_14506}; invoke(t18781, NM(943), SITE(12157), t18782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18783 = a2_14506; ({ const Value t18784[] = {add(({ const Value t18785[] = {S37_14504}; call(G.door_1350, undefined, t18785, uint32_t(1)); }), Value(5.0)), get(G.Z_1366, NM(141), SITE(12158)), made(SHAPE(219), {Value(true)})}; invoke(t18783, NM(958), SITE(12159), t18784, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18786 = a2_14506; ({ const Value t18787[] = {TX(1031), Value(2.5)}; invoke(t18786, NM(962), SITE(12160), t18787, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18788 = a2_14506; ({ const Value t18789[] = {TX(1028), Value(2.4)}; invoke(t18788, NM(962), SITE(12161), t18789, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18790 = a2_14506; ({ const Value t18791[] = {TX(830), Value(6.0), made(SHAPE(119), {TX(68)})}; invoke(t18790, NM(962), SITE(12162), t18791, uint32_t(3)); }); })});
Value c2_14510 = ({ const Value t18796 = ({ const Value t18792 = S37_14504; ({ const Value t18793[] = {Value(0.7)}; invoke(t18792, NM(253), SITE(12163), t18793, uint32_t(1)); }); }); !truthy(t18796) ? t18796 : (co_await Each{({ const Value t18794[] = {S37_14504, Value((num(({ const Value t18795[] = {S37_14504}; call(G.door_1350, undefined, t18795, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6518, undefined, t18794, uint32_t(3)); })}); });
if (truthy(c2_14510)) {
{
Value p_14512 = ({ const Value t18797 = c2_14510; ({ const Value t18798[] = {({ const Value t18799 = S37_14504; invoke(t18799, NM(993), SITE(12164), nullptr, uint32_t(0)); })}; invoke(t18797, NM(964), SITE(12165), t18798, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18800 = S37_14504; ({ const Value t18801[] = {({ const Value t18802 = p_14512; ({ const Value t18803[] = {Value((num(get(a2_14506, NM(7), SITE(12166))) - 0.9)), get(G.Z_1366, NM(141), SITE(12167)), made(SHAPE(219), {Value(true)})}; invoke(t18802, NM(958), SITE(12168), t18803, uint32_t(3)); }); }), ({ const Value t18804 = a2_14506; ({ const Value t18805[] = {TX(856), Value(3.0)}; invoke(t18804, NM(962), SITE(12169), t18805, uint32_t(2)); }); })}; invoke(t18800, NM(299), SITE(12170), t18801, uint32_t(2)); }); })});
(void)({ const double t18806 = (-1.0); set(a2_14506, NM(144), Value(t18806), SITE(12171)); t18806; });
(void)(co_await Each{({ const Value t18807 = S37_14504; ({ const Value t18808[] = {({ const Value t18809 = p_14512; ({ const Value t18810[] = {TX(1025), Value(6.0), made(SHAPE(236), {TX(786), Value(1.0)})}; invoke(t18809, NM(962), SITE(12172), t18810, uint32_t(3)); }); }), ({ const Value t18811 = a2_14506; ({ const Value t18812[] = {TX(1028), Value(6.0)}; invoke(t18811, NM(962), SITE(12173), t18812, uint32_t(2)); }); })}; invoke(t18807, NM(299), SITE(12174), t18808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18813 = a2_14506; ({ const Value t18814[] = {TX(565), Value(2.0), made(SHAPE(210), {Value(1.0)})}; invoke(t18813, NM(962), SITE(12175), t18814, uint32_t(3)); }); })});
(void)({ const Value t18815 = S37_14504; ({ const Value t18816[] = {({ const Value t18817 = Value(function(w1258, "", 0, {a2_14506, c2_14510}, 0)); call(t18817, undefined, nullptr, uint32_t(0)); })}; invoke(t18815, NM(342), SITE(12176), t18816, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18818 = c2_14510; ({ const Value t18819[] = {p_14512}; invoke(t18818, NM(971), SITE(12177), t18819, uint32_t(1)); }); })});
(void)({ const Value t18820 = c2_14510; invoke(t18820, NM(972), SITE(12178), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18821 = S37_14504; ({ const Value t18822[] = {Value(2.0)}; invoke(t18821, NM(894), SITE(12179), t18822, uint32_t(1)); }); })});
(void)({ const Value t18823 = S37_14504; ({ const Value t18824[] = {TX(832), Value((-10.0)), c2_14510}; invoke(t18823, NM(943), SITE(12180), t18824, uint32_t(3)); }); });
(void)({ const Value t18825 = c2_14510; invoke(t18825, NM(995), SITE(12181), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t18826 = a2_14506; ({ const Value t18827[] = {Value(1.0)}; invoke(t18826, NM(964), SITE(12182), t18827, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36714
static Sleeper g1341(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14716 = c[0]; 
Value n3_14717 = ({ const Value t20457 = S37_14716; ({ const Value t20458[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t20457, NM(959), SITE(13280), t20458, uint32_t(3)); }); }); Value l_14718 = ({ const Value t20459 = global(NM(174), SITE(13281)); ({ const Value t20460[] = {made(SHAPE(12), {n3_14717}), Value(function(w1342, "", 2, {S37_14716}, 2))}; invoke(t20459, NM(130), SITE(13282), t20460, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20461 = S37_14716; ({ Arr* t20462 = array(1); spread(t20462, ({ const Value t20463 = l_14718; ({ const Value t20464[] = {Value(function(w1343, "", 2, {l_14718, S37_14716}, 2))}; invoke(t20463, NM(16), SITE(13283), t20464, uint32_t(1)); }); })); const Value t20462r = invoke(t20461, NM(299), SITE(13284), t20462->a, uint32_t(t20462->n)); keep(t20462); t20462r; }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39232
Value w1505(const Call& c) { (void)c;     Value a2_15233 = c[0]; 
return ({ const Value t23689 = ({ 0.0; undefined; }); set(a2_15233, NM(58), t23689, SITE(15373)); t23689; });
}
// pipesOf 44529
Value f1646(Value i_16202, Value d_16203) { Globals& G = *now_; 
Value out10_16204 = Value(object()); Value tips_16205 = Value(array()); Value tubes2_16206 = Value(array()); Value P15_16207 = element(G.PIPES_1524, i_16202);
for (Walk t26112(({ const Value t26118 = ({ Value t26114; t26114 = ({ const Value t26116 = ({ const Value t26115 = P15_16207; if (t26115.none()) goto L26113; get(t26115, NM(1084), SITE(17180)); }); if (t26116.none()) goto L26113; ({ const Value t26117[] = {TX(231)}; invoke(t26116, NM(20), SITE(17181), t26117, uint32_t(1)); }); }); L26113: t26114; }); truthy(t26118) ? t26118 : Value(array()); })); t26112.next();) { Value ref_16208 = t26112.now();
{
const Value t26121 = listOf(({ const Value t26119 = ref_16208; ({ const Value t26120[] = {TX(129)}; invoke(t26119, NM(20), SITE(17182), t26120, uint32_t(1)); }); })); Value k_16209 = element(t26121, 0.0); Value r_16210 = element(t26121, 1.0); const Value t26126 = listOf(({ const Value t26124 = ({ const Value t26122 = r_16210; ({ const Value t26123[] = {TX(1473)}; invoke(t26122, NM(20), SITE(17183), t26123, uint32_t(1)); }); }); ({ const Value t26125[] = {global(NM(1085), SITE(17184))}; invoke(t26124, NM(16), SITE(17185), t26125, uint32_t(1)); }); })); Value a2_16211 = element(t26126, 0.0); Value t26127 = element(t26126, 1.0); if (t26127.undef()) t26127 = a2_16211; Value b_16212 = t26127;
(void)({ const Value t26128 = construct(global(NM(482), SITE(17186)), nullptr, uint32_t(0)); put(out10_16204, k_16209, t26128); t26128; });
{ Value n3_16213 = a2_16211;
for (; less(n3_16213, b_16212, 2); (n3_16213 = Value((num(n3_16213) + 1.0)))) {
(void)({ const Value t26130 = element(out10_16204, k_16209); ({ const Value t26131[] = {n3_16213}; invoke(t26130, NM(240), SITE(17187), t26131, uint32_t(1)); }); });
} }
}
}
for (Walk t26132(({ const Value t26136 = ({ Value t26134; t26134 = ({ const Value t26135 = P15_16207; if (t26135.none()) goto L26133; get(t26135, NM(252), SITE(17188)); }); L26133: t26134; }); truthy(t26136) ? t26136 : Value(array()); })); t26132.next();) { Value t_16214 = t26132.now();
{
Value m3_16215 = ({ const Value t26137 = t_16214; ({ const Value t26138[] = {regex(TX(1474), "")}; invoke(t26137, NM(1086), SITE(17189), t26138, uint32_t(1)); }); });
(void)({ const Value t26139 = tubes2_16206; ({ const Value t26140[] = {made(SHAPE(320), {Value(num(element(m3_16215, 1.0))), element(m3_16215, 2.0), ({ const Value t26141[] = {element(m3_16215, 3.0)}; call(G.nums_1526, undefined, t26141, uint32_t(1)); })})}; invoke(t26139, NM(2), SITE(17190), t26140, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_16203, NM(241), SITE(17191))) && !truthy(get(d_16203, NM(1087), SITE(17192)))) && !truthy(get(d_16203, NM(610), SITE(17193))))) {
(void)({ const Value t26143 = ({ const Value t26142[] = {get(d_16203, NM(1088), SITE(17194))}; call(G.split2_1525, undefined, t26142, uint32_t(1)); }); ({ const Value t26144[] = {Value(function(w1647, "", 2, {out10_16204, d_16203, tubes2_16206, tips_16205}, 2))}; invoke(t26143, NM(21), SITE(17195), t26144, uint32_t(1)); }); });
}
return made(SHAPE(321), {out10_16204, tips_16205, tubes2_16206});
}
// function 47477
Value w1709(const Call& c) { (void)c;     Value e_16671 = c[0]; 
return element(e_16671, 1.0);
}
// function 49595
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_17178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_17177 = c.fn->held_()[1]; const Value o_17160 = c.fn->held_()[2]; const Value flat11_17164 = c.fn->held_()[3]; const Value ox_17175 = c.fn->held_()[4]; const Value oy_17176 = c.fn->held_()[5]; const Value knit_17174 = c.fn->held_()[6]; const Value melt_17171 = c.fn->held_()[7]; const Value foot8_17163 = c.fn->held_()[8]; const Value fine_17167 = c.fn->held_()[9]; const Value rough_17165 = c.fn->held_()[10]; const Value wisp_17168 = c.fn->held_()[11]; const Value fray_17172 = c.fn->held_()[12]; const Value soft9_17166 = c.fn->held_()[13]; const Value bump3_17173 = c.fn->held_()[14]; const Value dark5_17169 = c.fn->held_()[15]; const Value high4_17170 = c.fn->held_()[16];  Value x_17179 = c[0]; Value y_17180 = c[1]; 
if (!equal(y_17180, row7_17178->v)) {
{
(void)(row7_17178->v = y_17180);
(void)({ const double t28742 = 0.0; set(near13_17177, NM(55), Value(t28742), SITE(19106)); t28742; });
for (Walk t28743(o_17160); t28743.next();) { Value q3_17193 = t28743.now();
if (({ double t28744 = std::fabs((num(y_17180) - num(element(q3_17193, 1.0)))); (t28744 < ((num(element(q3_17193, 2.0)) / num(flat11_17164)) * 1.5)); })) {
(void)({ const Value t28745 = near13_17177; ({ const Value t28746[] = {q3_17193}; invoke(t28745, NM(2), SITE(19107), t28746, uint32_t(1)); }); });
}
}
}
}
Value s1_17181 = ({ const Value t28747[] = {add(Value((num(x_17179) * 0.55)), ox_17175), add(Value((num(y_17180) * 0.55)), oy_17176)}; call(G.fb_1622, undefined, t28747, uint32_t(2)); }); Value s2_17182 = ({ const Value t28748[] = {add(Value((num(x_17179) * 1.7)), oy_17176), add(Value((num(y_17180) * 1.7)), ox_17175)}; call(G.fb_1622, undefined, t28748, uint32_t(2)); }); Value xx_17183 = ({ Value t28749 = add(x_17179, Value((0.06 * num(s1_17181)))); add(t28749, Value((0.025 * num(s2_17182)))); }); Value yy_17184 = ({ Value t28750 = add(y_17180, Value((0.045 * num(s1_17181)))); add(t28750, Value((0.015 * num(s2_17182)))); });
Value q2_17185 = Value((-3.0)); Value z_17186 = Value((less(knit_17174, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28751(near13_17177); t28751.next();) { const Value t28752 = listOf(t28751.now()); Value cx_17194 = element(t28752, 0.0); Value cy_17195 = element(t28752, 1.0); Value r_17196 = element(t28752, 2.0); Value f3_17197 = element(t28752, 3.0);
{
double dx_17198 = ((num(xx_17183) - num(cx_17194)) / num(r_17196)); double dy_17199 = (((num(yy_17184) - num(cy_17195)) * num(flat11_17164)) / num(r_17196)); double d_17200 = ((1.0 - (dx_17198 * dx_17198)) - (dy_17199 * dy_17199));
if ((d_17200 < (-1.6))) {
continue;
}
(void)(q2_17185 = ({ const Value t28753[] = {q2_17185, Value(d_17200), melt_17171}; call(G.join_1629, undefined, t28753, uint32_t(3)); }));
if (less(knit_17174, Value(0.06), 1)) {
(void)(z_17186 = ({ const Value t28754[] = {z_17186, Value(({ double t28755 = (0.7 * num(f3_17197)); (t28755 + (num(r_17196) * ((1.05 * d_17200) - 0.55))); })), knit_17174}; call(G.join_1629, undefined, t28754, uint32_t(3)); }));
} else {
if ((d_17200 > 0.0)) {
(void)(z_17186 = ({ const Value t28756[] = {z_17186, add(f3_17197, Value((num(r_17196) * std::sqrt(d_17200)))), knit_17174}; call(G.join_1629, undefined, t28756, uint32_t(3)); }));
}
}
}
}
if (less(q2_17185, Value((-0.95)), 0)) {
{
(void)(G.A_1624 = (G.H2_1625 = (G.O_1626 = Value(0.0))));
return undefined;
}
}
Value up6_17187 = ({ const Value t28757[] = {Value(((num(y_17180) - num(foot8_17163)) / 0.14))}; call(G.clamp4_255, undefined, t28757, uint32_t(1)); }); Value g_17188 = ({ const Value t28758[] = {add(Value(((num(x_17179) * num(fine_17167)) * 0.42)), ox_17175), add(Value(((num(y_17180) * num(fine_17167)) * 0.42)), oy_17176)}; call(G.wo_1623, undefined, t28758, uint32_t(2)); }); Value g2_17189 = ({ const Value t28759[] = {add(Value((num(x_17179) * num(fine_17167))), oy_17176), add(Value((num(y_17180) * num(fine_17167))), ox_17175)}; call(G.wo_1623, undefined, t28759, uint32_t(2)); }); Value s3_17190 = ({ const Value t28760[] = {add(Value((num(x_17179) * 4.1)), ox_17175), add(Value((num(y_17180) * 4.1)), oy_17176)}; call(G.fb_1622, undefined, t28760, uint32_t(2)); });
(void)(q2_17185 = ({ Value t28765 = q2_17185; add(t28765, Value(({ double t28764 = ({ double t28763 = ({ double t28762 = (num(rough_17165) * ({ double t28761 = ((num(g_17188) - 0.52) * 0.95); (t28761 + ((num(g2_17189) - 0.5) * 0.5)); })); (t28762 * (0.35 + (0.65 * num(up6_17187)))); }); (t28763 + (num(wisp_17168) * num(s2_17182))); }); (t28764 + (num(fray_17172) * num(s3_17190))); }))); }));
Value base10_17191 = ({ Value t28766 = add(foot8_17163, Value((0.016 * num(s1_17181)))); add(t28766, Value((0.014 * num(s2_17182)))); }); Value body3_17192 = ({ const Value t28767[] = {q2_17185, Value(0.1), Value(0.9)}; call(G.ease_258, undefined, t28767, uint32_t(3)); });
(void)(G.A_1624 = Value(({ Value t28771 = ({ const Value t28768[] = {q2_17185, Value((-0.08)), add(soft9_17166, Value((0.2 * (1.0 - num(up6_17187)))))}; call(G.ease_258, undefined, t28768, uint32_t(3)); }); (num(t28771) * num(({ const Value t28769[] = {y_17180, Value((num(base10_17191) - 0.03)), ({ Value t28770 = add(base10_17191, Value(0.045)); add(t28770, Value((0.03 * num(wisp_17168)))); })}; call(G.ease_258, undefined, t28769, uint32_t(3)); }))); })));
(void)(G.H2_1625 = ({ Value t28774 = z_17186; add(t28774, Value(({ double t28773 = ((({ double t28772 = (0.07 * num(g_17188)); (t28772 + (0.026 * num(g2_17189))); }) * num(bump3_17173)) * num(rough_17165)); (t28773 * (0.4 + (0.6 * num(body3_17192)))); }))); }));
(void)(G.O_1626 = Value(({ double t28778 = ({ double t28777 = ({ double t28776 = (num(dark5_17169) * (1.0 - num(({ const Value t28775[] = {y_17180, foot8_17163, add(foot8_17163, Value((0.42 * num(high4_17170))))}; call(G.ease_258, undefined, t28775, uint32_t(3)); })))); (t28776 * (0.55 + (0.45 * num(body3_17192)))); }); (t28777 + ((0.2 * (1.0 - num(g_17188))) * num(body3_17192))); }); (t28778 + (0.05 * num(s2_17182))); })));
return undefined;
}
// put7 51112
Value f1823(Value r_17836, Value kind3_17837, double id_17838, double seed2_17839, Value z_17840, double m3_17841, Value X_17842, Value ww_17843, Value hh_17844, Value alt_17845, double come_17846, Value op_17847, Value p_17848, Value plane2_17849, Value t1_17850, Value f3_17771, Value yh_17770, Value dz_17772, Value box10_17767, double soon2_17790, Value right_17768, Value here3_17776, double clear2_17783, Value L3_17766, Value H6_17779, Value K_17764, Value cx_17781, Value stay_17785, Value rain2_17784, Value carX_17778, Box* SPOT2_17799, Box* drawn2_17794, Value time_17775, Value c2_17765) { Globals& G = *now_; 
Value W9_17851 = undefined; Value T5_17852 = undefined; Value y02_17853 = undefined; Value grow3_17854 = Value(1.0);
if (truthy(plane2_17849)) {
{
(void)(W9_17851 = plane2_17849);
(void)(T5_17852 = Value(((num(t1_17850) - num(element(get(r_17836, NM(152), SITE(19619)), 0.0))) * num(f3_17771))));
(void)(y02_17853 = Value((num(yh_17770) - (num(element(get(r_17836, NM(152), SITE(19620)), 0.0)) * num(f3_17771)))));
}
} else {
{
(void)(grow3_17854 = (truthy(get(r_17836, NM(1230), SITE(19621))) ? Value(1.0) : ({ const Value t29953[] = {Value(0.62), Value(1.0), Value(come_17846)}; call(G.mix3_256, undefined, t29953, uint32_t(3)); })));
(void)(W9_17851 = Value((num(ww_17843) * m3_17841)));
(void)(T5_17852 = Value((num(W9_17851) * num(hh_17844))));
(void)(y02_17853 = Value((num(yh_17770) - ({ double t29954 = (num(alt_17845) * num(f3_17771)); (t29954 / num(add(z_17840, dz_17772))); }))));
}
}
double W1_17855 = ({ Value t29955 = W9_17851; (num(t29955) * num(grow3_17854)); }); double T1_17856 = ({ Value t29956 = T5_17852; (num(t29956) * num(grow3_17854)); }); double x02_17857 = (num(X_17842) - (W1_17855 / 2.0)); Value x12_17858 = add(X_17842, Value((W1_17855 / 2.0)));
if ((less(x12_17858, Value((num(get(box10_17767, NM(7), SITE(19622))) - soon2_17790)), 0) || less(Value(x02_17857), add(right_17768, Value(soon2_17790)), 1))) {
return undefined;
}
if ((less(Value((num(y02_17853) - T1_17856)), yh_17770, 1) || ({ Value t29957 = y02_17853; less(t29957, Value((num(get(box10_17767, NM(8), SITE(19623))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_17859 = (equal(kind3_17837, TX(1688)) || equal(kind3_17837, TX(1693))); Value res_17860 = ({ const Value t29958 = get(r_17836, NM(1237), SITE(19624)); truthy(t29958) ? t29958 : Value((equal(element(G.KIN2_1674, kind3_17837), TX(1699)) ? 1.7 : (truthy(plane2_17849) ? 0.95 : 1.25))); }); Value cw_17861 = ({ const Value t29959[] = {Value((num(W9_17851) * num(res_17860))), Value((equal(kind3_17837, TX(1700)) ? 1024.0 : (truthy(plane2_17849) ? 576.0 : 512.0)))}; call(G.side2_1676, undefined, t29959, uint32_t(2)); }); Value ch2_17862 = ({ const Value t29960[] = {Value(({ double t29961 = (num(T5_17852) * num(res_17860)); (t29961 * (num(cw_17861) / Jmax(1.0, (num(W9_17851) * num(res_17860))))); })), Value(384.0)}; call(G.side2_1676, undefined, t29960, uint32_t(2)); }); double seen2_17863 = ({ double t29963 = Jmax(0.02, (Jmin(num(x12_17858), num(right_17768)) - Jmax(x02_17857, num(get(box10_17767, NM(7), SITE(19625)))))); (t29963 * Jmin(T1_17856, ({ Value t29962 = y02_17853; (num(t29962) - num(get(box10_17767, NM(8), SITE(19626)))); }))); });
Value tm_17864 = ({ const Value t29964[] = {Value(({ double t29965 = ((num(y02_17853) - (T1_17856 * 0.5)) - num(yh_17770)); (t29965 / (-num(f3_17771))); })), Value(0.02), Value(0.9)}; call(G.clamp4_255, undefined, t29964, uint32_t(3)); }); double far7_17865 = (1.0 - std::exp(({ double t29967 = (-num(z_17840)); (t29967 / Jmax(3000.0, (num(({ const Value t29966 = get(here3_17776, NM(204), SITE(19627)); truthy(t29966) ? t29966 : Value(40000.0); })) * 1.9))); })));
double al_17866 = ({ double t29973 = ({ double t29970 = ((num(op_17847) * num((truthy(({ const Value t29969 = plane2_17849; truthy(t29969) ? t29969 : get(r_17836, NM(1230), SITE(19628)); })) ? Value(come_17846) : ({ const Value t29968[] = {Value(come_17846), Value(0.0), Value(0.55)}; call(G.ease_258, undefined, t29968, uint32_t(3)); })))) * clear2_17783); (t29970 * (1.0 - ((great2_17859 ? 0.12 : (equal(kind3_17837, TX(1698)) ? 0.0 : (equal(element(G.KIN2_1674, kind3_17837), TX(1701)) ? 0.1 : (equal(element(G.KIN2_1674, kind3_17837), TX(1699)) ? 0.24 : 0.45)))) * far7_17865))); }); (t29973 * (equal(kind3_17837, TX(1698)) ? 1.0 : (truthy(({ const Value t29972 = get(r_17836, NM(1230), SITE(19631)); !truthy(t29972) ? t29972 : Value(less(get(L3_17766, NM(351), SITE(19632)), Value(0.0), 1)); })) ? (1.0 - ({ double t29971 = (0.45 * num(get(L3_17766, NM(351), SITE(19629)))); (t29971 * (1.0 - num(get(L3_17766, NM(350), SITE(19630))))); })) : 1.0))); });
Value q2_17867 = ({ const Value t29974 = H6_17779; ({ const Value t29975[] = {Value(id_17838), kind3_17837, cw_17861, ch2_17862, Value(seed2_17839), p_17848, Value(((seen2_17863 > 0.0) ? seen2_17863 : 0.01)), made(SHAPE(348), {L3_17766, K_17764, Value(al_17866), ({ const Value t29976[] = {Value(((num(X_17842) - num(cx_17781)) / num(f3_17771))), Value((-(truthy(stay_17785) ? 3.0 : 1.2))), Value((truthy(stay_17785) ? 3.0 : 1.2))}; call(G.clamp4_255, undefined, t29976, uint32_t(3)); }), tm_17864, get(r_17836, NM(1230), SITE(19633)), (truthy(get(r_17836, NM(1230), SITE(19634))) ? Value(0.0) : ({ const Value t29977[] = {Value(({ double t29979 = (0.9 * num(({ const Value t29978[] = {rain2_17784, Value(0.04), Value(0.4)}; call(G.ease_258, undefined, t29978, uint32_t(3)); }))); (t29979 + (equal(kind3_17837, TX(1688)) ? 0.1 : 0.0)); }))}; call(G.clamp4_255, undefined, t29977, uint32_t(1)); })), ({ const Value t29980[] = {Value(({ double t29981 = ((great2_17859 ? 0.42 : (equal(element(G.KIN2_1674, kind3_17837), TX(1701)) ? 0.34 : (equal(element(G.KIN2_1674, kind3_17837), TX(1699)) ? 0.46 : 0.62))) * far7_17865); (t29981 * (truthy(get(r_17836, NM(1230), SITE(19635))) ? 0.7 : 1.0)); }))}; call(G.clamp4_255, undefined, t29980, uint32_t(1)); })})}; invoke(t29974, NM(196), SITE(19636), t29975, uint32_t(8)); }); });
if (((!truthy(q2_17867) || less(x12_17858, get(box10_17767, NM(7), SITE(19637)), 0)) || less(Value(x02_17857), right_17768, 1))) {
return undefined;
}
if ((al_17866 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29985 = ({ Value t29983; t29983 = ({ const Value t29984 = stay_17785; if (t29984.none()) goto L29982; get(t29984, NM(75), SITE(19638)); }); L29982: t29983; }); !truthy(t29985) ? t29985 : Value(!truthy(plane2_17849)); }))) {
{
(void)({ const Value t29986 = get(stay_17785, NM(75), SITE(19639)); ({ const Value t29987[] = {made(SHAPE(349), {Value(id_17838), q2_17867, Value(((num(X_17842) - num(carX_17778)) / num(f3_17771))), add(z_17840, dz_17772), alt_17845, Value((num(ww_17843) * num(grow3_17854))), Value(({ double t29988 = (num(ww_17843) * num(hh_17844)); (t29988 * num(grow3_17854)); })), Value(al_17866), get(SPOT2_17799->v, NM(253), SITE(19640)), get(SPOT2_17799->v, NM(188), SITE(19641)), Value(equal(kind3_17837, TX(1688)))})}; invoke(t29986, NM(2), SITE(19642), t29987, uint32_t(1)); }); });
(void)({ const Value t29989 = get(H6_17779, NM(1164), SITE(19643)); ({ const Value t29990[] = {listed({q2_17867, Value(x02_17857), Value((num(y02_17853) - T1_17856)), Value(W1_17855), Value(T1_17856), Value(al_17866)})}; invoke(t29989, NM(2), SITE(19644), t29990, uint32_t(1)); }); });
if (great2_17859) {
(void)({ const Value t29991 = get(H6_17779, NM(1228), SITE(19645)); ({ const Value t29992[] = {listed({kind3_17837, Value(x02_17857), Value(W1_17855), Value(al_17866)})}; invoke(t29991, NM(2), SITE(19646), t29992, uint32_t(1)); }); });
}
(drawn2_17794->v = Value((num(drawn2_17794->v) + 1.0)));
return undefined;
}
}
Value on13_17868 = ({ const Value t29993[] = {Value(((num(time_17775) - num(get(q2_17867, NM(1240), SITE(19647)))) / 1.4))}; call(G.clamp4_255, undefined, t29993, uint32_t(1)); });
if (truthy(({ const Value t29994 = get(q2_17867, NM(1241), SITE(19648)); !truthy(t29994) ? t29994 : Value(less(on13_17868, Value(1.0), 3)); }))) {
{
(void)({ const Value t29995 = H6_17779; ({ const Value t29996[] = {get(q2_17867, NM(1241), SITE(19649))}; invoke(t29995, NM(498), SITE(19650), t29996, uint32_t(1)); }); });
(void)({ const Value t29997 = null; set(q2_17867, NM(1241), t29997, SITE(19651)); t29997; });
}
}
if (truthy(({ Value t29999; t29999 = ({ const Value t30000 = get(q2_17867, NM(1241), SITE(19652)); if (t30000.none()) goto L29998; get(t30000, NM(719), SITE(19653)); }); L29998: t29999; }))) {
{
(void)({ const double t30002 = (al_17866 * (1.0 - num(({ const Value t30001[] = {on13_17868, Value(0.45), Value(1.0)}; call(G.ease_258, undefined, t30001, uint32_t(3)); })))); set(c2_17765, NM(30), Value(t30002), SITE(19654)); t30002; });
double t_17871 = f1824(get(q2_17867, NM(1241), SITE(19655)), plane2_17849, r_17836, f3_17771, T1_17856);
(void)({ const Value t30003 = c2_17765; ({ const Value t30004[] = {get(get(q2_17867, NM(1241), SITE(19656)), NM(719), SITE(19657)), Value(x02_17857), Value((num(y02_17853) - t_17871)), Value(W1_17855), Value(t_17871)}; invoke(t30003, NM(47), SITE(19658), t30004, uint32_t(5)); }); });
}
}
(void)({ const double t30006 = (al_17866 * num(({ const Value t30005[] = {on13_17868, Value(0.0), Value((truthy(get(q2_17867, NM(1241), SITE(19659))) ? 0.55 : 1.0))}; call(G.ease_258, undefined, t30005, uint32_t(3)); }))); set(c2_17765, NM(30), Value(t30006), SITE(19660)); t30006; });
{
double t_17872 = f1824(q2_17867, plane2_17849, r_17836, f3_17771, T1_17856);
(void)({ const Value t30007 = c2_17765; ({ const Value t30008[] = {get(q2_17867, NM(719), SITE(19661)), Value(x02_17857), Value((num(y02_17853) - t_17872)), Value(W1_17855), Value(t_17872)}; invoke(t30007, NM(47), SITE(19662), t30008, uint32_t(5)); }); });
}
(drawn2_17794->v = Value((num(drawn2_17794->v) + 1.0)));
if (!equal(element(G.KIN2_1674, kind3_17837), TX(1702))) {
(void)({ const Value t30009 = get(H6_17779, NM(1164), SITE(19663)); ({ const Value t30010[] = {listed({q2_17867, Value(x02_17857), Value(({ Value t30011 = y02_17853; (num(t30011) - f1824(q2_17867, plane2_17849, r_17836, f3_17771, T1_17856)); })), Value(W1_17855), Value(f1824(q2_17867, plane2_17849, r_17836, f3_17771, T1_17856)), Value(al_17866)})}; invoke(t30009, NM(2), SITE(19664), t30010, uint32_t(1)); }); });
}
if (great2_17859) {
(void)({ const Value t30012 = get(H6_17779, NM(1228), SITE(19665)); ({ const Value t30013[] = {listed({kind3_17837, Value(x02_17857), Value(W1_17855), Value(al_17866)})}; invoke(t30012, NM(2), SITE(19666), t30013, uint32_t(1)); }); });
}
if (equal(kind3_17837, TX(1688))) {
(void)f1830(K_17764, H6_17779, q2_17867, Jmod(id_17838, 100000.0), x02_17857, (num(y02_17853) - T1_17856), W1_17855, T1_17856, al_17866);
}
return undefined;
}
// hourAt 51994
Value f1843(Value tz_18102, Value when2_18103) { if (missing(when2_18103)) when2_18103 = construct(global(NM(540), SITE(19882)), nullptr, uint32_t(0)); 
{ try {
Value p_18104 = ({ const Value t30270 = global(NM(51), SITE(19883)); ({ const Value t30271[] = {({ const Value t30275 = ({ const Value t30273 = ({ const Value t30272[] = {TX(1709), made(SHAPE(356), {tz_18102, TX(1710), TX(1710), TX(1711)})}; construct(get(global(NM(1300), SITE(19884)), NM(1301), SITE(19885)), t30272, uint32_t(2)); }); ({ const Value t30274[] = {when2_18103}; invoke(t30273, NM(1302), SITE(19886), t30274, uint32_t(1)); }); }); ({ const Value t30276[] = {Value(function(w1844, "", 1, {}, 2))}; invoke(t30275, NM(16), SITE(19887), t30276, uint32_t(1)); }); })}; invoke(t30270, NM(1122), SITE(19888), t30271, uint32_t(1)); }); });
return Value(({ double t30277 = num(get(p_18104, NM(132), SITE(19889))); (t30277 + (num(get(p_18104, NM(1298), SITE(19890))) / 60.0)); }));
}
 catch (Thrown& t30269) { (void)t30269; 
return ({ Value t30280 = ({ const Value t30278 = when2_18103; invoke(t30278, NM(1303), SITE(19891), nullptr, uint32_t(0)); }); add(t30280, Value((num(({ const Value t30279 = when2_18103; invoke(t30279, NM(1304), SITE(19892), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// sunAt 52006
Value f1845(Value world_18106, double day17_18107, double el2_18108) { 

return listed({f1847(0.3, 12.5, world_18106, day17_18107, el2_18108), f1847(12.5, 23.9, world_18106, day17_18107, el2_18108)});
}
// edge2 53052
Value f1853(Value shapes9_18150, Value mid5_18151) { 
Value best2_18152 = null;
for (Walk t30345(shapes9_18150); t30345.next();) { Value P15_18153 = t30345.now();
{
double top3_18154 = num(({ const Value t30346 = global(NM(14), SITE(19929)); ({ Arr* t30347 = array(1); spread(t30347, ({ const Value t30348 = P15_18153; ({ const Value t30349[] = {Value(function(w1854, "", 1, {}, 2))}; invoke(t30348, NM(16), SITE(19930), t30349, uint32_t(1)); }); })); const Value t30347r = invoke(t30346, NM(250), SITE(19931), t30347->a, uint32_t(t30347->n)); keep(t30347); t30347r; }); })); Value foot8_18155 = ({ const Value t30350 = P15_18153; ({ const Value t30351[] = {Value(function(w1855, "", 2, {}, 2))}; invoke(t30350, NM(469), SITE(19932), t30351, uint32_t(1)); }); });
if (truthy(({ const Value t30353 = best2_18152; !truthy(t30353) ? t30353 : Value(({ Value t30352 = element(foot8_18155, 0.0); less(t30352, element(element(best2_18152, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_18152 = listed({foot8_18155, ({ const Value t30356 = ({ const Value t30354 = P15_18153; ({ const Value t30355[] = {Value(function(w1856, "", 1, {Value(top3_18154)}, 2))}; invoke(t30354, NM(53), SITE(19933), t30355, uint32_t(1)); }); }); ({ const Value t30357[] = {Value(function(w1857, "", 2, {}, 2))}; invoke(t30356, NM(469), SITE(19934), t30357, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t30359 = best2_18152; !truthy(t30359) ? t30359 : Value((({ Value t30358 = element(element(best2_18152, 1.0), 1.0); (num(t30358) - num(element(element(best2_18152, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_18152, 0.0), 0.0)) - num(mid5_18151))), element(element(best2_18152, 0.0), 1.0), Value((num(element(element(best2_18152, 1.0), 0.0)) - num(mid5_18151))), element(element(best2_18152, 1.0), 1.0)}) : null);
}
// function 55285
Value w1898(const Call& c) { (void)c;   const double w_18389 = num(c.fn->held_()[0]); const Value c2_18293 = c.fn->held_()[1]; const Value PX_18297 = c.fn->held_()[2]; const Value z_18303 = c.fn->held_()[3]; const Value m3_18304 = c.fn->held_()[4]; const Value PY_18298 = c.fn->held_()[5]; const Value world_18299 = c.fn->held_()[6];  const Value t31135 = listOf(c[0]); Value x_18393 = element(t31135, 0.0); Value v_18394 = element(t31135, 1.0); Value e_18395 = c[1]; 
Value g_18396 = f1891(Value((num(x_18393) - ((w_18389 * num(e_18395)) / 4.0))), v_18394, PX_18297, z_18303, m3_18304, PY_18298, world_18299);
(void)({ const Value t31136 = c2_18293; const Value t31137 = element(t31136, (truthy(e_18395) ? TX(116) : TX(117))); ({ const Value t31138[] = {element(g_18396, 0.0), element(g_18396, 1.0)}; call(t31137, t31136, t31138, uint32_t(2)); }); });
return undefined;
}
// function 55558
Value w1922(const Call& c) { (void)c;   const Value c2_18524 = c.fn->held_()[0];  Value p_18637 = c[0]; Value x_18638 = c[1]; Value y_18639 = c[2]; Value k_18640 = c[3]; 
if (equal(get(p_18637, NM(163), SITE(20435)), TX(98))) {
(void)f1921(p_18637, x_18638, y_18639, k_18640, 0.0, c2_18524);
}
return undefined;
}
// done2 56187
Value f2012(Box* l_19059, Value z0_19055, Value Q5_18894, Value c2_18882, Value PX_18883, Value X02_18896, Value dX_18898, Value PY_18884, Value P15_18899, double a2_19057, Value z1_19056, double b_19058) { 
if (less(lengthOf(l_19059->v, SITE(20902)), Value(1.0), 1)) {
{
(void)({ const Value t32045 = l_19059->v; ({ const Value t32046[] = {Value(function(w2013, "", 2, {z0_19055, Q5_18894, c2_18882, PX_18883, X02_18896, dX_18898, PY_18884, P15_18899, Value(a2_19057)}, 2))}; invoke(t32045, NM(21), SITE(20903), t32046, uint32_t(1)); }); });
for (Walk t32047(({ const Value t32048 = l_19059->v; invoke(t32048, NM(221), SITE(20904), nullptr, uint32_t(0)); })); t32047.next();) { Value i_19064 = t32047.now();
{
Value z_19065 = ({ const Value t32049[] = {element(Q5_18894, i_19064)}; call(z1_19056, undefined, t32049, uint32_t(1)); });
(void)({ const Value t32050 = c2_18882; ({ const Value t32051[] = {({ const Value t32052[] = {add(X02_18896, Value((num(i_19064) * num(dX_18898)))), z_19065}; call(PX_18883, undefined, t32052, uint32_t(2)); }), ({ const Value t32053[] = {add(element(P15_18899, i_19064), Value(b_19058)), z_19065}; call(PY_18884, undefined, t32053, uint32_t(2)); })}; invoke(t32050, NM(185), SITE(20905), t32051, uint32_t(2)); }); });
}
}
(void)({ const Value t32054 = c2_18882; invoke(t32054, NM(184), SITE(20906), nullptr, uint32_t(0)); });
}
}
(void)(l_19059->v = Value(array()));
return undefined;
}
// on13 56254
bool f2021(Value i_19090, Value R4_19083) { 
return (less(get(element(get(R4_19083, NM(1192), SITE(20922)), i_19090), NM(207), SITE(20923)), Value(0.5), 2) && less(get(element(get(R4_19083, NM(1192), SITE(20924)), i_19090), NM(1340), SITE(20925)), Value(0.4), 1));
}
Value w2021(const Call& c) { (void)c; const Value R4_19083 = c.fn->held_()[0]; return Value(f2021(c[0], R4_19083)); }
// within4 58976
bool f2104(Value P16_20273, Value x_20274, Value y_20275) { 
bool on13_20276 = false;
{ double i_20277 = 0.0; double j_20278 = (num(lengthOf(P16_20273, SITE(22781))) - 1.0);
for (; ({ double t35210 = i_20277; less(Value(t35210), lengthOf(P16_20273, SITE(22782)), 0); }); (void)(j_20278 = ({ const double t35208 = i_20277; i_20277 = (t35208 + 1.0); t35208; }))) {
if ((({ bool t35211 = less(element(element(P16_20273, i_20277), 1.0), y_20275, 1); !(t35211 == less(element(element(P16_20273, j_20278), 1.0), y_20275, 1)); }) && less(x_20274, ({ double t35216 = ({ double t35215 = ({ double t35213 = ({ Value t35212 = element(element(P16_20273, j_20278), 0.0); (num(t35212) - num(element(element(P16_20273, i_20277), 0.0))); }); (t35213 * (num(y_20275) - num(element(element(P16_20273, i_20277), 1.0)))); }); (t35215 / ({ Value t35214 = element(element(P16_20273, j_20278), 1.0); (num(t35214) - num(element(element(P16_20273, i_20277), 1.0))); })); }); add(Value(t35216), element(element(P16_20273, i_20277), 0.0)); }), 0))) {
(void)(on13_20276 = !on13_20276);
}
} }
return on13_20276;
}
// see3 59888
Value f2188(Value T6_20929) { Globals& G = *now_; 
return ({ const Value t36755[] = {Value(((num(T6_20929) - 28.0) / 22.0))}; call(G.clamp4_255, undefined, t36755, uint32_t(1)); });
}
// dim15 60785
Value f2242(Value q2_21367, Value a2_21368, Box* tone3_19855, Value z_21358, Box* L3_19812, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; if (missing(a2_21368)) a2_21368 = Value(0.0); 
return ({ const Value t38107[] = {({ const Value t38108[] = {({ const Value t38109[] = {f2378(z_21358, ({ const Value t38110 = L3_19812->v; ({ const Value t38111[] = {({ const Value t38112[] = {q2_21367}; call(G.hex3_1874, undefined, t38112, uint32_t(1)); })}; invoke(t38110, NM(296), SITE(24402), t38111, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(24403)), Value((0.35 * num(get(L3_19812->v, NM(223), SITE(24404)))))}; call(G.mixc2_1876, undefined, t38109, uint32_t(3)); }), G.BLACK7_1954, a2_21368}; call(G.mixc2_1876, undefined, t38108, uint32_t(3)); })}; call(G.css2_1875, undefined, t38107, uint32_t(1)); });
}
Value w2242(const Call& c) { (void)c; Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21358 = c.fn->held_()[1]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19758 = c.fn->held_()[5]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2242(c[0], c[1], tone3_19855, z_21358, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); }
// face5 60834
Value f2250(Value q2_21423, Box* f3_19776, Box* dz_19768, Box* X02_19890, Box* X12_19891, Box* along3_19973, Box* smear_19856, Box* L3_19812, Value world_19757, Box* RG_19769, Box* frost_19845, Box* PX_19791, Box* PY_19792, Box* c2_19755, Box* LEAFS2_19840, Box* ground5_19848, Value box10_19756, Value h4_19761, Box* line8_19851, Box* white2_19806, Box* snowy7_19844, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* inTunnel_19872, Box* right_19790, Box* land2_19773, Box* v_19765, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* pale2_19850, Box* here3_19783, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* dry6_19846, Box* rock3_19849, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
Value z_21424 = add(f2401(Value((num(({ Value t38204 = get(q2_21423, NM(125), SITE(24438)); add(t38204, get(q2_21423, NM(126), SITE(24439))); })) / 2.0)), world_19757), Value(2.3)); double m3_21425 = (num(f3_19776->v) / num(add(z_21424, dz_19768->v))); double a2_21426 = ({ Value t38205 = get(q2_21423, NM(125), SITE(24440)); Jmax(num(t38205), (num(X02_19890->v) - 6.0)); }); double b_21427 = ({ Value t38206 = get(q2_21423, NM(126), SITE(24441)); Jmin(num(t38206), num(add(X12_19891->v, Value(6.0)))); }); Value XS_21428 = f2249(Value(a2_21426), Value(b_21427), Value(1.3)); double nn_21429 = (num(lengthOf(XS_21428, SITE(24442))) - 1.0); double blur3_21430 = (num(smear_19856->v) * m3_21425); double crisp_21431 = (1.0 - num(({ const Value t38207[] = {Value((blur3_21430 / 26.0))}; call(G.clamp4_255, undefined, t38207, uint32_t(1)); }))); Value r_21432 = ({ const Value t38208 = L3_19812->v; ({ const Value t38209[] = {({ const Value t38211 = ({ const Value t38210[] = {get(get(world_19757, NM(79), SITE(24443)), NM(50), SITE(24444)), get(q2_21423, NM(57), SITE(24445))}; call(G.soilOf2_1844, undefined, t38210, uint32_t(2)); }); truthy(t38211) ? t38211 : get(element(RG_19769->v, get(q2_21423, NM(57), SITE(24446))), NM(364), SITE(24447)); })}; invoke(t38208, NM(296), SITE(24448), t38209, uint32_t(1)); }); }); Value col_21433 = f2374(r_21432, Value(0.3), snowy7_19844, white2_19806); Value top3_21435 = Value(function(w2252, "top3", 1, {q2_21423, world_19757}, 2)); Value pts3_21436 = Value(array());
for (Walk t38212(XS_21428); t38212.next();) { Value X_21441 = t38212.now();
{
(void)({ const Value t38213 = pts3_21436; ({ const Value t38214[] = {listed({f2357(X_21441, z_21424, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t38215 = world_19757; ({ const Value t38216[] = {X_21441}; invoke(t38215, NM(42), SITE(24449), t38216, uint32_t(1)); }); }), z_21424, yh_19788, H0_19785, f3_19776, dz_19768)), Value((f2252(X_21441, q2_21423, world_19757) * m3_21425)), X_21441})}; invoke(t38213, NM(2), SITE(24450), t38214, uint32_t(1)); }); });
}
}
(void)({ const Value t38217 = c2_19755->v; invoke(t38217, NM(179), SITE(24451), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_19769->v, get(q2_21423, NM(57), SITE(24452))), NM(1445), SITE(24453)))) {
{ double i_21442 = std::floor((a2_21426 / 3.1));
for (; (i_21442 < (b_21427 / 3.1)); (i_21442 = (i_21442 + 1.0))) {
{
Value R4_21443 = ({ const Value t38219[] = {get(world_19757, NM(136), SITE(24454)), Value(999.0), Value(i_21442)}; call(G.hash_259, undefined, t38219, uint32_t(3)); });
if (less(R4_21443, Value(0.5), 1)) {
continue;
}
double X_21444 = (({ double t38220 = i_21442; (t38220 + (2.0 * num(R4_21443))); }) * 3.1); Value x_21445 = f2357(Value(X_21444), z_21424, carX_19786, s2_19778, f3_19776, dz_19768); double y_21446 = ({ double t38225 = ({ double t38223 = f2358(({ const Value t38221 = world_19757; ({ const Value t38222[] = {Value(X_21444)}; invoke(t38221, NM(42), SITE(24455), t38222, uint32_t(1)); }); }), z_21424, yh_19788, H0_19785, f3_19776, dz_19768); (t38223 - (f2252(Value(X_21444), q2_21423, world_19757) * m3_21425)); }); (t38225 + (({ double t38224 = (0.1 + (0.22 * num(R4_21443))); (t38224 * (0.7 + (2.0 * num(R4_21443)))); }) * m3_21425)); });
(void)({ const Value t38226[] = {c2_19755->v, ({ Value t38228 = ({ Value t38227 = G.SHAPES2_1981; element(t38227, (truthy(get(element(RG_19769->v, get(q2_21423, NM(57), SITE(24457))), NM(508), SITE(24458))) ? (truthy(get(G.SHAPES2_1981, NM(1484), SITE(24456))) ? TX(1920) : TX(1901)) : TX(97))); }); element(t38228, double(i32(i_21442) & i32(3.0))); }), x_21445, Value(y_21446), Value(((0.7 + (2.0 * num(R4_21443))) * m3_21425)), Value((1.0 + (blur3_21430 / 40.0)))}; call(G.poly_1991, undefined, t38226, uint32_t(6)); });
}
} }
}
(void)({ Value t38234 = c2_19755->v; ({ const Value t38233 = ({ const Value t38229[] = {f2374(({ const Value t38230 = L3_19812->v; ({ const Value t38231[] = {element(LEAFS2_19840->v, (truthy(({ const Value t38232 = get(element(RG_19769->v, get(q2_21423, NM(57), SITE(24459))), NM(508), SITE(24460)); !truthy(t38232) ? t38232 : get(LEAFS2_19840->v, NM(1484), SITE(24461)); })) ? TX(1920) : TX(97)))}; invoke(t38230, NM(296), SITE(24462), t38231, uint32_t(1)); }); }), Value(0.92), snowy7_19844, white2_19806)}; call(G.css2_1875, undefined, t38229, uint32_t(1)); }); set(t38234, NM(27), t38233, SITE(24463)); t38233; }); });
(void)({ const Value t38235 = c2_19755->v; invoke(t38235, NM(181), SITE(24464), nullptr, uint32_t(0)); });
(void)({ const Value t38236 = c2_19755->v; invoke(t38236, NM(179), SITE(24465), nullptr, uint32_t(0)); });
(void)({ const Value t38237 = pts3_21436; ({ const Value t38238[] = {Value(function(w2253, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; invoke(t38237, NM(21), SITE(24466), t38238, uint32_t(1)); }); });
{ double i_21449 = nn_21429;
for (; (i_21449 >= 0.0); (i_21449 = (i_21449 - 1.0))) {
(void)({ const Value t38240 = c2_19755->v; ({ const Value t38241[] = {element(element(pts3_21436, i_21449), 0.0), add(element(element(pts3_21436, i_21449), 1.0), Value(2.0))}; invoke(t38240, NM(185), SITE(24467), t38241, uint32_t(2)); }); });
} }
(void)({ const Value t38242 = c2_19755->v; invoke(t38242, NM(184), SITE(24468), nullptr, uint32_t(0)); });
(void)({ Value t38245 = c2_19755->v; ({ const Value t38244 = ({ const Value t38243[] = {col_21433}; call(G.css2_1875, undefined, t38243, uint32_t(1)); }); set(t38245, NM(27), t38244, SITE(24469)); t38244; }); });
(void)({ const Value t38246[] = {Value(function(w2254, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.row_502, undefined, t38246, uint32_t(1)); });
Value sno_21437 = ({ const Value t38247[] = {get(L3_19812->v, NM(79), SITE(24470)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38248 = (0.2 + (0.16 * num(get(L3_19812->v, NM(350), SITE(24471))))); (t38248 + (0.64 * num(get(L3_19812->v, NM(292), SITE(24472))))); }))}; call(G.mixc2_1876, undefined, t38247, uint32_t(3)); });
(void)({ const Value t38249 = c2_19755->v; invoke(t38249, NM(35), SITE(24473), nullptr, uint32_t(0)); });
(void)({ const Value t38250 = c2_19755->v; invoke(t38250, NM(316), SITE(24474), nullptr, uint32_t(0)); });
(void)({ Value t38251 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); f1881(t38251, q2_21423, made(SHAPE(428), {pts3_21436, z_21424, Value(m3_21425), Value(a2_21426), Value(b_21427), top3_21435, col_21433, ground5_19848->v, sno_21437, Value(crisp_21431), Value(blur3_21430)})); });
if (truthy(({ const Value t38252 = get(q2_21423, NM(1311), SITE(24475)); !truthy(t38252) ? t38252 : Value((crisp_21431 > 0.15)); }))) {
{
Value na_21450 = ({ const Value t38253[] = {get(q2_21423, NM(125), SITE(24476)), get(q2_21423, NM(126), SITE(24477)), Value(0.28)}; call(G.mix3_256, undefined, t38253, uint32_t(3)); }); Value nb_21451 = ({ const Value t38254[] = {get(q2_21423, NM(125), SITE(24478)), get(q2_21423, NM(126), SITE(24479)), Value((0.28 + (0.3 * num(({ const Value t38255[] = {get(q2_21423, NM(140), SITE(24480)), Value(5.0)}; call(G.hash_259, undefined, t38255, uint32_t(2)); })))))}; call(G.mix3_256, undefined, t38254, uint32_t(3)); });
(void)({ const Value t38256 = c2_19755->v; invoke(t38256, NM(179), SITE(24481), nullptr, uint32_t(0)); });
(void)({ const Value t38257 = c2_19755->v; ({ const Value t38258[] = {f2357(na_21450, z_21424, carX_19786, s2_19778, f3_19776, dz_19768), Value(0.0)}; invoke(t38257, NM(186), SITE(24482), t38258, uint32_t(2)); }); });
{ double X_21454 = Jmax(num(na_21450), a2_21426);
for (; (X_21454 < Jmin(num(nb_21451), b_21427)); (void)(X_21454 = (X_21454 + 0.8))) {
for (Walk t38260(listed({Value((-1.0)), Value(1.0)})); t38260.next();) { Value d_21455 = t38260.now();
{
double y02_21456 = f2358(({ const Value t38261 = world_19757; ({ const Value t38262[] = {Value(X_21454)}; invoke(t38261, NM(42), SITE(24483), t38262, uint32_t(1)); }); }), z_21424, yh_19788, H0_19785, f3_19776, dz_19768);
(void)({ const Value t38263 = c2_19755->v; ({ const Value t38264[] = {f2357(Value(X_21454), z_21424, carX_19786, s2_19778, f3_19776, dz_19768), Value(y02_21456)}; invoke(t38263, NM(186), SITE(24484), t38264, uint32_t(2)); }); });
(void)({ const Value t38265 = c2_19755->v; ({ const Value t38266[] = {f2357(Value(({ double t38267 = X_21454; (t38267 + (num(d_21455) * 6.0)); })), z_21424, carX_19786, s2_19778, f3_19776, dz_19768), Value((y02_21456 - (9.0 * m3_21425)))}; invoke(t38265, NM(185), SITE(24485), t38266, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t38268 = c2_19755->v; invoke(t38268, NM(35), SITE(24486), nullptr, uint32_t(0)); });
Value xa_21452 = f2357(na_21450, z_21424, carX_19786, s2_19778, f3_19776, dz_19768); Value xb_21453 = f2357(nb_21451, z_21424, carX_19786, s2_19778, f3_19776, dz_19768);
(void)({ const Value t38269 = c2_19755->v; invoke(t38269, NM(179), SITE(24487), nullptr, uint32_t(0)); });
(void)({ const Value t38270 = c2_19755->v; ({ const Value t38271[] = {xa_21452, get(box10_19756, NM(8), SITE(24488)), Value((num(xb_21453) - num(xa_21452))), h4_19761}; invoke(t38270, NM(244), SITE(24489), t38271, uint32_t(4)); }); });
(void)({ const Value t38272 = c2_19755->v; invoke(t38272, NM(316), SITE(24490), nullptr, uint32_t(0)); });
(void)({ const Value t38273 = c2_19755->v; invoke(t38273, NM(179), SITE(24491), nullptr, uint32_t(0)); });
{ double X_21457 = std::floor((Jmax(num(na_21450), a2_21426) - 7.0));
for (; (X_21457 < (Jmin(num(nb_21451), b_21427) + 7.0)); (void)(X_21457 = (X_21457 + 0.9))) {
for (Walk t38275(listed({Value((-1.0)), Value(1.0)})); t38275.next();) { Value d_21458 = t38275.now();
{
double y02_21459 = (f2358(({ const Value t38276 = world_19757; ({ const Value t38277[] = {Value(X_21457)}; invoke(t38276, NM(42), SITE(24492), t38277, uint32_t(1)); }); }), z_21424, yh_19788, H0_19785, f3_19776, dz_19768) - (0.3 * m3_21425));
(void)({ const Value t38278 = c2_19755->v; ({ const Value t38279[] = {f2357(Value(X_21457), z_21424, carX_19786, s2_19778, f3_19776, dz_19768), Value(y02_21459)}; invoke(t38278, NM(186), SITE(24493), t38279, uint32_t(2)); }); });
(void)({ const Value t38280 = c2_19755->v; ({ const Value t38281[] = {f2357(Value(({ double t38282 = X_21457; (t38282 + (num(d_21458) * 7.0)); })), z_21424, carX_19786, s2_19778, f3_19776, dz_19768), Value((y02_21459 - (11.0 * m3_21425)))}; invoke(t38280, NM(185), SITE(24494), t38281, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38286 = c2_19755->v; ({ const Value t38285 = ({ const Value t38283[] = {({ const Value t38284[] = {line8_19851->v, G.WHITE9_1951, Value(0.3)}; call(G.mixc2_1876, undefined, t38284, uint32_t(3)); }), Value((0.26 * crisp_21431))}; call(G.css2_1875, undefined, t38283, uint32_t(2)); }); set(t38286, NM(178), t38285, SITE(24495)); t38285; }); });
(void)({ const double t38287 = 0.7; set(c2_19755->v, NM(182), Value(t38287), SITE(24496)); t38287; });
(void)({ const Value t38288 = c2_19755->v; invoke(t38288, NM(183), SITE(24497), nullptr, uint32_t(0)); });
(void)({ const Value t38289 = c2_19755->v; invoke(t38289, NM(40), SITE(24498), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38290 = c2_19755->v; invoke(t38290, NM(40), SITE(24499), nullptr, uint32_t(0)); });
if (less(white2_19806->v, Value(0.4), 1)) {
{
(void)({ const Value t38291 = c2_19755->v; invoke(t38291, NM(179), SITE(24500), nullptr, uint32_t(0)); });
(void)({ const Value t38292 = pts3_21436; ({ const Value t38293[] = {Value(function(w2255, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; invoke(t38292, NM(21), SITE(24501), t38293, uint32_t(1)); }); });
(void)({ const Value t38294 = TX(91); set(c2_19755->v, NM(176), t38294, SITE(24502)); t38294; });
(void)({ Value t38299 = c2_19755->v; ({ const Value t38298 = ({ const Value t38295[] = {({ const Value t38296[] = {get(L3_19812->v, NM(79), SITE(24503)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38297 = (0.2 + (0.16 * num(get(L3_19812->v, NM(350), SITE(24504))))); (t38297 + (0.64 * num(get(L3_19812->v, NM(292), SITE(24505))))); }))}; call(G.mixc2_1876, undefined, t38296, uint32_t(3)); })}; call(G.css2_1875, undefined, t38295, uint32_t(1)); }); set(t38299, NM(178), t38298, SITE(24506)); t38298; }); });
(void)({ Value t38301 = c2_19755->v; ({ const double t38300 = ((0.95 * m3_21425) * num(white2_19806->v)); set(t38301, NM(182), Value(t38300), SITE(24507)); t38300; }); });
(void)({ const Value t38302 = c2_19755->v; invoke(t38302, NM(183), SITE(24508), nullptr, uint32_t(0)); });
(void)({ const Value t38303 = TX(1443); set(c2_19755->v, NM(176), t38303, SITE(24509)); t38303; });
}
}
if ((crisp_21431 > 0.02)) {
{
Value dry7_21462 = ({ const Value t38304 = get(element(RG_19769->v, get(q2_21423, NM(57), SITE(24510))), NM(508), SITE(24511)); truthy(t38304) ? t38304 : get(element(RG_19769->v, get(q2_21423, NM(57), SITE(24512))), NM(1445), SITE(24513)); });
for (Walk t38305(listed({listed({Value(0.0), ({ const Value t38307[] = {ground5_19848->v, G.BLACK7_1954, Value(0.16)}; call(G.mixc2_1876, undefined, t38307, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t38308[] = {ground5_19848->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_19812->v, NM(292), SITE(24514)))))}; call(G.mixc2_1876, undefined, t38308, uint32_t(3)); }), Value(1.0)})})); t38305.next();) { const Value t38306 = listOf(t38305.now()); Value k2_21463 = element(t38306, 0.0); Value tint4_21464 = element(t38306, 1.0); Value al_21465 = element(t38306, 2.0);
{
(void)({ const Value t38309 = c2_19755->v; invoke(t38309, NM(179), SITE(24515), nullptr, uint32_t(0)); });
{ double i_21466 = std::floor((a2_21426 / 0.7));
for (; (i_21466 < (b_21427 / 0.7)); (i_21466 = (i_21466 + 1.0))) {
{
Value R4_21467 = ({ const Value t38311[] = {get(world_19757, NM(136), SITE(24516)), Value(1003.0), Value(i_21466)}; call(G.hash_259, undefined, t38311, uint32_t(3)); });
if ((less(R4_21467, Value((truthy(dry7_21462) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_21466) & i32(1.0))), k2_21463))) {
continue;
}
double X_21468 = (num(({ double t38313 = i_21466; add(Value(t38313), ({ const Value t38312[] = {get(world_19757, NM(136), SITE(24517)), Value(1004.0), Value(i_21466)}; call(G.hash_259, undefined, t38312, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_21468), add(get(q2_21423, NM(125), SITE(24518)), Value(1.0)), 0) || (X_21468 > (num(get(q2_21423, NM(126), SITE(24519))) - 1.0)))) {
continue;
}
Value x_21469 = f2357(Value(X_21468), z_21424, carX_19786, s2_19778, f3_19776, dz_19768); double y_21470 = (({ double t38316 = f2358(({ const Value t38314 = world_19757; ({ const Value t38315[] = {Value(X_21468)}; invoke(t38314, NM(42), SITE(24520), t38315, uint32_t(1)); }); }), z_21424, yh_19788, H0_19785, f3_19776, dz_19768); (t38316 - (f2252(Value(X_21468), q2_21423, world_19757) * m3_21425)); }) + 1.6); double H_3_21471 = ((0.16 + ({ double t38317 = (0.5 * num(R4_21467)); (t38317 * (truthy(dry7_21462) ? 0.8 : 1.0)); })) * m3_21425); double W9_21472 = (((0.16 + (0.3 * num(({ const Value t38318[] = {get(world_19757, NM(136), SITE(24521)), Value(1005.0), Value(i_21466)}; call(G.hash_259, undefined, t38318, uint32_t(3)); })))) * m3_21425) + (blur3_21430 * 0.3));
(void)({ const Value t38319 = c2_19755->v; ({ const Value t38320[] = {Value((num(x_21469) - W9_21472)), Value(y_21470)}; invoke(t38319, NM(186), SITE(24522), t38320, uint32_t(2)); }); });
(void)({ const Value t38321 = c2_19755->v; ({ const Value t38322[] = {Value((num(x_21469) - (W9_21472 * 0.55))), Value((y_21470 - (H_3_21471 * 0.55)))}; invoke(t38321, NM(185), SITE(24523), t38322, uint32_t(2)); }); });
(void)({ const Value t38323 = c2_19755->v; ({ const Value t38324[] = {Value((num(x_21469) - (W9_21472 * 0.3))), Value((y_21470 - (H_3_21471 * 0.3)))}; invoke(t38323, NM(185), SITE(24524), t38324, uint32_t(2)); }); });
(void)({ const Value t38325 = c2_19755->v; ({ const Value t38326[] = {add(x_21469, Value((W9_21472 * 0.08))), Value((y_21470 - H_3_21471))}; invoke(t38325, NM(185), SITE(24525), t38326, uint32_t(2)); }); });
(void)({ const Value t38327 = c2_19755->v; ({ const Value t38328[] = {add(x_21469, Value((W9_21472 * 0.3))), Value((y_21470 - (H_3_21471 * 0.42)))}; invoke(t38327, NM(185), SITE(24526), t38328, uint32_t(2)); }); });
(void)({ const Value t38329 = c2_19755->v; ({ const Value t38330[] = {add(x_21469, Value((W9_21472 * 0.7))), Value((y_21470 - (H_3_21471 * 0.62)))}; invoke(t38329, NM(185), SITE(24527), t38330, uint32_t(2)); }); });
(void)({ const Value t38331 = c2_19755->v; ({ const Value t38332[] = {add(x_21469, Value(W9_21472)), Value(y_21470)}; invoke(t38331, NM(185), SITE(24528), t38332, uint32_t(2)); }); });
}
} }
(void)({ Value t38335 = c2_19755->v; ({ const Value t38334 = ({ const Value t38333[] = {tint4_21464, al_21465}; call(G.css2_1875, undefined, t38333, uint32_t(2)); }); set(t38335, NM(27), t38334, SITE(24529)); t38334; }); });
(void)({ const Value t38336 = c2_19755->v; invoke(t38336, NM(181), SITE(24530), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t38337 = c2_19755->v; invoke(t38337, NM(179), SITE(24531), nullptr, uint32_t(0)); });
{ double i_21473 = std::floor((a2_21426 / 1.7));
for (; (i_21473 < (b_21427 / 1.7)); (i_21473 = (i_21473 + 1.0))) {
{
Value R4_21474 = ({ const Value t38339[] = {get(world_19757, NM(136), SITE(24532)), Value(1001.0), Value(i_21473)}; call(G.hash_259, undefined, t38339, uint32_t(3)); });
if (less(R4_21474, Value(0.4), 1)) {
continue;
}
double X_21475 = (({ double t38340 = i_21473; (t38340 + (num(R4_21474) / 0.4)); }) * 1.7); Value x_21476 = f2357(Value(X_21475), Value((num(z_21424) - 0.8)), carX_19786, s2_19778, f3_19776, dz_19768); double y_21477 = ({ Value t38343 = ({ const Value t38341 = world_19757; ({ const Value t38342[] = {Value(X_21475)}; invoke(t38341, NM(42), SITE(24533), t38342, uint32_t(1)); }); }); f2358(t38343, Value((num(z_21424) - 0.8)), yh_19788, H0_19785, f3_19776, dz_19768); }); double u_21478 = ((0.2 + (0.9 * num(R4_21474))) * m3_21425);
(void)({ const Value t38344 = c2_19755->v; ({ const Value t38345[] = {Value((num(x_21476) - u_21478)), Value(y_21477)}; invoke(t38344, NM(186), SITE(24534), t38345, uint32_t(2)); }); });
(void)({ const Value t38346 = c2_19755->v; ({ const Value t38347[] = {Value((num(x_21476) - (u_21478 * 0.6))), Value((y_21477 - (u_21478 * 0.8)))}; invoke(t38346, NM(185), SITE(24535), t38347, uint32_t(2)); }); });
(void)({ const Value t38348 = c2_19755->v; ({ const Value t38349[] = {add(x_21476, Value((u_21478 * 0.4))), Value((y_21477 - (u_21478 * 0.9)))}; invoke(t38348, NM(185), SITE(24536), t38349, uint32_t(2)); }); });
(void)({ const Value t38350 = c2_19755->v; ({ const Value t38351[] = {add(add(x_21476, Value(u_21478)), Value((blur3_21430 * 0.2))), Value(y_21477)}; invoke(t38350, NM(185), SITE(24537), t38351, uint32_t(2)); }); });
}
} }
(void)({ Value t38355 = c2_19755->v; ({ const Value t38354 = ({ const Value t38352[] = {({ const Value t38353[] = {col_21433, G.BLACK7_1954, Value(0.24)}; call(G.mixc2_1876, undefined, t38353, uint32_t(3)); })}; call(G.css2_1875, undefined, t38352, uint32_t(1)); }); set(t38355, NM(27), t38354, SITE(24538)); t38354; }); });
(void)({ const Value t38356 = c2_19755->v; invoke(t38356, NM(181), SITE(24539), nullptr, uint32_t(0)); });
(void)({ const Value t38357 = c2_19755->v; invoke(t38357, NM(35), SITE(24540), nullptr, uint32_t(0)); });
(void)({ const Value t38358 = c2_19755->v; ({ const Value t38359[] = {Value(((-0.05) * m3_21425)), Value(((-0.07) * m3_21425))}; invoke(t38358, NM(200), SITE(24541), t38359, uint32_t(2)); }); });
(void)({ const Value t38360 = c2_19755->v; invoke(t38360, NM(316), SITE(24542), nullptr, uint32_t(0)); });
(void)({ Value t38364 = c2_19755->v; ({ const Value t38363 = ({ const Value t38361[] = {({ const Value t38362[] = {col_21433, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_19812->v, NM(292), SITE(24543)))))}; call(G.mixc2_1876, undefined, t38362, uint32_t(3)); })}; call(G.css2_1875, undefined, t38361, uint32_t(1)); }); set(t38364, NM(27), t38363, SITE(24544)); t38363; }); });
(void)({ const Value t38365 = c2_19755->v; invoke(t38365, NM(181), SITE(24545), nullptr, uint32_t(0)); });
(void)({ const Value t38366 = c2_19755->v; invoke(t38366, NM(40), SITE(24546), nullptr, uint32_t(0)); });
return undefined;
}
// wallY 61419
Value f2295(Value X_21664, Value world_19757) { 
return ({ const Value t38907 = world_19757; ({ const Value t38908[] = {X_21664}; invoke(t38907, NM(42), SITE(24845), t38908, uint32_t(1)); }); });
}
// sign4 61575
Value f2304(Value i_21751, Value hot4_21752, Value world_19757, Box* f3_19776, Box* dz_19768, Box* PX_19791, Value box10_19756, Box* right_19790, Box* L3_19812, Box* c2_19755, Box* near13_19899, Box* board10_19997, Value st4_19758, Box* PY_19792, Box* line8_19851, Box* pale2_19850, Box* smear_19856, Box* RG_19769, Box* land2_19773, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* v_19765, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
bool US3_21753 = equal(get(get(world_19757, NM(79), SITE(24920)), NM(1346), SITE(24921)), TX(404));
Value z_21754 = f2403(get(i_21751, NM(78), SITE(24922)), world_19757, land2_19773); double K_21755 = (num(f3_19776->v) / num(add(z_21754, dz_19768->v))); Value txt_21758 = Value(function(w2307, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2));
if (equal(get(i_21751, NM(57), SITE(24923)), TX(41))) {
for (Walk t39061(({ const Value t39062[] = {get(world_19757, NM(79), SITE(24924))}; call(G.boardsOf_815, undefined, t39062, uint32_t(1)); })); t39061.next();) { Value d_21770 = t39061.now();
{
Box* X_21771 = box(Value((({ Value t39063 = get(i_21751, NM(78), SITE(24925)); (num(t39063) - num(get(G.STOP_811, NM(130), SITE(24926)))); }) - num(d_21770))));
if (truthy(({ const Value t39064 = near13_19899->v; ({ const Value t39065[] = {Value(function(w2308, "", 1, {Value(reinterpret_cast<uint64_t>(X_21771), 0)}, 2))}; invoke(t39064, NM(56), SITE(24927), t39065, uint32_t(1)); }); }))) {
(void)(X_21771->v = Value((num(X_21771->v) - 26.0)));
}
if (!f2305(X_21771->v, MISSING, PX_19791, z_21754, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768)) {
continue;
}
Value a2_21772 = f2306(X_21771->v, L3_19812, hot4_21752); bool last4_21773 = (equal(d_21770, Value(300.0)) && !truthy(({ const Value t39066[] = {get(world_19757, NM(79), SITE(24928))}; call(G.countsDown_814, undefined, t39066, uint32_t(1)); }))); double W9_21774 = (less(d_21770, Value(300.0), 1) ? 44.0 : (last4_21773 ? (US3_21753 ? 58.0 : 34.0) : 13.0)); const Value t39072 = listOf(({ Value t39070 = X_21771->v; Value t39071 = ({ const Value t39067[] = {({ const Value t39068[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_21772}; call(G.mixc2_1876, undefined, t39068, uint32_t(3)); })}; call(G.css2_1875, undefined, t39067, uint32_t(1)); }); f2302(t39070, z_21754, Value(1.5), Value(W9_21774), Value(((last4_21773 && US3_21753) ? 26.0 : 17.0)), t39071, ({ const Value t39069[] = {G.WHITE9_1951, Value((0.8 * num(a2_21772)))}; call(G.css2_1875, undefined, t39069, uint32_t(2)); }), undefined, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, smear_19856, line8_19851, c2_19755, carX_19786, s2_19778, yh_19788, H0_19785); })); Value x_21775 = element(t39072, 0.0); Value y_21776 = element(t39072, 1.0);
if (less(d_21770, Value(300.0), 1)) {
{
(void)f2311((num(x_21775) - 15.0), y_21776, a2_21772, c2_19755);
(void)({ Value t39074 = (equal(get(st4_19758, NM(903), SITE(24929)), TX(750)) ? add((equal(d_21770, Value(2000.0)) ? TX(1921) : TX(1922)), TX(1923)) : add(Value((num(d_21770) / 1000.0)), TX(1924))); Value t39075 = add(x_21775, Value(7.0)); Value t39076 = add(y_21776, Value(4.0)); f2307(t39074, t39075, t39076, ({ const Value t39073[] = {G.WHITE9_1951, a2_21772}; call(G.css2_1875, undefined, t39073, uint32_t(2)); }), Value(10.5), undefined, c2_19755); });
}
} else {
if (last4_21773) {
{
double h5_21778 = (US3_21753 ? (-5.0) : 0.0); Value q2_21779 = add(x_21775, Value((US3_21753 ? 10.0 : 7.0)));
(void)({ double t39077 = (US3_21753 ? (num(x_21775) - 9.0) : (num(x_21775) - 8.0)); f2311(t39077, add(y_21776, Value(h5_21778)), a2_21772, c2_19755); });
(void)({ Value t39080 = c2_19755->v; ({ const Value t39079 = ({ const Value t39078[] = {G.WHITE9_1951, a2_21772}; call(G.css2_1875, undefined, t39078, uint32_t(2)); }); set(t39080, NM(178), t39079, SITE(24930)); t39079; }); });
(void)({ const double t39081 = 1.8; set(c2_19755->v, NM(182), Value(t39081), SITE(24931)); t39081; });
(void)({ const Value t39082 = c2_19755->v; invoke(t39082, NM(179), SITE(24932), nullptr, uint32_t(0)); });
(void)({ const Value t39083 = c2_19755->v; ({ const Value t39084[] = {Value((num(q2_21779) - 4.0)), add(add(y_21776, Value(h5_21778)), Value(4.0))}; invoke(t39083, NM(186), SITE(24933), t39084, uint32_t(2)); }); });
(void)({ const Value t39085 = c2_19755->v; ({ const Value t39086[] = {add(q2_21779, Value(4.0)), Value((num(add(y_21776, Value(h5_21778))) - 4.0))}; invoke(t39085, NM(185), SITE(24934), t39086, uint32_t(2)); }); });
(void)({ const Value t39087 = c2_19755->v; ({ const Value t39088[] = {Value((num(q2_21779) - 1.5)), Value((num(add(y_21776, Value(h5_21778))) - 4.0))}; invoke(t39087, NM(186), SITE(24935), t39088, uint32_t(2)); }); });
(void)({ const Value t39089 = c2_19755->v; ({ const Value t39090[] = {add(q2_21779, Value(4.0)), Value((num(add(y_21776, Value(h5_21778))) - 4.0))}; invoke(t39089, NM(185), SITE(24936), t39090, uint32_t(2)); }); });
(void)({ const Value t39091 = c2_19755->v; ({ const Value t39092[] = {add(q2_21779, Value(4.0)), add(add(y_21776, Value(h5_21778)), Value(1.5))}; invoke(t39091, NM(185), SITE(24937), t39092, uint32_t(2)); }); });
(void)({ const Value t39093 = c2_19755->v; invoke(t39093, NM(183), SITE(24938), nullptr, uint32_t(0)); });
if (US3_21753) {
(void)({ Value t39095 = add(y_21776, Value(9.5)); f2307(TX(1925), x_21775, t39095, ({ const Value t39094[] = {G.WHITE9_1951, a2_21772}; call(G.css2_1875, undefined, t39094, uint32_t(2)); }), Value(9.5), undefined, c2_19755); });
}
}
} else {
{
(void)({ Value t39098 = c2_19755->v; ({ const Value t39097 = ({ const Value t39096[] = {G.WHITE9_1951, a2_21772}; call(G.css2_1875, undefined, t39096, uint32_t(2)); }); set(t39098, NM(178), t39097, SITE(24939)); t39097; }); });
(void)({ const double t39099 = 1.5; set(c2_19755->v, NM(182), Value(t39099), SITE(24940)); t39099; });
(void)({ const Value t39100 = c2_19755->v; invoke(t39100, NM(179), SITE(24941), nullptr, uint32_t(0)); });
{ double e_21780 = 0.0;
for (; ({ double t39102 = e_21780; (t39102 < (num(d_21770) / 100.0)); }); (e_21780 = (e_21780 + 1.0))) {
{
(void)({ const Value t39103 = c2_19755->v; ({ const Value t39104[] = {Value((num(x_21775) - 3.5)), Value(({ Value t39105 = add(y_21776, Value(5.0)); (num(t39105) - (e_21780 * 4.4)); }))}; invoke(t39103, NM(186), SITE(24942), t39104, uint32_t(2)); }); });
(void)({ const Value t39106 = c2_19755->v; ({ const Value t39107[] = {add(x_21775, Value(3.5)), Value(({ Value t39108 = add(y_21776, Value(2.0)); (num(t39108) - (e_21780 * 4.4)); }))}; invoke(t39106, NM(185), SITE(24943), t39107, uint32_t(2)); }); });
}
} }
(void)({ const Value t39109 = c2_19755->v; invoke(t39109, NM(183), SITE(24944), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t39110 = 1.0; set(c2_19755->v, NM(30), Value(t39110), SITE(24945)); t39110; });
}
}
}
if ((equal(get(i_21751, NM(57), SITE(24946)), TX(228)) && US3_21753)) {
{
if (!f2305(get(i_21751, NM(78), SITE(24947)), MISSING, PX_19791, z_21754, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768)) {
return undefined;
}
Value a2_21781 = f2306(get(i_21751, NM(78), SITE(24948)), L3_19812, hot4_21752); Value n3_21782 = (equal(get(st4_19758, NM(903), SITE(24951)), TX(750)) ? Value((Jround(((num(get(i_21751, NM(187), SITE(24949))) / 1.609) / 5.0)) * 5.0)) : get(i_21751, NM(187), SITE(24950))); const Value t39114 = listOf(({ Value t39113 = get(i_21751, NM(78), SITE(24952)); f2302(t39113, z_21754, Value(1.9), Value(19.0), Value(24.0), ({ const Value t39111[] = {({ const Value t39112[] = {get(L3_19812->v, NM(79), SITE(24953)), G.WHITE9_1951, Value((0.82 * num(a2_21781)))}; call(G.mixc2_1876, undefined, t39112, uint32_t(3)); })}; call(G.css2_1875, undefined, t39111, uint32_t(1)); }), TX(1926), undefined, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, smear_19856, line8_19851, c2_19755, carX_19786, s2_19778, yh_19788, H0_19785); })); Value x_21783 = element(t39114, 0.0); Value y_21784 = element(t39114, 1.0);
(void)f2307(TX(1927), x_21783, Value((num(y_21784) - 5.4)), TX(1926), Value(5.0), Value(700.0), c2_19755);
(void)f2307(TX(1928), x_21783, Value((num(y_21784) - 0.6)), TX(1926), Value(5.0), Value(700.0), c2_19755);
(void)({ Value t39115 = add(y_21784, Value(9.4)); f2307(n3_21782, x_21783, t39115, TX(1926), Value((less(n3_21782, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_19755); });
(void)({ const double t39116 = 1.0; set(c2_19755->v, NM(30), Value(t39116), SITE(24954)); t39116; });
return undefined;
}
}
if ((equal(get(i_21751, NM(57), SITE(24955)), TX(228)) && f2305(get(i_21751, NM(78), SITE(24956)), MISSING, PX_19791, z_21754, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768))) {
{
Value a2_21785 = f2306(get(i_21751, NM(78), SITE(24957)), L3_19812, hot4_21752); Value x_21786 = f2357(get(i_21751, NM(78), SITE(24958)), z_21754, carX_19786, s2_19778, f3_19776, dz_19768); double y_21787 = f2358(({ const Value t39117 = world_19757; ({ const Value t39118[] = {get(i_21751, NM(78), SITE(24959))}; invoke(t39117, NM(42), SITE(24960), t39118, uint32_t(1)); }); }), z_21754, yh_19788, H0_19785, f3_19776, dz_19768); double yy_21788 = (y_21787 - (2.5 * K_21755)); double R4_21789 = 8.6;
(void)({ Value t39122 = c2_19755->v; ({ const Value t39121 = ({ const Value t39119[] = {({ const Value t39120[] = {line8_19851->v, pale2_19850->v, Value(0.45)}; call(G.mixc2_1876, undefined, t39120, uint32_t(3)); }), Value(0.9)}; call(G.css2_1875, undefined, t39119, uint32_t(2)); }); set(t39122, NM(178), t39121, SITE(24961)); t39121; }); });
(void)({ const double t39123 = Jmax(1.4, (0.07 * K_21755)); set(c2_19755->v, NM(182), Value(t39123), SITE(24962)); t39123; });
(void)({ const Value t39124 = c2_19755->v; invoke(t39124, NM(179), SITE(24963), nullptr, uint32_t(0)); });
(void)({ const Value t39125 = c2_19755->v; ({ const Value t39126[] = {x_21786, Value(y_21787)}; invoke(t39125, NM(186), SITE(24964), t39126, uint32_t(2)); }); });
(void)({ const Value t39127 = c2_19755->v; ({ const Value t39128[] = {x_21786, Value((yy_21788 + R4_21789))}; invoke(t39127, NM(185), SITE(24965), t39128, uint32_t(2)); }); });
(void)({ const Value t39129 = c2_19755->v; invoke(t39129, NM(183), SITE(24966), nullptr, uint32_t(0)); });
(void)({ Value t39132 = c2_19755->v; ({ const double t39131 = (1.0 - (0.5 * num(({ const Value t39130[] = {Value(((num(smear_19856->v) * K_21755) / 30.0))}; call(G.clamp4_255, undefined, t39130, uint32_t(1)); })))); set(t39132, NM(30), Value(t39131), SITE(24967)); t39131; }); });
(void)({ const Value t39133 = c2_19755->v; invoke(t39133, NM(179), SITE(24968), nullptr, uint32_t(0)); });
(void)({ const Value t39134 = c2_19755->v; ({ const Value t39135[] = {x_21786, Value(yy_21788), Value(R4_21789), Value(0.0), Value(G.TAU34_1938)}; invoke(t39134, NM(195), SITE(24969), t39135, uint32_t(5)); }); });
(void)({ Value t39139 = c2_19755->v; ({ const Value t39138 = ({ const Value t39136[] = {({ const Value t39137[] = {get(L3_19812->v, NM(79), SITE(24970)), G.WHITE9_1951, Value((0.82 * num(a2_21785)))}; call(G.mixc2_1876, undefined, t39137, uint32_t(3)); })}; call(G.css2_1875, undefined, t39136, uint32_t(1)); }); set(t39139, NM(27), t39138, SITE(24971)); t39138; }); });
(void)({ const Value t39140 = c2_19755->v; invoke(t39140, NM(181), SITE(24972), nullptr, uint32_t(0)); });
if (truthy(get(i_21751, NM(187), SITE(24973)))) {
{
(void)({ Value t39144 = c2_19755->v; ({ const Value t39143 = ({ const Value t39141[] = {({ const Value t39142[] = {get(L3_19812->v, NM(79), SITE(24974)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_21785}; call(G.mixc2_1876, undefined, t39142, uint32_t(3)); })}; call(G.css2_1875, undefined, t39141, uint32_t(1)); }); set(t39144, NM(178), t39143, SITE(24975)); t39143; }); });
(void)({ const double t39145 = 2.2; set(c2_19755->v, NM(182), Value(t39145), SITE(24976)); t39145; });
(void)({ const Value t39146 = c2_19755->v; invoke(t39146, NM(179), SITE(24977), nullptr, uint32_t(0)); });
(void)({ const Value t39147 = c2_19755->v; ({ const Value t39148[] = {x_21786, Value(yy_21788), Value((R4_21789 - 1.2)), Value(0.0), Value(G.TAU34_1938)}; invoke(t39147, NM(195), SITE(24978), t39148, uint32_t(5)); }); });
(void)({ const Value t39149 = c2_19755->v; invoke(t39149, NM(183), SITE(24979), nullptr, uint32_t(0)); });
(void)({ Value t39152 = (equal(get(st4_19758, NM(903), SITE(24982)), TX(750)) ? Value((Jround(((num(get(i_21751, NM(187), SITE(24980))) / 1.609) / 5.0)) * 5.0)) : get(i_21751, NM(187), SITE(24981))); Value t39153 = ({ const Value t39150[] = {({ const Value t39151[] = {world_19757, get(i_21751, NM(78), SITE(24983))}; call(G.figureAt_987, undefined, t39151, uint32_t(2)); })}; call(G.css2_1875, undefined, t39150, uint32_t(1)); }); f2307(t39152, x_21786, Value((yy_21788 + 3.8)), t39153, Value((less(get(i_21751, NM(187), SITE(24984)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_19755); });
}
} else {
{
(void)({ const Value t39154 = TX(430); set(c2_19755->v, NM(178), t39154, SITE(24985)); t39154; });
(void)({ const double t39155 = 1.0; set(c2_19755->v, NM(182), Value(t39155), SITE(24986)); t39155; });
(void)({ const Value t39156 = c2_19755->v; invoke(t39156, NM(179), SITE(24987), nullptr, uint32_t(0)); });
for (Walk t39157(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t39157.next();) { Value q2_21790 = t39157.now();
{
(void)({ const Value t39158 = c2_19755->v; ({ const Value t39159[] = {add(Value((num(x_21786) - 5.0)), q2_21790), Value(((yy_21788 + 5.0) + (num(q2_21790) * 0.5)))}; invoke(t39158, NM(186), SITE(24988), t39159, uint32_t(2)); }); });
(void)({ const Value t39160 = c2_19755->v; ({ const Value t39161[] = {add(add(x_21786, Value(5.0)), q2_21790), Value(((yy_21788 - 5.0) + (num(q2_21790) * 0.5)))}; invoke(t39160, NM(185), SITE(24989), t39161, uint32_t(2)); }); });
}
}
(void)({ const Value t39162 = c2_19755->v; invoke(t39162, NM(183), SITE(24990), nullptr, uint32_t(0)); });
}
}
(void)({ const double t39163 = 1.0; set(c2_19755->v, NM(30), Value(t39163), SITE(24991)); t39163; });
}
}
if (equal(get(i_21751, NM(57), SITE(24992)), TX(410))) {
{
if (f2305(get(i_21751, NM(78), SITE(24993)), MISSING, PX_19791, z_21754, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768)) {
(void)({ Value t39166 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t39167 = f2357(get(i_21751, NM(78), SITE(24994)), z_21754, carX_19786, s2_19778, f3_19776, dz_19768); double t39168 = f2358(({ const Value t39164 = world_19757; ({ const Value t39165[] = {get(i_21751, NM(78), SITE(24995))}; invoke(t39164, NM(42), SITE(24996), t39165, uint32_t(1)); }); }), z_21754, yh_19788, H0_19785, f3_19776, dz_19768); Value t39169 = get(i_21751, NM(145), SITE(24997)); f1609(t39166, t39167, t39168, K_21755, t39169, f2306(get(i_21751, NM(78), SITE(24998)), L3_19812, hot4_21752), txt_21758); });
}
return undefined;
}
}

if (equal(get(i_21751, NM(57), SITE(24999)), TX(207))) {
(void)({ Value t39174 = get(i_21751, NM(78), SITE(25000)); Value t39175 = get(i_21751, NM(65), SITE(25001)); f2309(t39174, t39175, (equal(get(st4_19758, NM(903), SITE(25006)), TX(750)) ? add(({ const Value t39170 = Value(Jround((num(get(i_21751, NM(42), SITE(25002))) * 3.281))); ({ const Value t39171[] = {TX(1929)}; invoke(t39170, NM(1490), SITE(25003), t39171, uint32_t(1)); }); }), TX(1930)) : add(({ const Value t39172 = get(i_21751, NM(42), SITE(25004)); ({ const Value t39173[] = {TX(1929)}; invoke(t39172, NM(1490), SITE(25005), t39173, uint32_t(1)); }); }), TX(1850))), undefined, undefined, US3_21753, world_19757, c2_19755, board10_19997, z_21754, L3_19812, txt_21758, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768, hot4_21752, PY_19792, smear_19856, line8_19851, yh_19788, H0_19785); });
}
if (equal(get(i_21751, NM(57), SITE(25007)), TX(61))) {
(void)({ Value t39176 = get(i_21751, NM(78), SITE(25008)); f2309(t39176, get(i_21751, NM(65), SITE(25009)), null, Value(true), undefined, US3_21753, world_19757, c2_19755, board10_19997, z_21754, L3_19812, txt_21758, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768, hot4_21752, PY_19792, smear_19856, line8_19851, yh_19788, H0_19785); });
}
if (equal(get(i_21751, NM(57), SITE(25010)), TX(205))) {
(void)({ Value t39181 = get(i_21751, NM(78), SITE(25011)); Value t39182 = Value(toStr(get(i_21751, NM(145), SITE(25012)))); f2309(t39181, t39182, (equal(get(st4_19758, NM(903), SITE(25017)), TX(750)) ? add(({ const Value t39177 = Value(Jround((num(get(i_21751, NM(42), SITE(25013))) * 3.281))); ({ const Value t39178[] = {TX(1929)}; invoke(t39177, NM(1490), SITE(25014), t39178, uint32_t(1)); }); }), TX(1930)) : add(({ const Value t39179 = get(i_21751, NM(42), SITE(25015)); ({ const Value t39180[] = {TX(1929)}; invoke(t39179, NM(1490), SITE(25016), t39180, uint32_t(1)); }); }), TX(1850))), Value(false), Value(true), US3_21753, world_19757, c2_19755, board10_19997, z_21754, L3_19812, txt_21758, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768, hot4_21752, PY_19792, smear_19856, line8_19851, yh_19788, H0_19785); });
}
if (equal(get(i_21751, NM(57), SITE(25018)), TX(65))) {
(void)({ double t39183 = (num(get(i_21751, NM(78), SITE(25019))) - 45.0); f2309(Value(t39183), get(i_21751, NM(65), SITE(25020)), undefined, undefined, undefined, US3_21753, world_19757, c2_19755, board10_19997, z_21754, L3_19812, txt_21758, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768, hot4_21752, PY_19792, smear_19856, line8_19851, yh_19788, H0_19785); });
}
if (equal(get(i_21751, NM(57), SITE(25021)), TX(48))) {
(void)({ double t39188 = (num(get(i_21751, NM(78), SITE(25022))) - 130.0); Value t39189 = get(i_21751, NM(65), SITE(25023)); f2309(Value(t39188), t39189, (equal(get(st4_19758, NM(903), SITE(25030)), TX(750)) ? add(({ const Value t39184 = Value((num(get(i_21751, NM(59), SITE(25024))) / 1609.0)); ({ const Value t39185[] = {Value(1.0)}; invoke(t39184, NM(194), SITE(25025), t39185, uint32_t(1)); }); }), TX(1923)) : (less(get(i_21751, NM(59), SITE(25029)), Value(950.0), 1) ? add(({ const Value t39186 = Value((num(get(i_21751, NM(59), SITE(25026))) / 1000.0)); ({ const Value t39187[] = {Value(1.0)}; invoke(t39186, NM(194), SITE(25027), t39187, uint32_t(1)); }); }), TX(1924)) : add(Value((Jround((num(get(i_21751, NM(59), SITE(25028))) / 10.0)) * 10.0)), TX(1850)))), undefined, undefined, US3_21753, world_19757, c2_19755, board10_19997, z_21754, L3_19812, txt_21758, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768, hot4_21752, PY_19792, smear_19856, line8_19851, yh_19788, H0_19785); });
}
if (equal(get(i_21751, NM(57), SITE(25031)), TX(42))) {
for (Walk t39190(listed({Value(1000.0), Value(300.0)})); t39190.next();) { Value e_21805 = t39190.now();
{
double X_21806 = (({ Value t39191 = get(i_21751, NM(78), SITE(25032)); (num(t39191) - num(get(G.STOP_811, NM(130), SITE(25033)))); }) - num(e_21805));
if (!f2305(Value(X_21806), 90.0, PX_19791, z_21754, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768)) {
continue;
}
Value q2_21807 = f2306(Value(X_21806), L3_19812, hot4_21752); Value t_21808 = (equal(e_21805, Value(1000.0)) ? (equal(get(st4_19758, NM(903), SITE(25034)), TX(750)) ? TX(1931) : TX(1932)) : (equal(get(st4_19758, NM(903), SITE(25035)), TX(750)) ? TX(1933) : TX(1934))); const Value t39196 = listOf(({ Value t39195 = ({ const Value t39192[] = {({ const Value t39193[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_21807}; call(G.mixc2_1876, undefined, t39193, uint32_t(3)); })}; call(G.css2_1875, undefined, t39192, uint32_t(1)); }); f2302(Value(X_21806), z_21754, Value(1.6), Value((US3_21753 ? 66.0 : 56.0)), Value((US3_21753 ? 26.0 : 17.0)), t39195, ({ const Value t39194[] = {G.WHITE9_1951, Value((0.7 * num(q2_21807)))}; call(G.css2_1875, undefined, t39194, uint32_t(2)); }), undefined, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, smear_19856, line8_19851, c2_19755, carX_19786, s2_19778, yh_19788, H0_19785); })); Value x_21809 = element(t39196, 0.0); Value y_21810 = element(t39196, 1.0);
if (US3_21753) {
{
(void)({ double t39198 = (num(y_21810) - 1.0); f2307(TX(1935), x_21809, Value(t39198), ({ const Value t39197[] = {G.WHITE9_1951, q2_21807}; call(G.css2_1875, undefined, t39197, uint32_t(2)); }), Value(10.5), undefined, c2_19755); });
(void)({ Value t39200 = add(y_21810, Value(9.5)); f2307(t_21808, x_21809, t39200, ({ const Value t39199[] = {G.WHITE9_1951, q2_21807}; call(G.css2_1875, undefined, t39199, uint32_t(2)); }), Value(9.5), undefined, c2_19755); });
}
} else {
{
(void)({ double t39202 = (num(x_21809) - 20.0); Value t39203 = add(y_21810, Value(4.8)); f2307(TX(1538), Value(t39202), t39203, ({ const Value t39201[] = {G.WHITE9_1951, q2_21807}; call(G.css2_1875, undefined, t39201, uint32_t(2)); }), Value(13.0), Value(700.0), c2_19755); });
(void)f2310((num(x_21809) - 6.0), y_21810, q2_21807, c2_19755);
(void)({ Value t39205 = add(x_21809, Value(14.0)); Value t39206 = add(y_21810, Value(4.0)); f2307(t_21808, t39205, t39206, ({ const Value t39204[] = {G.WHITE9_1951, q2_21807}; call(G.css2_1875, undefined, t39204, uint32_t(2)); }), Value(10.0), undefined, c2_19755); });
}
}
(void)({ const double t39207 = 1.0; set(c2_19755->v, NM(30), Value(t39207), SITE(25036)); t39207; });
}
}
}
if ((((equal(get(i_21751, NM(57), SITE(25037)), TX(42)) || equal(get(i_21751, NM(57), SITE(25038)), TX(208))) && f2305(Value((num(get(i_21751, NM(78), SITE(25039))) - 20.0)), MISSING, PX_19791, z_21754, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768)) && !truthy(get(element(RG_19769->v, get(({ const Value t39208 = world_19757; ({ const Value t39209[] = {get(i_21751, NM(78), SITE(25040))}; invoke(t39208, NM(117), SITE(25041), t39209, uint32_t(1)); }); }), NM(119), SITE(25042))), NM(158), SITE(25043))))) {
{
bool wide4_21811 = (US3_21753 && equal(get(i_21751, NM(57), SITE(25044)), TX(42))); const Value t39216 = listOf(({ double t39213 = (num(get(i_21751, NM(78), SITE(25045))) - 20.0); double t39214 = (equal(get(i_21751, NM(57), SITE(25046)), TX(42)) ? 2.9 : 1.5); Value t39215 = ({ const Value t39210[] = {({ const Value t39211[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2306(get(i_21751, NM(78), SITE(25047)), L3_19812, hot4_21752)}; call(G.mixc2_1876, undefined, t39211, uint32_t(3)); })}; call(G.css2_1875, undefined, t39210, uint32_t(1)); }); f2302(Value(t39213), z_21754, Value(t39214), Value((wide4_21811 ? 54.0 : 15.0)), Value(15.0), t39215, ({ const Value t39212[] = {G.WHITE9_1951, Value(0.7)}; call(G.css2_1875, undefined, t39212, uint32_t(2)); }), undefined, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, smear_19856, line8_19851, c2_19755, carX_19786, s2_19778, yh_19788, H0_19785); })); Value x_21812 = element(t39216, 0.0); Value y_21813 = element(t39216, 1.0);
if (equal(get(i_21751, NM(57), SITE(25048)), TX(42))) {
(void)({ Value t39218 = add(y_21813, Value((wide4_21811 ? 3.8 : 4.6))); f2307((wide4_21811 ? TX(1935) : TX(1538)), x_21812, t39218, ({ const Value t39217[] = {G.WHITE9_1951, Value(0.95)}; call(G.css2_1875, undefined, t39217, uint32_t(2)); }), Value((wide4_21811 ? 10.5 : 13.0)), undefined, c2_19755); });
} else {
{
(void)({ Value t39221 = c2_19755->v; ({ const Value t39220 = ({ const Value t39219[] = {G.WHITE9_1951, Value(0.95)}; call(G.css2_1875, undefined, t39219, uint32_t(2)); }); set(t39221, NM(178), t39220, SITE(25049)); t39220; }); });
(void)({ const double t39222 = 1.1; set(c2_19755->v, NM(182), Value(t39222), SITE(25050)); t39222; });
(void)({ const Value t39223 = c2_19755->v; invoke(t39223, NM(179), SITE(25051), nullptr, uint32_t(0)); });
(void)({ const Value t39224 = c2_19755->v; ({ const Value t39225[] = {Value((num(x_21812) - 5.0)), add(y_21813, Value(3.5))}; invoke(t39224, NM(186), SITE(25052), t39225, uint32_t(2)); }); });
(void)({ const Value t39226 = c2_19755->v; ({ const Value t39227[] = {Value((num(x_21812) - 1.5)), Value((num(y_21813) - 2.5))}; invoke(t39226, NM(185), SITE(25053), t39227, uint32_t(2)); }); });
(void)({ const Value t39228 = c2_19755->v; ({ const Value t39229[] = {add(x_21812, Value(1.0)), add(y_21813, Value(1.0))}; invoke(t39228, NM(185), SITE(25054), t39229, uint32_t(2)); }); });
(void)({ const Value t39230 = c2_19755->v; ({ const Value t39231[] = {add(x_21812, Value(2.8)), Value((num(y_21813) - 1.0))}; invoke(t39230, NM(185), SITE(25055), t39231, uint32_t(2)); }); });
(void)({ const Value t39232 = c2_19755->v; ({ const Value t39233[] = {add(x_21812, Value(5.4)), add(y_21813, Value(3.5))}; invoke(t39232, NM(185), SITE(25056), t39233, uint32_t(2)); }); });
(void)({ const Value t39234 = c2_19755->v; invoke(t39234, NM(183), SITE(25057), nullptr, uint32_t(0)); });
}
}
(void)({ const double t39235 = 1.0; set(c2_19755->v, NM(30), Value(t39235), SITE(25058)); t39235; });
}
}
return undefined;
}
Value w2304(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19756 = c.fn->held_()[4]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_19997 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19758 = c.fn->held_()[10]; Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2304(c[0], c[1], world_19757, f3_19776, dz_19768, PX_19791, box10_19756, right_19790, L3_19812, c2_19755, near13_19899, board10_19997, st4_19758, PY_19792, line8_19851, pale2_19850, smear_19856, RG_19769, land2_19773, carX_19786, s2_19778, yh_19788, H0_19785, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862)); }
// more7 61830
Value f2324(Value art2_21903, Box* c2_19755, Value o_21880, Box* PX_19791, Value z_21881, Box* PY_19792, Value H6_21882, double m3_21884, Box* L3_19812, Box* time_19770, Value ink2_21889, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785, double kin5_21885, Box* tone3_19855, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { 
return ({ Value t39577 = c2_19755->v; Value t39578 = f2357(get(o_21880, NM(78), SITE(25303)), z_21881, carX_19786, s2_19778, f3_19776, dz_19768); double t39579 = f2358(({ const Value t39573[] = {get(o_21880, NM(78), SITE(25304))}; call(H6_21882, undefined, t39573, uint32_t(1)); }), z_21881, yh_19788, H0_19785, f3_19776, dz_19768); double t39580 = std::atan((({ Value t39576 = ({ const Value t39574[] = {add(get(o_21880, NM(78), SITE(25305)), Value(1.0))}; call(H6_21882, undefined, t39574, uint32_t(1)); }); (num(t39576) - num(({ const Value t39575[] = {Value((num(get(o_21880, NM(78), SITE(25306))) - 1.0))}; call(H6_21882, undefined, t39575, uint32_t(1)); }))); }) / 2.0)); Value t39581 = get(L3_19812->v, NM(223), SITE(25307)); f549(t39577, o_21880, t39578, t39579, m3_21884, t39580, t39581, time_19770->v, art2_21903, ink2_21889, Value(function(w2325, "", 1, {Value(kin5_21885), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), z_21881, Value(reinterpret_cast<uint64_t>(L3_19812), 0), o_21880, Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2))); });
}
// low9 62237
Value f2350(Value X_22138, Value A4_22123, Value B14_22124, Value world_19757) { Globals& G = *now_; 
return ({ const Value t40183[] = {Value(({ double t40186 = ({ double t40184 = (num(X_22138) - num(A4_22123)); Jmin(t40184, (num(B14_22124) - num(X_22138))); }); (t40186 + (1.6 * num(({ const Value t40185[] = {get(world_19757, NM(136), SITE(25628)), Value(745.0), Value((num(X_22138) * 0.9))}; call(G.noise_260, undefined, t40185, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_258, undefined, t40183, uint32_t(3)); });
}
// function 62265
Value w2354(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19757 = c.fn->held_()[1]; const Value q2_21972 = c.fn->held_()[2]; const Value A4_22123 = c.fn->held_()[3]; const Value B14_22124 = c.fn->held_()[4]; Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_21990 = num(c.fn->held_()[6]); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_21991 = num(c.fn->held_()[8]); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_22152 = c[0]; Value i_22153 = c[1]; 
return ({ const Value t40203 = c2_19755->v; const Value t40204 = element(t40203, (truthy(i_22153) ? TX(116) : TX(117))); ({ Arr* t40205 = array(1); spread(t40205, f2352(X_22152, Value(f2351(X_22152, world_19757, q2_21972, A4_22123, B14_22124)), PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785)); const Value t40205r = call(t40204, t40203, t40205->a, uint32_t(t40205->n)); keep(t40205); t40205r; }); });
}
// go4 58109
Value f2392(Value K_22255, Value paint4_22252, Value mk_22253) { 
return ({ const Value t40300[] = {K_22255, ({ Value t40302; t40302 = ({ const Value t40303 = mk_22253; if (t40303.none()) goto L40301; ({ const Value t40304[] = {K_22255}; call(t40303, undefined, t40304, uint32_t(1)); }); }); L40301: t40302; })}; call(paint4_22252, undefined, t40300, uint32_t(2)); });
}
// slipNear 58556
Value f2408(double X_22352, Box* stop2_19903) { Globals& G = *now_; 
return (truthy(({ const Value t40479 = stop2_19903->v; !truthy(t40479) ? t40479 : Value(({ double t40478 = std::fabs((X_22352 - num(get(stop2_19903->v, NM(78), SITE(25791))))); less(Value(t40478), add(get(G.STOP_811, NM(130), SITE(25792)), Value(36.0)), 0); })); })) ? ({ const Value t40477[] = {Value((X_22352 - num(get(stop2_19903->v, NM(78), SITE(25790)))))}; call(G.verge_1229, undefined, t40477, uint32_t(1)); }) : Value(99.0));
}
// top3 60960
Value f2444(Value i_22521, Box* X02_19890, double dX_19889, Value A3_19895, Box* seaNow_19880, Value world_19757, Box* PX_19791, Box* PY_19792, Value P15_19893, Value V4_19894, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double X_22522 = num(add(X02_19890->v, Value((num(i_22521) * dX_19889)))); Value z_22523 = ({ Value t40602 = element(A3_19895, i_22521); add(t40602, Value((truthy(seaNow_19880->v) ? (4.2 + (1.2 * num(({ const Value t40601[] = {get(world_19757, NM(136), SITE(25873)), Value(645.0), Value((X_22522 / 9.0))}; call(G.noise_260, undefined, t40601, uint32_t(3)); })))) : 5.0))); });
return listed({f2357(Value(X_22522), z_22523, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(Value(({ Value t40604 = element(P15_19893, i_22521); (num(t40604) - ({ Value t40603 = element(V4_19894, i_22521); (num(t40603) * (less(element(V4_19894, i_22521), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_22523, yh_19788, H0_19785, f3_19776, dz_19768))});
}
// G17 62585
double f2500(double i_22823, double D10_22713, Value H6_22718, double i0_22715, double R4_22714) { 
return (({ Value t41087 = f2478((i_22823 + 1.0), H6_22718, i0_22715, R4_22714); (num(t41087) - num(f2478((i_22823 - 1.0), H6_22718, i0_22715, R4_22714))); }) / (2.0 * D10_22713));
}
// function 67033
Value w2585(const Call& c) { Globals& G = *now_; (void)c;   const double X_23365 = num(c.fn->held_()[0]);  Value q3_23371 = c[0]; 
return Value((((equal(get(q3_23371, NM(57), SITE(27020)), TX(204)) && less(get(q3_23371, NM(138), SITE(27021)), Value(90.0), 0)) && ((X_23365 + 14.0) > ({ Value t42204 = get(q3_23371, NM(78), SITE(27022)); (num(t42204) - num(element(({ const Value t42203 = ({ Value t42202 = G.WIDE5_2190; element(t42202, get(q3_23371, NM(115), SITE(27023))); }); truthy(t42203) ? t42203 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_23365), ({ Value t42207 = get(q3_23371, NM(78), SITE(27024)); add(t42207, element(({ const Value t42206 = ({ Value t42205 = G.WIDE5_2190; element(t42205, get(q3_23371, NM(115), SITE(27025))); }); truthy(t42206) ? t42206 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// crust 67462
Value f2608(Value K_23517) { Globals& G = *now_; 
const Value t42624 = K_23517; needObject(t42624); Value c2_23518 = get(t42624, NM(159), SITE(27239)); Value css12_23519 = get(t42624, NM(262), SITE(27240)); Value L3_23520 = get(t42624, NM(191), SITE(27241)); Value mixc17_23521 = get(t42624, NM(263), SITE(27242)); Value sd_23522 = get(get(K_23517, NM(149), SITE(27243)), NM(136), SITE(27244)); Value zs_23523 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_23524 = ({ const Value t42625[] = {K_23517, TX(1988)}; call(G.share2_2210, undefined, t42625, uint32_t(2)); }); Value land2_23525 = get(K_23517, NM(79), SITE(27245)); Value edge5_23526 = ({ const Value t42626[] = {({ const Value t42627 = L3_23520; ({ const Value t42628[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t42627, NM(296), SITE(27246), t42628, uint32_t(1)); }); }), get(L3_23520, NM(79), SITE(27247)), Value(0.3)}; call(mixc17_23521, undefined, t42626, uint32_t(3)); }); Value l_23527 = Value(array());

{ double e_23533 = 0.0;
for (; (e_23533 < 13.0); (e_23533 = (e_23533 + 1.0))) {
{
Value z_23534 = element(zs_23523, e_23533); double G17_23535 = (5.6 + (num(z_23534) * 0.034)); double m3_23536 = ({ Value t42630 = get(K_23517, NM(201), SITE(27248)); (num(t42630) / num(add(z_23534, get(K_23517, NM(313), SITE(27249))))); }); Value xl_23537 = ({ const Value t42631 = K_23517; ({ const Value t42632[] = {get(K_23517, NM(78), SITE(27250)), z_23534}; invoke(t42631, NM(322), SITE(27251), t42632, uint32_t(2)); }); }); double j0_23538 = (std::floor((({ Value t42633 = get(K_23517, NM(78), SITE(27252)); (num(t42633) - (((num(xl_23537) - num(get(get(K_23517, NM(112), SITE(27253)), NM(7), SITE(27254)))) + 20.0) / m3_23536)); }) / G17_23535)) - 1.0); double j1_23539 = (std::ceil((num(({ Value t42634 = get(K_23517, NM(78), SITE(27255)); add(t42634, Value(((num(add(get(K_23517, NM(326), SITE(27256)), Value(20.0))) - num(xl_23537)) / m3_23536))); })) / G17_23535)) + 1.0);
(void)({ const Value t42635 = c2_23518; invoke(t42635, NM(179), SITE(27257), nullptr, uint32_t(0)); });
double any2_23541 = 0.0;
{ double j_23544 = j0_23538;
for (; (j_23544 <= j1_23539); (j_23544 = (j_23544 + 1.0))) {
{
const Value t42638 = listOf(({ double t42637 = e_23533; f2609(t42637, j_23544, z_23534, sd_23522, zs_23523); })); Value X_23545 = element(t42638, 0.0); Value z1_23546 = element(t42638, 1.0);
if ((less(({ const Value t42639[] = {X_23545}; call(on13_23524, undefined, t42639, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_23545) - num(get(K_23517, NM(78), SITE(27258))))) > 1500.0))) {
continue;
}
const Value t42641 = listOf(({ double t42640 = e_23533; f2609(t42640, (j_23544 + 1.0), z_23534, sd_23522, zs_23523); })); Value Xb_23547 = element(t42641, 0.0); Value zb_23548 = element(t42641, 1.0); double G22_23549 = (5.6 + (num(element(zs_23523, (e_23533 + 1.0))) * 0.034)); double k_23550 = Jround(({ double t42642 = (num(X_23545) / G22_23549); (t42642 - (0.5 * double(i32((e_23533 + 1.0)) & i32(1.0)))); })); const Value t42644 = listOf(({ double t42643 = (e_23533 + 1.0); f2609(t42643, k_23550, element(zs_23523, (e_23533 + 1.0)), sd_23522, zs_23523); })); Value Xc_23551 = element(t42644, 0.0); Value zc_23552 = element(t42644, 1.0); Value x_23553 = ({ const Value t42645 = K_23517; ({ const Value t42646[] = {X_23545, z1_23546}; invoke(t42645, NM(322), SITE(27259), t42646, uint32_t(2)); }); }); Value yy_23554 = f2610(X_23545, z1_23546, K_23517, land2_23525);
(void)({ const Value t42647 = c2_23518; ({ const Value t42648[] = {({ const Value t42649 = K_23517; ({ const Value t42650[] = {Xb_23547, zb_23548}; invoke(t42649, NM(322), SITE(27260), t42650, uint32_t(2)); }); }), f2610(Xb_23547, zb_23548, K_23517, land2_23525)}; invoke(t42647, NM(186), SITE(27261), t42648, uint32_t(2)); }); });
(void)({ const Value t42651 = c2_23518; ({ const Value t42652[] = {x_23553, yy_23554}; invoke(t42651, NM(185), SITE(27262), t42652, uint32_t(2)); }); });
if ((e_23533 < 12.0)) {
(void)({ const Value t42653 = c2_23518; ({ const Value t42654[] = {({ const Value t42655 = K_23517; ({ const Value t42656[] = {Xc_23551, zc_23552}; invoke(t42655, NM(322), SITE(27263), t42656, uint32_t(2)); }); }), f2610(Xc_23551, zc_23552, K_23517, land2_23525)}; invoke(t42653, NM(185), SITE(27264), t42654, uint32_t(2)); }); });
}
(void)(any2_23541 = 1.0);
}
} }
if (!truthy(any2_23541)) {
continue;
}
(void)({ const Value t42659 = ({ const Value t42657[] = {edge5_23526, Value(({ double t42658 = (0.5 * (1.0 - (e_23533 / 17.0))); (t42658 * (1.0 - (num(get(K_23517, NM(397), SITE(27265))) * 0.5))); }))}; call(css12_23519, undefined, t42657, uint32_t(2)); }); set(c2_23518, NM(178), t42659, SITE(27266)); t42659; });
(void)({ const double t42660 = Jmax(0.7, (0.12 * m3_23536)); set(c2_23518, NM(182), Value(t42660), SITE(27267)); t42660; });
(void)({ const Value t42661 = c2_23518; invoke(t42661, NM(183), SITE(27268), nullptr, uint32_t(0)); });
}
} }
(void)({ l_23527; undefined; });
return undefined;
}
// function 67936
Value w2659(const Call& c) { (void)c;     Value q2_23896 = c[0]; 
return Value(equal(get(q2_23896, NM(57), SITE(27658)), TX(61)));
}
// function 68077
Value w2675(const Call& c) { (void)c;   const double w_23952 = num(c.fn->held_()[0]); const double g_23960 = num(c.fn->held_()[1]);  Value b_23972 = c[0]; 
return listed({listed({Value(((w_23952 - g_23960) + 0.7)), b_23972}), listed({Value((w_23952 - 0.7)), b_23972})});
}
// digger 72619
Value f2711(Value K_24245, Value P15_24246, double a2_24247, double b_24248, Value C6_24249) { Globals& G = *now_; 
double u_24250 = (0.5 + (0.5 * std::sin((num(get(K_24245, NM(153), SITE(28137))) * 1.2)))); double h4_24251 = 11.0; Value q2_24252 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t44170 = P15_24246; ({ const Value t44171[] = {listed({listed({Value((a2_24247 - 1.6)), Value(b_24248)}), listed({Value((a2_24247 - 1.4)), Value((b_24248 + 4.4))}), listed({Value((a2_24247 - 2.0)), Value((b_24248 + 7.4))}), listed({Value((a2_24247 + 2.0)), Value((b_24248 + 7.4))}), listed({Value((a2_24247 + 1.4)), Value((b_24248 + 4.4))}), listed({Value((a2_24247 + 1.6)), Value(b_24248)})}), q2_24252}; invoke(t44170, NM(274), SITE(28138), t44171, uint32_t(2)); }); });
(void)({ const Value t44172 = P15_24246; ({ const Value t44173[] = {Value(a2_24247), Value((b_24248 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t44172, NM(261), SITE(28139), t44173, uint32_t(4)); }); });
(void)({ const Value t44174 = P15_24246; ({ const Value t44175[] = {listed({listed({Value((a2_24247 - 2.4)), Value((b_24248 + 9.2))}), listed({Value((a2_24247 - 1.2)), Value((b_24248 + 9.6))}), listed({Value((a2_24247 - 1.0)), Value((b_24248 + 10.9))}), listed({Value((a2_24247 + 1.0)), Value((b_24248 + 10.9))}), listed({Value((a2_24247 + 1.2)), Value((b_24248 + 9.6))}), listed({Value((a2_24247 + 2.4)), Value((b_24248 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t44174, NM(274), SITE(28140), t44175, uint32_t(2)); }); });
double hx7_24253 = (a2_24247 + 4.4); double hy2_24254 = ((b_24248 + 5.0) + (3.0 * u_24250));
(void)({ const Value t44176[] = {K_24245, P15_24246, listed({listed({listed({Value((a2_24247 + 1.8)), Value((b_24248 + 7.0))}), listed({Value((a2_24247 + 3.4)), Value(((b_24248 + 6.0) + (1.4 * u_24250)))}), listed({Value(hx7_24253), Value(hy2_24254)})}), listed({listed({Value((a2_24247 - 1.8)), Value((b_24248 + 7.0))}), listed({Value((a2_24247 - 3.0)), Value((b_24248 + 5.0))}), listed({Value((a2_24247 - 1.4)), Value((b_24248 + 4.6))})})}), get(G.NEON2_2141, NM(937), SITE(28141)), Value(2.4)}; call(G.tube3_2146, undefined, t44176, uint32_t(5)); });
(void)({ const Value t44177 = P15_24246; ({ const Value t44178[] = {listed({listed({Value((hx7_24253 - 1.0)), Value(hy2_24254)}), listed({Value((hx7_24253 - 0.7)), Value((hy2_24254 - 0.5))}), listed({Value((hx7_24253 + 1.1)), Value((hy2_24254 - 0.5))}), listed({Value((hx7_24253 + 1.4)), Value(hy2_24254)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t44177, NM(274), SITE(28142), t44178, uint32_t(2)); }); });
{ double e_24255 = 0.0;
for (; (e_24255 < 4.0); (e_24255 = (e_24255 + 1.0))) {
(void)({ const Value t44180 = P15_24246; ({ const Value t44181[] = {Value(((hx7_24253 - 0.6) + (e_24255 * 0.5))), Value((hy2_24254 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t44182 = (num(get(K_24245, NM(153), SITE(28143))) * 3.0); (t44182 + e_24255); })))))}; invoke(t44180, NM(286), SITE(28144), t44181, uint32_t(5)); }); });
} }
(void)({ const Value t44183[] = {K_24245, P15_24246, listed({listed({listed({Value((a2_24247 - 1.6)), Value(b_24248)}), listed({Value((a2_24247 - 1.4)), Value((b_24248 + 4.4))}), listed({Value((a2_24247 - 2.0)), Value((b_24248 + 7.4))}), listed({Value((a2_24247 + 2.0)), Value((b_24248 + 7.4))}), listed({Value((a2_24247 + 1.4)), Value((b_24248 + 4.4))}), listed({Value((a2_24247 + 1.6)), Value(b_24248)})}), ({ const Value t44184[] = {Value(12.0), Value(function(w2712, "", 1, {Value(a2_24247), Value(b_24248)}, 2))}; call(G.ring_2347, undefined, t44184, uint32_t(2)); })}), C6_24249, Value(1.5)}; call(G.tube3_2146, undefined, t44183, uint32_t(5)); });
(void)({ h4_24251; undefined; });
return undefined;
}
// shop 75050
double f2768(Value K_24608, Value P15_24609, Value r_24610, Value mat5_24611, Value id_24612, Value X_24613) { Globals& G = *now_; 
Value k_24614 = ({ const Value t44957[] = {Value(1.0)}; call(r_24610, undefined, t44957, uint32_t(1)); }); Value lit7_24615 = get(get(K_24608, NM(191), SITE(28656)), NM(223), SITE(28657)); Value col_24616 = ({ Value t44959 = G.STRONG_2406; element(t44959, double(i32((num(({ const Value t44958[] = {Value(2.0)}; call(r_24610, undefined, t44958, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_24617 = ({ Value t44961 = G.STRONG_2406; element(t44961, double(i32((num(({ const Value t44960[] = {Value(3.0)}; call(r_24610, undefined, t44960, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word4_24618 = ({ const Value t44962[] = {({ const Value t44964 = ({ const Value t44963[] = {get(K_24608, NM(149), SITE(28658)), X_24613, TX(2066)}; call(G.wordAt_342, undefined, t44963, uint32_t(3)); }); truthy(t44964) ? t44964 : listed({TX(2067)}); }), id_24612}; call(G.pickOf_344, undefined, t44962, uint32_t(2)); }); bool all6_24619 = less(get(P15_24609, NM(264), SITE(28659)), Value(4.0), 1); double W9_24621 = (less(k_24614, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t44965[] = {Value(5.0)}; call(r_24610, undefined, t44965, uint32_t(1)); })))));
if (less(k_24614, Value(0.2), 0)) {
{
(void)({ const Value t44966 = P15_24609; ({ const Value t44967[] = {Value(0.0), Value(0.15), Value(W9_24621), Value(2.5), ({ const Value t44968[] = {col_24616}; call(mat5_24611, undefined, t44968, uint32_t(1)); })}; invoke(t44966, NM(112), SITE(28660), t44967, uint32_t(5)); }); });
if (all6_24619) {
(void)({ const Value t44969 = P15_24609; ({ const Value t44970[] = {({ const Value t44971 = global(NM(174), SITE(28661)); ({ const Value t44972[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w2773, "", 2, {}, 2))}; invoke(t44971, NM(130), SITE(28662), t44972, uint32_t(2)); }); }), ({ const Value t44973 = K_24608; ({ const Value t44974[] = {G.BLACK9_2405, Value(0.14)}; invoke(t44973, NM(262), SITE(28663), t44974, uint32_t(2)); }); }), Value(0.7)}; invoke(t44969, NM(275), SITE(28664), t44970, uint32_t(3)); }); });
}
(void)f2771(0.6, 2.6, 1.05, 1.1, P15_24609, K_24608, r_24610, lit7_24615, all6_24619);
(void)({ const Value t44975 = P15_24609; ({ const Value t44976[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t44977[] = {col2_24617}; call(mat5_24611, undefined, t44977, uint32_t(1)); })}; invoke(t44975, NM(274), SITE(28665), t44976, uint32_t(2)); }); });
(void)f2772(4.2, P15_24609, mat5_24611, col_24616);
(void)({ const Value t44978 = P15_24609; ({ const Value t44979[] = {Value(0.0), Value(2.65), Value(W9_24621), Value(0.75), ({ const Value t44980[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_24611, undefined, t44980, uint32_t(1)); })}; invoke(t44978, NM(112), SITE(28666), t44979, uint32_t(5)); }); });
(void)({ const Value t44981 = P15_24609; ({ const Value t44982[] = {word4_24618, Value((W9_24621 / 2.0)), Value(2.82), ({ const Value t44983[] = {word4_24618, Value((W9_24621 * 0.9)), Value(0.56)}; call(G.fitOf_351, undefined, t44983, uint32_t(3)); }), ({ const Value t44984 = K_24608; ({ const Value t44985[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t44984, NM(262), SITE(28667), t44985, uint32_t(2)); }); })}; invoke(t44981, NM(39), SITE(28668), t44982, uint32_t(5)); }); });
}
} else {
if (less(k_24614, Value(0.62), 0)) {
{
double H6_24636 = 3.1; double top3_24637 = (4.5 + (0.5 * num(({ const Value t44986[] = {Value(6.0)}; call(r_24610, undefined, t44986, uint32_t(1)); })))); Value step4_24638 = ({ const Value t44987[] = {Value(7.0)}; call(r_24610, undefined, t44987, uint32_t(1)); });
(void)({ const Value t44988 = P15_24609; ({ const Value t44989[] = {Value(0.0), Value(0.0), Value(W9_24621), Value(H6_24636), ({ const Value t44990[] = {col_24616}; call(mat5_24611, undefined, t44990, uint32_t(1)); })}; invoke(t44988, NM(112), SITE(28669), t44989, uint32_t(5)); }); });
(void)({ const Value t44991 = P15_24609; ({ const Value t44992[] = {(less(step4_24638, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_24636)}), listed({Value(0.0), Value((top3_24637 - 0.5))}), listed({Value((W9_24621 * 0.25)), Value((top3_24637 - 0.5))}), listed({Value((W9_24621 * 0.25)), Value(top3_24637)}), listed({Value((W9_24621 * 0.75)), Value(top3_24637)}), listed({Value((W9_24621 * 0.75)), Value((top3_24637 - 0.5))}), listed({Value(W9_24621), Value((top3_24637 - 0.5))}), listed({Value(W9_24621), Value(H6_24636)})}) : (less(step4_24638, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_24636)}), listed({Value(0.0), Value((top3_24637 - 0.3))}), listed({Value(W9_24621), Value((top3_24637 - 0.3))}), listed({Value(W9_24621), Value(H6_24636)})}) : listed({listed({Value(0.0), Value(H6_24636)}), listed({Value(0.0), Value((top3_24637 - 0.6))}), listed({Value((W9_24621 / 2.0)), Value((top3_24637 + 0.3))}), listed({Value(W9_24621), Value((top3_24637 - 0.6))}), listed({Value(W9_24621), Value(H6_24636)})}))), ({ const Value t44993[] = {col_24616}; call(mat5_24611, undefined, t44993, uint32_t(1)); })}; invoke(t44991, NM(274), SITE(28670), t44992, uint32_t(2)); }); });
(void)({ const Value t44994 = P15_24609; ({ const Value t44995[] = {Value(0.0), Value(0.0), Value(W9_24621), Value(0.6), ({ const Value t44996[] = {col2_24617}; call(mat5_24611, undefined, t44996, uint32_t(1)); }), Value(false)}; invoke(t44994, NM(112), SITE(28671), t44995, uint32_t(6)); }); });
(void)f2771(0.7, (W9_24621 * 0.42), MISSING, MISSING, P15_24609, K_24608, r_24610, lit7_24615, all6_24619);
(void)f2772((W9_24621 * 0.62), P15_24609, mat5_24611, col_24616);
(void)({ const Value t44997 = P15_24609; ({ const Value t44998[] = {Value((W9_24621 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t44999[] = {K_24608, ({ const Value t45000[] = {Value(11.0)}; call(r_24610, undefined, t45000, uint32_t(1)); })}; call(G.pane2_2143, undefined, t44999, uint32_t(2)); })}; invoke(t44997, NM(112), SITE(28672), t44998, uint32_t(5)); }); });
(void)f2770((H6_24636 + 0.35), 0.8, col_24616, P15_24609, word4_24618, W9_24621, K_24608, lit7_24615);
if (less(({ const Value t45001[] = {Value(8.0)}; call(r_24610, undefined, t45001, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t45002 = P15_24609; ({ const Value t45003[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_24621), Value(3.0)}), listed({Value((W9_24621 + 0.3)), Value(2.55)})}), ({ const Value t45004[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_24611, undefined, t45004, uint32_t(1)); })}; invoke(t45002, NM(274), SITE(28673), t45003, uint32_t(2)); }); });
(void)({ const Value t45005 = P15_24609; ({ const Value t45006[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_24621 * 0.5)), Value(0.0)}), listed({Value((W9_24621 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_24621), Value(0.0)}), listed({Value(W9_24621), Value(2.6)})})}), ({ const Value t45007[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_24611, undefined, t45007, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_24609, NM(264), SITE(28674))))))}; invoke(t45005, NM(275), SITE(28675), t45006, uint32_t(3)); }); });
}
}
if (less(lit7_24615, Value(0.25), 1)) {
(void)({ const Value t45008[] = {K_24608, ({ const Value t45009 = P15_24609; ({ const Value t45010[] = {Value((W9_24621 * 0.35))}; invoke(t45009, NM(113), SITE(28676), t45010, uint32_t(1)); }); }), ({ const Value t45011 = P15_24609; ({ const Value t45012[] = {Value(2.3)}; invoke(t45011, NM(270), SITE(28677), t45012, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24609, NM(264), SITE(28678))))), G.WARM12_2404, Value((0.3 * num(lit7_24615)))}; call(G.glow2_2145, undefined, t45008, uint32_t(6)); });
}
}
} else {
if (less(k_24614, Value(0.8), 0)) {
{
(void)({ const Value t45013[] = {K_24608, P15_24609, mat5_24611, Value(((num(id_24612) * 7.0) + 3.0)), made(SHAPE(462), {Value(W9_24621), Value(2.8), col_24616, ({ const Value t45014[] = {K_24608}; call(G.lampOn2_2433, undefined, t45014, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6705, undefined, t45013, uint32_t(5)); });
if (less(({ const Value t45015[] = {Value(8.0)}; call(r_24610, undefined, t45015, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t45016 = P15_24609; ({ const Value t45017[] = {Value((W9_24621 * 0.2)), Value(3.1), Value((W9_24621 * 0.6)), Value(0.7), ({ const Value t45018[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_24611, undefined, t45018, uint32_t(1)); })}; invoke(t45016, NM(112), SITE(28679), t45017, uint32_t(5)); }); });
(void)({ const Value t45019 = P15_24609; ({ const Value t45020[] = {word4_24618, Value((W9_24621 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_24621 * 0.56) / num(lengthOf(word4_24618, SITE(28680)))) * 1.7))), ({ const Value t45021 = K_24608; ({ const Value t45022[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t45021, NM(262), SITE(28681), t45022, uint32_t(2)); }); })}; invoke(t45019, NM(39), SITE(28682), t45020, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_24639 = 6.2; Value wall5_24640 = ({ const Value t45023[] = {col_24616}; call(mat5_24611, undefined, t45023, uint32_t(1)); });
(void)({ const Value t45024 = P15_24609; ({ const Value t45025[] = {Value(0.0), Value(0.0), Value(W9_24621), Value(H6_24639), wall5_24640}; invoke(t45024, NM(112), SITE(28683), t45025, uint32_t(5)); }); });
(void)({ const Value t45026 = P15_24609; ({ const Value t45027[] = {Value((-0.3)), Value(3.0), Value((W9_24621 + 0.6)), Value(0.3), ({ const Value t45028[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24611, undefined, t45028, uint32_t(1)); })}; invoke(t45026, NM(112), SITE(28684), t45027, uint32_t(5)); }); });
(void)({ const Value t45029 = P15_24609; ({ const Value t45030[] = {Value((-0.2)), Value(H6_24639), Value((W9_24621 + 0.4)), Value(0.4), ({ const Value t45031[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24611, undefined, t45031, uint32_t(1)); })}; invoke(t45029, NM(112), SITE(28685), t45030, uint32_t(5)); }); });
{ double e_24641 = 0.0;
for (; (e_24641 < 3.0); (e_24641 = (e_24641 + 1.0))) {
(void)({ const Value t45033 = P15_24609; ({ const Value t45034[] = {Value((W9_24621 * (0.12 + (0.29 * e_24641)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t45035[] = {K_24608, ({ const Value t45036[] = {Value((12.0 + e_24641))}; call(r_24610, undefined, t45036, uint32_t(1)); })}; call(G.pane2_2143, undefined, t45035, uint32_t(2)); })}; invoke(t45033, NM(112), SITE(28686), t45034, uint32_t(5)); }); });
} }
if (all6_24619) {
{
(void)({ const Value t45037 = P15_24609; ({ const Value t45038[] = {({ Arr* t45039 = array(2); t45039->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_24621 + 0.2)), Value(4.2)})})); spread(t45039, ({ const Value t45040 = global(NM(174), SITE(28687)); ({ const Value t45041[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w2774, "", 2, {Value(W9_24621)}, 2))}; invoke(t45040, NM(130), SITE(28688), t45041, uint32_t(2)); }); })); Value{t45039}; }), ({ const Value t45042[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_24611, undefined, t45042, uint32_t(1)); }), Value(1.0)}; invoke(t45037, NM(275), SITE(28689), t45038, uint32_t(3)); }); });
(void)({ const Value t45043 = P15_24609; ({ const Value t45044[] = {listed({listed({listed({Value((W9_24621 * 0.2)), Value((H6_24639 + 0.4))}), listed({Value((W9_24621 * 0.2)), Value((H6_24639 + 1.6))})}), listed({listed({Value((W9_24621 * 0.7)), Value((H6_24639 + 0.4))}), listed({Value((W9_24621 * 0.7)), Value((H6_24639 + 1.3))})})}), get(K_24608, NM(268), SITE(28690)), Value(0.8)}; invoke(t45043, NM(275), SITE(28691), t45044, uint32_t(3)); }); });
}
}
(void)f2771(0.6, (W9_24621 * 0.5), MISSING, MISSING, P15_24609, K_24608, r_24610, lit7_24615, all6_24619);
(void)f2772((W9_24621 * 0.7), P15_24609, mat5_24611, col_24616);
(void)f2770(2.5, 0.5, col_24616, P15_24609, word4_24618, W9_24621, K_24608, lit7_24615);
(void)f2744(K_24608, ({ Obj* t45045 = object(5); copyInto(t45045, P15_24609); t45045->put(NM(113), Value(function(w2775, "X", 1, {P15_24609}, 2))); t45045->put(NM(270), Value(function(w2776, "Y", 1, {P15_24609, Value(H6_24639)}, 2))); t45045->put(NM(112), get(P15_24609, NM(112), SITE(28692))); t45045->put(NM(274), get(P15_24609, NM(274), SITE(28693))); Value{t45045}; }), mat5_24611, (W9_24621 * 0.8), 0.0);
}
}
}
}
return W9_24621;
}
// function 75701
Value w2823(const Call& c) { (void)c;   const double X_25061 = num(c.fn->held_()[0]); const Value o_25047 = c.fn->held_()[1]; const Value G17_25055 = c.fn->held_()[2];  Value q2_25074 = c[0]; 
return Value(((equal(get(q2_25074, NM(57), SITE(29247)), TX(204)) && less(get(q2_25074, NM(138), SITE(29248)), Value(70.0), 0)) && ({ double t45864 = std::fabs((X_25061 - num(get(q2_25074, NM(78), SITE(29249))))); less(Value(t45864), ({ Value t45863 = ({ const Value t45862 = get(o_25047, NM(329), SITE(29250)); !t45862.none() ? t45862 : Value(9.0); }); add(t45863, Value((num(G17_25055) / 2.0))); }), 0); })));
}
// out10 76704
Value f2857(Value c2_25238, Value l_25246) { 
(void)({ const Value t46316 = c2_25238; invoke(t46316, NM(179), SITE(29504), nullptr, uint32_t(0)); });
(void)({ const Value t46317 = l_25246; ({ const Value t46318[] = {Value(function(w2858, "", 2, {c2_25238}, 2))}; invoke(t46317, NM(21), SITE(29505), t46318, uint32_t(1)); }); });
(void)({ const Value t46319 = c2_25238; invoke(t46319, NM(184), SITE(29506), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 77112
bool f2900(double X_25604, Value K_25585) { 
return less(({ const Value t46982 = get(K_25585, NM(149), SITE(29909)); ({ const Value t46983[] = {Value(X_25604), Value(function(w2901, "", 1, {}, 2))}; invoke(t46982, NM(328), SITE(29910), t46983, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 79306
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26130 = num(c.fn->held_()[0]); const double b_26131 = num(c.fn->held_()[1]); const double h4_26132 = num(c.fn->held_()[2]);  Value __26136 = c[0]; Value e_26137 = c[1]; 
return listed({listed({({ const Value t48253[] = {Value(a2_26130), Value(b_26131), Value((num(add(e_26137, Value(1.0))) / 9.0))}; call(G.mix3_256, undefined, t48253, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t48254[] = {Value(a2_26130), Value(b_26131), Value((num(add(e_26137, Value(1.0))) / 9.0))}; call(G.mix3_256, undefined, t48254, uint32_t(3)); }), Value((h4_26132 + 0.1))})});
}
// function 87038
Value w3083(const Call& c) { (void)c;   const double a2_27347 = num(c.fn->held_()[0]); const double w_27348 = num(c.fn->held_()[1]);  Value __27358 = c[0]; Value e_27359 = c[1]; 
return listed({listed({Value(a2_27347), Value((1.2 + (num(e_27359) * 0.6)))}), listed({Value((a2_27347 + w_27348)), Value((1.2 + (num(e_27359) * 0.6)))})});
}
// function 87054
Value w3084(const Call& c) { (void)c;   const double a2_27347 = num(c.fn->held_()[0]); const double w_27348 = num(c.fn->held_()[1]);  Value __27364 = c[0]; Value e_27365 = c[1]; 
return Value(((a2_27347 - 0.5) + ((num(e_27365) * (w_27348 + 1.0)) / 4.0)));
}
// function 92470
Value w3187(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_28244 = c.fn->held_()[0];  Value B13_28252 = c[0]; 
return ({ const Value t52853 = G.TOWER2_2958; const Value t52854 = element(t52853, get(D10_28244, NM(57), SITE(33230))); ({ const Value t52855[] = {B13_28252, get(D10_28244, NM(4), SITE(33231)), get(D10_28244, NM(202), SITE(33232)), get(D10_28244, NM(1633), SITE(33233))}; call(t52854, t52853, t52855, uint32_t(4)); }); });
}
// at15 95071
Value f3431(double z0_29923, double h0_29924, Value z1_29925, double h1_29926, Value col_29927, Value c2_29911, Value PX_29912, double a2_29917, Value PY_29913, double b_29918, Value K_29909) { 
(void)({ const Value t56724 = c2_29911; invoke(t56724, NM(179), SITE(35590), nullptr, uint32_t(0)); });
(void)({ const Value t56725 = c2_29911; ({ const Value t56726[] = {({ const Value t56727[] = {Value(a2_29917), Value(z0_29923)}; call(PX_29912, undefined, t56727, uint32_t(2)); }), ({ const Value t56728[] = {add(f3430(a2_29917, K_29909), Value(h0_29924)), Value(z0_29923)}; call(PY_29913, undefined, t56728, uint32_t(2)); })}; invoke(t56725, NM(186), SITE(35591), t56726, uint32_t(2)); }); });
(void)({ const Value t56729 = c2_29911; ({ const Value t56730[] = {({ const Value t56731[] = {Value(b_29918), Value(z0_29923)}; call(PX_29912, undefined, t56731, uint32_t(2)); }), ({ const Value t56732[] = {add(f3430(b_29918, K_29909), Value(h0_29924)), Value(z0_29923)}; call(PY_29913, undefined, t56732, uint32_t(2)); })}; invoke(t56729, NM(185), SITE(35592), t56730, uint32_t(2)); }); });
(void)({ const Value t56733 = c2_29911; ({ const Value t56734[] = {({ const Value t56735[] = {Value(b_29918), z1_29925}; call(PX_29912, undefined, t56735, uint32_t(2)); }), ({ const Value t56736[] = {add(f3430(b_29918, K_29909), Value(h1_29926)), z1_29925}; call(PY_29913, undefined, t56736, uint32_t(2)); })}; invoke(t56733, NM(185), SITE(35593), t56734, uint32_t(2)); }); });
(void)({ const Value t56737 = c2_29911; ({ const Value t56738[] = {({ const Value t56739[] = {Value(a2_29917), z1_29925}; call(PX_29912, undefined, t56739, uint32_t(2)); }), ({ const Value t56740[] = {add(f3430(a2_29917, K_29909), Value(h1_29926)), z1_29925}; call(PY_29913, undefined, t56740, uint32_t(2)); })}; invoke(t56737, NM(185), SITE(35594), t56738, uint32_t(2)); }); });
(void)({ const Value t56741 = c2_29911; invoke(t56741, NM(184), SITE(35595), nullptr, uint32_t(0)); });
(void)({ const Value t56742 = col_29927; set(c2_29911, NM(27), t56742, SITE(35596)); t56742; });
(void)({ const Value t56743 = c2_29911; invoke(t56743, NM(181), SITE(35597), nullptr, uint32_t(0)); });
return undefined;
}
// function 96534
Value w3495(const Call& c) { (void)c;   const Value x_30393 = c.fn->held_()[0]; const Value u_30414 = c.fn->held_()[1]; const Value R4_30394 = c.fn->held_()[2]; const Value h4_30400 = c.fn->held_()[3];  Value __30415 = c[0]; Value i_30416 = c[1]; 
double a2_30417 = (((num(i_30416) / 8.0) * M_PI) / 2.0);
return listed({add(x_30393, Value(((num(u_30414) * num(R4_30394)) * std::cos(a2_30417)))), Value(((std::sin(a2_30417) * num(R4_30394)) * num(h4_30400)))});
}
// run9 98121
Value f3536(Value f3_30726, Value N8_30692, Value ok2_30710) { 
Value l_30727 = Value(array());
{ double i_30728 = 0.0;
for (; less(Value(i_30728), N8_30692, 2); (i_30728 = (i_30728 + 1.0))) {
{
if ((less(Value(i_30728), N8_30692, 0) && less(element(ok2_30710, i_30728), Value(0.5), 1))) {
(void)({ const Value t58448 = l_30727; ({ const Value t58449[] = {Value(i_30728)}; invoke(t58448, NM(2), SITE(36682), t58449, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_30727, SITE(36683)), Value(2.0), 1)) {
(void)({ const Value t58450[] = {l_30727}; call(f3_30726, undefined, t58450, uint32_t(1)); });
}
(void)(l_30727 = Value(array()));
}
}
}
} }
return undefined;
}
// wood4 98209
Value f3544(double e_30818, Value W_2_30795, Value world_30785) { 
Value v_30819 = ({ const Value t58692 = W_2_30795; ({ const Value t58693[] = {Value(e_30818)}; invoke(t58692, NM(196), SITE(36805), t58693, uint32_t(1)); }); });
if (({ Value t58694 = v_30819; equal(t58694, ({ 0.0; undefined; })); })) {
(void)({ const Value t58695 = W_2_30795; ({ const Value t58696[] = {Value(e_30818), (v_30819 = ({ const Value t58697 = world_30785; ({ const Value t58698[] = {Value((e_30818 * 160.0)), Value(function(w3545, "", 1, {}, 2))}; invoke(t58697, NM(328), SITE(36806), t58698, uint32_t(2)); }); }))}; invoke(t58695, NM(199), SITE(36807), t58696, uint32_t(2)); }); });
}
return v_30819;
}
// belltower 100170
Value f3729(Value K_32114, Value P15_32115, double x_32116, Value s2_32117) { Globals& G = *now_; 
Value f3_32118 = ({ const Value t61939[] = {K_32114}; call(G.near6_2489, undefined, t61939, uint32_t(1)); }); Value wood4_32119 = ({ const Value t61940[] = {element(G.WOOD4_3320, 1.0)}; call(f3_32118, undefined, t61940, uint32_t(1)); });
(void)({ const Value t61941 = P15_32115; ({ const Value t61942[] = {Value((x_32116 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t61943[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_32118, undefined, t61943, uint32_t(1)); })}; invoke(t61941, NM(112), SITE(38391), t61942, uint32_t(5)); }); });
(void)({ const Value t61944 = P15_32115; ({ const Value t61945[] = {listed({listed({listed({Value((x_32116 - 2.2)), Value(0.8)}), listed({Value((x_32116 - 1.8)), Value(4.2)})}), listed({listed({Value((x_32116 + 2.2)), Value(0.8)}), listed({Value((x_32116 + 1.8)), Value(4.2)})}), listed({listed({Value((x_32116 - 2.0)), Value(3.6)}), listed({Value((x_32116 + 2.0)), Value(3.6)})})}), wood4_32119, Value(Jmax(1.4, (0.3 * num(get(P15_32115, NM(264), SITE(38392))))))}; invoke(t61944, NM(275), SITE(38393), t61945, uint32_t(3)); }); });
(void)({ const Value t61946 = P15_32115; ({ const Value t61947[] = {listed({listed({Value((x_32116 - 0.75)), Value(1.7)}), listed({Value((x_32116 - 0.7)), Value(3.0), Value((x_32116 - 0.4)), Value(3.4)}), listed({Value(x_32116), Value(3.6), Value((x_32116 + 0.4)), Value(3.4)}), listed({Value((x_32116 + 0.7)), Value(3.0), Value((x_32116 + 0.75)), Value(1.7)})}), ({ const Value t61948[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_32118, undefined, t61948, uint32_t(1)); })}; invoke(t61946, NM(512), SITE(38394), t61947, uint32_t(2)); }); });
double u_32120 = Jmod(num(({ double t61950 = (num(get(K_32114, NM(153), SITE(38395))) / 24.0); add(Value(t61950), ({ const Value t61949[] = {s2_32117, Value(3.0)}; call(G.hash_259, undefined, t61949, uint32_t(2)); })); })), 1.0); double sw_32121 = ((u_32120 < 0.05) ? (std::sin(((u_32120 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t61951 = P15_32115; ({ const Value t61952[] = {listed({listed({listed({Value(((x_32116 - 2.6) + sw_32121)), Value(2.2)}), listed({Value(((x_32116 - 1.2) + sw_32121)), Value(2.2)})})}), ({ const Value t61953[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_32118, undefined, t61953, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_32115, NM(264), SITE(38396))))))}; invoke(t61951, NM(275), SITE(38397), t61952, uint32_t(3)); }); });
(void)({ const Value t61954[] = {K_32114, P15_32115, Value(x_32116), Value(4.4), Value(4.1), Value(2.1), ({ const Value t61955[] = {({ Value t61957 = G.TILE5_3319; element(t61957, ({ const Value t61956[] = {s2_32117, Value(3.0)}; call(G.mod2_3278, undefined, t61956, uint32_t(2)); })); })}; call(f3_32118, undefined, t61955, uint32_t(1)); }), made(SHAPE(565), {Value(1.1)})}; call(G.roof2_3233, undefined, t61954, uint32_t(8)); });
return undefined;
}
// function 100308
Value w3740(const Call& c) { (void)c;     Value a2_32237 = c[0]; 
return listed({listed({a2_32237, Value(0.0)}), listed({a2_32237, Value(6.6)})});
}
// function 104638
Value w3811(const Call& c) { (void)c;   const Value kind3_32806 = c.fn->held_()[0];  Value q2_32822 = c[0]; 
return ({ const Value t63716 = element(q2_32822, kind3_32806); truthy(t63716) ? t63716 : Value(0.0); });
}
// function 105593
Value w3991(const Call& c) { (void)c;     Value e_34007 = c[0]; 
return ({ const Value t65640 = get(e_34007, NM(594), SITE(40689)); truthy(t65640) ? t65640 : Value(equal(get(e_34007, NM(519), SITE(40690)), null)); });
}
// ringP 106910
Value f4063(double i_34595, Value k_34596, Value A3_34538, double am_34545, double half5_34544) { 
const Value t66623 = listOf(element(A3_34538, i_34595)); Value x_34597 = element(t66623, 0.0); Value y_34598 = element(t66623, 1.0); double dx_34599 = (num(x_34597) - am_34545); double dy_34600 = Jmax(0.0, (num(y_34598) - 2.75)); double n3_34601 = ({ const double t66624 = Jhypot((dx_34599 / half5_34544), (dy_34600 / 2.95)); truthy(t66624) ? t66624 : 1.0; }); double nx_34602 = ((dx_34599 / half5_34544) / n3_34601); double ny_34603 = ((dy_34600 / 2.95) / n3_34601); double g_34604 = ({ const double t66625 = Jhypot(nx_34602, ny_34603); truthy(t66625) ? t66625 : 1.0; });
return listed({add(x_34597, Value(((nx_34602 / g_34604) * num(k_34596)))), add(y_34598, Value(((ny_34603 / g_34604) * num(k_34596))))});
}
// glow4 107059
double f4088(double o_34796, double h4_34797, Value s2_34798, Value t_34672, Value rowsOf2_34703) { Globals& G = *now_; 
double ds_34799 = std::fabs(({ double t67208 = ({ double t67207 = ({ double t67206 = ({ double t67205 = (num(s2_34798) - num(get(t_34672, NM(78), SITE(41518)))); Jmod(t67205, G.LAMPS2_362); }); (t67206 + (G.LAMPS2_362 * 1.5)); }); Jmod(t67207, G.LAMPS2_362); }); (t67208 - (G.LAMPS2_362 / 2.0)); }));
double g_34800 = 0.0;
for (Walk t67209(rowsOf2_34703); t67209.next();) { Value r_34801 = t67209.now();
(void)(g_34800 = ({ double t67210 = g_34800; (t67210 + (1.0 / (1.0 + (((Jpow((o_34796 - num(r_34801)), 2.0) + Jpow((h4_34797 - 5.2), 2.0)) + (ds_34799 * ds_34799)) / 3.2)))); }));
}
return g_34800;
}
// P15 107367
Value f4119(double u_35109, double k_35110, double x02_35101, double r_35103, double y02_35102) { 
return listed({Value((x02_35101 - (r_35103 * std::cos((u_35109 * M_PI))))), Value((y02_35102 + ((0.27 * std::sin((u_35109 * M_PI))) * k_35110)))});
}
// function 109846
Value w4190(const Call& c) { (void)c;   const Value f3_35544 = c.fn->held_()[0];  Value v_35562 = c[0]; Value i_35563 = c[1]; 
return Value(std::sqrt((num(v_35562) * num(element(f3_35544, i_35563)))));
}
// function 112551
Value w4292(const Call& c) { (void)c;   const Value ys_36375 = c.fn->held_()[0];  Value y_36390 = c[0]; Value i_36391 = c[1]; 
return Value((!truthy(i_36391) || ((num(y_36390) - num(element(ys_36375, (num(i_36391) - 1.0)))) > 1.6)));
}
// deep4 113277
double f4428(Value s2_37150, Value off3_37118, Value sg_37122, Value sc_37114, Value M7_37123, Value cols2_37124, Value out10_37116) { 
double v_37151 = 1000000000.0;
for (Walk t70749(listed({get(s2_37150, NM(254), SITE(44017)), Value((num(({ Value t70750 = get(s2_37150, NM(254), SITE(44018)); add(t70750, get(s2_37150, NM(255), SITE(44019))); })) / 2.0)), get(s2_37150, NM(255), SITE(44020))})); t70749.next();) { Value x_37152 = t70749.now();
for (Walk t70751(listed({get(s2_37150, NM(126), SITE(44021)), ({ Value t70752 = get(s2_37150, NM(126), SITE(44022)); add(t70752, Value((num(get(s2_37150, NM(900), SITE(44023))) / 2.0))); }), ({ Value t70753 = get(s2_37150, NM(126), SITE(44024)); add(t70753, get(s2_37150, NM(900), SITE(44025))); })})); t70751.next();) { Value b_37153 = t70751.now();
{
Value p_37154 = f4424(x_37152, cols2_37124, sc_37114, M7_37123, sg_37122, out10_37116); double o_37155 = std::fabs(num(({ Value t70755 = ({ const Value t70754[] = {p_37154}; call(off3_37118, undefined, t70754, uint32_t(1)); }); add(t70755, Value((num(sg_37122) * num(b_37153)))); }))); Value e_37156 = (less(sg_37122, Value(0.0), 0) ? get(p_37154, NM(1698), SITE(44026)) : get(p_37154, NM(1699), SITE(44027)));
(void)(v_37151 = ({ double t70758 = v_37151; Jmin(t70758, num((less(Value(o_37155), add(e_37156, Value(0.3)), 0) ? get(p_37154, NM(220), SITE(44028)) : ({ const Value t70756 = sc_37114; ({ const Value t70757[] = {p_37154, sg_37122, Value(o_37155), Value((num(M7_37123) - (num(sg_37122) * num(x_37152))))}; invoke(t70756, NM(1204), SITE(44029), t70757, uint32_t(4)); }); })))); }));
}
}
}
return v_37151;
}
// function 113327
Value w4437(const Call& c) { (void)c;   const Value e_37202 = c.fn->held_()[0];  Value x_37204 = c[0]; 
return Value((less(x_37204, element(e_37202, 0.0), 1) && less(x_37204, element(e_37202, 1.0), 0)));
}
// e 113422
Value f4455(Value x_37318, Value g_37301, Value P15_37277, Value mid5_37298) { 
return listed({({ Value t70960 = element(g_37301, 0.0); add(t70960, Value(({ Value t70959 = element(get(P15_37277, NM(1788), SITE(44246)), 0.0); (num(t70959) * (num(x_37318) - num(mid5_37298))); }))); }), ({ Value t70962 = element(g_37301, 2.0); add(t70962, Value(({ Value t70961 = element(get(P15_37277, NM(1788), SITE(44247)), 1.0); (num(t70961) * (num(x_37318) - num(mid5_37298))); }))); })});
}
// function 138654
Value w5005(const Call& c) { (void)c;   const double cr_40491 = num(c.fn->held_()[0]); Box* X_40493 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40492 = num(c.fn->held_()[2]);  Value q2_40503 = c[0]; Value i_40504 = c[1]; 
return Value(({ double t76714 = (num(q2_40503) * cr_40491); (t76714 - (num(element(X_40493->v, i_40504)) * sr_40492)); }));
}
// foot6 143745
Value f5055(Value c2_40991, Value L3_40992, Value amp_40993, Value run9_40994) { Globals& G = *now_; 
(void)(c2_40991 = Value(({ Value t77694 = c2_40991; (num(t77694) - std::floor(num(c2_40991))); })));
double u_40995 = (num(c2_40991) * 20.0); double i_40996 = Jmin(19.0, double(i32(u_40995) | i32(0.0))); double off3_40997 = (truthy(run9_40994) ? 0.33 : 0.6); double mid5_40998 = (truthy(run9_40994) ? 0.12 : 0.26); double a2_40999 = Jmin(1.0, num(amp_40993)); double t_41000 = ({ double t77696 = (num(({ const Value t77695[] = {(truthy(run9_40994) ? G.RPITCH_4644 : G.PITCH_4641), Value(i_40996), Value((u_40995 - i_40996))}; call(G.smooth2_4647, undefined, t77695, uint32_t(3)); })) * a2_40999); (t77696 * G.D6_4609); });
(void)({ const double t77697 = t_41000; put(G._f_4650, Value(2.0), Value(t77697)); t77697; });
if (less(c2_40991, Value(off3_40997), 2)) {
{
(void)f5056((num(L3_40992) * (mid5_40998 - num(c2_40991))), t_41000);
return undefined;
}
}
if (truthy(run9_40994)) {
{
double w2_41005 = ((num(c2_40991) - 0.3) * 20.0); double j2_41006 = Jmin(13.0, double(i32(w2_41005) | i32(0.0)));
(void)({ Value t77700 = G._f_4650; ({ const Value t77699 = ({ const Value t77698[] = {G.RX_4645, Value(j2_41006), Value((w2_41005 - j2_41006))}; call(G.smooth2_4647, undefined, t77698, uint32_t(3)); }); put(t77700, Value(0.0), t77699); t77699; }); });
(void)({ Value t77703 = G._f_4650; ({ const Value t77702 = ({ const Value t77701[] = {G.RY_4646, Value(j2_41006), Value((w2_41005 - j2_41006))}; call(G.smooth2_4647, undefined, t77701, uint32_t(3)); }); put(t77703, Value(1.0), t77702); t77702; }); });
return undefined;
}
}
double w_41001 = ((num(c2_40991) - 0.6) * 20.0); double j_41002 = Jmin(7.0, double(i32(w_41001) | i32(0.0)));
(void)({ double t77705 = (num(L3_40992) * (mid5_40998 - off3_40997)); f5056(t77705, ({ double t77704 = (num(element(G.PITCH_4641, 12.0)) * a2_40999); (t77704 * G.D6_4609); })); });
Value x02_41003 = element(G._f_4650, 0.0);
(void)({ double t77707 = (num(L3_40992) * mid5_40998); f5056(t77707, ({ double t77706 = (num(element(G.PITCH_4641, 0.0)) * a2_40999); (t77706 * G.D6_4609); })); });
Value x12_41004 = element(G._f_4650, 0.0);
(void)({ Value t77711 = G._f_4650; ({ const Value t77710 = add(x02_41003, Value(({ double t77709 = (num(x12_41004) - num(x02_41003)); (t77709 * num(({ const Value t77708[] = {G.SWX_4642, Value(j_41002), Value((w_41001 - j_41002))}; call(G.smooth2_4647, undefined, t77708, uint32_t(3)); }))); }))); put(t77711, Value(0.0), t77710); t77710; }); });
(void)({ Value t77716 = G._f_4650; ({ const double t77715 = ({ double t77714 = G.AN_4631; (t77714 + (({ Value t77713 = ({ const Value t77712[] = {G.SWY_4643, Value(j_41002), Value((w_41001 - j_41002))}; call(G.smooth2_4647, undefined, t77712, uint32_t(3)); }); (num(t77713) - G.AN_4631); }) * std::sqrt(a2_40999))); }); put(t77716, Value(1.0), Value(t77715)); t77715; }); });
(void)({ const double t77717 = t_41000; put(G._f_4650, Value(2.0), Value(t77717)); t77717; });
return undefined;
}
Value w5055(const Call& c) { (void)c;  return Value(f5055(c[0], c[1], c[2], c[3])); }
// speed 148833
double f5131(double k_41484, Value pos_41473) { Globals& G = *now_; 
return (({ double t78764 = ({ Value t78763 = ({ const Value t78761[] = {pos_41473, Value(((k_41484 / 2.0) + 1.2))}; call(G.at12_4771, undefined, t78761, uint32_t(2)); }); (num(t78763) - num(({ const Value t78762[] = {pos_41473, Value(((k_41484 / 2.0) - 1.2))}; call(G.at12_4771, undefined, t78762, uint32_t(2)); }))); }); (t78764 / (Jmin(((k_41484 / 2.0) + 1.2), (num(lengthOf(pos_41473, SITE(48791))) - 1.0)) - Jmax(((k_41484 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// late3 158448
Value f5266(Value s2_42018, Value answer3_41708, Box* stamp3_41647, Box* note2_41640, Box* a2_41661, Box* own9_41648, Box* cash3_41642, Box* pay2_41641, Box* worth3_41674, Box* bodily_41695, Box* show4_41676, Box* money2_41667, Box* between6_41651, Box* known4_41645, Box* OWNED2_41694, Box* makeCar2_41662, Box* pick7_41652, Box* carName2_41657, Box* low9_41666, Box* FAULTS2_41637) { 
Value q2_42019 = get(s2_42018, NM(812), SITE(49919));
if (truthy(({ const Value t79927 = q2_42019; !truthy(t79927) ? t79927 : ({ const Value t79925 = get(q2_42019, NM(163), SITE(49920)); ({ const Value t79926[] = {TX(3029)}; invoke(t79925, NM(379), SITE(49921), t79926, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t79928 = null; set(s2_42018, NM(812), t79928, SITE(49922)); t79928; });
(void)f5176(s2_42018, q2_42019, Value((equal(get(q2_42019, NM(163), SITE(49923)), TX(2865)) ? 1.0 : 0.0)), stamp3_41647, note2_41640, a2_41661, own9_41648, cash3_41642, pay2_41641, worth3_41674, bodily_41695, show4_41676, money2_41667, between6_41651, known4_41645, OWNED2_41694, makeCar2_41662, pick7_41652, carName2_41657, low9_41666, FAULTS2_41637);
}
}
return undefined;
}
Value w5266(const Call& c) { (void)c; const Value answer3_41708 = c.fn->held_()[0]; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_41661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_41642 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_41641 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_41674 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41695 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41676 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_41667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41651 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_41645 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_41694 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_41662 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_41652 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_41657 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_41666 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5266(c[0], answer3_41708, stamp3_41647, note2_41640, a2_41661, own9_41648, cash3_41642, pay2_41641, worth3_41674, bodily_41695, show4_41676, money2_41667, between6_41651, known4_41645, OWNED2_41694, makeCar2_41662, pick7_41652, carName2_41657, low9_41666, FAULTS2_41637)); }
// callAfter 161906
Value f5471(Value a2_42725, Value b_42726) { 

if (({ Value t82104 = f5472(b_42726); less(t82104, f5472(a2_42725), 1); })) {
return TX(3411);
}
if (truthy(({ const bool t82106 = (less(get(b_42726, NM(1963), SITE(51942)), Value(0.0), 0) && less(get(a2_42725, NM(1963), SITE(51943)), Value(0.0), 3)); t82106 ? Value(t82106) : ({ const Value t82105 = get(get(b_42726, NM(2003), SITE(51944)), NM(2007), SITE(51945)); !truthy(t82105) ? t82105 : Value(!truthy(get(get(a2_42725, NM(2003), SITE(51946)), NM(2007), SITE(51947)))); }); }))) {
return TX(3412);
}
if (truthy(({ const Value t82109 = ({ const Value t82108 = ({ const Value t82107 = get(a2_42725, NM(2111), SITE(51948)); !truthy(t82107) ? t82107 : Value(equal(get(get(a2_42725, NM(2111), SITE(51949)), NM(1820), SITE(51950)), TX(607))); }); !truthy(t82108) ? t82108 : f5473(b_42726); }); !truthy(t82109) ? t82109 : Value(less(get(get(b_42726, NM(2111), SITE(51951)), NM(2084), SITE(51952)), Value(1.0), 1)); }))) {
return TX(3413);
}

if ((({ Value t82110 = f5474(b_42726); less(t82110, f5474(a2_42725), 1); }) && !equal(({ Value t82112; t82112 = ({ const Value t82113 = get(b_42726, NM(2111), SITE(51953)); if (t82113.none()) goto L82111; get(t82113, NM(57), SITE(51954)); }); L82111: t82112; }), TX(3310)))) {
return TX(3414);
}
return null;
}
// function 162308
Value w5490(const Call& c) { (void)c;     Value x_42843 = c[0]; 
return Value(!looseEqual(get(x_42843, NM(2128), SITE(52744)), null));
}
// function 162388
Value w5501(const Call& c) { (void)c;     Value id_42886 = c[0]; 
return id_42886;
}
// function 162635
Value w5538(const Call& c) { (void)c;     Value x_42982 = c[0]; 
return get(x_42982, NM(892), SITE(53306));
}
// function 162645
Value w5551(const Call& c) { (void)c;     Value r_43001 = c[0]; 
return Value((equal(get(get(r_43001, NM(595), SITE(53330)), NM(57), SITE(53331)), TX(3311)) && !truthy(get(r_43001, NM(892), SITE(53332)))));
}
// function 163486
Value w5584(const Call& c) { (void)c;   const Value d_43121 = c.fn->held_()[0];  Value q2_43131 = c[0]; 
return Value((num(q2_43131) * (0.2 + (0.8 * num(d_43121)))));
}
// wreck 163548
Value w5591(const Call& c) { Globals& G = *now_; (void)c;     Value p_43167 = c[0]; Value x_43168 = c[1]; Value y_43169 = c[2]; Value k_43170 = c[3]; const Value t83889 = listOf(c[4]); Value i_43171 = element(t83889, 0.0); Value coat3_43172 = element(t83889, 1.0); Value u_43173 = element(t83889, 2.0); Value hollow_43174 = c[5]; 
Value A3_43175 = element(G.ART_1559, i_43171); Value n3_43176 = lengthOf(get(A3_43175, NM(624), SITE(53629)), SITE(53630)); Value off3_43177 = (less(u_43173, Value(0.25), 1) ? (less(u_43173, Value(0.5), 1) ? ({ const Value t83890 = get(A3_43175, NM(624), SITE(53631)); ({ const Value t83891[] = {Value(function(w5592, "", 2, {}, 2))}; invoke(t83890, NM(16), SITE(53632), t83891, uint32_t(1)); }); }) : listed({Value((num(n3_43176) - 1.0))})) : null);
(void)({ const Value t83892 = p_43167; ({ const Value t83893[] = {i_43171, x_43168, y_43169, k_43170, made(SHAPE(879), {coat3_43172, Value(1.0), off3_43177, hollow_43174})}; invoke(t83892, NM(970), SITE(53633), t83893, uint32_t(5)); }); });
if (truthy(off3_43177)) {
for (Walk t83894(off3_43177); t83894.next();) { Value q2_43180 = t83894.now();
(void)({ const Value t83895 = p_43167; ({ const Value t83896[] = {Value((num(add(x_43168, Value((num(get(element(get(A3_43175, NM(624), SITE(53634)), q2_43180), NM(7), SITE(53635))) * num(k_43170))))) - 0.02)), y_43169, Value(0.04), Value(((num(get(element(get(A3_43175, NM(624), SITE(53636)), q2_43180), NM(8), SITE(53637))) * num(k_43170)) * 0.8)), TX(3859), Value(0.0)}; invoke(t83895, NM(157), SITE(53638), t83896, uint32_t(6)); }); });
}
}
if (less(u_43173, Value(0.75), 1)) {
(void)({ const Value t83897 = p_43167; ({ const Value t83898[] = {add(x_43168, Value((0.1 * num(k_43170)))), add(y_43169, Value((0.3 * num(k_43170)))), Value((0.5 * num(k_43170))), Value((0.5 * num(k_43170))), TX(3860), Value(0.0)}; invoke(t83897, NM(157), SITE(53639), t83898, uint32_t(6)); }); });
}
return undefined;
}
// function 163677
Value w5605(const Call& c) { (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p3_43245 = c[0]; 
(void)({ const Value t84036 = p3_43245; ({ const Value t84037[] = {Value((-0.21)), Value((truthy(get(s2_43202, NM(2248), SITE(53725))) ? 0.0 : (-0.62))), Value(function(w5606, "", 1, {s2_43202}, 2))}; invoke(t84036, NM(457), SITE(53726), t84037, uint32_t(3)); }); });
return undefined;
}
// put7 164236
Value f5657(Value id_43393, Value x_43394, double y_43395, Value on13_43396, Value more7_43397, Value W9_43384) { Globals& G = *now_; 
const Value t84386 = listOf(({ const Value t84385 = ({ const Value t84384 = ({ Value t84377; t84377 = ({ const Value t84378 = more7_43397; if (t84378.none()) goto L84376; get(t84378, NM(197), SITE(53959)); }); L84376: t84377; }); truthy(t84384) ? t84384 : ({ Value t84383 = G.SIZE4_5337; element(t84383, ({ const Value t84382 = ({ Value t84380; t84380 = ({ const Value t84381 = more7_43397; if (t84381.none()) goto L84379; get(t84381, NM(2243), SITE(53960)); }); L84379: t84380; }); truthy(t84382) ? t84382 : id_43393; })); }); }); truthy(t84385) ? t84385 : listed({Value(0.3), Value(0.3)}); })); Value w_43398 = element(t84386, 0.0); Value h4_43399 = element(t84386, 1.0);
(void)({ const Value t84387 = W9_43384; ({ const Value t84388[] = {({ Obj* t84389 = object(7); t84389->put(NM(50), id_43393); t84389->put(NM(7), x_43394); t84389->put(NM(8), Value(y_43395)); t84389->put(NM(4), w_43398); t84389->put(NM(202), h4_43399); t84389->put(NM(131), on13_43396); copyInto(t84389, more7_43397); Value{t84389}; })}; invoke(t84387, NM(2), SITE(53961), t84388, uint32_t(1)); }); });
return undefined;
}
// at 165512
Value w5776(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43789 = num(c.fn->held_()[0]); const double y12_43790 = num(c.fn->held_()[1]); const Value mx_43791 = c.fn->held_()[2]; const double dir_43792 = num(c.fn->held_()[3]); const Value X_43788 = c.fn->held_()[4]; const double up6_43787 = num(c.fn->held_()[5]); const Value G17_43786 = c.fn->held_()[6]; const bool clu_43793 = truthy(c.fn->held_()[7]);  Value t_43794 = c[0]; 
double down5_43795 = ({ Value t85252 = ({ const Value t85248[] = {t_43794, Value(0.8), Value(1.8)}; call(G.S17_5375, undefined, t85248, uint32_t(3)); }); (num(t85252) * ({ double t85251 = (1.0 - (0.5 * num(({ const Value t85249[] = {t_43794, Value(3.48), Value(3.8)}; call(G.S17_5375, undefined, t85249, uint32_t(3)); })))); (t85251 - (0.5 * num(({ const Value t85250[] = {t_43794, Value(3.9), Value(4.22)}; call(G.S17_5375, undefined, t85250, uint32_t(3)); })))); })); }); Value y_43796 = ({ const Value t85253[] = {Value(y02_43789), Value(y12_43790), Value(down5_43795)}; call(G.mix22_5371, undefined, t85253, uint32_t(3)); }); Value show4_43797 = ({ const Value t85254[] = {t_43794, Value(1.85), Value(3.4)}; call(G.on4_5376, undefined, t85254, uint32_t(3)); }); double nose2_43798 = ({ Value t85257 = ({ const Value t85255[] = {t_43794, Value(2.2), Value(2.5)}; call(G.S17_5375, undefined, t85255, uint32_t(3)); }); (num(t85257) * (1.0 - num(({ const Value t85256[] = {t_43794, Value(2.85), Value(3.1)}; call(G.S17_5375, undefined, t85256, uint32_t(3)); })))); }); bool fresh4_43799 = less(t_43794, Value(2.95), 1); Value m3_43800 = ({ Value t85258 = listed({listed({Value(0.0), mx_43791, TX(1519), made(SHAPE(119), {TX(4013)})}), listed({Value(0.85), mx_43791, TX(4163)}), listed({Value(1.85), mx_43791, TX(70)}), listed({Value(3.4), mx_43791, TX(4163)}), listed({Value(4.25), mx_43791, TX(1519), made(SHAPE(119), {TX(4013)})})}); f5674(t_43794, TX(2968), t85258, made(SHAPE(210), {Value(dir_43792)})); }); Value hx7_43801 = add(mx_43791, Value((dir_43792 * num(({ const Value t85259[] = {Value(0.38), Value(0.2), Value(nose2_43798)}; call(G.mix22_5371, undefined, t85259, uint32_t(3)); }))))); Value hy2_43802 = ({ const Value t85260[] = {Value(1.36), Value(1.6), Value(nose2_43798)}; call(G.mix22_5371, undefined, t85260, uint32_t(3)); });
if ((less(t_43794, Value(0.85), 0) || less(t_43794, Value(4.25), 1))) {
(void)({ double t85262 = (num(X_43788) - (dir_43792 * 0.22)); f5675(m3_43800, Value(t85262), Value((Jmin((y02_43789 + 0.06), 1.9) + (0.035 * num(({ const Value t85261[] = {t_43794, Value((less(t_43794, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_5347, undefined, t85261, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_43797)) {
{
(void)({ double t85263 = (num(hy2_43802) - 0.03); f5675(m3_43800, hx7_43801, Value(t85263), made(SHAPE(899), {Value(1.0)})); });
(void)({ const double t85264 = (0.1 + (0.25 * nose2_43798)); set(get(m3_43800, NM(677), SITE(54451)), NM(648), Value(t85264), SITE(54452)); t85264; });
(void)({ const double t85265 = (0.06 * nose2_43798); set(get(m3_43800, NM(677), SITE(54453)), NM(683), Value(t85265), SITE(54454)); t85265; });
}
} else {
(void)({ double t85266 = (num(X_43788) - (dir_43792 * 0.34)); Value t85267 = add(y_43796, Value(0.14)); f5675(m3_43800, Value(t85266), t85267, made(SHAPE(899), {Value(1.0)})); });
}
}
return made(SHAPE(909), {made(SHAPE(273), {Value(up6_43787)}), Value(up6_43787), listed({m3_43800}), listed({Value(function(w5777, "", 1, {X_43788, y_43796, G17_43786, Value(down5_43795), show4_43797, hx7_43801, Value(dir_43792), hy2_43802, Value(clu_43793), Value(fresh4_43799), Value(nose2_43798), t_43794}, 2))})});
}
// function 167068
Value w5899(const Call& c) { (void)c;   const Value t_44174 = c.fn->held_()[0];  Value p3_44184 = c[0]; 
(void)({ const Value t86575 = p3_44184; ({ const Value t86576[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4405), Value(0.008)}; invoke(t86575, NM(203), SITE(55148), t86576, uint32_t(3)); }); });
(void)({ const Value t86577 = p3_44184; ({ const Value t86578[] = {TX(4406), TX(4405)}; invoke(t86577, NM(247), SITE(55149), t86578, uint32_t(2)); }); });
(void)({ const Value t86579 = p3_44184; ({ const Value t86580[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4407), Value(0.0)}; invoke(t86579, NM(142), SITE(55150), t86580, uint32_t(5)); }); });
(void)({ const Value t86581 = p3_44184; ({ const Value t86582[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4407), Value(0.0)}; invoke(t86581, NM(253), SITE(55151), t86582, uint32_t(3)); }); });
(void)({ const Value t86583 = p3_44184; ({ const Value t86584[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4407), Value(0.0)}; invoke(t86583, NM(253), SITE(55152), t86584, uint32_t(3)); }); });
if ((Jmod(num(t_44174), 6.0) < 0.2)) {
for (Walk t86585(listed({Value((-0.008)), Value(0.008)})); t86585.next();) { Value d_44185 = t86585.now();
(void)({ const Value t86586 = p3_44184; ({ const Value t86587[] = {d_44185, Value((-0.168)), Value(0.004), TX(4257), Value(0.0)}; invoke(t86586, NM(142), SITE(55153), t86587, uint32_t(5)); }); });
}
}
return undefined;
}
// function 167877
Value w5939(const Call& c) { (void)c;     Value p2_44307 = c[0]; 
return f1861(p2_44307, undefined);
}
// shedBlown 167885
Value w5943(const Call& c) { Globals& G = *now_; (void)c;     const Value t86962 = c[0]; needObject(t86962); Value P15_44311 = get(t86962, NM(677), SITE(55314)); 
Value X_44312 = add(get(P15_44311, NM(159), SITE(55315)), Value(0.05)); Value r_44313 = ({ const Value t86963[] = {TX(2859), add(X_44312, Value(1.15))}; construct(G.Way2_5353, t86963, uint32_t(2)); }); Value y_44314 = ({ const Value t86964[] = {TX(2963), Value((num(X_44312) - 2.3))}; construct(G.Way2_5353, t86964, uint32_t(2)); });
(void)({ const Value t86975 = ({ const Value t86973 = ({ const Value t86971 = ({ const Value t86969 = ({ const Value t86967 = ({ const Value t86965 = r_44313; ({ const Value t86966[] = {Value((-1.0))}; invoke(t86965, NM(688), SITE(55316), t86966, uint32_t(1)); }); }); ({ const Value t86968[] = {TX(856), Value(3.0)}; invoke(t86967, NM(962), SITE(55317), t86968, uint32_t(2)); }); }); ({ const Value t86970[] = {TX(4015), Value(1.3), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86969, NM(962), SITE(55318), t86970, uint32_t(3)); }); }); ({ const Value t86972[] = {TX(1024), Value(9.0)}; invoke(t86971, NM(962), SITE(55319), t86972, uint32_t(2)); }); }); ({ const Value t86974[] = {TX(886), Value(40.0)}; invoke(t86973, NM(962), SITE(55320), t86974, uint32_t(2)); }); }); invoke(t86975, NM(76), SITE(55321), nullptr, uint32_t(0)); });
(void)({ const Value t86986 = ({ const Value t86984 = ({ const Value t86982 = ({ const Value t86980 = ({ const Value t86978 = ({ const Value t86976 = y_44314; ({ const Value t86977[] = {Value((num(X_44312) - 1.2)), Value(0.9)}; invoke(t86976, NM(958), SITE(55322), t86977, uint32_t(2)); }); }); ({ const Value t86979[] = {Value(1.0)}; invoke(t86978, NM(688), SITE(55323), t86979, uint32_t(1)); }); }); ({ const Value t86981[] = {TX(70), Value(4.0)}; invoke(t86980, NM(962), SITE(55324), t86981, uint32_t(2)); }); }); ({ const Value t86983[] = {TX(882), Value(1.4)}; invoke(t86982, NM(962), SITE(55325), t86983, uint32_t(2)); }); }); ({ const Value t86985[] = {TX(4442), Value(40.0)}; invoke(t86984, NM(962), SITE(55326), t86985, uint32_t(2)); }); }); invoke(t86986, NM(76), SITE(55327), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5944, "view", 1, {X_44312}, 2)), listed({listed({Value(0.3), TX(2859), TX(4448)}), listed({Value(7.7), TX(2859), TX(4445)})}), listed({listed({Value(3.02), TX(720), Value(5.0)}), listed({Value(10.9), TX(1090)})}), Value(function(w5945, "at", 1, {r_44313, y_44314, X_44312}, 0))});
}
// view 168196
Value w6024(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44567 = c.fn->held_()[0];  Value t_44576 = c[0]; 
return listed({({ const Value t87398[] = {add(get(P15_44567, NM(159), SITE(55627)), Value(0.6)), Value((num(get(P15_44567, NM(159), SITE(55628))) - 0.1)), ({ const Value t87399[] = {t_44576, Value(1.0), Value(3.0)}; call(G.S19_5512, undefined, t87399, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87398, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 168232
Value w6038(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44597 = c.fn->held_()[0]; const Value t_44606 = c.fn->held_()[1];  Value p_44616 = c[0]; 
return ({ const Value t87471[] = {p_44616, Value((num(get(P15_44597, NM(12), SITE(55689))) - 0.3)), add(get(P15_44597, NM(326), SITE(55690)), Value(0.3)), t_44606}; call(G.ridge2_1826, undefined, t87471, uint32_t(4)); });
}
// function 168633
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44903 = c.fn->held_()[0]; const Value n3_44904 = c.fn->held_()[1]; const Value ox_44925 = c.fn->held_()[2]; const Value hx7_44907 = c.fn->held_()[3]; const Value r_44909 = c.fn->held_()[4]; const Value c2_44902 = c.fn->held_()[5];  Value p2_44940 = c[0]; 
return ({ const Value t88093[] = {p2_44940, get(G17_44903, NM(140), SITE(56093)), n3_44904, Value(((-(num(ox_44925) - num(hx7_44907))) / num(r_44909))), get(c2_44902, NM(1062), SITE(56094))}; call(G.wheel4_1752, undefined, t88093, uint32_t(5)); });
}
// function 168728
Value w6146(const Call& c) { (void)c;   const Value G17_45012 = c.fn->held_()[0];  Value p3_45026 = c[0]; 
return ({ Value t88258 = get(G17_45012, NM(140), SITE(56175)); f1859(p3_45026, t88258, made(SHAPE(878), {Value(0.0)})); });
}
// impulse 169737
Value f6222(Value kind3_45315, Value rate_45316, Value rnd5_45317) { Globals& G = *now_; if (missing(rnd5_45317)) rnd5_45317 = f6226(7.0); 
Value R4_45318 = element(G.ROOMS4_5614, kind3_45315); const Value t88757 = listOf(get(R4_45318, NM(197), SITE(56455))); Value L3_45319 = element(t88757, 0.0); Value W9_45320 = element(t88757, 1.0); Value H6_45321 = element(t88757, 2.0); bool open11_45322 = !truthy(H6_45321); double c2_45323 = 343.0; double d0_45324 = num(({ const Value t88758 = global(NM(14), SITE(56456)); ({ Arr* t88759 = array(1); spread(t88759, ({ const Value t88760 = get(R4_45318, NM(130), SITE(56457)); ({ const Value t88761[] = {Value(function(w6223, "", 2, {R4_45318}, 2))}; invoke(t88760, NM(16), SITE(56458), t88761, uint32_t(1)); }); })); const Value t88759r = invoke(t88758, NM(1789), SITE(56459), t88759->a, uint32_t(t88759->n)); keep(t88759); t88759r; }); })); double n3_45325 = std::ceil((num(rate_45316) * Jmax(0.12, (num(get(R4_45318, NM(1505), SITE(56460))) * 0.9)))); Value out10_45326 = listed({({ const Value t88762[] = {Value(n3_45325)}; construct(global(NM(539), SITE(56461)), t88762, uint32_t(1)); }), ({ const Value t88763[] = {Value(n3_45325)}; construct(global(NM(539), SITE(56462)), t88763, uint32_t(1)); })});
{ double x_45329 = (-2.0);
for (; (x_45329 <= 2.0); (x_45329 = (x_45329 + 1.0))) {
{ double y_45330 = (-2.0);
for (; (y_45330 <= 2.0); (y_45330 = (y_45330 + 1.0))) {
{ double z_45331 = (-2.0);
for (; (z_45331 <= 2.0); (z_45331 = (z_45331 + 1.0))) {
{
double b_45332 = ({ double t88768 = ({ double t88767 = std::fabs(x_45329); (t88767 + std::fabs(y_45330)); }); (t88768 + std::fabs(z_45331)); });
if (truthy(({ const bool t88774 = (!truthy(b_45332) || (b_45332 > 2.0)); t88774 ? Value(t88774) : ({ const bool t88773 = open11_45322; !t88773 ? Value(t88773) : ({ const Value t88772 = ({ const Value t88771 = ({ const Value t88770 = ({ const double t88769 = x_45329; truthy(t88769) ? Value(t88769) : Value((y_45330 > 0.0)); }); truthy(t88770) ? t88770 : Value((z_45331 > 0.0)); }); truthy(t88771) ? t88771 : Value((z_45331 < (-1.0))); }); truthy(t88772) ? t88772 : Value((y_45330 < (-1.0))); }); }); }))) {
continue;
}

Value p_45334 = listed({({ double t88775 = x_45329; f6224(t88775, element(get(R4_45318, NM(130), SITE(56463)), 0.0), L3_45319); }), ({ double t88776 = y_45330; f6224(t88776, element(get(R4_45318, NM(130), SITE(56464)), 1.0), W9_45320); }), (open11_45322 ? (truthy(z_45331) ? Value((-num(element(get(R4_45318, NM(130), SITE(56465)), 2.0)))) : element(get(R4_45318, NM(130), SITE(56466)), 2.0)) : ({ double t88777 = z_45331; f6224(t88777, element(get(R4_45318, NM(130), SITE(56467)), 2.0), H6_45321); }))}); Value d_45335 = ({ const Value t88778 = p_45334; ({ const Value t88779[] = {Value(function(w6225, "", 2, {R4_45318}, 2))}; invoke(t88778, NM(16), SITE(56468), t88779, uint32_t(1)); }); }); double far7_45336 = num(({ const Value t88780 = global(NM(14), SITE(56469)); ({ Arr* t88781 = array(1); spread(t88781, d_45335); const Value t88781r = invoke(t88780, NM(1789), SITE(56470), t88781->a, uint32_t(t88781->n)); keep(t88781); t88781r; }); })); double t_45337 = ((far7_45336 - d0_45324) / c2_45323); double g_45338 = ((({ Value t88782 = get(R4_45318, NM(2338), SITE(56471)); (num(t88782) * Jpow(num(get(R4_45318, NM(366), SITE(56472))), b_45332)); }) * d0_45324) / far7_45336); double side7_45339 = (num(element(d_45335, 0.0)) / far7_45336);
for (Walk t88783(listed({Value(0.0), Value(1.0)})); t88783.next();) { Value e_45345 = t88783.now();
{
double i_45346 = (((t_45337 + ((truthy(e_45345) ? (-side7_45339) : side7_45339) * 0.00025)) + 0.00025) * num(rate_45316)); double k_45347 = std::floor(i_45346); double f3_45348 = (i_45346 - k_45347);
double a2_45349 = (g_45338 * (1.0 + ((truthy(e_45345) ? side7_45339 : (-side7_45339)) * 0.35)));
for (Walk t88784(listed({listed({Value(k_45347), Value(((1.0 - f3_45348) * 0.6))}), listed({Value((k_45347 + 1.0)), Value(((0.4 * (1.0 - f3_45348)) + (0.6 * f3_45348)))}), listed({Value((k_45347 + 2.0)), Value((0.4 * f3_45348))})})); t88784.next();) { const Value t88785 = listOf(t88784.now()); Value j_45350 = element(t88785, 0.0); Value w_45351 = element(t88785, 1.0);
if (less(j_45350, Value(n3_45325), 0)) {
(void)({ const Value t88786 = element(out10_45326, e_45345); const Value t88787 = j_45350; const Value t88788 = element(t88786, t88787); const Value t88789 = add(t88788, Value((a2_45349 * num(w_45351)))); put(t88786, t88787, t88789); t88789; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R4_45318, NM(519), SITE(56473)))) {
for (Walk t88790(out10_45326); t88790.next();) { Value o_45352 = t88790.now();
{
double start3_45353 = ((2.2 * Jcbrt(((num(L3_45319) * num(W9_45320)) * num(H6_45321)))) / c2_45323);
double low9_45354 = 0.0; double sum5_45355 = 0.0;
Value tail3_45356 = ({ const Value t88791[] = {Value(n3_45325)}; construct(global(NM(539), SITE(56474)), t88791, uint32_t(1)); });
{ double i_45358 = std::floor((start3_45353 * num(rate_45316)));
for (; (i_45358 < n3_45325); (i_45358 = (i_45358 + 1.0))) {
{
double t_45359 = (i_45358 / num(rate_45316)); double a2_45360 = Jpow(10.0, (((-3.0) * t_45359) / num(get(R4_45318, NM(1505), SITE(56475))))); Value k_45361 = ({ const Value t88793[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_45359) * ({ double t88794 = (1.0 / num(get(R4_45318, NM(1538), SITE(56476)))); (t88794 - (1.0 / num(get(R4_45318, NM(1505), SITE(56477))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5610, undefined, t88793, uint32_t(3)); });
(void)(low9_45354 = ({ double t88796 = low9_45354; (t88796 + (({ double t88795 = ((num(call(rnd5_45317, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t88795 - low9_45354); }) * num(k_45361))); }));
double v_45362 = ((({ double t88797 = low9_45354; (t88797 / std::sqrt((num(k_45361) / (2.0 - num(k_45361))))); }) * a2_45360) * Jmin(1.0, ((t_45359 - start3_45353) / 0.012)));
(void)({ const double t88798 = v_45362; put(tail3_45356, Value(i_45358), Value(t88798)); t88798; });
(void)(sum5_45355 = (sum5_45355 + (v_45362 * v_45362)));
}
} }
double g_45357 = ({ Value t88799 = get(R4_45318, NM(519), SITE(56478)); (num(t88799) / std::sqrt(sum5_45355)); });
{ double i_45363 = 0.0;
for (; (i_45363 < n3_45325); (i_45363 = (i_45363 + 1.0))) {
(void)({ const Value t88801 = o_45352; const Value t88802 = Value(i_45363); const Value t88803 = element(t88801, t88802); const Value t88804 = add(t88803, Value((num(element(tail3_45356, i_45363)) * g_45357))); put(t88801, t88802, t88804); t88804; });
} }
}
}
}
return out10_45326;
}
// function 171610
Value w6297(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45628 = num(c.fn->held_()[0]);  Value p2_45657 = c[0]; 
return ({ const Value t89342[] = {p2_45657, Value(h4_45628)}; call(G.lid5_5685, undefined, t89342, uint32_t(2)); });
}
// view 171662
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45696 = num(c.fn->held_()[0]); const double B13_45697 = num(c.fn->held_()[1]); const Value P15_45691 = c.fn->held_()[2]; const Value view10_45699 = c.fn->held_()[3];  Value t_45700 = c[0]; 
return (truthy(({ const Value t89374[] = {t_45700, Value(A3_45696), Value(B13_45697)}; call(G.on11_5683, undefined, t89374, uint32_t(3)); })) ? listed({get(P15_45691, NM(159), SITE(56955)), Value(1.3), Value((({ Value t89373 = get(P15_45691, NM(326), SITE(56956)); (num(t89373) - num(get(P15_45691, NM(12), SITE(56957)))); }) / 1.7))}) : view10_45699);
}
// near13 176038
Value f6340(Value q2_45869, double h4_45870, Value p2_45864, Value c2_45861, Value f3_45854, Value d_45857) { Globals& G = *now_; if (missing(h4_45870)) h4_45870 = 1.0; 
(void)({ const Value t89830[] = {p2_45864, q2_45869, c2_45861, Value(0.115)}; call(G.sleeve_5881, undefined, t89830, uint32_t(4)); });
const Value t89831 = listOf(listed({element(q2_45869, 1.0), element(q2_45869, 2.0)})); Value m3_45871 = element(t89831, 0.0); Value n3_45872 = element(t89831, 1.0);
(void)({ const Value t89832[] = {p2_45864, Value((num(element(m3_45871, 0.0)) - 0.02)), add(element(m3_45871, 1.0), Value(0.05)), add(element(m3_45871, 0.0), Value(0.02)), add(element(m3_45871, 1.0), Value(0.02)), add(element(m3_45871, 0.0), Value(0.05)), add(element(m3_45871, 1.0), Value(0.045)), TX(4774), Value(0.005)}; call(G.curve6_5882, undefined, t89832, uint32_t(9)); });
if (truthy(get(f3_45854, NM(705), SITE(57343)))) {
(void)({ const Value t89833 = p2_45864; ({ const Value t89834[] = {Value((num(element(element(q2_45869, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_45869, 0.0), 1.0)) - 0.105)), Value(function(w6341, "", 1, {f3_45854}, 2)), Value(0.0), d_45857, Value(1.0)}; invoke(t89833, NM(457), SITE(57344), t89834, uint32_t(6)); }); });
}
return (truthy(h4_45870) ? n3_45872 : Value(0.0));
}
// setRule 181198
Value f6410(Value k_46106, Value v_46107) { Globals& G = *now_; 
if (truthy(({ const Value t90645 = get(G.S36_6008, NM(1847), SITE(58193)); !truthy(t90645) ? t90645 : Value(!truthy(({ const Value t90643 = G.OURS3_6199; ({ const Value t90644[] = {k_46106}; invoke(t90643, NM(305), SITE(58194), t90644, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_46106, TX(60)) && equal(get(G.S36_6008, NM(1060), SITE(58195)), TX(39)))) {
{
if ((!truthy(v_46107) || equal(v_46107, call(G.boxNow_6082, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t90646 = v_46107; set(G.S36_6008, NM(2433), t90646, SITE(58196)); t90646; });
(void)({ const Value t90647 = G.store4_4747; ({ const Value t90648[] = {TX(4908), v_46107}; invoke(t90647, NM(199), SITE(58197), t90648, uint32_t(2)); }); });
if (truthy(get(G.S36_6008, NM(1847), SITE(58198)))) {
{
(void)f6377();
(void)f6417();
}
} else {
(void)f6408(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_6008, NM(2395), SITE(58199)), k_46106), v_46107)) {
return undefined;
}
(void)({ const Value t90649 = v_46107; put(get(G.S36_6008, NM(2395), SITE(58200)), k_46106, t90649); t90649; });
if (truthy(({ const Value t90652 = ({ const Value t90650 = G.TASTE_4387; ({ const Value t90651[] = {k_46106}; invoke(t90650, NM(305), SITE(58201), t90651, uint32_t(1)); }); }); !truthy(t90652) ? t90652 : Value(!equal(k_46106, TX(607))); }))) {
{
(void)({ const Value t90653 = G.store4_4747; ({ const Value t90654[] = {TX(4907), (truthy(get(G.S36_6008, NM(1847), SITE(58207))) ? ({ Value t90657 = get(G.runs4_6267, NM(1413), SITE(58204)); ({ const Value t90656 = ({ Obj* t90655 = object(2); copyInto(t90655, get(get(G.runs4_6267, NM(1413), SITE(58202)), NM(2395), SITE(58203))); { const Name k_ = nameOf(k_46106); t90655->put(k_, v_46107); } Value{t90655}; }); set(t90657, NM(2395), t90656, SITE(58205)); t90656; }); }) : get(G.S36_6008, NM(2395), SITE(58206)))}; invoke(t90653, NM(199), SITE(58208), t90654, uint32_t(2)); }); });
if ((!truthy(v_46107) && equal(k_46106, TX(4909)))) {
(void)({ const Value t90658[] = {Value(false)}; call(G.hand6_6102, undefined, t90658, uint32_t(1)); });
}
(void)f6377();
(void)f6417();
return undefined;
}
}
(void)f6408(undefined);
return undefined;
}
Value w6410(const Call& c) { (void)c;  return Value(f6410(c[0], c[1])); }
// openSheet 181448
Value f6414(Value k_46114, Value again4_46115) { Globals& G = *now_; 
(void)(G.sheet9_6210 = ((!truthy(again4_46115) && equal(G.sheet9_6210, k_46114)) ? TX(2) : k_46114));
(void)({ Value t90715 = G.shEl_6213; ({ const bool t90714 = !truthy(G.sheet9_6210); set(t90715, NM(992), Value(t90714), SITE(58287)); t90714; }); });
if (!truthy(G.sheet9_6210)) {
return undefined;
}
(void)(G.laid2_6212 = call(G.flatWay_6219, undefined, nullptr, uint32_t(0)));
if ((!equal(k_46114, TX(3057)) && !equal(k_46114, TX(4492)))) {
(void)(G.last5_6211 = k_46114);
}
Value y_46116 = (truthy(again4_46115) ? ({ Value t90717; t90717 = ({ const Value t90720 = ({ const Value t90718 = G.shEl_6213; ({ const Value t90719[] = {TX(4913)}; invoke(t90718, NM(2436), SITE(58288), t90719, uint32_t(1)); }); }); if (t90720.none()) goto L90716; get(t90720, NM(2437), SITE(58289)); }); L90716: t90717; }) : Value(0.0));
(void)({ const Value t90721 = get(G.shEl_6213, NM(18), SITE(58290)); ({ const Value t90722[] = {TX(1369), Value(((equal(k_46114, TX(1369)) && equal(get(G.S36_6008, NM(1060), SITE(58291)), TX(2870))) && !truthy(get(G.S36_6008, NM(1847), SITE(58292)))))}; invoke(t90721, NM(19), SITE(58293), t90722, uint32_t(2)); }); });
(void)({ Value t90733 = G.shEl_6213; ({ const Value t90732 = (equal(k_46114, TX(3057)) ? glue({TX(4914), ({ const Value t90723 = G.PAGE_6227; invoke(t90723, NM(448), SITE(58294), nullptr, uint32_t(0)); }), TX(2778)}) : glue({TX(4915), ({ const Value t90726 = ({ const Value t90724 = G.PAGES3_6214; ({ const Value t90725[] = {Value(function(w6415, "", 1, {k_46114}, 2))}; invoke(t90724, NM(16), SITE(58295), t90725, uint32_t(1)); }); }); ({ const Value t90727[] = {TX(2)}; invoke(t90726, NM(17), SITE(58296), t90727, uint32_t(1)); }); }), TX(4916), (truthy(({ const Value t90728 = get(G.S36_6008, NM(1847), SITE(58297)); !truthy(t90728) ? t90728 : element(G.INRACE_6217, k_46114); })) ? glue({TX(4917), call(G.raceLine_6218, undefined, nullptr, uint32_t(0)), TX(2733)}) : TX(2)), ({ const Value t90729 = G.PAGE_6227; const Value t90730 = element(t90729, k_46114); call(t90730, t90729, nullptr, uint32_t(0)); }), TX(2778), ({ const Value t90731[] = {k_46114}; call(G.footer_6255, undefined, t90731, uint32_t(1)); })})); set(t90733, NM(82), t90732, SITE(58298)); t90732; }); });
(void)({ Value t90738 = ({ const Value t90735 = G.shEl_6213; ({ const Value t90736[] = {TX(4913)}; invoke(t90735, NM(2436), SITE(58299), t90736, uint32_t(1)); }); }); ({ const Value t90737 = ({ const Value t90734 = y_46116; truthy(t90734) ? t90734 : Value(0.0); }); set(t90738, NM(2437), t90737, SITE(58300)); t90737; }); });
(void)call(G.labels_6257, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6414(const Call& c) { (void)c;  return Value(f6414(c[0], c[1])); }
// begin 369
Value w6512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(59961)))) {
return null;
}
if (truthy(({ const Value t92238 = get(G.CHIP_43, NM(311), SITE(59962)); !truthy(t92238) ? t92238 : Value(equal(get(get(G.CHIP_43, NM(311), SITE(59963)), NM(2266), SITE(59964)), self)); }))) {
{
Value x2_46355 = ({ const Value t92239 = get(G.CHIP_43, NM(311), SITE(59965)); ({ const Value t92240[] = {Value(Jround(({ Value t92241 = get(self, NM(4), SITE(59966)); (num(t92241) * num(get(self, NM(247), SITE(59967)))); }))), Value(Jround(({ Value t92243 = ({ Value t92242 = get(self, NM(202), SITE(59968)); add(t92242, get(self, NM(577), SITE(59969))); }); (num(t92243) * num(get(self, NM(247), SITE(59970)))); })))}; invoke(t92239, NM(1225), SITE(59971), t92240, uint32_t(2)); }); });
(void)({ const Value t92244 = x2_46355; ({ const Value t92245[] = {get(self, NM(247), SITE(59972)), Value(0.0), Value(0.0), get(self, NM(247), SITE(59973)), Value(0.0), Value(0.0)}; invoke(t92244, NM(567), SITE(59974), t92245, uint32_t(6)); }); });
return x2_46355;
}
}
Value x_46352 = get(self, NM(7), SITE(59975)); double W9_46353 = Jround(({ Value t92246 = get(self, NM(4), SITE(59976)); (num(t92246) * num(get(self, NM(247), SITE(59977)))); })); double H6_46354 = Jround(({ Value t92248 = ({ Value t92247 = get(self, NM(202), SITE(59978)); add(t92247, get(self, NM(577), SITE(59979))); }); (num(t92248) * num(get(self, NM(247), SITE(59980)))); }));
if ((!equal(get(get(self, NM(349), SITE(59981)), NM(29), SITE(59982)), Value(W9_46353)) || !equal(get(get(self, NM(349), SITE(59983)), NM(42), SITE(59984)), Value(H6_46354)))) {
{
(void)({ const double t92249 = W9_46353; set(get(self, NM(349), SITE(59985)), NM(29), Value(t92249), SITE(59986)); t92249; });
(void)({ const double t92250 = H6_46354; set(get(self, NM(349), SITE(59987)), NM(42), Value(t92250), SITE(59988)); t92250; });
}
}
(void)({ const Value t92251 = x_46352; ({ const Value t92252[] = {get(self, NM(247), SITE(59989)), Value(0.0), Value(0.0), get(self, NM(247), SITE(59990)), Value(0.0), Value(0.0)}; invoke(t92251, NM(567), SITE(59991), t92252, uint32_t(6)); }); });
(void)({ const Value t92253 = x_46352; ({ const Value t92254[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(59992)), ({ Value t92255 = get(self, NM(202), SITE(59993)); add(t92255, get(self, NM(577), SITE(59994))); })}; invoke(t92253, NM(1835), SITE(59995), t92254, uint32_t(4)); }); });
return x_46352;
}
// layer 385
Value w6513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_46356 = c[0]; 
if (truthy(({ const bool t92256 = !truthy(get(self, NM(576), SITE(59996))); t92256 ? Value(t92256) : get(self, NM(2429), SITE(59997)); }))) {
{
Value b_46357 = ({ const Value t92258 = self; Value t92257 = get(t92258, NM(576), SITE(59998)); if (!truthy(t92257)) { t92257 = ({ const Value t92259 = global(NM(5), SITE(60000)); ({ const Value t92260[] = {TX(19)}; invoke(t92259, NM(41), SITE(60001), t92260, uint32_t(1)); }); }); set(t92258, NM(576), t92257, SITE(59999)); } t92257; });
(void)({ const Value t92261 = get(get(self, NM(349), SITE(60002)), NM(29), SITE(60003)); set(b_46357, NM(29), t92261, SITE(60004)); t92261; });
(void)({ const Value t92262 = get(get(self, NM(349), SITE(60005)), NM(42), SITE(60006)); set(b_46357, NM(42), t92262, SITE(60007)); t92262; });
Value x_46358 = ({ const Value t92263 = b_46357; ({ const Value t92264[] = {TX(20), get(self, NM(832), SITE(60008))}; invoke(t92263, NM(43), SITE(60009), t92264, uint32_t(2)); }); });
(void)({ const Value t92265 = x_46358; invoke(t92265, NM(35), SITE(60010), nullptr, uint32_t(0)); });
(void)({ const Value t92266 = x_46358; ({ const Value t92267[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92266, NM(567), SITE(60011), t92267, uint32_t(6)); }); });
(void)({ const Value t92268 = x_46358; ({ const Value t92269[] = {Value(0.0), Value(0.0), get(b_46357, NM(29), SITE(60012)), get(b_46357, NM(42), SITE(60013))}; invoke(t92268, NM(1835), SITE(60014), t92269, uint32_t(4)); }); });
(void)({ const Value t92270 = x_46358; ({ const Value t92271[] = {get(self, NM(247), SITE(60015)), Value(0.0), Value(0.0), get(self, NM(247), SITE(60016)), Value(0.0), Value(0.0)}; invoke(t92270, NM(567), SITE(60017), t92271, uint32_t(6)); }); });
(void)({ const Value t92272[] = {x_46358}; call(paint4_46356, undefined, t92272, uint32_t(1)); });
(void)({ const Value t92273 = x_46358; invoke(t92273, NM(40), SITE(60018), nullptr, uint32_t(0)); });
(void)({ const bool t92274 = false; set(self, NM(2429), Value(t92274), SITE(60019)); t92274; });
}
}
(void)({ const Value t92275 = get(self, NM(7), SITE(60020)); invoke(t92275, NM(35), SITE(60021), nullptr, uint32_t(0)); });
(void)({ const Value t92276 = get(self, NM(7), SITE(60022)); ({ const Value t92277[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92276, NM(567), SITE(60023), t92277, uint32_t(6)); }); });
(void)({ const Value t92278 = get(self, NM(7), SITE(60024)); ({ const Value t92279[] = {get(self, NM(576), SITE(60025)), Value(0.0), Value(0.0)}; invoke(t92278, NM(47), SITE(60026), t92279, uint32_t(3)); }); });
(void)({ const Value t92280 = get(self, NM(7), SITE(60027)); invoke(t92280, NM(40), SITE(60028), nullptr, uint32_t(0)); });
return undefined;
}
// function 539
Value w6536(const Call& c) { (void)c;     Value c2_46433 = c[0]; 
return made(SHAPE(921), {c2_46433});
}
// live 2074
Value w6725(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value water5_47040 = c.fn->held_()[2]; const Value fuel2_47041 = c.fn->held_()[3]; const Value LEAN4_47051 = c.fn->held_()[4]; const Value SOFT9_47053 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value U2_47046 = c.fn->held_()[8];  Value p_47402 = c[0]; Value S37_47403 = c[1]; Value D10_47404 = c[2]; Value v_47405 = c[3]; 
Value t_47406 = get(v_47405, NM(152), SITE(61826)); Value R4_47407 = TX(5509);
(void)({ const Value t94615 = p_47402; ({ const Value t94616[] = {Value(120.0), Value((-17.0)), ({ const Value t94617[] = {Value(((-52.0) + (104.0 * num(({ const Value t94618[] = {({ const Value t94619[] = {t_47406}; call(water5_47040, undefined, t94619, uint32_t(1)); })}; call(clamp54_47037, undefined, t94618, uint32_t(1)); })))))}; call(clk2_47035, undefined, t94617, uint32_t(1)); }), TX(1038), Value(25.0), Value(2.0), R4_47407, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t94615, NM(593), SITE(61827), t94616, uint32_t(9)); }); });
(void)({ const Value t94620 = p_47402; ({ const Value t94621[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5496)}; invoke(t94620, NM(261), SITE(61828), t94621, uint32_t(4)); }); });
(void)({ const Value t94622 = p_47402; ({ const Value t94623[] = {Value(120.0), Value(36.0), ({ const Value t94624[] = {Value(((-52.0) + (104.0 * num(({ const Value t94625[] = {t_47406, D10_47404}; call(fuel2_47041, undefined, t94625, uint32_t(2)); })))))}; call(clk2_47035, undefined, t94624, uint32_t(1)); }), TX(1038), Value(25.0), Value(2.0), R4_47407, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t94622, NM(593), SITE(61829), t94623, uint32_t(9)); }); });
(void)({ const Value t94626 = p_47402; ({ const Value t94627[] = {Value(120.0), Value(36.0), Value(4.6), TX(5496)}; invoke(t94626, NM(261), SITE(61830), t94627, uint32_t(4)); }); });
if (truthy(get(v_47405, NM(131), SITE(61831)))) {
{
(void)({ const Value t94628 = p_47402; ({ const Value t94629[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5510)}; invoke(t94628, NM(244), SITE(61832), t94629, uint32_t(5)); }); });
(void)({ const Value t94630 = get(p_47402, NM(7), SITE(61833)); invoke(t94630, NM(35), SITE(61834), nullptr, uint32_t(0)); });
(void)({ const Value t94631 = get(p_47402, NM(7), SITE(61835)); ({ const Value t94632[] = {Value((-118.0)), Value(80.5)}; invoke(t94631, NM(200), SITE(61836), t94632, uint32_t(2)); }); });
(void)({ const Value t94633 = get(p_47402, NM(7), SITE(61837)); ({ const Value t94634[] = {Value((-0.16))}; invoke(t94633, NM(597), SITE(61838), t94634, uint32_t(1)); }); });
(void)({ const Value t94635 = p_47402; ({ const Value t94636[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5511)}; invoke(t94635, NM(244), SITE(61839), t94636, uint32_t(5)); }); });
(void)({ const Value t94637 = get(p_47402, NM(7), SITE(61840)); invoke(t94637, NM(40), SITE(61841), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94638 = p_47402; ({ const Value t94639[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5331), ({ const Value t94640 = get(v_47405, NM(131), SITE(61842)); !truthy(t94640) ? t94640 : Value(!truthy(get(t_47406, NM(2390), SITE(61843)))); }), TX(5332)}; invoke(t94638, NM(286), SITE(61844), t94639, uint32_t(6)); }); });
(void)f6672(p_47402, get(v_47405, NM(940), SITE(61845)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5258), TX(5265), SOFT9_47053);
(void)({ const Value t94641 = p_47402; ({ const Value t94642[] = {get(v_47405, NM(38), SITE(61846)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t94643 = v_47405; ({ const Value t94644[] = {TX(5496), TX(5512)}; invoke(t94643, NM(268), SITE(61847), t94644, uint32_t(2)); }); }), ({ Obj* t94645 = object(2); copyInto(t94645, LEAN4_47051); t94645->put(NM(2432), Value(20.0)); Value{t94645}; })}; invoke(t94641, NM(2580), SITE(61848), t94642, uint32_t(6)); }); });
for (Walk t94646(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t94648[] = {Value(((-126.0) + (252.0 * num(f6677(v_47405, f6673(D10_47404, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94648, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t94649 = p_47402; ({ const Value t94650[] = {S37_47403, get(v_47405, NM(0), SITE(61849))}; invoke(t94649, NM(1421), SITE(61850), t94650, uint32_t(2)); }); })})})); t94646.next();) { const Value t94647 = listOf(t94646.now()); Value x_47408 = element(t94647, 0.0); Value y_47409 = element(t94647, 1.0); Value w_47410 = element(t94647, 2.0);
{
(void)({ const Value t94651 = p_47402; ({ const Value t94652[] = {x_47408, y_47409, w_47410, TX(5280), Value(51.0), Value(4.0), R4_47407, Value(0.0)}; invoke(t94651, NM(593), SITE(61851), t94652, uint32_t(8)); }); });
(void)({ const Value t94653 = p_47402; ({ const Value t94654[] = {x_47408, y_47409, Value(9.5), TX(1636)}; invoke(t94653, NM(261), SITE(61852), t94654, uint32_t(4)); }); });
(void)({ const Value t94655 = p_47402; ({ const Value t94656[] = {x_47408, y_47409, Value(9.5), Value(1.0), TX(5513)}; invoke(t94655, NM(48), SITE(61853), t94656, uint32_t(5)); }); });
}
}
return undefined;
}
// rnd5 5697
double f7018(Box* s2_49220) { 
return ((num((s2_49220->v = Value(Jmod((num(s2_49220->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// quiet 6819
Value w7134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_49732 = get(self, NM(247), SITE(65623));
return ({ const bool t100669 = !truthy(get(self, NM(34), SITE(65624))); !t100669 ? Value(t100669) : ({ const Value t100668 = call(G.few_77, undefined, nullptr, uint32_t(0)); truthy(t100668) ? t100668 : Value(((((less(get(G.EYE_104, NM(34), SITE(65625)), Value(0.0), 1) && less(global(NM(10), SITE(65626)), Value(520.0), 2)) && !truthy(get(D10_49732, NM(2031), SITE(65627)))) && !truthy(get(D10_49732, NM(2605), SITE(65628)))) && !truthy(({ const Value t100664 = G.DIGITAL_173; ({ const Value t100665[] = {({ const Value t100666 = G.DIALS_165; ({ const Value t100667[] = {D10_49732}; invoke(t100666, NM(382), SITE(65629), t100667, uint32_t(1)); }); })}; invoke(t100664, NM(58), SITE(65630), t100665, uint32_t(1)); }); })))); }); });
}
// on 7625
Value w7219(const Call& c) { (void)c;     Value p_50207 = c[0]; Value v_50208 = c[1]; Value t_50209 = c[2]; 
(void)({ const Value t101621 = listed({listed({TX(5247), Value((num(add(get(v_50208, NM(1991), SITE(66639)), Value(1.0))) / 2.6))}), listed({TX(3918), Value(((num(get(v_50208, NM(2391), SITE(66640))) - 40.0) / 110.0))}), listed({TX(5237), Value(((num(get(v_50208, NM(1506), SITE(66641))) - 40.0) / 90.0))})}); ({ const Value t101622[] = {Value(function(w7220, "", 2, {v_50208, p_50207}, 2))}; invoke(t101621, NM(21), SITE(66642), t101622, uint32_t(1)); }); });
return undefined;
}
// function 7835
Value w7233(const Call& c) { (void)c;     Value c2_50261 = c[0]; 
return ({ Arr* t101732 = array(4); t101732->push(get(c2_50261, NM(7), SITE(66726))); t101732->push(get(c2_50261, NM(8), SITE(66727))); t101732->push((truthy(get(c2_50261, NM(918), SITE(66729))) ? Value(1.4) : get(c2_50261, NM(157), SITE(66728)))); spread(t101732, (truthy(get(c2_50261, NM(918), SITE(66731))) ? listed({Value(0.0), Value(360.0)}) : get(c2_50261, NM(125), SITE(66730)))); Value{t101732}; });
}
// lone 8225
Value w7295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50552 = c[0]; Value c2_50553 = c[1]; Value ink2_50554 = c[2]; 
const Value t102364 = c2_50553; needObject(t102364); Value r_50555 = get(t102364, NM(157), SITE(67342)); Value k_50556 = get(t102364, NM(163), SITE(67343)); const Value t102365 = listOf(get(c2_50553, NM(78), SITE(67344))); Value lo_50557 = element(t102365, 0.0); Value hi_50558 = element(t102365, 1.0); Value kc_50559 = get(p_50552, NM(2622), SITE(67345)); Value X_50560 = ({ Value t102366 = get(c2_50553, NM(7), SITE(67346)); add(t102366, element(get(c2_50553, NM(892), SITE(67347)), 0.0)); }); Value Y_50561 = ({ Value t102367 = get(c2_50553, NM(270), SITE(67348)); add(t102367, element(get(c2_50553, NM(892), SITE(67349)), 1.0)); }); double least_50562 = (G.LEAST2_188 / num(kc_50559)); double h4_50563 = Jmax((num(r_50555) * num(({ const Value t102368 = get(c2_50553, NM(2633), SITE(67350)); truthy(t102368) ? t102368 : Value(0.24); }))), least_50562); Value I2_50564 = get(c2_50553, NM(2579), SITE(67351));
(void)({ const Value t102369 = k_50556; set(self, NM(54), t102369, SITE(67352)); t102369; });
if ((h4_50563 > (num(r_50555) * 0.42))) {
return undefined;
}
Value lab2_50565 = get(c2_50553, NM(2639), SITE(67353));
if (!truthy(lab2_50565)) {
(void)(lab2_50565 = (equal(k_50556, TX(5153)) ? listed({listed({lo_50557, TX(4119)}), listed({Value((num(add(lo_50557, hi_50558)) / 2.0)), TX(5256)}), listed({hi_50558, TX(5244)})}) : (equal(k_50556, TX(6516)) ? listed({listed({Value(8.0), TX(5246)}), listed({Value(12.0), TX(6497)}), listed({Value(16.0), TX(5248)})}) : (equal(k_50556, TX(4982)) ? ({ const Value t102371 = ({ Arr* t102370 = array(5); t102370->push(listed({Value(std::ceil(num(lo_50557))), Value(toStr(Value(std::fabs(std::ceil(num(lo_50557))))))})); t102370->push(listed({Value(0.0), TX(10)})); t102370->push(listed({Value(1.0), TX(4678)})); spread(t102370, (less(hi_50558, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5713)})}) : Value(array()))); spread(t102370, (less(hi_50558, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6498)})}) : Value(array()))); Value{t102370}; }); ({ const Value t102372[] = {Value(function(w7296, "", 3, {}, 2))}; invoke(t102371, NM(53), SITE(67354), t102372, uint32_t(1)); }); }) : listed({listed({lo_50557, Value(toStr(lo_50557))}), listed({hi_50558, Value(toStr(hi_50558))})})))));
}
if (((equal(k_50556, TX(5153)) && !truthy(get(c2_50553, NM(2639), SITE(67355)))) && less(({ const Value t102373 = G.U_21; ({ const Value t102374[] = {TX(5044), Value(100.0)}; invoke(t102373, NM(328), SITE(67356), t102374, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_50565 = listed({listed({lo_50557, TX(5638)}), listed({Value((num(add(lo_50557, hi_50558)) / 2.0)), TX(6517)}), listed({hi_50558, TX(6518)})}));
}
if ((equal(k_50556, TX(5155)) && equal(({ const Value t102375 = G.U_21; ({ const Value t102376[] = {TX(5128)}; invoke(t102375, NM(65), SITE(67357), t102376, uint32_t(1)); }); }), TX(6519)))) {
(void)(lab2_50565 = ({ const Value t102377 = lab2_50565; ({ const Value t102378[] = {Value(function(w7298, "", 1, {}, 2))}; invoke(t102377, NM(16), SITE(67358), t102378, uint32_t(1)); }); }));
}
Value put7_50566 = Value(array());
for (Walk t102379(lab2_50565); t102379.next();) { const Value t102380 = listOf(t102379.now()); Value v_50573 = element(t102380, 0.0); Value s2_50574 = element(t102380, 1.0);
{
Value a2_50575 = ({ const Value t102381 = self; ({ const Value t102382[] = {c2_50553, v_50573}; invoke(t102381, NM(2489), SITE(67359), t102382, uint32_t(2)); }); }); double C6_50576 = std::cos(num(a2_50575)); double q2_50577 = std::sin(num(a2_50575)); double wd_50578 = ((num(lengthOf(s2_50574, SITE(67360))) * 0.72) * h4_50563); double R4_50579 = (({ Value t102383 = get(c2_50553, NM(2638), SITE(67361)); (num(t102383) - (num(r_50555) * 0.2)); }) - (((std::fabs(C6_50576) * wd_50578) + (std::fabs(q2_50577) * h4_50563)) / 2.0)); Value e_50580 = listed({s2_50574, add(X_50560, Value((C6_50576 * R4_50579))), add(Y_50561, Value((q2_50577 * R4_50579))), Value(wd_50578)});
if (truthy(({ const Value t102384 = put7_50566; ({ const Value t102385[] = {Value(function(w7299, "", 1, {e_50580, Value(wd_50578), Value(h4_50563)}, 2))}; invoke(t102384, NM(330), SITE(67362), t102385, uint32_t(1)); }); }))) {
(void)({ const Value t102386 = put7_50566; ({ const Value t102387[] = {e_50580}; invoke(t102386, NM(2), SITE(67363), t102387, uint32_t(1)); }); });
}
}
}
for (Walk t102388(put7_50566); t102388.next();) { const Value t102389 = listOf(t102388.now()); Value s2_50582 = element(t102389, 0.0); Value a2_50583 = element(t102389, 1.0); Value b_50584 = element(t102389, 2.0);
(void)({ const Value t102390 = self; ({ const Value t102391[] = {p_50552, s2_50582, a2_50583, b_50584, Value(h4_50563), I2_50564, ({ Obj* t102392 = object(2); copyInto(t102392, get(c2_50553, NM(151), SITE(67364))); t102392->put(NM(2557), Value(0.0)); Value{t102392}; })}; invoke(t102390, NM(1808), SITE(67365), t102391, uint32_t(7)); }); });
}
bool top3_50567 = (std::fabs(({ Value t102393 = element(get(c2_50553, NM(125), SITE(67366)), 1.0); (num(t102393) - num(element(get(c2_50553, NM(125), SITE(67367)), 0.0))); })) > 200.0);
if (truthy(({ const Value t102395 = ({ const Value t102394 = get(c2_50553, NM(1537), SITE(67368)); !truthy(t102394) ? t102394 : Value(!equal(get(c2_50553, NM(2488), SITE(67369)), Value(0.0))); }); !truthy(t102395) ? t102395 : Value(!truthy(get(c2_50553, NM(112), SITE(67370)))); }))) {
{
double hi__50585 = ({ double t102397 = (num(r_50555) * 0.42); Jmin(t102397, ({ double t102396 = (num(r_50555) * 0.3); Jmax(t102396, (7.0 / num(kc_50559))); })); }); Value m3_50586 = ({ const Value t102398[] = {Value(((num(({ Value t102399 = element(get(c2_50553, NM(125), SITE(67371)), 0.0); add(t102399, element(get(c2_50553, NM(125), SITE(67372)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_181, undefined, t102398, uint32_t(1)); }); double d_50587 = (truthy(({ const Value t102401 = ({ const bool t102400 = top3_50567; t102400 ? Value(t102400) : element(get(c2_50553, NM(892), SITE(67373)), 0.0); }); truthy(t102401) ? t102401 : element(get(c2_50553, NM(892), SITE(67374)), 1.0); })) ? 0.5 : 0.52); Value iy_50588 = add(Y_50561, Value((num(({ const Value t102406 = ({ Value t102403; t102403 = ({ const Value t102404 = get(c2_50553, NM(2488), SITE(67375)); if (t102404.none()) goto L102402; element(t102404, 1.0); }); L102402: t102403; }); !t102406.none() ? t102406 : Value(((std::sin(num(m3_50586)) * d_50587) * (truthy(({ const Value t102405 = element(get(c2_50553, NM(892), SITE(67376)), 0.0); truthy(t102405) ? t102405 : element(get(c2_50553, NM(892), SITE(67377)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_50555))));
(void)({ const Value t102407 = p_50552; ({ const Value t102408[] = {get(c2_50553, NM(1537), SITE(67378)), add(X_50560, Value((num(({ const Value t102413 = ({ Value t102410; t102410 = ({ const Value t102411 = get(c2_50553, NM(2488), SITE(67379)); if (t102411.none()) goto L102409; element(t102411, 0.0); }); L102409: t102410; }); !t102413.none() ? t102413 : Value(((std::cos(num(m3_50586)) * d_50587) * (truthy(({ const Value t102412 = element(get(c2_50553, NM(892), SITE(67380)), 0.0); truthy(t102412) ? t102412 : element(get(c2_50553, NM(892), SITE(67381)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_50555)))), iy_50588, Value(hi__50585), ({ const Value t102414[] = {get(c2_50553, NM(268), SITE(67382)), get(c2_50553, NM(145), SITE(67383)), Value(0.85)}; call(ink2_50554, undefined, t102414, uint32_t(3)); })}; invoke(t102407, NM(1537), SITE(67384), t102408, uint32_t(5)); }); });
if (equal(k_50556, TX(6520))) {
(void)({ const Value t102415 = p_50552; ({ const Value t102416[] = {TX(1538), add(X_50560, Value((num(r_50555) * 0.34))), iy_50588, Value((hi__50585 * 0.8)), ({ const Value t102417[] = {get(c2_50553, NM(268), SITE(67385)), get(c2_50553, NM(145), SITE(67386)), Value(0.85)}; call(ink2_50554, undefined, t102417, uint32_t(3)); })}; invoke(t102415, NM(2624), SITE(67387), t102416, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t102420 = ({ const Value t102419 = ({ const Value t102418 = get(c2_50553, NM(1537), SITE(67388)); !truthy(t102418) ? t102418 : Value(!equal(get(c2_50553, NM(2488), SITE(67389)), Value(0.0))); }); !truthy(t102419) ? t102419 : get(c2_50553, NM(112), SITE(67390)); }); !truthy(t102420) ? t102420 : Value(less(element(get(c2_50553, NM(112), SITE(67391)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t102421 = p_50552; ({ const Value t102422[] = {get(c2_50553, NM(1537), SITE(67392)), X_50560, ({ Value t102423 = get(c2_50553, NM(270), SITE(67393)); add(t102423, Value((num(element(get(c2_50553, NM(112), SITE(67394)), 1.0)) * 0.27))); }), Value(({ double t102424 = (num(element(get(c2_50553, NM(112), SITE(67395)), 1.0)) * 0.3); Jmax(t102424, (7.0 / num(kc_50559))); })), ({ const Value t102425[] = {get(c2_50553, NM(268), SITE(67396)), get(c2_50553, NM(145), SITE(67397)), Value(0.85)}; call(ink2_50554, undefined, t102425, uint32_t(3)); })}; invoke(t102421, NM(1537), SITE(67398), t102422, uint32_t(5)); }); });
} else {
if (((equal(k_50556, TX(4982)) && !equal(get(c2_50553, NM(2488), SITE(67399)), Value(0.0))) && ({ double t102426 = ((num(r_50555) * 0.3) * num(kc_50559)); (t102426 > G.LEAST2_188); }))) {
(void)({ const Value t102427 = p_50552; ({ const Value t102428[] = {TX(5247), X_50560, add(Y_50561, Value((num(r_50555) * 0.56))), Value(Jmax((num(r_50555) * 0.2), least_50562)), ({ const Value t102429[] = {get(c2_50553, NM(268), SITE(67400)), get(c2_50553, NM(145), SITE(67401)), Value(0.85)}; call(ink2_50554, undefined, t102429, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t102427, NM(2624), SITE(67402), t102428, uint32_t(8)); }); });
}
}
}
return undefined;
}
// step 9149
Value w7415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50958 = c[0]; Value dt_50959 = c[1]; Value t103513 = c[2]; if (t103513.undef()) t103513 = Value(object()); Value o_50960 = t103513; 
if ((less(dt_50959, Value(0.004), 1) && less(dt_50959, Value(0.2), 0))) {
(void)({ const Value t103518 = ({ Value t103517 = ({ const Value t103514 = get(self, NM(998), SITE(68364)); truthy(t103514) ? t103514 : Value((1.0 / 60.0)); }); add(t103517, Value((({ Value t103516 = dt_50959; (num(t103516) - num(({ const Value t103515 = get(self, NM(998), SITE(68365)); truthy(t103515) ? t103515 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(998), t103518, SITE(68366)); t103518; });
}
(void)({ const Value t103519 = t_50958; set(self, NM(152), t103519, SITE(68367)); t103519; });
(void)(dt_50959 = ({ const Value t103520[] = {dt_50959, Value(0.0), Value(0.1)}; call(G.clamp4_255, undefined, t103520, uint32_t(3)); }));
Value vel_50961 = ({ const Value t103522 = get(t_50958, NM(1438), SITE(68368)); !t103522.none() ? t103522 : Value((num(({ const Value t103521 = get(t_50958, NM(1904), SITE(68369)); truthy(t103521) ? t103521 : Value(0.0); })) / 3.6)); }); Value want_50962 = ({ const Value t103524 = ({ Value t103523 = G.HOW_304; element(t103523, get(G.set_300, NM(2713), SITE(68370))); }); !t103524.none() ? t103524 : Value(1.0); }); double q2_50963 = (equal(get(self, NM(2443), SITE(68373)), null) ? 0.0 : ({ Value t103525 = get(t_50958, NM(152), SITE(68371)); (num(t103525) - num(get(self, NM(2443), SITE(68372)))); })); bool fresh4_50964 = (((equal(get(self, NM(2443), SITE(68374)), null) || (q2_50963 < 0.0)) || (q2_50963 > 2.5)) || (std::fabs((num(vel_50961) - num(get(self, NM(1154), SITE(68375))))) > ((60.0 * Jmax(q2_50963, 0.02)) + 4.0)));
(void)({ const Value t103526 = get(t_50958, NM(152), SITE(68376)); set(self, NM(2443), t103526, SITE(68377)); t103526; });
if ((equal(get(self, NM(163), SITE(68378)), null) || fresh4_50964)) {
(void)({ const Value t103527 = want_50962; set(self, NM(163), t103527, SITE(68379)); t103527; });
} else {
{
(void)({ const Value t103528 = self; const Value t103530 = get(t103528, NM(163), SITE(68380)); const Value t103531 = add(t103530, Value(({ double t103532 = (num(want_50962) - num(get(self, NM(163), SITE(68381)))); (t103532 * (1.0 - std::exp(((-num(dt_50959)) * 3.0)))); }))); set(t103528, NM(163), t103531, SITE(68382)); t103531; });
if ((std::fabs((num(get(self, NM(163), SITE(68383))) - num(want_50962))) < 0.004)) {
(void)({ const Value t103533 = want_50962; set(self, NM(163), t103533, SITE(68384)); t103533; });
}
}
}
Value k_50965 = get(self, NM(163), SITE(68385));
if (!truthy(k_50965)) {
{
(void)({ const Value t103534 = vel_50961; set(self, NM(1154), t103534, SITE(68386)); t103534; });
Value l_50995 = get(self, NM(2443), SITE(68387));
(void)({ const Value t103535 = self; invoke(t103535, NM(2709), SITE(68388), nullptr, uint32_t(0)); });
(void)({ const Value t103536 = l_50995; set(self, NM(2443), t103536, SITE(68389)); t103536; });
(void)({ const Value t103537 = vel_50961; set(self, NM(187), t103537, SITE(68390)); t103537; });
return self;
}
}
(void)({ const bool t103538 = true; set(self, NM(131), Value(t103538), SITE(68391)); t103538; });
Value a2_50966 = (fresh4_50964 ? Value(0.0) : ((q2_50963 > 0.0001) ? ({ const Value t103539[] = {Value(({ double t103540 = ((num(vel_50961) - num(get(self, NM(1154), SITE(68392)))) / q2_50963); (t103540 / G.G_292); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_255, undefined, t103539, uint32_t(3)); }) : ({ const Value t103541 = get(self, NM(125), SITE(68393)); truthy(t103541) ? t103541 : Value(0.0); }))); double v_50967 = std::fabs(num(vel_50961)); double dir_50968 = (less(vel_50961, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t103542 = vel_50961; set(self, NM(1154), t103542, SITE(68394)); t103542; });
(void)({ const Value t103543 = a2_50966; set(self, NM(125), t103543, SITE(68395)); t103543; });
(void)({ const Value t103544 = vel_50961; set(self, NM(187), t103544, SITE(68396)); t103544; });
const Value t103545 = self; needObject(t103545); Value P15_50969 = get(t103545, NM(677), SITE(68397)); Value B13_50970 = get(t103545, NM(840), SITE(68398)); Value L3_50971 = get(t103545, NM(191), SITE(68399)); Value N8_50972 = get(t103545, NM(192), SITE(68400)); Value S37_50973 = get(t103545, NM(645), SITE(68401));
double wheel6_50974 = (num(({ const Value t103546 = get(t_50958, NM(2621), SITE(68402)); truthy(t103546) ? t103546 : Value(0.0); })) / 3.6); Value turn6_50975 = ({ const Value t103547[] = {Value((((wheel6_50974 - v_50967) - 0.8) / (3.0 + (v_50967 * 0.25))))}; call(G.clamp4_255, undefined, t103547, uint32_t(1)); });
(void)({ const Value t103548 = self; const Value t103550 = get(t103548, NM(573), SITE(68403)); const Value t103551 = add(t103550, Value(({ double t103552 = (num(turn6_50975) - num(get(self, NM(573), SITE(68404)))); (t103552 * (1.0 - std::exp(((-num(dt_50959)) * 7.0)))); }))); set(t103548, NM(573), t103551, SITE(68405)); t103551; });
bool wrecked2_50976 = (equal(get(t_50958, NM(1820), SITE(68406)), Value(5.0)) && less(get(t_50958, NM(1819), SITE(68407)), Value(0.0), 1));
double nos_50977 = (less(({ const Value t103553 = get(t_50958, NM(2127), SITE(68408)); truthy(t103553) ? t103553 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_50978 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_50966))))); double way3_50979 = (wrecked2_50976 ? 0.0 : ({ Value t103555 = ({ const Value t103554[] = {a2_50966}; call(G.place_309, undefined, t103554, uint32_t(1)); }); (num(t103555) * (1.0 - (0.6 * num(get(self, NM(573), SITE(68409)))))); }));
if (fresh4_50964) {
{
(void)({ const double t103561 = ({ const double t103560 = ({ const double t103559 = ({ const double t103558 = ({ const double t103557 = ({ const double t103556 = 0.0; set(S37_50973, NM(187), Value(t103556), SITE(68410)); t103556; }); set(N8_50972, NM(187), Value(t103557), SITE(68411)); t103557; }); set(L3_50971, NM(187), Value(t103558), SITE(68412)); t103558; }); set(B13_50970, NM(187), Value(t103559), SITE(68413)); t103559; }); set(P15_50969, NM(187), Value(t103560), SITE(68414)); t103560; }); set(P15_50969, NM(7), Value(t103561), SITE(68415)); t103561; });
(void)({ const double t103563 = ({ const double t103562 = nos_50977; set(S37_50973, NM(7), Value(t103562), SITE(68416)); t103562; }); set(N8_50972, NM(7), Value(t103563), SITE(68417)); t103563; });
(void)({ const Value t103564 = turn6_50975; set(self, NM(573), t103564, SITE(68418)); t103564; });
(void)({ const double t103565 = 9.0; set(self, NM(1174), Value(t103565), SITE(68419)); t103565; });
(void)({ const Value t103566 = get(o_50960, NM(319), SITE(68420)); set(self, NM(319), t103566, SITE(68421)); t103566; });
(void)({ const double t103567 = 0.0; set(get(self, NM(203), SITE(68422)), NM(55), Value(t103567), SITE(68423)); t103567; });
}
}
(void)({ const Value t103568[] = {P15_50969, Value(way3_50979), Value(w_50978), dt_50959}; call(G.spring_308, undefined, t103568, uint32_t(4)); });
(void)({ const Value t103569[] = {N8_50972, Value(nos_50977), Value(7.0), dt_50959}; call(G.spring_308, undefined, t103569, uint32_t(4)); });
(void)({ const Value t103570[] = {S37_50973, Value(nos_50977), Value(1.3), dt_50959}; call(G.spring_308, undefined, t103570, uint32_t(4)); });
(void)({ const Value t103573 = ({ const Value t103571[] = {Value(({ Value t103572 = get(N8_50972, NM(7), SITE(68424)); (num(t103572) - num(get(S37_50973, NM(7), SITE(68425)))); }))}; call(G.clamp4_255, undefined, t103571, uint32_t(1)); }); set(self, NM(2), t103573, SITE(68426)); t103573; });
Value fast_50980 = ({ const Value t103574[] = {Value(v_50967), Value(14.0), Value(76.0)}; call(G.ease_258, undefined, t103574, uint32_t(3)); }); double ahead3_50981 = (equal(get(o_50960, NM(966), SITE(68427)), Value(false)) ? 0.0 : 1.0); double to_50982 = ({ double t103576 = (3.6 * num(fast_50980)); (t103576 - (1.6 * (1.0 - num(({ const Value t103575[] = {Value(v_50967), Value(0.5), Value(14.0)}; call(G.ease_258, undefined, t103575, uint32_t(3)); }))))); }); double lead_50983 = ((((-0.06) * num(fast_50980)) * dir_50968) * ahead3_50981);
if (fresh4_50964) {
{
(void)({ const double t103577 = to_50982; set(B13_50970, NM(7), Value(t103577), SITE(68428)); t103577; });
(void)({ const double t103578 = lead_50983; set(L3_50971, NM(7), Value(t103578), SITE(68429)); t103578; });
}
}
(void)({ const Value t103579[] = {B13_50970, Value(to_50982), Value(1.6), dt_50959}; call(G.spring_308, undefined, t103579, uint32_t(4)); });
(void)({ const Value t103580[] = {L3_50971, Value(lead_50983), Value(1.1), dt_50959}; call(G.spring_308, undefined, t103580, uint32_t(4)); });
(void)({ const double t103582 = (num(({ Value t103581 = get(B13_50970, NM(7), SITE(68430)); add(t103581, Value((2.2 * num(get(N8_50972, NM(7), SITE(68431)))))); })) * num(k_50965)); set(self, NM(576), Value(t103582), SITE(68432)); t103582; });
(void)({ const double t103583 = (30.0 / num(add(Value(30.0), get(self, NM(576), SITE(68433))))); set(self, NM(362), Value(t103583), SITE(68434)); t103583; });
Value at15_50984 = ({ const Value t103584 = get(o_50960, NM(54), SITE(68435)); !t103584.none() ? t103584 : Value(0.34); }); double low9_50985 = ({ double t103586 = G.LOW_305; Jmax(t103586, Jmin(num(at15_50984), num(add(({ const Value t103585 = get(o_50960, NM(596), SITE(68436)); truthy(t103585) ? t103585 : Value(0.0); }), Value(0.02))))); }); double high4_50986 = Jmax(num(at15_50984), ({ double t103588 = G.HIGH_306; Jmin(t103588, (1.0 - num(({ const Value t103587 = get(o_50960, NM(386), SITE(68437)); truthy(t103587) ? t103587 : Value(0.0); })))); }));
Value x_50987 = add(at15_50984, Value((num(({ Value t103590 = ({ Value t103589 = get(P15_50969, NM(7), SITE(68438)); add(t103589, get(L3_50971, NM(7), SITE(68439))); }); add(t103590, Value((0.035 * num(get(self, NM(2), SITE(68440)))))); })) * num(k_50965))));
double soft9_50988 = 0.05;
if (less(x_50987, Value((low9_50985 + soft9_50988)), 0)) {
(void)(x_50987 = Value((low9_50985 + (soft9_50988 * std::exp((((num(x_50987) - low9_50985) - soft9_50988) / soft9_50988))))));
}
if (less(x_50987, Value((high4_50986 - soft9_50988)), 1)) {
(void)(x_50987 = Value((high4_50986 - (soft9_50988 * std::exp((((high4_50986 - soft9_50988) - num(x_50987)) / soft9_50988))))));
}
double near13_50989 = ((less(at15_50984, Value((low9_50985 + soft9_50988)), 0) || less(at15_50984, Value((high4_50986 - soft9_50988)), 1)) ? 0.0 : (num(x_50987) - num(at15_50984)));
(void)({ const Value t103595 = (fresh4_50964 ? Value(near13_50989) : ({ Value t103594 = get(self, NM(253), SITE(68441)); add(t103594, ({ const Value t103591[] = {Value((near13_50989 - num(get(self, NM(253), SITE(68442))))), Value(({ double t103592 = (-G.MOST2_307); (t103592 * num(dt_50959)); })), Value(({ double t103593 = G.MOST2_307; (t103593 * num(dt_50959)); }))}; call(G.clamp4_255, undefined, t103591, uint32_t(3)); })); })); set(self, NM(253), t103595, SITE(68443)); t103595; });
(void)({ const Value t103596 = self; const Value t103598 = get(t103596, NM(2711), SITE(68444)); const Value t103599 = add(t103598, Value(({ Value t103600 = dt_50959; (num(t103600) * (8.0 + (5.0 * num(fast_50980)))); }))); set(t103596, NM(2711), t103599, SITE(68445)); t103599; });
Value rough_50990 = ({ const Value t103601 = get(o_50960, NM(66), SITE(68446)); !t103601.none() ? t103601 : Value(0.2); }); Value sh3_50991 = (truthy(({ const Value t103602[] = {TX(1214)}; call(G.lively_302, undefined, t103602, uint32_t(1)); })) ? k_50965 : Value(0.0)); double amp_50992 = ({ double t103614 = ({ double t103609 = ({ double t103605 = ({ double t103604 = (1.5 * num(sh3_50991)); (t103604 * num(({ const Value t103603[] = {Value(v_50967), Value((46.0 - (14.0 * num(rough_50990)))), Value(86.0)}; call(G.ease_258, undefined, t103603, uint32_t(3)); }))); }); (t103605 * (0.55 + (0.75 * num(rough_50990)))); }); (t103609 + ({ double t103608 = ({ double t103606 = (0.5 * num(sh3_50991)); (t103606 * num(get(N8_50972, NM(7), SITE(68447)))); }); (t103608 * num(({ const Value t103607[] = {Value(v_50967), Value(5.0), Value(30.0)}; call(G.ease_258, undefined, t103607, uint32_t(3)); }))); })); }); (t103614 + ({ double t103613 = ({ double t103611 = (1.7 * num(sh3_50991)); (t103611 * num(({ const Value t103610 = get(o_50960, NM(391), SITE(68448)); truthy(t103610) ? t103610 : Value(0.0); }))); }); (t103613 * num(({ const Value t103612[] = {Value(v_50967), Value(3.0), Value(22.0)}; call(G.ease_258, undefined, t103612, uint32_t(3)); }))); })); });
if (({ Value t103615 = get(o_50960, NM(319), SITE(68449)); !equal(t103615, get(self, NM(319), SITE(68450))); })) {
{
(void)({ const Value t103616 = get(o_50960, NM(319), SITE(68451)); set(self, NM(319), t103616, SITE(68452)); t103616; });
if ((v_50967 > 12.0)) {
(void)({ const Value t103617 = self; ({ const Value t103618[] = {Value(1.1)}; invoke(t103617, NM(896), SITE(68453), t103618, uint32_t(1)); }); });
}
}
}
(void)({ const Value t103619 = self; const Value t103621 = get(t103619, NM(1174), SITE(68454)); const Value t103622 = add(t103621, dt_50959); set(t103619, NM(1174), t103622, SITE(68455)); t103622; });
double kn_50993 = (truthy(({ const Value t103626 = sh3_50991; !truthy(t103626) ? t103626 : Value(less(get(self, NM(1174), SITE(68459)), Value(0.3), 0)); })) ? ({ double t103625 = ({ double t103624 = (num(get(self, NM(2710), SITE(68456))) * num(sh3_50991)); (t103624 * std::sin(({ double t103623 = (G.TAU4_291 * 7.0); (t103623 * num(get(self, NM(1174), SITE(68457)))); }))); }); (t103625 * std::exp(((-num(get(self, NM(1174), SITE(68458)))) / 0.055))); }) : 0.0);
(void)({ const Value t103629 = ({ const Value t103627[] = {Value((((amp_50992 * num(({ const Value t103628[] = {Value(3.0), Value(1.0), get(self, NM(2711), SITE(68460))}; call(G.noise_260, undefined, t103628, uint32_t(3)); }))) * 1.25) + kn_50993)), Value((-4.0)), Value(4.0)}; call(G.clamp4_255, undefined, t103627, uint32_t(3)); }); set(self, NM(267), t103629, SITE(68461)); t103629; });
(void)({ const double t103631 = (((amp_50992 * 0.5) * num(({ const Value t103630[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2711), SITE(68462))) * 0.9))}; call(G.noise_260, undefined, t103630, uint32_t(3)); }))) - (kn_50993 * 0.4)); set(self, NM(266), Value(t103631), SITE(68463)); t103631; });
double bl_50994 = (truthy(({ const Value t103632[] = {TX(6554)}; call(G.lively_302, undefined, t103632, uint32_t(1)); })) ? Jmin(1.3, num(k_50965)) : 0.0);
(void)({ const double t103637 = (bl_50994 * ({ Value t103636 = ({ const Value t103633[] = {Value(v_50967), Value(48.0), Value(80.0)}; call(G.ease_258, undefined, t103633, uint32_t(3)); }); Jmax(num(t103636), ({ double t103635 = (0.85 * num(get(N8_50972, NM(7), SITE(68464)))); (t103635 * num(({ const Value t103634[] = {Value(v_50967), Value(8.0), Value(25.0)}; call(G.ease_258, undefined, t103634, uint32_t(3)); }))); })); })); set(self, NM(207), Value(t103637), SITE(68465)); t103637; });
(void)({ const double t103639 = (truthy(bl_50994) ? ({ double t103638 = (0.07 * num(k_50965)); (t103638 * (1.0 + (0.7 * num(get(N8_50972, NM(7), SITE(68466)))))); }) : 0.0); set(self, NM(1493), Value(t103639), SITE(68467)); t103639; });
(void)({ const Value t103642 = ({ const Value t103640 = self; ({ const Value t103641[] = {Value(Jmax(v_50967, wheel6_50974)), get(o_50960, NM(157), SITE(68468))}; invoke(t103640, NM(1494), SITE(68469), t103641, uint32_t(2)); }); }); set(self, NM(1166), t103642, SITE(68470)); t103642; });
(void)({ const Value t103645 = ({ const Value t103643 = self; ({ const Value t103644[] = {Value(v_50967), get(o_50960, NM(157), SITE(68471))}; invoke(t103643, NM(1494), SITE(68472), t103644, uint32_t(2)); }); }); set(self, NM(486), t103645, SITE(68473)); t103645; });
{ Value i_50996 = lengthOf(get(self, NM(203), SITE(68474)), SITE(68475));
for (; truthy(({ const double t103647 = num(i_50996); i_50996 = Value((t103647 - 1.0)); t103647; })); ) {
{
Value l_50997 = ({ Value t103648 = get(self, NM(203), SITE(68476)); element(t103648, i_50996); });
(void)({ const Value t103649 = l_50997; const Value t103651 = get(t103649, NM(152), SITE(68477)); const Value t103652 = add(t103651, dt_50959); set(t103649, NM(152), t103652, SITE(68478)); t103652; });
(void)({ const Value t103653 = l_50997; const Value t103655 = get(t103653, NM(2714), SITE(68479)); const double t103656 = (num(t103655) * std::exp(((-num(dt_50959)) * 1.5))); set(t103653, NM(2714), Value(t103656), SITE(68480)); t103656; });
(void)({ const Value t103657 = l_50997; const Value t103659 = get(t103657, NM(649), SITE(68481)); const Value t103660 = add(t103659, Value(({ double t103661 = ((-1.6) - num(get(l_50997, NM(649), SITE(68482)))); (t103661 * (1.0 - std::exp(((-num(dt_50959)) * 1.8)))); }))); set(t103657, NM(649), t103660, SITE(68483)); t103660; });
(void)({ const Value t103662 = l_50997; const Value t103664 = get(t103662, NM(113), SITE(68484)); const Value t103665 = add(t103664, Value(({ Value t103666 = get(l_50997, NM(2714), SITE(68485)); (num(t103666) * num(dt_50959)); }))); set(t103662, NM(113), t103665, SITE(68486)); t103665; });
(void)({ const Value t103667 = l_50997; const Value t103669 = get(t103667, NM(220), SITE(68487)); const Value t103670 = add(t103669, Value(({ double t103674 = ({ Value t103671 = get(l_50997, NM(649), SITE(68488)); (num(t103671) * num(dt_50959)); }); (t103674 + ({ double t103673 = (std::sin(num(({ double t103672 = (num(get(l_50997, NM(152), SITE(68489))) * 9.0); add(Value(t103672), get(l_50997, NM(125), SITE(68490))); }))) * 0.6); (t103673 * num(dt_50959)); })); }))); set(t103667, NM(220), t103670, SITE(68491)); t103670; });
(void)({ const Value t103675 = l_50997; const Value t103677 = get(t103675, NM(125), SITE(68492)); const Value t103678 = add(t103677, Value(({ Value t103679 = get(l_50997, NM(4), SITE(68493)); (num(t103679) * num(dt_50959)); }))); set(t103675, NM(125), t103678, SITE(68494)); t103678; });
if ((({ Value t103680 = get(l_50997, NM(152), SITE(68495)); less(t103680, get(l_50997, NM(76), SITE(68496)), 1); }) || (less(get(l_50997, NM(220), SITE(68497)), Value(0.02), 0) && less(get(l_50997, NM(152), SITE(68498)), Value(0.3), 1)))) {
(void)({ const Value t103681 = get(self, NM(203), SITE(68499)); ({ const Value t103682[] = {i_50996, Value(1.0)}; invoke(t103681, NM(343), SITE(68500), t103682, uint32_t(2)); }); });
}
}
} }
return self;
}
// ma 9645
Value w7461(const Call& c) { (void)c;     Value p_51353 = c[0]; 
return ({ const Value t104224 = Value((num(p_51353) * 7.56)); ({ const Value t104225[] = {Value(2.0)}; invoke(t104224, NM(194), SITE(68938), t104225, uint32_t(1)); }); });
}
// kitOf2 9802
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value w_51388 = c[0]; Value t_51389 = c[1]; 
Value id_51390 = get(get(w_51388, NM(79), SITE(68950)), NM(50), SITE(68951)); bool big3_51391 = less(get(({ const Value t104264 = w_51388; ({ const Value t104265[] = {get(t_51389, NM(78), SITE(68952))}; invoke(t104264, NM(146), SITE(68953), t104265, uint32_t(1)); }); }), NM(534), SITE(68954)), Value(0.5), 1); Value k_51392 = (equal(id_51390, TX(146)) ? get(G.KITS2_360, NM(1344), SITE(68955)) : ((equal(id_51390, TX(35)) || equal(id_51390, TX(34))) ? get(G.KITS2_360, NM(2507), SITE(68956)) : (equal(id_51390, TX(79)) ? get(G.KITS2_360, NM(1345), SITE(68957)) : (equal(id_51390, TX(62)) ? get(G.KITS2_360, NM(304), SITE(68958)) : ((!big3_51391 && less(({ const Value t104266[] = {get(w_51388, NM(136), SITE(68962)), Value(1240.0), Value(double(i32(num(get(t_51389, NM(78), SITE(68963)))) | i32(0.0)))}; call(G.hash_259, undefined, t104266, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_360, NM(304), SITE(68959)) : (equal(id_51390, TX(43)) ? get(G.KITS2_360, NM(1704), SITE(68960)) : get(G.KITS2_360, NM(2717), SITE(68961))))))));
return ({ Obj* t104267 = object(5); copyInto(t104267, k_51392); t104267->put(NM(241), (truthy(({ const Value t104268[] = {t_51389}; call(G.warm_322, undefined, t104268, uint32_t(1)); })) ? G.WARMLIGHT_358 : G.COOLLIGHT_359)); t104267->put(NM(1489), Value(((({ Value t104269 = get(t_51389, NM(76), SITE(68964)); (num(t104269) - num(get(t_51389, NM(78), SITE(68965)))); }) > 300.0) ? 120.0 : 0.0))); t104267->put(NM(110), Value((less(({ const Value t104270[] = {get(w_51388, NM(136), SITE(68966)), Value(1241.0), Value(double(i32(num(get(t_51389, NM(78), SITE(68967)))) | i32(0.0)))}; call(G.hash_259, undefined, t104270, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t104267->put(NM(34), Value(big3_51391)); Value{t104267}; });
}
// n 10198
Value w7498(const Call& c) { (void)c;      
return Value(11.0);
}
// doyOf 11363
Value w7537(const Call& c) { (void)c;     Value K_51620 = c[0]; 
return Value(Jmod(num(({ Value t104577 = get(get(K_51620, NM(149), SITE(69185)), NM(376), SITE(69186)); add(t104577, Value((num(get(get(K_51620, NM(151), SITE(69187)), NM(152), SITE(69188))) / 24.0))); })), 365.0));
}
// beginPath 11626
Value w7546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_486 = (G.held_487 = false));
(void)(G.x0_474 = (G.y0_475 = Value(1000000000.0)));
(void)(G.x1_476 = (G.y1_477 = Value((-1000000000.0))));
(void)({ const Value t104648 = get(G.P2_471, NM(179), SITE(69232)); ({ const Value t104649[] = {self}; invoke(t104648, NM(236), SITE(69233), t104649, uint32_t(1)); }); });
return undefined;
}
// fill 11683
Value w7554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_51690 = c[0]; Value r_51691 = c[1]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_51690, ({ 0.0; undefined; }))) {
return (equal(r_51691, ({ 0.0; undefined; })) ? ({ const Value t104674 = get(G.P2_471, NM(181), SITE(69246)); ({ const Value t104675[] = {self, q2_51690}; invoke(t104674, NM(236), SITE(69247), t104675, uint32_t(2)); }); }) : ({ const Value t104676 = get(G.P2_471, NM(181), SITE(69248)); ({ const Value t104677[] = {self, q2_51690, r_51691}; invoke(t104676, NM(236), SITE(69249), t104677, uint32_t(3)); }); }));
}
(void)({ const Value t104678 = get(G.P2_471, NM(181), SITE(69250)); ({ const Value t104679[] = {self}; invoke(t104678, NM(236), SITE(69251), t104679, uint32_t(1)); }); });
if ((!truthy(G.off_479) && ({ Value t104680 = G.x1_476; less(t104680, G.x0_474, 1); }))) {
(void)f179(false);
}
return undefined;
}
// draw 13088
Value w7671(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52335 = c[0]; Value r_52336 = c[1]; Value s2_52337 = c[2]; 
Value q2_52338 = (less(({ const Value t106204[] = {Value(1.0)}; call(r_52336, undefined, t106204, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_549 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_52339 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t106205 = P15_52335; ({ const Value t106206[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_52338}; invoke(t106205, NM(112), SITE(70316), t106206, uint32_t(5)); }); });
(void)({ const Value t106207 = P15_52335; ({ const Value t106208[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t106209 = P15_52335; ({ const Value t106210[] = {G.TILE2_553}; invoke(t106209, NM(278), SITE(70317), t106210, uint32_t(1)); }); })}; invoke(t106207, NM(274), SITE(70318), t106208, uint32_t(2)); }); });
(void)({ const Value t106211[] = {P15_52335, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_52337, Value(0.3)}; call(G.win_556, undefined, t106211, uint32_t(9)); });
(void)({ const Value t106212 = P15_52335; ({ const Value t106213[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_52338}; invoke(t106212, NM(112), SITE(70319), t106213, uint32_t(5)); }); });
(void)({ const Value t106214 = P15_52335; ({ const Value t106215[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_52338}; invoke(t106214, NM(274), SITE(70320), t106215, uint32_t(2)); }); });
(void)({ const Value t106216 = P15_52335; ({ const Value t106217[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_562}; invoke(t106216, NM(261), SITE(70321), t106217, uint32_t(4)); }); });
(void)({ const Value t106218 = P15_52335; ({ const Value t106219[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106218, NM(112), SITE(70322), t106219, uint32_t(5)); }); });
(void)({ const Value t106220[] = {P15_52335, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_52337, Value(1.0)), Value(0.3)}; call(G.win_556, undefined, t106220, uint32_t(9)); });
for (Walk t106221(listed({Value(0.0), Value(19.0)})); t106221.next();) { Value a2_52340 = t106221.now();
{
(void)({ const Value t106222 = P15_52335; ({ const Value t106223[] = {a2_52340, Value((-2.0)), Value(7.6), Value(34.0), q2_52338}; invoke(t106222, NM(112), SITE(70323), t106223, uint32_t(5)); }); });
for (Walk t106224(listed({Value(11.0), Value(22.0), Value(31.0)})); t106224.next();) { Value b_52341 = t106224.now();
(void)({ const Value t106225 = P15_52335; ({ const Value t106226[] = {Value((num(a2_52340) - 0.3)), b_52341, Value(8.2), Value(0.8), w_52339}; invoke(t106225, NM(112), SITE(70324), t106226, uint32_t(5)); }); });
}
(void)({ const Value t106227[] = {P15_52335, add(a2_52340, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_52337, a2_52340), Value(0.2)}; call(G.win_556, undefined, t106227, uint32_t(9)); });
(void)({ const Value t106228[] = {P15_52335, add(a2_52340, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_52337, a2_52340), Value(1.0)), Value(0.2)}; call(G.win_556, undefined, t106228, uint32_t(9)); });
(void)({ const Value t106229[] = {P15_52335, add(a2_52340, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_558, undefined, t106229, uint32_t(4)); });
(void)({ const Value t106230[] = {P15_52335, a2_52340, Value(32.0), Value(7.6), G.COPPER_551}; call(G.onion_560, undefined, t106230, uint32_t(5)); });
}
}
return undefined;
}
// draw 13108
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52342 = c[0]; Value r_52343 = c[1]; Value s2_52344 = c[2]; 
(void)({ const Value t106231 = P15_52342; ({ const Value t106232[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t106231, NM(274), SITE(70325), t106232, uint32_t(2)); }); });
(void)({ const Value t106233 = P15_52342; ({ const Value t106234[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t106235 = P15_52342; ({ const Value t106236[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t106235, NM(278), SITE(70326), t106236, uint32_t(1)); }); })}; invoke(t106233, NM(274), SITE(70327), t106234, uint32_t(2)); }); });
(void)({ const Value t106237 = P15_52342; ({ const Value t106238[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_52344, made(SHAPE(1289), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t106237, NM(283), SITE(70328), t106238, uint32_t(10)); }); });
for (Walk t106239(listed({Value(2.0), Value(6.6)})); t106239.next();) { Value a2_52345 = t106239.now();
(void)({ const Value t106240 = P15_52342; ({ const Value t106241[] = {a2_52345, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106240, NM(112), SITE(70329), t106241, uint32_t(5)); }); });
}
for (Walk t106242(listed({Value(9.0), Value(18.0)})); t106242.next();) { Value b_52346 = t106242.now();
(void)({ const Value t106243 = P15_52342; ({ const Value t106244[] = {Value(3.5), b_52346, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106243, NM(112), SITE(70330), t106244, uint32_t(5)); }); });
}
(void)({ const Value t106245 = P15_52342; ({ const Value t106246[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t106245, NM(112), SITE(70331), t106246, uint32_t(6)); }); });
(void)({ const Value t106247 = P15_52342; ({ const Value t106248[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t106247, NM(261), SITE(70332), t106248, uint32_t(4)); }); });
(void)({ const Value t106249 = P15_52342; ({ const Value t106250[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106249, NM(112), SITE(70333), t106250, uint32_t(5)); }); });
(void)({ const Value t106251[] = {P15_52342, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_557, undefined, t106251, uint32_t(4)); });
(void)({ const Value t106252 = P15_52342; ({ const Value t106253[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106252, NM(112), SITE(70334), t106253, uint32_t(5)); }); });
(void)({ const Value t106254[] = {P15_52342, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_52344, Value(1.0)), Value(0.5)}; call(G.win_556, undefined, t106254, uint32_t(9)); });
return undefined;
}
// h 13989
Value w7762(const Call& c) { Globals& G = *now_; (void)c;     Value x_52783 = c[0]; Value o_52784 = c[1]; 
return Value(({ double t107376 = ({ double t107373 = (5.35 - (0.04 * num(x_52783))); (t107373 - (0.06 * (num(o_52784) - 11.8))); }); (t107376 + ({ double t107375 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_52783))), 2.0)); (t107375 * num(({ const Value t107374[] = {Value(((20.0 - num(o_52784)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t107374, uint32_t(3)); }))); })); }));
}
// bandsOf 13997
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value w_52786 = c[0]; Value s2_52787 = c[1]; 
return ({ const Value t107381 = ({ Value t107380 = G.BANDS_646; element(t107380, ({ const Value t107379[] = {w_52786, s2_52787}; call(G.peopleAt_337, undefined, t107379, uint32_t(2)); })); }); truthy(t107381) ? t107381 : get(G.BANDS_646, NM(2729), SITE(71080)); });
}
// larkOf 14005
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value i_52796 = c[0]; 
return (equal(({ const Value t107401[] = {TX(146), i_52796}; call(G.kindOf_640, undefined, t107401, uint32_t(2)); }), TX(147)) ? TX(6637) : (truthy(Jmod(num(({ const Value t107400 = get(i_52796, NM(136), SITE(71094)); truthy(t107400) ? t107400 : Value(0.0); })), 2.0)) ? TX(6638) : TX(6639)));
}
// lit7 14261
Value f7818(double n3_53009, Value K_52996, Value P15_53000, Value L3_53007) { Globals& G = *now_; 
return ({ const Value t108037 = K_52996; ({ const Value t108038[] = {({ const Value t108039 = K_52996; ({ const Value t108040[] = {({ const Value t108041[] = {G.GLASS_663}; call(P15_53000, undefined, t108041, uint32_t(1)); }), G.WARM6_664, Value((0.85 * num(({ const Value t108042 = L3_53007; ({ const Value t108043[] = {Value((0.2 + (0.3 * n3_53009))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108042, NM(131), SITE(71464), t108043, uint32_t(4)); }); }))))}; invoke(t108039, NM(263), SITE(71465), t108040, uint32_t(3)); }); })}; invoke(t108037, NM(262), SITE(71466), t108038, uint32_t(1)); }); });
}
// way3 14995
Value f7891(double u2_53377, Value a0_53333, Value a1_53334, Value a2_53335) { 
return ((u2_53377 < 0.52) ? f7890(a0_53333, a1_53334, (u2_53377 / 0.52), 9.0) : f7890(a1_53334, a2_53335, ((u2_53377 - 0.52) / 0.48), 6.0));
}
// bees 15617
Value w7933(const Call& c) { (void)c;     Value K_53646 = c[0]; Value q2_53647 = c[1]; Value T5_53648 = c[2]; 
const Value t109718 = K_53646; needObject(t109718); Value c2_53649 = get(t109718, NM(159), SITE(72654)); const Value t109719 = T5_53648; needObject(t109719); Value x_53650 = get(t109719, NM(7), SITE(72655)); Value y_53651 = get(t109719, NM(8), SITE(72656)); Value m3_53652 = get(t109719, NM(264), SITE(72657));
(void)({ const Value t109720 = T5_53648; ({ const Value t109721[] = {x_53650, y_53651, Value(2.0)}; invoke(t109720, NM(340), SITE(72658), t109721, uint32_t(3)); }); });
(void)({ const Value t109724 = ({ const Value t109722 = T5_53648; ({ const Value t109723[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t109722, NM(181), SITE(72659), t109723, uint32_t(1)); }); }); set(c2_53649, NM(27), t109724, SITE(72660)); t109724; });
(void)({ const Value t109725 = c2_53649; ({ const Value t109726[] = {Value((num(x_53650) - (2.0 * num(m3_53652)))), Value((num(y_53651) - (1.62 * num(m3_53652)))), Value((3.9 * num(m3_53652))), Value((1.3 * num(m3_53652)))}; invoke(t109725, NM(46), SITE(72661), t109726, uint32_t(4)); }); });
for (Walk t109727(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t109727.next();) { Value a2_53653 = t109727.now();
(void)({ const Value t109728 = c2_53649; ({ const Value t109729[] = {add(x_53650, Value((num(a2_53653) * num(m3_53652)))), Value((num(y_53651) - (0.4 * num(m3_53652)))), Value((0.13 * num(m3_53652))), Value((0.4 * num(m3_53652)))}; invoke(t109728, NM(46), SITE(72662), t109729, uint32_t(4)); }); });
}
{ double b_53654 = 0.0;
for (; (b_53654 < 2.0); (b_53654 = (b_53654 + 1.0))) {
{ double e_53655 = 0.0;
for (; (e_53655 < 6.0); (e_53655 = (e_53655 + 1.0))) {
{
(void)({ const Value t109740 = ({ const Value t109732 = T5_53648; ({ const Value t109733[] = {({ Value t109739 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t109739, ({ double t109738 = Jmod(num(({ double t109735 = ({ double t109734 = (e_53655 * 3.0); (t109734 + (b_53654 * 2.0)); }); add(Value(t109735), get(q2_53647, NM(140), SITE(72663))); })), 5.0); (t109738 + ((Jmod(num(({ double t109737 = ({ double t109736 = (e_53655 * 3.0); (t109736 + (b_53654 * 2.0)); }); add(Value(t109737), get(q2_53647, NM(140), SITE(72664))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t109732, NM(181), SITE(72665), t109733, uint32_t(1)); }); }); set(c2_53649, NM(27), t109740, SITE(72666)); t109740; });
(void)({ const Value t109741 = get(T5_53648, NM(268), SITE(72667)); set(c2_53649, NM(178), t109741, SITE(72668)); t109741; });
(void)({ const double t109742 = 0.7; set(c2_53649, NM(182), Value(t109742), SITE(72669)); t109742; });
(void)({ const Value t109743 = c2_53649; invoke(t109743, NM(179), SITE(72670), nullptr, uint32_t(0)); });
(void)({ const Value t109744 = c2_53649; ({ const Value t109745[] = {add(x_53650, Value((((e_53655 - 3.0) * 0.62) * num(m3_53652)))), Value((num(y_53651) - ((0.95 + (b_53654 * 0.62)) * num(m3_53652)))), Value((0.58 * num(m3_53652))), Value((0.56 * num(m3_53652)))}; invoke(t109744, NM(244), SITE(72671), t109745, uint32_t(4)); }); });
(void)({ const Value t109746 = c2_53649; invoke(t109746, NM(181), SITE(72672), nullptr, uint32_t(0)); });
(void)({ const Value t109747 = c2_53649; invoke(t109747, NM(183), SITE(72673), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t109750 = ({ const Value t109748 = T5_53648; ({ const Value t109749[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t109748, NM(181), SITE(72674), t109749, uint32_t(1)); }); }); set(c2_53649, NM(27), t109750, SITE(72675)); t109750; });
(void)({ const Value t109751 = c2_53649; invoke(t109751, NM(179), SITE(72676), nullptr, uint32_t(0)); });
(void)({ const Value t109752 = c2_53649; ({ const Value t109753[] = {Value((num(x_53650) - (2.25 * num(m3_53652)))), Value((num(y_53651) - (1.56 * num(m3_53652))))}; invoke(t109752, NM(186), SITE(72677), t109753, uint32_t(2)); }); });
(void)({ const Value t109754 = c2_53649; ({ const Value t109755[] = {add(x_53650, Value((2.15 * num(m3_53652)))), Value((num(y_53651) - (1.56 * num(m3_53652))))}; invoke(t109754, NM(185), SITE(72678), t109755, uint32_t(2)); }); });
(void)({ const Value t109756 = c2_53649; ({ const Value t109757[] = {add(x_53650, Value((1.95 * num(m3_53652)))), Value((num(y_53651) - (1.86 * num(m3_53652))))}; invoke(t109756, NM(185), SITE(72679), t109757, uint32_t(2)); }); });
(void)({ const Value t109758 = c2_53649; ({ const Value t109759[] = {Value((num(x_53650) - (2.05 * num(m3_53652)))), Value((num(y_53651) - (1.86 * num(m3_53652))))}; invoke(t109758, NM(185), SITE(72680), t109759, uint32_t(2)); }); });
(void)({ const Value t109760 = c2_53649; invoke(t109760, NM(184), SITE(72681), nullptr, uint32_t(0)); });
(void)({ const Value t109761 = c2_53649; invoke(t109761, NM(181), SITE(72682), nullptr, uint32_t(0)); });
(void)({ const Value t109762 = c2_53649; invoke(t109762, NM(183), SITE(72683), nullptr, uint32_t(0)); });
(void)({ const Value t109763 = K_53646; ({ const Value t109764[] = {add(get(q2_53647, NM(78), SITE(72684)), Value(2.9)), get(q2_53647, NM(138), SITE(72685)), made(SHAPE(1310), {TX(6663), TX(6663), Value(2.0), TX(6663), TX(719), Value((-1.0))})}; invoke(t109763, NM(156), SITE(72686), t109764, uint32_t(3)); }); });
return undefined;
}
// painter 16131
Value w7961(const Call& c) { (void)c;     Value K_53899 = c[0]; Value q2_53900 = c[1]; Value T5_53901 = c[2]; 
const Value t110668 = K_53899; needObject(t110668); Value c2_53902 = get(t110668, NM(159), SITE(73382)); const Value t110669 = T5_53901; needObject(t110669); Value x_53903 = get(t110669, NM(7), SITE(73383)); Value y_53904 = get(t110669, NM(8), SITE(73384)); Value m3_53905 = get(t110669, NM(264), SITE(73385));
(void)({ const Value t110670 = get(T5_53901, NM(268), SITE(73386)); set(c2_53902, NM(178), t110670, SITE(73387)); t110670; });
(void)({ const double t110671 = 1.0; set(c2_53902, NM(182), Value(t110671), SITE(73388)); t110671; });
(void)({ const Value t110672 = c2_53902; invoke(t110672, NM(179), SITE(73389), nullptr, uint32_t(0)); });
(void)({ const Value t110673 = c2_53902; ({ const Value t110674[] = {Value((num(x_53903) - (0.5 * num(m3_53905)))), y_53904}; invoke(t110673, NM(186), SITE(73390), t110674, uint32_t(2)); }); });
(void)({ const Value t110675 = c2_53902; ({ const Value t110676[] = {x_53903, Value((num(y_53904) - (1.8 * num(m3_53905))))}; invoke(t110675, NM(185), SITE(73391), t110676, uint32_t(2)); }); });
(void)({ const Value t110677 = c2_53902; ({ const Value t110678[] = {add(x_53903, Value((0.5 * num(m3_53905)))), y_53904}; invoke(t110677, NM(185), SITE(73392), t110678, uint32_t(2)); }); });
(void)({ const Value t110679 = c2_53902; invoke(t110679, NM(183), SITE(73393), nullptr, uint32_t(0)); });
(void)({ const Value t110682 = ({ const Value t110680 = T5_53901; ({ const Value t110681[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t110680, NM(181), SITE(73394), t110681, uint32_t(1)); }); }); set(c2_53902, NM(27), t110682, SITE(73395)); t110682; });
(void)({ const Value t110683 = c2_53902; invoke(t110683, NM(179), SITE(73396), nullptr, uint32_t(0)); });
(void)({ const Value t110684 = c2_53902; ({ const Value t110685[] = {Value((num(x_53903) - (0.5 * num(m3_53905)))), Value((num(y_53904) - (1.6 * num(m3_53905)))), Value((1.0 * num(m3_53905))), Value((0.75 * num(m3_53905)))}; invoke(t110684, NM(244), SITE(73397), t110685, uint32_t(4)); }); });
(void)({ const Value t110686 = c2_53902; invoke(t110686, NM(181), SITE(73398), nullptr, uint32_t(0)); });
(void)({ const Value t110687 = c2_53902; invoke(t110687, NM(183), SITE(73399), nullptr, uint32_t(0)); });
(void)({ const Value t110690 = ({ const Value t110688 = T5_53901; ({ const Value t110689[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t110688, NM(181), SITE(73400), t110689, uint32_t(1)); }); }); set(c2_53902, NM(27), t110690, SITE(73401)); t110690; });
(void)({ const Value t110691 = c2_53902; ({ const Value t110692[] = {Value((num(x_53903) - (0.44 * num(m3_53905)))), Value((num(y_53904) - (1.54 * num(m3_53905)))), Value((0.88 * num(m3_53905))), Value((0.3 * num(m3_53905)))}; invoke(t110691, NM(46), SITE(73402), t110692, uint32_t(4)); }); });
(void)({ const Value t110695 = ({ const Value t110693 = T5_53901; ({ const Value t110694[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t110693, NM(181), SITE(73403), t110694, uint32_t(1)); }); }); set(c2_53902, NM(27), t110695, SITE(73404)); t110695; });
(void)({ const Value t110696 = c2_53902; ({ const Value t110697[] = {Value((num(x_53903) - (0.44 * num(m3_53905)))), Value((num(y_53904) - (1.24 * num(m3_53905)))), Value((0.88 * num(m3_53905))), Value((0.33 * num(m3_53905)))}; invoke(t110696, NM(46), SITE(73405), t110697, uint32_t(4)); }); });
(void)({ const Value t110698 = K_53899; ({ const Value t110699[] = {add(get(q2_53900, NM(78), SITE(73406)), Value(1.1)), get(q2_53900, NM(138), SITE(73407)), ({ Obj* t110700 = object(5); copyInto(t110700, ({ const Value t110701 = K_53899; ({ const Value t110702[] = {get(q2_53900, NM(140), SITE(73408))}; invoke(t110701, NM(378), SITE(73409), t110702, uint32_t(1)); }); })); t110700->put(NM(143), TX(107)); t110700->put(NM(144), Value((-1.0))); t110700->put(NM(103), Value(2.0)); t110700->put(NM(104), TX(6661)); Value{t110700}; })}; invoke(t110698, NM(156), SITE(73410), t110699, uint32_t(3)); }); });
return undefined;
}
// species 20017
Value w8249(const Call& c) { (void)c;     Value r_55730 = c[0]; 
return (less(r_55730, Value(0.7), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// curve 21099
Value w8282(const Call& c) { (void)c;     Value d_55823 = c[0]; Value v_55824 = c[1]; Value a2_55825 = c[2]; Value j_55826 = c[3]; Value T5_55827 = c[4]; 
double V4_55828 = (num(v_55824) * num(T5_55827)); double A3_55829 = ((num(a2_55825) * num(T5_55827)) * num(T5_55827)); double J4_55830 = (((num(j_55826) * num(T5_55827)) * num(T5_55827)) * num(T5_55827)); double p_55831 = (((num(d_55823) - V4_55828) - (A3_55829 / 2.0)) - (J4_55830 / 6.0)); double q2_55832 = (((-V4_55828) - A3_55829) - (J4_55830 / 2.0)); double r_55833 = ((-A3_55829) - J4_55830); double s2_55834 = (-J4_55830);
return made(SHAPE(1366), {T5_55827, Value(V4_55828), Value(A3_55829), Value(J4_55830), listed({Value(((((35.0 * p_55831) - (15.0 * q2_55832)) + (2.5 * r_55833)) - (s2_55834 / 6.0))), Value((((((-84.0) * p_55831) + (39.0 * q2_55832)) - (7.0 * r_55833)) + (s2_55834 / 2.0))), Value(((((70.0 * p_55831) - (34.0 * q2_55832)) + (6.5 * r_55833)) - (s2_55834 / 2.0))), Value((((((-20.0) * p_55831) + (10.0 * q2_55832)) - (2.0 * r_55833)) + (s2_55834 / 6.0)))})});
}
// function 21250
Value w8290(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55849 = c.fn->held_()[0]; const Value l_55851 = c.fn->held_()[1];  Value q2_55852 = c[0]; 
return Value((!equal(q2_55852, o_55849) && equal(({ const Value t115715[] = {q2_55852}; call(G.carried_853, undefined, t115715, uint32_t(1)); }), l_55851)));
}
// door 21302
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55907 = c[0]; Value w_55908 = c[1]; Value h4_55909 = c[2]; 
(void)({ const Value t115778 = P15_55907; ({ const Value t115779[] = {({ const Value t115780[] = {Value((-4.0)), Value((-4.0)), add(w_55908, Value(4.0)), add(h4_55909, Value(4.0))}; call(G.bx_858, undefined, t115780, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t115778, NM(201), SITE(76463), t115779, uint32_t(2)); }); });
(void)({ const Value t115781 = P15_55907; ({ const Value t115782[] = {({ const Value t115783[] = {Value((-4.0)), Value((-4.0)), add(w_55908, Value(4.0)), add(h4_55909, Value(4.0))}; call(G.bx_858, undefined, t115783, uint32_t(4)); }), Value(0.0), w_55908, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.12), TX(263), Value(0.2)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.16)})})}; invoke(t115781, NM(1868), SITE(76464), t115782, uint32_t(4)); }); });
(void)({ const Value t115784 = P15_55907; ({ const Value t115785[] = {({ const Value t115786[] = {Value((-4.0)), Value((-4.0)), add(w_55908, Value(4.0)), Value(7.0)}; call(G.bx_858, undefined, t115786, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t115784, NM(201), SITE(76465), t115785, uint32_t(2)); }); });
(void)({ const Value t115787 = P15_55907; ({ const Value t115788[] = {glue({TX(6773), w_55908, TX(6774)}), Value(2.6), TX(242), Value(0.75)}; invoke(t115787, NM(203), SITE(76466), t115788, uint32_t(4)); }); });
(void)({ const Value t115789 = P15_55907; ({ const Value t115790[] = {({ const Value t115791[] = {Value(1.0), Value(7.0), Value((num(w_55908) - 1.0)), Value((num(h4_55909) - 1.0))}; call(G.bx_858, undefined, t115791, uint32_t(4)); }), Value(1.4), TX(242), Value(0.4)}; invoke(t115789, NM(203), SITE(76467), t115790, uint32_t(4)); }); });
for (Walk t115792(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t115792.next();) { const Value t115793 = listOf(t115792.now()); Value a2_55910 = element(t115793, 0.0); Value b_55911 = element(t115793, 1.0);
{
(void)({ const Value t115794 = P15_55907; ({ const Value t115795[] = {({ const Value t115796[] = {Value(7.0), a2_55910, Value(11.0), b_55911}; call(G.bx_858, undefined, t115796, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t115794, NM(201), SITE(76468), t115795, uint32_t(2)); }); });
(void)({ const Value t115797 = P15_55907; ({ const Value t115798[] = {({ const Value t115799[] = {Value(8.0), add(a2_55910, Value(1.0)), Value(9.2), Value((num(b_55911) - 1.0))}; call(G.bx_858, undefined, t115799, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t115797, NM(201), SITE(76469), t115798, uint32_t(2)); }); });
}
}
(void)({ const Value t115800 = P15_55907; ({ const Value t115801[] = {({ const Value t115802[] = {Value((num(w_55908) - 22.0)), Value(134.0), Value((num(w_55908) - 8.0)), Value(139.0)}; call(G.bx_858, undefined, t115802, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t115800, NM(201), SITE(76470), t115801, uint32_t(2)); }); });
(void)f491(P15_55907, w_55908);
return undefined;
}
// function 21363
Value w8313(const Call& c) { Globals& G = *now_; (void)c;   Box* e_55938 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_55939 = c[0]; Value w_55940 = c[1]; Value h4_55941 = c[2]; 
Value q2_55942 = ({ const Value t115867 = ({ Value t115866 = G.TIN_860; element(t115866, e_55938->v); }); ({ const Value t115868[] = {Value(function(w8314, "", 1, {}, 2))}; invoke(t115867, NM(16), SITE(76493), t115868, uint32_t(1)); }); }); Value d_55943 = ({ const Value t115869[] = {Value((num(w_55940) / 2.0)), Value(((num(h4_55941) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_859, undefined, t115869, uint32_t(3)); });
(void)({ const Value t115870 = P15_55939; ({ const Value t115871[] = {d_55943, q2_55942}; invoke(t115870, NM(201), SITE(76494), t115871, uint32_t(2)); }); });
(void)({ const Value t115872 = P15_55939; ({ const Value t115873[] = {d_55943, Value(2.0), Value((num(h4_55941) - 2.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t115872, NM(265), SITE(76495), t115873, uint32_t(4)); }); });
(void)({ const Value t115874 = P15_55939; ({ const Value t115875[] = {({ const Value t115876[] = {Value((num(w_55940) * 0.36)), Value((num(h4_55941) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_859, undefined, t115876, uint32_t(4)); }), TX(263), Value(0.6)}; invoke(t115874, NM(201), SITE(76496), t115875, uint32_t(3)); }); });
(void)({ const Value t115877 = P15_55939; ({ const Value t115878[] = {glue({TX(260), Value(((num(w_55940) / 2.0) - 2.4)), TX(6781), Value(((num(w_55940) / 2.0) + 2.4)), TX(6781), Value((num(w_55940) / 2.0)), TX(6782)}), ({ const Value t115879 = q2_55942; ({ const Value t115880[] = {Value(function(w8315, "", 1, {}, 2))}; invoke(t115879, NM(16), SITE(76497), t115880, uint32_t(1)); }); })}; invoke(t115877, NM(201), SITE(76498), t115878, uint32_t(2)); }); });
return undefined;
}
// of 21551
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value l_55957 = c[0]; Value a2_55958 = c[1]; Value b_55959 = c[2]; 
return element(l_55957, double(i32(({ Value t115896 = ({ const Value t115895[] = {Value(double(i32(num(a2_55958)) | i32(0.0))), Value(53.0), b_55959}; call(G.hash_259, undefined, t115895, uint32_t(3)); }); (num(t115896) * num(lengthOf(l_55957, SITE(76507)))); })) | i32(0.0)));
}
// function 21963
Value w8336(const Call& c) { (void)c;     Value i_55997 = c[0]; 
return glue({TX(260), Value(((-10.8) + (num(i_55997) * 0.61))), TX(6786)});
}
// rnd 22680
Value w8365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116128 = get(self, NM(561), SITE(76628)); invoke(t116128, NM(1305), SITE(76629), nullptr, uint32_t(0)); });
}
// mine 24149
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value T5_56652 = c[0]; Value t117740 = c[1]; if (t117740.undef()) t117740 = get(T5_56652, NM(495), SITE(78362)); Value q2_56653 = t117740; 
return made(SHAPE(94), {get(T5_56652, NM(78), SITE(78363)), Value((-num(({ const Value t117741[] = {q2_56653, get(T5_56652, NM(964), SITE(78364))}; call(G.oursAt_272, undefined, t117741, uint32_t(2)); })))), (truthy(get(T5_56652, NM(652), SITE(78367))) ? get(get(T5_56652, NM(652), SITE(78365)), NM(646), SITE(78366)) : Value(0.0)), Value(((num(get(T5_56652, NM(59), SITE(78368))) / 2.0) - 0.1)), Value((num(({ const Value t117742[] = {T5_56652}; call(G.halfOf_1016, undefined, t117742, uint32_t(1)); })) - 0.02))});
}
// function 24419
Value w8523(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_56822 = c[0]; 
return Value(({ Value t118087 = get(e_56822, NM(595), SITE(78701)); equal(t118087, get(self, NM(561), SITE(78702))); }));
}
// edge 24481
Value w8529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56863 = c[0]; Value side7_56864 = c[1]; 
Value T5_56865 = get(self, NM(561), SITE(78759)); Value h4_56866 = ({ const Value t118153[] = {o_56863}; call(G.halfOf_1016, undefined, t118153, uint32_t(1)); });
double free4_56867 = 9.0;
{ double k_56869 = 0.0;
for (; (k_56869 < 5.0); (k_56869 = (k_56869 + 1.0))) {
(void)(free4_56867 = ({ double t118160 = free4_56867; Jmin(t118160, num((truthy(get(T5_56865, NM(315), SITE(78765))) ? ({ const Value t118155 = get(T5_56865, NM(315), SITE(78760)); ({ const Value t118156[] = {({ Value t118159 = get(o_56863, NM(78), SITE(78761)); add(t118159, Value((({ double t118158 = ({ double t118157 = k_56869; (t118157 * num(get(o_56863, NM(187), SITE(78762)))); }); (t118158 * num(get(o_56863, NM(144), SITE(78763)))); }) * 0.7))); }), side7_56864}; invoke(t118155, NM(1325), SITE(78764), t118156, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_56868 = ({ const Value t118161 = get(T5_56865, NM(4), SITE(78766)); ({ const Value t118162[] = {get(o_56863, NM(78), SITE(78767))}; invoke(t118161, NM(146), SITE(78768), t118162, uint32_t(1)); }); });
return (less(side7_56864, Value(0.0), 1) ? add(Value(({ Value t118164 = ({ const Value t118163[] = {q2_56868}; call(G.nearOf_273, undefined, t118163, uint32_t(1)); }); (num(t118164) - free4_56867); })), h4_56866) : Value((num(({ Value t118166 = ({ const Value t118165[] = {q2_56868}; call(G.farOf_274, undefined, t118165, uint32_t(1)); }); add(t118166, Value(free4_56867)); })) - num(h4_56866))));
}
// ours 25377
Value w8603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57330 = c[0]; Value v_57331 = c[1]; Value on13_57332 = c[2]; 
Value T5_57333 = get(self, NM(561), SITE(80160));
(void)({ const bool t119488 = false; set(self, NM(1678), Value(t119488), SITE(80161)); t119488; });
if (truthy(get(self, NM(949), SITE(80162)))) {
{
Value c3_57336 = get(self, NM(949), SITE(80163)); Value e_57337 = ({ const Value t119489 = self; ({ const Value t119490[] = {c3_57336, Value(1.0)}; invoke(t119489, NM(1307), SITE(80164), t119490, uint32_t(2)); }); });
if (truthy(({ const bool t119495 = (!truthy(on13_57332) || !truthy(({ const Value t119491 = get(T5_57333, NM(203), SITE(80165)); ({ const Value t119492[] = {c3_57336}; invoke(t119491, NM(305), SITE(80166), t119492, uint32_t(1)); }); }))); t119495 ? Value(t119495) : ({ const Value t119493 = self; ({ const Value t119494[] = {T5_57333, e_57337, Value((2.5 + (num(get(e_57337, NM(187), SITE(80167))) * 0.4)))}; invoke(t119493, NM(2828), SITE(80168), t119494, uint32_t(3)); }); }); }))) {
(void)({ const Value t119496 = null; set(self, NM(949), t119496, SITE(80169)); t119496; });
} else {
if (truthy(({ const Value t119497 = self; ({ const Value t119498[] = {T5_57333, c3_57336}; invoke(t119497, NM(2047), SITE(80170), t119498, uint32_t(2)); }); }))) {
{
(void)({ const Value t119499 = null; set(self, NM(949), t119499, SITE(80171)); t119499; });
({ const Value t119500 = get(self, NM(1888), SITE(80172)); const Value t119502 = get(t119500, NM(2007), SITE(80173)); const double t119503 = (num(t119502) + 1.0); set(t119500, NM(2007), Value(t119503), SITE(80174)); t119503; });
}
} else {
return ({ const Value t119504 = self; ({ const Value t119505[] = {T5_57333, c3_57336}; invoke(t119504, NM(114), SITE(80175), t119505, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_57332) || less(v_57331, Value(0.5), 0))) {
return null;
}
Value c2_57334 = null; double d_57335 = 0.0;
for (Walk t119506(get(T5_57333, NM(203), SITE(80176))); t119506.next();) { Value o_57338 = t119506.now();
if (truthy(({ const Value t119513 = ({ const Value t119510 = ({ const Value t119509 = ({ const Value t119508 = ({ const Value t119507[] = {o_57338}; call(G.slow_1035, undefined, t119507, uint32_t(1)); }); !truthy(t119508) ? t119508 : Value(less(get(o_57338, NM(144), SITE(80177)), Value(0.0), 1)); }); !truthy(t119509) ? t119509 : Value(!truthy(get(o_57338, NM(552), SITE(80178)))); }); !truthy(t119510) ? t119510 : Value(less(get(o_57338, NM(78), SITE(80179)), s2_57330, 1)); }); !truthy(t119513) ? t119513 : Value(less(({ const Value t119511 = self; ({ const Value t119512[] = {o_57338}; invoke(t119511, NM(54), SITE(80180), t119512, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_57339 = ({ double t119515 = (num(get(o_57338, NM(78), SITE(80181))) - num(s2_57330)); (t119515 - (num(({ Value t119514 = get(o_57338, NM(59), SITE(80182)); add(t119514, get(T5_57333, NM(59), SITE(80183))); })) / 2.0)); });
if (((((g_57339 > (-0.5)) && (g_57339 < 90.0)) && ({ Value t119516 = add(v_57331, Value(6.0)); less(t119516, get(o_57338, NM(187), SITE(80184)), 1); })) && (!truthy(c2_57334) || (g_57339 < d_57335)))) {
{
(void)(c2_57334 = o_57338);
(void)(d_57335 = g_57339);
}
}
}
}
}
if (!truthy(c2_57334)) {
return null;
}
if (truthy(({ const bool t119520 = ({ double t119517 = d_57335; (t119517 < (9.0 + (Jmax(0.0, (num(v_57331) - num(get(c2_57334, NM(187), SITE(80185))))) * 4.5))); }); !t119520 ? Value(t119520) : ({ const Value t119518 = self; ({ const Value t119519[] = {T5_57333, c2_57334, Value(d_57335), Value(1.2), Value(Jmax(num(v_57331), (num(on13_57332) / 3.6)))}; invoke(t119518, NM(1632), SITE(80186), t119519, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t119521 = c2_57334; set(self, NM(949), t119521, SITE(80187)); t119521; });
({ const Value t119522 = get(self, NM(1888), SITE(80188)); const Value t119524 = get(t119522, NM(2858), SITE(80189)); const double t119525 = (num(t119524) + 1.0); set(t119522, NM(2858), Value(t119525), SITE(80190)); t119525; });
return ({ const Value t119526 = self; ({ const Value t119527[] = {T5_57333, c2_57334}; invoke(t119526, NM(114), SITE(80191), t119527, uint32_t(2)); }); });
}
}
(void)({ const bool t119528 = true; set(self, NM(1678), Value(t119528), SITE(80192)); t119528; });
return null;
}
// function 25837
Value w8652(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_57558 = c[0]; 
return Value((((((less(get(o_57558, NM(144), SITE(80965)), Value(0.0), 1) && !truthy(get(o_57558, NM(552), SITE(80966)))) && less(get(o_57558, NM(54), SITE(80967)), Value(0.6), 0)) && ({ Value t120252 = get(o_57558, NM(78), SITE(80968)); less(t120252, get(self, NM(78), SITE(80969)), 1); })) && ({ Value t120253 = get(self, NM(187), SITE(80970)); less(t120253, add(get(o_57558, NM(187), SITE(80971)), Value(0.5)), 1); })) && (({ double t120256 = ({ Value t120254 = get(o_57558, NM(78), SITE(80972)); (num(t120254) - num(get(self, NM(78), SITE(80973)))); }); (t120256 / ({ Value t120255 = get(self, NM(187), SITE(80974)); (num(t120255) - num(get(o_57558, NM(187), SITE(80975)))); })); }) < 9.0)));
}
// things3 26567
Value w8673(const Call& c) { Globals& G = *now_; (void)c;     Value more7_57830 = c[0]; 
for (Keys t121412(more7_57830); t121412.next();) { Value k_57831 = t121412.now();
if (!truthy(element(G.LIFE_1053, k_57831))) {
(void)({ Value t121416 = G.LIFE_1053; ({ const Value t121415 = (G.DOM2_1051 ? made(SHAPE(1419), {(truthy(get(element(more7_57830, k_57831), NM(126), SITE(82457))) ? ({ const Value t121413[] = {get(element(more7_57830, k_57831), NM(126), SITE(82456))}; call(G.P4_1050, undefined, t121413, uint32_t(1)); }) : null), (truthy(get(element(more7_57830, k_57831), NM(203), SITE(82459))) ? ({ const Value t121414[] = {get(element(more7_57830, k_57831), NM(203), SITE(82458))}; call(G.P4_1050, undefined, t121414, uint32_t(1)); }) : null)}) : element(more7_57830, k_57831)); put(t121416, k_57831, t121415); t121415; }); });
}
}
return undefined;
}
// balance 27116
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value t_58008 = c[0]; 
return made(SHAPE(934), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t121701[] = {Value((num(t_58008) * 3.0))}; call(G.sin2_1065, undefined, t121701, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t121702[] = {Value((num(t_58008) * 3.0))}; call(G.sin2_1065, undefined, t121702, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t121703[] = {Value((num(t_58008) * 3.0))}; call(G.sin2_1065, undefined, t121703, uint32_t(1)); })))), Value(0.88)});
}
// sunbathe 27149
Value w8809(const Call& c) { (void)c;     Value t_58032 = c[0]; 
return made(SHAPE(1462), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 31262
Value w8891(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_58378 = c.fn->held_()[0]; const Value n3_58377 = c.fn->held_()[1]; const double m3_58379 = num(c.fn->held_()[2]);  Value q2_58394 = c[0]; Value i_58395 = c[1]; 
return ({ const Value t122336 = q2_58394; !truthy(t122336) ? t122336 : Value(!truthy(({ const Value t122334 = self; ({ const Value t122335[] = {Value(f8887(i_58395, n3_58377, m3_58379)), side7_58378}; invoke(t122334, NM(409), SITE(82858), t122335, uint32_t(2)); }); }))); });
}
// function 31356
Value w8907(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_58480 = c.fn->held_()[0]; const Value side7_58479 = c.fn->held_()[1]; const Value n3_58478 = c.fn->held_()[2];   
Value w_58481 = get(self, NM(4), SITE(82992)); double G17_58482 = (truthy(town2_58480) ? G.TOWN2_1192 : G.SPOT_1198);
{ double i_58486 = 0.0;
for (; ({ double t122534 = i_58486; (t122534 < (truthy(town2_58480) ? 2.0 : 4.0)); }); (i_58486 = (i_58486 + 1.0))) {
{
double X_58487 = Jround((num(({ Value t122535 = add(n3_58478, Value(0.1)); add(t122535, Value((0.8 * num(f8908(1.0, i_58486, w_58481, side7_58479, town2_58480, n3_58478))))); })) * G17_58482));
if (truthy(town2_58480)) {
(void)(X_58487 = ((std::floor((X_58487 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_58480) ? ({ const Value t122536 = self; ({ const Value t122537[] = {Value(X_58487), side7_58479}; invoke(t122536, NM(1498), SITE(82993), t122537, uint32_t(2)); }); }) : ({ const Value t122538 = self; ({ const Value t122539[] = {Value(X_58487), side7_58479}; invoke(t122538, NM(2820), SITE(82994), t122539, uint32_t(2)); }); })))) {
continue;
}
Value R4_58488 = get(({ const Value t122540 = w_58481; ({ const Value t122541[] = {Value(X_58487)}; invoke(t122540, NM(117), SITE(82995), t122541, uint32_t(1)); }); }), NM(120), SITE(82996)); Value r_58489 = (truthy(town2_58480) ? Value(8.0) : ({ Value t122542 = get(G.BAY_1191, NM(370), SITE(82997)); add(t122542, get(G.BAY_1191, NM(361), SITE(82998))); })); Value o_58490 = made(SHAPE(1469), {Value(X_58487), Value((X_58487 - num(r_58489))), add(Value(X_58487), r_58489), side7_58479, Value(!!truthy(town2_58480)), Value((equal(({ const Value t122543 = w_58481; ({ const Value t122544[] = {Value(X_58487)}; invoke(t122543, NM(67), SITE(82999), t122544, uint32_t(1)); }); }), TX(30)) && ({ Value t122545 = f8908(2.0, MISSING, w_58481, side7_58479, town2_58480, n3_58478); less(t122545, Value((truthy(get(R4_58488, NM(508), SITE(83000))) ? 0.15 : 0.5)), 0); }))), null}); Value l_58491 = ({ const Value t122551 = ({ Arr* t122546 = array(2); spread(t122546, ({ const Value t122547 = get(R4_58488, NM(92), SITE(83001)); truthy(t122547) ? t122547 : Value(array()); })); spread(t122546, ({ const Value t122549 = ({ const Value t122548 = get(R4_58488, NM(1466), SITE(83002)); truthy(t122548) ? t122548 : Value(array()); }); ({ const Value t122550[] = {Value(function(w8909, "", 1, {}, 2))}; invoke(t122549, NM(16), SITE(83003), t122550, uint32_t(1)); }); })); Value{t122546}; }); ({ const Value t122552[] = {Value(function(w8910, "", 1, {self}, 2))}; invoke(t122551, NM(53), SITE(83004), t122552, uint32_t(1)); }); }); Value sum5_58492 = ({ const Value t122553 = l_58491; ({ const Value t122554[] = {Value(function(w8911, "", 2, {}, 2)), Value(0.0)}; invoke(t122553, NM(469), SITE(83005), t122554, uint32_t(2)); }); });
if ((less(sum5_58492, Value(0.0), 1) && ({ Value t122555 = f8908(3.0, MISSING, w_58481, side7_58479, town2_58480, n3_58478); less(t122555, Value((truthy(town2_58480) ? 0.5 : 0.3)), 0); }))) {
{
double u_58497 = (num(f8908(4.0, MISSING, w_58481, side7_58479, town2_58480, n3_58478)) * num(sum5_58492)); Value p_58498 = element(l_58491, 0.0);
for (Walk t122556(l_58491); t122556.next();) { Value q3_58501 = t122556.now();
if (((u_58497 = ({ double t122558 = u_58497; (t122558 - num(({ const Value t122557[] = {q3_58501}; call(G.much_1210, undefined, t122557, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_58498 = q3_58501);
break;
}
}
}
double id_58499 = ({ double t122560 = ({ double t122559 = (700000.0 + (double(i32(num(n3_58478)) & i32(262143.0)) * 4.0)); (t122559 + (less(side7_58479, Value(0.0), 1) ? 1.0 : 0.0)); }); (t122560 + (truthy(town2_58480) ? 2.0 : 0.0)); }); Value q2_58500 = ({ const Value t122561 = w_58481; ({ const Value t122562[] = {Value(X_58487)}; invoke(t122561, NM(146), SITE(83006), t122562, uint32_t(1)); }); });
(void)({ const Value t122567 = made(SHAPE(1470), {Value(X_58487), (less(side7_58479, Value(0.0), 0) ? ({ Value t122566 = ({ Value t122565 = add(({ const Value t122563 = w_58481; ({ const Value t122564[] = {Value(X_58487), Value((-num(get(q2_58500, NM(264), SITE(83007))))), Value((-1.0))}; invoke(t122563, NM(138), SITE(83008), t122564, uint32_t(3)); }); }), Value(1.9)); add(t122565, get(q2_58500, NM(362), SITE(83009))); }); add(t122566, (truthy(town2_58480) ? get(G.BAY_1191, NM(1498), SITE(83010)) : get(G.BAY_1191, NM(892), SITE(83011)))); }) : Value(37.4)), element(p_58498, 0.0), Value(id_58499), Value(function(w8912, "r", 1, {w_58481, Value(id_58499)}, 2)), element(p_58498, 5.0), side7_58479, (truthy(town2_58480) ? get(G.BAY_1191, NM(1498), SITE(83012)) : get(G.BAY_1191, NM(892), SITE(83013)))}); set(o_58490, NM(595), t122567, SITE(83014)); t122567; });
}
}
if (truthy(({ const bool t122568 = !truthy(town2_58480); t122568 ? Value(t122568) : get(o_58490, NM(595), SITE(83015)); }))) {
return o_58490;
}
}
} }
return null;
}
// at15 32507
Value f9013(double u_58915, double v_58916, Value x_58911, Value d_58912, double a2_58913) { 
return listed({add(x_58911, Value((num(d_58912) * (u_58915 + (a2_58913 * v_58916))))), Value((0.26 + v_58916))});
}
// old 32544
Value w9019(const Call& c) { Globals& G = *now_; (void)c;     Value K_58939 = c[0]; Value i_58940 = c[1]; Value B13_58941 = c[2]; Value T5_58942 = c[3]; 
Value P15_58943 = get(T5_58942, NM(677), SITE(83889)); Value plaster_58944 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_58945 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile_58946 = ({ const Value t123929[] = {K_58939, T5_58942, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top_1283, undefined, t123929, uint32_t(3)); });
(void)({ const Value t123930 = B13_58941; ({ const Value t123931[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t123932[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_58943, undefined, t123932, uint32_t(1)); })}; invoke(t123930, NM(244), SITE(83890), t123931, uint32_t(5)); }); });
(void)({ const Value t123933 = B13_58941; ({ const Value t123934[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile_58946}; invoke(t123933, NM(306), SITE(83891), t123934, uint32_t(2)); }); });
(void)({ const Value t123935 = B13_58941; ({ const Value t123936[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t123937[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_58943, undefined, t123937, uint32_t(1)); })}; invoke(t123935, NM(244), SITE(83892), t123936, uint32_t(5)); }); });
(void)({ const Value t123938 = B13_58941; ({ const Value t123939[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t123940[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_58943, undefined, t123940, uint32_t(1)); }), Value(false)}; invoke(t123938, NM(244), SITE(83893), t123939, uint32_t(6)); }); });
{ double e_58947 = 0.0;
for (; (e_58947 < 3.0); (e_58947 = (e_58947 + 1.0))) {
(void)({ const Value t123942 = B13_58941; ({ const Value t123943[] = {Value(9.2), Value((0.1 + (e_58947 * 0.3))), Value(0.9), Value(0.28), ({ const Value t123944[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_58943, undefined, t123944, uint32_t(1)); })}; invoke(t123942, NM(244), SITE(83894), t123943, uint32_t(5)); }); });
} }
(void)({ const Value t123945 = B13_58941; ({ const Value t123946[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t123947[] = {plaster_58944}; call(P15_58943, undefined, t123947, uint32_t(1)); })}; invoke(t123945, NM(244), SITE(83895), t123946, uint32_t(5)); }); });
(void)({ const Value t123948 = B13_58941; ({ const Value t123949[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile_58946}; invoke(t123948, NM(306), SITE(83896), t123949, uint32_t(2)); }); });
if (less(get(B13_58941, NM(264), SITE(83897)), Value(5.0), 1)) {
(void)({ const Value t123950 = B13_58941; ({ const Value t123951[] = {({ Arr* t123952 = array(4); t123952->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t123952->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t123952->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t123952, ({ const Value t123953[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_1282, undefined, t123953, uint32_t(5)); })); Value{t123952}; }), Value(0.6), Value(0.35)}; invoke(t123950, NM(275), SITE(83898), t123951, uint32_t(3)); }); });
}
if (!truthy(get(T5_58942, NM(424), SITE(83899)))) {
(void)({ const Value t123954 = B13_58941; ({ const Value t123955[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile_58946}; invoke(t123954, NM(244), SITE(83900), t123955, uint32_t(5)); }); });
}
(void)({ const Value t123956 = T5_58942; ({ const Value t123957[] = {B13_58941}; invoke(t123956, NM(445), SITE(83901), t123957, uint32_t(1)); }); });
(void)({ const Value t123958 = B13_58941; ({ const Value t123959[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t123960[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_58943, undefined, t123960, uint32_t(1)); })}; invoke(t123958, NM(244), SITE(83902), t123959, uint32_t(5)); }); });
(void)({ const Value t123961[] = {K_58939, B13_58941, T5_58942, ({ const Value t123962[] = {i_58940}; call(G.larkOf_652, undefined, t123962, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_1280, undefined, t123961, uint32_t(8)); });
{ double e_58948 = 0.0;
for (; (e_58948 < 3.0); (e_58948 = (e_58948 + 1.0))) {
{
double x_58949 = ((-4.6) + (e_58948 * 3.2));
(void)({ const Value t123964 = B13_58941; ({ const Value t123965[] = {Value(x_58949), Value(4.05), Value(2.7), Value(1.6), ({ const Value t123966[] = {K_58939, T5_58942, ({ const Value t123967[] = {get(i_58940, NM(136), SITE(83903)), Value(e_58948)}; call(G.hash_259, undefined, t123967, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_1279, undefined, t123966, uint32_t(4)); })}; invoke(t123964, NM(244), SITE(83904), t123965, uint32_t(5)); }); });
(void)({ const Value t123968 = B13_58941; ({ const Value t123969[] = {({ Arr* t123970 = array(2); t123970->push(listed({listed({Value((x_58949 + 1.35)), Value(4.05)}), listed({Value((x_58949 + 1.35)), Value(5.65)})})); spread(t123970, (less(get(B13_58941, NM(264), SITE(83905)), Value(6.0), 1) ? listed({listed({listed({Value(x_58949), Value(4.6)}), listed({Value((x_58949 + 2.7)), Value(4.6)})}), listed({listed({Value(x_58949), Value(5.1)}), listed({Value((x_58949 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t123970}; }), Value(0.9), Value(0.8), dark5_58945}; invoke(t123968, NM(275), SITE(83906), t123969, uint32_t(4)); }); });
}
} }
(void)({ const Value t123971 = B13_58941; ({ const Value t123972[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t123973[] = {dark5_58945}; call(P15_58943, undefined, t123973, uint32_t(1)); })}; invoke(t123971, NM(244), SITE(83907), t123972, uint32_t(5)); }); });
(void)({ const Value t123974 = B13_58941; ({ const Value t123975[] = {({ Arr* t123976 = array(2); spread(t123976, ({ const Value t123977[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_1282, undefined, t123977, uint32_t(5)); })); t123976->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t123976}; }), Value(Jmax(0.8, (0.05 * num(get(B13_58941, NM(264), SITE(83908)))))), Value(1.0), dark5_58945}; invoke(t123974, NM(275), SITE(83909), t123975, uint32_t(4)); }); });
if ((less(get(get(K_58939, NM(191), SITE(83910)), NM(292), SITE(83911)), Value(0.3), 1) && !truthy(get(K_58939, NM(519), SITE(83912))))) {
for (Walk t123978(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t123978.next();) { const Value t123979 = listOf(t123978.now()); Value x_58950 = element(t123979, 0.0); Value q2_58951 = element(t123979, 1.0);
{
(void)({ const Value t123980 = B13_58941; ({ const Value t123981[] = {x_58950, Value(3.72), Value(1.35), Value(0.82), ({ const Value t123982[] = {q2_58951}; call(P15_58943, undefined, t123982, uint32_t(1)); })}; invoke(t123980, NM(244), SITE(83913), t123981, uint32_t(5)); }); });
(void)({ const Value t123983 = B13_58941; ({ const Value t123984[] = {listed({listed({listed({add(x_58950, Value(0.45)), Value(3.72)}), listed({add(x_58950, Value(0.45)), Value(4.54)})}), listed({listed({add(x_58950, Value(0.9)), Value(3.72)}), listed({add(x_58950, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t123983, NM(275), SITE(83914), t123984, uint32_t(3)); }); });
}
}
}
{ double e_58952 = 0.0;
for (; (e_58952 < 4.0); (e_58952 = (e_58952 + 1.0))) {
{
double x_58953 = ((-7.6) + (e_58952 * 0.58));
(void)({ const Value t123986 = B13_58941; ({ const Value t123987[] = {Value(x_58953), Value(0.0), Value(0.42), Value(0.34), ({ const Value t123988[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_58943, undefined, t123988, uint32_t(1)); })}; invoke(t123986, NM(244), SITE(83915), t123987, uint32_t(5)); }); });
{ double g_58954 = 0.0;
for (; (g_58954 < 3.0); (g_58954 = (g_58954 + 1.0))) {
(void)({ const Value t123990 = B13_58941; ({ const Value t123991[] = {Value(((x_58953 + 0.08) + (g_58954 * 0.13))), Value((0.5 + (0.1 * double(i32(g_58954) & i32(1.0))))), Value(0.13), ({ const Value t123992[] = {(truthy(double(i32(e_58952) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_58954) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_58943, undefined, t123992, uint32_t(1)); })}; invoke(t123990, NM(261), SITE(83916), t123991, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T5_58942, NM(424), SITE(83917)))) {
{
(void)({ const Value t123993 = B13_58941; ({ const Value t123994[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t123995[] = {dark5_58945}; call(P15_58943, undefined, t123995, uint32_t(1)); }), Value(false)}; invoke(t123993, NM(244), SITE(83918), t123994, uint32_t(6)); }); });
(void)({ const Value t123996 = B13_58941; ({ const Value t123997[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t123998[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_58943, undefined, t123998, uint32_t(1)); })}; invoke(t123996, NM(244), SITE(83919), t123997, uint32_t(5)); }); });
(void)({ const Value t123999 = B13_58941; ({ const Value t124000[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_58945}; invoke(t123999, NM(275), SITE(83920), t124000, uint32_t(4)); }); });
(void)({ const Value t124001 = B13_58941; ({ const Value t124002[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t124003[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58943, undefined, t124003, uint32_t(1)); })}; invoke(t124001, NM(261), SITE(83921), t124002, uint32_t(4)); }); });
(void)({ const Value t124004 = B13_58941; ({ const Value t124005[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t124006[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58943, undefined, t124006, uint32_t(1)); })}; invoke(t124004, NM(261), SITE(83922), t124005, uint32_t(4)); }); });
(void)({ const Value t124007 = B13_58941; ({ const Value t124008[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t124007, NM(275), SITE(83923), t124008, uint32_t(4)); }); });
}
}
return undefined;
}
// room8 33206
Value f9064(Value x_59135, Value l_59126, Value len2_59120, Value lane3_59119, bool rest5_59124) { 
return ({ const Value t124573 = l_59126; ({ const Value t124574[] = {Value(function(w9065, "", 1, {x_59135, len2_59120, lane3_59119, Value(rest5_59124)}, 2))}; invoke(t124573, NM(330), SITE(84321), t124574, uint32_t(1)); }); });
}
// function 33206
Value w9065(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59135 = c.fn->held_()[0]; const Value len2_59120 = c.fn->held_()[1]; const Value lane3_59119 = c.fn->held_()[2]; const bool rest5_59124 = truthy(c.fn->held_()[3]);  const Value t124575 = listOf(c[0]); Value s2_59136 = element(t124575, 0.0); Value n3_59137 = element(t124575, 1.0); Value t124576 = element(t124575, 2.0); if (t124576.undef()) t124576 = Value(0.0); Value in__59138 = t124576; 
return Value((less(s2_59136, x_59135, 1) ? ({ double t124580 = (num(s2_59136) - num(x_59135)); (t124580 >= (({ double t124579 = (num(add(n3_59137, len2_59120)) / 2.0); (t124579 + ({ double t124578 = G.KEEP3_1223; Jmax(Jmax(t124578, num(add(({ const Value t124577[] = {len2_59120}; call(G.need_1244, undefined, t124577, uint32_t(1)); }), Value(0.15)))), num(in__59138)); })); }) - 0.01)); }) : (({ double t124585 = (num(x_59135) - num(s2_59136)); (t124585 >= ({ double t124584 = (num(add(n3_59137, len2_59120)) / 2.0); (t124584 + ({ Value t124583 = ({ const Value t124581[] = {len2_59120}; call(G.into_1242, undefined, t124581, uint32_t(1)); }); Jmax(num(t124583), num(add(({ const Value t124582[] = {n3_59137}; call(G.need_1244, undefined, t124582, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_59119, TX(1211)) || rest5_59124) || less(len2_59120, Value(5.6), 0)))));
}
// function 33206
Value w9066(const Call& c) { (void)c;   const Value lane3_59119 = c.fn->held_()[0]; const Value us_59125 = c.fn->held_()[1]; const Value ahead3_59121 = c.fn->held_()[2];  Value q2_59139 = c[0]; 
return (equal(lane3_59119, TX(6838)) ? Value(true) : ({ const bool t124586 = (less(q2_59139, add(us_59125, Value(1.0)), 2) && !(equal(q2_59139, us_59125) && less(us_59125, Value(0.0), 1))); t124586 ? Value(t124586) : ahead3_59121; }));
}
// function 33462
Value w9092(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59272 = c.fn->held_()[0]; const Value K_59271 = c.fn->held_()[1];  Value g_59273 = c[0]; 
Value z_59274 = ({ const Value t125085[] = {Value(({ Value t125086 = get(g_59273, NM(78), SITE(84895)); (num(t125086) - num(get(i_59272, NM(78), SITE(84896)))); })), get(g_59273, NM(892), SITE(84897))}; call(G.laneZ_1293, undefined, t125085, uint32_t(2)); }); double k_59275 = std::cos(num(({ const Value t125087 = get(g_59273, NM(646), SITE(84898)); truthy(t125087) ? t125087 : Value(0.0); })));
(void)({ const double t125092 = ({ Value t125091 = ({ const Value t125088[] = {Value(((20.0 - std::fabs(({ Value t125089 = get(g_59273, NM(78), SITE(84899)); (num(t125089) - num(get(i_59272, NM(78), SITE(84900)))); }))) / 6.0))}; call(G.clamp4_255, undefined, t125088, uint32_t(1)); }); (num(t125091) * num(({ const Value t125090[] = {Value(((num(get(g_59273, NM(892), SITE(84901))) - 3.0) / 5.0))}; call(G.clamp4_255, undefined, t125090, uint32_t(1)); }))); }); set(g_59273, NM(239), Value(t125092), SITE(84902)); t125092; });
Value ride6_59276 = ((k_59275 > 0.998) ? Value(function(w9093, "", 0, {K_59271, g_59273, z_59274}, 2)) : Value(function(w9094, "", 0, {K_59271, g_59273, z_59274, Value(k_59275)}, 2)));
return listed({z_59274, (truthy(get(g_59273, NM(2901), SITE(84903))) ? Value(function(w9095, "", 0, {K_59271, g_59273, z_59274}, 2)) : ride6_59276)});
}
// group3 35229
Value w9143(const Call& c) { (void)c;     Value S37_59424 = c[0]; Value who4_59425 = c[1]; Value n3_59426 = c[2]; Value t125740 = c[3]; if (t125740.undef()) t125740 = TX(13); Value from3_59427 = t125740; Value t125741 = c[4]; if (t125741.undef()) t125741 = Value(0.9); Value gap3_59428 = t125741; 
return ({ const Value t125742 = global(NM(174), SITE(85375)); ({ const Value t125743[] = {made(SHAPE(12), {n3_59426}), Value(function(w9144, "", 2, {S37_59424, who4_59425, from3_59427, gap3_59428}, 2))}; invoke(t125742, NM(130), SITE(85376), t125743, uint32_t(2)); }); });
}
// heard 38602
bool f9217(Value S37_59630) { 
return less(get(get(S37_59630, NM(979), SITE(86386)), NM(987), SITE(86387)), Value(0.5), 1);
}
// function 38683
static Sleeper g9225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59657 = c[0]; 
Value s2_59658 = ({ const Value t127287 = S37_59657; ({ const Value t127288[] = {TX(13), TX(9)}; invoke(t127287, NM(959), SITE(86485), t127288, uint32_t(2)); }); }); Value a2_59659 = ({ const Value t127289 = S37_59657; ({ const Value t127290[] = {TX(778), s2_59658}; invoke(t127289, NM(960), SITE(86486), t127290, uint32_t(2)); }); });
(void)({ const Value t127293 = ({ const Value t127291 = S37_59657; ({ const Value t127292[] = {TX(6898), TX(6899), TX(83)}; invoke(t127291, NM(959), SITE(86487), t127292, uint32_t(3)); }); }); set(a2_59659, NM(168), t127293, SITE(86488)); t127293; });
(void)({ const double t127294 = 2.0; set(a2_59659, NM(103), Value(t127294), SITE(86489)); t127294; });
(void)({ const Value t127295 = TX(1029); set(a2_59659, NM(104), t127295, SITE(86490)); t127295; });
(void)({ const Value t127296 = TX(1038); set(a2_59659, NM(58), t127296, SITE(86491)); t127296; });
(void)(co_await Each{({ const Value t127297 = a2_59659; ({ const Value t127298[] = {get(S37_59657, NM(7), SITE(86492)), get(S37_59657, NM(138), SITE(86493))}; invoke(t127297, NM(958), SITE(86494), t127298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127299 = a2_59659; ({ const Value t127300[] = {TX(768), Value(5.0), made(SHAPE(119), {TX(908)})}; invoke(t127299, NM(962), SITE(86495), t127300, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127301 = a2_59659; ({ const Value t127302[] = {TX(1030), Value(5.0), made(SHAPE(119), {TX(1313)})}; invoke(t127301, NM(962), SITE(86496), t127302, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127303 = a2_59659; ({ const Value t127304[] = {TX(565), Value(1.6)}; invoke(t127303, NM(962), SITE(86497), t127304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127305 = a2_59659; ({ const Value t127306[] = {Value((equal(s2_59658, TX(13)) ? 1.0 : (-1.0)))}; invoke(t127305, NM(964), SITE(86498), t127306, uint32_t(1)); }); })});
co_return undefined;
}
Value w9225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38719
static Sleeper g9231(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_59679 = c.fn->held_()[0]; const Value S37_59664 = c.fn->held_()[1];  
{ double i_59680 = 0.0;
for (; (i_59680 < 6.0); (i_59680 = (i_59680 + 1.0))) {
{
(void)(co_await Each{({ const Value t127387 = b_59679; ({ const Value t127388[] = {({ Value t127391 = get(b_59679, NM(7), SITE(86549)); add(t127391, ({ const Value t127389 = S37_59664; ({ const Value t127390[] = {Value((-0.8)), Value(0.8)}; invoke(t127389, NM(145), SITE(86550), t127390, uint32_t(2)); }); })); }), get(b_59679, NM(138), SITE(86551)), made(SHAPE(208), {Value(0.5)})}; invoke(t127387, NM(958), SITE(86552), t127388, uint32_t(3)); }); })});
(void)({ const double t127392 = 1.0; set(b_59679, NM(804), Value(t127392), SITE(86553)); t127392; });
(void)(co_await Each{({ const Value t127393 = S37_59664; ({ const Value t127394[] = {({ const Value t127395 = S37_59664; ({ const Value t127396[] = {Value(0.6), Value(2.0)}; invoke(t127395, NM(145), SITE(86554), t127396, uint32_t(2)); }); })}; invoke(t127393, NM(894), SITE(86555), t127394, uint32_t(1)); }); })});
(void)({ const double t127397 = 0.0; set(b_59679, NM(804), Value(t127397), SITE(86556)); t127397; });
(void)(co_await Each{({ const Value t127398 = S37_59664; ({ const Value t127399[] = {({ const Value t127400 = S37_59664; ({ const Value t127401[] = {Value(0.2), Value(1.0)}; invoke(t127400, NM(145), SITE(86557), t127401, uint32_t(2)); }); })}; invoke(t127398, NM(894), SITE(86558), t127399, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w9231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 39990
Value w9296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(909), SITE(87331)), NM(347), SITE(87332));
}
// function 40140
Value w9319(const Call& c) { (void)c;     Value q2_59978 = c[0]; 
return Value(!truthy(get(q2_59978, NM(898), SITE(87515))));
}
// direct 40511
Value w9373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60122 = c[0]; 
Value N8_60123 = get(self, NM(525), SITE(88089)); Value R4_60124 = get(self, NM(1305), SITE(88090)); Value E2_60125 = get(self, NM(511), SITE(88091)); Value G17_60126 = get(self, NM(1435), SITE(88092)); double k_60128 = std::sqrt(num(E2_60125));
Value M7_60129 = get(self, NM(2118), SITE(88093));
if ((!truthy(M7_60129) || (({ const Value t129197 = M7_60129; const Value t129199 = get(t129197, NM(152), SITE(88094)); const double t129200 = (num(t129199) - num(dt_60122)); set(t129197, NM(152), Value(t129200), SITE(88095)); t129200; }) < 0.0))) {
(void)(M7_60129 = ({ const Value t129202 = (truthy(({ const Value t129201 = M7_60129; !truthy(t129201) ? t129201 : Value(!truthy(get(M7_60129, NM(803), SITE(88096)))); })) ? made(SHAPE(1526), {Value(true), Value((f9374(35.0, 100.0, R4_60124) / k_60128))}) : made(SHAPE(1527), {Value(false), Value((f9374(60.0, 150.0, R4_60124) * k_60128)), Value((less(E2_60125, Value(0.3), 0) ? 1.0 : ((less(E2_60125, Value(0.8), 1) && less(call(R4_60124, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2118), t129202, SITE(88097)); t129202; }));
}
{ double i_60135 = 1.0;
for (; (i_60135 < 4.0); (i_60135 = (i_60135 + 1.0))) {
(void)({ const Value t129204 = N8_60123; const Value t129205 = Value(i_60135); const Value t129206 = element(t129204, t129205); const double t129207 = (num(t129206) - (num(dt_60122) * (0.4 + (0.6 * num(E2_60125))))); put(t129204, t129205, Value(t129207)); t129207; });
} }
Value on13_60130 = ({ const Value t129208 = self; invoke(t129208, NM(2335), SITE(88098), nullptr, uint32_t(0)); }); bool full_60131 = (less(on13_60130, get(self, NM(108), SITE(88099)), 3) || ({ Value t129210 = ({ const Value t129209 = self; invoke(t129209, NM(1313), SITE(88100), nullptr, uint32_t(0)); }); less(t129210, Value((2.0 + (5.0 * num(E2_60125)))), 1); }));
(void)({ const Value t129211 = self; const Value t129213 = get(t129211, NM(329), SITE(88101)); const double t129214 = (num(t129213) - (num(dt_60122) * (truthy(on13_60130) ? 1.0 : 1.7))); set(t129211, NM(329), Value(t129214), SITE(88102)); t129214; });
(void)({ const double t129215 = (3.1 / Jpow(num(E2_60125), 0.8)); set(G17_60126, NM(988), Value(t129215), SITE(88103)); t129215; });
(void)({ const double t129216 = (less(E2_60125, Value(0.7), 1) ? 3.0 : 2.0); set(G17_60126, NM(3), Value(t129216), SITE(88104)); t129216; });
(void)({ const bool t129217 = (full_60131 || less(get(self, NM(329), SITE(88105)), Value(0.0), 1)); set(G17_60126, NM(2444), Value(t129217), SITE(88106)); t129217; });
if (truthy(({ const Value t129218 = get(G17_60126, NM(2444), SITE(88107)); truthy(t129218) ? t129218 : get(G17_60126, NM(2782), SITE(88108)); }))) {
return undefined;
}
Value odd3_60132 = ({ const Value t129219 = get(self, NM(2926), SITE(88109)); ({ const Value t129220[] = {Value(function(w9375, "", 1, {}, 2))}; invoke(t129219, NM(56), SITE(88110), t129220, uint32_t(1)); }); });
{ double r_60137 = 3.0;
for (; (r_60137 >= 0.0); (r_60137 = (r_60137 - 1.0))) {
{
if (truthy(({ const Value t129224 = ({ const double t129222 = r_60137; !truthy(t129222) ? Value(t129222) : Value(less(element(N8_60123, r_60137), Value(0.0), 1)); }); truthy(t129224) ? t129224 : ({ const bool t129223 = (r_60137 > 1.0); !t129223 ? Value(t129223) : odd3_60132; }); }))) {
continue;
}
Value p_60138 = ({ const Value t129225 = self; ({ const Value t129226[] = {Value(r_60137)}; invoke(t129225, NM(959), SITE(88111), t129226, uint32_t(1)); }); });
if (!truthy(p_60138)) {
{
if (truthy(r_60137)) {
(void)({ const double t129227 = 6.0; put(N8_60123, Value(r_60137), Value(t129227)); t129227; });
}
continue;
}
}
if (truthy(r_60137)) {
(void)({ double t129230 = r_60137; ({ const Value t129229 = ({ Value t129228 = listed({Value(0.0), Value(f9374(110.0, 230.0, R4_60124)), Value(f9374(290.0, 560.0, R4_60124)), Value(f9374(760.0, 1300.0, R4_60124))}); element(t129228, r_60137); }); put(N8_60123, Value(t129230), t129229); t129229; }); });
}
(void)({ const double t129231 = ((truthy(get(M7_60129, NM(803), SITE(88112))) ? f9374(25.0, 65.0, R4_60124) : f9374(13.0, 40.0, R4_60124)) / k_60128); set(self, NM(329), Value(t129231), SITE(88113)); t129231; });
(void)({ const bool t129232 = true; set(G17_60126, NM(2444), Value(t129232), SITE(88114)); t129232; });
(void)({ const Value t129233 = self; ({ const Value t129234[] = {p_60138, get(p_60138, NM(867), SITE(88115))}; invoke(t129233, NM(932), SITE(88116), t129234, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t129235 = 5.0; set(self, NM(329), Value(t129235), SITE(88117)); t129235; });
return undefined;
}
// disc 40838
Value w9445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60349 = c.fn->held_()[0]; const Value X_60351 = c.fn->held_()[1]; const Value Y_60352 = c.fn->held_()[2]; const Value m3_60347 = c.fn->held_()[3]; const Value line8_60348 = c.fn->held_()[4]; const Value x_60345 = c.fn->held_()[5]; const Value d_60350 = c.fn->held_()[6]; const Value y_60346 = c.fn->held_()[7];  Value u_60367 = c[0]; Value v_60368 = c[1]; Value r_60369 = c[2]; Value col_60370 = c[3]; Value t129765 = c[4]; if (t129765.undef()) t129765 = Value(true); Value ink2_60371 = t129765; 
(void)({ const Value t129766 = c2_60349; invoke(t129766, NM(179), SITE(88596), nullptr, uint32_t(0)); });
(void)({ const Value t129767 = c2_60349; ({ const Value t129768[] = {f9440(u_60367, x_60345, m3_60347, d_60350), Value(f9441(v_60368, y_60346, m3_60347)), Value((num(r_60369) * num(m3_60347))), Value(0.0), Value(G.TAU19_1408)}; invoke(t129767, NM(195), SITE(88597), t129768, uint32_t(5)); }); });
(void)({ const Value t129769 = col_60370; set(c2_60349, NM(27), t129769, SITE(88598)); t129769; });
(void)({ const Value t129770 = c2_60349; invoke(t129770, NM(181), SITE(88599), nullptr, uint32_t(0)); });
if (truthy(ink2_60371)) {
{
(void)({ const Value t129771 = line8_60348; set(c2_60349, NM(178), t129771, SITE(88600)); t129771; });
(void)({ const double t129772 = 0.8; set(c2_60349, NM(182), Value(t129772), SITE(88601)); t129772; });
(void)({ const Value t129773 = c2_60349; invoke(t129773, NM(183), SITE(88602), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44165
Value w9596(const Call& c) { (void)c;   const Value r_61323 = c.fn->held_()[0];   
return listed({Value((num(call(r_61323, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_61323, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_61323, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_61323, undefined, nullptr, uint32_t(0)))});
}
// idOf 44329
Value w9618(const Call& c) { (void)c;     Value name_61433 = c[0]; 
double h4_61434 = 7.0;
for (Walk t131879(Value(toStr(name_61433))); t131879.next();) { Value c2_61435 = t131879.now();
(void)(h4_61434 = Jmod(num(({ double t131882 = (h4_61434 * 31.0); add(Value(t131882), ({ const Value t131880 = c2_61435; ({ const Value t131881[] = {Value(0.0)}; invoke(t131880, NM(171), SITE(90014), t131881, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_61434);
}
// archOf 47558
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value i_61593 = c[0]; 
Value m3_61594 = ({ const Value t132201 = Value(toStr(({ const Value t132200 = ({ Value t132198; t132198 = ({ const Value t132199 = element(G.D4_1537, i_61593); if (t132199.none()) goto L132197; get(t132199, NM(964), SITE(90187)); }); L132197: t132198; }); truthy(t132200) ? t132200 : TX(2); }))); ({ const Value t132202[] = {regex(TX(7079), "")}; invoke(t132201, NM(1086), SITE(90188), t132202, uint32_t(1)); }); });
return (truthy(m3_61594) ? made(SHAPE(1556), {Value((num(element(m3_61594, 1.0)) / 100.0)), Value((num(({ const Value t132203 = element(m3_61594, 2.0); truthy(t132203) ? t132203 : Value(0.0); })) / 100.0)), Value((num(({ const Value t132204 = element(m3_61594, 3.0); truthy(t132204) ? t132204 : Value(0.0); })) / 100.0))}) : null);
}
// star 48958
Value w9720(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6620;
}
// jacket 49000
Value w9757(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1788;
}
// function 49090
Value w9790(const Call& c) { (void)c;     Value a2_61729 = c[0]; Value c2_61730 = c[1]; 
return Value(double(i32(num(({ double t132512 = (num(a2_61729) * 31.0); add(Value(t132512), ({ const Value t132510 = c2_61730; ({ const Value t132511[] = {Value(0.0)}; invoke(t132510, NM(171), SITE(90365), t132511, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// strips 49165
Value w9810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61790 = c[0]; Value b_61791 = c[1]; 
Value out10_61792 = Value(array()); Value w_61793 = get(self, NM(4), SITE(90435));
if (truthy(get(w_61793, NM(122), SITE(90436)))) {
return out10_61792;
}
for (Walk t132627(({ const Value t132629 = self; ({ const Value t132630[] = {a2_61790, b_61791}; invoke(t132629, NM(378), SITE(90440), t132630, uint32_t(2)); }); })); t132627.next();) { const Value t132628 = t132627.now(); needObject(t132628); Value x02_61803 = get(t132628, NM(125), SITE(90437)); Value x12_61804 = get(t132628, NM(126), SITE(90438)); Value k_61805 = get(t132628, NM(163), SITE(90439));
{
if ((equal(get(k_61805, NM(57), SITE(90441)), TX(29)) || equal(get(k_61805, NM(57), SITE(90442)), TX(227)))) {
continue;
}
Value Q5_61806 = ({ const Value t132631 = w_61793; ({ const Value t132632[] = {Value((num(add(x02_61803, x12_61804)) / 2.0))}; invoke(t132631, NM(146), SITE(90443), t132632, uint32_t(1)); }); }); Value h4_61807 = Value(function(w9812, "h4", 1, {k_61805, self}, 2)); bool tar5_61808 = (!equal(get(k_61805, NM(57), SITE(90444)), TX(33)) && !equal(get(k_61805, NM(57), SITE(90445)), TX(1843))); Value younger_61809 = ({ const Value t132633 = element(get(get(self, NM(561), SITE(90446)), NM(1309), SITE(90447)), 0.0); ({ const Value t132634[] = {Value(function(w9813, "", 2, {k_61805}, 2))}; invoke(t132633, NM(16), SITE(90448), t132634, uint32_t(1)); }); });
bool half5_61810 = (equal(get(k_61805, NM(57), SITE(90449)), TX(39)) || (((tar5_61808 && less(get(Q5_61806, NM(145), SITE(90450)), Value(1.9), 1)) && equal(get(k_61805, NM(57), SITE(90451)), TX(7084))) && less(({ const Value t132635[] = {Value(0.0)}; call(h4_61807, undefined, t132635, uint32_t(1)); }), Value(0.5), 0)));
if (half5_61810) {
{
(void)({ Value t132638 = Value(function(w9814, "", 1, {w_61793}, 2)); Value t132639 = Value(function(w9815, "", 0, {}, 2)); Value t132640 = ({ const Value t132636 = younger_61809; ({ const Value t132637[] = {Value(function(w9816, "", 1, {}, 2))}; invoke(t132636, NM(16), SITE(90452), t132637, uint32_t(1)); }); }); f9811(x02_61803, x12_61804, t132638, t132639, t132640, made(SHAPE(1566), {Value(1.0)}), a2_61790, b_61791, out10_61792); });
}
}
if (less(get(Q5_61806, NM(534), SITE(90453)), Value(0.5), 1)) {
{
for (Walk t132641(({ const Value t132643 = self; ({ const Value t132644[] = {x02_61803, x12_61804, Value((-1.0))}; invoke(t132643, NM(378), SITE(90457), t132644, uint32_t(3)); }); })); t132641.next();) { const Value t132642 = t132641.now(); needObject(t132642); Value y02_61816 = get(t132642, NM(125), SITE(90454)); Value y12_61817 = get(t132642, NM(126), SITE(90455)); Value t_61818 = get(t132642, NM(163), SITE(90456));
if ((!equal(get(t_61818, NM(57), SITE(90458)), TX(29)) && !equal(get(t_61818, NM(57), SITE(90459)), TX(227)))) {
(void)({ Value t132647 = Value(function(w9817, "", 1, {w_61793}, 2)); Value t132648 = Value(function(w9818, "", 1, {w_61793}, 2)); Value t132649 = ({ const Value t132645 = get(t_61818, NM(317), SITE(90460)); ({ const Value t132646[] = {Value(function(w9819, "", 2, {k_61805}, 2))}; invoke(t132645, NM(16), SITE(90461), t132646, uint32_t(1)); }); }); f9811(y02_61816, y12_61817, t132647, t132648, t132649, made(SHAPE(345), {Value(1.0)}), a2_61790, b_61791, out10_61792); });
}
}
}
}
}
}
{ Value K_61823 = ({ const Value t132651[] = {Value(((num(a2_61790) - 60.0) / 1000.0))}; call(G.floor4_1588, undefined, t132651, uint32_t(1)); });
for (; ({ double t132652 = (num(K_61823) * 1000.0); less(Value(t132652), add(b_61791, Value(60.0)), 0); }); (K_61823 = Value((num(K_61823) + 1.0)))) {
for (Walk t132653(get(({ const Value t132654 = self; ({ const Value t132655[] = {Value(((num(K_61823) * 1000.0) + 1.0))}; invoke(t132654, NM(1395), SITE(90462), t132655, uint32_t(1)); }); }), NM(73), SITE(90463))); t132653.next();) { Value i_61824 = t132653.now();
if ((({ Value t132656 = get(i_61824, NM(78), SITE(90464)); less(t132656, Value((num(K_61823) * 1000.0)), 3); }) && ({ Value t132657 = get(i_61824, NM(78), SITE(90465)); less(t132657, Value(((num(K_61823) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_61825 = ({ const Value t132658 = w_61793; ({ const Value t132659[] = {get(i_61824, NM(78), SITE(90466))}; invoke(t132658, NM(146), SITE(90467), t132659, uint32_t(1)); }); }); double g_61826 = (0.55 + (0.45 * num(({ const Value t132660 = self; ({ const Value t132661[] = {Value(46.0), ({ const Value t132662[] = {get(i_61824, NM(78), SITE(90468))}; call(G.round5_1589, undefined, t132662, uint32_t(1)); })}; invoke(t132660, NM(202), SITE(90469), t132661, uint32_t(2)); }); }))));
for (Walk t132663(listed({Value(1.0), Value((-1.0))})); t132663.next();) { Value side7_61827 = t132663.now();
{ double l_61828 = 0.0;
for (; ({ double t132666 = l_61828; less(Value(t132666), ({ const Value t132665[] = {q2_61825, side7_61827}; call(G.lanesOf_275, undefined, t132665, uint32_t(2)); }), 0); }); (l_61828 = (l_61828 + 1.0))) {
{
Value o_61829 = ({ const Value t132667 = self; ({ const Value t132668[] = {get(i_61824, NM(78), SITE(90470)), side7_61827, Value(l_61828)}; invoke(t132667, NM(548), SITE(90471), t132668, uint32_t(3)); }); });
if (equal(o_61829, null)) {
continue;
}
double e_61830 = ({ Value t132669 = get(i_61824, NM(78), SITE(90472)); (num(t132669) - (num(side7_61827) * 8.8)); }); double f3_61831 = ({ Value t132673 = get(i_61824, NM(78), SITE(90473)); (num(t132673) - (num(side7_61827) * (34.0 + (22.0 * num(({ const Value t132670 = self; ({ const Value t132671[] = {Value(47.0), ({ const Value t132672[] = {get(i_61824, NM(78), SITE(90474))}; call(G.round5_1589, undefined, t132672, uint32_t(1)); }), side7_61827}; invoke(t132670, NM(202), SITE(90475), t132671, uint32_t(3)); }); })))))); }); Value p_61832 = ({ const Value t132674[] = {Value(e_61830), Value(f3_61831)}; call(G.min9_1590, undefined, t132674, uint32_t(2)); }); Value r_61833 = ({ const Value t132675[] = {Value(e_61830), Value(f3_61831)}; call(G.max9_1591, undefined, t132675, uint32_t(2)); }); double fa_61834 = (less(side7_61827, Value(0.0), 1) ? 0.0 : 1.0); double fb2_61835 = (1.0 - fa_61834);
for (Walk t132676(listed({Value((-G.TRACK_288)), Value(G.TRACK_288)})); t132676.next();) { Value u_61836 = t132676.now();
(void)({ Value t132677 = Value(function(w9820, "", 0, {o_61829, u_61836}, 2)); Value t132678 = Value(function(w9821, "", 0, {o_61829, u_61836}, 2)); Value t132679 = listed({Value((1.0 - (0.2 * g_61826))), Value((1.0 - (0.2 * g_61826))), Value((1.0 - (0.19 * g_61826)))}); f9811(p_61832, r_61833, t132677, t132678, t132679, made(SHAPE(1567), {Value(fa_61834), Value(fb2_61835), p_61832, r_61833, add(add(get(i_61824, NM(78), SITE(90476)), TX(2183)), side7_61827)}), a2_61790, b_61791, out10_61792); });
}
(void)({ Value t132680 = Value(function(w9822, "", 0, {o_61829}, 2)); Value t132681 = Value(function(w9823, "", 0, {o_61829}, 2)); Value t132682 = listed({Value((1.0 - (0.11 * g_61826))), Value((1.0 - (0.12 * g_61826))), Value((1.0 - (0.13 * g_61826)))}); f9811(p_61832, r_61833, t132680, t132681, t132682, made(SHAPE(1567), {Value(fa_61834), Value(fb2_61835), p_61832, r_61833, add(add(get(i_61824, NM(78), SITE(90477)), TX(1490)), side7_61827)}), a2_61790, b_61791, out10_61792); });
}
} }
}
}
}
}
} }
return out10_61792;
}
// ask 50807
Value w9972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_62872 = c[0]; Value seen2_62873 = c[1]; Value light5_62874 = c[2]; Value order3_62875 = c[3]; 
(void)({ const Value t134340 = get(self, NM(145), SITE(90956)); set(q2_62872, NM(2953), t134340, SITE(90957)); t134340; });
(void)({ const Value t134341 = light5_62874; set(q2_62872, NM(241), t134341, SITE(90958)); t134341; });
(void)({ const Value t134342 = seen2_62873; set(q2_62872, NM(1405), t134342, SITE(90959)); t134342; });
if (!truthy(get(q2_62872, NM(125), SITE(90960)))) {
{
double v_62878 = ((num(seen2_62873) * num(({ const Value t134343 = order3_62875; !t134343.none() ? t134343 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1992), SITE(90961))) && less(Value(v_62878), get(self, NM(2383), SITE(90962)), 1))) {
{
(void)({ const double t134344 = v_62878; set(self, NM(2383), Value(t134344), SITE(90963)); t134344; });
(void)({ const Value t134345 = q2_62872; set(self, NM(2947), t134345, SITE(90964)); t134345; });
}
}
return null;
}
}
double wait_62876 = ({ Value t134346 = get(self, NM(145), SITE(90965)); (num(t134346) - num(get(q2_62872, NM(54), SITE(90966)))); }); Value due2_62877 = (truthy(get(q2_62872, NM(719), SITE(90973))) ? Value(({ double t134350 = (({ Value t134347 = get(q2_62872, NM(145), SITE(90967)); !equal(t134347, get(get(light5_62874, NM(191), SITE(90968)), NM(145), SITE(90969))); }) ? (wait_62876 / 14.0) : 0.0); (t134350 + ({ double t134349 = (({ Value t134348 = get(self, NM(153), SITE(90970)); (num(t134348) - num(get(q2_62872, NM(2954), SITE(90971)))); }) / 2.2); (t134349 * (truthy(get(q2_62872, NM(126), SITE(90972))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_62873));
if (((less(due2_62877, Value(1.0), 1) && less(due2_62877, get(self, NM(1174), SITE(90974)), 1)) && !equal(({ Value t134352; t134352 = ({ const Value t134353 = get(self, NM(2946), SITE(90975)); if (t134353.none()) goto L134351; get(t134353, NM(595), SITE(90976)); }); L134351: t134352; }), q2_62872))) {
{
(void)({ const Value t134354 = due2_62877; set(self, NM(1174), t134354, SITE(90977)); t134354; });
(void)({ const Value t134355 = q2_62872; set(self, NM(86), t134355, SITE(90978)); t134355; });
}
}
return (truthy(({ const Value t134356 = get(q2_62872, NM(719), SITE(90979)); !truthy(t134356) ? t134356 : Value(!truthy(get(q2_62872, NM(1309), SITE(90980)))); })) ? q2_62872 : null);
}
// W 53082
Value w10123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(93376)), NM(436), SITE(93377));
}
// stones 53811
Value w10177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64370 = c[0]; Value A3_64371 = c[1]; 
const Value t138381 = K_64370; needObject(t138381); Value c2_64372 = get(t138381, NM(159), SITE(94470)); Value box10_64373 = get(t138381, NM(112), SITE(94471)); Value css12_64374 = get(t138381, NM(262), SITE(94472)); Value mixc17_64375 = get(t138381, NM(263), SITE(94473)); Value L3_64376 = get(t138381, NM(191), SITE(94474)); Value here3_64377 = get(t138381, NM(150), SITE(94475)); Value f3_64378 = get(t138381, NM(201), SITE(94476)); Value dz_64379 = get(t138381, NM(313), SITE(94477)); Value WHITE34_64380 = get(t138381, NM(1064), SITE(94478)); Value PX_64381 = get(t138381, NM(322), SITE(94479)); Value PY_64382 = get(t138381, NM(323), SITE(94480)); Value world_64383 = get(t138381, NM(149), SITE(94481)); Value time_64384 = get(t138381, NM(153), SITE(94482)); Value h4_64385 = get(here3_64377, NM(1291), SITE(94483)); Value own9_64386 = ({ const Value t138382 = get(get(K_64370, NM(151), SITE(94484)), NM(187), SITE(94485)); truthy(t138382) ? t138382 : Value(0.0); }); Value speed_64387 = ({ Value t138385 = ({ const Value t138383 = self; ({ const Value t138384[] = {own9_64386}; invoke(t138383, NM(1164), SITE(94486), t138384, uint32_t(1)); }); }); add(t138385, get(here3_64377, NM(301), SITE(94487))); }); double climb_64388 = (num(own9_64386) * num(({ const Value t138386 = get(here3_64377, NM(417), SITE(94488)); truthy(t138386) ? t138386 : Value(0.0); }))); Value sky2_64389 = ({ const Value t138387 = self; ({ const Value t138388[] = {K_64370}; invoke(t138387, NM(3019), SITE(94489), t138388, uint32_t(1)); }); }); double big3_64390 = ({ double t138390 = std::sqrt((({ Value t138389 = get(box10_64373, NM(4), SITE(94490)); (num(t138389) * num(get(box10_64373, NM(202), SITE(94491)))); }) / 100000.0)); (t138390 * num(get(self, NM(936), SITE(94492)))); }); double fall3_64391 = 14.0; double fast_64392 = (fall3_64391 / 8.5); Value expo_64393 = ({ const Value t138391[] = {Value((1.15 * num(({ const Value t138392 = get(self, NM(998), SITE(94493)); truthy(t138392) ? t138392 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_255, undefined, t138391, uint32_t(3)); }); Value ice_64394 = ({ const Value t138393[] = {get(L3_64376, NM(49), SITE(94494)), WHITE34_64380, Value(0.75)}; call(mixc17_64375, undefined, t138393, uint32_t(3)); });
(void)({ const Value t138394 = TX(91); set(c2_64372, NM(177), t138394, SITE(94495)); t138394; });
for (Walk t138395(listed({listed({Value(((120.0 * num(h4_64385)) * big3_64390)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_64385)) * big3_64390)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t138395.next();) { const Value t138396 = listOf(t138395.now()); Value n3_64398 = element(t138396, 0.0); Value z0_64399 = element(t138396, 1.0); Value z1_64400 = element(t138396, 2.0); Value w_64401 = element(t138396, 3.0); Value al_64402 = element(t138396, 4.0);
{
(void)({ const Value t138397 = c2_64372; invoke(t138397, NM(179), SITE(94496), nullptr, uint32_t(0)); });
double N8_64403 = Jround((num(n3_64398) * num(({ const Value t138398 = sky2_64389; ({ const Value t138399[] = {Value((num(add(z0_64399, z1_64400)) / 2.0))}; invoke(t138398, NM(1649), SITE(94497), t138399, uint32_t(1)); }); }))));
{ double i_64404 = 0.0;
for (; (i_64404 < N8_64403); (i_64404 = (i_64404 + 1.0))) {
{
double k_64405 = (0.75 + (0.5 * num(({ const Value t138401[] = {Value(63.0), Value(i_64404), z0_64399}; call(G.hash_259, undefined, t138401, uint32_t(3)); })))); Value p_64406 = ({ const Value t138402 = sky2_64389; ({ const Value t138403[] = {add(z0_64399, Value(({ double t138405 = (num(z1_64400) - num(z0_64399)); (t138405 * num(({ const Value t138404[] = {Value(61.0), Value(i_64404), z0_64399}; call(G.hash_259, undefined, t138404, uint32_t(3)); }))); }))), ({ const Value t138406[] = {Value(62.0), Value(i_64404), z0_64399}; call(G.hash_259, undefined, t138406, uint32_t(3)); }), add(add(Value((i_64404 * 200.0)), z0_64399), Value(13.0)), Value((fast_64392 * k_64405)), Value(0.0), Value(0.0)}; invoke(t138402, NM(54), SITE(94498), t138403, uint32_t(6)); }); });
if (!truthy(p_64406)) {
continue;
}
double dx_64407 = ({ double t138407 = (num(speed_64387) * num(expo_64393)); (t138407 * num(get(p_64406, NM(264), SITE(94499)))); }); double dy_64408 = ({ double t138408 = (((fall3_64391 * k_64405) + climb_64388) * num(expo_64393)); (t138408 * num(get(p_64406, NM(264), SITE(94500)))); }); Value l_64409 = ({ const Value t138409[] = {Value(dx_64407), Value(dy_64408), Value(34.0)}; call(G.cut_1727, undefined, t138409, uint32_t(3)); });
(void)({ const Value t138410 = c2_64372; ({ const Value t138411[] = {get(p_64406, NM(7), SITE(94501)), get(p_64406, NM(8), SITE(94502))}; invoke(t138410, NM(186), SITE(94503), t138411, uint32_t(2)); }); });
(void)({ const Value t138412 = c2_64372; ({ const Value t138413[] = {({ Value t138414 = get(p_64406, NM(7), SITE(94504)); add(t138414, Value((dx_64407 * num(l_64409)))); }), Value(({ Value t138415 = get(p_64406, NM(8), SITE(94505)); (num(t138415) - (dy_64408 * num(l_64409))); }))}; invoke(t138412, NM(185), SITE(94506), t138413, uint32_t(2)); }); });
}
} }
(void)({ const Value t138417 = ({ const Value t138416[] = {ice_64394, Value((num(al_64402) * (0.5 + (0.5 * num(get(L3_64376, NM(292), SITE(94507)))))))}; call(css12_64374, undefined, t138416, uint32_t(2)); }); set(c2_64372, NM(178), t138417, SITE(94508)); t138417; });
(void)({ const Value t138418 = w_64401; set(c2_64372, NM(182), t138418, SITE(94509)); t138418; });
(void)({ const Value t138419 = c2_64372; invoke(t138419, NM(183), SITE(94510), nullptr, uint32_t(0)); });
}
}
double P15_64395 = (((num(get(box10_64373, NM(4), SITE(94511))) * 62.0) / num(f3_64378)) + 6.0);
(void)({ const Value t138420 = c2_64372; invoke(t138420, NM(179), SITE(94512), nullptr, uint32_t(0)); });
{ double i_64413 = 0.0; double n3_64414 = Jround(({ double t138423 = ((90.0 * num(h4_64385)) * big3_64390); (t138423 * Jmax(1.0, (P15_64395 / ({ Value t138422 = get(K_64370, NM(148), SITE(94513)); (num(t138422) - num(get(K_64370, NM(147), SITE(94514)))); })))); }));
for (; (i_64413 < n3_64414); (i_64413 = (i_64413 + 1.0))) {
{
double top3_64415 = (0.06 + (0.42 * Jpow(num(({ const Value t138424[] = {Value(64.0), Value(i_64413)}; call(G.hash_259, undefined, t138424, uint32_t(2)); })), 2.0))); double T5_64416 = (2.0 * std::sqrt(((2.0 * top3_64415) / 9.81))); Value u_64417 = ({ double t138426 = (num(time_64384) / (T5_64416 + 0.25)); add(Value(t138426), ({ const Value t138425[] = {Value(65.0), Value(i_64413)}; call(G.hash_259, undefined, t138425, uint32_t(2)); })); }); double j_64418 = std::floor(num(u_64417)); double t_64419 = ((num(u_64417) - j_64418) * (T5_64416 + 0.25));
if ((t_64419 > T5_64416)) {
continue;
}
double z_64420 = (23.0 + (16.0 * num(({ const Value t138427[] = {Value(66.0), Value(i_64413), Value(j_64418)}; call(G.hash_259, undefined, t138427, uint32_t(3)); })))); Value X_64421 = ({ Value t138433 = ({ Value t138430 = get(K_64370, NM(147), SITE(94515)); add(t138430, Value(Jmod((Jmod(({ double t138429 = (num(({ const Value t138428[] = {Value(67.0), Value(i_64413), Value(j_64418)}; call(G.hash_259, undefined, t138428, uint32_t(3)); })) * P15_64395); (t138429 - num(get(K_64370, NM(147), SITE(94516)))); }), P15_64395) + P15_64395), P15_64395))); }); add(t138433, Value((({ double t138432 = (num(({ const Value t138431[] = {Value(68.0), Value(i_64413), Value(j_64418)}; call(G.hash_259, undefined, t138431, uint32_t(3)); })) - 0.5); (t138432 + (num(get(here3_64377, NM(301), SITE(94517))) * 0.04)); }) * t_64419))); }); double m3_64422 = (num(f3_64378) / num(add(Value(z_64420), dz_64379)));
(void)({ Value t138438 = ({ const Value t138434[] = {X_64421, Value(z_64420)}; call(PX_64381, undefined, t138434, uint32_t(2)); }); f10178(t138438, ({ const Value t138435[] = {Value((num(add(({ const Value t138436 = world_64383; ({ const Value t138437[] = {X_64421}; invoke(t138436, NM(42), SITE(94518), t138437, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_64415)) * t_64419)))) - ((4.905 * t_64419) * t_64419))), Value(z_64420)}; call(PY_64382, undefined, t138435, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_64422)), c2_64372); });
}
} }
Value B13_64397 = ({ Value t138439 = G.ART_1559; element(t138439, get(get(K_64370, NM(151), SITE(94519)), NM(57), SITE(94520))); });
if (truthy(({ const Value t138440 = B13_64397; !truthy(t138440) ? t138440 : Value(less(lengthOf(B13_64397, SITE(94521)), Value(2.9), 1)); }))) {
{ double i_64423 = 0.0; double n3_64424 = Jround((16.0 * num(h4_64385)));
for (; (i_64423 < n3_64424); (i_64423 = (i_64423 + 1.0))) {
{
double top3_64425 = (0.1 + (0.5 * num(({ const Value t138442[] = {Value(71.0), Value(i_64423)}; call(G.hash_259, undefined, t138442, uint32_t(2)); })))); double vy_64426 = std::sqrt(((2.0 * 9.81) * top3_64425)); double T5_64427 = (0.42 + (0.2 * num(({ const Value t138443[] = {Value(72.0), Value(i_64423)}; call(G.hash_259, undefined, t138443, uint32_t(2)); })))); Value u_64428 = ({ double t138445 = (num(time_64384) / T5_64427); add(Value(t138445), ({ const Value t138444[] = {Value(73.0), Value(i_64423)}; call(G.hash_259, undefined, t138444, uint32_t(2)); })); }); double j_64429 = std::floor(num(u_64428)); double t_64430 = ((num(u_64428) - j_64429) * T5_64427); double q2_64431 = (num(({ const Value t138446[] = {Value(74.0), Value(i_64423), Value(j_64429)}; call(G.hash_259, undefined, t138446, uint32_t(3)); })) - 0.5); double y_64432 = ({ Value t138448 = get(B13_64397, NM(42), SITE(94522)); (num(t138448) * num(((q2_64431 > 0.2) ? ({ const Value t138447[] = {Value(0.7), Value(0.56), Value(((q2_64431 - 0.2) / 0.3))}; call(G.mix3_256, undefined, t138447, uint32_t(3)); }) : Value(((q2_64431 > 0.08) ? 0.84 : ((q2_64431 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t138455 = ({ Value t138453 = get(A3_64371, NM(1224), SITE(94523)); add(t138453, Value(({ double t138452 = ({ double t138451 = ({ double t138450 = (q2_64431 * num(get(A3_64371, NM(59), SITE(94524)))); (t138450 + (((num(({ const Value t138449[] = {Value(75.0), Value(i_64423), Value(j_64429)}; call(G.hash_259, undefined, t138449, uint32_t(3)); })) - 0.5) * 1.6) * t_64430)); }); (t138451 - (((num(speed_64387) * 0.35) * t_64430) * t_64430)); }); (t138452 * num(get(A3_64371, NM(886), SITE(94525)))); }))); }); double t138456 = ({ Value t138454 = get(A3_64371, NM(1534), SITE(94526)); (num(t138454) - (Jmax(0.0, ((y_64432 + (vy_64426 * t_64430)) - ((4.905 * t_64430) * t_64430))) * num(get(A3_64371, NM(886), SITE(94527))))); }); f10178(t138455, Value(t138456), Jmax(0.6, (0.015 * num(get(A3_64371, NM(886), SITE(94528))))), c2_64372); });
}
} }
}
(void)({ const Value t138458 = ({ const Value t138457[] = {ice_64394, Value((0.9 * (0.45 + (0.55 * num(get(L3_64376, NM(292), SITE(94529)))))))}; call(css12_64374, undefined, t138457, uint32_t(2)); }); set(c2_64372, NM(27), t138458, SITE(94530)); t138458; });
(void)({ const Value t138459 = c2_64372; invoke(t138459, NM(181), SITE(94531), nullptr, uint32_t(0)); });
(void)({ const Value t138460 = c2_64372; invoke(t138460, NM(179), SITE(94532), nullptr, uint32_t(0)); });
for (Walk t138461(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t138461.next();) { Value z_64433 = t138461.now();
{
double m3_64434 = (num(f3_64378) / num(add(z_64433, dz_64379))); double G17_64435 = 0.42;
if (less(get(K_64370, NM(397), SITE(94533)), Value(14.0), 1)) {
break;
}
{ double i_64436 = std::floor((num(get(K_64370, NM(147), SITE(94534))) / G17_64435));
for (; ({ double t138463 = i_64436; (t138463 <= (num(get(K_64370, NM(148), SITE(94535))) / G17_64435)); }); (i_64436 = (i_64436 + 1.0))) {
{
Value q2_64437 = ({ const Value t138464[] = {get(world_64383, NM(136), SITE(94536)), Value(double(i32((2150.0 + (num(z_64433) * 10.0))) | i32(0.0))), Value(i_64436)}; call(G.hash_259, undefined, t138464, uint32_t(3)); });
if (less(q2_64437, Value((0.75 * num(h4_64385))), 1)) {
continue;
}
double X_64438 = ({ double t138465 = (i_64436 * G17_64435); (t138465 + ((G17_64435 * num(q2_64437)) * 1.3)); }); double r_64439 = Jmax(0.45, (0.012 * m3_64434));
(void)({ const Value t138466 = c2_64372; ({ const Value t138467[] = {Value((num(({ const Value t138468[] = {Value(X_64438), z_64433}; call(PX_64381, undefined, t138468, uint32_t(2)); })) - r_64439)), Value((num(({ const Value t138469[] = {({ const Value t138470 = world_64383; ({ const Value t138471[] = {Value(X_64438)}; invoke(t138470, NM(42), SITE(94537), t138471, uint32_t(1)); }); }), add(z_64433, Value((0.8 * (num(({ const Value t138472[] = {get(world_64383, NM(136), SITE(94538)), Value(2151.0), Value(i_64436), z_64433}; call(G.hash_259, undefined, t138472, uint32_t(4)); })) - 0.5))))}; call(PY_64382, undefined, t138469, uint32_t(2)); })) - r_64439)), Value((2.0 * r_64439)), Value((1.6 * r_64439))}; invoke(t138466, NM(244), SITE(94539), t138467, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t138474 = ({ const Value t138473[] = {ice_64394, Value((0.55 * (0.45 + (0.55 * num(get(L3_64376, NM(292), SITE(94540)))))))}; call(css12_64374, undefined, t138473, uint32_t(2)); }); set(c2_64372, NM(27), t138474, SITE(94541)); t138474; });
(void)({ const Value t138475 = c2_64372; invoke(t138475, NM(181), SITE(94542), nullptr, uint32_t(0)); });
(void)({ const Value t138476 = TX(757); set(c2_64372, NM(177), t138476, SITE(94543)); t138476; });
return undefined;
}
// pan 54737
Value w10280(const Call& c) { (void)c;     Value p_64893 = c[0]; Value t139609 = c[1]; if (t139609.undef()) t139609 = Value(object()); Value s2_64894 = t139609; 
(void)({ const Value t139610 = p_64893; ({ const Value t139611[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t139610, NM(340), SITE(95218), t139611, uint32_t(3)); }); });
(void)({ const Value t139612 = p_64893; ({ const Value t139613[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1723)}; invoke(t139612, NM(253), SITE(95219), t139613, uint32_t(2)); }); });
if (truthy(get(s2_64894, NM(2270), SITE(95220)))) {
(void)({ const Value t139614 = p_64893; ({ const Value t139615[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7290), Value(0.0)}; invoke(t139614, NM(246), SITE(95221), t139615, uint32_t(6)); }); });
}
return undefined;
}
// stubs 55177
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65072 = c[0]; 
return Value(!!truthy(({ const Value t140000 = element(G.OUT2_1831, place9_65072); !truthy(t140000) ? t140000 : ({ Value t139999 = G.STUBS_1836; element(t139999, element(element(G.OUT2_1831, place9_65072), 0.0)); }); })));
}
// clamp11 55807
Value w10376(const Call& c) { (void)c;     Value x_65252 = c[0]; Value t140346 = c[1]; if (t140346.undef()) t140346 = Value(0.0); Value a2_65253 = t140346; Value t140347 = c[2]; if (t140347.undef()) t140347 = Value(1.0); Value b_65254 = t140347; 
return (less(x_65252, a2_65253, 0) ? a2_65253 : (less(x_65252, b_65254, 1) ? b_65254 : x_65252));
}
// driver2 56865
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65429 = c[0]; Value r_65430 = c[1]; Value t140595 = c[2]; if (t140595.undef()) t140595 = Value(0.0); Value need3_65431 = t140595; 
return Value(({ Value t140598 = ({ const Value t140596[] = {get(L3_65429, NM(377), SITE(95807)), Value((num(r_65430) * num(r_65430))), Value(3.6), Value((-2.6))}; call(G.lampAt_1911, undefined, t140596, uint32_t(4)); }); Jmax(num(t140598), num(({ const Value t140597[] = {need3_65431}; call(G.clamp4_255, undefined, t140597, uint32_t(1)); }))); }));
}
// turning 57854
Value w10490(const Call& c) { (void)c;     Value l_65915 = c[0]; 
return ({ const Value t141597 = l_65915; ({ const Value t141598[] = {Value(function(w10491, "", 3, {l_65915}, 2)), Value(0.0)}; invoke(t141597, NM(469), SITE(96467), t141598, uint32_t(2)); }); });
}
// function 62732
Value w10526(const Call& c) { (void)c;     const Value t142053 = listOf(c[0]); Value x_66124 = element(t142053, 0.0); Value y_66125 = element(t142053, 1.0); 
return listed({x_66124, y_66125});
}
// r 63475
Value w10579(const Call& c) { (void)c;   const Value T5_66574 = c.fn->held_()[0]; const Value e_66575 = c.fn->held_()[1];  Value n3_66576 = c[0]; 
return (equal(n3_66576, Value(3.0)) ? ({ Value t143410 = ({ const Value t143408 = T5_66574; ({ const Value t143409[] = {Value(3.0)}; invoke(t143408, NM(157), SITE(97538), t143409, uint32_t(1)); }); }); add(t143410, Value((num(e_66575) * 0.5))); }) : ({ const Value t143411 = T5_66574; ({ const Value t143412[] = {n3_66576}; invoke(t143411, NM(157), SITE(97539), t143412, uint32_t(1)); }); }));
}
// draw 63522
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66629 = c[0]; Value l_66630 = c[1]; Value T5_66631 = c[2]; 
Value q2_66632 = ({ const Value t143476 = l_66630; ({ const Value t143477[] = {Value(function(w10596, "", 1, {K2_66629}, 2))}; invoke(t143476, NM(53), SITE(97603), t143477, uint32_t(1)); }); });
if (truthy(lengthOf(q2_66632, SITE(97604)))) {
(void)({ const Value t143478[] = {K2_66629, q2_66632, T5_66631}; call(G.terrace2_2041, undefined, t143478, uint32_t(3)); });
}
return undefined;
}
// function 63849
Value w10630(const Call& c) { (void)c;   const double a2_66796 = num(c.fn->held_()[0]);  Value __66797 = c[0]; Value e_66798 = c[1]; 
return listed({listed({Value(((a2_66796 + 0.3) + (num(e_66798) * 0.3))), Value(0.0)}), listed({Value(((a2_66796 + 0.22) + (num(e_66798) * 0.31))), Value(1.74)})});
}
// function 64855
Value w10751(const Call& c) { (void)c;   const Value l_67300 = c.fn->held_()[0]; const Value c2_67301 = c.fn->held_()[1]; const Value T5_67297 = c.fn->held_()[2];  const Value t144945 = listOf(c[0]); Value x_67306 = element(t144945, 0.0); Value y_67307 = element(t144945, 1.0); Value e_67308 = c[1]; 
if (truthy(e_67308)) {
{
const Value t144946 = listOf(element(l_67300, (num(e_67308) - 1.0))); Value a2_67309 = element(t144946, 0.0); Value b_67310 = element(t144946, 1.0);
(void)({ const Value t144947 = c2_67301; ({ const Value t144948[] = {Value((num(add(a2_67309, x_67306)) / 2.0)), Value(({ double t144949 = (num(add(b_67310, y_67307)) / 2.0); (t144949 + (0.3 * num(get(T5_67297, NM(264), SITE(98506))))); })), x_67306, y_67307}; invoke(t144947, NM(242), SITE(98507), t144948, uint32_t(4)); }); });
}
} else {
(void)({ const Value t144950 = c2_67301; ({ const Value t144951[] = {x_67306, y_67307}; invoke(t144950, NM(186), SITE(98508), t144951, uint32_t(2)); }); });
}
return undefined;
}
// function 65200
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value e_67431 = c[0]; 
return ({ const Value t145197 = ({ const Value t145196[] = {e_67431}; call(G.day3_2121, undefined, t145196, uint32_t(1)); }); !truthy(t145197) ? t145197 : Value(less(get(get(e_67431, NM(150), SITE(98661)), NM(42), SITE(98662)), Value(1700.0), 1)); });
}
// larch 65301
Value w10788(const Call& c) { (void)c;     Value set8_67448 = c[0]; Value h4_67449 = c[1]; Value S37_67450 = c[2]; 
return get(S37_67450, NM(394), SITE(98670));
}
// trunk 65552
Value w10824(const Call& c) { (void)c;     Value x_67593 = c[0]; Value y02_67594 = c[1]; Value y12_67595 = c[2]; Value w_67596 = c[3]; 
Value l_67597 = listed({listed({Value((num(x_67593) - num(w_67596))), y02_67594})});
{ double i_67598 = 0.0;
for (; (i_67598 <= 5.0); (i_67598 = (i_67598 + 1.0))) {
{
double a2_67599 = (M_PI * (1.0 - (i_67598 / 5.0)));
(void)({ const Value t145563 = l_67597; ({ const Value t145564[] = {listed({add(x_67593, Value((std::cos(a2_67599) * num(w_67596)))), Value(({ double t145565 = (num(y12_67595) - num(w_67596)); (t145565 + (std::sin(a2_67599) * num(w_67596))); }))})}; invoke(t145563, NM(2), SITE(98890), t145564, uint32_t(1)); }); });
}
} }
(void)({ const Value t145566 = l_67597; ({ const Value t145567[] = {listed({add(x_67593, w_67596), y02_67594})}; invoke(t145566, NM(2), SITE(98891), t145567, uint32_t(1)); }); });
return l_67597;
}
// shown 66062
Value w10853(const Call& c) { (void)c;     Value K_67715 = c[0]; Value a2_67716 = c[1]; Value draw4_67717 = c[2]; 
if (less(a2_67716, Value(0.015), 0)) {
return undefined;
}
Value was_67718 = get(get(K_67715, NM(159), SITE(98933)), NM(30), SITE(98934));
(void)({ Value t145724 = get(K_67715, NM(159), SITE(98935)); ({ const double t145723 = (num(was_67718) * num(a2_67716)); set(t145724, NM(30), Value(t145723), SITE(98936)); t145723; }); });
(void)call(draw4_67717, undefined, nullptr, uint32_t(0));
(void)({ const Value t145725 = was_67718; set(get(K_67715, NM(159), SITE(98937)), NM(30), t145725, SITE(98938)); t145725; });
return undefined;
}
// function 66523
Value w10884(const Call& c) { (void)c;   const Value c2_67970 = c.fn->held_()[0]; const Value P15_67973 = c.fn->held_()[1];  Value p_67979 = c[0]; Value e_67980 = c[1]; 
return ({ const Value t146793 = c2_67970; const Value t146794 = element(t146793, (truthy(e_67980) ? TX(116) : TX(117))); ({ const Value t146795[] = {({ const Value t146796 = P15_67973; ({ const Value t146797[] = {element(p_67979, 0.0)}; invoke(t146796, NM(113), SITE(99576), t146797, uint32_t(1)); }); }), ({ const Value t146798 = P15_67973; ({ const Value t146799[] = {element(p_67979, 1.0)}; invoke(t146798, NM(270), SITE(99577), t146799, uint32_t(1)); }); })}; call(t146794, t146793, t146795, uint32_t(2)); }); });
}
// cone3 67258
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68428 = c[0]; Value k_68429 = c[1]; Value X_68430 = c[2]; Value w_68431 = c[3]; 
double u_68432 = (num(X_68430) / num(w_68431)); double i_68433 = std::floor(u_68432);
double h4_68434 = 0.0;
{ double e_68435 = (i_68433 - 1.0);
for (; (e_68435 <= (i_68433 + 1.0)); (e_68435 = (e_68435 + 1.0))) {
{
double c2_68436 = ({ double t148116 = (e_68435 + 0.5); (t148116 + (0.5 * (num(({ const Value t148115[] = {sd_68428, k_68429, Value(e_68435)}; call(G.hash_259, undefined, t148115, uint32_t(3)); })) - 0.5))); }); double r_68437 = (0.55 + (0.4 * num(({ const Value t148117[] = {sd_68428, add(k_68429, Value(1.0)), Value(e_68435)}; call(G.hash_259, undefined, t148117, uint32_t(3)); })))); double d_68438 = (std::fabs((u_68432 - c2_68436)) / r_68437);
if ((d_68438 < 1.0)) {
(void)(h4_68434 = ({ double t148119 = h4_68434; Jmax(t148119, ((0.35 + (0.65 * num(({ const Value t148118[] = {sd_68428, add(k_68429, Value(2.0)), Value(e_68435)}; call(G.hash_259, undefined, t148118, uint32_t(3)); })))) * Jpow((1.0 - d_68438), 0.82))); }));
}
}
} }
return Value(h4_68434);
}
// set5 67313
Value w10985(const Call& c) { (void)c;     Value n3_68511 = c[0]; Value f3_68512 = c[1]; 
return ({ const Value t148175 = global(NM(174), SITE(100501)); ({ const Value t148176[] = {made(SHAPE(12), {n3_68511}), Value(function(w10986, "", 2, {f3_68512}, 2))}; invoke(t148175, NM(130), SITE(100502), t148176, uint32_t(2)); }); });
}
// rim 68676
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value X_68768 = c[0]; Value z_68769 = c[1]; Value base10_68770 = c[2]; Value k_68771 = c[3]; Value sd_68772 = c[4]; 
if (less(z_68769, Value(55.0), 0)) {
return base10_68770;
}
Value e_68773 = ({ const Value t148565[] = {sd_68772, X_68768}; call(G.edge3_2274, undefined, t148565, uint32_t(2)); }); Value top3_68774 = (less(z_68769, Value(300.0), 0) ? base10_68770 : Value((num(base10_68770) - 3.0))); double low9_68775 = (G.RIM2_2267 - num(top3_68774));
if (less(z_68769, e_68773, 0)) {
return Value(({ Value t148570 = add(base10_68770, Value(({ double t148567 = (0.4 + (0.012 * (num(z_68769) - 53.0))); (t148567 * num(({ const Value t148566[] = {sd_68772, k_68771, Value((num(X_68768) / 60.0))}; call(G.noise_260, undefined, t148566, uint32_t(3)); }))); }))); (num(t148570) - ({ double t148569 = (num(z_68769) * 0.055); (t148569 * num(({ const Value t148568[] = {Value((num(z_68769) - num(e_68773))), Value((-34.0)), Value(0.0)}; call(G.ease_258, undefined, t148568, uint32_t(3)); }))); })); }));
}
if (less(z_68769, Value(5000.0), 0)) {
{
double at15_68776 = (less(z_68769, Value(100.0), 0) ? 0.0 : (less(z_68769, Value(1000.0), 0) ? 1.0 : 2.0)); double w_68777 = ((num(z_68769) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at15_68776))) + 220.0); double q2_68778 = ({ double t148575 = ({ double t148573 = (Jpow(num(({ const Value t148571[] = {sd_68772, add(Value(1964.0), k_68771), Value((num(X_68768) / w_68777))}; call(G.ridge3_2272, undefined, t148571, uint32_t(3)); })), 1.5) * 0.8); (t148573 + (0.24 * num(({ const Value t148572[] = {sd_68772, add(Value(1970.0), k_68771), Value((num(X_68768) / (w_68777 * 0.3)))}; call(G.ridge3_2272, undefined, t148572, uint32_t(3)); })))); }); (t148575 + (0.05 * num(({ const Value t148574[] = {sd_68772, add(Value(1975.0), k_68771), Value((num(X_68768) / (w_68777 * 0.08)))}; call(G.noise_260, undefined, t148574, uint32_t(3)); })))); }); double u_68779 = (less(z_68769, Value(100.0), 0) ? (-0.4) : (less(z_68769, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_68778)) : (less(z_68769, Value(2000.0), 0) ? (0.1 + (0.95 * q2_68778)) : (0.28 + (0.72 * q2_68778)))));
return Value(((num(({ const Value t148576[] = {Value(u_68779)}; call(G.strat_2271, undefined, t148576, uint32_t(1)); })) - low9_68775) - ((u_68779 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_68769, Value(9000.0), 0)) {
{
double q2_68780 = ({ double t148581 = ({ double t148579 = (Jpow(num(({ const Value t148577[] = {sd_68772, Value(1980.0), Value((num(X_68768) / 3300.0))}; call(G.ridge3_2272, undefined, t148577, uint32_t(3)); })), 1.4) * 0.62); (t148579 + (0.34 * num(({ const Value t148578[] = {sd_68772, Value(1981.0), Value((num(X_68768) / 1250.0))}; call(G.ridge3_2272, undefined, t148578, uint32_t(3)); })))); }); (t148581 + (0.1 * num(({ const Value t148580[] = {sd_68772, Value(1982.0), Value((num(X_68768) / 420.0))}; call(G.ridge3_2272, undefined, t148580, uint32_t(3)); })))); });
return ({ const Value t148582[] = {Value((0.12 + (0.82 * q2_68780)))}; call(G.strat_2271, undefined, t148582, uint32_t(1)); });
}
}
if (less(z_68769, Value(20000.0), 0)) {
{
double q2_68781 = (0.5 + (0.5 * num(({ const Value t148583[] = {sd_68772, Value(1983.0), Value((num(X_68768) / 5200.0))}; call(G.noise_260, undefined, t148583, uint32_t(3)); })))); double g_68782 = ({ double t148586 = (num(({ const Value t148584[] = {sd_68772, Value(1984.0), Value((num(X_68768) / 1700.0))}; call(G.ridge3_2272, undefined, t148584, uint32_t(3)); })) * 0.5); (t148586 + (0.5 * num(({ const Value t148585[] = {sd_68772, Value(1985.0), Value((num(X_68768) / 620.0))}; call(G.ridge3_2272, undefined, t148585, uint32_t(3)); })))); });
return ({ Value t148589 = ({ const Value t148587[] = {Value(((0.74 + (0.42 * q2_68781)) - (0.3 * (1.0 - g_68782))))}; call(G.strat_2271, undefined, t148587, uint32_t(1)); }); add(t148589, ({ const Value t148588[] = {z_68769}; call(G.dip_2273, undefined, t148588, uint32_t(1)); })); });
}
}
return Value(({ double t148593 = ({ double t148591 = (G.RIM2_2267 + 262.0); (t148591 + (40.0 * num(({ const Value t148590[] = {sd_68772, Value(1986.0), Value((num(X_68768) / 16000.0))}; call(G.noise_260, undefined, t148590, uint32_t(3)); })))); }); (t148593 + (12.0 * num(({ const Value t148592[] = {sd_68772, Value(1987.0), Value((num(X_68768) / 3000.0))}; call(G.noise_260, undefined, t148592, uint32_t(3)); })))); }));
}
// function 69208
Value w11109(const Call& c) { (void)c;   const Value R4_68951 = c.fn->held_()[0];  Value p_68956 = c[0]; 
return ({ Arr* t148857 = array(1); spread(t148857, p_68956); const Value t148857r = call(R4_68951, undefined, t148857->a, uint32_t(t148857->n)); keep(t148857); t148857r; });
}
// function 69998
Value w11182(const Call& c) { (void)c;   const Value a2_69428 = c.fn->held_()[0];  Value e_69429 = c[0]; 
return listed({listed({Value((num(a2_69428) - (0.6 * std::cos((num(e_69429) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_69429) * 1.047)))))}), listed({add(a2_69428, Value((0.6 * std::cos((num(e_69429) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_69429) * 1.047)))))})});
}
// saltcamp 70754
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_69949 = c[0]; Value q2_69950 = c[1]; Value T5_69951 = c[2]; 
Value P15_69952 = f139(K_69949, T5_69951, undefined);
(void)({ const Value t151605[] = {P15_69952, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2331, undefined, t151605, uint32_t(5)); });
(void)({ const Value t151606[] = {P15_69952, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2331, undefined, t151606, uint32_t(5)); });
(void)({ const Value t151607[] = {K_69949, q2_69950, Value(8.0), TX(402), Value(7.0), TX(7939), Value((-1.0))}; call(G.lying2_2327, undefined, t151607, uint32_t(7)); });
if (truthy(({ const Value t151608[] = {K_69949}; call(G.out5_2319, undefined, t151608, uint32_t(1)); }))) {
{
(void)({ const Value t151609[] = {K_69949, q2_69950, Value((-1.2)), made(SHAPE(4), {TX(969), Value(1.0)})}; call(G.one4_2322, undefined, t151609, uint32_t(4)); });
(void)({ const Value t151610[] = {K_69949, q2_69950, Value(3.8), made(SHAPE(236), {TX(717), Value((-1.0))}), Value(1.0)}; call(G.one4_2322, undefined, t151610, uint32_t(5)); });
}
}
if (less(get(get(K_69949, NM(191), SITE(102562)), NM(223), SITE(102563)), Value(0.3), 1)) {
(void)({ const Value t151611 = P15_69952; ({ const Value t151612[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_459, Value(0.5)}; invoke(t151611, NM(288), SITE(102564), t151612, uint32_t(5)); }); });
}
return undefined;
}
// snowshoes 71325
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_70277 = c[0]; Value q2_70278 = c[1]; Value T5_70279 = c[2]; 
(void)({ const Value t152436[] = {K_70277, q2_70278, Value(2.0), Value(6.0), made(SHAPE(1747), {TX(713), Value(3.0)})}; call(G.walkers_2336, undefined, t152436, uint32_t(5)); });
return undefined;
}
// camel 73382
Value w11513(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154821[] = {Value(6.0), G.camel_2382}; call(G.set6_2371, undefined, t154821, uint32_t(2)); });
}
// baobab 74384
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K_72011 = c[0]; Value i_72012 = c[1]; Value T5_72013 = c[2]; 
if (!truthy(({ const Value t156395[] = {K_72011, i_72012, Value((-14.0)), Value(14.0)}; call(G.wide2_2436, undefined, t156395, uint32_t(4)); }))) {
return undefined;
}
Value P15_72014 = ({ const Value t156396[] = {K_72011, i_72012, T5_72013}; call(G.at6_2435, undefined, t156396, uint32_t(3)); }); double h4_72015 = (11.0 + (4.0 * num(({ const Value t156397 = T5_72013; ({ const Value t156398[] = {Value(1.0)}; invoke(t156397, NM(157), SITE(105405), t156398, uint32_t(1)); }); })))); double w_72016 = (2.1 + (0.8 * num(({ const Value t156399 = T5_72013; ({ const Value t156400[] = {Value(2.0)}; invoke(t156399, NM(157), SITE(105406), t156400, uint32_t(1)); }); })))); Value bark2_72017 = ({ const Value t156401 = T5_72013; ({ const Value t156402[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t156401, NM(269), SITE(105407), t156402, uint32_t(1)); }); }); Value ends4_72019 = Value(array());
(void)({ Value t156404; t156404 = ({ const Value t156405 = T5_72013; const Value t156406 = get(t156405, NM(340), SITE(105408)); if (t156406.none()) goto L156403; ({ const Value t156407[] = {({ const Value t156408 = P15_72014; ({ const Value t156409[] = {Value(0.0)}; invoke(t156408, NM(113), SITE(105409), t156409, uint32_t(1)); }); }), ({ const Value t156410 = P15_72014; ({ const Value t156411[] = {Value(0.0)}; invoke(t156410, NM(270), SITE(105410), t156411, uint32_t(1)); }); }), Value(4.0)}; call(t156406, t156405, t156407, uint32_t(3)); }); }); L156403: t156404; });
for (Walk t156412(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t156412.next();) { Value a2_72030 = t156412.now();
(void)f11671(((num(a2_72030) * w_72016) * 0.62), (h4_72015 * 0.56), a2_72030, ((h4_72015 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_72030))))), 0.62, 2.0, P15_72014, bark2_72017, T5_72013, ends4_72019);
}
(void)({ const Value t156413 = P15_72014; ({ const Value t156414[] = {listed({listed({Value(((-w_72016) * 1.3)), Value(0.0)}), listed({Value((-w_72016)), Value((h4_72015 * 0.06))}), listed({Value(((-w_72016) * 0.92)), Value((h4_72015 * 0.2))}), listed({Value(((-w_72016) * 0.98)), Value((h4_72015 * 0.36))}), listed({Value(((-w_72016) * 0.8)), Value((h4_72015 * 0.5))}), listed({Value(((-w_72016) * 0.5)), Value((h4_72015 * 0.6))}), listed({Value(((-w_72016) * 0.16)), Value((h4_72015 * 0.57))}), listed({Value((w_72016 * 0.2)), Value((h4_72015 * 0.61))}), listed({Value((w_72016 * 0.58)), Value((h4_72015 * 0.57))}), listed({Value((w_72016 * 0.84)), Value((h4_72015 * 0.48))}), listed({Value((w_72016 * 1.02)), Value((h4_72015 * 0.33))}), listed({Value((w_72016 * 0.94)), Value((h4_72015 * 0.16))}), listed({Value((w_72016 * 1.04)), Value((h4_72015 * 0.05))}), listed({Value((w_72016 * 1.36)), Value(0.0)})}), bark2_72017}; invoke(t156413, NM(274), SITE(105411), t156414, uint32_t(2)); }); });
(void)({ const Value t156415 = P15_72014; ({ const Value t156416[] = {listed({listed({Value((w_72016 * 0.3)), Value(0.0)}), listed({Value((w_72016 * 0.42)), Value((h4_72015 * 0.3))}), listed({Value((w_72016 * 0.34)), Value((h4_72015 * 0.59))}), listed({Value((w_72016 * 0.58)), Value((h4_72015 * 0.57))}), listed({Value((w_72016 * 0.84)), Value((h4_72015 * 0.48))}), listed({Value((w_72016 * 1.02)), Value((h4_72015 * 0.33))}), listed({Value((w_72016 * 0.94)), Value((h4_72015 * 0.16))}), listed({Value((w_72016 * 1.04)), Value((h4_72015 * 0.05))}), listed({Value((w_72016 * 1.36)), Value(0.0)})}), ({ const Value t156417 = K_72011; ({ const Value t156418[] = {G.BLACK9_2405, Value(0.14)}; invoke(t156417, NM(262), SITE(105412), t156418, uint32_t(2)); }); }), Value(false)}; invoke(t156415, NM(274), SITE(105413), t156416, uint32_t(3)); }); });
if (less(get(P15_72014, NM(264), SITE(105414)), Value(3.0), 1)) {
(void)({ const Value t156419 = P15_72014; ({ const Value t156420[] = {({ const Value t156421 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t156422[] = {Value(function(w11672, "", 1, {Value(w_72016), Value(h4_72015)}, 2))}; invoke(t156421, NM(16), SITE(105415), t156422, uint32_t(1)); }); }), ({ const Value t156423 = K_72011; ({ const Value t156424[] = {G.BLACK9_2405, Value(0.2)}; invoke(t156423, NM(262), SITE(105416), t156424, uint32_t(2)); }); }), Value(0.8)}; invoke(t156419, NM(275), SITE(105417), t156420, uint32_t(3)); }); });
}
Value g_72020 = ({ const Value t156425[] = {K_72011}; call(G.green_2445, undefined, t156425, uint32_t(1)); });
if (less(g_72020, Value(0.15), 1)) {
{
for (Walk t156426(ends4_72019); t156426.next();) { const Value t156427 = listOf(t156426.now()); Value a2_72032 = element(t156427, 0.0); Value b_72033 = element(t156427, 1.0);
if (less(b_72033, Value((h4_72015 * 0.74)), 1)) {
{
(void)({ const Value t156428 = P15_72014; ({ const Value t156429[] = {listed({listed({Value((num(a2_72032) - 1.1)), b_72033}), listed({Value((num(a2_72032) - 0.7)), add(b_72033, Value(0.7))}), listed({a2_72032, add(b_72033, Value(0.9))}), listed({add(a2_72032, Value(0.8)), add(b_72033, Value(0.6))}), listed({add(a2_72032, Value(1.1)), b_72033}), listed({a2_72032, Value((num(b_72033) - 0.3))})}), ({ const Value t156430 = T5_72013; ({ const Value t156431[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_72020)))}; invoke(t156430, NM(269), SITE(105418), t156431, uint32_t(2)); }); }), Value(false)}; invoke(t156428, NM(274), SITE(105419), t156429, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t156432 = K_72011; ({ const Value t156433[] = {Value((num(get(i_72012, NM(78), SITE(105420))) - 3.4)), Value((num(get(i_72012, NM(138), SITE(105421))) - 1.0)), ({ Obj* t156434 = object(3); copyInto(t156434, ({ const Value t156435 = K_72011; ({ const Value t156436[] = {Value(Jmod(num(get(i_72012, NM(136), SITE(105422))), 97.0))}; invoke(t156435, NM(378), SITE(105423), t156436, uint32_t(1)); }); })); t156434->put(NM(143), TX(969)); t156434->put(NM(581), TX(2064)); Value{t156434}; })}; invoke(t156432, NM(156), SITE(105424), t156433, uint32_t(3)); }); });
(void)({ const Value t156437 = K_72011; ({ const Value t156438[] = {Value((num(get(i_72012, NM(78), SITE(105425))) - 4.6)), Value((num(get(i_72012, NM(138), SITE(105426))) - 1.0)), ({ Obj* t156439 = object(4); copyInto(t156439, ({ const Value t156440 = K_72011; ({ const Value t156441[] = {Value(Jmod(num(get(i_72012, NM(136), SITE(105427))), 91.0))}; invoke(t156440, NM(378), SITE(105428), t156441, uint32_t(1)); }); })); t156439->put(NM(143), TX(969)); t156439->put(NM(581), TX(2064)); t156439->put(NM(144), Value(1.0)); Value{t156439}; })}; invoke(t156437, NM(156), SITE(105429), t156438, uint32_t(3)); }); });
return undefined;
}
// dome3 74904
Value f11725(double x_72337, double y_72338, double r_72339, Value P15_72330, Value g_72332) { 
Value l_72340 = Value(array());
{ double e_72341 = 0.0;
for (; (e_72341 <= 12.0); (e_72341 = (e_72341 + 1.0))) {
{
double a2_72342 = (M_PI * (1.0 - (e_72341 / 12.0)));
(void)({ const Value t157561 = l_72340; ({ const Value t157562[] = {listed({Value((x_72337 + ((std::cos(a2_72342) * r_72339) * (1.0 + ((0.12 * std::sin((a2_72342 * 2.0))) * Jsign(std::cos(a2_72342))))))), Value(((y_72338 + ((std::sin(a2_72342) * r_72339) * 1.1)) + ((e_72341 == 6.0) ? (r_72339 * 0.3) : 0.0)))})}; invoke(t157561, NM(2), SITE(106241), t157562, uint32_t(1)); }); });
}
} }
(void)({ const Value t157563 = P15_72330; ({ const Value t157564[] = {l_72340, g_72332}; invoke(t157563, NM(274), SITE(106242), t157564, uint32_t(2)); }); });
return undefined;
}
// function 75454
Value w11749(const Call& c) { (void)c;     Value a2_72481 = c[0]; 
return listed({listed({a2_72481, Value(0.0)}), listed({a2_72481, Value(2.8)})});
}
// function 76007
Value w11832(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72753 = c.fn->held_()[0]; const Value P15_72754 = c.fn->held_()[1]; const Value mat5_72755 = c.fn->held_()[2];   
{ double e_72756 = 0.0;
for (; (e_72756 < 7.0); (e_72756 = (e_72756 + 1.0))) {
{
double x_72757 = ((-1.5) + (e_72756 * 0.5)); Value q2_72758 = ({ Value t158800 = G.SPICE_2468; element(t158800, Jmod(double(i32(num(({ double t158799 = e_72756; add(Value(t158799), get(S37_72753, NM(140), SITE(106988))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t158801 = P15_72754; ({ const Value t158802[] = {listed({listed({Value((x_72757 - 0.22)), Value(0.62)}), listed({Value(x_72757), Value(1.12)}), listed({Value((x_72757 + 0.22)), Value(0.62)})}), ({ const Value t158803[] = {q2_72758}; call(mat5_72755, undefined, t158803, uint32_t(1)); })}; invoke(t158801, NM(274), SITE(106989), t158802, uint32_t(2)); }); });
(void)({ const Value t158804 = P15_72754; ({ const Value t158805[] = {listed({listed({Value((x_72757 - 0.24)), Value(0.6)}), listed({Value((x_72757 - 0.24)), Value(0.72)}), listed({Value((x_72757 + 0.24)), Value(0.72)}), listed({Value((x_72757 + 0.24)), Value(0.6)})}), ({ const Value t158806[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_72755, undefined, t158806, uint32_t(1)); }), Value(false)}; invoke(t158804, NM(274), SITE(106990), t158805, uint32_t(3)); }); });
}
} }
{ double e_72759 = 0.0;
for (; (e_72759 < 4.0); (e_72759 = (e_72759 + 1.0))) {
(void)({ double t158810 = ((-1.4) + (e_72759 * 0.9)); f2818(S37_72753, t158810, ({ Value t158809 = G.SPICE_2468; element(t158809, Jmod(double(i32(num(({ double t158808 = (e_72759 * 2.0); add(Value(t158808), get(S37_72753, NM(140), SITE(106991))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// karaoke 77854
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value K_73610 = c[0]; Value i_73611 = c[1]; Value T5_73612 = c[2]; 
const Value t161013 = T5_73612; needObject(t161013); Value r_73613 = get(t161013, NM(157), SITE(108317)); Value P15_73614 = ({ const Value t161014[] = {K_73610, i_73611, T5_73612, Value(12.0)}; call(G.street2_2546, undefined, t161014, uint32_t(4)); }); Value mat5_73615 = ({ const Value t161015[] = {K_73610}; call(G.near6_2489, undefined, t161015, uint32_t(1)); }); const Value t161016 = K_73610; needObject(t161016); Value c2_73616 = get(t161016, NM(159), SITE(108318)); Value L3_73617 = get(t161016, NM(191), SITE(108319)); double a0_73618 = (num(get(K_73610, NM(153), SITE(108320))) * 1.4);
(void)({ const double t161017 = 0.9; set(c2_73616, NM(182), Value(t161017), SITE(108321)); t161017; });
(void)({ const Value t161018 = P15_73614; ({ const Value t161019[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t161020[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_73615, undefined, t161020, uint32_t(1)); })}; invoke(t161018, NM(112), SITE(108322), t161019, uint32_t(5)); }); });
{ double y_73619 = 0.0;
for (; (y_73619 < 4.0); (y_73619 = (y_73619 + 1.0))) {
{ double e_73620 = 0.0;
for (; (e_73620 < 5.0); (e_73620 = (e_73620 + 1.0))) {
{
Value q2_73621 = ({ Value t161025 = G.NEON3_2487; element(t161025, ({ Value t161024 = G.COLS3_2488; element(t161024, Jmod((({ double t161023 = e_73620; (t161023 + y_73619); }) + std::floor(a0_73618)), 7.0)); })); });
(void)({ const Value t161026 = P15_73614; ({ const Value t161027[] = {Value(((-6.2) + (e_73620 * 2.6))), Value((3.8 + (y_73619 * 2.7))), Value(2.0), Value(1.8), ({ const Value t161028 = K_73610; ({ const Value t161029[] = {({ const Value t161030 = K_73610; ({ const Value t161031[] = {({ const Value t161032 = L3_73617; ({ const Value t161033[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t161032, NM(296), SITE(108323), t161033, uint32_t(1)); }); }), q2_73621, Value(({ double t161036 = (0.35 + (0.5 * num(({ const Value t161034[] = {Value(e_73620), Value(y_73619), Value(std::floor(a0_73618))}; call(G.hash_259, undefined, t161034, uint32_t(3)); })))); (t161036 * num(({ const Value t161035[] = {get(L3_73617, NM(223), SITE(108324)), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t161035, uint32_t(3)); }))); }))}; invoke(t161030, NM(263), SITE(108325), t161031, uint32_t(3)); }); })}; invoke(t161028, NM(262), SITE(108326), t161029, uint32_t(1)); }); }), Value(false)}; invoke(t161026, NM(112), SITE(108327), t161027, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t161037 = P15_73614; ({ const Value t161038[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t161039 = K_73610; ({ const Value t161040[] = {({ const Value t161041 = K_73610; ({ const Value t161042[] = {({ const Value t161043 = L3_73617; ({ const Value t161044[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t161043, NM(296), SITE(108328), t161044, uint32_t(1)); }); }), get(G.NEON3_2487, NM(849), SITE(108329)), Value((0.5 * num(get(L3_73617, NM(223), SITE(108330)))))}; invoke(t161041, NM(263), SITE(108331), t161042, uint32_t(3)); }); })}; invoke(t161039, NM(262), SITE(108332), t161040, uint32_t(1)); }); })}; invoke(t161037, NM(112), SITE(108333), t161038, uint32_t(5)); }); });
(void)({ const Value t161045 = P15_73614; ({ const Value t161046[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t161047[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_73615, undefined, t161047, uint32_t(1)); }), Value(0.9)}; invoke(t161045, NM(275), SITE(108334), t161046, uint32_t(3)); }); });
for (Walk t161048(listed({Value((-1.0)), Value(1.0)})); t161048.next();) { Value d_73622 = t161048.now();
(void)({ const Value t161049 = P15_73614; ({ const Value t161050[] = {Value(((num(d_73622) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t161051 = K_73610; ({ const Value t161052[] = {({ const Value t161053 = K_73610; ({ const Value t161054[] = {({ const Value t161055 = L3_73617; ({ const Value t161056[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t161055, NM(296), SITE(108335), t161056, uint32_t(1)); }); }), G.WARM14_2483, Value((0.6 * num(get(L3_73617, NM(223), SITE(108336)))))}; invoke(t161053, NM(263), SITE(108337), t161054, uint32_t(3)); }); })}; invoke(t161051, NM(262), SITE(108338), t161052, uint32_t(1)); }); })}; invoke(t161049, NM(112), SITE(108339), t161050, uint32_t(5)); }); });
}
(void)({ const Value t161057 = P15_73614; ({ const Value t161058[] = {({ const Value t161059 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t161060[] = {Value(function(w11973, "", 1, {}, 2))}; invoke(t161059, NM(16), SITE(108340), t161060, uint32_t(1)); }); }), ({ const Value t161061[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_73615, undefined, t161061, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T5_73612, NM(264), SITE(108341))))))}; invoke(t161057, NM(275), SITE(108342), t161058, uint32_t(3)); }); });
(void)({ const Value t161062[] = {K_73610, P15_73614, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2487, NM(3100), SITE(108343)), Value(1.6)}; call(G.tube4_2494, undefined, t161062, uint32_t(5)); });
(void)({ const Value t161063[] = {K_73610, P15_73614, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2487, NM(1571), SITE(108344)), Value(1.4)}; call(G.tube4_2494, undefined, t161063, uint32_t(5)); });
(void)({ const Value t161064 = P15_73614; ({ const Value t161065[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t161066[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_73615, undefined, t161066, uint32_t(1)); })}; invoke(t161064, NM(112), SITE(108345), t161065, uint32_t(5)); }); });
(void)({ const Value t161067[] = {K_73610, P15_73614, TX(8183), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2487, NM(849), SITE(108346)), Value(1.0)}; call(G.neonText2_2495, undefined, t161067, uint32_t(8)); });
(void)({ const Value t161068[] = {K_73610, ({ const Value t161069 = P15_73614; ({ const Value t161070[] = {Value(0.0)}; invoke(t161069, NM(113), SITE(108347), t161070, uint32_t(1)); }); }), ({ const Value t161071 = P15_73614; ({ const Value t161072[] = {Value(9.0)}; invoke(t161071, NM(270), SITE(108348), t161072, uint32_t(1)); }); }), Value((16.0 * num(get(T5_73612, NM(264), SITE(108349))))), get(G.NEON3_2487, NM(3100), SITE(108350)), Value((0.3 * num(get(L3_73617, NM(223), SITE(108351)))))}; call(G.glow3_2493, undefined, t161068, uint32_t(6)); });
{ double e_73624 = 0.0;
for (; (e_73624 < 6.0); (e_73624 = (e_73624 + 1.0))) {
(void)({ const Value t161074 = K_73610; ({ const Value t161075[] = {made(SHAPE(1830), {TX(1264), Value(({ double t161077 = ({ double t161076 = (num(get(i_73611, NM(78), SITE(108352))) - 9.0); (t161076 + (e_73624 * 1.1)); }); (t161077 - ((e_73624 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t161078 = listed({TX(8128), TX(8132), TX(8184), TX(8185), TX(8186), TX(8187)}); element(t161078, e_73624); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_73611, NM(138), SITE(108353))) - 2.0)), (truthy(get(({ const Value t161079 = get(K_73610, NM(149), SITE(108356)); ({ const Value t161080[] = {get(i_73611, NM(78), SITE(108357)), Value(12.0)}; invoke(t161079, NM(54), SITE(108358), t161080, uint32_t(2)); }); }), NM(129), SITE(108359))) ? get(get(K_73610, NM(149), SITE(108354)), NM(42), SITE(108355)) : Value(function(w11974, "", 1, {K_73610, i_73611}, 2)))}; invoke(t161074, NM(1510), SITE(108360), t161075, uint32_t(3)); }); });
} }
(void)({ r_73613; undefined; });
return undefined;
}
// function 78020
Value w11988(const Call& c) { (void)c;   const Value K_73734 = c.fn->held_()[0]; const Value z_73736 = c.fn->held_()[1];  Value x_73739 = c[0]; 
return ({ const Value t161408 = get(K_73734, NM(79), SITE(108552)); ({ const Value t161409[] = {x_73739, z_73736}; invoke(t161408, NM(54), SITE(108553), t161409, uint32_t(2)); }); });
}
// glow 78310
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value K_73958 = c[0]; Value q2_73959 = c[1]; Value T5_73960 = c[2]; 
const Value t162053 = K_73958; needObject(t162053); Value c2_73961 = get(t162053, NM(159), SITE(109018)); Value css12_73962 = get(t162053, NM(262), SITE(109019)); Value L3_73963 = get(t162053, NM(191), SITE(109020)); Value time_73964 = get(t162053, NM(153), SITE(109021));
if (less(get(get(K_73958, NM(150), SITE(109022)), NM(133), SITE(109023)), Value(0.3), 1)) {
return undefined;
}
{ double j_73965 = 0.0;
for (; (j_73965 < 26.0); (j_73965 = (j_73965 + 1.0))) {
{
double p_73966 = Jpow(Jmax(0.0, std::sin(({ double t162058 = ({ double t162055 = (num(time_73964) * 1.9); (t162055 + (truthy(Jmod(j_73965, 5.0)) ? 0.0 : 1.6)); }); (t162058 + (0.3 * num(({ const Value t162056 = T5_73960; ({ const Value t162057[] = {Value((60.0 + j_73965))}; invoke(t162056, NM(157), SITE(109024), t162057, uint32_t(1)); }); })))); }))), 3.0);
if ((p_73966 < 0.05)) {
continue;
}
const Value t162066 = listOf(({ const Value t162059 = T5_73960; ({ const Value t162060[] = {({ Value t162065 = ({ Value t162063 = get(q2_73959, NM(78), SITE(109025)); add(t162063, Value(((num(({ const Value t162061 = T5_73960; ({ const Value t162062[] = {Value((3.0 + j_73965))}; invoke(t162061, NM(157), SITE(109026), t162062, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t162065, Value((0.8 * std::sin(({ double t162064 = (num(time_73964) * 0.3); (t162064 + j_73965); }))))); })}; invoke(t162059, NM(54), SITE(109027), t162060, uint32_t(1)); }); })); Value x_73967 = element(t162066, 0.0); Value y_73968 = element(t162066, 1.0); double h4_73969 = ({ double t162071 = ({ double t162069 = (0.6 + (5.5 * num(({ const Value t162067 = T5_73960; ({ const Value t162068[] = {Value((30.0 + j_73965))}; invoke(t162067, NM(157), SITE(109028), t162068, uint32_t(1)); }); })))); (t162069 * num(get(T5_73960, NM(264), SITE(109029)))); }); (t162071 + (std::sin(({ double t162070 = (num(time_73964) * 0.5); (t162070 + (j_73965 * 2.0)); })) * 2.0)); });
(void)({ const Value t162073 = ({ const Value t162072[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_73966) * num(get(L3_73963, NM(223), SITE(109030)))))}; call(css12_73962, undefined, t162072, uint32_t(2)); }); set(c2_73961, NM(27), t162073, SITE(109031)); t162073; });
(void)({ const Value t162074 = c2_73961; invoke(t162074, NM(179), SITE(109032), nullptr, uint32_t(0)); });
(void)({ const Value t162075 = c2_73961; ({ const Value t162076[] = {x_73967, Value((num(y_73968) - h4_73969)), Value(2.8), Value(0.0), Value(G.TAU40_2481)}; invoke(t162075, NM(195), SITE(109033), t162076, uint32_t(5)); }); });
(void)({ const Value t162077 = c2_73961; invoke(t162077, NM(181), SITE(109034), nullptr, uint32_t(0)); });
(void)({ const Value t162079 = ({ const Value t162078[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_73966) * num(get(L3_73963, NM(223), SITE(109035)))))}; call(css12_73962, undefined, t162078, uint32_t(2)); }); set(c2_73961, NM(27), t162079, SITE(109036)); t162079; });
(void)({ const Value t162080 = c2_73961; ({ const Value t162081[] = {Value((num(x_73967) - 0.7)), Value(((num(y_73968) - h4_73969) - 0.7)), Value(1.4), Value(1.4)}; invoke(t162080, NM(46), SITE(109037), t162081, uint32_t(4)); }); });
}
} }
return undefined;
}
// roof 78830
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value K_74185 = c[0]; Value i_74186 = c[1]; Value B13_74187 = c[2]; Value T5_74188 = c[3]; Value box10_74189 = c[4]; 
Value P15_74190 = ({ const Value t162676[] = {K_74185, ({ const Value t162677 = B13_74187; ({ const Value t162678[] = {Value(0.0)}; invoke(t162677, NM(113), SITE(109488), t162678, uint32_t(1)); }); }), ({ const Value t162679 = B13_74187; ({ const Value t162680[] = {Value(0.0)}; invoke(t162679, NM(270), SITE(109489), t162680, uint32_t(1)); }); }), get(B13_74187, NM(264), SITE(109490)), get(T5_74188, NM(268), SITE(109491))}; call(G.pen5_2492, undefined, t162676, uint32_t(5)); }); Value F6_74191 = ({ const Value t162681[] = {Value(22.0)}; call(box10_74189, undefined, t162681, uint32_t(1)); }); double y_74192 = 4.9; const Value t162682 = K_74185; needObject(t162682); Value c2_74194 = get(t162682, NM(159), SITE(109492)); Value L3_74195 = get(t162682, NM(191), SITE(109493)); Value acc_74196 = ({ const Value t162683 = K_74185; ({ const Value t162684[] = {({ const Value t162685 = T5_74188; ({ const Value t162686[] = {get(T5_74188, NM(905), SITE(109494))}; invoke(t162685, NM(677), SITE(109495), t162686, uint32_t(1)); }); })}; invoke(t162683, NM(262), SITE(109496), t162684, uint32_t(1)); }); });
for (Walk t162687(listed({Value((-11.5)), Value(11.5)})); t162687.next();) { Value a2_74199 = t162687.now();
(void)({ const Value t162688 = P15_74190; ({ const Value t162689[] = {Value((num(a2_74199) - 0.3)), Value(0.0), Value(0.6), Value(y_74192), f12042(listed({Value(206.0), Value(202.0), Value(190.0)}), K_74185, T5_74188)}; invoke(t162688, NM(112), SITE(109497), t162689, uint32_t(5)); }); });
}
(void)({ const Value t162690 = c2_74194; invoke(t162690, NM(179), SITE(109498), nullptr, uint32_t(0)); });
(void)({ const Value t162691 = c2_74194; ({ const Value t162692[] = {({ const Value t162693 = B13_74187; ({ const Value t162694[] = {Value((-13.0))}; invoke(t162693, NM(113), SITE(109499), t162694, uint32_t(1)); }); }), ({ const Value t162695 = B13_74187; ({ const Value t162696[] = {Value(y_74192)}; invoke(t162695, NM(270), SITE(109500), t162696, uint32_t(1)); }); })}; invoke(t162691, NM(186), SITE(109501), t162692, uint32_t(2)); }); });
(void)({ const Value t162697 = c2_74194; ({ const Value t162698[] = {({ const Value t162699 = B13_74187; ({ const Value t162700[] = {Value(13.0)}; invoke(t162699, NM(113), SITE(109502), t162700, uint32_t(1)); }); }), ({ const Value t162701 = B13_74187; ({ const Value t162702[] = {Value(y_74192)}; invoke(t162701, NM(270), SITE(109503), t162702, uint32_t(1)); }); })}; invoke(t162697, NM(185), SITE(109504), t162698, uint32_t(2)); }); });
(void)({ const Value t162703 = c2_74194; ({ const Value t162704[] = {({ const Value t162705 = F6_74191; ({ const Value t162706[] = {Value(13.0)}; invoke(t162705, NM(113), SITE(109505), t162706, uint32_t(1)); }); }), ({ const Value t162707 = F6_74191; ({ const Value t162708[] = {Value(y_74192)}; invoke(t162707, NM(270), SITE(109506), t162708, uint32_t(1)); }); })}; invoke(t162703, NM(185), SITE(109507), t162704, uint32_t(2)); }); });
(void)({ const Value t162709 = c2_74194; ({ const Value t162710[] = {({ const Value t162711 = F6_74191; ({ const Value t162712[] = {Value((-13.0))}; invoke(t162711, NM(113), SITE(109508), t162712, uint32_t(1)); }); }), ({ const Value t162713 = F6_74191; ({ const Value t162714[] = {Value(y_74192)}; invoke(t162713, NM(270), SITE(109509), t162714, uint32_t(1)); }); })}; invoke(t162709, NM(185), SITE(109510), t162710, uint32_t(2)); }); });
(void)({ const Value t162715 = c2_74194; invoke(t162715, NM(184), SITE(109511), nullptr, uint32_t(0)); });
(void)({ const Value t162722 = ({ const Value t162716 = K_74185; ({ const Value t162717[] = {({ const Value t162718 = K_74185; ({ const Value t162719[] = {({ const Value t162720 = T5_74188; ({ const Value t162721[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t162720, NM(677), SITE(109512), t162721, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_74195, NM(223), SITE(109513)))))}; invoke(t162718, NM(263), SITE(109514), t162719, uint32_t(3)); }); })}; invoke(t162716, NM(262), SITE(109515), t162717, uint32_t(1)); }); }); set(c2_74194, NM(27), t162722, SITE(109516)); t162722; });
(void)({ const Value t162723 = c2_74194; invoke(t162723, NM(181), SITE(109517), nullptr, uint32_t(0)); });
(void)({ const Value t162724 = P15_74190; ({ const Value t162725[] = {Value((-13.6)), Value((y_74192 - 0.1)), Value(27.2), Value(1.3), f12042(listed({Value(226.0), Value(222.0), Value(208.0)}), K_74185, T5_74188)}; invoke(t162724, NM(112), SITE(109518), t162725, uint32_t(5)); }); });
Value fuel2_74197 = ({ const Value t162727 = ({ const Value t162726[] = {get(K_74185, NM(149), SITE(109519)), get(i_74186, NM(78), SITE(109520)), TX(41)}; call(G.wordAt_342, undefined, t162726, uint32_t(3)); }); truthy(t162727) ? t162727 : TX(8232); });
(void)({ const Value t162728 = P15_74190; ({ const Value t162729[] = {Value((-13.6)), Value((y_74192 + 0.04)), Value(27.2), Value((truthy(({ const Value t162730[] = {fuel2_74197}; call(G.own2_349, undefined, t162730, uint32_t(1)); })) ? 0.92 : 0.84)), acc_74196, Value(false)}; invoke(t162728, NM(112), SITE(109521), t162729, uint32_t(6)); }); });
if (equal(({ const Value t162731[] = {get(K_74185, NM(149), SITE(109522)), get(i_74186, NM(78), SITE(109523))}; call(G.peopleAt_337, undefined, t162731, uint32_t(2)); }), TX(942))) {
(void)({ const Value t162732 = P15_74190; ({ const Value t162733[] = {Value((-13.6)), Value((y_74192 + 1.0)), Value(27.2), Value(0.1), f12042(listed({Value(76.0), Value(154.0), Value(150.0)}), K_74185, T5_74188), Value(false)}; invoke(t162732, NM(112), SITE(109524), t162733, uint32_t(6)); }); });
}
(void)({ const Value t162734 = P15_74190; ({ const Value t162735[] = {fuel2_74197, Value(0.0), Value((y_74192 + (truthy(({ const Value t162736[] = {fuel2_74197}; call(G.own2_349, undefined, t162736, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t162737[] = {fuel2_74197}; call(G.own2_349, undefined, t162737, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t162738 = K_74185; ({ const Value t162739[] = {G.WHITE13_2482, Value(0.96)}; invoke(t162738, NM(262), SITE(109525), t162739, uint32_t(2)); }); })}; invoke(t162734, NM(39), SITE(109526), t162735, uint32_t(5)); }); });
(void)({ const Value t162740[] = {K_74185, P15_74190, listed({listed({listed({Value((-13.6)), Value((y_74192 + 1.22))}), listed({Value(13.6), Value((y_74192 + 1.22))})})}), ({ Value t162742 = G.NEON3_2487; element(t162742, ({ Value t162741 = listed({TX(44), TX(46), TX(2149)}); element(t162741, Jmod(num(get(i_74186, NM(136), SITE(109527))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2494, undefined, t162740, uint32_t(5)); });
if (less(get(L3_74195, NM(223), SITE(109528)), Value(0.01), 1)) {
{
(void)({ const Value t162746 = ({ const Value t162743 = K_74185; ({ const Value t162744[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t162745[] = {get(L3_74195, NM(223), SITE(109529)), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t162745, uint32_t(3)); }))))}; invoke(t162743, NM(262), SITE(109530), t162744, uint32_t(2)); }); }); set(c2_74194, NM(27), t162746, SITE(109531)); t162746; });
{ double e_74200 = (-10.0);
for (; (e_74200 <= 10.0); (void)(e_74200 = (e_74200 + 4.0))) {
(void)({ const Value t162748 = c2_74194; ({ const Value t162749[] = {({ const Value t162750 = B13_74187; ({ const Value t162751[] = {Value(e_74200)}; invoke(t162750, NM(113), SITE(109532), t162751, uint32_t(1)); }); }), ({ const Value t162752 = B13_74187; ({ const Value t162753[] = {Value((y_74192 - 0.16))}; invoke(t162752, NM(270), SITE(109533), t162753, uint32_t(1)); }); }), Value((1.8 * num(get(B13_74187, NM(264), SITE(109534))))), Value(1.7)}; invoke(t162748, NM(46), SITE(109535), t162749, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// silk 79259
Value w12064(const Call& c) { Globals& G = *now_; (void)c;     Value K_74301 = c[0]; Value P15_74302 = c[1]; Value a2_74303 = c[2]; Value b_74304 = c[3]; Value q2_74305 = c[4]; Value t162865 = c[5]; if (t162865.undef()) t162865 = Value(0.3); Value s2_74306 = t162865; 
const Value t162866 = K_74301; needObject(t162866); Value c2_74307 = get(t162866, NM(159), SITE(109570)); Value x_74308 = ({ const Value t162867 = P15_74302; ({ const Value t162868[] = {a2_74303}; invoke(t162867, NM(113), SITE(109571), t162868, uint32_t(1)); }); }); Value y_74309 = ({ Value t162872 = ({ const Value t162869 = P15_74302; ({ const Value t162870[] = {b_74304}; invoke(t162869, NM(270), SITE(109572), t162870, uint32_t(1)); }); }); add(t162872, Value((0.5 * std::sin(({ double t162871 = (num(get(K_74301, NM(153), SITE(109573))) * 1.3); (t162871 + (num(a2_74303) * 2.0)); }))))); }); Value n3_74310 = get(get(K_74301, NM(191), SITE(109574)), NM(223), SITE(109575));
if (less(n3_74310, Value(0.02), 1)) {
(void)({ const Value t162873[] = {K_74301, x_74308, y_74309, Value((1.3 * num(get(P15_74302, NM(264), SITE(109576))))), q2_74305, Value((0.4 * num(n3_74310)))}; call(G.glow3_2493, undefined, t162873, uint32_t(6)); });
}
(void)({ const Value t162874 = c2_74307; invoke(t162874, NM(179), SITE(109577), nullptr, uint32_t(0)); });
(void)({ const Value t162875 = c2_74307; ({ const Value t162876[] = {x_74308, y_74309, Value(({ double t162877 = (num(s2_74306) * 0.82); (t162877 * num(get(P15_74302, NM(264), SITE(109578)))); })), Value((num(s2_74306) * num(get(P15_74302, NM(264), SITE(109579))))), Value(0.0), Value(0.0), Value(G.TAU41_2563)}; invoke(t162875, NM(180), SITE(109580), t162876, uint32_t(7)); }); });
(void)({ const Value t162886 = ({ const Value t162878 = K_74301; ({ const Value t162879[] = {({ const Value t162880 = K_74301; ({ const Value t162881[] = {({ const Value t162882 = get(K_74301, NM(191), SITE(109581)); ({ const Value t162883[] = {q2_74305}; invoke(t162882, NM(296), SITE(109582), t162883, uint32_t(1)); }); }), ({ const Value t162884 = K_74301; ({ const Value t162885[] = {q2_74305, G.WHITE14_2564, Value(0.25)}; invoke(t162884, NM(263), SITE(109583), t162885, uint32_t(3)); }); }), n3_74310}; invoke(t162880, NM(263), SITE(109584), t162881, uint32_t(3)); }); }), Value(0.96)}; invoke(t162878, NM(262), SITE(109585), t162879, uint32_t(2)); }); }); set(c2_74307, NM(27), t162886, SITE(109586)); t162886; });
(void)({ const Value t162887 = c2_74307; invoke(t162887, NM(181), SITE(109587), nullptr, uint32_t(0)); });
if (less(get(P15_74302, NM(264), SITE(109588)), Value(5.0), 1)) {
{
(void)({ const Value t162888 = get(P15_74302, NM(268), SITE(109589)); set(c2_74307, NM(178), t162888, SITE(109590)); t162888; });
(void)({ const Value t162889 = c2_74307; invoke(t162889, NM(183), SITE(109591), nullptr, uint32_t(0)); });
(void)({ const Value t162890 = P15_74302; ({ const Value t162891[] = {listed({listed({listed({a2_74303, Value((num(b_74304) - num(s2_74306)))}), listed({a2_74303, Value(((num(b_74304) - num(s2_74306)) - 0.28))})})}), ({ const Value t162892 = K_74301; ({ const Value t162893[] = {({ const Value t162894 = get(K_74301, NM(191), SITE(109592)); ({ const Value t162895[] = {q2_74305}; invoke(t162894, NM(296), SITE(109593), t162895, uint32_t(1)); }); })}; invoke(t162892, NM(262), SITE(109594), t162893, uint32_t(1)); }); }), Value(0.8)}; invoke(t162890, NM(275), SITE(109595), t162891, uint32_t(3)); }); });
}
}
return undefined;
}
// caverock 79676
Value w12071(const Call& c) { Globals& G = *now_; (void)c;     Value K_74367 = c[0]; Value i_74368 = c[1]; Value T5_74369 = c[2]; 
const Value t163108 = T5_74369; needObject(t163108); Value r_74370 = get(t163108, NM(157), SITE(109728)); Value P15_74371 = ({ const Value t163109[] = {K_74367, T5_74369, Value((less(({ const Value t163110[] = {Value(1.0)}; call(r_74370, undefined, t163110, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2568, undefined, t163109, uint32_t(4)); }); const Value t163111 = K_74367; needObject(t163111); Value c2_74372 = get(t163111, NM(159), SITE(109729)); double W9_74373 = (17.0 + (5.0 * num(({ const Value t163112[] = {Value(2.0)}; call(r_74370, undefined, t163112, uint32_t(1)); })))); double H6_74374 = (20.0 + (9.0 * num(({ const Value t163113[] = {Value(3.0)}; call(r_74370, undefined, t163113, uint32_t(1)); })))); Value st4_74375 = ({ const Value t163114 = T5_74369; ({ const Value t163115[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t163114, NM(269), SITE(109730), t163115, uint32_t(1)); }); }); Value dk_74376 = ({ const Value t163116 = T5_74369; ({ const Value t163117[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t163116, NM(269), SITE(109731), t163117, uint32_t(1)); }); }); Value leaf4_74377 = ({ const Value t163118 = T5_74369; ({ const Value t163119[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t163118, NM(269), SITE(109732), t163119, uint32_t(1)); }); }); Value leaf22_74378 = ({ const Value t163120 = T5_74369; ({ const Value t163121[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t163120, NM(269), SITE(109733), t163121, uint32_t(1)); }); }); Value l_74379 = listed({listed({Value(((-W9_74373) - 2.0)), Value((-1.0))})});
{ double e_74383 = 0.0;
for (; (e_74383 <= 14.0); (e_74383 = (e_74383 + 1.0))) {
{
double u_74384 = (((e_74383 / 14.0) * 2.0) - 1.0); double h4_74385 = ((H6_74374 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_74384), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t163123[] = {Value((20.0 + e_74383))}; call(r_74370, undefined, t163123, uint32_t(1)); })) - 0.5))));
(void)({ const Value t163124 = l_74379; ({ const Value t163125[] = {listed({Value((u_74384 * W9_74373)), Value(Jmax(0.4, h4_74385))})}; invoke(t163124, NM(2), SITE(109734), t163125, uint32_t(1)); }); });
}
} }
(void)({ const Value t163126 = l_74379; ({ const Value t163127[] = {listed({Value((W9_74373 + 2.0)), Value((-1.0))})}; invoke(t163126, NM(2), SITE(109735), t163127, uint32_t(1)); }); });
(void)({ const Value t163128 = P15_74371; ({ const Value t163129[] = {l_74379, st4_74375}; invoke(t163128, NM(274), SITE(109736), t163129, uint32_t(2)); }); });
{ double e_74386 = 0.0;
for (; (e_74386 < 7.0); (e_74386 = (e_74386 + 1.0))) {
{
double a2_74387 = (((num(({ const Value t163131[] = {Value((40.0 + e_74386))}; call(r_74370, undefined, t163131, uint32_t(1)); })) - 0.5) * 1.6) * W9_74373); double b_74388 = (H6_74374 * (0.35 + (0.5 * num(({ const Value t163132[] = {Value((50.0 + e_74386))}; call(r_74370, undefined, t163132, uint32_t(1)); })))));
(void)({ const Value t163133 = P15_74371; ({ const Value t163134[] = {listed({listed({Value(a2_74387), Value(b_74388)}), listed({Value((a2_74387 + 1.4)), Value((b_74388 + 1.0))}), listed({Value((a2_74387 + 2.0)), Value((b_74388 - 3.0))}), listed({Value((a2_74387 + 1.2)), Value((b_74388 - 6.4))}), listed({Value((a2_74387 + 0.3)), Value((b_74388 - 4.0))})}), dk_74376, Value(false)}; invoke(t163133, NM(274), SITE(109737), t163134, uint32_t(3)); }); });
}
} }
(void)({ const Value t163135 = P15_74371; ({ const Value t163136[] = {({ const Value t163137 = global(NM(174), SITE(109738)); ({ const Value t163138[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12072, "", 2, {r_74370, Value(W9_74373), Value(H6_74374)}, 2))}; invoke(t163137, NM(130), SITE(109739), t163138, uint32_t(2)); }); }), ({ const Value t163139[] = {K_74367, Value(0.32)}; call(G.shade5_2569, undefined, t163139, uint32_t(2)); }), Value(0.9)}; invoke(t163135, NM(275), SITE(109740), t163136, uint32_t(3)); }); });
{ double e_74393 = 0.0;
for (; (e_74393 < 11.0); (e_74393 = (e_74393 + 1.0))) {
{
double u_74394 = (((e_74393 / 10.0) * 2.0) - 1.0); double h4_74395 = (H6_74374 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_74394), 3.4))), 0.6));
(void)({ const Value t163141 = P15_74371; ({ const Value t163142[] = {({ const Value t163143[] = {({ Value t163144 = get(i_74368, NM(136), SITE(109741)); add(t163144, Value(e_74393)); }), Value((u_74394 * W9_74373)), Value(Jmax(1.4, (h4_74395 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t163145[] = {Value((100.0 + e_74393))}; call(r_74370, undefined, t163145, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t163146[] = {Value((112.0 + e_74393))}; call(r_74370, undefined, t163146, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2506, undefined, t163143, uint32_t(7)); }), (truthy(double(i32(e_74393) & i32(1.0))) ? leaf4_74377 : leaf22_74378)}; invoke(t163141, NM(274), SITE(109742), t163142, uint32_t(2)); }); });
}
} }
double cy_74380 = 5.4;
(void)({ const Value t163147 = P15_74371; ({ const Value t163148[] = {listed({listed({Value((-4.4)), Value(cy_74380)}), listed({Value((-5.0)), Value((cy_74380 + 4.6)), Value((-1.6)), Value((cy_74380 + 6.0))}), listed({Value(1.4), Value((cy_74380 + 6.8)), Value(3.6), Value((cy_74380 + 4.0))}), listed({Value(4.6), Value((cy_74380 + 2.0)), Value(3.8), Value(cy_74380)})}), ({ const Value t163149 = K_74367; ({ const Value t163150[] = {({ const Value t163151 = K_74367; ({ const Value t163152[] = {G.BLACK12_2566, get(get(K_74367, NM(191), SITE(109743)), NM(79), SITE(109744)), Value(0.4)}; invoke(t163151, NM(263), SITE(109745), t163152, uint32_t(3)); }); }), Value(0.92)}; invoke(t163149, NM(262), SITE(109746), t163150, uint32_t(2)); }); })}; invoke(t163147, NM(512), SITE(109747), t163148, uint32_t(2)); }); });
{ double e_74396 = 0.0;
for (; (e_74396 < 5.0); (e_74396 = (e_74396 + 1.0))) {
(void)({ const Value t163154 = P15_74371; ({ const Value t163155[] = {listed({listed({Value(((-3.0) + (e_74396 * 1.4))), Value(((cy_74380 + 5.6) - (0.3 * std::fabs((e_74396 - 2.0)))))}), listed({Value(((-2.7) + (e_74396 * 1.4))), add(Value((cy_74380 + 3.8)), ({ const Value t163156[] = {Value((130.0 + e_74396))}; call(r_74370, undefined, t163156, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_74396 * 1.4))), Value(((cy_74380 + 5.6) - (0.3 * std::fabs((e_74396 - 2.0)))))})}), st4_74375, Value(false)}; invoke(t163154, NM(274), SITE(109748), t163155, uint32_t(3)); }); });
} }
Value gold2_74381 = ({ const Value t163157 = T5_74369; ({ const Value t163158[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t163157, NM(269), SITE(109749), t163158, uint32_t(1)); }); });
(void)({ const Value t163159 = P15_74371; ({ const Value t163160[] = {listed({listed({Value((-1.4)), Value(cy_74380)}), listed({Value((-1.5)), Value((cy_74380 + 0.6)), Value((-0.6)), Value((cy_74380 + 0.7))}), listed({Value((-0.8)), Value((cy_74380 + 1.7)), Value((-0.3)), Value((cy_74380 + 1.9))}), listed({Value((-0.4)), Value((cy_74380 + 2.5)), Value(0.0), Value((cy_74380 + 2.8))}), listed({Value(0.4), Value((cy_74380 + 2.5)), Value(0.3), Value((cy_74380 + 1.9))}), listed({Value(0.8), Value((cy_74380 + 1.7)), Value(0.6), Value((cy_74380 + 0.7))}), listed({Value(1.5), Value((cy_74380 + 0.6)), Value(1.4), Value(cy_74380)})}), gold2_74381}; invoke(t163159, NM(512), SITE(109750), t163160, uint32_t(2)); }); });
if (less(get(get(K_74367, NM(191), SITE(109751)), NM(223), SITE(109752)), Value(0.01), 1)) {
{
(void)({ const Value t163161[] = {K_74367, ({ const Value t163162 = P15_74371; ({ const Value t163163[] = {Value(0.0)}; invoke(t163162, NM(113), SITE(109753), t163163, uint32_t(1)); }); }), ({ const Value t163164 = P15_74371; ({ const Value t163165[] = {Value((cy_74380 + 1.6))}; invoke(t163164, NM(270), SITE(109754), t163165, uint32_t(1)); }); }), Value((5.0 * num(get(T5_74369, NM(264), SITE(109755))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_74367, NM(191), SITE(109756)), NM(223), SITE(109757)))))}; call(G.glow3_2493, undefined, t163161, uint32_t(6)); });
(void)({ const Value t163166[] = {K_74367, P15_74371, listed({listed({Value((-3.0)), Value((cy_74380 + 0.5))}), listed({Value(3.0), Value((cy_74380 + 0.5))})}), G.WARM15_2565, Value(1.0), Value(1.2)}; call(G.lampRow_2548, undefined, t163166, uint32_t(6)); });
}
}
(void)({ const Value t163167 = P15_74371; ({ const Value t163168[] = {listed({listed({Value(3.6), Value((cy_74380 + 0.1))}), listed({Value((-4.6)), Value((cy_74380 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t163169 = T5_74369; ({ const Value t163170[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163169, NM(269), SITE(109758), t163170, uint32_t(1)); }); })}; invoke(t163167, NM(274), SITE(109759), t163168, uint32_t(2)); }); });
(void)({ const Value t163171 = P15_74371; ({ const Value t163172[] = {({ Arr* t163173 = array(2); t163173->push(listed({listed({Value((-4.6)), Value((cy_74380 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t163173, ({ const Value t163174 = global(NM(174), SITE(109760)); ({ const Value t163175[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12073, "", 2, {Value(cy_74380)}, 2))}; invoke(t163174, NM(130), SITE(109761), t163175, uint32_t(2)); }); })); Value{t163173}; }), ({ const Value t163176 = T5_74369; ({ const Value t163177[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t163176, NM(269), SITE(109762), t163177, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74369, NM(264), SITE(109763))))))}; invoke(t163171, NM(275), SITE(109764), t163172, uint32_t(3)); }); });
Value f3_74382 = Value(array());
{ double e_74399 = 0.0;
for (; (e_74399 <= 8.0); (e_74399 = (e_74399 + 1.0))) {
(void)({ const Value t163179 = f3_74382; ({ const Value t163180[] = {listed({Value((4.0 + (e_74399 * 1.1))), Value(({ double t163181 = ((cy_74380 + 4.0) - (e_74399 * 0.55)); (t163181 - (0.7 * std::sin(((e_74399 / 8.0) * M_PI)))); }))})}; invoke(t163179, NM(2), SITE(109765), t163180, uint32_t(1)); }); });
} }
(void)({ const Value t163182 = P15_74371; ({ const Value t163183[] = {listed({f3_74382}), get(T5_74369, NM(49), SITE(109766)), Value(0.7)}; invoke(t163182, NM(275), SITE(109767), t163183, uint32_t(3)); }); });
(void)({ const Value t163184 = f3_74382; ({ const Value t163185[] = {Value(function(w12074, "", 2, {P15_74371, K_74367, T5_74369}, 2))}; invoke(t163184, NM(21), SITE(109768), t163185, uint32_t(1)); }); });
if ((less(get(T5_74369, NM(264), SITE(109769)), Value(3.0), 1) && less(get(get(K_74367, NM(191), SITE(109770)), NM(223), SITE(109771)), Value(0.7), 0))) {
{
(void)({ const Value t163186 = K_74367; ({ const Value t163187[] = {Value(({ Value t163188 = get(i_74368, NM(78), SITE(109772)); (num(t163188) - (num(get(P15_74371, NM(144), SITE(109773))) * 13.5)); })), Value((num(get(i_74368, NM(138), SITE(109774))) - 1.6)), ({ Obj* t163189 = object(3); copyInto(t163189, ({ const Value t163190 = K_74367; ({ const Value t163191[] = {get(i_74368, NM(136), SITE(109775))}; invoke(t163190, NM(378), SITE(109776), t163191, uint32_t(1)); }); })); t163189->put(NM(144), get(P15_74371, NM(144), SITE(109777))); t163189->put(NM(58), TX(718)); Value{t163189}; })}; invoke(t163186, NM(156), SITE(109778), t163187, uint32_t(3)); }); });
(void)({ const Value t163192 = K_74367; ({ const Value t163193[] = {Value(({ Value t163194 = get(i_74368, NM(78), SITE(109779)); (num(t163194) - (num(get(P15_74371, NM(144), SITE(109780))) * 14.6)); })), Value((num(get(i_74368, NM(138), SITE(109781))) - 1.6)), ({ Obj* t163195 = object(3); copyInto(t163195, ({ const Value t163196 = K_74367; ({ const Value t163197[] = {add(get(i_74368, NM(136), SITE(109782)), Value(3.0))}; invoke(t163196, NM(378), SITE(109783), t163197, uint32_t(1)); }); })); t163195->put(NM(144), get(P15_74371, NM(144), SITE(109784))); t163195->put(NM(163), Value(0.64)); Value{t163195}; })}; invoke(t163192, NM(156), SITE(109785), t163193, uint32_t(3)); }); });
}
}
(void)({ c2_74372; undefined; });
return undefined;
}
// dawnballoons 80047
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_74653 = c[0]; Value i_74654 = c[1]; Value T5_74655 = c[2]; 
double t_74656 = Jmod((Jmod(num(get(get(K_74653, NM(151), SITE(110253)), NM(152), SITE(110254))), 24.0) + 24.0), 24.0); double up6_74657 = ({ double t164048 = ({ Value t164045 = ({ const Value t164043[] = {Value(t_74656), Value(5.2), Value(6.0)}; call(G.ease_258, undefined, t164043, uint32_t(3)); }); (num(t164045) * (1.0 - num(({ const Value t164044[] = {Value(t_74656), Value(8.2), Value(9.0)}; call(G.ease_258, undefined, t164044, uint32_t(3)); })))); }); (t164048 * (1.0 - num(({ const Value t164046[] = {({ Value t164047 = get(get(K_74653, NM(150), SITE(110255)), NM(133), SITE(110256)); add(t164047, Value((num(get(get(K_74653, NM(150), SITE(110257)), NM(344), SITE(110258))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_258, undefined, t164046, uint32_t(3)); })))); }); const Value t164049 = K_74653; needObject(t164049); Value c2_74658 = get(t164049, NM(159), SITE(110259)); Value L3_74659 = get(t164049, NM(191), SITE(110260)); Value css12_74660 = get(t164049, NM(262), SITE(110261)); Value mixc17_74661 = get(t164049, NM(263), SITE(110262));
if ((up6_74657 < 0.02)) {
return undefined;
}
{ Box* j_74662 = box(Value(0.0));
for (bool t164050 = false;; t164050 = true) { if (t164050) { j_74662 = box(j_74662->v); (j_74662->v = Value((num(j_74662->v) + 1.0)));
 } if (!less(j_74662->v, Value(9.0), 0)) break;
{
double z_74664 = (700.0 + (1500.0 * num(f12107(1.0, i_74654, j_74662)))); double m3_74665 = ({ Value t164051 = get(K_74653, NM(201), SITE(110263)); (num(t164051) / num(add(Value(z_74664), get(K_74653, NM(313), SITE(110264))))); }); double h4_74666 = ({ double t164055 = ({ double t164053 = (40.0 + (260.0 * num(f12107(2.0, i_74654, j_74662)))); (t164053 * num(({ const Value t164052[] = {Value(t_74656), Value(5.2), Value(6.8)}; call(G.ease_258, undefined, t164052, uint32_t(3)); }))); }); (t164055 + (8.0 * std::sin(num(({ double t164054 = (num(get(K_74653, NM(153), SITE(110265))) * 0.05); add(Value(t164054), j_74662->v); }))))); }); Value X_74667 = add(({ Value t164056 = get(i_74654, NM(78), SITE(110266)); add(t164056, Value(((num(f12107(3.0, i_74654, j_74662)) - 0.5) * 1100.0))); }), Value(((t_74656 - 6.0) * 160.0))); Value x_74668 = ({ const Value t164057 = K_74653; ({ const Value t164058[] = {X_74667, Value(z_74664)}; invoke(t164057, NM(322), SITE(110267), t164058, uint32_t(2)); }); }); Value y_74669 = ({ const Value t164059 = K_74653; ({ const Value t164060[] = {add(({ const Value t164061 = get(K_74653, NM(149), SITE(110268)); ({ const Value t164062[] = {get(i_74654, NM(78), SITE(110269))}; invoke(t164061, NM(42), SITE(110270), t164062, uint32_t(1)); }); }), Value(h4_74666)), Value(z_74664)}; invoke(t164059, NM(323), SITE(110271), t164060, uint32_t(2)); }); }); double R4_74670 = (11.0 * m3_74665); Value q2_74671 = ({ Value t164063 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t164063, double(i32((num(f12107(4.0, i_74654, j_74662)) * 4.0)) | i32(0.0))); }); double burn2_74672 = Jpow(Jmax(0.0, std::sin(({ double t164064 = (num(get(K_74653, NM(153), SITE(110272))) * 0.7); (t164064 + (num(j_74662->v) * 2.0)); }))), 8.0);
if ((less(x_74668, Value((num(get(get(K_74653, NM(112), SITE(110273)), NM(7), SITE(110274))) - (R4_74670 * 2.0))), 0) || less(x_74668, add(get(K_74653, NM(326), SITE(110275)), Value((R4_74670 * 2.0))), 1))) {
continue;
}
(void)({ const Value t164065 = c2_74658; invoke(t164065, NM(35), SITE(110276), nullptr, uint32_t(0)); });
(void)({ const Value t164066 = c2_74658; const Value t164068 = get(t164066, NM(30), SITE(110277)); const double t164069 = (num(t164068) * up6_74657); set(t164066, NM(30), Value(t164069), SITE(110278)); t164069; });
Value col_74673 = ({ const Value t164070[] = {({ const Value t164071[] = {({ const Value t164072 = L3_74659; ({ const Value t164073[] = {q2_74671}; invoke(t164072, NM(296), SITE(110279), t164073, uint32_t(1)); }); }), get(L3_74659, NM(302), SITE(110280)), Value((0.2 + (z_74664 / 8000.0)))}; call(mixc17_74661, undefined, t164071, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_74672) * num(get(L3_74659, NM(223), SITE(110281)))))}; call(mixc17_74661, undefined, t164070, uint32_t(3)); });
(void)({ const Value t164074 = c2_74658; invoke(t164074, NM(179), SITE(110282), nullptr, uint32_t(0)); });
(void)({ const Value t164075 = c2_74658; ({ const Value t164076[] = {Value((num(x_74668) - (R4_74670 * 0.22))), y_74669}; invoke(t164075, NM(186), SITE(110283), t164076, uint32_t(2)); }); });
(void)({ const Value t164077 = c2_74658; ({ const Value t164078[] = {Value((num(x_74668) - (R4_74670 * 0.5))), Value((num(y_74669) - (R4_74670 * 0.6))), Value((num(x_74668) - R4_74670)), Value((num(y_74669) - (R4_74670 * 1.0))), Value((num(x_74668) - R4_74670)), Value((num(y_74669) - (R4_74670 * 1.5)))}; invoke(t164077, NM(243), SITE(110284), t164078, uint32_t(6)); }); });
(void)({ const Value t164079 = c2_74658; ({ const Value t164080[] = {x_74668, Value((num(y_74669) - (R4_74670 * 1.5))), Value(R4_74670), Value(M_PI), Value(0.0)}; invoke(t164079, NM(195), SITE(110285), t164080, uint32_t(5)); }); });
(void)({ const Value t164081 = c2_74658; ({ const Value t164082[] = {add(x_74668, Value(R4_74670)), Value((num(y_74669) - R4_74670)), add(x_74668, Value((R4_74670 * 0.5))), Value((num(y_74669) - (R4_74670 * 0.6))), add(x_74668, Value((R4_74670 * 0.22))), y_74669}; invoke(t164081, NM(243), SITE(110286), t164082, uint32_t(6)); }); });
(void)({ const Value t164083 = c2_74658; invoke(t164083, NM(184), SITE(110287), nullptr, uint32_t(0)); });
(void)({ const Value t164085 = ({ const Value t164084[] = {col_74673}; call(css12_74660, undefined, t164084, uint32_t(1)); }); set(c2_74658, NM(27), t164085, SITE(110288)); t164085; });
(void)({ const Value t164086 = c2_74658; invoke(t164086, NM(181), SITE(110289), nullptr, uint32_t(0)); });
(void)({ const Value t164088 = ({ const Value t164087[] = {get(K_74653, NM(49), SITE(110290)), Value(0.4)}; call(css12_74660, undefined, t164087, uint32_t(2)); }); set(c2_74658, NM(178), t164088, SITE(110291)); t164088; });
(void)({ const double t164089 = 0.7; set(c2_74658, NM(182), Value(t164089), SITE(110292)); t164089; });
(void)({ const Value t164090 = c2_74658; invoke(t164090, NM(183), SITE(110293), nullptr, uint32_t(0)); });
if ((R4_74670 > 5.0)) {
{
(void)({ const Value t164091 = c2_74658; invoke(t164091, NM(179), SITE(110294), nullptr, uint32_t(0)); });
for (Walk t164092(listed({Value((-0.45)), Value(0.45)})); t164092.next();) { Value e_74675 = t164092.now();
{
(void)({ const Value t164093 = c2_74658; ({ const Value t164094[] = {add(x_74668, Value(((num(e_74675) * R4_74670) * 0.3))), y_74669}; invoke(t164093, NM(186), SITE(110295), t164094, uint32_t(2)); }); });
(void)({ const Value t164095 = c2_74658; ({ const Value t164096[] = {add(x_74668, Value(((num(e_74675) * R4_74670) * 1.5))), Value((num(y_74669) - (R4_74670 * 1.3))), x_74668, Value((num(y_74669) - (R4_74670 * 2.5)))}; invoke(t164095, NM(242), SITE(110296), t164096, uint32_t(4)); }); });
}
}
(void)({ const Value t164097 = c2_74658; invoke(t164097, NM(183), SITE(110297), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t164102 = ({ const Value t164098[] = {({ const Value t164099[] = {({ const Value t164100 = L3_74659; ({ const Value t164101[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t164100, NM(296), SITE(110298), t164101, uint32_t(1)); }); }), get(L3_74659, NM(302), SITE(110299)), Value(0.2)}; call(mixc17_74661, undefined, t164099, uint32_t(3)); })}; call(css12_74660, undefined, t164098, uint32_t(1)); }); set(c2_74658, NM(27), t164102, SITE(110300)); t164102; });
(void)({ const Value t164103 = c2_74658; ({ const Value t164104[] = {Value((num(x_74668) - (R4_74670 * 0.16))), add(y_74669, Value((R4_74670 * 0.32))), Value((R4_74670 * 0.32)), Value((R4_74670 * 0.24))}; invoke(t164103, NM(46), SITE(110301), t164104, uint32_t(4)); }); });
if (((burn2_74672 > 0.1) && less(get(L3_74659, NM(223), SITE(110302)), Value(0.1), 1))) {
(void)({ const Value t164105[] = {K_74653, x_74668, Value((num(y_74669) - (R4_74670 * 0.1))), Value((R4_74670 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_74672))}; call(G.glow3_2493, undefined, t164105, uint32_t(6)); });
}
(void)({ const Value t164106 = c2_74658; invoke(t164106, NM(40), SITE(110303), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 80138
Value w12116(const Call& c) { (void)c;   const Value K_74703 = c.fn->held_()[0]; const Value i_74704 = c.fn->held_()[1];  Value X_74722 = c[0]; 
return ({ const Value t164248 = get(K_74703, NM(79), SITE(110381)); ({ const Value t164249[] = {X_74722, get(i_74704, NM(138), SITE(110382))}; invoke(t164248, NM(54), SITE(110383), t164249, uint32_t(2)); }); });
}
// g 80279
Value f12126(Value e_74831, Value i_74822, Value P15_74826, Value T5_74823) { Globals& G = *now_; 
Value a2_74832 = e_74831; double h4_74833 = (5.4 + (2.0 * num(({ const Value t164600[] = {get(i_74822, NM(136), SITE(110586)), Value(double(i32((num(e_74831) * 3.0)) | i32(0.0)))}; call(G.hash_259, undefined, t164600, uint32_t(2)); }))));
{ double q2_74834 = 0.0;
for (; (q2_74834 < 7.0); (q2_74834 = (q2_74834 + 1.0))) {
{
double u_74835 = (((q2_74834 / 6.0) * 2.0) - 0.93);
(void)({ const Value t164602 = P15_74826; ({ const Value t164603[] = {({ const Value t164605 = ({ const Value t164604[] = {a2_74832, Value(0.0), Value(((M_PI / 2.0) - (u_74835 * 0.75))), Value(h4_74833), Value((0.4 + (1.2 * std::fabs(u_74835)))), Value(0.62), Value(4.0)}; call(G.frond_2507, undefined, t164604, uint32_t(7)); }); ({ const Value t164606[] = {Value(function(w12127, "", 1, {}, 2))}; invoke(t164605, NM(16), SITE(110587), t164606, uint32_t(1)); }); }), ({ const Value t164607 = T5_74823; ({ const Value t164608[] = {(truthy(double(i32(q2_74834) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t164607, NM(269), SITE(110588), t164608, uint32_t(1)); }); }), Value(false)}; invoke(t164602, NM(274), SITE(110589), t164603, uint32_t(3)); }); });
}
} }
return undefined;
}
// fishercots 81257
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value K_75269 = c[0]; Value i_75270 = c[1]; Value T5_75271 = c[2]; 
const Value t165624 = T5_75271; needObject(t165624); Value r_75272 = get(t165624, NM(157), SITE(111212)); Value P15_75273 = ({ const Value t165625[] = {K_75269, T5_75271, ({ const Value t165626[] = {T5_75271}; call(G.flip_2609, undefined, t165626, uint32_t(1)); })}; call(G.P02_2606, undefined, t165625, uint32_t(3)); }); Value w_75274 = ({ const Value t165627 = T5_75271; ({ const Value t165628[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165627, NM(269), SITE(111213), t165628, uint32_t(1)); }); }); Value th2_75275 = ({ const Value t165629 = T5_75271; ({ const Value t165630[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t165629, NM(269), SITE(111214), t165630, uint32_t(1)); }); });
{ double e_75276 = 0.0;
for (; (e_75276 < 5.0); (e_75276 = (e_75276 + 1.0))) {
{
double a2_75277 = ({ double t165633 = ((-26.0) + (e_75276 * 10.4)); (t165633 + (2.0 * num(({ const Value t165632[] = {Value(e_75276)}; call(r_75272, undefined, t165632, uint32_t(1)); })))); }); double ww_75278 = (7.0 + (2.0 * num(({ const Value t165634[] = {Value((e_75276 + 10.0))}; call(r_75272, undefined, t165634, uint32_t(1)); }))));
(void)({ const Value t165635 = P15_75273; ({ const Value t165636[] = {Value(a2_75277), Value(0.0), Value(ww_75278), Value(2.5), w_75274}; invoke(t165635, NM(112), SITE(111215), t165636, uint32_t(5)); }); });
(void)({ const Value t165637 = P15_75273; ({ const Value t165638[] = {listed({listed({Value((a2_75277 - 0.5)), Value(2.4)}), listed({Value((a2_75277 + 0.2)), Value(4.9)}), listed({Value(((a2_75277 + ww_75278) - 0.2)), Value(4.9)}), listed({Value(((a2_75277 + ww_75278) + 0.5)), Value(2.4)})}), th2_75275}; invoke(t165637, NM(274), SITE(111216), t165638, uint32_t(2)); }); });
(void)({ const Value t165639 = P15_75273; ({ const Value t165640[] = {Value((a2_75277 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_75274}; invoke(t165639, NM(112), SITE(111217), t165640, uint32_t(5)); }); });
(void)({ const Value t165641 = P15_75273; ({ const Value t165642[] = {Value((a2_75277 + (ww_75278 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t165643 = T5_75271; ({ const Value t165644[] = {({ Value t165646 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t165646, double(i32((num(({ const Value t165645[] = {Value((e_75276 + 20.0))}; call(r_75272, undefined, t165645, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t165643, NM(269), SITE(111218), t165644, uint32_t(1)); }); })}; invoke(t165641, NM(112), SITE(111219), t165642, uint32_t(5)); }); });
(void)({ const Value t165647 = P15_75273; ({ const Value t165648[] = {Value((a2_75277 + (ww_75278 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t165649[] = {K_75269, ({ const Value t165650[] = {Value((e_75276 + 30.0))}; call(r_75272, undefined, t165650, uint32_t(1)); }), G.OIL_2605}; call(G.pane3_2491, undefined, t165649, uint32_t(3)); })}; invoke(t165647, NM(112), SITE(111220), t165648, uint32_t(5)); }); });
(void)({ const Value t165651 = P15_75273; ({ const Value t165652[] = {Value((a2_75277 + (ww_75278 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t165653[] = {K_75269, ({ const Value t165654[] = {Value((e_75276 + 40.0))}; call(r_75272, undefined, t165654, uint32_t(1)); }), G.OIL_2605}; call(G.pane3_2491, undefined, t165653, uint32_t(3)); })}; invoke(t165651, NM(112), SITE(111221), t165652, uint32_t(5)); }); });
}
} }
{ double e_75279 = 0.0;
for (; (e_75279 < 3.0); (e_75279 = (e_75279 + 1.0))) {
{
Value Q5_75280 = ({ const Value t165656[] = {K_75269, ({ const Value t165657 = K_75269; ({ const Value t165658[] = {Value(({ double t165659 = (num(get(i_75270, NM(78), SITE(111222))) - 14.0); (t165659 + (e_75279 * 13.0)); })), Value((num(get(i_75270, NM(138), SITE(111223))) - 4.0))}; invoke(t165657, NM(322), SITE(111224), t165658, uint32_t(2)); }); }), add(({ const Value t165660 = K_75269; ({ const Value t165661[] = {({ const Value t165662 = get(K_75269, NM(79), SITE(111225)); ({ const Value t165663[] = {Value(({ double t165664 = (num(get(i_75270, NM(78), SITE(111226))) - 14.0); (t165664 + (e_75279 * 13.0)); })), Value((num(get(i_75270, NM(138), SITE(111227))) - 4.0))}; invoke(t165662, NM(54), SITE(111228), t165663, uint32_t(2)); }); }), Value((num(get(i_75270, NM(138), SITE(111229))) - 4.0))}; invoke(t165660, NM(323), SITE(111230), t165661, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165666 = get(K_75269, NM(201), SITE(111231)); (num(t165666) / num(({ double t165665 = (num(get(i_75270, NM(138), SITE(111232))) - 4.0); add(Value(t165665), get(K_75269, NM(313), SITE(111233))); }))); })), get(T5_75271, NM(49), SITE(111234)), Value((truthy(double(i32(e_75279) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t165656, uint32_t(6)); });
(void)({ const Value t165667[] = {K_75269, Q5_75280, Value(0.0), Value(5.4), ({ const Value t165668 = T5_75271; ({ const Value t165669[] = {({ Value t165670 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t165670, e_75279); })}; invoke(t165668, NM(269), SITE(111235), t165669, uint32_t(1)); }); })}; call(G.boat_2544, undefined, t165667, uint32_t(5)); });
(void)({ const Value t165671 = Q5_75280; ({ const Value t165672[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_75274, Value(1.3)}; invoke(t165671, NM(275), SITE(111236), t165672, uint32_t(3)); }); });
}
} }
return undefined;
}
// kasbah 81508
Value w12215(const Call& c) { Globals& G = *now_; (void)c;     Value K_75461 = c[0]; Value i_75462 = c[1]; Value T5_75463 = c[2]; 
const Value t166220 = T5_75463; needObject(t166220); Value r_75464 = get(t166220, NM(157), SITE(111551)); Value P15_75465 = ({ const Value t166221[] = {K_75461, T5_75463, ({ const Value t166222[] = {T5_75463}; call(G.flip_2609, undefined, t166222, uint32_t(1)); }), Value(2.0)}; call(G.P02_2606, undefined, t166221, uint32_t(4)); }); Value q2_75466 = ({ Value t166224 = G.MUD_2623; element(t166224, double(i32((num(({ const Value t166223[] = {Value(2.0)}; call(r_75464, undefined, t166223, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_75467 = ({ const Value t166225 = T5_75463; ({ const Value t166226[] = {q2_75466}; invoke(t166225, NM(269), SITE(111552), t166226, uint32_t(1)); }); }); Value dk_75468 = ({ const Value t166227 = T5_75463; ({ const Value t166228[] = {({ const Value t166229 = K_75461; ({ const Value t166230[] = {q2_75466, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t166229, NM(263), SITE(111553), t166230, uint32_t(3)); }); })}; invoke(t166227, NM(269), SITE(111554), t166228, uint32_t(1)); }); });
(void)({ const Value t166231 = P15_75465; ({ const Value t166232[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_75468}; invoke(t166231, NM(112), SITE(111555), t166232, uint32_t(5)); }); });
{ double y_75469 = 0.0;
for (; (y_75469 < 2.0); (y_75469 = (y_75469 + 1.0))) {
{ double e_75470 = 0.0;
for (; (e_75470 < 5.0); (e_75470 = (e_75470 + 1.0))) {
(void)({ const Value t166235 = P15_75465; ({ const Value t166236[] = {listed({listed({Value((((-6.6) + (e_75470 * 3.0)) - 0.4)), Value((2.0 + (y_75469 * 3.0)))}), listed({Value((((-6.6) + (e_75470 * 3.0)) - 0.4)), Value((3.0 + (y_75469 * 3.0)))}), listed({Value((((-6.6) + (e_75470 * 3.0)) - 0.4)), Value((3.6 + (y_75469 * 3.0))), Value(((-6.6) + (e_75470 * 3.0))), Value((3.7 + (y_75469 * 3.0)))}), listed({Value((((-6.6) + (e_75470 * 3.0)) + 0.4)), Value((3.6 + (y_75469 * 3.0))), Value((((-6.6) + (e_75470 * 3.0)) + 0.4)), Value((3.0 + (y_75469 * 3.0)))}), listed({Value((((-6.6) + (e_75470 * 3.0)) + 0.4)), Value((2.0 + (y_75469 * 3.0)))})}), ({ const Value t166237[] = {K_75461, ({ const Value t166238[] = {Value(({ double t166239 = (10.0 + e_75470); (t166239 + (y_75469 * 5.0)); }))}; call(r_75464, undefined, t166238, uint32_t(1)); }), G.OIL_2605}; call(G.pane3_2491, undefined, t166237, uint32_t(3)); })}; invoke(t166235, NM(512), SITE(111556), t166236, uint32_t(2)); }); });
} }
} }
for (Walk t166240(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t166240.next();) { const Value t166241 = listOf(t166240.now()); Value a2_75471 = element(t166241, 0.0); Value h4_75472 = element(t166241, 1.0);
{
(void)({ const Value t166242 = P15_75465; ({ const Value t166243[] = {listed({listed({Value((num(a2_75471) - 2.6)), Value(0.0)}), listed({Value((num(a2_75471) - 1.9)), h4_75472}), listed({add(a2_75471, Value(1.9)), h4_75472}), listed({add(a2_75471, Value(2.6)), Value(0.0)})}), col_75467}; invoke(t166242, NM(274), SITE(111557), t166243, uint32_t(2)); }); });
for (Walk t166244(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t166244.next();) { Value d_75473 = t166244.now();
(void)({ const Value t166245 = P15_75465; ({ const Value t166246[] = {listed({listed({add(a2_75471, d_75473), h4_75472}), listed({add(add(a2_75471, d_75473), Value(0.1)), add(h4_75472, Value(0.9))}), listed({add(add(a2_75471, d_75473), Value(0.55)), add(h4_75472, Value(1.3))}), listed({add(add(a2_75471, d_75473), Value(1.0)), add(h4_75472, Value(0.9))}), listed({add(add(a2_75471, d_75473), Value(1.1)), h4_75472})}), col_75467}; invoke(t166245, NM(274), SITE(111558), t166246, uint32_t(2)); }); });
}
if (less(get(T5_75463, NM(264), SITE(111559)), Value(2.4), 1)) {
{
(void)({ const Value t166247 = P15_75465; ({ const Value t166248[] = {listed({listed({listed({Value((num(a2_75471) - 1.8)), Value((num(h4_75472) - 0.7))}), listed({add(a2_75471, Value(1.8)), Value((num(h4_75472) - 0.7))})}), listed({listed({Value((num(a2_75471) - 1.9)), Value((num(h4_75472) - 3.0))}), listed({add(a2_75471, Value(1.9)), Value((num(h4_75472) - 3.0))})})}), ({ const Value t166249[] = {K_75461, Value(0.26)}; call(G.shade6_2608, undefined, t166249, uint32_t(2)); }), Value(0.9)}; invoke(t166247, NM(275), SITE(111560), t166248, uint32_t(3)); }); });
{ double e_75474 = 0.0;
for (; (e_75474 < 3.0); (e_75474 = (e_75474 + 1.0))) {
(void)({ const Value t166251 = P15_75465; ({ const Value t166252[] = {listed({listed({Value(({ double t166253 = (num(a2_75471) - 1.4); (t166253 + (e_75474 * 1.1)); })), Value((num(h4_75472) - 2.6))}), listed({Value(({ double t166254 = (num(a2_75471) - 0.9); (t166254 + (e_75474 * 1.1)); })), Value((num(h4_75472) - 1.1))}), listed({Value(({ double t166255 = (num(a2_75471) - 0.4); (t166255 + (e_75474 * 1.1)); })), Value((num(h4_75472) - 2.6))})}), ({ const Value t166256[] = {K_75461, Value(0.24)}; call(G.shade6_2608, undefined, t166256, uint32_t(2)); }), Value(false)}; invoke(t166251, NM(274), SITE(111561), t166252, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t166257 = P15_75465; ({ const Value t166258[] = {Value((num(a2_75471) - 0.3)), Value((num(h4_75472) * 0.55)), Value(0.6), Value(0.9), ({ const Value t166259[] = {K_75461, ({ const Value t166260[] = {add(a2_75471, Value(40.0))}; call(r_75464, undefined, t166260, uint32_t(1)); }), G.OIL_2605}; call(G.pane3_2491, undefined, t166259, uint32_t(3)); })}; invoke(t166257, NM(112), SITE(111562), t166258, uint32_t(5)); }); });
}
}
(void)({ const Value t166261 = P15_75465; ({ const Value t166262[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t166263 = T5_75463; ({ const Value t166264[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t166263, NM(269), SITE(111563), t166264, uint32_t(1)); }); })}; invoke(t166261, NM(512), SITE(111564), t166262, uint32_t(2)); }); });
for (Walk t166265(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t166265.next();) { Value a2_75475 = t166265.now();
(void)({ Value t166268 = ({ Value t166266 = get(i_75462, NM(78), SITE(111565)); add(t166266, Value((num(get(P15_75465, NM(144), SITE(111566))) * num(a2_75475)))); }); Value t166269 = add(get(i_75462, NM(138), SITE(111567)), Value(1.0)); double t166270 = (8.0 + (4.0 * num(({ const Value t166267[] = {add(a2_75475, Value(50.0))}; call(r_75464, undefined, t166267, uint32_t(1)); })))); double t166271 = double(i32(num(a2_75475)) & i32(7.0)); f2750(K_75461, TX(8253), t166268, t166269, Value(t166270), Value(t166271), get(T5_75463, NM(269), SITE(111568)), undefined, undefined); });
}
return undefined;
}
// soup 83520
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76140 = c[0]; 
const Value t167946 = S37_76140; needObject(t167946); Value P15_76141 = get(t167946, NM(677), SITE(112572)); Value mat5_76142 = get(t167946, NM(269), SITE(112573)); Value K_76143 = get(t167946, NM(1029), SITE(112574));
(void)({ const Value t167947[] = {S37_76140, Value((-1.2)), ({ const Value t167948 = S37_76140; ({ const Value t167949[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t167948, NM(959), SITE(112575), t167949, uint32_t(2)); }); }), made(SHAPE(241), {Value(2.5)})}; call(G.sunshade_6726, undefined, t167947, uint32_t(4)); });
(void)({ const Value t167950[] = {S37_76140, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2677, undefined, t167950, uint32_t(4)); });
(void)({ const Value t167951 = P15_76141; ({ const Value t167952[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t167953 = K_76143; ({ const Value t167954[] = {({ const Value t167955 = K_76143; ({ const Value t167956[] = {({ const Value t167957 = get(K_76143, NM(191), SITE(112576)); ({ const Value t167958[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t167957, NM(296), SITE(112577), t167958, uint32_t(1)); }); }), G.WARM13_2452, Value(({ double t167959 = (0.7 * num(get(S37_76140, NM(224), SITE(112578)))); (t167959 * num(get(S37_76140, NM(964), SITE(112579)))); }))}; invoke(t167955, NM(263), SITE(112580), t167956, uint32_t(3)); }); }), Value(0.7)}; invoke(t167953, NM(262), SITE(112581), t167954, uint32_t(2)); }); })}; invoke(t167951, NM(112), SITE(112582), t167952, uint32_t(5)); }); });
(void)({ const Value t167960 = P15_76141; ({ const Value t167961[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t167962[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_76142, undefined, t167962, uint32_t(1)); })}; invoke(t167960, NM(274), SITE(112583), t167961, uint32_t(2)); }); });
(void)({ const Value t167963 = S37_76140; ({ const Value t167964[] = {Value(function(w12360, "", 0, {S37_76140}, 2))}; invoke(t167963, NM(1077), SITE(112584), t167964, uint32_t(1)); }); });
(void)f2820(S37_76140, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t167965 = S37_76140; ({ const Value t167966[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t167965, NM(1581), SITE(112585), t167966, uint32_t(3)); }); });
return undefined;
}
// function 83636
Value w12376(const Call& c) { (void)c;   const Value S37_76184 = c.fn->held_()[0];   
(void)f2819(S37_76184, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2819(S37_76184, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// seaoats 85007
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76629 = c[0]; 
Value m3_76630 = Value(array());
{ double i_76631 = 0.0;
for (; (i_76631 < 9.0); (i_76631 = (i_76631 + 1.0))) {
{
double a2_76632 = ({ double t168997 = ((-0.6) + ((1.2 * i_76631) / 8.0)); (t168997 + (0.1 * (num(({ const Value t168996[] = {s2_76629, Value(i_76631)}; call(G.hash_259, undefined, t168996, uint32_t(2)); })) - 0.5))); }); double L3_76633 = (0.5 + (0.2 * num(({ const Value t168998[] = {s2_76629, Value(i_76631), Value(2.0)}; call(G.hash_259, undefined, t168998, uint32_t(3)); })))); double x_76634 = (std::sin(a2_76632) * L3_76633); double y_76635 = (std::cos(a2_76632) * L3_76633);
(void)({ const Value t168999 = m3_76630; ({ const Value t169000[] = {listed({listed({Value(((a2_76632 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_76634 * 0.55) - 0.006)), Value((y_76635 * 0.7))}), listed({Value((x_76634 * 1.3)), Value((y_76635 * 0.86))}), listed({Value(((x_76634 * 0.55) + 0.01)), Value((y_76635 * 0.68))}), listed({Value(((a2_76632 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t168999, NM(2), SITE(113148), t169000, uint32_t(1)); }); });
if (truthy(Jmod(i_76631, 2.0))) {
{
double h4_76636 = (0.78 + (0.2 * num(({ const Value t169001[] = {s2_76629, Value(i_76631), Value(4.0)}; call(G.hash_259, undefined, t169001, uint32_t(3)); })))); double q2_76637 = (a2_76632 * 0.5);
(void)({ const Value t169002 = m3_76630; ({ const Value t169003[] = {({ const Value t169004[] = {Value((a2_76632 * 0.05)), Value(0.0), Value((q2_76637 * 0.9)), Value(h4_76636), Value(0.004)}; call(G.stick3_2503, undefined, t169004, uint32_t(5)); }), ({ const Value t169005[] = {Value(({ double t169006 = (num(s2_76629) * 3.0); (t169006 + i_76631); })), Value(((q2_76637 * 0.9) + 0.05)), Value((h4_76636 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2506, undefined, t169005, uint32_t(7)); })}; invoke(t169002, NM(2), SITE(113149), t169003, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t169007[] = {m3_76630}; call(G.many3_2502, undefined, t169007, uint32_t(1)); });
}
// slashpine 85020
Value w12502(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169017[] = {Value(6.0), ({ const Value t169018[] = {G.slashpine_2747}; call(G.mid3_2521, undefined, t169018, uint32_t(1)); })}; call(G.set7_2500, undefined, t169017, uint32_t(2)); });
}
// boards 86350
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_77330 = c[0]; Value q2_77331 = c[1]; Value T5_77332 = c[2]; 
Value P15_77333 = ({ const Value t171303[] = {K_77330, T5_77332}; call(G.small6_2738, undefined, t171303, uint32_t(2)); }); const Value t171304 = T5_77332; needObject(t171304); Value r_77334 = get(t171304, NM(157), SITE(114474));
{ double j_77335 = 0.0;
for (; (j_77335 < 7.0); (j_77335 = (j_77335 + 1.0))) {
{
double a2_77336 = ((-3.0) + (j_77335 * 0.85)); double h4_77337 = (2.0 + (0.7 * num(({ const Value t171306[] = {Value(j_77335)}; call(r_77334, undefined, t171306, uint32_t(1)); })))); double t_77338 = (0.18 * (num(({ const Value t171307[] = {Value((20.0 + j_77335))}; call(r_77334, undefined, t171307, uint32_t(1)); })) - 0.3));
(void)({ const Value t171308 = P15_77333; ({ const Value t171309[] = {listed({listed({Value((a2_77336 - 0.16)), Value(0.0)}), listed({Value(((a2_77336 - 0.34) + (t_77338 * 0.5))), Value((h4_77337 * 0.5)), Value((a2_77336 + t_77338)), Value(h4_77337)}), listed({Value(((a2_77336 + 0.34) + (t_77338 * 0.5))), Value((h4_77337 * 0.5)), Value((a2_77336 + 0.16)), Value(0.0)})}), ({ const Value t171310 = T5_77332; ({ const Value t171311[] = {({ Value t171314 = G.SHADE_2733; element(t171314, Jmod(({ double t171313 = j_77335; (t171313 + double(i32((num(({ const Value t171312[] = {Value(9.0)}; call(r_77334, undefined, t171312, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t171310, NM(181), SITE(114475), t171311, uint32_t(1)); }); })}; invoke(t171308, NM(512), SITE(114476), t171309, uint32_t(2)); }); });
(void)({ const Value t171315 = P15_77333; ({ const Value t171316[] = {listed({listed({listed({Value(a2_77336), Value(0.1)}), listed({Value((a2_77336 + t_77338)), Value((h4_77337 - 0.1))})})}), ({ const Value t171317 = K_77330; ({ const Value t171318[] = {G.WHITE16_2726, Value(0.55)}; invoke(t171317, NM(262), SITE(114477), t171318, uint32_t(2)); }); }), Value(0.8)}; invoke(t171315, NM(275), SITE(114478), t171316, uint32_t(3)); }); });
}
} }
(void)({ const Value t171319 = P15_77333; ({ const Value t171320[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t171321 = T5_77332; ({ const Value t171322[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t171321, NM(181), SITE(114479), t171322, uint32_t(1)); }); })}; invoke(t171319, NM(112), SITE(114480), t171320, uint32_t(5)); }); });
if (less(get(get(K_77330, NM(191), SITE(114481)), NM(223), SITE(114482)), Value(0.5), 0)) {
(void)({ const Value t171323[] = {K_77330, add(get(q2_77331, NM(78), SITE(114483)), Value(4.2)), get(q2_77331, NM(138), SITE(114484)), get(q2_77331, NM(140), SITE(114485)), made(SHAPE(578), {TX(70)})}; call(G.swim_2744, undefined, t171323, uint32_t(5)); });
}
return undefined;
}
// strollers 86360
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_77339 = c[0]; Value q2_77340 = c[1]; Value T5_77341 = c[2]; 
const Value t171324 = T5_77341; needObject(t171324); Value r_77342 = get(t171324, NM(157), SITE(114486)); const Value t171328 = listOf(({ const Value t171325[] = {({ Value t171327 = get(K_77339, NM(153), SITE(114487)); add(t171327, Value((num(({ const Value t171326[] = {Value(2.0)}; call(r_77342, undefined, t171326, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2770, undefined, t171325, uint32_t(3)); })); Value at15_77343 = element(t171328, 0.0); Value dir_77344 = element(t171328, 1.0); double u_77345 = (num(at15_77343) * num(dir_77344)); double k_77346 = double(i32(num(get(q2_77340, NM(140), SITE(114488)))) & i32(63.0)); bool onsand_77347 = less(get(q2_77340, NM(138), SITE(114489)), Value(60.0), 1);
if (onsand_77347) {
{
(void)({ const Value t171329[] = {K_77339, ({ Value t171330 = get(q2_77340, NM(78), SITE(114490)); add(t171330, Value((num(dir_77344) * u_77345))); }), get(q2_77340, NM(138), SITE(114491)), Value(k_77346), made(SHAPE(1294), {dir_77344, Value((((num(get(K_77339, NM(153), SITE(114492))) * 1.15) + k_77346) * 4.6))})}; call(G.swim_2744, undefined, t171329, uint32_t(5)); });
(void)({ const Value t171331[] = {K_77339, ({ Value t171332 = add(get(q2_77340, NM(78), SITE(114493)), Value(0.8)); add(t171332, Value((num(dir_77344) * u_77345))); }), Value((num(get(q2_77340, NM(138), SITE(114494))) - 0.2)), Value((k_77346 + 5.0)), made(SHAPE(1870), {dir_77344, Value(0.97), Value(((((num(get(K_77339, NM(153), SITE(114495))) * 1.15) + k_77346) + 5.0) * 4.6))})}; call(G.swim_2744, undefined, t171331, uint32_t(5)); });
}
} else {
{
(void)({ const Value t171333[] = {K_77339, get(q2_77340, NM(78), SITE(114496)), get(q2_77340, NM(138), SITE(114497)), Value(k_77346), dir_77344, Value(u_77345)}; call(G.walk2_2743, undefined, t171333, uint32_t(6)); });
(void)({ const Value t171334[] = {K_77339, add(get(q2_77340, NM(78), SITE(114498)), Value(0.8)), Value((num(get(q2_77340, NM(138), SITE(114499))) - 0.2)), Value((k_77346 + 5.0)), dir_77344, Value(u_77345), made(SHAPE(1829), {Value(2.0), TX(8267)})}; call(G.walk2_2743, undefined, t171334, uint32_t(7)); });
}
}
if (less(({ const Value t171335[] = {Value(3.0)}; call(r_77342, undefined, t171335, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t171336 = K_77339; ({ const Value t171337[] = {TX(608), ({ Value t171338 = get(q2_77340, NM(78), SITE(114500)); add(t171338, Value((num(dir_77344) * (u_77345 + 1.8)))); }), Value((num(get(q2_77340, NM(138), SITE(114501))) - 0.3)), made(SHAPE(1666), {dir_77344, Value((num(get(K_77339, NM(153), SITE(114502))) * 8.0)), element(listed({TX(2065), TX(8465), TX(7900)}), Jmod(k_77346, 3.0))})}; invoke(t171336, NM(986), SITE(114503), t171337, uint32_t(4)); }); });
}
return undefined;
}
// man4 86587
Value f12621(double a2_77536, double b_77537, Value col_77538, Value P15_77533, Value f3_77534, double m3_77532) { 
(void)({ const Value t171834 = P15_77533; ({ const Value t171835[] = {listed({listed({listed({Value(a2_77536), Value(b_77537)}), listed({Value(a2_77536), Value((b_77537 + 0.8))})})}), ({ const Value t171836[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_77534, undefined, t171836, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_77532)))}; invoke(t171834, NM(275), SITE(114862), t171835, uint32_t(3)); }); });
(void)({ const Value t171837 = P15_77533; ({ const Value t171838[] = {listed({listed({listed({Value(a2_77536), Value((b_77537 + 0.8))}), listed({Value((a2_77536 + 0.05)), Value((b_77537 + 1.4))})})}), ({ const Value t171839[] = {col_77538}; call(f3_77534, undefined, t171839, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_77532)))}; invoke(t171837, NM(275), SITE(114863), t171838, uint32_t(3)); }); });
(void)({ const Value t171840 = P15_77533; ({ const Value t171841[] = {Value((a2_77536 + 0.06)), Value((b_77537 + 1.62)), Value(0.15), ({ const Value t171842[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_77534, undefined, t171842, uint32_t(1)); }), Value(false)}; invoke(t171840, NM(261), SITE(114864), t171841, uint32_t(5)); }); });
(void)({ const Value t171843 = P15_77533; ({ const Value t171844[] = {Value((a2_77536 - 0.16)), Value((b_77537 + 1.7)), Value(0.5), Value(0.08), ({ const Value t171845[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_77534, undefined, t171845, uint32_t(1)); }), Value(false)}; invoke(t171843, NM(112), SITE(114865), t171844, uint32_t(6)); }); });
return undefined;
}
// stadiumbowl 88023
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value K_78065 = c[0]; Value i_78066 = c[1]; Value T5_78067 = c[2]; 
Value P15_78068 = ({ const Value t173239[] = {K_78065, i_78066, T5_78067}; call(G.PT3_2802, undefined, t173239, uint32_t(3)); }); const Value t173240 = T5_78067; needObject(t173240); Value r_78069 = get(t173240, NM(157), SITE(115728)); Value mat5_78070 = get(T5_78067, NM(269), SITE(115729)); double W9_78071 = 64.0; Value w_78072 = ({ const Value t173241[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_78070, undefined, t173241, uint32_t(1)); }); Value gl_78073 = ({ const Value t173242 = K_78065; ({ const Value t173243[] = {({ const Value t173244 = K_78065; ({ const Value t173245[] = {({ const Value t173246 = get(K_78065, NM(191), SITE(115730)); ({ const Value t173247[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t173246, NM(296), SITE(115731), t173247, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_78065, NM(191), SITE(115732)), NM(223), SITE(115733)))))}; invoke(t173244, NM(263), SITE(115734), t173245, uint32_t(3)); }); })}; invoke(t173242, NM(262), SITE(115735), t173243, uint32_t(1)); }); });
(void)({ const Value t173248 = P15_78068; ({ const Value t173249[] = {listed({listed({Value((-W9_78071)), Value(0.0)}), listed({Value(((-W9_78071) - 3.0)), Value(14.0)}), listed({Value(((-W9_78071) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_78071 - 4.0)), Value(24.0), Value((W9_78071 + 3.0)), Value(14.0)}), listed({Value(W9_78071), Value(0.0)})}), w_78072}; invoke(t173248, NM(512), SITE(115736), t173249, uint32_t(2)); }); });
(void)({ const Value t173250 = P15_78068; ({ const Value t173251[] = {listed({listed({Value(((-W9_78071) + 5.0)), Value(3.0)}), listed({Value(((-W9_78071) + 3.0)), Value(14.0)}), listed({Value(((-W9_78071) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_78071 - 8.0)), Value(20.0), Value((W9_78071 - 3.0)), Value(14.0)}), listed({Value((W9_78071 - 5.0)), Value(3.0)})}), gl_78073}; invoke(t173250, NM(512), SITE(115737), t173251, uint32_t(2)); }); });
(void)({ const Value t173252 = P15_78068; ({ const Value t173253[] = {({ const Value t173254 = global(NM(174), SITE(115738)); ({ const Value t173255[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w12713, "", 2, {Value(W9_78071)}, 2))}; invoke(t173254, NM(130), SITE(115739), t173255, uint32_t(2)); }); }), w_78072, Value(Jmax(1.4, (1.0 * num(get(P15_78068, NM(264), SITE(115740))))))}; invoke(t173252, NM(275), SITE(115741), t173253, uint32_t(3)); }); });
(void)({ const Value t173256 = P15_78068; ({ const Value t173257[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t173258[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_78070, undefined, t173258, uint32_t(1)); })}; invoke(t173256, NM(112), SITE(115742), t173257, uint32_t(5)); }); });
Value on13_78074 = ({ Value t173260 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t173260, Jmod(std::floor(num(({ double t173259 = (num(get(K_78065, NM(153), SITE(115743))) / 6.0); add(Value(t173259), get(i_78066, NM(136), SITE(115744))); }))), 3.0)); });
(void)({ const Value t173261 = P15_78068; ({ const Value t173262[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t173263 = K_78065; ({ const Value t173264[] = {({ const Value t173265 = K_78065; ({ const Value t173266[] = {({ const Value t173267 = get(K_78065, NM(191), SITE(115745)); ({ const Value t173268[] = {on13_78074}; invoke(t173267, NM(296), SITE(115746), t173268, uint32_t(1)); }); }), on13_78074, get(get(K_78065, NM(191), SITE(115747)), NM(223), SITE(115748))}; invoke(t173265, NM(263), SITE(115749), t173266, uint32_t(3)); }); })}; invoke(t173263, NM(262), SITE(115750), t173264, uint32_t(1)); }); }), Value(false)}; invoke(t173261, NM(112), SITE(115751), t173262, uint32_t(6)); }); });
(void)({ const Value t173269 = P15_78068; ({ const Value t173270[] = {({ Value t173272 = listed({TX(8523), TX(8524), TX(8525)}); element(t173272, Jmod(std::floor(num(({ double t173271 = (num(get(K_78065, NM(153), SITE(115752))) / 6.0); add(Value(t173271), get(i_78066, NM(136), SITE(115753))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t173273 = K_78065; ({ const Value t173274[] = {G.WHITE17_2793, Value(0.95)}; invoke(t173273, NM(262), SITE(115754), t173274, uint32_t(2)); }); })}; invoke(t173269, NM(39), SITE(115755), t173270, uint32_t(5)); }); });
(void)({ const Value t173275[] = {K_78065, P15_78068, i_78066, Value(((-W9_78071) - 8.0)), Value((W9_78071 + 8.0)), mat5_78070}; call(G.quay2_2807, undefined, t173275, uint32_t(6)); });
(void)({ const Value t173276 = P15_78068; ({ const Value t173277[] = {Value(((-W9_78071) - 8.0)), Value(0.0), Value(((W9_78071 * 2.0) + 16.0)), Value(1.0), ({ const Value t173278[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_78070, undefined, t173278, uint32_t(1)); })}; invoke(t173276, NM(112), SITE(115756), t173277, uint32_t(5)); }); });
for (Walk t173279(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t173279.next();) { Value x_78079 = t173279.now();
(void)({ double t173282 = (9.0 + (3.0 * num(({ const Value t173280[] = {add(x_78079, Value(90.0))}; call(r_78069, undefined, t173280, uint32_t(1)); })))); double t173283 = double(i32(num(add(get(i_78066, NM(136), SITE(115757)), x_78079))) & i32(1023.0)); f3055(K_78065, P15_78068, x_78079, Value(t173282), Value(t173283), ({ const Value t173281[] = {G.LEAF2_2797}; call(mat5_78070, undefined, t173281, uint32_t(1)); }), TX(2132)); });
}
double n3_78075 = ((less(get(get(K_78065, NM(151), SITE(115758)), NM(152), SITE(115759)), Value(16.0), 1) && less(get(get(K_78065, NM(151), SITE(115760)), NM(152), SITE(115761)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_78080 = 0.0;
for (; (e_78080 < n3_78075); (e_78080 = (e_78080 + 1.0))) {
{
Value X_78081 = ({ Value t173286 = get(i_78066, NM(78), SITE(115762)); add(t173286, Value(((num(({ const Value t173285[] = {Value((20.0 + e_78080))}; call(r_78069, undefined, t173285, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_78082 = (num(get(i_78066, NM(138), SITE(115763))) - 1.0);
(void)({ const Value t173287 = get(K_78065, NM(159), SITE(115764)); invoke(t173287, NM(35), SITE(115765), nullptr, uint32_t(0)); });
(void)({ const Value t173288 = get(K_78065, NM(159), SITE(115766)); ({ const Value t173289[] = {Value(0.0), Value(({ double t173297 = ({ Value t173296 = ({ const Value t173290 = P15_78068; ({ const Value t173291[] = {Value(0.0)}; invoke(t173290, NM(270), SITE(115767), t173291, uint32_t(1)); }); }); (num(t173296) - num(({ const Value t173292 = K_78065; ({ const Value t173293[] = {({ const Value t173294 = get(K_78065, NM(79), SITE(115768)); ({ const Value t173295[] = {X_78081, Value(z_78082)}; invoke(t173294, NM(54), SITE(115769), t173295, uint32_t(2)); }); }), Value(z_78082)}; invoke(t173292, NM(323), SITE(115770), t173293, uint32_t(2)); }); }))); }); (t173297 + Jmod(e_78080, 3.0)); }))}; invoke(t173288, NM(200), SITE(115771), t173289, uint32_t(2)); }); });
(void)({ const Value t173298[] = {K_78065, X_78081, Value(z_78082), ({ Value t173299 = get(i_78066, NM(136), SITE(115772)); add(t173299, Value(e_78080)); }), Value((less(({ const Value t173300[] = {Value((40.0 + e_78080))}; call(r_78069, undefined, t173300, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t173301[] = {({ Value t173303 = get(K_78065, NM(153), SITE(115773)); add(t173303, Value((30.0 * num(({ const Value t173302[] = {Value((60.0 + e_78080))}; call(r_78069, undefined, t173302, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2770, undefined, t173301, uint32_t(3)); }), 0.0)}; call(G.walk2_2743, undefined, t173298, uint32_t(6)); });
(void)({ const Value t173304 = get(K_78065, NM(159), SITE(115774)); invoke(t173304, NM(40), SITE(115775), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_78065, NM(191), SITE(115776)), NM(223), SITE(115777)), Value(0.01), 1)) {
(void)({ const Value t173305[] = {K_78065, ({ const Value t173306 = P15_78068; ({ const Value t173307[] = {Value((-11.0))}; invoke(t173306, NM(113), SITE(115778), t173307, uint32_t(1)); }); }), ({ const Value t173308 = P15_78068; ({ const Value t173309[] = {Value(14.0)}; invoke(t173308, NM(270), SITE(115779), t173309, uint32_t(1)); }); }), Value((26.0 * num(get(P15_78068, NM(264), SITE(115780))))), on13_78074, Value((0.35 * num(get(get(K_78065, NM(191), SITE(115781)), NM(223), SITE(115782)))))}; call(G.glow3_2493, undefined, t173305, uint32_t(6)); });
}
return undefined;
}
// function 88588
Value w12770(const Call& c) { (void)c;     const Value t174609 = listOf(c[0]); Value x_78472 = element(t174609, 0.0); Value y_78473 = element(t174609, 1.0); 
return listed({x_78472, Value((num(y_78473) - 3.0))});
}
// at 89546
Value w12869(const Call& c) { (void)c;   const Value K_79087 = c.fn->held_()[0]; const Value z_79090 = c.fn->held_()[1];  Value Q5_79098 = c[0]; 
return listed({({ const Value t176500 = K_79087; ({ const Value t176501[] = {Q5_79098, z_79090}; invoke(t176500, NM(322), SITE(117494), t176501, uint32_t(2)); }); }), ({ const Value t176502 = K_79087; ({ const Value t176503[] = {({ const Value t176504 = get(K_79087, NM(79), SITE(117495)); ({ const Value t176505[] = {Q5_79098, z_79090}; invoke(t176504, NM(54), SITE(117496), t176505, uint32_t(2)); }); }), z_79090}; invoke(t176502, NM(323), SITE(117497), t176503, uint32_t(2)); }); })});
}
// species 89915
Value w12904(const Call& c) { (void)c;     Value r_79217 = c[0]; 
return (less(r_79217, Value(0.36), 0) ? listed({TX(2131), Value(6.0), Value(11.0)}) : (less(r_79217, Value(0.7), 0) ? listed({TX(8583), Value(3.0), Value(5.5)}) : (less(r_79217, Value(0.86), 0) ? listed({TX(2178), Value(2.0), Value(4.0)}) : listed({TX(2142), Value(5.0), Value(8.0)}))));
}
// function 89959
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value e_79221 = c[0]; 
return ({ const Value t176764 = ({ const Value t176763[] = {e_79221}; call(G.day15_2876, undefined, t176763, uint32_t(1)); }); !truthy(t176764) ? t176764 : Value(less(get(get(e_79221, NM(150), SITE(117640)), NM(134), SITE(117641)), Value(14.0), 1)); });
}
// hx5 92406
Value w13143(const Call& c) { (void)c;     Value s2_80180 = c[0]; 
return ({ const Value t178692 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t178693[] = {Value(function(w13144, "", 1, {s2_80180}, 2))}; invoke(t178692, NM(16), SITE(118747), t178693, uint32_t(1)); }); });
}
// glowAt 96036
Value w13329(const Call& c) { (void)c;     Value K_80990 = c[0]; Value X_80991 = c[1]; Value Y_80992 = c[2]; Value r_80993 = c[3]; Value q2_80994 = c[4]; Value a2_80995 = c[5]; 
const Value t180800 = K_80990; needObject(t180800); Value c2_80996 = get(t180800, NM(159), SITE(119978)); Value g_80997 = ({ const Value t180801 = c2_80996; ({ const Value t180802[] = {X_80991, Y_80992, Value(0.0), X_80991, Y_80992, r_80993}; invoke(t180801, NM(44), SITE(119979), t180802, uint32_t(6)); }); });
(void)({ const Value t180803 = g_80997; ({ const Value t180804[] = {Value(0.0), ({ const Value t180805 = K_80990; ({ const Value t180806[] = {q2_80994, a2_80995}; invoke(t180805, NM(262), SITE(119980), t180806, uint32_t(2)); }); })}; invoke(t180803, NM(45), SITE(119981), t180804, uint32_t(2)); }); });
(void)({ const Value t180807 = g_80997; ({ const Value t180808[] = {Value(1.0), ({ const Value t180809 = K_80990; ({ const Value t180810[] = {q2_80994, Value(0.0)}; invoke(t180809, NM(262), SITE(119982), t180810, uint32_t(2)); }); })}; invoke(t180807, NM(45), SITE(119983), t180808, uint32_t(2)); }); });
(void)({ const Value t180811 = g_80997; set(c2_80996, NM(27), t180811, SITE(119984)); t180811; });
(void)({ const Value t180812 = c2_80996; ({ const Value t180813[] = {Value((num(X_80991) - num(r_80993))), Value((num(Y_80992) - num(r_80993))), Value((2.0 * num(r_80993))), Value((2.0 * num(r_80993)))}; invoke(t180812, NM(46), SITE(119985), t180813, uint32_t(4)); }); });
return undefined;
}
// ropeway 96796
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K_81238 = c[0]; Value i_81239 = c[1]; Value T5_81240 = c[2]; 
Value P15_81241 = ({ const Value t181404[] = {K_81238, i_81239, T5_81240}; call(G.begin2_3158, undefined, t181404, uint32_t(3)); }); Value mat5_81242 = ({ const Value t181405[] = {K_81238, T5_81240}; call(G.matOf_3175, undefined, t181405, uint32_t(2)); }); bool red_81243 = false; Value A3_81244 = listed({Value((-88.0)), Value(22.0)}); Value B13_81245 = listed({Value(92.0), Value(50.0)});
for (Walk t181406(listed({A3_81244, B13_81245})); t181406.next();) { const Value t181407 = listOf(t181406.now()); Value x_81247 = element(t181407, 0.0); Value h4_81248 = element(t181407, 1.0);
{
(void)({ const Value t181408 = P15_81241; ({ const Value t181409[] = {f3498(P15_81241, x_81247, 4.0, 2.0, h4_81248, 6.0), null, Value(1.0)}; invoke(t181408, NM(275), SITE(120352), t181409, uint32_t(3)); }); });
(void)({ const Value t181410 = P15_81241; ({ const Value t181411[] = {Value((num(x_81247) - 5.0)), h4_81248, Value(10.0), Value(2.4), ({ const Value t181412[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_81242, undefined, t181412, uint32_t(1)); })}; invoke(t181410, NM(112), SITE(120353), t181411, uint32_t(5)); }); });
(void)({ const Value t181413[] = {K_81238, P15_81241, x_81247, add(h4_81248, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_81247}; call(G.blinker_3176, undefined, t181413, uint32_t(7)); });
}
}

(void)({ const Value t181414 = P15_81241; ({ const Value t181415[] = {listed({({ const Value t181416 = global(NM(174), SITE(120354)); ({ const Value t181417[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w13379, "", 2, {A3_81244, B13_81245}, 2))}; invoke(t181416, NM(130), SITE(120355), t181417, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_81244, 0.0), add(element(A3_81244, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B13_81245, 0.0), add(element(B13_81245, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t181414, NM(275), SITE(120356), t181415, uint32_t(3)); }); });
for (Walk t181418(listed({Value(0.0), Value(1.0)})); t181418.next();) { Value o_81252 = t181418.now();
{
const Value t181421 = listOf(({ const Value t181419[] = {({ Value t181420 = get(K_81238, NM(153), SITE(120357)); add(t181420, Value((num(o_81252) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3161, undefined, t181419, uint32_t(3)); })); Value d_81253 = element(t181421, 0.0); const Value t181422 = listOf(f13378(add(Value(0.5), (truthy(o_81252) ? Value((-num(d_81253))) : d_81253)), A3_81244, B13_81245)); Value x_81254 = element(t181422, 0.0); Value y_81255 = element(t181422, 1.0); Value c2_81256 = get(K_81238, NM(159), SITE(120358));
(void)({ const Value t181423 = P15_81241; ({ const Value t181424[] = {listed({listed({listed({x_81254, y_81255}), listed({x_81254, Value((num(y_81255) - 3.4))})})}), null, Value(1.0)}; invoke(t181423, NM(275), SITE(120359), t181424, uint32_t(3)); }); });
(void)({ const Value t181425 = P15_81241; ({ const Value t181426[] = {listed({listed({Value((num(x_81254) - 4.0)), Value((num(y_81255) - 8.0))}), listed({Value((num(x_81254) - 4.4)), Value((num(y_81255) - 4.6))}), listed({Value((num(x_81254) - 3.6)), Value((num(y_81255) - 3.4)), x_81254, Value((num(y_81255) - 3.4))}), listed({add(x_81254, Value(3.6)), Value((num(y_81255) - 3.4)), add(x_81254, Value(4.4)), Value((num(y_81255) - 4.6))}), listed({add(x_81254, Value(4.0)), Value((num(y_81255) - 8.0))})}), ({ const Value t181427[] = {(red_81243 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_81242, undefined, t181427, uint32_t(1)); })}; invoke(t181425, NM(512), SITE(120360), t181426, uint32_t(2)); }); });
(void)({ const Value t181429 = ({ const Value t181428[] = {K_81238, Value((0.3 + (0.2 * num(o_81252))))}; call(G.pane3_2491, undefined, t181428, uint32_t(2)); }); set(c2_81256, NM(27), t181429, SITE(120361)); t181429; });
(void)({ const Value t181430 = c2_81256; ({ const Value t181431[] = {({ const Value t181432 = P15_81241; ({ const Value t181433[] = {Value((num(x_81254) - 3.4))}; invoke(t181432, NM(113), SITE(120362), t181433, uint32_t(1)); }); }), ({ const Value t181434 = P15_81241; ({ const Value t181435[] = {Value((num(y_81255) - 4.4))}; invoke(t181434, NM(270), SITE(120363), t181435, uint32_t(1)); }); }), Value((6.8 * num(get(P15_81241, NM(264), SITE(120364))))), Value((1.9 * num(get(P15_81241, NM(264), SITE(120365)))))}; invoke(t181430, NM(46), SITE(120366), t181431, uint32_t(4)); }); });
}
}
return undefined;
}
// footprints 96956
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K_81360 = c[0]; Value q2_81361 = c[1]; Value T5_81362 = c[2]; 
const Value t181687 = K_81360; needObject(t181687); Value c2_81363 = get(t181687, NM(159), SITE(120533)); Value ink2_81364 = ({ const Value t181688 = K_81360; ({ const Value t181689[] = {G.BLACK19_3149, Value((0.34 + (0.2 * num(get(get(K_81360, NM(191), SITE(120534)), NM(292), SITE(120535))))))}; invoke(t181688, NM(262), SITE(120536), t181689, uint32_t(2)); }); }); Value rim4_81365 = ({ const Value t181690 = K_81360; ({ const Value t181691[] = {G.WHITE23_3148, Value((0.1 + (0.1 * num(get(get(K_81360, NM(191), SITE(120537)), NM(292), SITE(120538))))))}; invoke(t181690, NM(262), SITE(120539), t181691, uint32_t(2)); }); });
{ double e_81366 = 0.0;
for (; (e_81366 < 17.0); (e_81366 = (e_81366 + 1.0))) {
{
double X_81367 = ({ double t181694 = ({ double t181693 = (num(get(q2_81361, NM(78), SITE(120540))) - 8.0); (t181693 + (e_81366 * 1.12)); }); (t181694 + (truthy(double(i32(e_81366) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_81368 = ({ Value t181696 = ({ Value t181695 = get(q2_81361, NM(138), SITE(120541)); add(t181695, Value((truthy(double(i32(e_81366) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t181696, Value((0.12 * std::sin((e_81366 * 0.7))))); }); Value y_81369 = ({ const Value t181697 = K_81360; ({ const Value t181698[] = {({ const Value t181699 = get(K_81360, NM(149), SITE(120542)); ({ const Value t181700[] = {Value(X_81367)}; invoke(t181699, NM(42), SITE(120543), t181700, uint32_t(1)); }); }), z_81368}; invoke(t181697, NM(323), SITE(120544), t181698, uint32_t(2)); }); }); double m3_81370 = ({ Value t181701 = get(K_81360, NM(201), SITE(120545)); (num(t181701) / num(add(z_81368, get(K_81360, NM(313), SITE(120546))))); }); Value x_81371 = ({ const Value t181702 = K_81360; ({ const Value t181703[] = {Value(X_81367), z_81368}; invoke(t181702, NM(322), SITE(120547), t181703, uint32_t(2)); }); }); double L3_81372 = (0.36 * m3_81370); double h4_81373 = Jmax(1.0, ((0.15 * m3_81370) * 0.42));
(void)({ const Value t181704 = rim4_81365; set(c2_81363, NM(27), t181704, SITE(120548)); t181704; });
(void)({ const Value t181705 = c2_81363; invoke(t181705, NM(179), SITE(120549), nullptr, uint32_t(0)); });
(void)({ const Value t181706 = c2_81363; ({ const Value t181707[] = {x_81371, add(y_81369, Value((h4_81373 * 0.28))), Value((L3_81372 * 0.54)), Value((h4_81373 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t181706, NM(180), SITE(120550), t181707, uint32_t(7)); }); });
(void)({ const Value t181708 = c2_81363; invoke(t181708, NM(181), SITE(120551), nullptr, uint32_t(0)); });
(void)({ const Value t181709 = ink2_81364; set(c2_81363, NM(27), t181709, SITE(120552)); t181709; });
(void)({ const Value t181710 = c2_81363; invoke(t181710, NM(179), SITE(120553), nullptr, uint32_t(0)); });
(void)({ const Value t181711 = c2_81363; ({ const Value t181712[] = {add(x_81371, Value((L3_81372 * 0.14))), y_81369, Value((L3_81372 * 0.36)), Value((h4_81373 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t181711, NM(180), SITE(120554), t181712, uint32_t(7)); }); });
(void)({ const Value t181713 = c2_81363; invoke(t181713, NM(181), SITE(120555), nullptr, uint32_t(0)); });
(void)({ const Value t181714 = c2_81363; invoke(t181714, NM(179), SITE(120556), nullptr, uint32_t(0)); });
(void)({ const Value t181715 = c2_81363; ({ const Value t181716[] = {Value((num(x_81371) - (L3_81372 * 0.32))), y_81369, Value((L3_81372 * 0.18)), Value((h4_81373 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t181715, NM(180), SITE(120557), t181716, uint32_t(7)); }); });
(void)({ const Value t181717 = c2_81363; invoke(t181717, NM(181), SITE(120558), nullptr, uint32_t(0)); });
if ((L3_81372 > 13.0)) {
{
(void)({ const Value t181718 = rim4_81365; set(c2_81363, NM(178), t181718, SITE(120559)); t181718; });
(void)({ const double t181719 = Jmax(0.6, (L3_81372 * 0.03)); set(c2_81363, NM(182), Value(t181719), SITE(120560)); t181719; });
(void)({ const Value t181720 = c2_81363; invoke(t181720, NM(179), SITE(120561), nullptr, uint32_t(0)); });
{ double r_81374 = (-1.0);
for (; (r_81374 < 4.0); (r_81374 = (r_81374 + 1.0))) {
{
Value u_81375 = add(x_81371, Value((L3_81372 * (0.02 + (r_81374 * 0.1)))));
(void)({ const Value t181722 = c2_81363; ({ const Value t181723[] = {u_81375, Value((num(y_81369) - (h4_81373 * 0.34)))}; invoke(t181722, NM(186), SITE(120562), t181723, uint32_t(2)); }); });
(void)({ const Value t181724 = c2_81363; ({ const Value t181725[] = {u_81375, add(y_81369, Value((h4_81373 * 0.34)))}; invoke(t181724, NM(185), SITE(120563), t181725, uint32_t(2)); }); });
}
} }
(void)({ const Value t181726 = c2_81363; invoke(t181726, NM(183), SITE(120564), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t181727 = q2_81361; ({ const Value t181728[] = {Value(1.0)}; invoke(t181727, NM(157), SITE(120565), t181728, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t181729[] = {K_81360, add(get(q2_81361, NM(78), SITE(120566)), Value(12.0)), get(q2_81361, NM(138), SITE(120567)), made(SHAPE(1343), {Value(1.0), (less(({ const Value t181730 = q2_81361; ({ const Value t181731[] = {Value(2.0)}; invoke(t181730, NM(157), SITE(120568), t181731, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1063) : ({ 0.0; undefined; }))})}; call(G.who_3168, undefined, t181729, uint32_t(4)); });
}
(void)({ T5_81362; undefined; });
return undefined;
}
// oldcar 97064
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_81436 = c[0]; Value q2_81437 = c[1]; 
const Value t181914 = K_81436; needObject(t181914); Value c2_81438 = get(t181914, NM(159), SITE(120699)); Value y_81439 = ({ const Value t181915 = K_81436; ({ const Value t181916[] = {({ const Value t181917 = get(K_81436, NM(149), SITE(120700)); ({ const Value t181918[] = {get(q2_81437, NM(78), SITE(120701))}; invoke(t181917, NM(42), SITE(120702), t181918, uint32_t(1)); }); }), get(q2_81437, NM(138), SITE(120703))}; invoke(t181915, NM(323), SITE(120704), t181916, uint32_t(2)); }); }); double m3_81440 = ({ Value t181920 = get(K_81436, NM(201), SITE(120705)); (num(t181920) / num(({ Value t181919 = get(q2_81437, NM(138), SITE(120706)); add(t181919, get(K_81436, NM(313), SITE(120707))); }))); });
(void)({ const Value t181921 = c2_81438; invoke(t181921, NM(35), SITE(120708), nullptr, uint32_t(0)); });
(void)({ const Value t181922 = c2_81438; invoke(t181922, NM(179), SITE(120709), nullptr, uint32_t(0)); });
(void)({ const Value t181923 = c2_81438; ({ const Value t181924[] = {Value((num(({ const Value t181925 = K_81436; ({ const Value t181926[] = {get(q2_81437, NM(78), SITE(120710)), get(q2_81437, NM(138), SITE(120711))}; invoke(t181925, NM(322), SITE(120712), t181926, uint32_t(2)); }); })) - (2.0 * m3_81440))), Value((num(y_81439) - (3.0 * m3_81440))), Value((4.0 * m3_81440)), Value((2.45 * m3_81440))}; invoke(t181923, NM(244), SITE(120713), t181924, uint32_t(4)); }); });
(void)({ const Value t181927 = c2_81438; invoke(t181927, NM(316), SITE(120714), nullptr, uint32_t(0)); });
(void)({ const Value t181928[] = {K_81436, Value((num(get(q2_81437, NM(78), SITE(120715))) - 0.3)), Value((num(get(q2_81437, NM(138), SITE(120716))) - 0.3)), made(SHAPE(1956), {Value(1.0), TX(969), Value((-0.08))})}; call(G.who_3168, undefined, t181928, uint32_t(4)); });
(void)({ const Value t181929 = c2_81438; invoke(t181929, NM(40), SITE(120717), nullptr, uint32_t(0)); });
(void)({ const Value t181930 = K_81436; ({ const Value t181931[] = {made(SHAPE(503), {TX(239), get(q2_81437, NM(140), SITE(120718)), get(q2_81437, NM(78), SITE(120719)), Value(1.0), Value(0.0), Value(4.4), TX(7648), Value(0.0), Value(1.0), Value(true)}), get(q2_81437, NM(138), SITE(120720)), Value(function(w13403, "", 1, {K_81436}, 2))}; invoke(t181930, NM(1510), SITE(120721), t181931, uint32_t(3)); }); });
return undefined;
}
// function 98474
Value w13536(const Call& c) { (void)c;     Value z_82109 = c[0]; 
return Value(double(i32(num(z_82109)) | i32(0.0)));
}
// function 101192
Value w13652(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_82862 = c.fn->held_()[0]; const double R4_82863 = num(c.fn->held_()[1]);  Value __82864 = c[0]; Value e_82865 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_82862, Value(((num(e_82865) * G.TAU54_3203) / 10.0))))) * R4_82863) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_82862, Value(((num(e_82865) * G.TAU54_3203) / 10.0))))) * R4_82863) * 1.08)))})});
}
// function 101914
Value w13726(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83307 = c.fn->held_()[0]; const Value q2_83308 = c.fn->held_()[1]; const bool small11_83310 = truthy(c.fn->held_()[2]);  Value X_83312 = c[0]; Value j_83313 = c[1]; Value dir_83314 = c[2]; Value u_83315 = c[3]; 
return ({ const Value t186098 = K_83307; ({ const Value t186099[] = {X_83312, ({ Value t186100 = get(q2_83308, NM(138), SITE(122781)); add(t186100, Value((0.3 * double(i32(num(j_83313)) & i32(1.0))))); }), (small11_83310 ? ({ Obj* t186101 = object(8); copyInto(t186101, ({ const Value t186102 = K_83307; ({ const Value t186103[] = {add(get(q2_83308, NM(140), SITE(122782)), j_83313)}; invoke(t186102, NM(378), SITE(122783), t186103, uint32_t(1)); }); })); t186101->put(NM(163), Value(0.68)); t186101->put(NM(144), dir_83314); t186101->put(NM(141), Value((num(({ const Value t186104[] = {u_83315}; call(G.step3_3375, undefined, t186104, uint32_t(1)); })) / 0.68))); t186101->put(NM(103), Value(1.0)); t186101->put(NM(104), TX(8812)); t186101->put(NM(58), TX(81)); t186101->put(NM(168), ({ Value t186105 = listed({TX(8813), TX(8814), TX(8815), TX(8816)}); element(t186105, Jmod(num(j_83313), 4.0)); })); Value{t186101}; }) : ({ Obj* t186106 = object(4); copyInto(t186106, ({ const Value t186107[] = {K_83307, get(q2_83308, NM(140), SITE(122784)), j_83313}; call(G.uni_3376, undefined, t186107, uint32_t(3)); })); t186106->put(NM(163), Value(0.94)); t186106->put(NM(144), dir_83314); t186106->put(NM(141), add(({ const Value t186108[] = {u_83315}; call(G.step3_3375, undefined, t186108, uint32_t(1)); }), j_83313)); Value{t186106}; }))}; invoke(t186098, NM(156), SITE(122785), t186099, uint32_t(3)); }); });
}
// function 102747
Value w13819(const Call& c) { (void)c;   const Value P15_83940 = c.fn->held_()[0]; const Value f3_83941 = c.fn->held_()[1];   
(void)({ const Value t187976 = P15_83940; ({ const Value t187977[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t187978[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_83941, undefined, t187978, uint32_t(1)); }), Value(1.6)}; invoke(t187976, NM(275), SITE(123858), t187977, uint32_t(3)); }); });
return undefined;
}
// species 103606
Value w13883(const Call& c) { (void)c;     Value r_84192 = c[0]; 
return (less(r_84192, Value(0.74), 0) ? listed({TX(2337), Value(5.0), Value(12.0)}) : (less(r_84192, Value(0.88), 0) ? listed({TX(2344), Value(5.0), Value(9.0)}) : listed({TX(8731), Value(5.0), Value(9.0)})));
}
// tools 104146
Value w13920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84326 = c[0]; Value f3_84327 = c[1]; Value t188683 = c[2]; if (t188683.undef()) t188683 = Value(900.0); Value w_84328 = t188683; Value t188684 = c[3]; if (t188684.undef()) t188684 = Value(3.0); Value scale_84329 = t188684; 
(void)({ const Value t188685 = get(self, NM(121), SITE(124257)); invoke(t188685, NM(35), SITE(124258), nullptr, uint32_t(0)); });
{ Finally fin_188686([&] {
(void)({ const Value t188687 = get(self, NM(121), SITE(124259)); invoke(t188687, NM(40), SITE(124260), nullptr, uint32_t(0)); });
});
{
return ({ const Value t188688 = self; ({ const Value t188689[] = {get(self, NM(121), SITE(124261)), w_84328, Value(300.0), made(SHAPE(1986), {s2_84326, scale_84329}), f3_84327}; invoke(t188688, NM(2086), SITE(124262), t188689, uint32_t(5)); }); });
}
}
}
// function 104539
Value w13965(const Call& c) { (void)c; Value self = c.self;    Value a2_84534 = c[0]; Value b_84535 = c[1]; 
Value out10_84536 = Value(array());
(void)({ const Value t189037 = self; ({ const Value t189038[] = {Value((num(add(a2_84534, b_84535)) / 2.0)), Value(function(w13966, "", 1, {a2_84534, b_84535, out10_84536}, 2)), Value(1100.0), Value(4.0)}; invoke(t189037, NM(1840), SITE(124580), t189038, uint32_t(4)); }); });
return out10_84536;
}
// back5 105896
Value f14043(Value x_84959, Value W9_84948) { Globals& G = *now_; 
return ({ const Value t189756[] = {Value(18.6), Value(16.2), Value(({ double t189758 = (num(x_84959) - num(get(W9_84948, NM(6), SITE(124964)))); (t189758 / ({ Value t189757 = get(W9_84948, NM(622), SITE(124965)); (num(t189757) - num(get(W9_84948, NM(6), SITE(124966)))); })); }))}; call(G.mix3_256, undefined, t189756, uint32_t(3)); });
}
// build 106493
Value w14088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_85176 = c[0]; Value P15_85177 = c[1]; Value at15_85178 = c[2]; Value step4_85179 = c[3]; Value fine_85180 = c[4]; Value out10_85181 = c[5]; 
Value lines5_85182 = ({ const Value t190026 = self; ({ const Value t190027[] = {get(element(P15_85177, 0.0), NM(78), SITE(125122)), get(element(P15_85177, (num(lengthOf(P15_85177, SITE(125123))) - 1.0)), NM(78), SITE(125124))}; invoke(t190026, NM(217), SITE(125125), t190027, uint32_t(2)); }); });
if (!truthy(lengthOf(lines5_85182, SITE(125126)))) {
return undefined;
}
Value c2_85183 = get(self, NM(159), SITE(125127));
for (Walk t190028(lines5_85182); t190028.next();) { Value l_85184 = t190028.now();
{
Value w_85185 = get(l_85184, NM(325), SITE(125128)); Value o_85186 = get(l_85184, NM(420), SITE(125129));
{ double i_85195 = 0.0;
for (; ({ double t190030 = i_85195; (t190030 < (num(lengthOf(P15_85177, SITE(125130))) - 1.0)); }); (i_85195 = (i_85195 + 1.0))) {
{
Value a2_85196 = element(P15_85177, i_85195); Value b_85197 = element(P15_85177, (i_85195 + 1.0)); double ea_85198 = f14090(get(a2_85196, NM(78), SITE(125131)), l_85184); double eb_85199 = f14090(get(b_85197, NM(78), SITE(125132)), l_85184);
if ((Jmax(ea_85198, eb_85199) < (-78.0))) {
continue;
}
Value A3_85200 = ({ const Value t190031 = self; ({ const Value t190032[] = {l_85184, get(a2_85196, NM(78), SITE(125133))}; invoke(t190031, NM(54), SITE(125134), t190032, uint32_t(2)); }); }); Value B13_85201 = ({ const Value t190033 = self; ({ const Value t190034[] = {l_85184, get(b_85197, NM(78), SITE(125135))}; invoke(t190033, NM(54), SITE(125136), t190034, uint32_t(2)); }); }); Value ga_85202 = ({ const Value t190035 = self; ({ const Value t190036[] = {l_85184, get(a2_85196, NM(78), SITE(125137)), TX(2182)}; invoke(t190035, NM(54), SITE(125138), t190036, uint32_t(3)); }); }); Value gb_85203 = ({ const Value t190037 = self; ({ const Value t190038[] = {l_85184, get(b_85197, NM(78), SITE(125139)), TX(2182)}; invoke(t190037, NM(54), SITE(125140), t190038, uint32_t(3)); }); }); double da_85204 = (num(A3_85200) - num(ga_85202)); double db5_85205 = (num(B13_85201) - num(gb_85203));
if ((Jmin(ea_85198, eb_85199) > (-8.0))) {
{
if (truthy(({ const Value t190039 = get(l_85184, NM(97), SITE(125141)); truthy(t190039) ? t190039 : Value((Jmax(da_85204, db5_85205) > 6.5)); }))) {
{
double t_85217 = 1.7;
(void)({ Value t190040 = add(o_85186, w_85185); double t190041 = (num(A3_85200) - t_85217); Value t190042 = listed({add(o_85186, w_85185), A3_85200}); Value t190043 = add(o_85186, w_85185); double t190044 = (num(B13_85201) - t_85217); Value t190045 = listed({add(o_85186, w_85185), B13_85201}); f14094(t190040, Value(t190041), t190042, t190043, Value(t190044), t190045, get(l_85184, NM(366), SITE(125142)), MISSING, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
(void)({ Value t190046 = add(o_85186, w_85185); Value t190047 = listed({add(o_85186, w_85185), add(A3_85200, Value((truthy(get(l_85184, NM(97), SITE(125143))) ? 1.0 : 0.5)))}); Value t190048 = add(o_85186, w_85185); Value t190049 = listed({add(o_85186, w_85185), add(B13_85201, Value((truthy(get(l_85184, NM(97), SITE(125144))) ? 1.0 : 0.5)))}); f14094(t190046, A3_85200, t190047, t190048, B13_85201, t190049, f14091(get(l_85184, NM(366), SITE(125145)), 1.08), MISSING, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
(void)({ double t190050 = (num(o_85186) - num(w_85185)); double t190051 = (num(A3_85200) - t_85217); Value t190052 = listed({add(o_85186, w_85185), Value((num(A3_85200) - t_85217))}); double t190053 = (num(o_85186) - num(w_85185)); double t190054 = (num(B13_85201) - t_85217); Value t190055 = listed({add(o_85186, w_85185), Value((num(B13_85201) - t_85217))}); f14094(Value(t190050), Value(t190051), t190052, Value(t190053), Value(t190054), t190055, f14091(get(l_85184, NM(366), SITE(125146)), 0.48), MISSING, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
(void)({ Value t190056 = add(o_85186, w_85185); Value t190057 = listed({Value((num(o_85186) - num(w_85185))), A3_85200}); Value t190058 = add(o_85186, w_85185); Value t190059 = listed({Value((num(o_85186) - num(w_85185))), B13_85201}); f14094(t190056, A3_85200, t190057, t190058, B13_85201, t190059, f14089(G.STONE7_3587, c2_85183), 0.0, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
(void)({ double t190060 = (num(o_85186) - num(w_85185)); Value t190061 = listed({Value((num(o_85186) - num(w_85185))), add(A3_85200, Value((truthy(get(l_85184, NM(97), SITE(125147))) ? 1.0 : 0.5)))}); double t190062 = (num(o_85186) - num(w_85185)); Value t190063 = listed({Value((num(o_85186) - num(w_85185))), add(B13_85201, Value((truthy(get(l_85184, NM(97), SITE(125148))) ? 1.0 : 0.5)))}); f14094(Value(t190060), A3_85200, t190061, Value(t190062), B13_85201, t190063, f14091(get(l_85184, NM(366), SITE(125149)), 0.8), MISSING, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
if (((Jmod(Jround(num(get(a2_85196, NM(78), SITE(125150)))), 40.0) == 0.0) && ({ Value t190065 = get(a2_85196, NM(78), SITE(125151)); less(t190065, Value(({ Value t190064 = get(l_85184, NM(78), SITE(125152)); (num(t190064) - num(get(l_85184, NM(370), SITE(125153)))); })), 1); }))) {
{
double h4_85218 = (1.5 + (truthy(get(l_85184, NM(97), SITE(125154))) ? 0.0 : 0.5)); double f3_85219 = (Jmin(num(ga_85202), num(A3_85200)) - 2.0); Value g_85220 = ({ const Value t190066[] = {a2_85196, Value(0.0), Value(0.0)}; call(at15_85178, undefined, t190066, uint32_t(3)); }); Value dx_85221 = ({ double t190069 = (-num(element(({ const Value t190067[] = {a2_85196, Value(0.0), Value(0.0)}; call(at15_85178, undefined, t190067, uint32_t(3)); }), 0.0))); add(Value(t190069), element(({ const Value t190068[] = {b_85197, Value(0.0), Value(0.0)}; call(at15_85178, undefined, t190068, uint32_t(3)); }), 0.0)); }); Value dz_85222 = ({ double t190071 = (-num(element(g_85220, 2.0))); add(Value(t190071), element(({ const Value t190070[] = {b_85197, Value(0.0), Value(0.0)}; call(at15_85178, undefined, t190070, uint32_t(3)); }), 2.0)); }); double n3_85223 = ({ const double t190072 = Jhypot(num(dx_85221), num(dz_85222)); truthy(t190072) ? t190072 : 1.0; });
for (Walk t190073((truthy(get(l_85184, NM(97), SITE(125155))) ? listed({Value(((-num(w_85185)) + 1.6)), Value((num(w_85185) - 1.6))}) : listed({Value(0.0)}))); t190073.next();) { Value m3_85226 = t190073.now();
{
double r_85227 = (truthy(get(l_85184, NM(97), SITE(125156))) ? (h4_85218 * 0.62) : (num(w_85185) * 0.86)); double x02_85228 = (num(add(o_85186, m3_85226)) - r_85227); Value x12_85229 = add(add(o_85186, m3_85226), Value(r_85227));
(void)({ const Value t190074 = L3_85176; ({ const Value t190075[] = {({ const Value t190076[] = {a2_85196, Value(x02_85228), Value(f3_85219)}; call(at15_85178, undefined, t190076, uint32_t(3)); }), ({ const Value t190077[] = {a2_85196, x12_85229, Value(f3_85219)}; call(at15_85178, undefined, t190077, uint32_t(3)); }), ({ const Value t190078[] = {a2_85196, x12_85229, Value((num(A3_85200) - t_85217))}; call(at15_85178, undefined, t190078, uint32_t(3)); }), ({ const Value t190079[] = {a2_85196, Value(x02_85228), Value((num(A3_85200) - t_85217))}; call(at15_85178, undefined, t190079, uint32_t(3)); }), f14091(get(l_85184, NM(366), SITE(125157)), 0.72), Value(3.0)}; invoke(t190074, NM(1660), SITE(125158), t190075, uint32_t(6)); }); });
(void)({ const Value t190080 = L3_85176; ({ const Value t190081[] = {({ const Value t190082[] = {a2_85196, x12_85229, Value(f3_85219)}; call(at15_85178, undefined, t190082, uint32_t(3)); }), f14095(({ const Value t190083[] = {a2_85196, x12_85229, Value(f3_85219)}; call(at15_85178, undefined, t190083, uint32_t(3)); }), dx_85221, n3_85223, dz_85222), f14095(({ const Value t190084[] = {a2_85196, x12_85229, Value((num(A3_85200) - t_85217))}; call(at15_85178, undefined, t190084, uint32_t(3)); }), dx_85221, n3_85223, dz_85222), ({ const Value t190085[] = {a2_85196, x12_85229, Value((num(A3_85200) - t_85217))}; call(at15_85178, undefined, t190085, uint32_t(3)); }), f14091(get(l_85184, NM(366), SITE(125159)), 0.92), Value(3.0)}; invoke(t190080, NM(1660), SITE(125160), t190081, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_85204, db5_85205) > (-0.6))) {
{
Value wa_85230 = add(w_85185, Value((Jmax(0.3, (da_85204 + 0.8)) * 1.5))); Value wb_85231 = add(w_85185, Value((Jmax(0.3, (db5_85205 + 0.8)) * 1.5))); Value C6_85232 = f14089(({ const Value t190086[] = {get(({ const Value t190087 = c2_85183; ({ const Value t190088[] = {get(a2_85196, NM(78), SITE(125161)), get(l_85184, NM(138), SITE(125162)), ga_85202, Value((-1.0))}; invoke(t190087, NM(1703), SITE(125163), t190088, uint32_t(4)); }); }), NM(159), SITE(125164)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3598, undefined, t190086, uint32_t(3)); }), c2_85183);
(void)({ Value t190089 = add(o_85186, wa_85230); double t190090 = (num(ga_85202) - 0.8); Value t190091 = listed({add(o_85186, w_85185), A3_85200}); Value t190092 = add(o_85186, wb_85231); double t190093 = (num(gb_85203) - 0.8); Value t190094 = listed({add(o_85186, w_85185), B13_85201}); f14094(t190089, Value(t190090), t190091, t190092, Value(t190093), t190094, f14091(C6_85232, 0.94), 0.0, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
(void)({ Value t190095 = add(o_85186, w_85185); Value t190096 = listed({Value((num(o_85186) - num(w_85185))), A3_85200}); Value t190097 = add(o_85186, w_85185); Value t190098 = listed({Value((num(o_85186) - num(w_85185))), B13_85201}); f14094(t190095, A3_85200, t190096, t190097, B13_85201, t190098, f14089(G.STONE7_3587, c2_85183), 0.0, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
(void)({ double t190099 = (num(o_85186) - num(w_85185)); Value t190100 = listed({Value((num(o_85186) - num(wa_85230))), Value((num(ga_85202) - 0.8))}); double t190101 = (num(o_85186) - num(w_85185)); Value t190102 = listed({Value((num(o_85186) - num(wb_85231))), Value((num(gb_85203) - 0.8))}); f14094(Value(t190099), A3_85200, t190100, Value(t190101), B13_85201, t190102, f14091(C6_85232, 0.84), 0.0, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
}
}
}
if (truthy(({ const Value t190103 = fine_85180; !truthy(t190103) ? t190103 : Value((Jmax(da_85204, db5_85205) > (-0.6))); }))) {
for (Walk t190104((less(w_85185, Value(4.0), 1) ? listed({Value(((-num(w_85185)) * 0.46)), Value((num(w_85185) * 0.46))}) : listed({Value(0.0)}))); t190104.next();) { Value m3_85233 = t190104.now();
for (Walk t190105(listed({Value((-0.72)), Value(0.72)})); t190105.next();) { Value e_85234 = t190105.now();
{
Value x_85235 = add(add(o_85186, m3_85233), e_85234);
(void)({ Value t190106 = add(x_85235, Value(0.07)); Value t190107 = add(A3_85200, Value(0.16)); Value t190108 = listed({Value((num(x_85235) - 0.07)), add(A3_85200, Value(0.16))}); Value t190109 = add(x_85235, Value(0.07)); Value t190110 = add(B13_85201, Value(0.16)); Value t190111 = listed({Value((num(x_85235) - 0.07)), add(B13_85201, Value(0.16))}); f14094(t190106, t190107, t190108, t190109, t190110, t190111, G.STEEL5_3586, MISSING, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
(void)({ Value t190112 = add(x_85235, Value(0.07)); Value t190113 = listed({add(x_85235, Value(0.07)), add(A3_85200, Value(0.16))}); Value t190114 = add(x_85235, Value(0.07)); Value t190115 = listed({add(x_85235, Value(0.07)), add(B13_85201, Value(0.16))}); f14094(t190112, A3_85200, t190113, t190114, B13_85201, t190115, f14091(G.STEEL5_3586, 0.7), MISSING, L3_85176, at15_85178, a2_85196, b_85197, o_85186); });
}
}
}
}
if (truthy(({ const Value t190117 = ({ const Value t190116 = get(l_85184, NM(1110), SITE(125165)); !truthy(t190116) ? t190116 : fine_85180; }); !truthy(t190117) ? t190117 : Value((Jmax(da_85204, db5_85205) > (-0.6))); }))) {
{
double x_85236 = ((num(o_85186) - num(w_85185)) + 0.5); double y_85237 = (truthy(get(l_85184, NM(97), SITE(125166))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_85196, NM(78), SITE(125167)))), 50.0) == 0.0)) {
{
(void)({ const Value t190118 = c2_85183; ({ const Value t190119[] = {L3_85176, ({ Obj* t190120 = object(2); copyInto(t190120, a2_85196); t190120->put(NM(220), A3_85200); Value{t190120}; }), at15_85178, Value(x_85236), Value(0.24), Value(y_85237), Value(0.2), G.POLE2_3590, Value(0.01)}; invoke(t190118, NM(926), SITE(125168), t190119, uint32_t(9)); }); });
(void)({ const Value t190121 = c2_85183; ({ const Value t190122[] = {L3_85176, ({ Obj* t190123 = object(2); copyInto(t190123, a2_85196); t190123->put(NM(220), A3_85200); Value{t190123}; }), at15_85178, Value((x_85236 + (num(w_85185) * 0.62))), Value((num(w_85185) * 1.24)), Value(0.12), Value(0.1), G.POLE2_3590, Value((y_85237 - 0.5))}; invoke(t190121, NM(926), SITE(125169), t190122, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_85198), std::fabs(eb_85199)) < 76.0)) {
{
double ra_85239 = f14096(ea_85198); double rb_85240 = f14096(eb_85199);
if (((ra_85239 + rb_85240) > 0.0)) {
{
double low9_85242 = (truthy(get(l_85184, NM(97), SITE(125170))) ? 24.0 : 13.0); double ha_85243 = Jmax(low9_85242, (da_85204 + 6.0)); double hb_85244 = Jmax(low9_85242, (db5_85205 + 6.0)); Value R4_85245 = add(w_85185, Value(24.0)); Value C6_85246 = ({ const Value t190124 = c2_85183; ({ const Value t190125[] = {get(a2_85196, NM(78), SITE(125171))}; invoke(t190124, NM(1447), SITE(125172), t190125, uint32_t(1)); }); });
{ double j_85253 = 0.0;
for (; (j_85253 < 6.0); (j_85253 = (j_85253 + 1.0))) {
{
const Value t190127 = listOf(f14097(ra_85239, ga_85202, j_85253, ha_85243, o_85186, R4_85245)); Value x02_85254 = element(t190127, 0.0); Value y02_85255 = element(t190127, 1.0); const Value t190128 = listOf(f14097(ra_85239, ga_85202, (j_85253 + 1.0), ha_85243, o_85186, R4_85245)); Value x12_85256 = element(t190128, 0.0); Value y12_85257 = element(t190128, 1.0); const Value t190129 = listOf(f14097(rb_85240, gb_85203, j_85253, hb_85244, o_85186, R4_85245)); Value u0_85258 = element(t190129, 0.0); Value v0_85259 = element(t190129, 1.0); const Value t190130 = listOf(f14097(rb_85240, gb_85203, (j_85253 + 1.0), hb_85244, o_85186, R4_85245)); Value u1_85260 = element(t190130, 0.0); Value v1_85261 = element(t190130, 1.0);
(void)({ const Value t190131 = L3_85176; ({ const Value t190132[] = {({ const Value t190133[] = {a2_85196, x02_85254, y02_85255}; call(at15_85178, undefined, t190133, uint32_t(3)); }), ({ const Value t190134[] = {b_85197, u0_85258, v0_85259}; call(at15_85178, undefined, t190134, uint32_t(3)); }), ({ const Value t190135[] = {b_85197, u1_85260, v1_85261}; call(at15_85178, undefined, t190135, uint32_t(3)); }), ({ const Value t190136[] = {a2_85196, x12_85256, y12_85257}; call(at15_85178, undefined, t190136, uint32_t(3)); }), f14089(f14091(C6_85246, (0.8 + (0.1 * j_85253))), c2_85183), Value(4.0), listed({Value(Jmod(num(get(a2_85196, NM(78), SITE(125173))), 4000.0)), Value((num(y02_85255) * 3.0))}), listed({Value(Jmod(num(get(b_85197, NM(78), SITE(125174))), 4000.0)), Value((num(v0_85259) * 3.0))}), listed({Value(Jmod(num(get(b_85197, NM(78), SITE(125175))), 4000.0)), Value((num(v1_85261) * 3.0))}), listed({Value(Jmod(num(get(a2_85196, NM(78), SITE(125176))), 4000.0)), Value((num(y12_85257) * 3.0))})}; invoke(t190131, NM(1660), SITE(125177), t190132, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_85180)) {
{
Value h4_85262 = Value(array());
{ Value X_85263 = get(element(P15_85177, 0.0), NM(78), SITE(125178));
for (; ({ Value t190139 = X_85263; less(t190139, add(get(element(P15_85177, (num(lengthOf(P15_85177, SITE(125179))) - 1.0)), NM(78), SITE(125180)), Value(0.1)), 2); }); (void)(X_85263 = ({ Value t190137 = X_85263; add(t190137, Value(G.PACE2_3596)); }))) {
(void)({ const Value t190140 = h4_85262; ({ const Value t190141[] = {({ const Value t190142 = self; ({ const Value t190143[] = {l_85184, X_85263}; invoke(t190142, NM(54), SITE(125181), t190143, uint32_t(2)); }); })}; invoke(t190140, NM(2), SITE(125182), t190141, uint32_t(1)); }); });
} }
(void)({ const Value t190144 = get(out10_85181, NM(466), SITE(125183)); ({ const Value t190145[] = {made(SHAPE(662), {TX(2290), get(element(P15_85177, 0.0), NM(78), SITE(125184)), Value(true), Value(true), made(SHAPE(1999), {Value(true), get(l_85184, NM(78), SITE(125185)), get(l_85184, NM(138), SITE(125186)), get(l_85184, NM(136), SITE(125187)), get(l_85184, NM(115), SITE(125188)), get(l_85184, NM(420), SITE(125189)), get(l_85184, NM(370), SITE(125190)), get(l_85184, NM(325), SITE(125191)), h4_85262})})}; invoke(t190144, NM(2), SITE(125192), t190145, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// W9 106502
Value f14093(Value q2_85208, Value o_85186) { 
return listed({Value(Jmod(num(get(q2_85208, NM(78), SITE(125197))), 4000.0)), o_85186});
}
// car 107730
Value w14159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85615 = c[0]; Value d_85616 = c[1]; Value c2_85617 = c[2]; Value t190536 = c[3]; if (t190536.undef()) t190536 = Value(0.0); Value kind3_85618 = t190536; 
(void)({ const Value t190537 = self; ({ const Value t190538[] = {X_85615, d_85616}; invoke(t190537, NM(54), SITE(125455), t190538, uint32_t(2)); }); });
Value D10_85619 = add(d_85616, Value(1.75)); double L3_85620 = 4.3; double y_85621 = 0.88; double h4_85622 = 1.42; double a2_85623 = (truthy(kind3_85618) ? 0.15 : 0.75); double b_85624 = (truthy(kind3_85618) ? 2.9 : 3.15);
(void)({ const Value t190539 = self; ({ const Value t190540[] = {X_85615, add(X_85615, Value(L3_85620)), d_85616, D10_85619, Value(0.3), Value(y_85621), c2_85617}; invoke(t190539, NM(112), SITE(125456), t190540, uint32_t(7)); }); });
(void)({ const Value t190541 = self; ({ const Value t190542[] = {listed({listed({add(X_85615, Value(a2_85623)), Value(y_85621), add(d_85616, Value(0.08))}), listed({add(X_85615, Value(b_85624)), Value(y_85621), add(d_85616, Value(0.08))}), listed({Value((num(add(X_85615, Value(b_85624))) - 0.75)), Value(h4_85622), add(d_85616, Value(0.2))}), listed({add(add(X_85615, Value(a2_85623)), Value(0.45)), Value(h4_85622), add(d_85616, Value(0.2))})}), get(G.C2_3649, NM(295), SITE(125457))}; invoke(t190541, NM(688), SITE(125458), t190542, uint32_t(2)); }); });
(void)({ const Value t190543 = self; ({ const Value t190544[] = {add(add(X_85615, Value(a2_85623)), Value(0.45)), Value((num(add(X_85615, Value(b_85624))) - 0.75)), add(d_85616, Value(0.2)), Value((num(D10_85619) - 0.2)), Value(h4_85622), Value(h4_85622), c2_85617}; invoke(t190543, NM(444), SITE(125459), t190544, uint32_t(7)); }); });
(void)({ const Value t190545 = self; ({ const Value t190546[] = {listed({listed({add(X_85615, Value(b_85624)), Value(y_85621), add(d_85616, Value(0.08))}), listed({add(X_85615, Value(b_85624)), Value(y_85621), Value((num(D10_85619) - 0.08))}), listed({Value((num(add(X_85615, Value(b_85624))) - 0.75)), Value(h4_85622), Value((num(D10_85619) - 0.2))}), listed({Value((num(add(X_85615, Value(b_85624))) - 0.75)), Value(h4_85622), add(d_85616, Value(0.2))})}), get(G.C2_3649, NM(295), SITE(125460))}; invoke(t190545, NM(688), SITE(125461), t190546, uint32_t(2)); }); });
(void)({ const Value t190547 = self; ({ const Value t190548[] = {listed({listed({add(X_85615, Value(a2_85623)), Value(y_85621), add(d_85616, Value(0.08))}), listed({add(X_85615, Value(a2_85623)), Value(y_85621), Value((num(D10_85619) - 0.08))}), listed({add(add(X_85615, Value(a2_85623)), Value(0.45)), Value(h4_85622), Value((num(D10_85619) - 0.2))}), listed({add(add(X_85615, Value(a2_85623)), Value(0.45)), Value(h4_85622), add(d_85616, Value(0.2))})}), get(G.C2_3649, NM(295), SITE(125462))}; invoke(t190547, NM(688), SITE(125463), t190548, uint32_t(2)); }); });
(void)({ const Value t190549 = self; ({ const Value t190550[] = {listed({add(X_85615, Value(0.85)), Value((num(add(X_85615, Value(L3_85620))) - 0.85))}), Value((num(d_85616) - 0.03)), Value(0.32)}; invoke(t190549, NM(1467), SITE(125464), t190550, uint32_t(3)); }); });
return undefined;
}
// function 108327
Value w14215(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86071 = c.fn->held_()[0];   
Value l_86072 = Value(array()); Value first3_86073 = (less(s2_86071, Value(0.0), 0) ? listed({TX(8903), TX(8904), TX(8905), TX(8906), TX(8907), TX(8908), TX(8909), TX(8910), TX(8911), TX(8912), TX(8913), TX(8914)}) : listed({TX(8915), TX(8916), TX(8917), TX(8918), TX(8919), TX(8920), TX(8911), TX(8921), TX(8922), TX(8923), TX(8924), TX(8905)})); Value all6_86074 = listed({TX(2487), TX(3176), TX(8925), TX(7553), TX(8380), TX(8926), TX(8927), TX(8928), TX(1263), TX(8926)});
double X_86075 = (less(s2_86071, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_86076 = TX(2);
{ double i_86077 = 0.0;
for (; (X_86075 < 1700.0); (i_86077 = (i_86077 + 1.0))) {
{
const Value t191521 = listOf(({ const Value t191520 = ({ Value t191517; t191517 = ({ const Value t191518 = element(first3_86073, i_86077); if (t191518.none()) goto L191516; ({ const Value t191519[] = {TX(1)}; invoke(t191518, NM(20), SITE(125914), t191519, uint32_t(1)); }); }); L191516: t191517; }); truthy(t191520) ? t191520 : Value(array()); })); Value k_86078 = element(t191521, 0.0); Value w_86079 = element(t191521, 1.0);
if (!truthy(k_86078)) {
{
double e_86080 = double(i32(({ Value t191523 = ({ const Value t191522[] = {Value(86.0), Value(i_86077), add(s2_86071, Value(2.0))}; call(G.hash_259, undefined, t191522, uint32_t(3)); }); (num(t191523) * num(lengthOf(all6_86074, SITE(125915)))); })) | i32(0.0));
if (({ Value t191524 = element(all6_86074, e_86080); equal(t191524, was_86076); })) {
(void)(e_86080 = ({ double t191525 = (e_86080 + 3.0); Jmod(t191525, num(lengthOf(all6_86074, SITE(125916)))); }));
}
(void)(k_86078 = element(all6_86074, e_86080));
(void)(w_86079 = Value((15.0 + (25.0 * num(({ const Value t191526[] = {Value(87.0), Value(i_86077), add(s2_86071, Value(2.0))}; call(G.hash_259, undefined, t191526, uint32_t(3)); }))))));
}
}
(void)({ const Value t191527 = l_86072; ({ const Value t191528[] = {listed({Value(X_86075), Value(({ double t191529 = X_86075; (t191529 + num(w_86079)); })), k_86078})}; invoke(t191527, NM(2), SITE(125917), t191528, uint32_t(1)); }); });
(void)(X_86075 = ({ double t191530 = X_86075; (t191530 + num(w_86079)); }));
(void)(was_86076 = k_86078);
}
} }
return l_86072;
}
// list 109972
Value w14311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86604 = c[0]; Value K_86605 = c[1]; Value st4_86606 = c[2]; Value s2_86607 = c[3]; 
Value out10_86608 = Value(array()); const Value t193198 = A3_86604; needObject(t193198); Value T5_86609 = get(t193198, NM(1468), SITE(126752)); Value w_86610 = get(t193198, NM(4), SITE(126753)); Value l_86611 = Value(array());
for (Walk t193199(({ const Value t193200 = get(get(A3_86604, NM(1731), SITE(126754)), NM(217), SITE(126755)); invoke(t193200, NM(1329), SITE(126756), nullptr, uint32_t(0)); })); t193199.next();) { Value q2_86612 = t193199.now();
for (Walk t193201(get(q2_86612, NM(466), SITE(126757))); t193201.next();) { Value i_86613 = t193201.now();
if (truthy(({ const Value t193209 = ({ const Value t193207 = ({ const Value t193205 = ({ Value t193203; t193203 = ({ const Value t193204 = i_86613; if (t193204.none()) goto L193202; get(t193204, NM(832), SITE(126758)); }); L193202: t193203; }); !truthy(t193205) ? t193205 : Value(!truthy(get(get(i_86613, NM(832), SITE(126759)), NM(534), SITE(126760)))); }); !truthy(t193207) ? t193207 : Value(({ Value t193206 = get(i_86613, NM(113), SITE(126761)); less(t193206, Value((num(s2_86607) - 100.0)), 1); })); }); !truthy(t193209) ? t193209 : Value(({ Value t193208 = get(i_86613, NM(113), SITE(126762)); less(t193208, add(s2_86607, Value(G.FAR8_3689)), 0); })); }))) {
(void)({ const Value t193210 = l_86611; ({ const Value t193211[] = {i_86613}; invoke(t193210, NM(2), SITE(126763), t193211, uint32_t(1)); }); });
}
}
}
(void)({ const Value t193212 = l_86611; ({ const Value t193213[] = {Value(function(w14312, "", 2, {s2_86607}, 2))}; invoke(t193212, NM(68), SITE(126764), t193213, uint32_t(1)); }); });
for (Walk t193214(l_86611); t193214.next();) { const Value t193215 = t193214.now(); needObject(t193215); Value X_86616 = get(t193215, NM(113), SITE(126765)); Value v_86617 = get(t193215, NM(832), SITE(126766));
{
if (({ Value t193216 = lengthOf(out10_86608, SITE(126767)); less(t193216, Value(G.MOST12_3690), 1); })) {
break;
}
Value q2_86618 = made(SHAPE(2024), {get(v_86617, NM(78), SITE(126768)), get(v_86617, NM(138), SITE(126769)), get(v_86617, NM(140), SITE(126770)), get(v_86617, NM(65), SITE(126771)), get(v_86617, NM(1419), SITE(126772)), Value(function(w14313, "r", 1, {w_86610, v_86617}, 2))}); double turn6_86619 = (truthy(({ const bool t193217 = less(get(v_86617, NM(114), SITE(126773)), Value(0.0), 0); t193217 ? Value(t193217) : get(v_86617, NM(1419), SITE(126774)); })) ? 1.0 : (-1.0));
double n3_86620 = 0.0;
for (Walk t193218(({ const Value t193220 = K_86605; ({ const Value t193221[] = {q2_86618}; invoke(t193220, NM(1511), SITE(126775), t193221, uint32_t(1)); }); })); t193218.next();) { const Value t193219 = listOf(t193218.now()); Value kind3_86622 = element(t193219, 0.0); Value x_86623 = element(t193219, 1.0); Value z_86624 = element(t193219, 2.0); Value o_86625 = element(t193219, 3.0); Value a2_86626 = element(t193219, 4.0);
{
if (equal(kind3_86622, TX(1940))) {
continue;
}
Value id_86627 = glue({TX(4909), get(v_86617, NM(140), SITE(126776)), TX(583), Value(double(i32(num(get(v_86617, NM(78), SITE(126777)))) | i32(0.0))), TX(583), get(v_86617, NM(114), SITE(126778)), TX(583), Value(({ const double t193222 = n3_86620; n3_86620 = (t193222 + 1.0); t193222; }))}); double d_86628 = ((num(x_86623) - num(get(v_86617, NM(78), SITE(126779)))) * turn6_86619); Value X12_86629 = add(X_86616, Value(d_86628));
if (((less(a2_86626, Value(0.35), 0) || less(X12_86629, Value((num(s2_86607) - 4.0)), 0)) || less(X12_86629, add(s2_86607, Value(G.FAR8_3689)), 1))) {
continue;
}
double across3_86630 = (less(get(v_86617, NM(114), SITE(126782)), Value(0.0), 0) ? (num(get(v_86617, NM(138), SITE(126780))) - num(z_86624)) : (num(z_86624) - num(get(v_86617, NM(138), SITE(126781))))); double foot8_86631 = f4202(v_86617, d_86628, across3_86630);
Value B13_86632 = ({ const bool t193227 = !equal(kind3_86622, TX(1907)); !t193227 ? Value(t193227) : ({ const Value t193226 = ({ Value t193224; t193224 = ({ const Value t193225 = get(get(w_86610, NM(79), SITE(126783)), NM(1057), SITE(126784)); if (t193225.none()) goto L193223; element(t193225, kind3_86622); }); L193223: t193224; }); truthy(t193226) ? t193226 : element(G.BEASTS_1171, kind3_86622); }); }); Value k_86633 = ({ const Value t193228 = get(o_86625, NM(163), SITE(126785)); truthy(t193228) ? t193228 : Value(1.0); }); double up6_86634 = (truthy(B13_86632) ? ((({ Value t193230 = ({ const Value t193229 = get(B13_86632, NM(1042), SITE(126786)); truthy(t193229) ? t193229 : Value(0.0); }); Jmax(num(t193230), (num(get(B13_86632, NM(454), SITE(126787))) * 1.35)); }) * num(k_86633)) + 0.3) : (2.55 * num(k_86633))); double wide4_86635 = (truthy(B13_86632) ? ((({ Value t193232 = ({ const Value t193231 = get(B13_86632, NM(325), SITE(126788)); truthy(t193231) ? t193231 : Value(0.0); }); Jmax(Jmax(num(t193232), num(get(B13_86632, NM(454), SITE(126789)))), 0.5); }) * 2.4) * num(k_86633)) : (equal(get(o_86625, NM(58), SITE(126790)), TX(82)) ? 3.0 : 2.3)); Value p_86636 = ({ const Value t193233 = T5_86609; ({ const Value t193234[] = {X12_86629, Value(object())}; invoke(t193233, NM(54), SITE(126791), t193234, uint32_t(2)); }); });
(void)({ const Value t193235 = out10_86608; ({ const Value t193236[] = {made(SHAPE(2025), {id_86627, X12_86629, ({ const Value t193237[] = {({ Obj* t193238 = object(2); copyInto(t193238, p_86636); copyInto(t193238, ({ const Value t193239 = T5_86609; ({ const Value t193240[] = {X12_86629, Value(object())}; invoke(t193239, NM(1022), SITE(126792), t193240, uint32_t(2)); }); })); Value{t193238}; }), add(get(v_86617, NM(420), SITE(126793)), Value(across3_86630))}; call(G.bow2_3457, undefined, t193237, uint32_t(2)); }), Value(foot8_86631), get(K_86605, NM(78), SITE(126794)), get(v_86617, NM(138), SITE(126795)), Value(wide4_86635), Value(up6_86634), Value(0.25), Value(true), Value(function(w14314, "paint", 0, {K_86605, B13_86632, kind3_86622, v_86617, o_86625}, 2))})}; invoke(t193235, NM(2), SITE(126796), t193236, uint32_t(1)); }); });
}
}
}
}
return out10_86608;
}
// share6 110817
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value t_86920 = c[0]; Value s2_86921 = c[1]; 
double v_86922 = G.BORE_3752;
for (Walk t193737(get(t_86920, NM(77), SITE(127168))); t193737.next();) { Value h4_86923 = t193737.now();
(void)(v_86922 = ({ double t193743 = v_86922; Jmax(t193743, num(({ const Value t193738[] = {Value(G.BORE_3752), ({ Value t193739 = G.SHARE2_3751; element(t193739, get(h4_86923, NM(57), SITE(127169))); }), Value(({ Value t193742 = ({ const Value t193740[] = {Value((num(s2_86921) - num(get(h4_86923, NM(125), SITE(127170))))), Value((-26.0)), Value(60.0)}; call(G.ease_258, undefined, t193740, uint32_t(3)); }); (num(t193742) * num(({ const Value t193741[] = {Value((num(get(h4_86923, NM(126), SITE(127171))) - num(s2_86921))), Value((-26.0)), Value(60.0)}; call(G.ease_258, undefined, t193741, uint32_t(3)); }))); }))}; call(G.mix3_256, undefined, t193738, uint32_t(3)); }))); }));
}
return Value(v_86922);
}
// function 111044
Value w14432(const Call& c) { (void)c;   const Value fine_87128 = c.fn->held_()[0];  Value f3_87161 = c[0]; 
return f14426(f3_87161, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_87128);
}
// function 111152
Value w14460(const Call& c) { (void)c;     Value p_87306 = c[0]; Value q2_87307 = c[1]; 
return Value((num(p_87306) - num(q2_87307)));
}
// street 111411
Value w14518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87659 = c[0]; Value q2_87660 = c[1]; Value a2_87661 = c[2]; Value b_87662 = c[3]; Value U2_87663 = c[4]; Value stopNear_87664 = c[5]; 
const Value t194811 = k_87659; needObject(t194811); Value sc_87665 = get(t194811, NM(1184), SITE(127761)); Value L3_87666 = get(t194811, NM(191), SITE(127762)); Value F6_87667 = get(t194811, NM(311), SITE(127763)); Value pt_87668 = get(t194811, NM(3210), SITE(127764)); Value out10_87669 = get(t194811, NM(964), SITE(127765)); Value fine_87670 = get(t194811, NM(872), SITE(127766));
if (!truthy(fine_87670)) {
return undefined;
}
bool hall5_87671 = ({ Value t194812 = get(q2_87660, NM(125), SITE(127767)); !equal(t194812, ({ 0.0; undefined; })); }); Value kind3_87672 = (hall5_87671 ? get(q2_87660, NM(57), SITE(127768)) : TX(1511)); Value col_87673 = ({ const Value t194813 = element(made(SHAPE(521), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_87672); truthy(t194813) ? t194813 : G.WARM20_2941; }); Value steel_87674 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at15_87675 = Value(function(w14519, "at15", 3, {pt_87668}, 2)); Value w_87676 = get(self, NM(4), SITE(127769)); Value st4_87677 = ({ const Value t194814[] = {made(SHAPE(1692), {w_87676}), ({ const Value t194815[] = {w_87676, q2_87660, Value((-1.0))}; call(G.place32_3040, undefined, t194815, uint32_t(3)); })}; call(G.lookAt_3042, undefined, t194814, uint32_t(2)); });
{ Box* s2_87683 = box(Value((std::ceil((num(a2_87661) / 32.0)) * 32.0)));
for (bool t194816 = false;; t194816 = true) { if (t194816) { s2_87683 = box(s2_87683->v); (void)(s2_87683->v = add(s2_87683->v, Value(32.0)));
 } if (!less(s2_87683->v, b_87662, 0)) break;
{
if (truthy(({ const bool t194824 = (({ Value t194818 = s2_87683->v; less(t194818, add(({ const Value t194817 = get(q2_87660, NM(125), SITE(127770)); !t194817.none() ? t194817 : get(q2_87660, NM(78), SITE(127771)); }), Value(14.0)), 0); }) || ({ Value t194820 = s2_87683->v; less(t194820, Value((num(({ const Value t194819 = get(q2_87660, NM(126), SITE(127772)); !t194819.none() ? t194819 : get(q2_87660, NM(76), SITE(127773)); })) - 14.0)), 1); })); t194824 ? Value(t194824) : ({ const Value t194822 = ({ const Value t194821[] = {w_87676, Value((num(s2_87683->v) - 4.0)), add(s2_87683->v, Value(4.0))}; call(G.locksNear_2907, undefined, t194821, uint32_t(3)); }); ({ const Value t194823[] = {Value(function(w14520, "", 1, {Value(reinterpret_cast<uint64_t>(s2_87683), 0)}, 2))}; invoke(t194822, NM(56), SITE(127774), t194823, uint32_t(1)); }); }); }))) {
continue;
}
Value p_87684 = ({ const Value t194825[] = {s2_87683->v}; call(F6_87667, undefined, t194825, uint32_t(1)); });
for (Walk t194826(listed({Value((-1.0)), Value(1.0)})); t194826.next();) { Value side7_87686 = t194826.now();
{
if (truthy(({ const bool t194828 = less(side7_87686, Value(0.0), 1); !t194828 ? Value(t194828) : ({ const Value t194827[] = {s2_87683->v}; call(stopNear_87664, undefined, t194827, uint32_t(1)); }); }))) {
continue;
}
Value o_87687 = ({ const Value t194829 = self; ({ const Value t194830[] = {side7_87686, p_87684, Value(37.3)}; invoke(t194829, NM(420), SITE(127775), t194830, uint32_t(3)); }); }); double e_87688 = (-num(side7_87686));
(void)({ const Value t194831 = sc_87665; ({ const Value t194832[] = {L3_87666, p_87684, at15_87675, o_87687, Value(0.15), Value(6.4), Value(0.15), steel_87674, Value(0.0), add(U2_87663, Value(3.0))}; invoke(t194831, NM(926), SITE(127776), t194832, uint32_t(10)); }); });
(void)({ const Value t194833 = sc_87665; ({ const Value t194834[] = {L3_87666, p_87684, at15_87675, add(o_87687, Value((e_87688 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_87674, Value(6.4), add(U2_87663, Value(3.0))}; invoke(t194833, NM(926), SITE(127777), t194834, uint32_t(10)); }); });
(void)({ const Value t194835 = sc_87665; ({ const Value t194836[] = {L3_87666, p_87684, at15_87675, add(o_87687, Value((e_87688 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_87663, Value(3.0))}; invoke(t194835, NM(926), SITE(127778), t194836, uint32_t(10)); }); });
(void)({ const Value t194837 = L3_87666; ({ const Value t194838[] = {({ const Value t194839[] = {p_87684, add(o_87687, Value((e_87688 * 0.9))), Value(6.29)}; call(pt_87668, undefined, t194839, uint32_t(3)); }), ({ const Value t194840[] = {p_87684, add(o_87687, Value((e_87688 * 2.2))), Value(6.29)}; call(pt_87668, undefined, t194840, uint32_t(3)); }), ({ const Value t194841[] = {({ const Value t194842[] = {add(s2_87683->v, Value(0.34))}; call(F6_87667, undefined, t194842, uint32_t(1)); }), add(o_87687, Value((e_87688 * 2.2))), Value(6.29)}; call(pt_87668, undefined, t194841, uint32_t(3)); }), ({ const Value t194843[] = {({ const Value t194844[] = {add(s2_87683->v, Value(0.34))}; call(F6_87667, undefined, t194844, uint32_t(1)); }), add(o_87687, Value((e_87688 * 0.9))), Value(6.29)}; call(pt_87668, undefined, t194843, uint32_t(3)); }), col_87673, Value(17.0)}; invoke(t194837, NM(1660), SITE(127779), t194838, uint32_t(6)); }); });
(void)({ const Value t194845 = get(out10_87669, NM(287), SITE(127780)); ({ const Value t194846[] = {made(SHAPE(607), {({ const Value t194847[] = {p_87684, add(o_87687, Value((e_87688 * 1.5))), Value(6.2)}; call(pt_87668, undefined, t194847, uint32_t(3)); }), Value(3.2), ({ const Value t194848 = col_87673; ({ const Value t194849[] = {Value(function(w14521, "", 1, {}, 2))}; invoke(t194848, NM(16), SITE(127781), t194849, uint32_t(1)); }); }), Value(0.75), Value(({ double t194850 = (Jround((num(s2_87683->v) / 32.0)) * 2.0); (t194850 + (less(side7_87686, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t194851[] = {p_87684, add(o_87687, Value((e_87688 * 1.5))), Value(0.12)}; call(pt_87668, undefined, t194851, uint32_t(3)); })})}; invoke(t194845, NM(2), SITE(127782), t194846, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_87677, NM(1401), SITE(127783)))) {
return undefined;
}
Value A3_87678 = ({ const Value t194852 = get(q2_87660, NM(125), SITE(127784)); !t194852.none() ? t194852 : get(q2_87660, NM(78), SITE(127785)); }); Value B13_87679 = ({ const Value t194853 = get(q2_87660, NM(126), SITE(127786)); !t194853.none() ? t194853 : get(q2_87660, NM(76), SITE(127787)); });
{ double s2_87690 = (std::ceil((num(get(out10_87669, NM(78), SITE(127788))) / 50.0)) * 50.0);
for (; ({ double t194856 = s2_87690; less(Value(t194856), ({ Value t194855 = get(out10_87669, NM(78), SITE(127789)); add(t194855, get(out10_87669, NM(59), SITE(127790))); }), 0); }); (void)(s2_87690 = (s2_87690 + 50.0))) {
{
if ((({ double t194857 = (s2_87690 + 50.0); less(Value(t194857), add(A3_87678, Value(4.0)), 0); }) || ({ double t194858 = s2_87690; (t194858 > (num(B13_87679) - 4.0)); }))) {
continue;
}
for (Walk t194859(listed({Value((-1.0)), Value(1.0)})); t194859.next();) { Value side7_87691 = t194859.now();
if ((less(side7_87691, Value(0.0), 0) || !truthy(({ const Value t194860[] = {Value((s2_87690 + 25.0))}; call(stopNear_87664, undefined, t194860, uint32_t(1)); })))) {
(void)({ const Value t194861 = get(out10_87669, NM(466), SITE(127791)); ({ const Value t194862[] = {made(SHAPE(2038), {TX(755), q2_87660, Value(s2_87690), side7_87691, Value(1.0), Value(24.4), Value((hall5_87671 ? 11.0 : 3.0))})}; invoke(t194861, NM(2), SITE(127792), t194862, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 111461
Value w14534(const Call& c) { (void)c;   const Value o_87718 = c.fn->held_()[0];  Value f3_87734 = c[0]; 
return add(({ const Value t194958[] = {f3_87734}; call(o_87718, undefined, t194958, uint32_t(1)); }), Value(2.2));
}
// A3 111517
Value f14566(Value d_87852, Value o_87853, Value y_87854, Value pt_87845, Value f3_87846, Value side7_87849, double last4_87847) { 
Value p_87855 = ({ const Value t195078[] = {f3_87846, Value((num(side7_87849) * (last4_87847 - num(o_87853)))), y_87854}; call(pt_87845, undefined, t195078, uint32_t(3)); });
return listed({({ Value t195079 = element(p_87855, 0.0); add(t195079, Value((num(get(f3_87846, NM(145), SITE(127957))) * num(d_87852)))); }), element(p_87855, 1.0), Value(({ Value t195080 = element(p_87855, 2.0); (num(t195080) - (num(get(f3_87846, NM(159), SITE(127958))) * num(d_87852))); }))});
}
// X 111826
double f14619(Value x_88120, double w_88100, double q2_88098) { 
return ((num(x_88120) - (w_88100 / 2.0)) / q2_88098);
}
// constructor 111950
Value w14635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_88213 = c[0]; Value id_88214 = c[1]; Value q2_88215 = c[2]; 
(void)({ const Value t195638[] = {M7_88213, id_88214, q2_88215}; superCall(self, c.fn, t195638, uint32_t(3), fresh); });
(void)({ const double t195639 = (G.SHEET2_3744 / 2.0); set(self, NM(3221), Value(t195639), SITE(128512)); t195639; });
return self;
}
// beside3 112863
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value p_88450 = c[0]; Value l_88451 = c[1]; 
double g_88452 = 1000000000.0; double y02_88453 = 1000000000.0; double y12_88454 = (-1000000000.0);
for (Walk t195972(p_88450); t195972.next();) { Value q2_88455 = t195972.now();
{
(void)(y02_88453 = ({ double t195973 = y02_88453; Jmin(t195973, num(element(q2_88455, 1.0))); }));
(void)(y12_88454 = ({ double t195974 = y12_88454; Jmax(t195974, num(element(q2_88455, 1.0))); }));
}
}
{ double e_88456 = 0.0;
for (; (e_88456 < 4.0); (e_88456 = (e_88456 + 1.0))) {
{
Value s2_88457 = ({ const Value t195976[] = {p_88450, ({ const Value t195977[] = {({ const Value t195978[] = {element(l_88451, 1.0), element(l_88451, 3.0), Value((e_88456 / 3.0))}; call(G.mix3_256, undefined, t195978, uint32_t(3)); }), Value((y02_88453 + 0.01)), Value((y12_88454 - 0.01))}; call(G.clamp4_255, undefined, t195977, uint32_t(3)); })}; call(G.span5_3768, undefined, t195976, uint32_t(2)); });
if (truthy(s2_88457)) {
(void)(g_88452 = ({ double t195986 = g_88452; Jmin(t195986, ({ double t195985 = ({ double t195981 = ({ Value t195979 = element(s2_88457, 0.0); (num(t195979) - num(element(l_88451, 2.0))); }); Jmax(Jmax(0.0, t195981), ({ Value t195980 = element(l_88451, 0.0); (num(t195980) - num(element(s2_88457, 1.0))); })); }); Jhypot(t195985, ({ double t195984 = ({ double t195982 = y02_88453; (t195982 - num(element(l_88451, 3.0))); }); Jmax(Jmax(0.0, t195984), ({ Value t195983 = element(l_88451, 1.0); (num(t195983) - y12_88454); })); })); })); }));
}
}
} }
return Value(g_88452);
}
// function 115115
Value w14780(const Call& c) { (void)c;   const Value k_88737 = c.fn->held_()[0];  Value v_88738 = c[0]; 
return Value((num(v_88738) * num(k_88737)));
}
// left_ 115642
Value w14821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88843 = c[0]; Value z_88844 = c[1]; 
Value h4_88845 = ({ const Value t196985 = self; ({ const Value t196986[] = {X_88843, z_88844, Value((-1.0)), (truthy(({ const bool t196998 = (less(z_88844, Value(57.0), 1) && less(z_88844, Value(83.0), 0)); !t196998 ? Value(t196998) : ({ const Value t196997[] = {get(self, NM(4), SITE(129527)), X_88843}; call(G.ditch_3927, undefined, t196997, uint32_t(2)); }); })) ? Value(({ Value t196994 = ({ const Value t196987 = self; ({ const Value t196988[] = {X_88843, z_88844}; invoke(t196987, NM(3247), SITE(129525), t196988, uint32_t(2)); }); }); Jmin(num(t196994), ({ Value t196993 = ({ const Value t196989[] = {self, X_88843}; call(G.levelOf_3928, undefined, t196989, uint32_t(2)); }); (num(t196993) - ({ double t196992 = (0.9 * num(({ const Value t196990[] = {z_88844, Value(57.0), Value(63.0)}; call(G.ease_258, undefined, t196990, uint32_t(3)); }))); (t196992 * (1.0 - num(({ const Value t196991[] = {z_88844, Value(74.0), Value(83.0)}; call(G.ease_258, undefined, t196991, uint32_t(3)); })))); })); })); })) : ({ const Value t196995 = self; ({ const Value t196996[] = {X_88843, z_88844}; invoke(t196995, NM(3247), SITE(129526), t196996, uint32_t(2)); }); }))}; invoke(t196985, NM(913), SITE(129528), t196986, uint32_t(4)); }); });
return ((less(z_88844, Value(30.0), 1) && less(z_88844, Value(340.0), 0)) ? ({ Value t197002 = get(self, NM(4), SITE(129529)); double t197003 = (num(z_88844) - num(({ const Value t196999[] = {({ const Value t197000 = get(self, NM(4), SITE(129530)); ({ const Value t197001[] = {X_88843}; invoke(t197000, NM(146), SITE(129531), t197001, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t196999, uint32_t(1)); }))); f4049(t197002, X_88843, Value(t197003), (less(z_88844, Value(230.0), 0) ? f4033(get(self, NM(4), SITE(129532)), X_88843, z_88844, h4_88845) : h4_88845), Value((-1.0))); }) : h4_88845);
}
// lowOf 115694
Value w14833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88879 = c[0]; 
Value M7_88880 = ({ const Value t197084 = self; Value t197083 = get(t197084, NM(1289), SITE(129587)); if (t197083.none()) { t197083 = construct(global(NM(422), SITE(129589)), nullptr, uint32_t(0)); set(t197084, NM(1289), t197083, SITE(129588)); } t197083; });
Value v_88881 = ({ const Value t197085 = M7_88880; ({ const Value t197086[] = {s2_88879}; invoke(t197085, NM(196), SITE(129590), t197086, uint32_t(1)); }); });
if (({ Value t197087 = v_88881; equal(t197087, ({ 0.0; undefined; })); })) {
{
(void)(v_88881 = Value(1000000000.0));
{ double e_88882 = (-2400.0);
for (; (e_88882 <= 6400.0); (void)(e_88882 = (e_88882 + 400.0))) {
(void)(v_88881 = Value(({ Value t197091 = v_88881; Jmin(num(t197091), num(({ const Value t197089 = get(self, NM(4), SITE(129591)); ({ const Value t197090[] = {add(s2_88879, Value(e_88882))}; invoke(t197089, NM(42), SITE(129592), t197090, uint32_t(1)); }); }))); })));
} }
(void)(v_88881 = Value((num(v_88881) - 40.0)));
if (less(get(M7_88880, NM(197), SITE(129593)), Value(600.0), 1)) {
(void)({ const Value t197092 = M7_88880; invoke(t197092, NM(198), SITE(129594), nullptr, uint32_t(0)); });
}
(void)({ const Value t197093 = M7_88880; ({ const Value t197094[] = {s2_88879, v_88881}; invoke(t197093, NM(199), SITE(129595), t197094, uint32_t(2)); }); });
}
}
return v_88881;
}
// eased 115909
Value w14859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(350), SITE(129832))) && !truthy(get(get(self, NM(4), SITE(129833)), NM(122), SITE(129834)))));
}
// function 116496
Value w14960(const Call& c) { (void)c;     Value i_89626 = c[0]; 
return Value(equal(get(i_89626, NM(57), SITE(130862)), TX(230)));
}
// along 117400
Value w15098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90421 = c[0]; Value out10_90422 = c[1]; 
Value c2_90423 = get(i_90421, NM(1730), SITE(132604)); double n3_90424 = Jmax(1.0, std::ceil((({ Value t200270 = get(c2_90423, NM(255), SITE(132605)); (num(t200270) - num(get(c2_90423, NM(254), SITE(132606)))); }) / 40.0))); Value V4_90425 = Value(array()); bool wet7_90426 = !equal(({ const Value t200271 = self; ({ const Value t200272[] = {get(i_90421, NM(113), SITE(132607)), ({ const Value t200273 = self; ({ const Value t200274[] = {({ const Value t200275 = self; ({ const Value t200276[] = {get(i_90421, NM(113), SITE(132608)), out10_90422}; invoke(t200275, NM(193), SITE(132609), t200276, uint32_t(2)); }); }), get(i_90421, NM(420), SITE(132610))}; invoke(t200273, NM(1707), SITE(132611), t200274, uint32_t(2)); }); }), Value((num(get(i_90421, NM(208), SITE(132612))) - 3.0))}; invoke(t200271, NM(1506), SITE(132613), t200272, uint32_t(3)); }); }), null); Value at15_90427 = Value(function(w15099, "at15", 1, {Value(n3_90424), i_90421, c2_90423, out10_90422, Value(wet7_90426), self}, 2)); Value y02_90428 = ({ double t200278 = ({ Value t200277 = get(i_90421, NM(208), SITE(132614)); (num(t200277) - num(get(out10_90422, NM(8), SITE(132615)))); }); add(Value(t200278), get(c2_90423, NM(256), SITE(132616))); }); Value y12_90429 = ({ double t200280 = ({ Value t200279 = get(i_90421, NM(208), SITE(132617)); (num(t200279) - num(get(out10_90422, NM(8), SITE(132618)))); }); add(Value(t200280), get(c2_90423, NM(257), SITE(132619))); });
Value a2_90430 = ({ const Value t200281[] = {Value(0.0)}; call(at15_90427, undefined, t200281, uint32_t(1)); });
{ double e_90439 = 1.0;
for (; (e_90439 <= n3_90424); (e_90439 = (e_90439 + 1.0))) {
{
Value b_90440 = ({ const Value t200283[] = {Value(e_90439)}; call(at15_90427, undefined, t200283, uint32_t(1)); });
(void)({ const Value t200284 = V4_90425; ({ const Value t200285[] = {get(a2_90430, NM(7), SITE(132620)), y02_90428, get(a2_90430, NM(138), SITE(132621)), get(a2_90430, NM(568), SITE(132622)), Value(0.995), get(b_90440, NM(7), SITE(132623)), y02_90428, get(b_90440, NM(138), SITE(132624)), get(b_90440, NM(568), SITE(132625)), Value(0.995), get(b_90440, NM(7), SITE(132626)), y12_90429, get(b_90440, NM(138), SITE(132627)), get(b_90440, NM(568), SITE(132628)), Value(0.0), get(a2_90430, NM(7), SITE(132629)), y02_90428, get(a2_90430, NM(138), SITE(132630)), get(a2_90430, NM(568), SITE(132631)), Value(0.995), get(b_90440, NM(7), SITE(132632)), y12_90429, get(b_90440, NM(138), SITE(132633)), get(b_90440, NM(568), SITE(132634)), Value(0.0), get(a2_90430, NM(7), SITE(132635)), y12_90429, get(a2_90430, NM(138), SITE(132636)), get(a2_90430, NM(568), SITE(132637)), Value(0.0)}; invoke(t200284, NM(2), SITE(132638), t200285, uint32_t(30)); }); });
if ((less(get(a2_90430, NM(478), SITE(132639)), Value((-0.1)), 0) || less(get(b_90440, NM(478), SITE(132640)), Value((-0.1)), 0))) {
(void)({ const Value t200286 = V4_90425; ({ const Value t200287[] = {get(a2_90430, NM(7), SITE(132641)), add(y02_90428, get(a2_90430, NM(478), SITE(132642))), get(a2_90430, NM(138), SITE(132643)), get(a2_90430, NM(568), SITE(132644)), Value(0.995), get(b_90440, NM(7), SITE(132645)), add(y02_90428, get(b_90440, NM(478), SITE(132646))), get(b_90440, NM(138), SITE(132647)), get(b_90440, NM(568), SITE(132648)), Value(0.995), get(b_90440, NM(7), SITE(132649)), y02_90428, get(b_90440, NM(138), SITE(132650)), get(b_90440, NM(568), SITE(132651)), Value(0.99), get(a2_90430, NM(7), SITE(132652)), add(y02_90428, get(a2_90430, NM(478), SITE(132653))), get(a2_90430, NM(138), SITE(132654)), get(a2_90430, NM(568), SITE(132655)), Value(0.995), get(b_90440, NM(7), SITE(132656)), y02_90428, get(b_90440, NM(138), SITE(132657)), get(b_90440, NM(568), SITE(132658)), Value(0.99), get(a2_90430, NM(7), SITE(132659)), y02_90428, get(a2_90430, NM(138), SITE(132660)), get(a2_90430, NM(568), SITE(132661)), Value(0.99)}; invoke(t200286, NM(2), SITE(132662), t200287, uint32_t(30)); }); });
}
(void)(a2_90430 = b_90440);
}
} }
(void)({ const Value t200291 = ({ const Value t200288 = get(self, NM(338), SITE(132663)); ({ const Value t200289[] = {TX(2507), ({ const Value t200290[] = {V4_90425}; construct(global(NM(539), SITE(132664)), t200290, uint32_t(1)); })}; invoke(t200288, NM(1797), SITE(132665), t200289, uint32_t(2)); }); }); set(i_90421, NM(264), t200291, SITE(132666)); t200291; });
return undefined;
}
// greats 117692
Value w15146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90833 = c[0]; 
Value w2_90834 = get(get(self, NM(151), SITE(133209)), NM(4), SITE(133210)); Value out10_90835 = Value(array());
for (Walk t200881(({ const Value t200882 = w2_90834; ({ const Value t200883[] = {Value((num(s2_90833) - 2600.0)), add(s2_90833, Value(26000.0)), TX(204)}; invoke(t200882, NM(75), SITE(133211), t200883, uint32_t(3)); }); })); t200881.next();) { Value i_90836 = t200881.now();
{
if ((({ Value t200884 = get(i_90836, NM(78), SITE(133212)); less(t200884, Value((num(s2_90833) - 100.0)), 0); }) && !truthy(({ const Value t200885 = G.BROAD_3956; ({ const Value t200886[] = {get(i_90836, NM(115), SITE(133213))}; invoke(t200885, NM(58), SITE(133214), t200886, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_90836, NM(115), SITE(133215)), TX(213)) || equal(get(i_90836, NM(115), SITE(133216)), TX(1866)))) {
continue;
}
Value g_90837 = ({ const Value t200887 = self; ({ const Value t200888[] = {i_90836}; invoke(t200887, NM(969), SITE(133217), t200888, uint32_t(1)); }); });
if (truthy(({ const Value t200896 = ({ const bool t200894 = ({ Value t200891 = get(g_90837, NM(138), SITE(133218)); less(t200891, Value((truthy(({ const Value t200889 = G.ALONG_3958; ({ const Value t200890[] = {get(g_90837, NM(115), SITE(133219))}; invoke(t200889, NM(58), SITE(133220), t200890, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t200894 ? Value(t200894) : ({ const Value t200893 = get(self, NM(1107), SITE(133221)); !truthy(t200893) ? t200893 : ({ const Value t200892[] = {g_90837}; call(G.isTrain_400, undefined, t200892, uint32_t(1)); }); }); }); truthy(t200896) ? t200896 : Value(({ double t200895 = (num(get(g_90837, NM(78), SITE(133222))) - num(s2_90833)); (t200895 > ((num(get(g_90837, NM(138), SITE(133223))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_90838 = ({ const Value t200897 = get(self, NM(483), SITE(133224)); ({ const Value t200898[] = {get(g_90837, NM(78), SITE(133225))}; invoke(t200897, NM(196), SITE(133226), t200898, uint32_t(1)); }); });
if ((less(get(g_90837, NM(78), SITE(133227)), s2_90833, 0) && !truthy((truthy(({ const Value t200912 = ({ Value t200910; t200910 = ({ const Value t200911 = q2_90838; if (t200911.none()) goto L200909; get(t200911, NM(681), SITE(133236)); }); L200909: t200910; }); !truthy(t200912) ? t200912 : get(q2_90838, NM(1730), SITE(133237)); })) ? Value(({ Value t200900 = ({ Value t200899 = get(g_90837, NM(78), SITE(133228)); add(t200899, get(get(q2_90838, NM(1730), SITE(133229)), NM(255), SITE(133230))); }); less(t200900, Value((num(s2_90833) - 50.0)), 1); })) : ({ const Value t200908 = ({ const bool t200903 = !truthy(q2_90838); !t200903 ? Value(t200903) : ({ const Value t200901 = G.BROAD_3956; ({ const Value t200902[] = {get(g_90837, NM(115), SITE(133231))}; invoke(t200901, NM(58), SITE(133232), t200902, uint32_t(1)); }); }); }); !truthy(t200908) ? t200908 : Value(!truthy(({ Value t200905; t200905 = ({ const Value t200906 = get(self, NM(2828), SITE(133233)); if (t200906.none()) goto L200904; ({ const Value t200907[] = {get(g_90837, NM(78), SITE(133234))}; invoke(t200906, NM(58), SITE(133235), t200907, uint32_t(1)); }); }); L200904: t200905; }))); }))))) {
continue;
}
if (!truthy(q2_90838)) {
(void)({ const Value t200913 = get(self, NM(483), SITE(133238)); ({ const Value t200914[] = {get(g_90837, NM(78), SITE(133239)), (q2_90838 = made(SHAPE(2100), {g_90837, get(g_90837, NM(78), SITE(133240)), get(g_90837, NM(138), SITE(133241))}))}; invoke(t200913, NM(199), SITE(133242), t200914, uint32_t(2)); }); });
}
(void)({ const Value t200915 = out10_90835; ({ const Value t200916[] = {q2_90838}; invoke(t200915, NM(2), SITE(133243), t200916, uint32_t(1)); }); });
}
}
for (Walk t200917(f4612(self, w2_90834, s2_90833)); t200917.next();) { Value g_90839 = t200917.now();
{
Value q2_90840 = ({ const Value t200918 = get(self, NM(483), SITE(133244)); ({ const Value t200919[] = {get(g_90839, NM(213), SITE(133245))}; invoke(t200918, NM(196), SITE(133246), t200919, uint32_t(1)); }); });
if (!truthy(q2_90840)) {
{
if (truthy(({ Value t200921; t200921 = ({ const Value t200922 = get(self, NM(2828), SITE(133247)); if (t200922.none()) goto L200920; ({ const Value t200923[] = {get(g_90839, NM(213), SITE(133248))}; invoke(t200922, NM(58), SITE(133249), t200923, uint32_t(1)); }); }); L200920: t200921; }))) {
continue;
}
(void)({ const Value t200924 = get(self, NM(483), SITE(133250)); ({ const Value t200925[] = {get(g_90839, NM(213), SITE(133251)), (q2_90840 = made(SHAPE(2101), {g_90839, get(g_90839, NM(78), SITE(133252)), get(g_90839, NM(138), SITE(133253)), Value((num(element(get(g_90839, NM(197), SITE(133254)), 0.0)) / 2.0))}))}; invoke(t200924, NM(199), SITE(133255), t200925, uint32_t(2)); }); });
}
}
(void)({ const Value t200926 = out10_90835; ({ const Value t200927[] = {q2_90840}; invoke(t200926, NM(2), SITE(133256), t200927, uint32_t(1)); }); });
}
}
for (Walk t200928(get(self, NM(483), SITE(133257))); t200928.next();) { const Value t200929 = listOf(t200928.now()); Value k_90841 = element(t200929, 0.0); Value q2_90842 = element(t200929, 1.0);
if (({ Value t200933 = ({ Value t200932 = get(q2_90842, NM(113), SITE(133258)); add(t200932, ({ const Value t200931 = get(q2_90842, NM(325), SITE(133259)); truthy(t200931) ? t200931 : (truthy(({ const Value t200930 = get(q2_90842, NM(681), SITE(133262)); !truthy(t200930) ? t200930 : get(q2_90842, NM(1730), SITE(133263)); })) ? get(get(q2_90842, NM(1730), SITE(133260)), NM(255), SITE(133261)) : Value(0.0)); })); }); less(t200933, Value((num(s2_90833) - 50.0)), 0); })) {
{
(void)({ Value t200935; t200935 = ({ const Value t200936 = get(q2_90842, NM(1730), SITE(133264)); if (t200936.none()) goto L200934; invoke(t200936, NM(498), SITE(133265), nullptr, uint32_t(0)); }); L200934: t200935; });
(void)({ const Value t200937 = get(self, NM(338), SITE(133266)); ({ const Value t200938[] = {get(q2_90842, NM(472), SITE(133267))}; invoke(t200937, NM(498), SITE(133268), t200938, uint32_t(1)); }); });
(void)({ const Value t200939 = get(self, NM(338), SITE(133269)); ({ const Value t200940[] = {get(q2_90842, NM(264), SITE(133270))}; invoke(t200939, NM(498), SITE(133271), t200940, uint32_t(1)); }); });
(void)({ const bool t200941 = true; set(q2_90842, NM(968), Value(t200941), SITE(133272)); t200941; });
(void)({ const Value t200942 = get(self, NM(483), SITE(133273)); ({ const Value t200943[] = {k_90841}; invoke(t200942, NM(527), SITE(133274), t200943, uint32_t(1)); }); });
(void)({ const Value t200946 = ({ const Value t200945 = self; Value t200944 = get(t200945, NM(2828), SITE(133275)); if (!truthy(t200944)) { t200944 = construct(global(NM(482), SITE(133277)), nullptr, uint32_t(0)); set(t200945, NM(2828), t200944, SITE(133276)); } t200944; }); ({ const Value t200947[] = {k_90841}; invoke(t200946, NM(240), SITE(133278), t200947, uint32_t(1)); }); });
}
}
}
for (Walk t200948(out10_90835); t200948.next();) { Value q2_90843 = t200948.now();
if (truthy(({ const bool t200949 = !truthy(get(q2_90843, NM(898), SITE(133279))); t200949 ? Value(t200949) : get(q2_90843, NM(86), SITE(133280)); }))) {
{
(void)({ const bool t200950 = true; set(q2_90843, NM(898), Value(t200950), SITE(133281)); t200950; });
(void)({ const bool t200951 = false; set(q2_90843, NM(86), Value(t200951), SITE(133282)); t200951; });
{ try {
Value g_90844 = get(q2_90843, NM(595), SITE(133283)); Value H6_90845 = ({ const Value t200955 = get(g_90844, NM(220), SITE(133284)); !t200955.none() ? t200955 : ({ const Value t200953 = get(self, NM(3170), SITE(133285)); ({ const Value t200954[] = {get(g_90844, NM(78), SITE(133286)), get(g_90844, NM(138), SITE(133287))}; invoke(t200953, NM(54), SITE(133288), t200954, uint32_t(2)); }); }); }); Value was_90846 = get(q2_90843, NM(1730), SITE(133289));
if (truthy(get(g_90844, NM(362), SITE(133290)))) {
{
(void)({ const Value t200956 = H6_90845; set(q2_90843, NM(220), t200956, SITE(133291)); t200956; });
(void)({ const Value t200959 = ({ const Value t200957 = get(self, NM(151), SITE(133292)); ({ const Value t200958[] = {made(SHAPE(2102), {get(g_90844, NM(78), SITE(133293)), get(g_90844, NM(138), SITE(133294)), H6_90845, Value(2.0), Value(1536.0), Value(1024.0), get(g_90844, NM(197), SITE(133295)), get(self, NM(357), SITE(133296))}), get(g_90844, NM(296), SITE(133297))}; invoke(t200957, NM(296), SITE(133298), t200958, uint32_t(2)); }); }); set(q2_90843, NM(1730), t200959, SITE(133299)); t200959; });
if (truthy(get(q2_90843, NM(1730), SITE(133300)))) {
{
(void)({ Value t200961 = get(q2_90843, NM(1730), SITE(133303)); ({ const Value t200960 = get(get(self, NM(151), SITE(133301)), NM(224), SITE(133302)); set(t200961, NM(224), t200960, SITE(133304)); t200960; }); });
(void)({ const bool t200963 = ({ double t200962 = (num(element(get(g_90844, NM(197), SITE(133305)), 0.0)) / 2.0); (t200962 > (num(get(g_90844, NM(138), SITE(133306))) * 0.15)); }); set(q2_90843, NM(681), Value(t200963), SITE(133307)); t200963; });
(void)({ const Value t200964 = get(self, NM(338), SITE(133308)); ({ const Value t200965[] = {get(q2_90843, NM(264), SITE(133309))}; invoke(t200964, NM(498), SITE(133310), t200965, uint32_t(1)); }); });
(void)({ const Value t200966 = null; set(q2_90843, NM(264), t200966, SITE(133311)); t200966; });
}
}
(void)({ Value t200968; t200968 = ({ const Value t200969 = was_90846; if (t200969.none()) goto L200967; invoke(t200969, NM(498), SITE(133312), nullptr, uint32_t(0)); }); L200967: t200968; });
return Value(1.0);
}
}
(void)({ const Value t200974 = (!equal(({ const Value t200972 = self; ({ const Value t200973[] = {get(g_90844, NM(78), SITE(133316)), get(g_90844, NM(138), SITE(133317)), H6_90845}; invoke(t200972, NM(1506), SITE(133318), t200973, uint32_t(3)); }); }), null) ? H6_90845 : ({ const Value t200970 = self; ({ const Value t200971[] = {get(g_90844, NM(78), SITE(133313)), Value((30.0 - num(get(g_90844, NM(138), SITE(133314)))))}; invoke(t200970, NM(3300), SITE(133315), t200971, uint32_t(2)); }); })); set(q2_90843, NM(220), t200974, SITE(133319)); t200974; });
(void)({ const Value t200987 = ({ const Value t200975 = get(self, NM(151), SITE(133320)); ({ const Value t200976[] = {made(SHAPE(2103), {get(g_90844, NM(78), SITE(133321)), get(g_90844, NM(138), SITE(133322)), H6_90845, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_90844, NM(138), SITE(133323)))) * 1.5))), Value(({ double t200977 = G.SHARP3_3935; (t200977 / num(get(g_90844, NM(138), SITE(133324)))); })), Value(3.0), Value((truthy(({ const Value t200978 = G.BROAD_3956; ({ const Value t200979[] = {get(g_90844, NM(115), SITE(133325))}; invoke(t200978, NM(58), SITE(133326), t200979, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(357), SITE(133327)), Value((((less(get(g_90844, NM(138), SITE(133328)), Value(1800.0), 0) && !truthy(({ const Value t200980 = G.BROAD_3956; ({ const Value t200981[] = {get(g_90844, NM(115), SITE(133329))}; invoke(t200980, NM(58), SITE(133330), t200981, uint32_t(1)); }); }))) && !truthy(({ const Value t200982 = G.ALONG_3958; ({ const Value t200983[] = {get(g_90844, NM(115), SITE(133331))}; invoke(t200982, NM(58), SITE(133332), t200983, uint32_t(1)); }); }))) && !truthy(get(({ const Value t200984[] = {get(g_90844, NM(115), SITE(133333))}; call(G.hintOf_3808, undefined, t200984, uint32_t(1)); }), NM(681), SITE(133334))))), ({ const bool t200986 = !truthy(get(q2_90843, NM(408), SITE(133335))); !t200986 ? Value(t200986) : ({ const Value t200985[] = {get(g_90844, NM(115), SITE(133336))}; call(G.read3_3807, undefined, t200985, uint32_t(1)); }); })}), Value(function(w15147, "", 1, {g_90844}, 2))}; invoke(t200975, NM(296), SITE(133337), t200976, uint32_t(2)); }); }); set(q2_90843, NM(1730), t200987, SITE(133338)); t200987; });
(void)({ const Value t200988 = get(self, NM(338), SITE(133339)); ({ const Value t200989[] = {get(q2_90843, NM(472), SITE(133340))}; invoke(t200988, NM(498), SITE(133341), t200989, uint32_t(1)); }); });
(void)({ const Value t200990 = get(self, NM(338), SITE(133342)); ({ const Value t200991[] = {get(q2_90843, NM(264), SITE(133343))}; invoke(t200990, NM(498), SITE(133344), t200991, uint32_t(1)); }); });
(void)({ const Value t200993 = ({ const Value t200992 = null; set(q2_90843, NM(264), t200992, SITE(133345)); t200992; }); set(q2_90843, NM(472), t200993, SITE(133346)); t200993; });
if (truthy(({ const Value t200997 = ({ Value t200995; t200995 = ({ const Value t200996 = get(q2_90843, NM(1730), SITE(133347)); if (t200996.none()) goto L200994; get(t200996, NM(1791), SITE(133348)); }); L200994: t200995; }); !truthy(t200997) ? t200997 : f4403(q2_90843, get(g_90844, NM(115), SITE(133349)), undefined); }))) {
{
(void)f4448(self, q2_90843, null, ({ Value t201000 = get(({ const Value t200998 = get(self, NM(152), SITE(133350)); ({ const Value t200999[] = {get(g_90844, NM(78), SITE(133351)), Value(object())}; invoke(t200998, NM(54), SITE(133352), t200999, uint32_t(2)); }); }), NM(125), SITE(133353)); f4419(q2_90843, t201000, get(g_90844, NM(115), SITE(133354))); }));
(void)({ const bool t201001 = true; set(q2_90843, NM(1019), Value(t201001), SITE(133355)); t201001; });
}
}
if (truthy(get(q2_90843, NM(1730), SITE(133356)))) {
{
(void)({ Value t201003 = get(q2_90843, NM(1730), SITE(133359)); ({ const Value t201002 = get(get(self, NM(151), SITE(133357)), NM(224), SITE(133358)); set(t201003, NM(224), t201002, SITE(133360)); t201002; }); });
(void)({ const bool t201006 = ({ double t201005 = ({ double t201004 = (-num(get(get(q2_90843, NM(1730), SITE(133361)), NM(254), SITE(133362)))); Jmax(t201004, num(get(get(q2_90843, NM(1730), SITE(133363)), NM(255), SITE(133364)))); }); (t201005 > (num(get(g_90844, NM(138), SITE(133365))) * 0.45)); }); set(q2_90843, NM(681), Value(t201006), SITE(133366)); t201006; });
}
}
(void)({ Value t201008; t201008 = ({ const Value t201009 = was_90846; if (t201009.none()) goto L201007; invoke(t201009, NM(498), SITE(133367), nullptr, uint32_t(0)); }); L201007: t201008; });
}
 catch (Thrown& t200952) { (void)t200952; Value e_90848 = t200952.v;
(void)({ const Value t201010 = global(NM(2351), SITE(133368)); ({ const Value t201011[] = {TX(8998), get(get(q2_90843, NM(595), SITE(133369)), NM(115), SITE(133370)), get(e_90848, NM(2665), SITE(133371))}; invoke(t201010, NM(32), SITE(133372), t201011, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// stand6 119495
Value w15224(const Call& c) { (void)c;     Value h4_91171 = c[0]; Value low9_91172 = c[1]; 
Value y02_91173 = element(get(h4_91171, NM(430), SITE(134180)), 0.0); Value F6_91174 = ({ Value t201878 = get(h4_91171, NM(430), SITE(134181)); element(t201878, ({ double t201877 = (num(lengthOf(get(h4_91171, NM(430), SITE(134182)), SITE(134183))) - 1.0); Jmin(t201877, Jmax(0.0, Jround((num(get(h4_91171, NM(208), SITE(134184))) * 20.0)))); })); });
Value b_91176 = get(h4_91171, NM(576), SITE(134185)); Value a2_91177 = Value(0.3);
{ double i_91182 = 0.0;
for (; (i_91182 < 9.0); (i_91182 = (i_91182 + 1.0))) {
{
(void)(a2_91177 = ({ double t201882 = ({ double t201880 = Jmin(Jmax(0.15, f15225(0.37, b_91176, h4_91171, y02_91173)), 0.34); double t201881 = f15225(0.13, b_91176, h4_91171, y02_91173); Jmax(Jmax(t201880, t201881), ((0.15 * num(low9_91172)) + 0.02)); }); add(Value(t201882), get(h4_91171, NM(679), SITE(134186))); }));
(void)(b_91176 = Value(({ Value t201884 = get(h4_91171, NM(576), SITE(134187)); Jmin(num(t201884), (({ double t201883 = ((num(add(a2_91177, y02_91173)) - num(F6_91174)) / num(low9_91172)); (t201883 - num(get(h4_91171, NM(208), SITE(134188)))); }) - 0.05)); })));
}
} }
return listed({({ Value t201885 = get(h4_91171, NM(138), SITE(134189)); add(t201885, b_91176); }), add(y02_91173, a2_91177)});
}
// face 120163
Value w15283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91371 = c[0]; 
Value k_91372 = ({ const Value t202426 = get(get(P15_91371, NM(142), SITE(134347)), NM(605), SITE(134348)); truthy(t202426) ? t202426 : TX(351); }); Value c2_91373 = element(made(SHAPE(2117), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_91372);
if (truthy(c2_91373)) {
(void)({ const Value t202427 = P15_91371; ({ const Value t202428[] = {TX(9052), c2_91373, Value(0.95)}; invoke(t202427, NM(126), SITE(134349), t202428, uint32_t(3)); }); });
}
if (equal(k_91372, TX(378))) {
(void)({ const Value t202429[] = {P15_91371, G.WAGON_4033, listed({listed({Value(18.0), Value(53.0), c2_91373})})}; call(G.livery_4036, undefined, t202429, uint32_t(3)); });
}
return undefined;
}
// spare 120365
Value w15301(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91418 = c[0]; Value x_91419 = c[1]; Value y_91420 = c[2]; Value r_91421 = c[3]; Value t202591 = c[4]; if (t202591.undef()) t202591 = TX(2632); Value hub2_91422 = t202591; 
(void)({ const Value t202592 = P15_91418; ({ const Value t202593[] = {({ const Value t202594[] = {x_91419, y_91420, r_91421}; call(G.ov2_4004, undefined, t202594, uint32_t(3)); }), TX(2634)}; invoke(t202592, NM(201), SITE(134408), t202593, uint32_t(2)); }); });
(void)({ const Value t202595 = P15_91418; ({ const Value t202596[] = {({ const Value t202597[] = {x_91419, y_91420, Value((num(r_91421) * 0.97))}; call(G.ov2_4004, undefined, t202597, uint32_t(3)); }), Value(0.8), TX(242), Value(0.8)}; invoke(t202595, NM(203), SITE(134409), t202596, uint32_t(4)); }); });
(void)({ const Value t202598 = P15_91418; ({ const Value t202599[] = {({ const Value t202600[] = {x_91419, y_91420, Value((num(r_91421) * 0.8))}; call(G.ov2_4004, undefined, t202600, uint32_t(3)); }), Value(0.7), TX(242), Value(0.7)}; invoke(t202598, NM(203), SITE(134410), t202599, uint32_t(4)); }); });
(void)({ const Value t202601 = P15_91418; ({ const Value t202602[] = {({ const Value t202603[] = {x_91419, y_91420, Value((num(r_91421) * 0.6))}; call(G.ov2_4004, undefined, t202603, uint32_t(3)); }), hub2_91422}; invoke(t202601, NM(201), SITE(134411), t202602, uint32_t(2)); }); });
(void)({ const Value t202604 = P15_91418; ({ const Value t202605[] = {({ const Value t202606[] = {x_91419, y_91420, Value((num(r_91421) * 0.6))}; call(G.ov2_4004, undefined, t202606, uint32_t(3)); }), Value((num(y_91420) - (num(r_91421) * 0.6))), add(y_91420, Value((num(r_91421) * 0.6))), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t202604, NM(265), SITE(134412), t202605, uint32_t(4)); }); });
(void)({ const Value t202607 = P15_91418; ({ const Value t202608[] = {({ const Value t202609[] = {x_91419, y_91420, Value((num(r_91421) * 0.2))}; call(G.ov2_4004, undefined, t202609, uint32_t(3)); }), TX(2594)}; invoke(t202607, NM(201), SITE(134413), t202608, uint32_t(2)); }); });
{ double i_91423 = 0.0;
for (; (i_91423 < 5.0); (i_91423 = (i_91423 + 1.0))) {
{
double a2_91424 = ((i_91423 * 1.2566) + 0.3);
(void)({ const Value t202611 = P15_91418; ({ const Value t202612[] = {({ const Value t202613[] = {add(x_91419, Value(((std::cos(a2_91424) * num(r_91421)) * 0.34))), add(y_91420, Value(((std::sin(a2_91424) * num(r_91421)) * 0.34))), Value((num(r_91421) * 0.055))}; call(G.ov2_4004, undefined, t202613, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t202611, NM(201), SITE(134414), t202612, uint32_t(3)); }); });
}
} }
return undefined;
}
// first 120686
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91482 = c[0]; 
(void)({ const Value t202950 = P15_91482; ({ const Value t202951[] = {({ const Value t202952[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4005, undefined, t202952, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t202950, NM(201), SITE(134499), t202951, uint32_t(2)); }); });
(void)({ const Value t202953 = P15_91482; ({ const Value t202954[] = {({ const Value t202955[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4005, undefined, t202955, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t202953, NM(265), SITE(134500), t202954, uint32_t(4)); }); });
(void)({ const Value t202956 = P15_91482; ({ const Value t202957[] = {({ const Value t202958[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4005, undefined, t202958, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.5)}; invoke(t202956, NM(203), SITE(134501), t202957, uint32_t(4)); }); });
return undefined;
}
// lid 121065
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91530 = c[0]; 
(void)({ const Value t203419 = P15_91530; ({ const Value t203420[] = {({ const Value t203421[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx2_4003, undefined, t203421, uint32_t(4)); }), TX(2645)}; invoke(t203419, NM(201), SITE(134626), t203420, uint32_t(2)); }); });
(void)({ const Value t203422 = P15_91530; ({ const Value t203423[] = {({ const Value t203424[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx2_4003, undefined, t203424, uint32_t(4)); }), TX(2645), Value(0.8)}; invoke(t203422, NM(201), SITE(134627), t203423, uint32_t(3)); }); });
return undefined;
}
// trailer 121771
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91649 = c[0]; 
return f4921(({ Obj* t204219 = object(8); t204219->put(NM(163), Value(0.2)); t204219->put(NM(473), G.BOX5_4025); t204219->put(NM(152), G.ART2_4083); t204219->put(NM(699), Value(260.0)); t204219->put(NM(449), Value(80.0)); t204219->put(NM(913), Value(26.0)); t204219->put(NM(575), Value(function(w15408, "nose", 1, {q2_91649}, 0))); copyInto(t204219, q2_91649); Value{t204219}; }));
}
// back 122321
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91737 = c[0]; 
(void)({ const Value t204679 = P15_91737; ({ const Value t204680[] = {TX(9177), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t204679, NM(201), SITE(134989), t204680, uint32_t(2)); }); });
for (Walk t204681(listed({Value(40.0), Value(84.0)})); t204681.next();) { Value x_91740 = t204681.now();
(void)({ const Value t204682 = P15_91737; ({ const Value t204683[] = {glue({TX(260), x_91740, TX(9178), Value((num(x_91740) - 4.0)), TX(9179), add(x_91740, Value(5.0)), TX(9180), x_91740, TX(9181)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t204682, NM(569), SITE(134990), t204683, uint32_t(4)); }); });
}
double y02_91738 = 98.0; double y12_91739 = 254.0;
{ double i_91741 = 0.0;
for (; (i_91741 < 6.0); (i_91741 = (i_91741 + 1.0))) {
{
Value y_91742 = ({ const Value t204685[] = {Value(y02_91738), Value(y12_91739), Value((i_91741 / 6.0))}; call(G.I_4001, undefined, t204685, uint32_t(3)); }); Value d_91743 = ({ const Value t204686[] = {Value((-114.0)), add(y_91742, Value(1.5)), Value(114.0), add(y_91742, Value(24.0)), Value(1.0)}; call(G.bx2_4003, undefined, t204686, uint32_t(5)); });
(void)({ const Value t204687 = P15_91737; ({ const Value t204688[] = {d_91743, (truthy(Jmod(i_91741, 2.0)) ? TX(1544) : TX(1456))}; invoke(t204687, NM(201), SITE(134991), t204688, uint32_t(2)); }); });
(void)({ const Value t204689 = P15_91737; ({ const Value t204690[] = {d_91743, y_91742, add(y_91742, Value(24.0)), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.3), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t204689, NM(265), SITE(134992), t204690, uint32_t(4)); }); });
}
} }
for (Walk t204691(listed({Value(0.0), Value(78.0), Value(114.0)})); t204691.next();) { Value x_91744 = t204691.now();
(void)({ const Value t204692 = P15_91737; ({ const Value t204693[] = {({ const Value t204694[] = {Value((num(x_91744) - (truthy(x_91744) ? 4.0 : 0.0))), Value(y02_91738), add(x_91744, Value(4.0)), Value(y12_91739), Value(1.0)}; call(G.bx2_4003, undefined, t204694, uint32_t(5)); }), TX(2645)}; invoke(t204692, NM(126), SITE(134993), t204693, uint32_t(2)); }); });
}
for (Walk t204695(listed({Value(40.0)})); t204695.next();) { Value x_91745 = t204695.now();
{
(void)({ const Value t204696 = P15_91737; ({ const Value t204697[] = {({ const Value t204698[] = {x_91745, Value(176.0), Value(16.0)}; call(G.ov2_4004, undefined, t204698, uint32_t(3)); }), TX(2645)}; invoke(t204696, NM(126), SITE(134994), t204697, uint32_t(2)); }); });
(void)({ const Value t204699 = P15_91737; ({ const Value t204700[] = {({ const Value t204701[] = {x_91745, Value(176.0), Value(10.0)}; call(G.ov2_4004, undefined, t204701, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t204699, NM(126), SITE(134995), t204700, uint32_t(2)); }); });
(void)({ const Value t204702 = P15_91737; ({ const Value t204703[] = {({ const Value t204704[] = {x_91745, Value(176.0), Value(4.0)}; call(G.ov2_4004, undefined, t204704, uint32_t(3)); }), TX(2645)}; invoke(t204702, NM(126), SITE(134996), t204703, uint32_t(2)); }); });
}
}
(void)f4944(P15_91737, 96.0, made(SHAPE(2128), {Value(116.0), TX(40)}));
{ double x_91746 = 12.0;
for (; (x_91746 < 110.0); (void)(x_91746 = (x_91746 + 24.0))) {
(void)({ const Value t204706 = P15_91737; ({ const Value t204707[] = {({ const Value t204708[] = {Value(x_91746), Value(91.0), Value(2.6)}; call(G.ov2_4004, undefined, t204708, uint32_t(3)); }), ((Jmod(x_91746, 48.0) == 12.0) ? TX(1525) : TX(46))}; invoke(t204706, NM(126), SITE(134997), t204707, uint32_t(2)); }); });
} }
return undefined;
}
// stacks 122566
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91798 = c[0]; Value x_91799 = c[1]; Value y02_91800 = c[2]; Value y12_91801 = c[3]; 
Value d_91802 = ({ const Value t204956[] = {Value((num(x_91799) - 6.4)), y02_91800, add(x_91799, Value(6.4)), y12_91801, Value(2.0)}; call(G.bx2_4003, undefined, t204956, uint32_t(5)); });
(void)({ const Value t204957 = P15_91798; ({ const Value t204958[] = {d_91802, TX(1523)}; invoke(t204957, NM(126), SITE(135080), t204958, uint32_t(2)); }); });
(void)({ const Value t204959 = P15_91798; ({ const Value t204960[] = {({ const Value t204961[] = {Value((num(x_91799) - 6.4)), y02_91800, Value((num(x_91799) - 2.6)), y12_91801, Value(1.0)}; call(G.bx2_4003, undefined, t204961, uint32_t(5)); }), TX(242), Value(0.4)}; invoke(t204959, NM(126), SITE(135081), t204960, uint32_t(3)); }); });
(void)({ const Value t204962 = P15_91798; ({ const Value t204963[] = {({ const Value t204964[] = {add(x_91799, Value(3.4)), y02_91800, add(x_91799, Value(6.4)), y12_91801, Value(1.0)}; call(G.bx2_4003, undefined, t204964, uint32_t(5)); }), TX(242), Value(0.3)}; invoke(t204962, NM(126), SITE(135082), t204963, uint32_t(3)); }); });
(void)({ const Value t204965 = P15_91798; ({ const Value t204966[] = {d_91802, Value(0.5), TX(242), Value(0.7)}; invoke(t204965, NM(569), SITE(135083), t204966, uint32_t(4)); }); });
{ Value y_91803 = add(y02_91800, Value(30.0));
for (; ({ Value t204968 = y_91803; less(t204968, add(y02_91800, Value(90.0)), 0); }); (void)(y_91803 = add(y_91803, Value(9.0)))) {
(void)({ const Value t204969 = P15_91798; ({ const Value t204970[] = {glue({TX(260), Value((num(x_91799) - 4.6)), TX(1), y_91803, TX(241), add(x_91799, Value(4.6)), TX(1), y_91803}), Value(2.2), TX(242), Value(0.55)}; invoke(t204969, NM(569), SITE(135084), t204970, uint32_t(4)); }); });
} }
return undefined;
}
// nose 122967
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91877 = c[0]; 
(void)({ Value t205387 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4927(P15_91877, t205387, TX(13), made(SHAPE(2138), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t205388 = P15_91877; ({ const Value t205389[] = {TX(9217), Value(1.4), TX(242), Value(0.9)}; invoke(t205388, NM(203), SITE(135210), t205389, uint32_t(4)); }); });
(void)({ const Value t205390 = P15_91877; ({ const Value t205391[] = {({ const Value t205392[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx2_4003, undefined, t205392, uint32_t(5)); }), TX(242)}; invoke(t205390, NM(126), SITE(135211), t205391, uint32_t(2)); }); });
(void)({ const Value t205393 = P15_91877; ({ const Value t205394[] = {({ const Value t205395[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx2_4003, undefined, t205395, uint32_t(5)); }), TX(1692), Value(0.8)}; invoke(t205393, NM(126), SITE(135212), t205394, uint32_t(3)); }); });
(void)f4952(P15_91877);
(void)f4951(P15_91877, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t205396 = P15_91877; ({ const Value t205397[] = {({ const Value t205398[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx2_4003, undefined, t205398, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t205396, NM(201), SITE(135213), t205397, uint32_t(2)); }); });
(void)({ const Value t205399 = P15_91877; ({ const Value t205400[] = {({ const Value t205401[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx2_4003, undefined, t205401, uint32_t(5)); }), TX(1544)}; invoke(t205399, NM(126), SITE(135214), t205400, uint32_t(2)); }); });
Value h4_91878 = ({ const Value t205402[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_4002, undefined, t205402, uint32_t(6)); });
(void)({ const Value t205403 = P15_91877; ({ const Value t205404[] = {h4_91878, TX(1544)}; invoke(t205403, NM(201), SITE(135215), t205404, uint32_t(2)); }); });
(void)({ const Value t205405 = P15_91877; ({ const Value t205406[] = {h4_91878, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.4), G.SH_4011, Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t205405, NM(265), SITE(135216), t205406, uint32_t(4)); }); });
(void)({ const Value t205407 = P15_91877; ({ const Value t205408[] = {h4_91878, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.2), G.SH_4011, Value(0.0)}), listed({Value(0.8), G.SH_4011, Value(0.0)}), listed({Value(1.0), G.SH_4011, Value(0.4)})})}; invoke(t205407, NM(1868), SITE(135217), t205408, uint32_t(4)); }); });
(void)({ const Value t205409 = P15_91877; ({ const Value t205410[] = {h4_91878, Value(0.6), TX(2589), Value(0.7)}; invoke(t205409, NM(203), SITE(135218), t205410, uint32_t(4)); }); });
Value g_91879 = ({ const Value t205411[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_4005, undefined, t205411, uint32_t(5)); });
(void)({ const Value t205412[] = {P15_91877, g_91879, Value(82.0), Value(144.0)}; call(G.hole2_4028, undefined, t205412, uint32_t(4)); });
(void)({ const Value t205413[] = {P15_91877, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2616), Value(0.6), Value(0.9)}; call(G.slats_4027, undefined, t205413, uint32_t(9)); });
(void)({ const Value t205414 = P15_91877; ({ const Value t205415[] = {g_91879, Value(0.7), TX(242), Value(0.7)}; invoke(t205414, NM(203), SITE(135219), t205415, uint32_t(4)); }); });
(void)f4907(P15_91877, ({ const Value t205416[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_4002, undefined, t205416, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t205417 = P15_91877; ({ const Value t205418[] = {TX(1946), ({ const Value t205419[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx2_4003, undefined, t205419, uint32_t(5)); })}; invoke(t205417, NM(286), SITE(135220), t205418, uint32_t(2)); }); });
Value w_91880 = ({ const Value t205420[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx2_4003, undefined, t205420, uint32_t(5)); });
(void)({ const Value t205421 = P15_91877; ({ const Value t205422[] = {w_91880, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t205421, NM(201), SITE(135221), t205422, uint32_t(2)); }); });
{ double x_91881 = (-24.0);
for (; (x_91881 < 30.0); (void)(x_91881 = (x_91881 + 8.0))) {
(void)({ const Value t205424 = P15_91877; ({ const Value t205425[] = {glue({TX(260), Value(x_91881), TX(9218), Value(x_91881), TX(9219)}), Value(0.9), TX(242), Value(0.6)}; invoke(t205424, NM(203), SITE(135222), t205425, uint32_t(4)); }); });
} }
(void)({ const Value t205426 = P15_91877; ({ const Value t205427[] = {w_91880, Value(0.6), TX(242), Value(0.7)}; invoke(t205426, NM(203), SITE(135223), t205427, uint32_t(4)); }); });
(void)({ const Value t205428 = P15_91877; ({ const Value t205429[] = {({ const Value t205430[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx2_4003, undefined, t205430, uint32_t(5)); }), TX(2594)}; invoke(t205428, NM(201), SITE(135224), t205429, uint32_t(2)); }); });
(void)({ const Value t205431 = P15_91877; ({ const Value t205432[] = {({ const Value t205433[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx2_4003, undefined, t205433, uint32_t(5)); }), TX(2616)}; invoke(t205431, NM(201), SITE(135225), t205432, uint32_t(2)); }); });
(void)({ const Value t205434[] = {P15_91877, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_4048, undefined, t205434, uint32_t(7)); });
return undefined;
}
// moonrig 124007
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value q2_92076 = c[0]; 
return f4921(({ Obj* t206701 = object(5); t206701->put(NM(163), Value(0.35)); t206701->put(NM(473), G.BOX5_4025); t206701->put(NM(114), TX(13)); copyInto(t206701, q2_92076); t206701->put(NM(1649), ({ Obj* t206702 = object(2); t206702->put(NM(1077), listed({TX(8132), TX(9298)})); copyInto(t206702, ({ const Value t206703 = get(q2_92076, NM(1649), SITE(135673)); truthy(t206703) ? t206703 : Value(object()); })); Value{t206702}; })); Value{t206701}; }));
}
// face 124417
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92168 = c[0]; 
(void)({ const Value t207159 = P15_92168; ({ const Value t207160[] = {({ const Value t207161[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx2_4003, undefined, t207161, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t207159, NM(201), SITE(135804), t207160, uint32_t(3)); }); });
return undefined;
}
// round12 129161
Value w15819(const Call& c) { (void)c;     Value P15_93339 = c[0]; Value d_93340 = c[1]; Value w_93341 = c[2]; Value y02_93342 = c[3]; Value y12_93343 = c[4]; Value t216631 = c[5]; if (t216631.undef()) t216631 = Value(1.0); Value k_93344 = t216631; 
(void)({ const Value t216632 = P15_93339; ({ const Value t216633[] = {d_93340, y02_93342, y12_93343, listed({listed({Value(0.0), TX(1857), Value((0.7 * num(k_93344)))}), listed({Value(0.2), TX(1857), Value((0.24 * num(k_93344)))}), listed({Value(0.46), TX(1857), Value(0.0)}), listed({Value(0.74), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value((0.4 * num(k_93344)))})})}; invoke(t216632, NM(265), SITE(139014), t216633, uint32_t(4)); }); });
for (Walk t216634(listed({Value(1.0), Value((-1.0))})); t216634.next();) { Value s2_93345 = t216634.now();
(void)({ const Value t216635 = P15_93339; ({ const Value t216636[] = {d_93340, Value(((num(s2_93345) * num(w_93341)) * 0.7)), Value((num(s2_93345) * num(w_93341))), listed({listed({Value(0.0), TX(1857), Value(0.0)}), listed({Value(0.6), TX(1857), Value((0.16 * num(k_93344)))}), listed({Value(1.0), TX(1857), Value((0.55 * num(k_93344)))})})}; invoke(t216635, NM(1868), SITE(139015), t216636, uint32_t(4)); }); });
}
return undefined;
}
// hole3 136080
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95140 = c[0]; Value pts3_95141 = c[1]; Value t228909 = c[2]; if (t228909.undef()) t228909 = Value(object()); Value o_95142 = t228909; 
Value d_95143 = glue({TX(260), ({ const Value t228912 = ({ const Value t228910 = pts3_95141; ({ const Value t228911[] = {Value(function(w16104, "", 1, {}, 2))}; invoke(t228910, NM(16), SITE(143680), t228911, uint32_t(1)); }); }); ({ const Value t228913[] = {TX(241)}; invoke(t228912, NM(17), SITE(143681), t228913, uint32_t(1)); }); }), TX(262)}); Value ys_95144 = ({ const Value t228914 = pts3_95141; ({ const Value t228915[] = {Value(function(w16105, "", 1, {}, 2))}; invoke(t228914, NM(16), SITE(143682), t228915, uint32_t(1)); }); }); double y02_95145 = num(({ const Value t228916 = global(NM(14), SITE(143683)); ({ Arr* t228917 = array(1); spread(t228917, ys_95144); const Value t228917r = invoke(t228916, NM(251), SITE(143684), t228917->a, uint32_t(t228917->n)); keep(t228917); t228917r; }); })); double y12_95146 = num(({ const Value t228918 = global(NM(14), SITE(143685)); ({ Arr* t228919 = array(1); spread(t228919, ys_95144); const Value t228919r = invoke(t228918, NM(250), SITE(143686), t228919->a, uint32_t(t228919->n)); keep(t228919); t228919r; }); })); bool both_95147 = !truthy(get(o_95142, NM(643), SITE(143687))); Value rim4_95148 = (truthy(({ const Value t228920[] = {P15_95140}; call(G.pale_4334, undefined, t228920, uint32_t(1)); })) ? listed({TX(242), Value(0.2)}) : listed({TX(263), Value(0.19)})); Value L3_95149 = (both_95147 ? TX(9005) : TX(2462));
(void)({ const Value t228921 = P15_95140; const Value t228922 = element(t228921, L3_95149); ({ Arr* t228923 = array(3); t228923->push(d_95143); t228923->push(({ const Value t228924 = get(o_95142, NM(3335), SITE(143688)); !t228924.none() ? t228924 : Value(1.7); })); spread(t228923, rim4_95148); const Value t228923r = call(t228922, t228921, t228923->a, uint32_t(t228923->n)); keep(t228923); t228923r; }); });
(void)({ const Value t228925 = P15_95140; const Value t228926 = element(t228925, (both_95147 ? TX(10958) : TX(1457))); ({ const Value t228927[] = {d_95143, Value(y02_95145), Value(y12_95146), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t228928 = get(o_95142, NM(366), SITE(143689)); !t228928.none() ? t228928 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1857), Value(1.0)})})}; call(t228926, t228925, t228927, uint32_t(4)); }); });
(void)({ const Value t228929 = P15_95140; const Value t228930 = element(t228929, L3_95149); ({ const Value t228931[] = {d_95143, Value(0.3), TX(2589), Value(0.7)}; call(t228930, t228929, t228931, uint32_t(4)); }); });


if (truthy(get(o_95142, NM(879), SITE(143690)))) {
{
double w_95167 = (((y12_95146 - y02_95145) / num(get(o_95142, NM(879), SITE(143691)))) * 0.46);
(void)f16107(get(o_95142, NM(879), SITE(143692)), w_95167, TX(1517), 1.0, 0.0, y02_95145, y12_95146, P15_95140, L3_95149, pts3_95141);
(void)f16107(get(o_95142, NM(879), SITE(143693)), (w_95167 * 0.34), TX(1456), 0.8, (w_95167 * 0.3), y02_95145, y12_95146, P15_95140, L3_95149, pts3_95141);
}
}
if (truthy(get(o_95142, NM(1311), SITE(143694)))) {
{
(void)f16107(Value(Jround(((y12_95146 - y02_95145) / num(get(o_95142, NM(1311), SITE(143695)))))), 0.3, TX(2615), 0.34, 0.0, y02_95145, y12_95146, P15_95140, L3_95149, pts3_95141);
Value xs_95168 = ({ const Value t228932 = pts3_95141; ({ const Value t228933[] = {Value(function(w16108, "", 1, {}, 2))}; invoke(t228932, NM(16), SITE(143696), t228933, uint32_t(1)); }); }); double x02_95169 = num(({ const Value t228934 = global(NM(14), SITE(143697)); ({ Arr* t228935 = array(1); spread(t228935, xs_95168); const Value t228935r = invoke(t228934, NM(251), SITE(143698), t228935->a, uint32_t(t228935->n)); keep(t228935); t228935r; }); })); double n3_95170 = Jround(({ double t228938 = (num(({ const Value t228936 = global(NM(14), SITE(143699)); ({ Arr* t228937 = array(1); spread(t228937, xs_95168); const Value t228937r = invoke(t228936, NM(250), SITE(143700), t228937->a, uint32_t(t228937->n)); keep(t228937); t228937r; }); })) - x02_95169); (t228938 / num(get(o_95142, NM(1311), SITE(143701)))); }));
{ double i_95172 = 1.0;
for (; (i_95172 < n3_95170); (i_95172 = (i_95172 + 1.0))) {
{
double x_95173 = (x02_95169 + ({ double t228940 = i_95172; (t228940 * num(get(o_95142, NM(1311), SITE(143702)))); }));
Value a2_95174 = null; Value b_95175 = null;
{ double y_95176 = (y02_95145 + 0.3);
for (; (y_95176 < y12_95146); (void)(y_95176 = (y_95176 + 0.6))) {
{
Value c2_95177 = f16106(y_95176, pts3_95141);
if (truthy(({ const Value t228943 = ({ const Value t228942 = c2_95177; !truthy(t228942) ? t228942 : Value(less(element(c2_95177, 0.0), Value(x_95173), 0)); }); !truthy(t228943) ? t228943 : Value(less(element(c2_95177, 1.0), Value(x_95173), 1)); }))) {
{
(void)({ Value t228944 = a2_95174; if (t228944.none()) { t228944 = Value(y_95176); a2_95174 = t228944; } t228944; });
(void)(b_95175 = Value(y_95176));
}
}
}
} }
if ((!equal(a2_95174, null) && ({ Value t228945 = b_95175; less(t228945, a2_95174, 1); }))) {
(void)({ const Value t228946 = P15_95140; const Value t228947 = element(t228946, L3_95149); ({ const Value t228948[] = {glue({TX(260), ({ const Value t228949[] = {Value(x_95173)}; call(G.N5_4329, undefined, t228949, uint32_t(1)); }), TX(1), ({ const Value t228950[] = {a2_95174}; call(G.N5_4329, undefined, t228950, uint32_t(1)); }), TX(241), ({ const Value t228951[] = {Value(x_95173)}; call(G.N5_4329, undefined, t228951, uint32_t(1)); }), TX(1), ({ const Value t228952[] = {b_95175}; call(G.N5_4329, undefined, t228952, uint32_t(1)); })}), Value(0.3), TX(2615), Value(0.34)}; call(t228947, t228946, t228948, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// function 136672
Value w16187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_95554 = c.fn->held_()[0]; const double w_95556 = num(c.fn->held_()[1]); const Value c2_95555 = c.fn->held_()[2]; const double y_95558 = num(c.fn->held_()[3]); const double h4_95557 = num(c.fn->held_()[4]);  Value k_95559 = c[0]; Value n3_95560 = c[1]; 
double x_95561 = ({ double t229821 = std::ceil((num(get(t_95554, NM(645), SITE(143836))) * 0.06)); (t229821 + (num(n3_95560) * w_95556)); });
if (truthy(element(G.TONES_4357, k_95559))) {
{
(void)({ const Value t229822 = element(G.TONES_4357, k_95559); set(c2_95555, NM(27), t229822, SITE(143837)); t229822; });
(void)({ const Value t229823 = c2_95555; ({ const Value t229824[] = {Value(x_95561), Value(y_95558), Value(w_95556), Value(h4_95557)}; invoke(t229823, NM(46), SITE(143838), t229824, uint32_t(4)); }); });
(void)({ Value t229826 = get(self, NM(3338), SITE(143841)); ({ const Value t229825 = listed({Value(((x_95561 + (w_95556 / 2.0)) / num(get(t_95554, NM(645), SITE(143839))))), Value(((y_95558 + (h4_95557 / 2.0)) / num(get(t_95554, NM(1861), SITE(143840)))))}); put(t229826, k_95559, t229825); t229825; }); });
}
} else {
{
(void)({ const Value t229827 = TX(13555); set(c2_95555, NM(27), t229827, SITE(143842)); t229827; });
(void)({ const Value t229828 = c2_95555; ({ const Value t229829[] = {Value(x_95561), Value(y_95558), Value((w_95556 * 3.0)), Value(h4_95557)}; invoke(t229828, NM(46), SITE(143843), t229829, uint32_t(4)); }); });
(void)({ const Value t229830 = TX(5295); set(c2_95555, NM(27), t229830, SITE(143844)); t229830; });
double n4_95562 = 9.0; double s2_95563 = ((w_95556 * 3.0) / n4_95562);
{ double i_95564 = 0.0;
for (; (i_95564 < n4_95562); (i_95564 = (i_95564 + 1.0))) {
(void)({ const Value t229832 = c2_95555; ({ const Value t229833[] = {Value((x_95561 + ((i_95564 + 0.5) * s2_95563))), Value(y_95558), Value((s2_95563 * 0.5)), Value(h4_95557)}; invoke(t229832, NM(46), SITE(143845), t229833, uint32_t(4)); }); });
} }
(void)({ const Value t229834 = listed({Value((x_95561 / num(get(t_95554, NM(645), SITE(143846))))), Value(((x_95561 + (w_95556 * 3.0)) / num(get(t_95554, NM(645), SITE(143847))))), Value(((y_95558 + (h4_95557 / 2.0)) / num(get(t_95554, NM(1861), SITE(143848)))))}); set(self, NM(1665), t229834, SITE(143849)); t229834; });
}
}
return undefined;
}
// weld 136695
Value w16189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_95572 = construct(global(NM(422), SITE(143853)), nullptr, uint32_t(0));
for (Walk t229845(get(self, NM(75), SITE(143854))); t229845.next();) { const Value t229846 = listOf(t229845.now()); Value p_95576 = element(t229846, 0.0); Value n3_95577 = element(t229846, 1.0);
{
Value k_95578 = f16190(p_95576); Value l_95579 = ({ const Value t229847 = m3_95572; ({ const Value t229848[] = {k_95578}; invoke(t229847, NM(196), SITE(143855), t229848, uint32_t(1)); }); });
if (!truthy(l_95579)) {
(void)({ const Value t229849 = m3_95572; ({ const Value t229850[] = {k_95578, listed({n3_95577})}; invoke(t229849, NM(199), SITE(143856), t229850, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t229851 = l_95579; ({ const Value t229852[] = {Value(function(w16192, "", 1, {n3_95577}, 2))}; invoke(t229851, NM(330), SITE(143857), t229852, uint32_t(1)); }); }))) {
(void)({ const Value t229853 = l_95579; ({ const Value t229854[] = {n3_95577}; invoke(t229853, NM(2), SITE(143858), t229854, uint32_t(1)); }); });
}
}
}
}
for (Walk t229855(get(self, NM(75), SITE(143859))); t229855.next();) { const Value t229856 = listOf(t229855.now()); Value p_95581 = element(t229856, 0.0); Value uv_95582 = element(t229856, 2.0); Value k_95583 = element(t229856, 3.0);
(void)({ const Value t229857 = get(self, NM(152), SITE(143860)); ({ const Value t229858[] = {p_95581, uv_95582, k_95583, Value(0.0), ({ const Value t229859[] = {({ const Value t229862 = ({ const Value t229860 = m3_95572; ({ const Value t229861[] = {f16190(p_95581)}; invoke(t229860, NM(196), SITE(143861), t229861, uint32_t(1)); }); }); ({ const Value t229863[] = {Value(function(w16193, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229862, NM(469), SITE(143862), t229863, uint32_t(2)); }); })}; call(G.unit_4356, undefined, t229859, uint32_t(1)); })}; invoke(t229857, NM(476), SITE(143863), t229858, uint32_t(5)); }); });
}
(void)({ const double t229864 = 0.0; set(get(self, NM(75), SITE(143864)), NM(55), Value(t229864), SITE(143865)); t229864; });
return undefined;
}
// function 136717
Value w16202(const Call& c) { (void)c;     Value v_95611 = c[0]; 
return Value((-num(v_95611)));
}
// constructor 136992
Value w16250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_95814 = c[0]; Value say6_95815 = c[1]; 
(void)({ const Value t230200 = ({ const Value t230199[] = {say6_95815}; construct(G.Pen4_4369, t230199, uint32_t(1)); }); set(self, NM(338), t230200, SITE(144051)); t230200; });
(void)({ const Value t230201 = say6_95815; set(self, NM(1007), t230201, SITE(144052)); t230201; });
Value land2_95816 = ({ const Value t230207 = ({ Value t230203; t230203 = ({ const Value t230204 = get(set8_95814, NM(149), SITE(144053)); if (t230204.none()) goto L230202; get(t230204, NM(79), SITE(144054)); }); L230202: t230203; }); truthy(t230207) ? t230207 : ({ const Value t230205 = G.LANDS2_3447; ({ const Value t230206[] = {Value(function(w16251, "", 1, {set8_95814}, 2))}; invoke(t230205, NM(380), SITE(144055), t230206, uint32_t(1)); }); }); });
(void)({ const Value t230210 = ({ const Value t230209 = get(set8_95814, NM(149), SITE(144056)); truthy(t230209) ? t230209 : ({ Value t230208 = get(set8_95814, NM(136), SITE(144057)); f322(t230208, made(SHAPE(2183), {land2_95816, get(set8_95814, NM(292), SITE(144058)), get(set8_95814, NM(421), SITE(144059))})); }); }); set(self, NM(4), t230210, SITE(144060)); t230210; });
if (truthy(({ const Value t230211 = get(set8_95814, NM(122), SITE(144061)); !truthy(t230211) ? t230211 : Value(!truthy(get(set8_95814, NM(149), SITE(144062)))); }))) {
(void)({ const Value t230213 = ({ Value t230212 = get(self, NM(4), SITE(144063)); f4496(t230212, get(set8_95814, NM(122), SITE(144064))); }); set(self, NM(4), t230213, SITE(144065)); t230213; });
}
if (!truthy(get(set8_95814, NM(149), SITE(144066)))) {
(void)({ const Value t230214 = self; ({ const Value t230215[] = {set8_95814}; invoke(t230214, NM(521), SITE(144067), t230215, uint32_t(1)); }); });
}
(void)({ const Value t230217 = ({ const Value t230216[] = {get(self, NM(4), SITE(144068))}; construct(G.Track_3455, t230216, uint32_t(1)); }); set(self, NM(1468), t230217, SITE(144069)); t230217; });
(void)({ const double t230218 = 0.0; set(self, NM(1889), Value(t230218), SITE(144070)); t230218; });
(void)({ const Value t230220 = ({ const Value t230219[] = {get(self, NM(338), SITE(144071)), get(self, NM(4), SITE(144072))}; construct(G.SkyPaint_3975, t230219, uint32_t(2)); }); set(self, NM(346), t230220, SITE(144073)); t230220; });
if (!truthy(get(set8_95814, NM(346), SITE(144074)))) {
{
(void)({ const Value t230222 = ({ const Value t230221[] = {get(self, NM(338), SITE(144075)), get(self, NM(4), SITE(144076))}; construct(G.Stamps_3465, t230221, uint32_t(2)); }); set(self, NM(3343), t230222, SITE(144077)); t230222; });
(void)({ const Value t230223[] = {TX(13563), get(get(get(self, NM(3343), SITE(144078)), NM(2703), SITE(144079)), NM(50), SITE(144080))}; call(say6_95815, undefined, t230223, uint32_t(2)); });
}
}
(void)({ const Value t230224 = null; set(self, NM(2065), t230224, SITE(144081)); t230224; });
(void)({ const Value t230225 = null; set(self, NM(1236), t230225, SITE(144082)); t230225; });
(void)({ const Value t230226 = construct(global(NM(422), SITE(144083)), nullptr, uint32_t(0)); set(self, NM(2408), t230226, SITE(144084)); t230226; });
(void)({ const double t230227 = 0.0; set(self, NM(145), Value(t230227), SITE(144085)); t230227; });
return self;
}
// id 137099
Value f16259(Value m3_95848) { 
return ({ const Value t230378 = ({ Value t230376; t230376 = ({ const Value t230377 = m3_95848; if (t230377.none()) goto L230375; get(t230377, NM(50), SITE(144291)); }); L230375: t230376; }); truthy(t230378) ? t230378 : Value(0.0); });
}
// P15 137720
Value f16335(Value u_96124, Value T5_96095, Value side7_96103, Value z_96109, Value w_96088, Value off3_96114, Value E2_96096, Value H6_96110) { Globals& G = *now_; 
Value p_96125 = ({ const Value t231135 = T5_96095; ({ const Value t231136[] = {u_96124, Value(object())}; invoke(t231135, NM(54), SITE(145022), t231136, uint32_t(2)); }); }); Value o_96126 = ({ const Value t231137[] = {({ Obj* t231138 = object(2); copyInto(t231138, p_96125); copyInto(t231138, ({ const Value t231139 = T5_96095; ({ const Value t231140[] = {u_96124, Value(object())}; invoke(t231139, NM(1022), SITE(145023), t231140, uint32_t(2)); }); })); Value{t231138}; }), add(Value((less(side7_96103, Value(0.0), 0) ? (30.0 - num(z_96109)) : (num(add(Value((30.0 - num(({ const Value t231141[] = {({ const Value t231142 = w_96088; ({ const Value t231143[] = {u_96124}; invoke(t231142, NM(146), SITE(145024), t231143, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t231141, uint32_t(1)); })))), z_96109)) - 35.6))), off3_96114)}; call(G.bow2_3457, undefined, t231137, uint32_t(2)); });
return listed({Value(({ Value t231145 = ({ Value t231144 = get(p_96125, NM(7), SITE(145025)); add(t231144, Value((std::cos(num(get(p_96125, NM(125), SITE(145026)))) * num(o_96126)))); }); (num(t231145) - num(element(E2_96096, 0.0))); })), Value(({ Value t231148 = add(({ const Value t231146 = w_96088; ({ const Value t231147[] = {u_96124}; invoke(t231146, NM(42), SITE(145027), t231147, uint32_t(1)); }); }), H6_96110); (num(t231148) - num(element(E2_96096, 1.0))); })), Value(({ Value t231150 = ({ Value t231149 = get(p_96125, NM(138), SITE(145028)); add(t231149, Value((std::sin(num(get(p_96125, NM(125), SITE(145029)))) * num(o_96126)))); }); (num(t231150) - num(element(E2_96096, 2.0))); }))});
}
// w 140525
double f16560(double i_97493, Value L3_97481) { 
return Jmin(1.0, num(({ const Value t234933 = L3_97481; ({ const Value t234934[] = {Value(((i_97493 + 0.5) / 6.0)), Value(0.55)}; invoke(t234933, NM(298), SITE(148266), t234934, uint32_t(2)); }); })));
}
// function 140591
Value w16567(const Call& c) { (void)c;   const Value v_97509 = c.fn->held_()[0];  Value q2_97525 = c[0]; 
return ({ const Value t235051 = ({ const Value t235049 = ({ const Value t235047 = get(q2_97525, NM(142), SITE(148368)); !truthy(t235047) ? t235047 : Value(less(get(q2_97525, NM(247), SITE(148369)), Value(90.0), 0)); }); !truthy(t235049) ? t235049 : Value(less(({ const Value t235048 = get(get(q2_97525, NM(142), SITE(148370)), NM(144), SITE(148371)); !t235048.none() ? t235048 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t235051) ? t235051 : Value((std::fabs((num(({ const Value t235050 = get(get(q2_97525, NM(142), SITE(148372)), NM(187), SITE(148373)); truthy(t235050) ? t235050 : Value(0.0); })) - num(v_97509))) < (std::fabs(num(v_97509)) * 0.28))); });
}
// stuck 145054
Value w16944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99287 = c[0]; 
return Value((((!!truthy(get(self, NM(2058), SITE(152087))) && less(get(get(self, NM(2058), SITE(152088)), NM(2024), SITE(152089)), Value(0.0), 1)) || less(get(t_99287, NM(1914), SITE(152090)), Value(0.0), 2)) || less(get(t_99287, NM(1921), SITE(152091)), Value(0.0), 2)));
}
// hole 145793
Value w16973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99681 = c[0]; Value ox_99682 = c[1]; Value y_99683 = c[2]; Value k_99684 = c[3]; 
Value q2_99685 = get(self, NM(891), SITE(153206));
for (Walk t241776(get(q2_99685, NM(203), SITE(153207))); t241776.next();) { Value p_99686 = t241776.now();
(void)({ const Value t241777 = x_99681; ({ const Value t241778[] = {add(ox_99682, Value((num(element(p_99686, 0.0)) * num(k_99684)))), Value((num(y_99683) - (num(element(p_99686, 1.0)) * num(k_99684))))}; invoke(t241777, NM(185), SITE(153208), t241778, uint32_t(2)); }); });
}
{ Value i_99687 = lengthOf(get(q2_99685, NM(157), SITE(153209)), SITE(153210));
for (; truthy(({ const double t241780 = num(i_99687); i_99687 = Value((t241780 - 1.0)); t241780; })); ) {
(void)({ const Value t241781 = x_99681; ({ const Value t241782[] = {add(ox_99682, Value((num(element(({ Value t241783 = get(q2_99685, NM(157), SITE(153211)); element(t241783, i_99687); }), 0.0)) * num(k_99684)))), Value((num(y_99683) - (num(element(({ Value t241784 = get(q2_99685, NM(157), SITE(153212)); element(t241784, i_99687); }), 1.0)) * num(k_99684))))}; invoke(t241781, NM(185), SITE(153213), t241782, uint32_t(2)); }); });
} }
(void)({ const Value t241785 = x_99681; invoke(t241785, NM(184), SITE(153214), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 146866
Value w17053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100312 = c[0]; Value q2_100313 = c[1]; Value L3_100314 = c[2]; 
Value S37_100315 = ({ Value t243401; t243401 = ({ const Value t243402 = get(self, NM(538), SITE(154598)); if (t243402.none()) goto L243400; get(t243402, NM(645), SITE(154599)); }); L243400: t243401; });
if (!truthy(S37_100315)) {
return undefined;
}
Value C6_100316 = get(A3_100312, NM(2951), SITE(154600)); double wide4_100317 = (num(get(get(self, NM(159), SITE(154601)), NM(4), SITE(154602))) * 0.42);
{ double i_100318 = 0.0;
for (; ({ double t243404 = i_100318; less(Value(t243404), lengthOf(S37_100315, SITE(154603)), 0); }); (void)(i_100318 = (i_100318 + 9.0))) {
if (less(element(S37_100315, (i_100318 + 4.0)), Value(0.0), 1)) {
{
double n3_100319 = (i_100318 / 9.0); Value ty_100320 = element(S37_100315, (i_100318 + 6.0)); Value M7_100321 = element(G.SM_3836, ty_100320); double f3_100322 = ({ Value t243405 = element(S37_100315, (i_100318 + 5.0)); (num(t243405) / num(element(S37_100315, (i_100318 + 4.0)))); });
bool thick_100323 = (equal(ty_100320, Value(5.0)) && equal(get(self, NM(57), SITE(154604)), TX(2717))); bool dense_100324 = ((equal(ty_100320, Value(1.0)) || equal(ty_100320, Value(3.0))) && equal(get(self, NM(57), SITE(154605)), TX(1213)));
if (less(element(S37_100315, (i_100318 + 5.0)), Value(0.04), 0)) {
(void)({ Value t243407 = get(self, NM(548), SITE(154608)); ({ const Value t243406 = get(get(self, NM(253), SITE(154606)), NM(114), SITE(154607)); put(t243407, Value(n3_100319), t243406); t243406; }); });
}
Value r_100325 = ({ Value t243410 = element(M7_100321, 2.0); add(t243410, Value(({ double t243409 = (({ Value t243408 = element(M7_100321, 3.0); (num(t243408) - num(element(M7_100321, 2.0))); }) * std::sqrt(f3_100322)); (t243409 * num(element(S37_100315, (i_100318 + 7.0)))); }))); }); double h4_100326 = std::fabs(std::sin(num(add(Value((n3_100319 * 12.9)), element(S37_100315, (i_100318 + 8.0)))))); Value side7_100327 = ({ Value t243411 = element(get(self, NM(548), SITE(154609)), n3_100319); add(t243411, Value(((equal(ty_100320, Value(0.0)) || equal(ty_100320, Value(5.0))) ? ((truthy(double(i32(n3_100319) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_100317 + ((h4_100326 - 0.5) * 0.3)) + ((f3_100322 * h4_100326) * 1.1))) : ((h4_100326 - 0.5) * (0.5 + (1.6 * f3_100322)))))); }); Value p_100328 = ({ const Value t243412 = self; ({ const Value t243413[] = {A3_100312, q2_100313, element(S37_100315, i_100318), side7_100327, Value(({ double t243414 = (num(r_100325) * (thick_100323 ? 1.6 : 1.1)); Jmax(t243414, num(element(S37_100315, (i_100318 + 1.0)))); }))}; invoke(t243412, NM(54), SITE(154610), t243413, uint32_t(5)); }); }); Value c2_100329 = ({ const Value t243415[] = {({ const Value t243416 = element(M7_100321, 0.0); ({ const Value t243417[] = {Value(1.0)}; invoke(t243416, NM(231), SITE(154612), t243417, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1145), SITE(154611)), undefined, t243415, uint32_t(2)); });
double near13_100330 = (!truthy(get(A3_100312, NM(3403), SITE(154617))) ? ({ double t243422 = ({ double t243419 = ({ Value t243418 = element(p_100328, 0.0); (num(t243418) - num(element(get(A3_100312, NM(846), SITE(154613)), 0.0))); }); (t243419 * num(element(get(A3_100312, NM(1733), SITE(154614)), 0.0))); }); (t243422 + ({ double t243421 = ({ Value t243420 = element(p_100328, 2.0); (num(t243420) - num(element(get(A3_100312, NM(846), SITE(154615)), 2.0))); }); (t243421 * num(element(get(A3_100312, NM(1733), SITE(154616)), 2.0))); })); }) : 9.0);
if ((near13_100330 < 0.9)) {
continue;
}
(void)({ const Value t243423 = C6_100316; ({ const Value t243424[] = {element(p_100328, 0.0), element(p_100328, 1.0), element(p_100328, 2.0), Value((num(r_100325) * (thick_100323 ? 1.9 : (dense_100324 ? 1.7 : 1.25)))), ({ const Value t243425 = L3_100314; ({ const Value t243426[] = {listed({Value(double(i32(num(c2_100329)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_100329)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_100329)) & i32(255.0)))})}; invoke(t243425, NM(296), SITE(154618), t243426, uint32_t(1)); }); }), Value(({ double t243430 = (((num(element(M7_100321, 6.0)) * ((thick_100323 || dense_100324) ? 0.95 : 0.55)) * Jpow((1.0 - f3_100322), 1.1)) * Jmin(1.0, (f3_100322 * 9.0))); (t243430 * ((near13_100330 < 3.0) ? ({ Value t243429 = ({ const Value t243427[] = {Value(((near13_100330 - 0.9) / 0.9))}; call(G.clamp20_4689, undefined, t243427, uint32_t(1)); }); (num(t243429) / num(({ const Value t243428[] = {Value(((near13_100330 - 0.6) / 2.4))}; call(G.clamp20_4689, undefined, t243428, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t243423, NM(752), SITE(154619), t243424, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 149530
Value w17314(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_101268 = c[0]; Value b_101269 = c[1]; 
return Value(({ Value t246815 = ({ const Value t246812 = ({ Value t246811 = get(self, NM(2953), SITE(157973)); element(t246811, get(a2_101268, NM(50), SITE(157974))); }); !t246812.none() ? t246812 : Value((-99.0)); }); (num(t246815) - num(({ const Value t246814 = ({ Value t246813 = get(self, NM(2953), SITE(157975)); element(t246813, get(b_101269, NM(50), SITE(157976))); }); !t246814.none() ? t246814 : Value((-99.0)); }))); }));
}
// function 149912
Value w17370(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_101441 = c.fn->held_()[0];  Value b_101444 = c[0]; 
(void)({ const Value t247457 = b_101444; set(L3_101441, NM(126), t247457, SITE(158652)); t247457; });
(void)({ const bool t247458 = false; set(L3_101441, NM(963), Value(t247458), SITE(158653)); t247458; });
if (!truthy(b_101444)) {
(void)({ const Value t247459 = add(get(self, NM(152), SITE(158654)), Value(60.0)); set(L3_101441, NM(1592), t247459, SITE(158655)); t247459; });
}
return undefined;
}
// function 150022
Value w17451(const Call& c) { Globals& G = *now_; (void)c;     Value e_101536 = c[0]; 
return Value(({ Value t248049 = ({ const Value t248047[] = {e_101536, TX(207), TX(1991), TX(14212), TX(8137)}; call(G.at13_4799, undefined, t248047, uint32_t(5)); }); (num(t248049) * num(({ Value t248048 = get(e_101536, NM(351), SITE(158943)); add(t248048, Value((0.3 * num(get(e_101536, NM(3763), SITE(158944)))))); }))); }));
}
// function 150106
Value w17529(const Call& c) { Globals& G = *now_; (void)c;     Value e_101614 = c[0]; 
return Value(({ double t248645 = ({ Value t248644 = (equal(get(e_101614, NM(79), SITE(159210)), TX(62)) ? ({ const Value t248636[] = {e_101614, TX(14212), TX(8141), TX(14215)}; call(G.at13_4799, undefined, t248636, uint32_t(4)); }) : (equal(get(e_101614, NM(79), SITE(159209)), TX(146)) ? Value(({ Value t248641 = ({ const Value t248637 = e_101614; ({ const Value t248638[] = {TX(3416)}; invoke(t248637, NM(54), SITE(159207), t248638, uint32_t(1)); }); }); (num(t248641) * num(({ const Value t248639 = e_101614; ({ const Value t248640[] = {Value(100.0), Value(300.0)}; invoke(t248639, NM(421), SITE(159208), t248640, uint32_t(2)); }); }))); })) : ({ const Value t248642[] = {e_101614, TX(1997), TX(8612), TX(6856)}; call(G.at13_4799, undefined, t248642, uint32_t(4)); }))); (num(t248644) * num(({ const Value t248643[] = {e_101614, Value(7.0), Value(17.5)}; call(G.hours_4800, undefined, t248643, uint32_t(3)); }))); }); (t248645 * (equal(get(e_101614, NM(1978), SITE(159211)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 150246
Value w17609(const Call& c) { (void)c;     Value e_101702 = c[0]; 
return Value(({ double t249018 = ({ double t249017 = ({ double t249014 = ({ double t249011 = (truthy(({ const Value t249007 = e_101702; ({ const Value t249008[] = {TX(187)}; invoke(t249007, NM(54), SITE(159386), t249008, uint32_t(1)); }); })) ? 0.15 : 1.0); (t249011 * num(({ const Value t249009 = e_101702; ({ const Value t249010[] = {TX(239), TX(14197)}; invoke(t249009, NM(54), SITE(159387), t249010, uint32_t(2)); }); }))); }); (t249014 * num(({ const Value t249012 = e_101702; ({ const Value t249013[] = {Value((-2.0)), Value(4.0)}; invoke(t249012, NM(404), SITE(159388), t249013, uint32_t(2)); }); }))); }); (t249017 * num(({ const Value t249015 = e_101702; ({ const Value t249016[] = {Value(70.0), Value(225.0)}; invoke(t249015, NM(421), SITE(159389), t249016, uint32_t(2)); }); }))); }); (t249018 * (truthy(get(e_101702, NM(1794), SITE(159390))) ? 1.1 : 0.8)); }));
}
// function 150294
Value w17654(const Call& c) { (void)c;     Value e_101747 = c[0]; 
return Value((({ Value t249350 = ({ const Value t249346 = e_101747; ({ const Value t249347[] = {TX(1991)}; invoke(t249346, NM(54), SITE(159568), t249347, uint32_t(1)); }); }); (num(t249350) * num(({ const Value t249348 = e_101747; ({ const Value t249349[] = {Value((-1.0)), Value(5.0)}; invoke(t249348, NM(404), SITE(159569), t249349, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150300
Value w17660(const Call& c) { (void)c;     Value e_101753 = c[0]; 
return Value((({ Value t249390 = ({ const Value t249386 = e_101753; ({ const Value t249387[] = {TX(8141), TX(1890)}; invoke(t249386, NM(54), SITE(159588), t249387, uint32_t(2)); }); }); (num(t249390) * num(({ const Value t249388 = e_101753; ({ const Value t249389[] = {Value((-1.0)), Value(4.0)}; invoke(t249388, NM(404), SITE(159589), t249389, uint32_t(2)); }); }))); }) * 1.4));
}
// function 150330
Value w17688(const Call& c) { (void)c;     Value e_101781 = c[0]; 
return Value((({ Value t249546 = ({ const Value t249543 = e_101781; ({ const Value t249544[] = {TX(61), TX(214)}; invoke(t249543, NM(54), SITE(159686), t249544, uint32_t(2)); }); }); (num(t249546) * num(({ Value t249545 = get(e_101781, NM(292), SITE(159687)); add(t249545, get(e_101781, NM(3763), SITE(159688))); }))); }) * 0.4));
}
// near 150470
Value w17755(const Call& c) { (void)c;   const Value S37_101859 = c.fn->held_()[0];  Value r_101874 = c[0]; 
return Value((truthy(({ const Value t250135 = S37_101859; ({ const Value t250136[] = {r_101874}; invoke(t250135, NM(475), SITE(160049), t250136, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 150590
Value w17769(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_101915 = c.fn->held_()[0]; const Value t_101914 = c.fn->held_()[1];  Value r_101923 = c[0]; 
return Value((!truthy(({ const Value t250365 = ({ const Value t250362[] = {r_101923}; call(far7_101915, undefined, t250362, uint32_t(1)); }); truthy(t250365) ? t250365 : Value(((less(get(r_101923, NM(525), SITE(160272)), t_101914, 1) && less(get(r_101923, NM(145), SITE(160273)), Value(0.0), 2)) && (less(t_101914, get(r_101923, NM(907), SITE(160274)), 1) || less(({ const Value t250363 = self; ({ const Value t250364[] = {get(r_101923, NM(187), SITE(160275))}; invoke(t250363, NM(1966), SITE(160276), t250364, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t250366 = get(self, NM(12), SITE(160277)); ({ const Value t250367[] = {get(r_101923, NM(187), SITE(160278)), t_101914}; invoke(t250366, NM(199), SITE(160279), t250367, uint32_t(2)); }); }); (false); })));
}
// C7 151388
Value w17863(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_102305 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_102307 = c[0]; Value w_102308 = c[1]; Value d_102309 = c[2]; 
if (truthy(({ const bool t251784 = !equal(get(self, NM(79), SITE(161614)), TX(408)); t251784 ? Value(t251784) : ({ const Value t251782 = k_102307; ({ const Value t251783[] = {TX(250)}; invoke(t251782, NM(379), SITE(161615), t251783, uint32_t(1)); }); }); }))) {
(void)({ const Value t251785 = self; ({ const Value t251786[] = {k_102307, w_102308, Value((num(d_102309) - 3.0)), made(SHAPE(2350), {get(q2_102305->v, NM(114), SITE(161616)), Value(0.3)})}; invoke(t251785, NM(3721), SITE(161617), t251786, uint32_t(4)); }); });
}
return undefined;
}
// hush 151592
Value w17889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t252037(({ Arr* t252038 = array(1); spread(t252038, get(self, NM(1392), SITE(161875))); Value{t252038}; })); t252037.next();) { Value v_102387 = t252037.now();
(void)({ const Value t252039 = self; ({ const Value t252040[] = {v_102387, Value(0.15)}; invoke(t252039, NM(953), SITE(161876), t252040, uint32_t(2)); }); });
}
(void)({ const Value t252041 = Value(array()); set(self, NM(473), t252041, SITE(161877)); t252041; });
(void)({ const Value t252042 = self; ({ const Value t252043[] = {Value(0.15)}; invoke(t252042, NM(3810), SITE(161878), t252043, uint32_t(1)); }); });
for (Keys t252044(get(self, NM(315), SITE(161879))); t252044.next();) { Value k_102388 = t252044.now();
(void)({ const Value t252045 = self; ({ const Value t252046[] = {k_102388, Value(0.15)}; invoke(t252045, NM(3823), SITE(161880), t252046, uint32_t(2)); }); });
}
(void)({ const Value t252047 = null; set(self, NM(3807), t252047, SITE(161881)); t252047; });
(void)({ const Value t252048 = null; set(self, NM(124), t252048, SITE(161882)); t252048; });
(void)({ const Value t252049 = get(self, NM(1427), SITE(161883)); invoke(t252049, NM(198), SITE(161884), nullptr, uint32_t(0)); });
(void)({ const Value t252050 = get(self, NM(3809), SITE(161885)); invoke(t252050, NM(198), SITE(161886), nullptr, uint32_t(0)); });
(void)({ const Value t252051 = null; set(self, NM(1307), t252051, SITE(161887)); t252051; });
(void)({ const double t252052 = 0.0; set(self, NM(133), Value(t252052), SITE(161888)); t252052; });
(void)({ Value t252054; t252054 = ({ const Value t252055 = self; const Value t252056 = get(t252055, NM(1990), SITE(161889)); if (t252056.none()) goto L252053; ({ const Value t252057[] = {made(SHAPE(2411), {get(self, NM(152), SITE(161890)), Value(true)})}; call(t252056, t252055, t252057, uint32_t(1)); }); }); L252053: t252054; });
return undefined;
}
// function 152583
Value w18008(const Call& c) { (void)c;   const Value w_102852 = c.fn->held_()[0];  Value q2_102856 = c[0]; 
return Value(equal(element(q2_102856, 0.0), w_102852));
}
// function 153996
Value w18148(const Call& c) { (void)c;   const Value h4_103505 = c.fn->held_()[0];  Value i_103506 = c[0]; 
return ({ const Value t255530[] = {({ const Value t255531 = h4_103505; ({ const Value t255532[] = {i_103506, add(i_103506, Value(2.0))}; invoke(t255531, NM(231), SITE(164901), t255532, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(164900)), undefined, t255530, uint32_t(2)); });
}
// waits 155777
Value w18343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3619), SITE(167410)))) {
return made(SHAPE(2291), {get(self, NM(3619), SITE(167411))});
}
return ((!truthy(get(self, NM(1760), SITE(167416))) || !truthy(get(self, NM(149), SITE(167417)))) ? null : (truthy(get(self, NM(1509), SITE(167415))) ? ({ const Value t258152 = get(self, NM(1509), SITE(167412)); invoke(t258152, NM(1622), SITE(167413), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(964), SITE(167414))) ? null : made(SHAPE(2194), {G.START_243}))));
}
// run9 157551
Value f18527(Value y02_105333, Value y12_105334, Value l_105335, Value x_105324) { 
Value g_105336 = ({ const Value t260726 = x_105324; ({ const Value t260727[] = {Value(0.0), y02_105333, Value(0.0), y12_105334}; invoke(t260726, NM(294), SITE(170211), t260727, uint32_t(4)); }); });
for (Walk t260728(l_105335); t260728.next();) { const Value t260729 = listOf(t260728.now()); Value a2_105337 = element(t260729, 0.0); Value c2_105338 = element(t260729, 1.0);
(void)({ const Value t260730 = g_105336; ({ const Value t260731[] = {a2_105337, c2_105338}; invoke(t260730, NM(45), SITE(170212), t260731, uint32_t(2)); }); });
}
return g_105336;
}
// function 157748
Value w18558(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105379 = c.fn->held_()[0];  Value c2_105405 = c[0]; 
return ({ const Value t260951 = self; ({ const Value t260952[] = {p_105379, c2_105405}; invoke(t260951, NM(1664), SITE(170405), t260952, uint32_t(2)); }); });
}
// log 158789
Value w18657(const Call& c) { (void)c;     Value x_105549 = c[0]; Value k_105550 = c[1]; 
return glue({TX(14889), (equal(k_105550, TX(14872)) ? TX(14890) : TX(14891)), (truthy(get(get(x_105549, NM(201), SITE(170669)), NM(644), SITE(170670))) ? TX(14892) : TX(2))});
}
// then 158810
Value w18662(const Call& c) { (void)c;     Value x_105553 = c[0]; Value k_105554 = c[1]; 
return (equal(k_105554, TX(753)) ? listed({listed({TX(2), TX(14906)})}) : listed({listed({TX(2), TX(14907)})}));
}
// act 158858
Value w18677(const Call& c) { (void)c;     Value x_105568 = c[0]; Value k_105569 = c[1]; Value D10_105570 = c[2]; 
return f5281(x_105568, k_105569, D10_105570);
}
// none 158953
Value w18708(const Call& c) { (void)c;      
return TX(15106);
}
// lines 159021
Value w18735(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15160)}), listed({TX(14917), TX(15161), TX(14660)}), listed({TX(2), TX(15162)}), listed({TX(15163), TX(15164), TX(15165)}), listed({TX(1493), TX(1045)}), listed({TX(2), TX(15166)}), listed({TX(1493), TX(15167)}), listed({TX(2567), TX(15168), TX(15169)}), listed({TX(2567), TX(15170), TX(15171)}), listed({TX(2567), TX(15172), TX(15173)})});
}
// with 159069
Value w18748(const Call& c) { (void)c;      
return made(SHAPE(2526), {TX(15232)});
}
// tease 159143
Value w18766(const Call& c) { (void)c;      
return TX(15306);
}
// bodyBill 160029
Value w18940(const Call& c) { Globals& G = *now_; (void)c;     Value i_105895 = c[0]; Value points_105896 = c[1]; 
return Value(Jmax(120.0, (((num(points_105896) * ({ Value t261589 = get(element(G.CARS4_5039, i_105895), NM(2092), SITE(171097)); (num(t261589) - num(get(element(G.CARS4_5039, i_105895), NM(2088), SITE(171098)))); })) / 55.0) * 1.9)));
}
// roundPay 162243
Value w19279(const Call& c) { (void)c;     Value s2_106528 = c[0]; Value e_106529 = c[1]; 
double k_106530 = ({ Value t263435 = get(e_106529, NM(1002), SITE(172511)); (num(t263435) - num(get(e_106529, NM(15), SITE(172512)))); });
return (truthy(({ const Value t263439 = ({ Value t263437; t263437 = ({ const Value t263438 = get(e_106529, NM(2095), SITE(172516)); if (t263438.none()) goto L263436; lengthOf(t263438, SITE(172517)); }); L263436: t263437; }); !truthy(t263439) ? t263439 : Value((k_106530 > 0.0)); })) ? glue({TX(15946), f19280(element(get(e_106529, NM(2095), SITE(172513)), (k_106530 - 1.0)), s2_106528, e_106529), TX(15947), f19280(element(get(e_106529, NM(2095), SITE(172514)), k_106530), s2_106528, e_106529), TX(2884), (truthy(get(e_106529, NM(1996), SITE(172515))) ? TX(15948) : TX(2))}) : TX(2));
}
// winterCar 162486
Value w19284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106536 = c[0]; 
return Value((((less(get(({ Value t263455 = G.CARS4_5039; element(t263455, get(c2_106536, NM(140), SITE(172533))); }), NM(2092), SITE(172534)), Value(100000.0), 0) && !truthy(get(c2_106536, NM(2006), SITE(172535)))) && !truthy(get(c2_106536, NM(2037), SITE(172536)))) && !equal(({ Value t263457; t263457 = ({ const Value t263458 = get(c2_106536, NM(1992), SITE(172537)); if (t263458.none()) goto L263456; get(t263458, NM(115), SITE(172538)); }); L263456: t263457; }), TX(2825))));
}
// function 162711
Value w19317(const Call& c) { (void)c;     Value x_106608 = c[0]; 
return get(x_106608, NM(595), SITE(172803));
}
// function 162881
Value w19427(const Call& c) { (void)c;     Value x_106827 = c[0]; Value y_106828 = c[1]; 
return Value(({ Value t264783 = get(x_106827, NM(546), SITE(173905)); (num(t264783) - num(get(y_106828, NM(546), SITE(173906)))); }));
}
// to 163015
Value w19483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_106924 = c[0]; 
Value n3_106925 = (truthy(({ const Value t265061 = ({ const Value t265060 = land2_106924; !truthy(t265060) ? t265060 : Value(less(lengthOf(G.LANDS8_5298, SITE(174199)), Value(1.0), 1)); }); !truthy(t265061) ? t265061 : Value(!equal(get(self, NM(79), SITE(174200)), land2_106924)); })) ? ({ const Value t265058 = G.LANDS8_5298; ({ const Value t265059[] = {Value(function(w19484, "", 1, {land2_106924}, 2))}; invoke(t265058, NM(470), SITE(174198), t265059, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_106925, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_106925);
}
// function 163896
Value w19570(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107123 = c.fn->held_()[0];  Value p2_107125 = c[0]; 
return ({ const Value t265648[] = {p2_107125, made(SHAPE(2645), {get(c2_107123, NM(152), SITE(174957)), ({ const Value t265649 = get(get(c2_107123, NM(78), SITE(174958)), NM(4028), SITE(174959)); truthy(t265649) ? t265649 : Value((Jmod(num(get(c2_107123, NM(152), SITE(174960))), 14.0) > 12.6)); }), ({ const Value t265650 = get(get(c2_107123, NM(78), SITE(174961)), NM(4029), SITE(174962)); truthy(t265650) ? t265650 : Value(0.0); }), (truthy(get(get(c2_107123, NM(78), SITE(174963)), NM(4030), SITE(174964))) ? TX(884) : ({ 0.0; undefined; })), get(get(c2_107123, NM(78), SITE(174965)), NM(4028), SITE(174966)), Value(equal(get(get(c2_107123, NM(78), SITE(174967)), NM(2247), SITE(174968)), TX(608)))})}; call(G.dog_1794, undefined, t265648, uint32_t(2)); });
}
// function 165293
Value w19750(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107571 = c.fn->held_()[0];  Value p_107572 = c[0]; 
Value d_107573 = ({ const Value t266790[] = {Value(({ double t266792 = num(({ const Value t266791 = get(get(c2_107571, NM(78), SITE(175877)), NM(2298), SITE(175878)); truthy(t266791) ? t266791 : construct(global(NM(540), SITE(175879)), nullptr, uint32_t(0)); })); (t266792 + (truthy(get(get(c2_107571, NM(78), SITE(175880)), NM(326), SITE(175881))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(540), SITE(175882)), t266790, uint32_t(1)); }); double a2_107574 = (std::sin((num(get(c2_107571, NM(152), SITE(175883))) * M_PI)) * 0.16); Value m3_107575 = ({ Value t266795 = ({ const Value t266793 = d_107573; invoke(t266793, NM(1304), SITE(175884), nullptr, uint32_t(0)); }); add(t266795, Value((num(({ const Value t266794 = d_107573; invoke(t266794, NM(3867), SITE(175885), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t266796 = p_107572; ({ const Value t266797[] = {Value(0.21), Value(0.36), Value(function(w19752, "", 1, {}, 2)), Value(a2_107574)}; invoke(t266796, NM(457), SITE(175886), t266797, uint32_t(4)); }); });
{ double n3_107581 = 0.0;
for (; (n3_107581 < 12.0); (n3_107581 = (n3_107581 + 1.0))) {
(void)({ const Value t266799 = p_107572; ({ const Value t266800[] = {listed({listed({Value((0.21 + (std::sin((({ double t266801 = n3_107581; (t266801 * num(G.TAU72_5369)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t266802 = n3_107581; (t266802 * num(G.TAU72_5369)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t266803 = n3_107581; (t266803 * num(G.TAU72_5369)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t266804 = n3_107581; (t266804 * num(G.TAU72_5369)); }) / 12.0)) * 0.146)))})}), G.INK11_5373, Value((truthy(Jmod(n3_107581, 3.0)) ? 0.006 : 0.012))}; invoke(t266799, NM(203), SITE(175887), t266800, uint32_t(3)); }); });
} }
(void)f19751((({ double t266806 = Jmod(num(({ const Value t266805 = d_107573; invoke(t266805, NM(1303), SITE(175888), nullptr, uint32_t(0)); })), 12.0); (t266806 + (num(m3_107575) / 60.0)); }) / 12.0), 0.085, 0.014, p_107572);
(void)f19751((num(m3_107575) / 60.0), 0.13, 0.009, p_107572);
(void)({ const Value t266807 = p_107572; ({ const Value t266808[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_5373, Value(0.0)}; invoke(t266807, NM(142), SITE(175889), t266808, uint32_t(5)); }); });
(void)({ const Value t266809 = p_107572; ({ const Value t266810[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4079), TX(4080), Value(0.004)}; invoke(t266809, NM(157), SITE(175890), t266810, uint32_t(7)); }); });
(void)({ const Value t266811 = p_107572; ({ const Value t266812[] = {(truthy(get(get(c2_107571, NM(78), SITE(175891)), NM(326), SITE(175892))) ? TX(16610) : TX(16611)), Value(0.21), Value((-0.057)), Value(0.028), TX(4081)}; invoke(t266811, NM(152), SITE(175893), t266812, uint32_t(5)); }); });
return undefined;
}
// function 165630
Value w19818(const Call& c) { (void)c;   const Value P15_107754 = c.fn->held_()[0];  Value p_107758 = c[0]; 
return ({ const Value t267201 = p_107758; ({ const Value t267202[] = {Value((num(get(P15_107754, NM(475), SITE(176217))) - 0.3)), Value(1.2), Value(function(w19819, "", 1, {}, 2))}; invoke(t267201, NM(457), SITE(176218), t267202, uint32_t(3)); }); });
}
// HALF 165771
Value w19883(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5446);
}
// hex12 165794
Value w19902(const Call& c) { (void)c;     Value h4_107839 = c[0]; 
return ({ const Value t267445 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t267446[] = {Value(function(w19903, "", 1, {h4_107839}, 2))}; invoke(t267445, NM(16), SITE(176391), t267446, uint32_t(1)); }); });
}
// dim 165835
Value w19906(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_107843 = c.fn->held_()[0]; const Value d_107844 = c.fn->held_()[1]; const Value dusk5_107845 = c.fn->held_()[2];  Value c2_107847 = c[0]; Value t267465 = c[1]; if (t267465.undef()) t267465 = Value(1.0); Value a2_107848 = t267465; 
return ({ const Value t267466[] = {({ const Value t267468 = (equal(Value(kindOf(c2_107847)), TX(112)) ? ({ const Value t267467[] = {c2_107847}; call(G.hex12_5449, undefined, t267467, uint32_t(1)); }) : c2_107847); ({ const Value t267469[] = {Value(function(w19907, "", 2, {lamps3_107843, d_107844, dusk5_107845}, 2))}; invoke(t267468, NM(16), SITE(176403), t267469, uint32_t(1)); }); }), a2_107848}; call(G.css11_5448, undefined, t267466, uint32_t(2)); });
}
// rng5 166308
Value w19940(const Call& c) { (void)c;     Box* s2_107953 = box(c[0]); 
return Value(function(w19941, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107953), 0)}, 2));
}
// dim15 166854
Value f19976(Value c2_108045, Value d_108041) { Globals& G = *now_; 
return ({ const Value t268084[] = {({ const Value t268085 = c2_108045; ({ const Value t268086[] = {Value(function(w19977, "", 1, {d_108041}, 2))}; invoke(t268085, NM(16), SITE(176862), t268086, uint32_t(1)); }); })}; call(G.css11_5448, undefined, t268084, uint32_t(1)); });
}
// function 167130
Value w20028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108164 = c[0]; 
const Value t268382 = c2_108164; needObject(t268382); Value P15_108165 = get(t268382, NM(677), SITE(177122)); double x_108166 = (num(get(P15_108165, NM(475), SITE(177123))) - 0.9); Value g_108167 = ({ const Value t268383[] = {TX(4417), ({ const Value t268384[] = {P15_108165}; call(G.door3_5503, undefined, t268384, uint32_t(1)); })}; construct(G.Way2_5353, t268383, uint32_t(2)); }); Value h4_108168 = ({ const Value t268385[] = {TX(2963), get(P15_108165, NM(475), SITE(177124))}; construct(G.Way2_5353, t268385, uint32_t(2)); });
(void)({ const Value t268388 = ({ const Value t268386 = g_108167; ({ const Value t268387[] = {Value(Jmax((x_108166 - 0.35), num(add(get(P15_108165, NM(12), SITE(177125)), Value(0.42))))), Value(0.8), made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t268386, NM(958), SITE(177126), t268387, uint32_t(3)); }); }); ({ const Value t268389[] = {Value(1.0)}; invoke(t268388, NM(688), SITE(177127), t268389, uint32_t(1)); }); });
Value t0_108169 = get(g_108167, NM(152), SITE(177128));
(void)({ const Value t268396 = ({ const Value t268394 = ({ const Value t268392 = ({ const Value t268390 = g_108167; ({ const Value t268391[] = {TX(67), Value(3.0)}; invoke(t268390, NM(962), SITE(177129), t268391, uint32_t(2)); }); }); ({ const Value t268393[] = {TX(856), Value(3.4)}; invoke(t268392, NM(962), SITE(177130), t268393, uint32_t(2)); }); }); ({ const Value t268395[] = {TX(753), Value(1.6)}; invoke(t268394, NM(962), SITE(177131), t268395, uint32_t(2)); }); }); ({ const Value t268397[] = {TX(910), Value(1.6)}; invoke(t268396, NM(962), SITE(177132), t268397, uint32_t(2)); }); });
Value t1_108170 = get(g_108167, NM(152), SITE(177133));
(void)({ const Value t268401 = ({ const Value t268398 = g_108167; ({ const Value t268399[] = {({ const Value t268400[] = {P15_108165}; call(G.door3_5503, undefined, t268400, uint32_t(1)); }), Value(1.0), made(SHAPE(927), {made(SHAPE(98), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t268398, NM(958), SITE(177134), t268399, uint32_t(3)); }); }); ({ const Value t268402[] = {Value(1.0)}; invoke(t268401, NM(76), SITE(177135), t268402, uint32_t(1)); }); });
(void)({ const Value t268415 = ({ const Value t268413 = ({ const Value t268411 = ({ const Value t268409 = ({ const Value t268407 = ({ const Value t268405 = ({ const Value t268403 = h4_108168; ({ const Value t268404[] = {Value((num(t0_108169) - 0.2))}; invoke(t268403, NM(975), SITE(177136), t268404, uint32_t(1)); }); }); ({ const Value t268406[] = {Value((-1.0))}; invoke(t268405, NM(688), SITE(177137), t268406, uint32_t(1)); }); }); ({ const Value t268408[] = {TX(1045), Value(3.0)}; invoke(t268407, NM(962), SITE(177138), t268408, uint32_t(2)); }); }); ({ const Value t268410[] = {TX(212), Value(1.6)}; invoke(t268409, NM(962), SITE(177139), t268410, uint32_t(2)); }); }); ({ const Value t268412[] = {TX(1032), Value(1.8)}; invoke(t268411, NM(962), SITE(177140), t268412, uint32_t(2)); }); }); ({ const Value t268414[] = {TX(856), Value(2.4)}; invoke(t268413, NM(962), SITE(177141), t268414, uint32_t(2)); }); }); invoke(t268415, NM(76), SITE(177142), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {({ const Value t268416[] = {g_108167, h4_108168}; call(G.longest_5354, undefined, t268416, uint32_t(2)); }), listed({listed({add(t0_108169, Value(0.3)), TX(4417), TX(16802)}), listed({add(t0_108169, Value(6.8)), TX(4417), TX(16803)})}), listed({listed({add(t0_108169, Value(5.9)), TX(16804), Value(0.0), Value(0.2), add(t0_108169, Value(10.0))})}), Value(function(w20029, "at", 1, {g_108167, t0_108169, t1_108170, Value(x_108166), P15_108165, h4_108168}, 0))});
}
// play 167821
Value w20173(const Call& c) { (void)c;   const Value d_108549 = c.fn->held_()[0];  Value c2_108550 = c[0]; 
return f6020(c2_108550, d_108549);
}
// function 169430
Value w20286(const Call& c) { (void)c;     Value c2_108849 = c[0]; 
return get(get(c2_108849, NM(451), SITE(178158)), NM(970), SITE(178159));
}
// function 169539
Value w20320(const Call& c) { (void)c;   const Value f3_108949 = c.fn->held_()[0];  Value p2_108952 = c[0]; 
return ({ const Value t270288 = p2_108952; ({ const Value t270289[] = {Value(0.0), Value(0.0), Value(function(w20321, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_108949)) * 5.0)))}; invoke(t270288, NM(457), SITE(178375), t270289, uint32_t(4)); }); });
}
// function 169672
Value w20367(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170844
Value w20521(const Call& c) { (void)c;   const Value G17_109458 = c.fn->held_()[0]; const double up6_109466 = num(c.fn->held_()[1]);  Value p2_109508 = c[0]; 
return ({ const Value t272334 = p2_109508; ({ const Value t272335[] = {get(G17_109458, NM(1993), SITE(180307)), Value(0.0), Value(function(w20522, "", 1, {Value(up6_109466), G17_109458}, 2))}; invoke(t272334, NM(457), SITE(180308), t272335, uint32_t(3)); }); });
}
// load 171065
Value w20561(const Call& c) { (void)c;   const Value app_109633 = c.fn->held_()[0];   
return ({ const Value t272611 = get(app_109633, NM(1552), SITE(180600)); ({ const Value t272612[] = {TX(1239), Value(object())}; invoke(t272611, NM(196), SITE(180601), t272612, uint32_t(2)); }); });
}
// function 171075
Value w20570(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_109643 = c[0]; 
(void)({ const Value t272637 = e_109643; invoke(t272637, NM(3671), SITE(180615), nullptr, uint32_t(0)); });
if (truthy(get(e_109643, NM(1125), SITE(180616)))) {
{
Value r_109644 = ({ const Value t272638 = get(self, NM(159), SITE(180617)); invoke(t272638, NM(11), SITE(180618), nullptr, uint32_t(0)); });
(void)({ const Value t272639 = get(self, NM(387), SITE(180619)); ({ const Value t272640[] = {Value(({ Value t272641 = get(e_109643, NM(2419), SITE(180620)); (num(t272641) - num(get(r_109644, NM(12), SITE(180621)))); })), Value(({ Value t272642 = get(e_109643, NM(2420), SITE(180622)); (num(t272642) - num(get(r_109644, NM(13), SITE(180623)))); }))}; invoke(t272639, NM(4102), SITE(180624), t272640, uint32_t(2)); }); });
}
} else {
(void)({ const Value t272643 = get(self, NM(387), SITE(180625)); invoke(t272643, NM(525), SITE(180626), nullptr, uint32_t(0)); });
}
(void)({ const bool t272644 = true; set(self, NM(1309), Value(t272644), SITE(180627)); t272644; });
(void)({ const Value t272645 = self; invoke(t272645, NM(2030), SITE(180628), nullptr, uint32_t(0)); });
return undefined;
}
// room 171088
Value w20572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109646 = get(get(get(self, NM(387), SITE(180632)), NM(2692), SITE(180633)), NM(445), SITE(180634));
return (truthy(element(G.ROOM12_5641, r_109646)) ? r_109646 : TX(3417));
}
// function 171173
Value w20597(const Call& c) { (void)c;   const Value step4_109702 = c.fn->held_()[0];  Value q2_109713 = c[0]; 
return Value(equal(get(q2_109713, NM(50), SITE(180844)), step4_109702));
}
// function 171382
Value w20632(const Call& c) { (void)c;   const Value c2_109791 = c.fn->held_()[0];  Value p_109805 = c[0]; 
Value G17_109806 = get(c2_109791, NM(451), SITE(181026));
for (Walk t273064(listed({get(G17_109806, NM(576), SITE(181027)), get(G17_109806, NM(386), SITE(181028))})); t273064.next();) { Value w_109807 = t273064.now();
{ double n3_109808 = 0.0;
for (; (n3_109808 < 22.0); (n3_109808 = (n3_109808 + 1.0))) {
{
double a2_109809 = ({ double t273068 = ({ Value t273066 = get(w_109807, NM(7), SITE(181029)); (num(t273066) - (num(get(w_109807, NM(157), SITE(181030))) * 1.15)); }); (t273068 + ((({ double t273067 = n3_109808; (t273067 * num(get(w_109807, NM(157), SITE(181031)))); }) * 2.3) / 21.0)); }); double h4_109810 = (0.1 + (0.16 * std::fabs(std::sin((n3_109808 * 7.3)))));
(void)({ const Value t273069 = p_109805; ({ const Value t273070[] = {listed({listed({Value(a2_109809), Value(0.0)}), listed({Value((a2_109809 + (0.03 * std::sin((n3_109808 * 5.0))))), Value(h4_109810)})}), (truthy(Jmod(n3_109808, 3.0)) ? TX(17070) : TX(17071)), Value(0.012)}; invoke(t273069, NM(203), SITE(181032), t273070, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 171708
Value w20671(const Call& c) { Globals& G = *now_; (void)c;   const Value u_109899 = c.fn->held_()[0]; const Value d_109898 = c.fn->held_()[1];  Value p2_109900 = c[0]; 
(void)({ const Value t273217 = p2_109900; ({ const Value t273218[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4351), G.INK16_5681, Value(0.1)}; invoke(t273217, NM(157), SITE(181135), t273218, uint32_t(7)); }); });

(void)({ const Value t273219 = p2_109900; ({ const Value t273220[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4222), G.INK16_5681, Value(0.1)}; invoke(t273219, NM(157), SITE(181136), t273220, uint32_t(7)); }); });
(void)f20672((-0.05), 0.07, 0.56, 0.115, p2_109900);
(void)f20672((-0.03), (-0.04), 0.64, 0.12, p2_109900);
(void)f20672((-0.04), (-0.155), 0.58, 0.115, p2_109900);
(void)f20672((-0.07), (-0.255), 0.44, 0.1, p2_109900);
(void)({ const Value t273221 = p2_109900; ({ const Value t273222[] = {Value((-0.3)), Value(0.06), Value(function(w20674, "", 1, {}, 2)), Value(0.62)}; invoke(t273221, NM(457), SITE(181137), t273222, uint32_t(4)); }); });
for (Walk t273223(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t273223.next();) { const Value t273224 = listOf(t273223.now()); Value a2_109909 = element(t273224, 0.0); Value b_109910 = element(t273224, 1.0); Value w_109911 = element(t273224, 2.0);
(void)({ const Value t273225 = p2_109900; ({ const Value t273226[] = {listed({listed({a2_109909, b_109910}), listed({add(a2_109909, w_109911), add(b_109910, Value(0.012))})}), TX(17099), Value(0.02)}; invoke(t273225, NM(203), SITE(181138), t273226, uint32_t(3)); }); });
}
for (Walk t273227(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t273227.next();) { const Value t273228 = listOf(t273227.now()); Value a2_109912 = element(t273228, 0.0); Value b_109913 = element(t273228, 1.0);
(void)({ const Value t273229 = p2_109900; ({ const Value t273230[] = {a2_109912, Value((num(b_109913) - 0.035)), Value(0.05), Value(0.07), TX(17100), Value(0.0), Value(0.02)}; invoke(t273229, NM(157), SITE(181139), t273230, uint32_t(7)); }); });
}
Value X_109902 = ({ const Value t273231[] = {Value(0.85), Value(0.19), u_109899}; call(G.mix31_5679, undefined, t273231, uint32_t(3)); });
(void)({ const Value t273232 = p2_109900; ({ const Value t273233[] = {X_109902, Value((-0.112)), Value(0.075), Value(0.144), TX(17084), G.INK16_5681, Value(0.02)}; invoke(t273232, NM(157), SITE(181140), t273233, uint32_t(7)); }); });
(void)({ const Value t273234 = p2_109900; ({ const Value t273235[] = {Value((num(X_109902) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4521), G.INK16_5681, Value(0.012)}; invoke(t273234, NM(157), SITE(181141), t273235, uint32_t(7)); }); });
(void)({ const Value t273236 = p2_109900; ({ const Value t273237[] = {get(d_109898, NM(800), SITE(181142)), add(X_109902, Value(0.037)), Value((-0.06)), Value(0.05), TX(17101), TX(11), Value(600.0)}; invoke(t273236, NM(152), SITE(181143), t273237, uint32_t(7)); }); });
if (less(u_109899, Value(0.97), 1)) {
{ double n3_109914 = 0.0;
for (; (n3_109914 < 4.0); (n3_109914 = (n3_109914 + 1.0))) {
(void)({ const Value t273239 = p2_109900; ({ const Value t273240[] = {listed({listed({({ Value t273241 = add(X_109902, Value(0.04)); add(t273241, Value((0.1 * std::cos(((n3_109914 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_109914 * 1.57) + 0.8)))))}), listed({({ Value t273242 = add(X_109902, Value(0.04)); add(t273242, Value((0.16 * std::cos(((n3_109914 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_109914 * 1.57) + 0.8)))))})}), TX(17102), Value(0.012)}; invoke(t273239, NM(203), SITE(181144), t273240, uint32_t(3)); }); });
} }
}
return undefined;
}
// smoke4 171988
Value w20727(const Call& c) { Globals& G = *now_; (void)c;     Value p_110019 = c[0]; Value a2_110020 = c[1]; Value b_110021 = c[2]; Value r_110022 = c[3]; Value col_110023 = c[4]; Value al_110024 = c[5]; Value n3_110025 = c[6]; 
return ({ const Value t273593[] = {p_110019, a2_110020, b_110021, Value(function(w20728, "", 2, {r_110022, col_110023, al_110024, n3_110025}, 2))}; call(G.px2_5719, undefined, t273593, uint32_t(4)); });
}
// tone3 172457
Value f20792(Value q2_110356, Value G17_110342) { 
return glue({TX(2489), ({ const Value t274331 = q2_110356; ({ const Value t274332[] = {Value(function(w20793, "", 2, {G17_110342}, 2))}; invoke(t274331, NM(16), SITE(181809), t274332, uint32_t(1)); }); }), TX(22)});
}
// function 174056
Value w20996(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111188 = num(c.fn->held_()[0]); const double H6_111189 = num(c.fn->held_()[1]); const double r_111190 = num(c.fn->held_()[2]); const Value q2_111180 = c.fn->held_()[3]; const Value tip2_111187 = c.fn->held_()[4]; const Value arm3_111181 = c.fn->held_()[5];  Value p3_111194 = c[0]; 
(void)({ const Value t276628 = p3_111194; ({ const Value t276629[] = {Value(W9_111188), Value(0.0), Value(function(w20997, "", 1, {Value(W9_111188), Value(H6_111189), Value(r_111190), q2_111180, tip2_111187, arm3_111181, self}, 2)), Value((((-num(tip2_111187)) * M_PI) / 2.0))}; invoke(t276628, NM(457), SITE(183680), t276629, uint32_t(4)); }); });
return undefined;
}
// back 174942
Value w21111(const Call& c) { Globals& G = *now_; (void)c;     Value p_111691 = c[0]; Value w_111692 = c[1]; Value h4_111693 = c[2]; 
(void)({ const Value t277826 = p_111691; ({ const Value t277827[] = {Value((-0.1)), Value(0.0), add(w_111692, Value(0.2)), add(h4_111693, Value(0.1)), TX(17632), Value(0.0)}; invoke(t277826, NM(157), SITE(184311), t277827, uint32_t(6)); }); });
(void)({ const Value t277828 = p_111691; ({ const Value t277829[] = {Value((-0.1)), Value(0.0), add(w_111692, Value(0.2)), Value(0.8), TX(17633), Value(0.0)}; invoke(t277828, NM(157), SITE(184312), t277829, uint32_t(6)); }); });
(void)({ const Value t277830 = p_111691; ({ const Value t277831[] = {Value((-0.1)), Value(0.8), add(w_111692, Value(0.2)), Value(0.03), TX(17634), Value(0.0)}; invoke(t277830, NM(157), SITE(184313), t277831, uint32_t(6)); }); });
{ double a2_111694 = 0.4;
for (; less(Value(a2_111694), w_111692, 0); (void)(a2_111694 = (a2_111694 + 1.2))) {
(void)({ const Value t277833 = p_111691; ({ const Value t277834[] = {listed({listed({Value(a2_111694), Value(0.83)}), listed({Value(a2_111694), h4_111693})}), TX(17635), Value(0.01)}; invoke(t277833, NM(203), SITE(184314), t277834, uint32_t(3)); }); });
} }
(void)({ const Value t277835 = p_111691; ({ const Value t277836[] = {Value(0.5), Value(1.05), Value(function(w21112, "", 1, {}, 2))}; invoke(t277835, NM(457), SITE(184315), t277836, uint32_t(3)); }); });
(void)({ const Value t277837 = p_111691; ({ const Value t277838[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17636), G.INK21_5837, Value(0.01)}; invoke(t277837, NM(157), SITE(184316), t277838, uint32_t(7)); }); });
(void)({ const Value t277839 = p_111691; ({ const Value t277840[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17542), Value(0.014)}; invoke(t277839, NM(203), SITE(184317), t277840, uint32_t(3)); }); });
(void)({ const Value t277841 = p_111691; ({ const Value t277842[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(7133), Value(0.008)}; invoke(t277841, NM(203), SITE(184318), t277842, uint32_t(3)); }); });
(void)({ const Value t277843 = p_111691; ({ const Value t277844[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(7133), Value(0.008)}; invoke(t277843, NM(203), SITE(184319), t277844, uint32_t(3)); }); });
(void)({ const Value t277845[] = {p_111691, w_111692, TX(17637), Value(0.06)}; call(G.tarmac2_5858, undefined, t277845, uint32_t(4)); });
return undefined;
}
// function 175504
Value w21208(const Call& c) { (void)c;   Box* i_111936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_111934 = c.fn->held_()[1];  Value p2_111937 = c[0]; 
(void)({ const Value t278532 = p2_111937; ({ const Value t278533[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t278535 = listed({TX(16812), TX(4154), TX(17717), TX(17718)}); element(t278535, Jmod(double(i32(num(({ Value t278534 = i_111936->v; add(t278534, Value((num(a2_111934) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t278532, NM(253), SITE(184589), t278533, uint32_t(3)); }); });
return undefined;
}
// finger 177662
Value w21546(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112933 = c[0]; 
return ({ const Value t281194[] = {Value(0.78), Value(0.0), Value(function(w21547, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4018), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4494), Value((-16.0)), Value(0.5)})}), Value(function(w21548, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281194, uint32_t(4)); });
}
// function 177695
Value w21553(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112959 = c.fn->held_()[0];  Value p2_112962 = c[0]; 
(void)({ const Value t281283 = p2_112962; ({ const Value t281284[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1754), Value(0.012)}; invoke(t281283, NM(284), SITE(185885), t281284, uint32_t(3)); }); });
(void)({ const Value t281285 = p2_112962; ({ const Value t281286[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t281287[] = {Value((num(t_112959) * 2.0))}; call(G.sin11_5895, undefined, t281287, uint32_t(1)); }))))), Value((-0.09))})}), TX(17571), Value(0.006)}; invoke(t281285, NM(203), SITE(185886), t281286, uint32_t(3)); }); });
return undefined;
}
// inUnits 178706
Value w21743(const Call& c) { Globals& G = *now_; (void)c;     Value t_113510 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(595), SITE(186941)), NM(940), SITE(186942)), 0.0), Value(1.0))) {
(void)(t_113510 = ({ const Value t282809 = t_113510; ({ const Value t282810[] = {regex(TX(18367), "g"), Value(function(w21744, "", 2, {}, 2))}; invoke(t282809, NM(1570), SITE(186943), t282810, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(595), SITE(186944)), NM(438), SITE(186945)), 0.0), Value(1.0))) {
(void)(t_113510 = ({ const Value t282813 = ({ const Value t282811 = t_113510; ({ const Value t282812[] = {regex(TX(18368), "g"), Value(function(w21745, "", 2, {}, 2))}; invoke(t282811, NM(1570), SITE(186946), t282812, uint32_t(2)); }); }); ({ const Value t282814[] = {regex(TX(18369), "g"), Value(function(w21746, "", 2, {}, 2))}; invoke(t282813, NM(1570), SITE(186947), t282814, uint32_t(2)); }); }));
}
return t_113510;
}
// frame 179142
Value w21803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113608 = c[0]; 
if (truthy(get(get(self, NM(349), SITE(187584)), NM(992), SITE(187585)))) {
return undefined;
}
if (truthy(get(get(self, NM(538), SITE(187586)), NM(131), SITE(187587)))) {
(void)({ const Value t283387 = get(self, NM(538), SITE(187588)); ({ const Value t283388[] = {dt_113608}; invoke(t283387, NM(297), SITE(187589), t283388, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2408), SITE(187590)), NM(131), SITE(187591)))) {
(void)({ const Value t283389 = get(self, NM(2408), SITE(187592)); ({ const Value t283390[] = {dt_113608}; invoke(t283389, NM(297), SITE(187593), t283390, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(78), SITE(187594)))) {
(void)({ const Value t283391 = get(self, NM(4135), SITE(187595)); ({ const Value t283392[] = {dt_113608}; invoke(t283391, NM(297), SITE(187596), t283392, uint32_t(1)); }); });
} else {
{
(void)({ const Value t283393 = get(self, NM(1806), SITE(187597)); ({ const Value t283394[] = {dt_113608}; invoke(t283393, NM(297), SITE(187598), t283394, uint32_t(1)); }); });
(void)({ const Value t283395 = get(self, NM(76), SITE(187599)); ({ const Value t283396[] = {dt_113608}; invoke(t283395, NM(297), SITE(187600), t283396, uint32_t(1)); }); });
if (truthy(({ const Value t283397 = get(get(self, NM(1806), SITE(187601)), NM(963), SITE(187602)); !truthy(t283397) ? t283397 : get(get(get(self, NM(1806), SITE(187603)), NM(112), SITE(187604)), NM(1930), SITE(187605)); }))) {
(void)({ const Value t283398 = get(self, NM(979), SITE(187606)); invoke(t283398, NM(529), SITE(187607), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t283399 = get(self, NM(979), SITE(187608)); ({ const Value t283400[] = {dt_113608}; invoke(t283399, NM(297), SITE(187609), t283400, uint32_t(1)); }); });
}
(void)({ const Value t283401 = get(self, NM(2408), SITE(187610)); ({ const Value t283402[] = {dt_113608}; invoke(t283401, NM(297), SITE(187611), t283402, uint32_t(1)); }); });
(void)({ const Value t283403 = get(self, NM(387), SITE(187612)); ({ const Value t283404[] = {dt_113608}; invoke(t283403, NM(297), SITE(187613), t283404, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// evening 179229
Value w21837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t283610 = std::floor((chance() * 1000000000.0)); set(self, NM(136), Value(t283610), SITE(187819)); t283610; });
Value u_113684 = ({ const Value t283611 = self; ({ const Value t283612[] = {TX(3097)}; invoke(t283611, NM(3716), SITE(187820), t283612, uint32_t(1)); }); }); Value l_113685 = get(({ const Value t283613 = self; ({ const Value t283614[] = {TX(3095)}; invoke(t283613, NM(3716), SITE(187821), t283614, uint32_t(1)); }); }), NM(1793), SITE(187822)); Value signed2_113686 = get(({ const Value t283615 = self; ({ const Value t283616[] = {TX(3096)}; invoke(t283615, NM(3716), SITE(187823), t283616, uint32_t(1)); }); }), NM(1793), SITE(187824)); Value own9_113688 = element(get(u_113684, NM(1427), SITE(187825)), 0.0); Value quick2_113689 = ({ Value t283618; t283618 = ({ const Value t283621 = ({ const Value t283619 = signed2_113686; ({ const Value t283620[] = {Value(function(w21839, "", 1, {}, 2))}; invoke(t283619, NM(380), SITE(187826), t283620, uint32_t(1)); }); }); if (t283621.none()) goto L283617; get(t283621, NM(970), SITE(187827)); }); L283617: t283618; }); Value all6_113690 = ({ const Value t283622 = get(get(self, NM(3625), SITE(187828)), NM(299), SITE(187829)); truthy(t283622) ? t283622 : get(get(self, NM(3625), SITE(187830)), NM(1427), SITE(187831)); });
(void)({ const Value t283623 = get(self, NM(4135), SITE(187832)); ({ const Value t283624[] = {made(SHAPE(2958), {G.STARTS_5104, ({ Obj* t283625 = object(2); copyInto(t283625, f21838(own9_113688)); t283625->put(NM(2352), f5466(u_113684, own9_113688)); Value{t283625}; }), ({ const Value t283626 = l_113685; ({ const Value t283627[] = {Value(function(w21840, "", 1, {}, 2))}; invoke(t283626, NM(16), SITE(187833), t283627, uint32_t(1)); }); }), (truthy(quick2_113689) ? f21838(quick2_113689) : made(SHAPE(1087), {Value(9.0), Value(0.0)})), Value(function(w21841, "info", 1, {all6_113690}, 2))})}; invoke(t283623, NM(476), SITE(187834), t283624, uint32_t(1)); }); });
return undefined;
}
// burnHow 179736
Value w21983(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t284629 = get(get(G.S36_6008, NM(970), SITE(188835)), NM(967), SITE(188836)); truthy(t284629) ? t284629 : Value(!truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_6008, NM(140), SITE(188834)), Value(22.0)) ? TX(18666) : (truthy(({ const Value t284626 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t284627[] = {({ const Value t284628[] = {get(G.S36_6008, NM(140), SITE(188832))}; call(G.bodyOf_118, undefined, t284628, uint32_t(1)); })}; invoke(t284626, NM(305), SITE(188833), t284627, uint32_t(1)); }); })) ? TX(18667) : TX(18668))));
}
// off2 180808
Value w22087(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5989, NM(979), SITE(189560)), NM(2390), SITE(189561)), Value(0.0), 1) && !less(get(get(G.host3_5989, NM(979), SITE(189562)), NM(1914), SITE(189563)), Value(0.0), 2)));
}
// function 180938
Value w22121(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114131 = c.fn->held_()[0];   
return ({ const Value t285513 = G.tour_6259; ({ const Value t285514[] = {Value((truthy(i_114131) ? 1.0 : (-1.0)))}; invoke(t285513, NM(2451), SITE(189673), t285514, uint32_t(1)); }); });
}
// feet3 181371
Value w22231(const Call& c) { Globals& G = *now_; (void)c;     Value t286111 = c[0]; if (t286111.undef()) t286111 = ({ const Value t286112 = G.store4_4747; ({ const Value t286113[] = {TX(102), Value(object())}; invoke(t286112, NM(196), SITE(190278), t286113, uint32_t(2)); }); }); Value c2_114274 = t286111; 
return ({ const Value t286114 = get(c2_114274, NM(2450), SITE(190279)); truthy(t286114) ? t286114 : Value((equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 181461
Value w22267(const Call& c) { Globals& G = *now_; (void)c;     Value i_114304 = c[0]; 
(void)({ Value t286280 = ({ const Value t286277 = G.shEl_6213; ({ const Value t286278[] = {glue({TX(14155), get(get(i_114304, NM(80), SITE(190424)), NM(78), SITE(190425)), TX(14156)})}; invoke(t286277, NM(2436), SITE(190426), t286278, uint32_t(1)); }); }); ({ const Value t286279 = (equal(get(get(i_114304, NM(80), SITE(190422)), NM(78), SITE(190423)), TX(41)) ? ({ const Value t286268 = G.U_21; ({ const Value t286269[] = {TX(5069), Value(num(get(i_114304, NM(526), SITE(190412)))), Value(1.0)}; invoke(t286268, NM(78), SITE(190413), t286269, uint32_t(3)); }); }) : (equal(get(get(i_114304, NM(80), SITE(190420)), NM(78), SITE(190421)), TX(18909)) ? glue({Value(std::floor(num(get(i_114304, NM(526), SITE(190414))))), TX(129), ({ const Value t286270 = Value(toStr(Value(std::floor(((Jmod(num(get(i_114304, NM(526), SITE(190415))), 1.0) * 60.0) + 0.01))))); ({ const Value t286271[] = {Value(2.0), TX(10)}; invoke(t286270, NM(1028), SITE(190416), t286271, uint32_t(2)); }); })}) : (equal(get(get(i_114304, NM(80), SITE(190418)), NM(78), SITE(190419)), TX(18919)) ? ({ const Value t286272 = G.U_21; ({ const Value t286273[] = {TX(5162), Value((108.0 * Jpow(num(({ const Value t286274[] = {i_114304}; call(G.worth2_6256, undefined, t286274, uint32_t(1)); })), 1.4)))}; invoke(t286272, NM(78), SITE(190417), t286273, uint32_t(2)); }); }) : (truthy(({ const Value t286276[] = {i_114304}; call(G.worth2_6256, undefined, t286276, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t286275[] = {i_114304}; call(G.worth2_6256, undefined, t286275, uint32_t(1)); })) * 100.0))), TX(4892)) : TX(3317))))); set(t286280, NM(83), t286279, SITE(190427)); t286279; }); });
return undefined;
}
// close 181920
Value w22330(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286599 = G.host3_5989; ({ const Value t286600[] = {null}; invoke(t286599, NM(585), SITE(190709), t286600, uint32_t(1)); }); });
(void)({ const Value t286601 = G.runs4_6267; ({ const Value t286602[] = {null}; invoke(t286601, NM(2045), SITE(190710), t286602, uint32_t(1)); }); });
return undefined;
}
// again3 182030
Value w22352(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t286717 = get(G.body2_5982, NM(18), SITE(190786)); ({ const Value t286718[] = {TX(5008)}; invoke(t286717, NM(2413), SITE(190787), t286718, uint32_t(1)); }); }))) {
(void)({ const Value t286720 = ({ const Value t286719[] = {TX(4987)}; call(G.__5981, undefined, t286719, uint32_t(1)); }); invoke(t286720, NM(4137), SITE(190788), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_6008, NM(1060), SITE(190789)), TX(39))) {
(void)f6396();
}
}
return undefined;
}
// seen 182046
Value w22359(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t286736; t286736 = ({ const Value t286737 = get(G.rum_6283, NM(3625), SITE(190800)); if (t286737.none()) goto L286735; ({ const Value t286738[] = {TX(4705)}; invoke(t286737, NM(2653), SITE(190801), t286738, uint32_t(1)); }); }); L286735: t286736; });
}
 catch (Thrown& t286734) { (void)t286734; 
} }
(void)f6431();
if (equal(G.sheet9_6210, TX(18781))) {
(void)f6414(G.sheet9_6210, Value(true));
}
if (!truthy(get(G.pad2_6284, NM(131), SITE(190802)))) {
(void)({ const Value t286739[] = {null}; call(G.point_6275, undefined, t286739, uint32_t(1)); });
}
return undefined;
}
// function 182057
Value w22361(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t286742 = equal(get(G.S36_6008, NM(1060), SITE(190804)), TX(2870)); !t286742 ? Value(t286742) : call(G.togDemo_6195, undefined, nullptr, uint32_t(0)); });
}
// function 182087
Value w22387(const Call& c) { (void)c;      
return f6428();
}
// send 183002
Value w22432(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_6321, SITE(191084)))) {
{
(void)({ const Value t286988[] = {G.buf_6321, G.move2_6322}; call(global(NM(2653), SITE(191085)), undefined, t286988, uint32_t(2)); });
(void)(G.buf_6321 = Value(array()));
(void)(G.move2_6322 = Value(array()));
}
}
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w304, "germanyland.js:119 function"},
{(const void*)f312, "germanyland.js:142 heart"}, {(const void*)w312, "germanyland.js:142 heart"},
{(const void*)w333, "road.js:73 function"},
{(const void*)w350, "road.js:129 function"},
{(const void*)w354, "road.js:133 function"},
{(const void*)f409, "road.js:35 wished"}, {(const void*)w409, "road.js:35 wished"},
{(const void*)f439, "road.js:179 blend4"}, {(const void*)w439, "road.js:179 blend4"},
{(const void*)w454, "road.js:199 function"},
{(const void*)f561, "roadkit.js:71 boardAt"},
{(const void*)w683, "figure.js:212 hat"},
{(const void*)w699, "figure.js:215 pan"},
{(const void*)w705, "figure.js:215 crate"},
{(const void*)w730, "fauna.js:182 function"},
{(const void*)f815, "roadyard.js:17 gravel"},
{(const void*)w873, "stationkinds.js:146 text"},
{(const void*)w900, "roadstop.js:38 disc"},
{(const void*)f905, "roadstop.js:49 shopFront"},
{(const void*)g1010, "stationlocal.js:65 function"}, {(const void*)w1010, "stationlocal.js:65 function"},
{(const void*)g1049, "stationlocal.js:93 function"}, {(const void*)w1049, "stationlocal.js:93 function"},
{(const void*)w1107, "stationlocal.js:126 function"},
{(const void*)w1114, "stationlocal.js:128 function"},
{(const void*)g1115, "stationlocal.js:128 function"}, {(const void*)w1115, "stationlocal.js:128 function"},
{(const void*)g1160, "stationlocal.js:161 function"}, {(const void*)w1160, "stationlocal.js:161 function"},
{(const void*)g1256, "stationwild.js:47 function"}, {(const void*)w1256, "stationwild.js:47 function"},
{(const void*)g1341, "stationrest.js:51 function"}, {(const void*)w1341, "stationrest.js:51 function"},
{(const void*)w1505, "stationmoon.js:25 function"},
{(const void*)f1646, "carpipes.js:20 pipesOf"},
{(const void*)w1709, "carart.js:1297 function"},
{(const void*)w1793, "cloudpaint.js:30 function"},
{(const void*)f1823, "clouds.js:195 put7"},
{(const void*)f1843, "weather.js:234 hourAt"},
{(const void*)f1845, "weather.js:240 sunAt"},
{(const void*)f1853, "weatherview.js:22 edge2"},
{(const void*)w1898, "roadcut.js:30 function"},
{(const void*)w1922, "groundwork.js:22 function"},
{(const void*)f2012, "roadpaint.js:85 done2"},
{(const void*)f2021, "roadpaint.js:93 on13"}, {(const void*)w2021, "roadpaint.js:93 on13"},
{(const void*)f2104, "roadview.js:370 within4"},
{(const void*)f2188, "roadview.js:506 see3"},
{(const void*)f2242, "roadview.js:593 dim15"}, {(const void*)w2242, "roadview.js:593 dim15"},
{(const void*)f2250, "roadview.js:607 face5"},
{(const void*)f2295, "roadview.js:702 wallY"},
{(const void*)f2304, "roadview.js:723 sign4"}, {(const void*)w2304, "roadview.js:723 sign4"},
{(const void*)f2324, "roadview.js:762 more7"},
{(const void*)f2350, "roadview.js:824 low9"},
{(const void*)w2354, "roadview.js:826 function"},
{(const void*)f2392, "roadview.js:217 go4"},
{(const void*)f2408, "roadview.js:295 slipNear"},
{(const void*)f2444, "roadview.js:631 top3"},
{(const void*)f2500, "roadview.js:896 G17"},
{(const void*)w2585, "nevadaview.js:315 function"},
{(const void*)f2608, "nevadaland.js:51 crust"},
{(const void*)w2659, "nevadaland.js:146 function"},
{(const void*)w2675, "nevadaland.js:170 function"},
{(const void*)f2711, "nevadacity.js:141 digger"},
{(const void*)f2768, "africaview.js:86 shop"},
{(const void*)w2823, "stalls.js:53 function"},
{(const void*)f2857, "asiaview.js:106 out10"},
{(const void*)f2900, "asiaview.js:170 ok2"},
{(const void*)w2953, "asiaplaces.js:89 function"},
{(const void*)w3083, "floridaview.js:342 function"},
{(const void*)w3084, "floridaview.js:346 function"},
{(const void*)w3187, "mooncity.js:28 function"},
{(const void*)f3431, "moonlockview.js:95 at15"},
{(const void*)w3495, "dreamview.js:92 function"},
{(const void*)f3536, "japankit.js:155 run9"},
{(const void*)f3544, "japankit.js:170 wood4"},
{(const void*)f3729, "japansights.js:54 belltower"},
{(const void*)w3740, "japansights.js:72 function"},
{(const void*)w3811, "coarse.js:47 function"},
{(const void*)w3991, "earth.js:99 function"},
{(const void*)f4063, "portal.js:43 ringP"},
{(const void*)f4088, "borewall.js:30 glow4"},
{(const void*)f4119, "fans.js:35 P15"},
{(const void*)w4190, "mend.js:19 function"},
{(const void*)w4292, "form3.js:102 function"},
{(const void*)f4428, "houses.js:34 deep4"},
{(const void*)w4437, "houses.js:42 function"},
{(const void*)f4455, "houses.js:58 e"},
{(const void*)w5005, "gl.js:286 function"},
{(const void*)f5055, "scene.js:107 foot6"}, {(const void*)w5055, "scene.js:107 foot6"},
{(const void*)f5131, "rival.js:29 speed"},
{(const void*)f5266, "builder.js:93 late3"}, {(const void*)w5266, "builder.js:93 late3"},
{(const void*)f5471, "career.js:756 callAfter"},
{(const void*)w5490, "career.js:837 function"},
{(const void*)w5501, "career.js:854 function"},
{(const void*)w5538, "career.js:923 function"},
{(const void*)w5551, "career.js:928 function"},
{(const void*)w5584, "shopyard.js:7 function"},
{(const void*)w5591, "shopyard.js:29 wreck"},
{(const void*)w5605, "shoprudy.js:31 function"},
{(const void*)f5657, "shopmarta.js:10 put7"},
{(const void*)w5776, "shopollie.js:141 at"},
{(const void*)w5899, "shophome.js:111 function"},
{(const void*)w5939, "shopshed.js:138 function"},
{(const void*)w5943, "shopshed.js:141 shedBlown"},
{(const void*)w6024, "shopshed.js:251 view"},
{(const void*)w6038, "shopshed.js:263 function"},
{(const void*)w6119, "shopacts.js:23 function"},
{(const void*)w6146, "shopacts.js:56 function"},
{(const void*)f6222, "shopvoice.js:18 impulse"},
{(const void*)w6297, "shopbig.js:34 function"},
{(const void*)w6308, "shopbig.js:52 view"},
{(const void*)f6340, "storynear.js:70 near13"},
{(const void*)f6410, "main.js:337 setRule"}, {(const void*)w6410, "main.js:337 setRule"},
{(const void*)f6414, "main.js:419 openSheet"}, {(const void*)w6414, "main.js:419 openSheet"},
{(const void*)w6512, "draw.js:60 begin"},
{(const void*)w6513, "draw.js:61 layer"},
{(const void*)w6536, "draw.js:120 function"},
{(const void*)w6725, "dials2.js:133 live"},
{(const void*)f7018, "dials.js:317 rnd5"},
{(const void*)w7134, "dials.js:499 quiet"},
{(const void*)w7219, "clocks.js:121 on"},
{(const void*)w7233, "clocks.js:206 function"},
{(const void*)w7295, "clocks.js:302 lone"},
{(const void*)w7415, "motion.js:47 step"},
{(const void*)w7461, "peoples.js:19 ma"},
{(const void*)w7474, "tunnelwall.js:15 kitOf2"},
{(const void*)w7498, "trains.js:7 n"},
{(const void*)w7537, "germanykit.js:43 doyOf"},
{(const void*)w7546, "form.js:37 beginPath"},
{(const void*)w7554, "form.js:41 fill"},
{(const void*)w7671, "germanchurches.js:32 draw"},
{(const void*)w7672, "germanchurches.js:34 draw"},
{(const void*)w7762, "pumproofs.js:29 h"},
{(const void*)w7764, "pumproofs.js:33 bandsOf"},
{(const void*)w7768, "pumproofs.js:37 larkOf"},
{(const void*)f7818, "germanystation.js:56 lit7"},
{(const void*)f7891, "alpsview.js:70 way3"},
{(const void*)w7933, "alpsview.js:140 bees"},
{(const void*)w7961, "alpsview.js:168 painter"},
{(const void*)w8249, "europe.js:34 species"},
{(const void*)w8282, "roadlean.js:12 curve"},
{(const void*)w8290, "loads.js:10 function"},
{(const void*)w8304, "loads.js:25 door"},
{(const void*)w8313, "loads.js:32 function"},
{(const void*)w8321, "roadfine.js:4 of"},
{(const void*)w8336, "roadcars.js:18 function"},
{(const void*)w8365, "roadhorn.js:16 rnd"},
{(const void*)w8493, "roadsolid.js:24 mine"},
{(const void*)w8523, "roadroom.js:39 function"},
{(const void*)w8529, "roadroom.js:53 edge"},
{(const void*)w8603, "roadround.js:36 ours"},
{(const void*)w8652, "traffic.js:115 function"},
{(const void*)w8673, "roadlife.js:21 things3"},
{(const void*)w8789, "figure.js:118 balance"},
{(const void*)w8809, "figure.js:139 sunbathe"},
{(const void*)w8891, "roadside.js:49 function"},
{(const void*)w8907, "roadside.js:84 function"},
{(const void*)f9013, "stationkinds.js:104 at15"},
{(const void*)w9019, "stationkinds.js:116 old"},
{(const void*)f9064, "roadstop.js:130 room8"},
{(const void*)w9065, "roadstop.js:130 function"},
{(const void*)w9066, "roadstop.js:130 function"},
{(const void*)w9092, "roadstop.js:185 function"},
{(const void*)w9143, "stationwild.js:5 group3"},
{(const void*)f9217, "stationplays.js:105 heard"},
{(const void*)g9225, "stationplays.js:109 function"}, {(const void*)w9225, "stationplays.js:109 function"},
{(const void*)g9231, "stationplays.js:112 function"}, {(const void*)w9231, "stationplays.js:112 function"},
{(const void*)w9296, "stationlife.js:72 view"},
{(const void*)w9319, "stationlife.js:102 function"},
{(const void*)w9373, "stationlife.js:166 direct"},
{(const void*)w9445, "stationlife.js:248 disc"},
{(const void*)w9596, "paint.js:76 function"},
{(const void*)w9618, "paint.js:99 idOf"},
{(const void*)w9659, "carart.js:1319 archOf"},
{(const void*)w9720, "shopwrecks.js:1 star"},
{(const void*)w9757, "shopthings.js:1 jacket"},
{(const void*)w9790, "roadage.js:49 function"},
{(const void*)w9810, "roadage.js:71 strips"},
{(const void*)w9972, "clouds.js:136 ask"},
{(const void*)w10123, "weatherview.js:30 W"},
{(const void*)w10177, "weatherview.js:171 stones"},
{(const void*)w10280, "shopthings.js:136 pan"},
{(const void*)w10346, "outside.js:12 stubs"},
{(const void*)w10376, "roadpaint.js:6 clamp11"},
{(const void*)w10413, "light.js:152 driver2"},
{(const void*)w10490, "roadview.js:151 turning"},
{(const void*)w10526, "alpssights.js:24 function"},
{(const void*)w10579, "alpssights.js:105 r"},
{(const void*)w10595, "alpsvillage.js:16 draw"},
{(const void*)w10630, "alpsvillage.js:82 function"},
{(const void*)w10751, "alpslittles.js:58 function"},
{(const void*)w10782, "alps.js:45 function"},
{(const void*)w10788, "alps.js:65 larch"},
{(const void*)w10824, "nevadaview.js:30 trunk"},
{(const void*)w10853, "nevadaview.js:151 shown"},
{(const void*)w10884, "nevadaview.js:228 function"},
{(const void*)w10971, "nevadaland.js:7 cone3"},
{(const void*)w10985, "nevadaland.js:26 set5"},
{(const void*)w11069, "nevadacanyon.js:14 rim"},
{(const void*)w11109, "nevadasights.js:22 function"},
{(const void*)w11182, "nevadasights.js:104 function"},
{(const void*)w11269, "nevadalittles.js:36 saltcamp"},
{(const void*)w11329, "nevadalittles.js:117 snowshoes"},
{(const void*)w11513, "africaplants.js:32 camel"},
{(const void*)w11670, "africaview.js:20 baobab"},
{(const void*)f11725, "africaview.js:67 dome3"},
{(const void*)w11749, "africaview.js:158 function"},
{(const void*)w11832, "africamarket.js:40 function"},
{(const void*)w11972, "asiaview.js:297 karaoke"},
{(const void*)w11988, "asiaview.js:313 function"},
{(const void*)w12010, "asiaview.js:350 glow"},
{(const void*)w12041, "asiaview.js:432 roof"},
{(const void*)w12064, "asiaplaces.js:84 silk"},
{(const void*)w12071, "asiaplaces.js:157 caverock"},
{(const void*)w12106, "asiaplaces.js:197 dawnballoons"},
{(const void*)w12116, "asiaplaces.js:201 function"},
{(const void*)f12126, "asiaplaces.js:214 g"},
{(const void*)w12189, "africaplaces.js:126 fishercots"},
{(const void*)w12215, "africaplaces.js:152 kasbah"},
{(const void*)w12359, "asiabazaar.js:14 soup"},
{(const void*)w12376, "asiabazaar.js:26 function"},
{(const void*)w12497, "floridaview.js:29 seaoats"},
{(const void*)w12502, "floridaview.js:31 slashpine"},
{(const void*)w12595, "floridaview.js:230 boards"},
{(const void*)w12596, "floridaview.js:231 strollers"},
{(const void*)f12621, "floridaview.js:257 man4"},
{(const void*)w12712, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12770, "floridaplaces.js:209 function"},
{(const void*)w12869, "floridacity.js:25 at"},
{(const void*)w12904, "florida.js:40 species"},
{(const void*)w12908, "florida.js:46 function"},
{(const void*)w13143, "mooncity.js:5 hx5"},
{(const void*)w13329, "moonrest.js:7 glowAt"},
{(const void*)w13377, "dreamview.js:122 ropeway"},
{(const void*)w13394, "dreamview.js:147 footprints"},
{(const void*)w13402, "dreamview.js:163 oldcar"},
{(const void*)w13536, "japantokyo.js:33 function"},
{(const void*)w13652, "japanplaces.js:69 function"},
{(const void*)w13726, "japanlittles.js:61 function"},
{(const void*)w13819, "japanlittles.js:152 function"},
{(const void*)w13883, "japan.js:77 species"},
{(const void*)w13920, "stamps.js:17 tools"},
{(const void*)w13965, "stamps.js:76 function"},
{(const void*)f14043, "roofs.js:64 back5"},
{(const void*)w14088, "rails.js:25 build"},
{(const void*)f14093, "rails.js:30 W9"},
{(const void*)w14159, "sites.js:42 car"},
{(const void*)w14215, "sites.js:122 function"},
{(const void*)w14311, "alive.js:10 list"},
{(const void*)w14381, "moon.js:19 share6"},
{(const void*)w14432, "moon.js:74 function"},
{(const void*)w14460, "moon.js:96 function"},
{(const void*)w14518, "moon.js:144 street"},
{(const void*)w14534, "moon.js:152 function"},
{(const void*)f14566, "moon.js:159 A3"},
{(const void*)f14619, "moon.js:207 X"},
{(const void*)w14635, "moon.js:232 constructor"},
{(const void*)w14689, "form3.js:169 beside3"},
{(const void*)w14780, "tokyo.js:4 function"},
{(const void*)w14821, "scene.js:46 left_"},
{(const void*)w14833, "scene.js:61 lowOf"},
{(const void*)w14859, "scene.js:113 eased"},
{(const void*)w14960, "scene.js:223 function"},
{(const void*)w15098, "scene.js:374 along"},
{(const void*)w15146, "scene.js:451 greats"},
{(const void*)w15224, "solid.js:157 stand6"},
{(const void*)w15283, "traffic.js:130 face"},
{(const void*)w15301, "traffic.js:162 spare"},
{(const void*)w15322, "traffic.js:216 first"},
{(const void*)w15349, "traffic.js:259 lid"},
{(const void*)w15407, "traffic.js:346 trailer"},
{(const void*)w15445, "traffic.js:421 back"},
{(const void*)w15462, "traffic.js:446 stacks"},
{(const void*)w15501, "traffic.js:506 nose"},
{(const void*)w15568, "traffic.js:629 moonrig"},
{(const void*)w15610, "traffic.js:672 face"},
{(const void*)w15819, "street.js:9 round12"},
{(const void*)w16103, "hoods.js:16 hole3"},
{(const void*)w16187, "out.js:12 function"},
{(const void*)w16189, "out.js:17 weld"},
{(const void*)w16202, "out.js:22 function"},
{(const void*)w16250, "maker.js:14 constructor"},
{(const void*)f16259, "maker.js:31 id"},
{(const void*)f16335, "moonview.js:11 P15"},
{(const void*)f16560, "view.js:89 w"},
{(const void*)w16567, "view.js:98 function"},
{(const void*)w16944, "scene.js:425 stuck"},
{(const void*)w16973, "scene.js:597 hole"},
{(const void*)w17053, "crash.js:109 smoke"},
{(const void*)w17314, "crowd.js:217 function"},
{(const void*)w17370, "crowd.js:314 function"},
{(const void*)w17451, "surroundlife.js:87 function"},
{(const void*)w17529, "surroundlife.js:169 function"},
{(const void*)w17609, "surround.js:43 function"},
{(const void*)w17654, "surround.js:90 function"},
{(const void*)w17660, "surround.js:96 function"},
{(const void*)w17688, "surround.js:125 function"},
{(const void*)w17755, "surround.js:186 near"},
{(const void*)w17769, "surround.js:216 function"},
{(const void*)w17863, "station.js:107 C7"},
{(const void*)w17889, "station.js:148 hush"},
{(const void*)w18008, "announcer.js:70 function"},
{(const void*)w18148, "venue.js:7 function"},
{(const void*)w18343, "tour.js:60 waits"},
{(const void*)f18527, "hello.js:102 run9"},
{(const void*)w18558, "pad.js:53 function"},
{(const void*)w18657, "story.js:150 log"},
{(const void*)w18662, "story.js:161 then"},
{(const void*)w18677, "story.js:193 act"},
{(const void*)w18708, "story.js:249 none"},
{(const void*)w18735, "story.js:286 lines"},
{(const void*)w18748, "story.js:312 with"},
{(const void*)w18766, "story.js:339 tease"},
{(const void*)w18940, "career.js:221 bodyBill"},
{(const void*)w19279, "career.js:824 roundPay"},
{(const void*)w19284, "career.js:884 winterCar"},
{(const void*)w19317, "career.js:963 function"},
{(const void*)w19427, "career.js:1043 function"},
{(const void*)w19483, "careerrun.js:38 to"},
{(const void*)w19570, "shoprudy.js:71 function"},
{(const void*)w19750, "shopollie.js:102 function"},
{(const void*)w19818, "shopollie.js:180 function"},
{(const void*)w19883, "shopdrive.js:1 HALF"},
{(const void*)w19902, "shopdrive.js:7 hex12"},
{(const void*)w19906, "shopdrive.js:27 dim"},
{(const void*)w19940, "shophome.js:5 rng5"},
{(const void*)f19976, "shophome.js:77 dim15"},
{(const void*)w20028, "shophome.js:130 function"},
{(const void*)w20173, "shopshed.js:115 play"},
{(const void*)w20286, "shoplife.js:28 function"},
{(const void*)w20320, "shoplife.js:38 function"},
{(const void*)w20367, "shoplife.js:57 function"},
{(const void*)w20521, "shop.js:92 function"},
{(const void*)w20561, "shopview.js:18 load"},
{(const void*)w20570, "shopview.js:19 function"},
{(const void*)w20572, "shopview.js:22 room"},
{(const void*)w20597, "shopview.js:47 function"},
{(const void*)w20632, "shopdeal.js:55 function"},
{(const void*)w20671, "shopbig.js:57 function"},
{(const void*)w20727, "firstplaces.js:13 smoke4"},
{(const void*)f20792, "firstplaces.js:122 tone3"},
{(const void*)w20996, "tin.js:109 function"},
{(const void*)w21111, "weekcard.js:101 back"},
{(const void*)w21208, "weekcard.js:164 function"},
{(const void*)w21546, "storyart.js:185 finger"},
{(const void*)w21553, "storyart.js:187 function"},
{(const void*)w21743, "careerview.js:12 inUnits"},
{(const void*)w21803, "careerview.js:135 frame"},
{(const void*)w21837, "careerview.js:169 evening"},
{(const void*)w21983, "main.js:79 burnHow"},
{(const void*)w22087, "main.js:285 off2"},
{(const void*)w22121, "main.js:300 function"},
{(const void*)w22231, "main.js:402 feet3"},
{(const void*)w22267, "main.js:426 function"},
{(const void*)w22330, "main.js:483 close"},
{(const void*)w22352, "main.js:502 again3"},
{(const void*)w22359, "main.js:504 seen"},
{(const void*)w22361, "main.js:505 function"},
{(const void*)w22387, "main.js:507 function"},
{(const void*)w22432, "makerwork.js:3 send"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
