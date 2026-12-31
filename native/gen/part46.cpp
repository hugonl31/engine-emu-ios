#include "game.hpp"
// h4 9018
Value f17(double e_7739, Value seed2_7725, Value id_7726, Value i_7733) { Globals& G = *now_; 
return ({ const Value t217[] = {seed2_7725, Value((970.0 + e_7739)), id_7726, i_7733}; call(G.hash_260, undefined, t217, uint32_t(4)); });
}
// lone 10173
Value f62(Value time_8029, Value rate_8030, Value j_8031, Value seed2_8032) { Globals& G = *now_; if (missing(seed2_8032)) seed2_8032 = Value(0.0); 
double p_8033 = ({ double t646 = ({ double t644 = (num(time_8029) * num(rate_8030)); (t644 * (0.72 + (0.56 * num(({ const Value t643[] = {Value(double(i32(num(seed2_8032)) | i32(0.0))), j_8031, Value(31.0)}; call(G.hash_260, undefined, t643, uint32_t(3)); }))))); }); (t646 + (9.0 * num(({ const Value t645[] = {Value(double(i32(num(seed2_8032)) | i32(0.0))), j_8031, Value(32.0)}; call(G.hash_260, undefined, t645, uint32_t(3)); })))); }); double k_8034 = std::floor(p_8033);
return listed({Value((p_8033 - k_8034)), Value(function(w63, "", 1, {seed2_8032, j_8031, Value(k_8034)}, 2))});
}
// man4 16480
Value f287(double x_9868, double y_9869, Value q2_9870, Value P15_9844, Value a2_9845, double b_9846, Value K_9843, Value L3_9851, Value on13_9850) { Globals& G = *now_; 
(void)({ const Value t4026 = P15_9844; ({ const Value t4027[] = {add(a2_9845, Value(x_9868)), Value(((b_9846 + y_9869) + 1.54)), Value(0.12), f283(G.SKIN2_704, MISSING, K_9843, L3_9851, on13_9850), Value(false)}; invoke(t4026, NM(262), SITE(2568), t4027, uint32_t(5)); }); });
(void)f286((x_9868 - 0.22), (y_9869 + 0.75), 0.44, 0.66, q2_9870, 0.6, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850);
if (!truthy(y_9869)) {
(void)f286((x_9868 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850);
}
return undefined;
}
// vary 20436
Value f330(Value x2_10259, Box* seed2_10105, Value id_10173) { Globals& G = *now_; 
return ({ const Value t5036[] = {Value(0.35), Value(1.55), ({ const Value t5037[] = {({ const Value t5038[] = {seed2_10105->v, add(Value(51.0), id_10173), Value((num(x2_10259) / 6500.0))}; call(G.noise_261, undefined, t5038, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_259, undefined, t5037, uint32_t(3)); })}; call(G.mix3_257, undefined, t5036, uint32_t(3)); });
}
// function 20689
Value w369(const Call& c) { (void)c;   Box* x2_10409 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10429 = c[0]; 
return Value((std::fabs(({ Value t5219 = element(q2_10429, 1.0); (num(t5219) - num(x2_10409->v)); })) < 150.0));
}
// function 20753
Value w380(const Call& c) { (void)c;   const Value c2_10174 = c.fn->held_()[0]; const Value put7_10219 = c.fn->held_()[1]; const Value items_10216 = c.fn->held_()[2]; Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_10466 = c[0]; Value i_10467 = c[1]; 
if (truthy(({ const Value t5237 = i_10467; truthy(t5237) ? t5237 : Value(({ Value t5236 = get(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), NM(120), SITE(3315)); !equal(t5236, get(c2_10174, NM(120), SITE(3316))); })); }))) {
(void)({ Value t5239 = ({ Value t5238 = get(l_10466, NM(7), SITE(3317)); add(t5238, Value((truthy(i_10467) ? 0.0 : 20.0))); }); f342(TX(228), t5239, made(SHAPE(67), {get(l_10466, NM(188), SITE(3318))}), c2_10174, items_10216); });
}
return undefined;
}
// function 20977
Value w470(const Call& c) { (void)c;   const Value s2_10746 = c.fn->held_()[0];  Value i_10751 = c[0]; 
return Value(less(get(i_10751, NM(78), SITE(3659)), s2_10746, 1));
}
// upright2 21213
Value f487(Value o_10893, Value dt_10894) { 
(void)({ const Value t5805 = null; set(o_10893, NM(513), t5805, SITE(3790)); t5805; });
if ((!truthy(get(o_10893, NM(558), SITE(3791))) && !truthy(get(o_10893, NM(559), SITE(3792))))) {
{
(void)({ const double t5808 = ({ const double t5807 = ({ const double t5806 = 0.0; set(o_10893, NM(560), Value(t5806), SITE(3793)); t5806; }); set(o_10893, NM(559), Value(t5807), SITE(3794)); t5807; }); set(o_10893, NM(558), Value(t5808), SITE(3795)); t5808; });
return undefined;
}
}
Value g_10895 = made(SHAPE(77), {get(o_10893, NM(558), SITE(3796)), get(o_10893, NM(559), SITE(3797))});
(void)f490(g_10895, 0.0, dt_10894, MISSING);
if (((std::fabs(num(get(g_10895, NM(565), SITE(3798)))) < 0.001) && (std::fabs(num(get(g_10895, NM(559), SITE(3799)))) < 0.02))) {
(void)({ const double t5810 = ({ const double t5809 = 0.0; set(g_10895, NM(559), Value(t5809), SITE(3800)); t5809; }); set(g_10895, NM(565), Value(t5810), SITE(3801)); t5810; });
}
(void)({ const Value t5811 = get(g_10895, NM(565), SITE(3802)); set(o_10893, NM(558), t5811, SITE(3803)); t5811; });
(void)({ const Value t5813 = ({ const Value t5812 = get(g_10895, NM(559), SITE(3804)); set(o_10893, NM(560), t5812, SITE(3805)); t5812; }); set(o_10893, NM(559), t5813, SITE(3806)); t5813; });
return undefined;
}
// function 25972
Value w593(const Call& c) { (void)c;     Value v_11840 = c[0]; 
return ({ const Value t7414 = ({ const Value t7412 = v_11840; ({ const Value t7413[] = {TX(1)}; invoke(t7412, NM(20), SITE(4679), t7413, uint32_t(1)); }); }); ({ const Value t7415[] = {global(NM(597), SITE(4680))}; invoke(t7414, NM(16), SITE(4681), t7415, uint32_t(1)); }); });
}
// belt2 32803
Value f757(Value h4_13013, double rag_13014, double id_13015, Value col_13016, double holes2_13017, Value bot_12968, Value K_12959, Value c2_12969, double N8_12964, double i0_12963, Value sd_12977, double n3_12960, Value Y_12967, double SP_12966, Value css12_12970, double g_12976, Value x02_12965) { Globals& G = *now_; if (missing(holes2_13017)) holes2_13017 = 0.0; 
double top3_13018 = f752(add(h4_13013, Value(rag_13014)), K_12959, g_12976);
if (less(Value(top3_13018), bot_12968, 3)) {
return undefined;
}
double big3_13019 = Jmax(1.0, (num(get(K_12959, NM(202), SITE(7469))) / 900.0));
Value was_13020 = null;
(void)({ const Value t10925 = c2_12969; invoke(t10925, NM(180), SITE(7470), nullptr, uint32_t(0)); });
(void)({ const Value t10926 = c2_12969; ({ const Value t10927[] = {f753(0.0, x02_12965, SP_12966), bot_12968}; invoke(t10926, NM(187), SITE(7471), t10927, uint32_t(2)); }); });
{ double i_13021 = 0.0;
for (; (i_13021 < N8_12964); (i_13021 = (i_13021 + 1.0))) {
{
double j_13022 = (i0_12963 + i_13021); double l_13023 = f752(Value(({ Value t10935 = ({ Value t10931 = add(h4_13013, Value((rag_13014 * num(({ const Value t10929[] = {sd_12977, Value((id_13015 + n3_12960)), Value((j_13022 / 6.3))}; call(G.noise_261, undefined, t10929, uint32_t(3)); }))))); add(t10931, Value(((rag_13014 * 0.45) * (num(({ const Value t10930[] = {sd_12977, Value(((id_13015 + n3_12960) + 20.0)), Value(j_13022)}; call(G.hash_260, undefined, t10930, uint32_t(3)); })) - 0.5)))); }); (num(t10935) - (truthy(holes2_13017) ? ({ double t10934 = ((1.9 * rag_13014) * (0.6 - num(({ const Value t10932[] = {sd_12977, Value(((id_13015 + n3_12960) + 110.0)), Value((j_13022 / 11.0))}; call(G.noise_261, undefined, t10932, uint32_t(3)); })))); (t10934 + ((0.5 * rag_13014) * num(({ const Value t10933[] = {sd_12977, Value(((id_13015 + n3_12960) + 120.0)), Value(std::floor((j_13022 / 1.7)))}; call(G.hash_260, undefined, t10933, uint32_t(3)); })))); }) : 0.0)); })), K_12959, g_12976); Value gap3_13024 = (truthy(holes2_13017) ? ({ const Value t10936[] = {({ Value t10941 = ({ Value t10939 = ({ const Value t10937[] = {sd_12977, Value(((id_13015 + n3_12960) + 40.0)), Value((j_13022 / 14.0))}; call(G.noise_261, undefined, t10937, uint32_t(3)); }); add(t10939, Value((0.26 * num(({ const Value t10938[] = {sd_12977, Value(((id_13015 + n3_12960) + 60.0)), Value((j_13022 / 2.1))}; call(G.noise_261, undefined, t10938, uint32_t(3)); }))))); }); add(t10941, Value((0.22 * (num(({ const Value t10940[] = {sd_12977, Value(((id_13015 + n3_12960) + 80.0)), Value(j_13022)}; call(G.hash_260, undefined, t10940, uint32_t(3)); })) - 0.5)))); }), Value((holes2_13017 - 0.55)), Value((holes2_13017 + 0.75))}; call(G.ease_259, undefined, t10936, uint32_t(3)); }) : Value(0.0));
double yy_13025 = ({ double t10944 = ({ double t10942 = Jmax(num(element(Y_12967, i_13021)), l_13023); (t10942 + (((num(gap3_13024) * num(gap3_13024)) * 46.0) * big3_13019)); }); (t10944 + ((less(gap3_13024, Value(0.03), 1) && less(gap3_13024, Value(0.8), 0)) ? (5.0 * num(({ const Value t10943[] = {sd_12977, Value(((id_13015 + n3_12960) + 90.0)), Value(j_13022)}; call(G.hash_260, undefined, t10943, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t10946 = ({ const double t10945 = holes2_13017; !truthy(t10945) ? Value(t10945) : Value(!equal(was_13020, null)); }); !truthy(t10946) ? t10946 : Value(less(Value(yy_13025), bot_12968, 0)); }))) {
{
double T5_13026 = Jmax(2.0, Jmin(9.0, Jround((SP_12966 / 2.6))));
{ double k_13027 = 1.0;
for (; (k_13027 < T5_13026); (k_13027 = (k_13027 + 1.0))) {
(void)({ const Value t10948 = c2_12969; ({ const Value t10949[] = {({ Value t10950 = f753((i_13021 - 1.0), x02_12965, SP_12966); add(t10950, Value(((SP_12966 * k_13027) / T5_13026))); }), ({ Value t10954 = ({ const Value t10951[] = {was_13020, Value(yy_13025), Value((k_13027 / T5_13026))}; call(G.mix3_257, undefined, t10951, uint32_t(3)); }); add(t10954, Value(({ double t10953 = ((truthy(double(i32(k_13027) & i32(1.0))) ? (-1.0) : 0.7) * big3_13019); (t10953 * (0.5 + (1.5 * num(({ const Value t10952[] = {sd_12977, Value(((id_13015 + n3_12960) + 130.0)), Value(j_13022), Value(k_13027)}; call(G.hash_260, undefined, t10952, uint32_t(4)); }))))); }))); })}; invoke(t10948, NM(186), SITE(7472), t10949, uint32_t(2)); }); });
} }
}
}
(void)(was_13020 = Value(yy_13025));
(void)({ const Value t10955 = c2_12969; ({ const Value t10956[] = {f753(i_13021, x02_12965, SP_12966), Value(yy_13025)}; invoke(t10955, NM(186), SITE(7473), t10956, uint32_t(2)); }); });
}
} }
(void)({ const Value t10957 = c2_12969; ({ const Value t10958[] = {f753((N8_12964 - 1.0), x02_12965, SP_12966), bot_12968}; invoke(t10957, NM(186), SITE(7474), t10958, uint32_t(2)); }); });
(void)({ const Value t10960 = ({ const Value t10959[] = {col_13016}; call(css12_12970, undefined, t10959, uint32_t(1)); }); set(c2_12969, NM(27), t10960, SITE(7475)); t10960; });
(void)({ const Value t10961 = c2_12969; invoke(t10961, NM(182), SITE(7476), nullptr, uint32_t(0)); });
return undefined;
}
// function 33362
Value w771(const Call& c) { (void)c;     Value q2_13235 = c[0]; 
return element(q2_13235, 3.0);
}
// umbrella 33964
Value w831(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value S37_13332 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
return ({ Value t11905 = listed({listed({x_13335, Value((num(y_13336) - 0.06))}), listed({add(element(S37_13332, 0.0), Value(0.04)), add(element(S37_13332, 1.0), Value(0.8))})}); f796(t11905, 0.025, ({ const Value t11904[] = {TX(90)}; call(tint4_13327, undefined, t11904, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// surf 34165
Value w887(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13324 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ const Value t12156 = c2_13324; invoke(t12156, NM(180), SITE(8101), nullptr, uint32_t(0)); });
(void)({ const Value t12157 = c2_13324; ({ const Value t12158[] = {add(x_13335, Value(0.02)), add(y_13336, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1191)}; invoke(t12157, NM(181), SITE(8102), t12158, uint32_t(7)); }); });
(void)({ const Value t12159 = it_13337; set(c2_13324, NM(27), t12159, SITE(8103)); t12159; });
(void)({ const Value t12160 = c2_13324; invoke(t12160, NM(182), SITE(8104), nullptr, uint32_t(0)); });
(void)({ const Value t12161 = line9_13328; set(c2_13324, NM(179), t12161, SITE(8105)); t12161; });
(void)({ const double t12162 = (0.8 * num(w_13325)); set(c2_13324, NM(183), Value(t12162), SITE(8106)); t12162; });
(void)({ const Value t12163 = c2_13324; invoke(t12163, NM(184), SITE(8107), nullptr, uint32_t(0)); });
return undefined;
}
// q2 36807
Value f975(double u_14232, double v_14233, double X_14227, Value dx_14223, double L3_14222, double nx_14225, double w_14229, double Y_14228, Value dy_14224, Value ny_14226) { 
return listed({Value(((X_14227 + ((num(dx_14223) * L3_14222) * u_14232)) + ((nx_14225 * w_14229) * v_14233))), Value(({ double t15434 = (Y_14228 + ((num(dy_14224) * L3_14222) * u_14232)); (t15434 + ((num(ny_14226) * w_14229) * v_14233)); }))});
}
// table2 39942
Value f1145(Value B13_15264, Value look7_15265, Value P15_15266, Value x_15267, Value r_15268) { 
Value w_15269 = ({ const Value t17872[] = {get(look7_15265, NM(785), SITE(11682))}; call(P15_15266, undefined, t17872, uint32_t(1)); }); Value leg3_15270 = ({ const Value t17873[] = {({ const Value t17874 = get(look7_15265, NM(785), SITE(11683)); ({ const Value t17875[] = {Value(function(w1146, "", 1, {}, 2))}; invoke(t17874, NM(16), SITE(11684), t17875, uint32_t(1)); }); })}; call(P15_15266, undefined, t17873, uint32_t(1)); });
for (Walk t17876(listed({Value((-1.0)), Value(1.0)})); t17876.next();) { Value q2_15272 = t17876.now();
{
(void)({ const Value t17877 = B13_15264; ({ const Value t17878[] = {Value((num(add(x_15267, Value((num(q2_15272) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_15269}; invoke(t17877, NM(245), SITE(11685), t17878, uint32_t(5)); }); });
(void)({ const Value t17879 = B13_15264; ({ const Value t17880[] = {Value((num(add(x_15267, Value((num(q2_15272) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_15270, Value(false)}; invoke(t17879, NM(245), SITE(11686), t17880, uint32_t(6)); }); });
(void)({ const Value t17881 = B13_15264; ({ const Value t17882[] = {add(add(x_15267, Value((num(q2_15272) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_15270, Value(false)}; invoke(t17881, NM(245), SITE(11687), t17882, uint32_t(6)); }); });
}
}
(void)({ const Value t17883 = B13_15264; ({ const Value t17884[] = {Value((num(x_15267) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_15269}; invoke(t17883, NM(245), SITE(11688), t17884, uint32_t(5)); }); });
(void)({ const Value t17885 = B13_15264; ({ const Value t17886[] = {Value((num(x_15267) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_15270, Value(false)}; invoke(t17885, NM(245), SITE(11689), t17886, uint32_t(6)); }); });
(void)({ const Value t17887 = B13_15264; ({ const Value t17888[] = {add(x_15267, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_15270, Value(false)}; invoke(t17887, NM(245), SITE(11690), t17888, uint32_t(6)); }); });
(void)({ r_15268; undefined; });
return undefined;
}
// function 40648
static Sleeper g1235(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15489 = c[0]; 
Value a2_15490 = ({ const Value t19124 = S37_15489; ({ const Value t19125[] = {({ const Value t19126 = S37_15489; ({ const Value t19127[] = {TX(996), TX(1042), TX(1012), TX(40)}; invoke(t19126, NM(1063), SITE(12376), t19127, uint32_t(4)); }); })}; invoke(t19124, NM(1064), SITE(12377), t19125, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19128 = a2_15490; ({ const Value t19129[] = {get(S37_15489, NM(7), SITE(12378)), get(S37_15489, NM(139), SITE(12379))}; invoke(t19128, NM(1062), SITE(12380), t19129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19130 = a2_15490; ({ const Value t19131[] = {TX(1119), Value(4.0), made(SHAPE(140), {(truthy(({ const Value t19132 = S37_15489; ({ const Value t19133[] = {Value(0.4)}; invoke(t19132, NM(254), SITE(12381), t19133, uint32_t(1)); }); })) ? TX(259) : ({ 0.0; undefined; }))})}; invoke(t19130, NM(1066), SITE(12382), t19131, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19134 = a2_15490; ({ const Value t19135[] = {TX(1006), Value(2.0)}; invoke(t19134, NM(1066), SITE(12383), t19135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19136 = a2_15490; ({ const Value t19137[] = {TX(998), Value(3.0), made(SHAPE(140), {TX(1136)})}; invoke(t19136, NM(1066), SITE(12384), t19137, uint32_t(3)); }); })});
(void)({ const double t19138 = 0.0; set(a2_15490, NM(104), Value(t19138), SITE(12385)); t19138; });
(void)({ const Value t19139 = S37_15489; ({ const Value t19140[] = {TX(1315), Value((-12.0)), a2_15490, Value(0.5)}; invoke(t19139, NM(1048), SITE(12386), t19140, uint32_t(4)); }); });
(void)({ const Value t19141 = S37_15489; ({ const Value t19142[] = {TX(66), get(S37_15489, NM(7), SITE(12387)), Value((num(get(S37_15489, NM(139), SITE(12388))) - 0.02)), made(SHAPE(247), {get(a2_15490, NM(145), SITE(12389)), Value(0.5)})}; invoke(t19141, NM(684), SITE(12390), t19142, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19143 = a2_15490; ({ const Value t19144[] = {TX(354), Value(1.0), made(SHAPE(140), {TX(1136)})}; invoke(t19143, NM(1066), SITE(12391), t19144, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19145 = a2_15490; ({ const Value t19146[] = {TX(1031), Value(1.2)}; invoke(t19145, NM(1066), SITE(12392), t19146, uint32_t(2)); }); })});
(void)({ const Value t19147 = S37_15489; ({ const Value t19148[] = {TX(1327), get(S37_15489, NM(7), SITE(12393)), get(S37_15489, NM(139), SITE(12394)), Value(90.0), made(SHAPE(245), {Value(0.6)})}; invoke(t19147, NM(1075), SITE(12395), t19148, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t19149 = a2_15490; ({ const Value t19150[] = {TX(1056), Value(2.0)}; invoke(t19149, NM(1066), SITE(12396), t19150, uint32_t(2)); }); })});
(void)({ const Value t19151 = S37_15489; ({ const Value t19152[] = {TX(1057), Value((-18.0)), a2_15490}; invoke(t19151, NM(1048), SITE(12397), t19152, uint32_t(3)); }); });
if (truthy(({ const Value t19153 = S37_15489; ({ const Value t19154[] = {Value(0.35)}; invoke(t19153, NM(254), SITE(12398), t19154, uint32_t(1)); }); }))) {
{
Value b_15491 = ({ const Value t19155 = S37_15489; ({ const Value t19156[] = {TX(1008), TX(9)}; invoke(t19155, NM(1064), SITE(12399), t19156, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19157 = b_15491; ({ const Value t19158[] = {add(get(S37_15489, NM(7), SITE(12400)), Value(1.2)), get(S37_15489, NM(139), SITE(12401))}; invoke(t19157, NM(1062), SITE(12402), t19158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19159 = b_15491; ({ const Value t19160[] = {TX(1056), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19159, NM(1066), SITE(12403), t19160, uint32_t(3)); }); })});
(void)({ const Value t19161 = S37_15489; ({ const Value t19162[] = {TX(66), add(get(S37_15489, NM(7), SITE(12404)), Value(0.3)), Value((num(get(S37_15489, NM(139), SITE(12405))) - 0.02)), made(SHAPE(231), {Value(1.0)})}; invoke(t19161, NM(684), SITE(12406), t19162, uint32_t(4)); }); });
(void)({ const Value t19163 = S37_15489; ({ const Value t19164[] = {TX(1315), Value((-12.0)), b_15491}; invoke(t19163, NM(1048), SITE(12407), t19164, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19165 = a2_15490; ({ const Value t19166[] = {TX(1267), Value(1.0), made(SHAPE(235), {Value(1.0), TX(1136)})}; invoke(t19165, NM(1066), SITE(12408), t19166, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19167 = b_15491; ({ const Value t19168[] = {TX(1259), Value(1.6)}; invoke(t19167, NM(1066), SITE(12409), t19168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19169 = S37_15489; ({ const Value t19170[] = {({ const Value t19171 = a2_15490; ({ const Value t19172[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19171, NM(581), SITE(12410), t19172, uint32_t(2)); }); }), ({ const Value t19173 = b_15491; ({ const Value t19174[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19173, NM(581), SITE(12411), t19174, uint32_t(2)); }); })}; invoke(t19169, NM(300), SITE(12412), t19170, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t19175 = a2_15490; invoke(t19175, NM(581), SITE(12413), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1235(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1235(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41166
Value w1321(const Call& c) { (void)c;     Value a2_15666 = c[0]; 
return ({ const Value t20222 = a2_15666; ({ const Value t20223[] = {Value(1.0)}; invoke(t20222, NM(581), SITE(13171), t20223, uint32_t(1)); }); });
}
// function 42342
static Sleeper g1463(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15989 = c[0]; 
Value D10_15990 = ({ const Value t22785[] = {S37_15989}; call(G.door_1477, undefined, t22785, uint32_t(1)); }); Value g_15991 = ({ const Value t22786 = S37_15989; ({ const Value t22787[] = {TX(1328), null, made(SHAPE(248), {Value((num(element(get(S37_15989, NM(348), SITE(14896)), 0.0)) - 3.0)), get(G.Z_1493, NM(142), SITE(14897)), Value(1.15), Value(3.0)})}; invoke(t22786, NM(1065), SITE(14898), t22787, uint32_t(3)); }); });
(void)({ const double t22788 = 1.0; set(g_15991, NM(145), Value(t22788), SITE(14899)); t22788; });
(void)({ const Value t22789 = S37_15989; ({ const Value t22790[] = {({ const Value t22791 = g_15991; ({ const Value t22792[] = {Value((num(D10_15990) - 2.2)), get(G.Z_1493, NM(142), SITE(14900)), made(SHAPE(229), {Value(0.8)})}; invoke(t22791, NM(1062), SITE(14901), t22792, uint32_t(3)); }); })}; invoke(t22789, NM(343), SITE(14902), t22790, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22793 = S37_15989; ({ const Value t22794[] = {Value(6.0)}; invoke(t22793, NM(1001), SITE(14903), t22794, uint32_t(1)); }); })});
Value a2_15992 = ({ const Value t22795 = S37_15989; ({ const Value t22796[] = {TX(1008), TX(250)}; invoke(t22795, NM(1064), SITE(14904), t22796, uint32_t(2)); }); });
(void)({ const Value t22797 = TX(949); set(a2_15992, NM(58), t22797, SITE(14905)); t22797; });
(void)(co_await Each{({ const Value t22798 = a2_15992; ({ const Value t22799[] = {D10_15990, get(G.Z_1493, NM(142), SITE(14906))}; invoke(t22798, NM(1062), SITE(14907), t22799, uint32_t(2)); }); })});
(void)({ const double t22800 = (-1.0); set(a2_15992, NM(145), Value(t22800), SITE(14908)); t22800; });
(void)(co_await Each{({ const Value t22801 = a2_15992; ({ const Value t22802[] = {TX(998), Value(4.0), made(SHAPE(140), {TX(949)})}; invoke(t22801, NM(1066), SITE(14909), t22802, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22803 = S37_15989; ({ const Value t22804[] = {Value(function(w1464, "", 0, {g_15991}, 2)), Value(40.0)}; invoke(t22803, NM(1077), SITE(14910), t22804, uint32_t(2)); }); })});
(void)({ const Value t22805 = S37_15989; ({ const Value t22806[] = {TX(1328), Value((-8.0)), g_15991}; invoke(t22805, NM(1048), SITE(14911), t22806, uint32_t(3)); }); });
(void)({ const Value t22807 = ({ 0.0; undefined; }); set(a2_15992, NM(58), t22807, SITE(14912)); t22807; });
(void)({ const Value t22808 = S37_15989; ({ const Value t22809[] = {TX(1318), Value((-8.0)), a2_15992}; invoke(t22808, NM(1048), SITE(14913), t22809, uint32_t(3)); }); });
(void)({ const Value t22810 = TX(1282); set(a2_15992, NM(144), t22810, SITE(14914)); t22810; });
(void)(co_await Each{({ const Value t22811 = S37_15989; ({ const Value t22812[] = {Value(0.8)}; invoke(t22811, NM(1001), SITE(14915), t22812, uint32_t(1)); }); })});
if (truthy(get(get(S37_15989, NM(1015), SITE(14916)), NM(446), SITE(14917)))) {
(void)({ const Value t22813 = S37_15989; ({ const Value t22814[] = {({ const Value t22815 = Value(function(w1465, "", 0, {a2_15992, D10_15990}, 0)); call(t22815, undefined, nullptr, uint32_t(0)); })}; invoke(t22813, NM(343), SITE(14918), t22814, uint32_t(1)); }); });
} else {
(void)({ const bool t22816 = true; set(a2_15992, NM(1093), Value(t22816), SITE(14919)); t22816; });
}
(void)({ const Value t22817 = S37_15989; ({ const Value t22818[] = {TX(1467), Value((-12.0)), a2_15992}; invoke(t22817, NM(1048), SITE(14920), t22818, uint32_t(3)); }); });
Value l_15993 = listed({({ const Value t22819 = S37_15989; ({ const Value t22820[] = {TX(1008), TX(9)}; invoke(t22819, NM(1064), SITE(14921), t22820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22821 = element(l_15993, 0.0); ({ const Value t22822[] = {add(D10_15990, Value(4.0)), get(G.Z_1493, NM(142), SITE(14922))}; invoke(t22821, NM(1062), SITE(14923), t22822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22823 = element(l_15993, 0.0); ({ const Value t22824[] = {TX(946), Value(4.0), made(SHAPE(257), {TX(68), Value((-1.0))})}; invoke(t22823, NM(1066), SITE(14924), t22824, uint32_t(3)); }); })});
Value w_15994 = ({ const Value t22825 = S37_15989; ({ const Value t22826[] = {({ Obj* t22827 = object(6); copyInto(t22827, ({ const Value t22828 = S37_15989; ({ const Value t22829[] = {TX(996)}; invoke(t22828, NM(696), SITE(14925), t22829, uint32_t(1)); }); })); t22827->put(NM(92), TX(1484)); t22827->put(NM(98), TX(1485)); t22827->put(NM(104), Value(2.0)); t22827->put(NM(105), TX(1485)); t22827->put(NM(165), Value(1.0)); Value{t22827}; }), TX(13)}; invoke(t22825, NM(1064), SITE(14926), t22826, uint32_t(2)); }); });
(void)({ const Value t22830 = TX(254); set(w_15994, NM(58), t22830, SITE(14927)); t22830; });
(void)(co_await Each{({ const Value t22831 = w_15994; ({ const Value t22832[] = {Value((num(get(g_15991, NM(7), SITE(14928))) - 2.4)), get(G.Z_1493, NM(142), SITE(14929))}; invoke(t22831, NM(1062), SITE(14930), t22832, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22833 = w_15994; ({ const Value t22834[] = {TX(1112), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22833, NM(1066), SITE(14931), t22834, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22835 = w_15994; ({ const Value t22836[] = {TX(1260), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22835, NM(1066), SITE(14932), t22836, uint32_t(3)); }); })});
(void)({ const Value t22837 = S37_15989; ({ const Value t22838[] = {TX(1476), Value((-12.0)), g_15991}; invoke(t22837, NM(1048), SITE(14933), t22838, uint32_t(3)); }); });
(void)({ const double t22839 = (-1.0); set(g_15991, NM(145), Value(t22839), SITE(14934)); t22839; });
(void)(co_await Each{({ const Value t22840 = S37_15989; ({ const Value t22841[] = {({ const Value t22842 = w_15994; ({ const Value t22843[] = {Value((num(element(get(S37_15989, NM(348), SITE(14935)), 0.0)) - 4.0)), get(G.Z_1493, NM(142), SITE(14936)), made(SHAPE(229), {Value(0.9)})}; invoke(t22842, NM(1062), SITE(14937), t22843, uint32_t(3)); }); }), ({ const Value t22844 = Value(function(w1466, "", 0, {S37_15989, g_15991}, 0)); call(t22844, undefined, nullptr, uint32_t(0)); })}; invoke(t22840, NM(300), SITE(14938), t22841, uint32_t(2)); }); })});
(void)({ const bool t22846 = ({ const bool t22845 = true; set(w_15994, NM(1070), Value(t22845), SITE(14939)); t22845; }); set(g_15991, NM(1070), Value(t22846), SITE(14940)); t22846; });
(void)({ const bool t22847 = false; set(a2_15992, NM(1093), Value(t22847), SITE(14941)); t22847; });
(void)({ const double t22848 = 0.0; set(a2_15992, NM(487), Value(t22848), SITE(14942)); t22848; });
(void)(co_await Each{({ const Value t22849 = a2_15992; ({ const Value t22850[] = {add(D10_15990, Value(0.6)), get(G.Z_1493, NM(142), SITE(14943))}; invoke(t22849, NM(1062), SITE(14944), t22850, uint32_t(2)); }); })});
(void)({ const Value t22851 = S37_15989; ({ const Value t22852[] = {TX(1297), Value((-14.0)), a2_15992}; invoke(t22851, NM(1048), SITE(14945), t22852, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22853 = S37_15989; ({ const Value t22854[] = {({ const Value t22855 = a2_15992; ({ const Value t22856[] = {TX(1306), Value(3.0)}; invoke(t22855, NM(1066), SITE(14946), t22856, uint32_t(2)); }); }), ({ const Value t22857 = element(l_15993, 0.0); ({ const Value t22858[] = {TX(1138), Value(2.0)}; invoke(t22857, NM(1066), SITE(14947), t22858, uint32_t(2)); }); })}; invoke(t22853, NM(300), SITE(14948), t22854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22859 = S37_15989; ({ const Value t22860[] = {({ const Value t22861 = a2_15992; ({ const Value t22862[] = {Value(1.0)}; invoke(t22861, NM(581), SITE(14949), t22862, uint32_t(1)); }); }), ({ const Value t22863 = element(l_15993, 0.0); ({ const Value t22864[] = {Value(1.0)}; invoke(t22863, NM(581), SITE(14950), t22864, uint32_t(1)); }); })}; invoke(t22859, NM(300), SITE(14951), t22860, uint32_t(2)); }); })});
co_return undefined;
}
Value w1463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42827
static Sleeper g1515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16118 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t23682 = S37_16118; ({ const Value t23683[] = {Value(0.1)}; invoke(t23682, NM(1001), SITE(15476), t23683, uint32_t(1)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42853
static Sleeper g1520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16132 = c.fn->held_()[0]; const Value i_16133 = c.fn->held_()[1]; const Value l_16128 = c.fn->held_()[2]; const Value S37_16126 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23723 = a2_16132; ({ const Value t23724[] = {Value(({ double t23725 = (num(get(G.WC_1448, NM(1005), SITE(15500))) - 1.1); (t23725 - (num(i_16133) * 0.75)); })), get(G.Z_1493, NM(367), SITE(15501))}; invoke(t23723, NM(1062), SITE(15502), t23724, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_16134 = lengthOf(({ const Value t23727 = l_16128; ({ const Value t23728[] = {Value(function(w1521, "", 1, {a2_16132}, 2))}; invoke(t23727, NM(53), SITE(15503), t23728, uint32_t(1)); }); }), SITE(15504));
if (!truthy(k_16134)) {
break;
}
(void)(co_await Each{({ const Value t23729 = a2_16132; ({ const Value t23730[] = {({ const Value t23731 = S37_16126; ({ const Value t23732[] = {TX(69), TX(1031), TX(68), TX(1273)}; invoke(t23731, NM(1063), SITE(15505), t23732, uint32_t(4)); }); }), ({ const Value t23733 = S37_16126; ({ const Value t23734[] = {Value(2.0), Value(4.0)}; invoke(t23733, NM(146), SITE(15506), t23734, uint32_t(2)); }); })}; invoke(t23729, NM(1066), SITE(15507), t23730, uint32_t(2)); }); })});
double to2_16135 = (({ double t23735 = (num(get(G.WC_1448, NM(1005), SITE(15508))) - 1.1); (t23735 - (num(k_16134) * 0.75)); }) + 0.75);
if (((to2_16135 - num(get(a2_16132, NM(7), SITE(15509)))) > 0.3)) {
(void)(co_await Each{({ const Value t23736 = a2_16132; ({ const Value t23737[] = {Value(to2_16135), get(G.Z_1493, NM(367), SITE(15510))}; invoke(t23736, NM(1062), SITE(15511), t23737, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t23738[] = {S37_16126, a2_16132, ({ const Value t23739 = S37_16126; ({ const Value t23740[] = {Value(9.0), Value(18.0)}; invoke(t23739, NM(146), SITE(15512), t23740, uint32_t(2)); }); })}; call(G.toilet_6620, undefined, t23738, uint32_t(3)); })});
(void)({ const bool t23741 = true; set(a2_16132, NM(1004), Value(t23741), SITE(15513)); t23741; });
(void)({ const Value t23742 = a2_16132; const Value t23744 = get(t23742, NM(7), SITE(15514)); const Value t23745 = add(t23744, Value(0.1)); set(t23742, NM(7), t23745, SITE(15515)); t23745; });
(void)(co_await Each{({ const Value t23746 = a2_16132; ({ const Value t23747[] = {add(get(a2_16132, NM(7), SITE(15516)), Value(0.8)), get(G.Z_1493, NM(142), SITE(15517))}; invoke(t23746, NM(1062), SITE(15518), t23747, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23748 = a2_16132; ({ const Value t23749[] = {Value(1.0)}; invoke(t23748, NM(581), SITE(15519), t23749, uint32_t(1)); }); })});
co_return undefined;
}
Value w1520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42932
static Sleeper g1533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16161 = c[0]; 
Value a2_16162 = ({ const Value t23927 = S37_16161; ({ const Value t23928[] = {({ const Value t23929 = S37_16161; ({ const Value t23930[] = {TX(996), TX(1012), TX(1042), TX(1219)}; invoke(t23929, NM(1063), SITE(15625), t23930, uint32_t(4)); }); }), ({ const Value t23931 = S37_16161; ({ const Value t23932[] = {TX(13), TX(9)}; invoke(t23931, NM(1063), SITE(15626), t23932, uint32_t(2)); }); })}; invoke(t23927, NM(1064), SITE(15627), t23928, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23933 = a2_16162; ({ const Value t23934[] = {get(S37_16161, NM(7), SITE(15628)), get(S37_16161, NM(139), SITE(15629))}; invoke(t23933, NM(1062), SITE(15630), t23934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23935 = a2_16162; ({ const Value t23936[] = {TX(212), Value(1.6)}; invoke(t23935, NM(1066), SITE(15631), t23936, uint32_t(2)); }); })});
Value b_16163 = ({ const Value t23937 = S37_16161; ({ const Value t23938[] = {TX(1271), get(S37_16161, NM(7), SITE(15632)), add(get(S37_16161, NM(139), SITE(15633)), Value(0.1)), made(SHAPE(238), {({ const Value t23939 = S37_16161; ({ const Value t23940[] = {TX(1543), TX(1544), TX(1545)}; invoke(t23939, NM(1063), SITE(15634), t23940, uint32_t(3)); }); })})}; invoke(t23937, NM(684), SITE(15635), t23938, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23941 = a2_16162; ({ const Value t23942[] = {TX(955), Value(3.0)}; invoke(t23941, NM(1066), SITE(15636), t23942, uint32_t(2)); }); })});
Value t0_16164 = get(S37_16161, NM(153), SITE(15637)); Value T5_16165 = ({ const Value t23943 = S37_16161; ({ const Value t23944[] = {Value(35.0), Value(80.0)}; invoke(t23943, NM(146), SITE(15638), t23944, uint32_t(2)); }); });
while (less(Value((num(get(S37_16161, NM(153), SITE(15639))) - num(t0_16164))), T5_16165, 0)) {
{
(void)(co_await Each{({ const Value t23945 = a2_16162; ({ const Value t23946[] = {TX(1546), Value(8.0)}; invoke(t23945, NM(1066), SITE(15640), t23946, uint32_t(2)); }); })});
if (truthy(({ const Value t23947 = S37_16161; ({ const Value t23948[] = {Value(0.6)}; invoke(t23947, NM(254), SITE(15641), t23948, uint32_t(1)); }); }))) {
(void)({ const Value t23949 = S37_16161; ({ const Value t23950[] = {TX(1339), Value((-28.0)), a2_16162}; invoke(t23949, NM(1048), SITE(15642), t23950, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t23951 = a2_16162; ({ const Value t23952[] = {TX(955), Value(2.0)}; invoke(t23951, NM(1066), SITE(15643), t23952, uint32_t(2)); }); })});
(void)({ const Value t23953 = a2_16162; ({ const Value t23954[] = {TX(1547), Value((-24.0))}; invoke(t23953, NM(1108), SITE(15644), t23954, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23955 = a2_16162; ({ const Value t23956[] = {TX(1055), Value(3.3)}; invoke(t23955, NM(1066), SITE(15645), t23956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23957 = a2_16162; ({ const Value t23958[] = {TX(212), Value(1.6)}; invoke(t23957, NM(1066), SITE(15646), t23958, uint32_t(2)); }); })});
(void)({ const bool t23959 = true; set(b_16163, NM(1070), Value(t23959), SITE(15647)); t23959; });
(void)(co_await Each{({ const Value t23960 = a2_16162; invoke(t23960, NM(581), SITE(15648), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43273
static Sleeper g1572(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16275 = c[0]; 
Value T5_16276 = ({ const Value t24667 = get(S37_16275, NM(1015), SITE(16127)); ({ const Value t24668[] = {S37_16275, get(S37_16275, NM(7), SITE(16128))}; invoke(t24667, NM(1100), SITE(16129), t24668, uint32_t(2)); }); });
if (!truthy(T5_16276)) {
co_return undefined;
}
double z_16277 = (G.TZ_1447 - 0.05); Value o_16278 = ({ const Value t24669 = S37_16275; ({ const Value t24670[] = {({ const Value t24671 = S37_16275; ({ const Value t24672[] = {TX(40), TX(996), TX(1045)}; invoke(t24671, NM(1063), SITE(16130), t24672, uint32_t(3)); }); }), TX(13)}; invoke(t24669, NM(1064), SITE(16131), t24670, uint32_t(2)); }); }); Value g_16279 = ({ const Value t24673 = S37_16275; ({ const Value t24674[] = {TX(1019), null, made(SHAPE(254), {add(get(o_16278, NM(7), SITE(16132)), Value(2.4)), Value(z_16277), Value(1.0)})}; invoke(t24673, NM(1065), SITE(16133), t24674, uint32_t(3)); }); });
(void)({ const Value t24675 = S37_16275; ({ const Value t24676[] = {TX(1019), Value((-18.0)), g_16279}; invoke(t24675, NM(1048), SITE(16134), t24676, uint32_t(3)); }); });
(void)({ const Value t24677 = S37_16275; ({ const Value t24678[] = {({ const Value t24679 = o_16278; ({ const Value t24680[] = {Value((num(get(T5_16276, NM(7), SITE(16135))) - 3.4)), Value(z_16277), made(SHAPE(229), {Value(0.75)})}; invoke(t24679, NM(1062), SITE(16136), t24680, uint32_t(3)); }); })}; invoke(t24677, NM(343), SITE(16137), t24678, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24681 = g_16279; ({ const Value t24682[] = {Value((num(get(T5_16276, NM(7), SITE(16138))) - 1.75)), Value(z_16277), made(SHAPE(229), {Value(0.95)})}; invoke(t24681, NM(1062), SITE(16139), t24682, uint32_t(3)); }); })});
(void)({ const double t24683 = 1.0; set(g_16279, NM(122), Value(t24683), SITE(16140)); t24683; });
(void)(co_await Each{({ const Value t24684 = S37_16275; ({ const Value t24685[] = {Value(1.6)}; invoke(t24684, NM(1001), SITE(16141), t24685, uint32_t(1)); }); })});
(void)({ const Value t24686 = ({ 0.0; undefined; }); set(g_16279, NM(122), t24686, SITE(16142)); t24686; });
(void)(co_await Each{({ const Value t24687[] = {S37_16275, g_16279, Value((num(get(T5_16276, NM(7), SITE(16143))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6612, undefined, t24687, uint32_t(5)); })});
(void)(co_await Each{({ const Value t24688 = S37_16275; ({ const Value t24689[] = {Value(1.2)}; invoke(t24688, NM(1001), SITE(16144), t24689, uint32_t(1)); }); })});
(void)({ const double t24690 = 1.0; set(g_16279, NM(122), Value(t24690), SITE(16145)); t24690; });
(void)({ const Value t24691 = S37_16275; ({ const Value t24692[] = {TX(1019), Value((-14.0)), g_16279}; invoke(t24691, NM(1048), SITE(16146), t24692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24693 = S37_16275; ({ const Value t24694[] = {({ const Value t24695 = S37_16275; ({ const Value t24696[] = {Value(2.5), Value(4.0)}; invoke(t24695, NM(146), SITE(16147), t24696, uint32_t(2)); }); })}; invoke(t24693, NM(1001), SITE(16148), t24694, uint32_t(1)); }); })});
(void)({ const Value t24697 = ({ 0.0; undefined; }); set(g_16279, NM(122), t24697, SITE(16149)); t24697; });
Value b_16280 = ({ const Value t24698 = S37_16275; ({ const Value t24699[] = {TX(1008), TX(9)}; invoke(t24698, NM(1064), SITE(16150), t24699, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24700 = b_16280; ({ const Value t24701[] = {add(get(T5_16276, NM(7), SITE(16151)), Value(2.7)), Value(z_16277)}; invoke(t24700, NM(1062), SITE(16152), t24701, uint32_t(2)); }); })});
(void)({ const double t24702 = (-1.0); set(b_16280, NM(145), Value(t24702), SITE(16153)); t24702; });
(void)(co_await Each{({ const Value t24703 = S37_16275; ({ const Value t24704[] = {({ const Value t24705 = b_16280; ({ const Value t24706[] = {TX(946), ({ const Value t24707 = S37_16275; ({ const Value t24708[] = {Value(4.0), Value(7.0)}; invoke(t24707, NM(146), SITE(16154), t24708, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t24705, NM(1066), SITE(16155), t24706, uint32_t(3)); }); }), ({ const Value t24709 = Value(function(w1573, "", 0, {S37_16275, g_16279}, 0)); call(t24709, undefined, nullptr, uint32_t(0)); })}; invoke(t24703, NM(300), SITE(16156), t24704, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24710 = o_16278; ({ const Value t24711[] = {TX(1060), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t24710, NM(1066), SITE(16157), t24711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24712 = S37_16275; ({ const Value t24713[] = {({ const Value t24714 = S37_16275; ({ const Value t24715[] = {Value(2.0), Value(5.0)}; invoke(t24714, NM(146), SITE(16158), t24715, uint32_t(2)); }); })}; invoke(t24712, NM(1001), SITE(16159), t24713, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24716 = o_16278; ({ const Value t24717[] = {TX(1291), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t24716, NM(1066), SITE(16160), t24717, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24718 = o_16278; ({ const Value t24719[] = {TX(1114), Value(1.5)}; invoke(t24718, NM(1066), SITE(16161), t24719, uint32_t(2)); }); })});
(void)({ const double t24720 = (-1.0); set(g_16279, NM(145), Value(t24720), SITE(16162)); t24720; });
(void)(co_await Each{({ const Value t24721 = S37_16275; ({ const Value t24722[] = {Value(0.6)}; invoke(t24721, NM(1001), SITE(16163), t24722, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24723[] = {S37_16275, g_16279, Value((num(get(T5_16276, NM(7), SITE(16164))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6612, undefined, t24723, uint32_t(5)); })});
(void)(co_await Each{({ const Value t24724 = S37_16275; ({ const Value t24725[] = {Value(0.5)}; invoke(t24724, NM(1001), SITE(16165), t24725, uint32_t(1)); }); })});
(void)({ const Value t24726 = S37_16275; ({ const Value t24727[] = {({ const Value t24728 = b_16280; ({ const Value t24729[] = {Value(1.0)}; invoke(t24728, NM(581), SITE(16166), t24729, uint32_t(1)); }); })}; invoke(t24726, NM(343), SITE(16167), t24727, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24730 = S37_16275; ({ const Value t24731[] = {({ const Value t24732 = o_16278; ({ const Value t24733[] = {Value((-1.0)), made(SHAPE(229), {Value(0.9)})}; invoke(t24732, NM(581), SITE(16168), t24733, uint32_t(2)); }); }), ({ const Value t24734 = Value(function(w1574, "", 0, {S37_16275, g_16279}, 0)); call(t24734, undefined, nullptr, uint32_t(0)); })}; invoke(t24730, NM(300), SITE(16169), t24731, uint32_t(2)); }); })});
co_return undefined;
}
Value w1572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 43934
static Sleeper g1639(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16498 = c[0]; Value car3_16499 = c[1]; 
Value N8_16500 = get(S37_16498, NM(577), SITE(16965)); Value work2_16501 = ({ const Value t25975 = listed({TX(1614), TX(1278), TX(1615), TX(1616), TX(1617)}); ({ const Value t25976[] = {get(get(car3_16499, NM(266), SITE(16966)), NM(164), SITE(16967))}; invoke(t25975, NM(306), SITE(16968), t25976, uint32_t(1)); }); }); Value who3_16502 = (truthy(({ const Value t25983 = work2_16501; !truthy(t25983) ? t25983 : ({ const Value t25981 = S37_16498; ({ const Value t25982[] = {Value(0.6)}; invoke(t25981, NM(254), SITE(16971), t25982, uint32_t(1)); }); }); })) ? ({ const Value t25977 = S37_16498; ({ const Value t25978[] = {TX(1003), TX(1012), TX(1319)}; invoke(t25977, NM(1063), SITE(16969), t25978, uint32_t(3)); }); }) : ({ const Value t25979 = S37_16498; ({ const Value t25980[] = {TX(996), TX(1219), TX(996), TX(1219), TX(40), TX(995), TX(1042), TX(1245)}; invoke(t25979, NM(1063), SITE(16970), t25980, uint32_t(8)); }); })); Value d_16503 = ({ const Value t25984 = car3_16499; ({ const Value t25985[] = {who3_16502}; invoke(t25984, NM(581), SITE(16972), t25985, uint32_t(1)); }); }); Value others_16504 = (((equal(get(get(car3_16499, NM(266), SITE(16974)), NM(164), SITE(16975)), TX(336)) || equal(get(get(car3_16499, NM(266), SITE(16976)), NM(164), SITE(16977)), TX(1618))) || equal(get(get(car3_16499, NM(266), SITE(16978)), NM(164), SITE(16979)), TX(1492))) ? Value(0.0) : ({ const Value t25986 = S37_16498; ({ const Value t25987[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t25986, NM(1063), SITE(16973), t25987, uint32_t(7)); }); })); Value more8_16505 = Value(array());
{ double i_16508 = 0.0;
for (; less(Value(i_16508), others_16504, 0); (i_16508 = (i_16508 + 1.0))) {
(void)({ const Value t25989 = more8_16505; ({ const Value t25990[] = {({ const Value t25991 = S37_16498; ({ const Value t25992[] = {({ const Value t25993[] = {S37_16498, car3_16499, Value(i_16508), d_16503}; call(G.rider2_6638, undefined, t25993, uint32_t(4)); })}; invoke(t25991, NM(343), SITE(16980), t25992, uint32_t(1)); }); })}; invoke(t25989, NM(2), SITE(16981), t25990, uint32_t(1)); }); });
} }
if (truthy(({ const Value t25997 = ({ const Value t25996 = ({ const Value t25994 = S37_16498; ({ const Value t25995[] = {Value(0.22)}; invoke(t25994, NM(254), SITE(16982), t25995, uint32_t(1)); }); }); !truthy(t25996) ? t25996 : Value(!truthy(work2_16501)); }); !truthy(t25997) ? t25997 : Value(!truthy(get(get(S37_16498, NM(1015), SITE(16983)), NM(1061), SITE(16984)))); }))) {
(void)({ const Value t25998 = more8_16505; ({ const Value t25999[] = {({ const Value t26000 = S37_16498; ({ const Value t26001[] = {({ const Value t26002[] = {S37_16498, car3_16499}; call(G.walkies_6639, undefined, t26002, uint32_t(2)); })}; invoke(t26000, NM(343), SITE(16985), t26001, uint32_t(1)); }); })}; invoke(t25998, NM(2), SITE(16986), t25999, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26003 = d_16503; ({ const Value t26004[] = {({ const Value t26005 = S37_16498; ({ const Value t26006[] = {TX(1055), TX(1385), TX(69), TX(70)}; invoke(t26005, NM(1063), SITE(16987), t26006, uint32_t(4)); }); }), ({ const Value t26007 = S37_16498; ({ const Value t26008[] = {Value(1.0), Value(3.0)}; invoke(t26007, NM(146), SITE(16988), t26008, uint32_t(2)); }); })}; invoke(t26003, NM(1066), SITE(16989), t26004, uint32_t(2)); }); })});
Value X_16506 = add(get(car3_16499, NM(653), SITE(16990)), Value(0.5)); Value F7_16507 = (less(get(car3_16499, NM(139), SITE(16993)), Value(18.0), 1) ? get(car3_16499, NM(115), SITE(16991)) : get(car3_16499, NM(115), SITE(16992)));
if (!equal(get(get(S37_16498, NM(1071), SITE(16994)), NM(57), SITE(16995)), TX(42))) {
{
(void)(co_await Each{({ const Value t26009 = d_16503; ({ const Value t26010[] = {X_16506, F7_16507}; invoke(t26009, NM(1062), SITE(16996), t26010, uint32_t(2)); }); })});
(void)({ const double t26011 = (-1.0); set(d_16503, NM(145), Value(t26011), SITE(16997)); t26011; });
(void)(co_await Each{({ const Value t26012 = d_16503; ({ const Value t26013[] = {TX(107), Value(1.5)}; invoke(t26012, NM(1066), SITE(16998), t26013, uint32_t(2)); }); })});
Value T5_16509 = ({ const Value t26014 = S37_16498; ({ const Value t26015[] = {Value(16.0), Value(44.0)}; invoke(t26014, NM(146), SITE(16999), t26015, uint32_t(2)); }); });
if (truthy(({ const Value t26016 = S37_16498; ({ const Value t26017[] = {Value(0.3)}; invoke(t26016, NM(254), SITE(17000), t26017, uint32_t(1)); }); }))) {
{
Value t0_16510 = get(S37_16498, NM(153), SITE(17001));
(void)(co_await Each{({ const Value t26018 = d_16503; ({ const Value t26019[] = {Value((num(get(car3_16499, NM(387), SITE(17002))) - 0.8)), F7_16507}; invoke(t26018, NM(1062), SITE(17003), t26019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26020[] = {S37_16498, d_16503, car3_16499}; call(G.wash_6635, undefined, t26020, uint32_t(3)); })});
(void)(co_await Each{({ const Value t26021 = S37_16498; ({ const Value t26022[] = {Value(function(w1640, "", 0, {S37_16498, t0_16510, T5_16509}, 2)), Value(60.0)}; invoke(t26021, NM(1077), SITE(17004), t26022, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t26023 = S37_16498; ({ const Value t26024[] = {Value(0.2)}; invoke(t26023, NM(254), SITE(17005), t26024, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26025 = d_16503; ({ const Value t26026[] = {TX(107), Value((num(T5_16509) * 0.4)), made(SHAPE(140), {TX(1413)})}; invoke(t26025, NM(1066), SITE(17006), t26026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26027 = d_16503; ({ const Value t26028[] = {Value((num(get(car3_16499, NM(387), SITE(17007))) - 0.4)), F7_16507}; invoke(t26027, NM(1062), SITE(17008), t26028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26029[] = {S37_16498, d_16503, car3_16499}; call(G.oil_6636, undefined, t26029, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t26030 = d_16503; ({ const Value t26031[] = {TX(107), T5_16509, made(SHAPE(320), {TX(1413), Value(60.0)})}; invoke(t26030, NM(1066), SITE(17009), t26031, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t26032 = S37_16498; ({ const Value t26033[] = {Value(0.12)}; invoke(t26032, NM(254), SITE(17010), t26033, uint32_t(1)); }); }))) {
{
(void)({ const Value t26034 = S37_16498; ({ const Value t26035[] = {TX(1318), Value((-22.0)), d_16503}; invoke(t26034, NM(1048), SITE(17011), t26035, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26036 = d_16503; ({ const Value t26037[] = {TX(1259), Value(2.2)}; invoke(t26036, NM(1066), SITE(17012), t26037, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t26038 = S37_16498; ({ const Value t26039[] = {Value(0.1)}; invoke(t26038, NM(254), SITE(17013), t26039, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26040 = d_16503; ({ const Value t26041[] = {TX(1010), Value(2.0)}; invoke(t26040, NM(1066), SITE(17014), t26041, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t26042 = S37_16498; ({ const Value t26043[] = {Value(0.75)}; invoke(t26042, NM(254), SITE(17015), t26043, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26044 = d_16503; ({ const Value t26045[] = {({ const Value t26046 = S37_16498; ({ const Value t26047[] = {Value(9.0), Value(34.0)}; invoke(t26046, NM(146), SITE(17016), t26047, uint32_t(2)); }); })}; invoke(t26044, NM(388), SITE(17017), t26045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26048[] = {S37_16498, d_16503, car3_16499}; call(G.bought_6637, undefined, t26048, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t26049 = S37_16498; ({ const Value t26050[] = {Value(0.5)}; invoke(t26049, NM(254), SITE(17018), t26050, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26051 = d_16503; ({ const Value t26052[] = {({ const Value t26053 = S37_16498; ({ const Value t26054[] = {Value(14.0), Value(40.0)}; invoke(t26053, NM(146), SITE(17019), t26054, uint32_t(2)); }); })}; invoke(t26051, NM(388), SITE(17020), t26052, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t26055[] = {S37_16498, d_16503, ({ const Value t26056 = S37_16498; ({ const Value t26057[] = {Value(20.0), Value(60.0)}; invoke(t26056, NM(146), SITE(17021), t26057, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t26055, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t26058 = S37_16498; ({ const Value t26059[] = {Value(function(w1641, "", 0, {more8_16505}, 2)), Value(150.0)}; invoke(t26058, NM(1077), SITE(17022), t26059, uint32_t(2)); }); })});
if (truthy(({ const Value t26060 = S37_16498; ({ const Value t26061[] = {Value(0.15)}; invoke(t26060, NM(254), SITE(17023), t26061, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26062 = d_16503; ({ const Value t26063[] = {Value((num(get(car3_16499, NM(653), SITE(17024))) - 0.5)), F7_16507}; invoke(t26062, NM(1062), SITE(17025), t26063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26064 = d_16503; ({ const Value t26065[] = {TX(1089), Value(1.6)}; invoke(t26064, NM(1066), SITE(17026), t26065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26066 = d_16503; ({ const Value t26067[] = {TX(1086), Value(1.5)}; invoke(t26066, NM(1066), SITE(17027), t26067, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26068 = car3_16499; ({ const Value t26069[] = {d_16503}; invoke(t26068, NM(1073), SITE(17028), t26069, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26070 = S37_16498; ({ const Value t26071[] = {Value(1.0)}; invoke(t26070, NM(1001), SITE(17029), t26071, uint32_t(1)); }); })});
(void)({ const Value t26072 = car3_16499; invoke(t26072, NM(1074), SITE(17030), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t26073 = S37_16498; ({ const Value t26074[] = {Value(1.4)}; invoke(t26073, NM(1001), SITE(17031), t26074, uint32_t(1)); }); })});
(void)({ const Value t26075 = car3_16499; invoke(t26075, NM(1075), SITE(17032), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1639(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1639(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45470
Value w1696(const Call& c) { (void)c;     Value a2_16685 = c[0]; 
return ({ const Value t27172 = a2_16685; ({ const Value t27173[] = {TX(1056), Value(2.0)}; invoke(t27172, NM(1066), SITE(17752), t27173, uint32_t(2)); }); });
}
// deep4 51357
Value f1834(double i_18143, Value z_18112, Value H6_18109, Value land2_18125, double G17_18130, double zz_18128) { 
Value id_18144 = glue({TX(1692), z_18112, TX(129), Value(i_18143)});
Value q2_18145 = ({ const Value t30151 = get(H6_18109, NM(1242), SITE(19773)); ({ const Value t30152[] = {id_18144}; invoke(t30151, NM(197), SITE(19774), t30152, uint32_t(1)); }); });
if (({ Value t30153 = q2_18145; equal(t30153, ({ 0.0; undefined; })); })) {
{
(void)(q2_18145 = Value(1000000000.0));
{ double e_18146 = (-2.0);
for (; (e_18146 <= 2.0); (e_18146 = (e_18146 + 1.0))) {
(void)(q2_18145 = Value(({ Value t30157 = q2_18145; Jmin(num(t30157), num(({ const Value t30155 = land2_18125; ({ const Value t30156[] = {Value(((i_18143 + (e_18146 * 0.22)) * G17_18130)), Value(zz_18128)}; invoke(t30155, NM(54), SITE(19775), t30156, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t30158 = get(H6_18109, NM(1242), SITE(19776)); ({ const Value t30159[] = {id_18144, q2_18145}; invoke(t30158, NM(200), SITE(19777), t30159, uint32_t(2)); }); });
}
}
return q2_18145;
}
// function 53240
Value w1859(const Call& c) { (void)c;     Value a2_18284 = c[0]; Value b_18285 = c[1]; 
return (({ Value t30373 = element(b_18285, 0.0); less(t30373, add(element(a2_18284, 0.0), Value(0.001)), 1); }) ? b_18285 : a2_18284);
}
// function 56541
Value w2032(const Call& c) { (void)c;   const Value c2_19244 = c.fn->held_()[0]; const Value PX_19245 = c.fn->held_()[1]; const double X_19253 = num(c.fn->held_()[2]); const double z_19254 = num(c.fn->held_()[3]); const Value PY_19246 = c.fn->held_()[4]; const Value H6_19250 = c.fn->held_()[5];  const Value t32168 = listOf(c[0]); Value a2_19256 = element(t32168, 0.0); Value b_19257 = element(t32168, 1.0); Value k_19258 = c[1]; 
return ({ const Value t32169 = c2_19244; const Value t32170 = element(t32169, (truthy(k_19258) ? TX(116) : TX(117))); ({ const Value t32171[] = {({ const Value t32172[] = {add(Value(X_19253), a2_19256), add(Value(z_19254), b_19257)}; call(PX_19245, undefined, t32172, uint32_t(2)); }), ({ const Value t32173[] = {({ const Value t32174[] = {add(Value(X_19253), a2_19256)}; call(H6_19250, undefined, t32174, uint32_t(1)); }), add(Value(z_19254), b_19257)}; call(PY_19246, undefined, t32173, uint32_t(2)); })}; call(t32170, t32169, t32171, uint32_t(2)); }); });
}
// pole2 56582
Value f2037(Value z_19307, Value X_19308, double high4_19309, double arm3_19310, Value out10_19283, Value f3_19292, Value dz_19293, Value PX_19285, Value PY_19286, Value world_19287, Value mixc17_19289, Value L3_19290, Value kind3_19298, Value smear_19297, Value css12_19288, Value c2_19284, Value BLACK22_19294, Value now4_19303) { 
return ({ const Value t32251 = out10_19283; ({ const Value t32252[] = {listed({z_19307, Value(function(w2038, "", 0, {f3_19292, z_19307, dz_19293, PX_19285, X_19308, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, Value(high4_19309), Value(arm3_19310), BLACK22_19294, now4_19303}, 2))})}; invoke(t32251, NM(2), SITE(21051), t32252, uint32_t(1)); }); });
}
// r 58640
Value f2090(double q2_20248, Value world_19902, Box* i_20238, Box* j_20239) { Globals& G = *now_; 
return ({ const Value t34924[] = {get(world_19902, NM(137), SITE(22625)), Value((921.0 + q2_20248)), i_20238->v, j_20239->v}; call(G.hash_260, undefined, t34924, uint32_t(4)); });
}
// end 59199
Value f2106(Value i_20378, double to2_20379, bool back6_20380, Value k2_20372, double m3_20360, Box* c2_19900, Value world_19902, Box* X02_20035, double dX_20034, Box* PX_19936, Value za_20358, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value P15_20038, Value V5_20039, Box* yh_19933, Box* H0_19930, Value way3_20353, Value zc_20359) { Globals& G = *now_; 
if (!truthy(k2_20372)) {
return undefined;
}
Value A_3_20381 = f2104(i_20378, k2_20372, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902); Value B_2_20382 = f2105(i_20378, k2_20372, PX_19936, X02_20035, dX_20034, zc_20359, way3_20353, m3_20360, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, P15_20038, V5_20039, yh_19933, H0_19930); double L__20383 = ({ double t35266 = ({ Value t35264 = element(B_2_20382, 0.0); (num(t35264) - num(element(A_3_20381, 0.0))); }); Jhypot(t35266, ({ Value t35265 = element(B_2_20382, 1.0); (num(t35265) - num(element(A_3_20381, 1.0))); })); }); double g_20384 = (1.5 * m3_20360); double N_e_20385 = Jmin(40.0, std::floor((L__20383 / g_20384)));
{ double e_20386 = 1.0;
for (; (e_20386 < N_e_20385); (e_20386 = (e_20386 + 1.0))) {
{
double j_20387 = (back6_20380 ? (N_e_20385 - e_20386) : e_20386); double v2_20388 = ((j_20387 * g_20384) / L__20383);
(void)({ const Value t35268 = c2_19900->v; ({ const Value t35269[] = {({ Value t35275 = ({ const Value t35270[] = {element(A_3_20381, 0.0), element(B_2_20382, 0.0), Value(v2_20388)}; call(G.mix3_257, undefined, t35270, uint32_t(3)); }); add(t35275, Value(({ double t35274 = (((to2_20379 * num(k2_20372)) * m3_20360) * 0.8); (t35274 * Jmax(0.0, ({ double t35273 = (0.9 + (1.4 * num(({ const Value t35271[] = {get(world_19902, NM(137), SITE(22810)), Value(1766.0), Value(((j_20387 / 2.1) + (90.0 * Jround((num(add(X02_20035->v, Value((num(i_20378) * dX_20034)))) / dX_20034)))))}; call(G.noise_261, undefined, t35271, uint32_t(3)); })))); (t35273 + (1.1 * (num(({ const Value t35272[] = {get(world_19902, NM(137), SITE(22811)), Value(1767.0), Value((j_20387 + (64.0 * Jround((num(add(X02_20035->v, Value((num(i_20378) * dX_20034)))) / dX_20034)))))}; call(G.hash_260, undefined, t35272, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t35276[] = {element(A_3_20381, 1.0), element(B_2_20382, 1.0), Value(v2_20388)}; call(G.mix3_257, undefined, t35276, uint32_t(3)); })}; invoke(t35268, NM(186), SITE(22812), t35269, uint32_t(2)); }); });
}
} }
return undefined;
}
// T6 59616
Value f2148(double i_20721, Box* B13_20061, Box* Y_20060, Value RIM3_20064, Value cap5_20718, Box* RG_19914, Box* ra_19952, Box* rb_19953, Value world_19902, double n3_20706, double i0_20709) { Globals& G = *now_; 
return ({ Value t35942 = ({ const Value t35930[] = {element(B13_20061->v, i_20721), element(Y_20060->v, i_20721), ({ const Value t35931[] = {element(RIM3_20064, i_20721), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t35931, uint32_t(3)); })}; call(G.mix3_257, undefined, t35930, uint32_t(3)); }); add(t35942, Value(({ Value t35941 = ({ const Value t35932[] = {element(RIM3_20064, i_20721), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t35932, uint32_t(3)); }); (num(t35941) * ({ Value t35940 = add(cap5_20718, Value(({ double t35938 = ({ Value t35933 = element(B13_20061->v, i_20721); (num(t35933) - num(element(Y_20060->v, i_20721))); }); (t35938 * num(({ Value t35937 = ({ const Value t35935 = ({ const Value t35934 = get(element(RG_19914->v, ra_19952->v), NM(1450), SITE(23123)); truthy(t35934) ? t35934 : get(element(RG_19914->v, rb_19953->v), NM(1450), SITE(23124)); }); truthy(t35935) ? t35935 : Value(0.16); }); add(t35937, Value((0.12 * num(({ const Value t35936[] = {get(world_19902, NM(137), SITE(23125)), Value((742.0 + n3_20706)), Value(((i0_20709 + i_20721) / 5.0))}; call(G.noise_261, undefined, t35936, uint32_t(3)); }))))); }))); }))); Jmin(num(t35940), ({ Value t35939 = element(B13_20061->v, i_20721); (num(t35939) - num(element(Y_20060->v, i_20721))); })); })); }))); });
}
// at_ 59716
Value f2159(Value u_20806, Value n3_20752, Value E2_20761, Box* land2_19918, Value b_20757, double turn7_20765, Box* f3_19921, Box* dz_19913, Box* WX_19958, Value FRONT3_20043) { 
return (less(u_20806, Value(0.0), 0) ? ({ double t36101 = (num(n3_20752) - 1.0); f2157(Value(t36101), add(Value(1.0), u_20806), E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043); }) : (less(u_20806, Value(1.0), 1) ? ({ Value t36102 = add(n3_20752, Value(1.0)); f2157(t36102, Value((num(u_20806) - 1.0)), E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043); }) : f2157(n3_20752, u_20806, E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043)));
}
Value w2159(const Call& c) { (void)c; const Value n3_20752 = c.fn->held_()[0]; const Value E2_20761 = c.fn->held_()[1]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20757 = c.fn->held_()[3]; const double turn7_20765 = num(c.fn->held_()[4]); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT3_20043 = c.fn->held_()[8]; return Value(f2159(c[0], n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043)); }
// all6 60134
Value f2191(double most2_21046, Box* c2_19900, Value l_21042, Value draw4_21043) { 
(void)({ const Value t36766 = c2_19900->v; invoke(t36766, NM(180), SITE(23608), nullptr, uint32_t(0)); });
{ double i_21047 = 0.0;
for (; ({ double t36768 = i_21047; less(Value(t36768), lengthOf(l_21042, SITE(23609)), 0); }); (void)(i_21047 = (i_21047 + 5.0))) {
if (less(element(l_21042, (i_21047 + 3.0)), Value(most2_21046), 2)) {
(void)({ const Value t36769[] = {Value(i_21047)}; call(draw4_21043, undefined, t36769, uint32_t(1)); });
}
} }
return undefined;
}
// outdoors 61580
Value f2289(Value f4_21740, Box* inTunnel_20017, Box* tunnels_20046, Box* c2_19900, Value box10_19901, Box* right_19935, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* PX_19936, Box* PY_19937, Value world_19902, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
Value l_21741 = (truthy(inTunnel_20017->v) ? Value(array()) : ({ const Value t38741 = ({ const Value t38739 = ({ const Value t38737 = tunnels_20046->v; ({ const Value t38738[] = {Value(function(w2290, "", 1, {}, 2))}; invoke(t38737, NM(53), SITE(24728), t38738, uint32_t(1)); }); }); ({ const Value t38740[] = {Value(function(w2291, "", 1, {Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t38739, NM(16), SITE(24729), t38740, uint32_t(1)); }); }); ({ const Value t38742[] = {Value(function(w2292, "", 1, {}, 2))}; invoke(t38741, NM(53), SITE(24730), t38742, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_21741, SITE(24731)))) {
return ({ call(f4_21740, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t38743 = c2_19900->v; invoke(t38743, NM(35), SITE(24732), nullptr, uint32_t(0)); });
(void)({ const Value t38744 = c2_19900->v; invoke(t38744, NM(180), SITE(24733), nullptr, uint32_t(0)); });
(void)({ const Value t38745 = c2_19900->v; ({ const Value t38746[] = {get(box10_19901, NM(7), SITE(24734)), get(box10_19901, NM(8), SITE(24735))}; invoke(t38745, NM(187), SITE(24736), t38746, uint32_t(2)); }); });
(void)({ const Value t38747 = c2_19900->v; ({ const Value t38748[] = {right_19935->v, get(box10_19901, NM(8), SITE(24737))}; invoke(t38747, NM(186), SITE(24738), t38748, uint32_t(2)); }); });
(void)({ const Value t38749 = c2_19900->v; ({ const Value t38750[] = {right_19935->v, add(bot_19934->v, Value(2.0))}; invoke(t38749, NM(186), SITE(24739), t38750, uint32_t(2)); }); });
(void)({ const Value t38751 = c2_19900->v; ({ const Value t38752[] = {get(box10_19901, NM(7), SITE(24740)), add(bot_19934->v, Value(2.0))}; invoke(t38751, NM(186), SITE(24741), t38752, uint32_t(2)); }); });
(void)({ const Value t38753 = c2_19900->v; invoke(t38753, NM(185), SITE(24742), nullptr, uint32_t(0)); });
for (Walk t38754(l_21741); t38754.next();) { Value q2_21745 = t38754.now();
{
(void)({ const Value t38755 = c2_19900->v; ({ const Value t38756[] = {element(element(q2_21745, 0.0), 0.0), add(bot_19934->v, Value(2.0))}; invoke(t38755, NM(187), SITE(24743), t38756, uint32_t(2)); }); });
(void)({ const Value t38757 = c2_19900->v; ({ const Value t38758[] = {element(element(q2_21745, (num(lengthOf(q2_21745, SITE(24744))) - 1.0)), 0.0), add(bot_19934->v, Value(2.0))}; invoke(t38757, NM(186), SITE(24745), t38758, uint32_t(2)); }); });
{ double i_21746 = (num(lengthOf(q2_21745, SITE(24746))) - 1.0);
for (; (i_21746 >= 0.0); (i_21746 = (i_21746 - 1.0))) {
(void)({ const Value t38760 = c2_19900->v; ({ const Value t38761[] = {element(element(q2_21745, i_21746), 0.0), element(element(q2_21745, i_21746), 1.0)}; invoke(t38760, NM(186), SITE(24747), t38761, uint32_t(2)); }); });
} }
(void)({ const Value t38762 = c2_19900->v; invoke(t38762, NM(185), SITE(24748), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38763 = c2_19900->v; invoke(t38763, NM(317), SITE(24749), nullptr, uint32_t(0)); });
(void)call(f4_21740, undefined, nullptr, uint32_t(0));
(void)({ const Value t38764 = c2_19900->v; invoke(t38764, NM(40), SITE(24750), nullptr, uint32_t(0)); });
return undefined;
}
// dim15 62098
Value f2329(Value q2_22045, double kin5_22030, Box* tone3_20000, Value z_22026, Box* L3_19957, Value o_22025, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
Value p_22046 = ({ const Value t39629[] = {({ const Value t39630[] = {Value(kin5_22030), ({ Value t39634 = (less(z_22026, Value(52.0), 1) ? z_22026 : Value(0.0)); f2385(t39634, ({ const Value t39631 = L3_19957->v; ({ const Value t39632[] = {({ const Value t39633[] = {q2_22045}; call(G.hex3_1895, undefined, t39633, uint32_t(1)); })}; invoke(t39631, NM(297), SITE(25325), t39632, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); }), ({ const Value t39635[] = {q2_22045}; call(G.hex3_1895, undefined, t39635, uint32_t(1)); })}; call(G.den_326, undefined, t39630, uint32_t(3)); }), G.BLACK7_1975, Value((less(z_22026, Value(52.0), 1) ? 0.15 : (truthy(get(o_22025, NM(1498), SITE(25326))) ? 0.1 : 0.24)))}; call(G.mixc2_1897, undefined, t39629, uint32_t(3)); });
return (truthy(({ const Value t39640 = get(o_22025, NM(240), SITE(25329)); !truthy(t39640) ? t39640 : Value(less(get(L3_19957->v, NM(224), SITE(25330)), Value(0.01), 1)); })) ? ({ const Value t39636[] = {p_22046, ({ const Value t39637[] = {({ const Value t39638[] = {q2_22045}; call(G.hex3_1895, undefined, t39638, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1422, undefined, t39637, uint32_t(2)); }), Value(({ double t39639 = (0.75 * num(get(o_22025, NM(240), SITE(25327)))); (t39639 * num(get(L3_19957->v, NM(224), SITE(25328)))); }))}; call(G.mixc2_1897, undefined, t39636, uint32_t(3)); }) : p_22046);
}
// top3 61231
Value f2451(Value i_22666, Box* X02_20035, double dX_20034, Value A3_20040, Box* seaNow_20025, Value world_19902, Box* PX_19936, Box* PY_19937, Value P15_20038, Value V5_20039, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double X_22667 = num(add(X02_20035->v, Value((num(i_22666) * dX_20034)))); Value z_22668 = ({ Value t40676 = element(A3_20040, i_22666); add(t40676, Value((truthy(seaNow_20025->v) ? (4.2 + (1.2 * num(({ const Value t40675[] = {get(world_19902, NM(137), SITE(25907)), Value(645.0), Value((X_22667 / 9.0))}; call(G.noise_261, undefined, t40675, uint32_t(3)); })))) : 5.0))); });
return listed({f2364(Value(X_22667), z_22668, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(Value(({ Value t40678 = element(P15_20038, i_22666); (num(t40678) - ({ Value t40677 = element(V5_20039, i_22666); (num(t40677) * (less(element(V5_20039, i_22666), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_22668, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// function 61392
Value w2460(const Call& c) { (void)c;   const double M7_20037 = num(c.fn->held_()[0]); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20034 = num(c.fn->held_()[2]); const Value A3_20040 = c.fn->held_()[3]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_20038 = c.fn->held_()[6]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_22729 = 0.0;
for (; (i_22729 <= M7_20037); (i_22729 = (i_22729 + 1.0))) {
{
double X_22730 = num(add(X02_20035->v, Value((i_22729 * dX_20034)))); Value z_22731 = add(element(A3_20040, i_22729), Value(4.6)); Value x_22732 = f2364(Value(X_22730), z_22731, carX_19931, s2_19923, f3_19921, dz_19913); double y_22733 = f2365(element(P15_20038, i_22729), z_22731, yh_19933, H0_19930, f3_19921, dz_19913);
if (truthy(i_22729)) { (void)({ const Value t40695 = c2_19900->v; ({ const Value t40696[] = {x_22732, Value(y_22733)}; invoke(t40695, NM(186), SITE(25913), t40696, uint32_t(2)); }); });
 } else { (void)({ const Value t40697 = c2_19900->v; ({ const Value t40698[] = {x_22732, Value(y_22733)}; invoke(t40697, NM(187), SITE(25914), t40698, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t40699 = c2_19900->v; ({ const Value t40700[] = {add(right_19935->v, Value(20.0)), add(bot_19934->v, Value(2.0))}; invoke(t40699, NM(186), SITE(25915), t40700, uint32_t(2)); }); });
(void)({ const Value t40701 = c2_19900->v; ({ const Value t40702[] = {Value((num(get(box10_19901, NM(7), SITE(25916))) - 20.0)), add(bot_19934->v, Value(2.0))}; invoke(t40701, NM(186), SITE(25917), t40702, uint32_t(2)); }); });
(void)({ const Value t40703 = c2_19900->v; invoke(t40703, NM(185), SITE(25918), nullptr, uint32_t(0)); });
return undefined;
}
// function 62757
Value w2501(const Call& c) { (void)c;   const Value q2_22938 = c.fn->held_()[0]; const Value st4_22850 = c.fn->held_()[1]; const double past_22889 = num(c.fn->held_()[2]); const double own9_22888 = num(c.fn->held_()[3]); const double per_22877 = num(c.fn->held_()[4]);  Value o_22939 = c[0]; 
return Value((((equal(o_22939, q2_22938) || !truthy(get(get(o_22939, NM(153), SITE(26312)), NM(132), SITE(26313)))) || (({ Value t41145 = get(st4_22850, NM(78), SITE(26314)); (num(t41145) - num(get(o_22939, NM(78), SITE(26315)))); }) > past_22889)) || !(({ Value t41146 = get(o_22939, NM(78), SITE(26316)); less(t41146, get(q2_22938, NM(78), SITE(26317)), 0); }) ? f2497(o_22939, q2_22938, own9_22888, past_22889, per_22877) : f2497(q2_22938, o_22939, own9_22888, past_22889, per_22877))));
}
// h4 67936
Value f2636(double q2_23890, Value K_23873, Value o_23877) { Globals& G = *now_; 
return ({ const Value t43050[] = {get(get(K_23873, NM(150), SITE(27497)), NM(137), SITE(27498)), Value((763.0 + q2_23890)), get(o_23877, NM(141), SITE(27499)), get(o_23877, NM(146), SITE(27500))}; call(G.hash_260, undefined, t43050, uint32_t(4)); });
}
// dim15 67936
Value f2637(Value q2_23891, Value css12_23879, Value mixc17_23880, Value K_23873, Value o_23877, Value L3_23881) { 
return ({ const Value t43051[] = {({ const Value t43052[] = {({ const Value t43053 = K_23873; ({ const Value t43054[] = {get(o_23877, NM(139), SITE(27501)), ({ const Value t43055 = L3_23881; ({ const Value t43056[] = {q2_23891}; invoke(t43055, NM(297), SITE(27502), t43056, uint32_t(1)); }); })}; invoke(t43053, NM(313), SITE(27503), t43054, uint32_t(2)); }); }), get(L3_23881, NM(79), SITE(27504)), Value((0.5 * (1.0 - num(get(L3_23881, NM(293), SITE(27505))))))}; call(mixc17_23880, undefined, t43052, uint32_t(3)); })}; call(css12_23879, undefined, t43051, uint32_t(1)); });
}
// r 73933
Value f2759(Value e_24672, Value q2_24647, Box* j_24654) { Globals& G = *now_; 
return ({ const Value t44843[] = {get(q2_24647, NM(141), SITE(28575)), add(Value(340.0), e_24672), j_24654->v}; call(G.hash_260, undefined, t44843, uint32_t(3)); });
}
Value w2759(const Call& c) { (void)c; const Value q2_24647 = c.fn->held_()[0]; Box* j_24654 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2759(c[0], q2_24647, j_24654)); }
// function 77083
Value w2874(const Call& c) { (void)c;     Value q2_25496 = c[0]; 
return ({ const Value t46544 = get(q2_25496, NM(1592), SITE(29624)); truthy(t46544) ? t46544 : Value(0.0); });
}
// walkers2 92985
Value f3225(Value K_28618, Value Q6_28619, double z_28620, double v_28621, double G17_28622, double share9_28623, double key7_28624, Value o_28625) { Globals& G = *now_; if (missing(o_28625)) o_28625 = Value(object()); 
if (truthy(get(K_28618, NM(1632), SITE(33611)))) {
return undefined;
}
const Value t53405 = K_28618; needObject(t53405); Value time_28626 = get(t53405, NM(154), SITE(33612)); const Value t53407 = listOf(({ const Value t53406[] = {K_28618, Value(z_28620), Value(3.0)}; call(G.span3_3019, undefined, t53406, uint32_t(3)); })); Value x02_28627 = element(t53407, 0.0); Value x12_28628 = element(t53407, 1.0); double off3_28629 = (v_28621 * num(time_28626)); double dir_28630 = Jsign(v_28621);
{ Box* i_28631 = box(Value((std::floor(((num(x02_28627) - off3_28629) / G17_28622)) - 1.0)));
for (bool t53408 = false;; t53408 = true) { if (t53408) { i_28631 = box(i_28631->v); (i_28631->v = Value((num(i_28631->v) + 1.0)));
 } if (!({ Value t53409 = i_28631->v; less(t53409, Value((std::ceil(((num(x12_28628) - off3_28629) / G17_28622)) + 1.0)), 2); })) break;
{
Value r_28632 = Value(function(w3226, "r", 1, {Q6_28619, Value(key7_28624), Value(reinterpret_cast<uint64_t>(i_28631), 0)}, 2));
if (less(f3226(Value(0.0), Q6_28619, key7_28624, i_28631), Value(share9_28623), 1)) {
continue;
}
double X_28633 = ((num(({ Value t53410 = i_28631->v; add(t53410, Value((0.8 * num(f3226(Value(1.0), Q6_28619, key7_28624, i_28631))))); })) * G17_28622) + off3_28629); double end_28634 = ({ double t53415 = (X_28633 - num(({ const Value t53411 = Q6_28619; ({ const Value t53412[] = {Value(z_28620)}; invoke(t53411, NM(126), SITE(33613), t53412, uint32_t(1)); }); }))); Jmin(t53415, (num(({ const Value t53413 = Q6_28619; ({ const Value t53414[] = {Value(z_28620)}; invoke(t53413, NM(127), SITE(33614), t53414, uint32_t(1)); }); })) - X_28633)); }); Value a2_28635 = ({ const Value t53416[] = {Value(end_28634), Value(8.0), Value(18.0)}; call(G.ease_259, undefined, t53416, uint32_t(3)); });
if (less(a2_28635, Value(0.0), 2)) {
continue;
}
double id_28636 = std::floor((num(f3226(Value(2.0), Q6_28619, key7_28624, i_28631)) * 1000000.0)); Value L3_28637 = (truthy(get(o_28625, NM(122), SITE(33616))) ? ({ const Value t53417 = o_28625; ({ const Value t53418[] = {Value(id_28636), r_28632}; invoke(t53417, NM(122), SITE(33615), t53418, uint32_t(2)); }); }) : f3216(Value(id_28636))); double w_28638 = ({ double t53421 = ((({ double t53419 = (num(time_28626) * std::fabs(v_28621)); (t53419 + (40.0 * num(f3226(Value(3.0), Q6_28619, key7_28624, i_28631)))); }) / 0.72) * M_PI); (t53421 / num(({ const Value t53420 = get(L3_28637, NM(164), SITE(33617)); truthy(t53420) ? t53420 : Value(1.0); }))); }); Value was_28639 = get(get(K_28618, NM(160), SITE(33618)), NM(30), SITE(33619));
(void)({ Value t53423 = get(K_28618, NM(160), SITE(33620)); ({ const double t53422 = (num(was_28639) * num(a2_28635)); set(t53423, NM(30), Value(t53422), SITE(33621)); t53422; }); });
if (({ Value t53425 = f3226(Value(4.0), Q6_28619, key7_28624, i_28631); less(t53425, ({ const Value t53424 = get(o_28625, NM(1641), SITE(33622)); !t53424.none() ? t53424 : Value(0.3); }), 0); })) {
{
Value M7_28641 = (truthy(get(o_28625, NM(122), SITE(33624))) ? ({ const Value t53426 = o_28625; ({ const Value t53427[] = {Value((id_28636 + 7.0)), r_28632}; invoke(t53426, NM(122), SITE(33623), t53427, uint32_t(2)); }); }) : f3216(Value((id_28636 + 7.0))));
(void)({ double t53429 = (X_28633 - (dir_28630 * (0.8 + (0.3 * num(f3226(Value(5.0), Q6_28619, key7_28624, i_28631)))))); f3219(K_28618, Value(t53429), Value((z_28620 + 0.35)), ({ Obj* t53428 = object(4); copyInto(t53428, M7_28641); t53428->put(NM(142), Value(((w_28638 / 0.97) + 1.0))); t53428->put(NM(145), Value(dir_28630)); t53428->put(NM(50), Value(id_28636)); Value{t53428}; }), MISSING); });
}
}
(void)f3219(K_28618, Value(X_28633), Value(z_28620), ({ Obj* t53430 = object(5); copyInto(t53430, L3_28637); t53430->put(NM(142), Value(w_28638)); t53430->put(NM(145), Value(dir_28630)); t53430->put(NM(50), Value(id_28636)); t53430->put(NM(362), get(o_28625, NM(362), SITE(33625))); Value{t53430}; }), MISSING);
if (({ Value t53432 = f3226(Value(6.0), Q6_28619, key7_28624, i_28631); less(t53432, ({ const Value t53431 = get(o_28625, NM(1642), SITE(33626)); !t53431.none() ? t53431 : Value(0.12); }), 0); })) {
(void)f3221(K_28618, (X_28633 + (dir_28630 * 1.3)), (z_28620 - 0.1), dir_28630, w_28638, f3226(Value(7.0), Q6_28619, key7_28624, i_28631));
}
(void)({ const Value t53433 = was_28639; set(get(K_28618, NM(160), SITE(33627)), NM(30), t53433, SITE(33628)); t53433; });
}
} }
return undefined;
}
// function 93285
Value w3259(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const double S37_28694 = num(c.fn->held_()[2]); const Value st4_28680 = c.fn->held_()[3];   
return f3225(K_28678, Q6_28679, 39.7, (-2.9), 90.0, (0.5 * S37_28694), 4.0, ({ Obj* t53835 = object(4); copyInto(t53835, st4_28680); t53835->put(NM(362), Value(true)); t53835->put(NM(1641), Value(0.2)); t53835->put(NM(1642), Value(0.1)); Value{t53835}; }));
}
// tram 93323
Value f3272(Value B13_28824, double end_28825, Value j_28826) { Globals& G = *now_; 
Value q2_28827 = (truthy(j_28826) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t53907 = B13_28824; ({ const Value t53908[] = {(truthy(end_28825) ? ({ const Value t53909 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t53910[] = {Value(function(w3273, "", 1, {Value(end_28825)}, 2))}; invoke(t53909, NM(16), SITE(33897), t53910, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t53907, NM(275), SITE(33898), t53908, uint32_t(3)); }); });
(void)({ const Value t53911 = B13_28824; ({ const Value t53912[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_28827, Value(0.0)}; invoke(t53911, NM(113), SITE(33899), t53912, uint32_t(6)); }); });
(void)({ const Value t53913 = B13_28824; ({ const Value t53914[] = {Value((-4.4)), Value(1.35), Value((truthy(end_28825) ? 7.4 : 8.8)), Value(1.3), ({ const Value t53915 = B13_28824; ({ const Value t53916[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t53915, NM(132), SITE(33900), t53916, uint32_t(3)); }); }), Value(0.6)}; invoke(t53913, NM(113), SITE(33901), t53914, uint32_t(6)); }); });
{ double x_28829 = (-3.2);
for (; (x_28829 < 3.0); (void)(x_28829 = (x_28829 + 2.2))) {
(void)({ const Value t53918 = B13_28824; ({ const Value t53919[] = {listed({listed({Value(x_28829), Value(1.35)}), listed({Value(x_28829), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t53918, NM(49), SITE(33902), t53919, uint32_t(3)); }); });
} }
{ double i_28830 = 0.0;
for (; (i_28830 < 6.0); (i_28830 = (i_28830 + 1.0))) {
if (less(({ const Value t53921[] = {j_28826, Value((end_28825 + 3.0)), Value(i_28830)}; call(G.hash_260, undefined, t53921, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_28831 = ((-3.8) + (i_28830 * 1.3));
(void)({ const Value t53922 = B13_28824; ({ const Value t53923[] = {Value(x_28831), Value(2.02), Value(0.16), (truthy(get(B13_28824, NM(146), SITE(33903))) ? ({ const Value t53924[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3042, undefined, t53924, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t53922, NM(262), SITE(33904), t53923, uint32_t(4)); }); });
(void)({ const Value t53925 = B13_28824; ({ const Value t53926[] = {Value((x_28831 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B13_28824, NM(146), SITE(33905))) ? ({ const Value t53927[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3042, undefined, t53927, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t53925, NM(113), SITE(33906), t53926, uint32_t(6)); }); });
}
}
} }
if (truthy(end_28825)) {
(void)({ const Value t53928 = B13_28824; ({ const Value t53929[] = {Value(((end_28825 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B13_28824, NM(146), SITE(33907))) ? ({ const Value t53930[] = {((end_28825 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3042, undefined, t53930, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t53928, NM(113), SITE(33908), t53929, uint32_t(6)); }); });
}
return undefined;
}
// function 93400
Value w3285(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1]; const Value U2_28859 = c.fn->held_()[2];   
return f3294(K_28857, Q6_28858, U2_28859, 58.2);
}
// heap4 93464
Value f3292(Value K_28917, Value Q6_28918, Value U2_28919, Value X_28920, Value i_28921) { Globals& G = *now_; 
if (truthy(get(K_28917, NM(1632), SITE(34011)))) {
return ({ const Value t54141[] = {K_28917, Q6_28918, TX(1688), G.heap4_6934, X_28920, Value(55.0), i_28921, Value(22.0), Value(7.0)}; call(G.still5_3052, undefined, t54141, uint32_t(9)); });
}
double z_28922 = 55.0; const Value t54143 = listOf(({ const Value t54142[] = {K_28917, Q6_28918, U2_28919, X_28920, Value(z_28922)}; call(G.spot3_3053, undefined, t54142, uint32_t(5)); })); Value P15_28923 = element(t54143, 0.0); Value m3_28924 = element(t54143, 1.0); Value t_28925 = element(t54143, 2.0); const Value t54144 = K_28917; needObject(t54144); Value time_28926 = get(t54144, NM(154), SITE(34012)); double u_28927 = Jmod(num(({ double t54146 = (num(time_28926) * 0.09); add(Value(t54146), ({ const Value t54145[] = {i_28921, Value(4.0)}; call(G.hash_260, undefined, t54145, uint32_t(2)); })); })), 1.0); Value reach8_28928 = ((u_28927 < 0.5) ? ({ const Value t54147[] = {Value(u_28927), Value(0.04), Value(0.4)}; call(G.ease_259, undefined, t54147, uint32_t(3)); }) : Value((1.0 - num(({ const Value t54148[] = {Value(u_28927), Value(0.55), Value(0.92)}; call(G.ease_259, undefined, t54148, uint32_t(3)); }))))); bool full_28929 = ((u_28927 > 0.3) && (u_28927 < 0.88));
(void)({ const Value t54149 = P15_28923; ({ const Value t54150[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t54151[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_28925, undefined, t54151, uint32_t(1)); })}; invoke(t54149, NM(275), SITE(34013), t54150, uint32_t(2)); }); });
{ double e2_28933 = 0.0;
for (; (e2_28933 < 14.0); (e2_28933 = (e2_28933 + 1.0))) {
(void)({ const Value t54153 = P15_28923; ({ const Value t54154[] = {Value((1.8 + (6.4 * num(({ const Value t54155[] = {i_28921, Value(e2_28933)}; call(G.hash_260, undefined, t54155, uint32_t(2)); }))))), Value((0.2 + ({ double t54158 = (1.6 * num(({ const Value t54156[] = {i_28921, Value(e2_28933), Value(2.0)}; call(G.hash_260, undefined, t54156, uint32_t(3)); }))); (t54158 * (1.0 - (std::fabs((num(({ const Value t54157[] = {i_28921, Value(e2_28933)}; call(G.hash_260, undefined, t54157, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t54159[] = {i_28921, Value(e2_28933), Value(3.0)}; call(G.hash_260, undefined, t54159, uint32_t(3)); }))))), ({ const Value t54160[] = {(truthy(Jmod(e2_28933, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_28925, undefined, t54160, uint32_t(1)); }), Value(true)}; invoke(t54153, NM(262), SITE(34014), t54154, uint32_t(5)); }); });
} }
(void)({ const Value t54161 = P15_28923; ({ const Value t54162[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t54163[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28925, undefined, t54163, uint32_t(1)); }), Value(true)}; invoke(t54161, NM(113), SITE(34015), t54162, uint32_t(6)); }); });
(void)({ const Value t54164 = P15_28923; ({ const Value t54165[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t54166[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_28925, undefined, t54166, uint32_t(1)); }), Value(true)}; invoke(t54164, NM(113), SITE(34016), t54165, uint32_t(6)); }); });
(void)({ const Value t54167 = P15_28923; ({ const Value t54168[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t54169[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28925, undefined, t54169, uint32_t(1)); }), Value(true)}; invoke(t54167, NM(113), SITE(34017), t54168, uint32_t(6)); }); });
(void)({ const Value t54170 = P15_28923; ({ const Value t54171[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t54172 = K_28917; ({ const Value t54173[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t54172, NM(263), SITE(34018), t54173, uint32_t(2)); }); }), Value(true)}; invoke(t54170, NM(113), SITE(34019), t54171, uint32_t(6)); }); });
Value a2_28930 = ({ const Value t54174[] = {Value(1.15), Value(0.5), reach8_28928}; call(G.mix3_257, undefined, t54174, uint32_t(3)); }); Value e_28931 = listed({Value(((-1.8) + (std::cos(num(a2_28930)) * 3.0))), Value((1.5 + (std::sin(num(a2_28930)) * 3.0)))}); Value q2_28932 = listed({({ Value t54176 = element(e_28931, 0.0); add(t54176, ({ const Value t54175[] = {Value(0.5), Value(2.0), reach8_28928}; call(G.mix3_257, undefined, t54175, uint32_t(3)); })); }), Value(({ Value t54178 = element(e_28931, 1.0); (num(t54178) - num(({ const Value t54177[] = {Value(1.2), Value(2.2), reach8_28928}; call(G.mix3_257, undefined, t54177, uint32_t(3)); }))); }))});
(void)({ const Value t54179 = P15_28923; ({ const Value t54180[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_28931, q2_28932})}), ({ const Value t54181[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28925, undefined, t54181, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_28924))))}; invoke(t54179, NM(276), SITE(34020), t54180, uint32_t(3)); }); });
(void)({ const Value t54182 = P15_28923; ({ const Value t54183[] = {listed({listed({Value((num(element(q2_28932, 0.0)) - 0.5)), add(element(q2_28932, 1.0), Value(0.1))}), listed({Value((num(element(q2_28932, 0.0)) - 0.35)), Value((num(element(q2_28932, 1.0)) - 0.75))}), listed({add(element(q2_28932, 0.0), Value(0.5)), Value((num(element(q2_28932, 1.0)) - 0.8))}), listed({add(element(q2_28932, 0.0), Value(0.6)), element(q2_28932, 1.0)})}), ({ const Value t54184[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_28925, undefined, t54184, uint32_t(1)); })}; invoke(t54182, NM(275), SITE(34021), t54183, uint32_t(2)); }); });
if (full_28929) {
(void)({ const Value t54185 = P15_28923; ({ const Value t54186[] = {add(element(q2_28932, 0.0), Value(0.05)), add(element(q2_28932, 1.0), Value(0.05)), Value(0.4), ({ const Value t54187[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_28925, undefined, t54187, uint32_t(1)); }), Value(true)}; invoke(t54185, NM(262), SITE(34022), t54186, uint32_t(5)); }); });
}
(void)({ const Value t54188[] = {K_28917, P15_28923, Value(2.6), Value(0.8), Value(1.6), m3_28924, add(i_28921, Value(7.0)), Value(4.0)}; call(G.dusty_3054, undefined, t54188, uint32_t(8)); });
if (less(({ const Value t54189[] = {i_28921, Value(6.0)}; call(G.hash_260, undefined, t54189, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t54193 = (num(X_28920) - 6.2); f3219(K_28917, Value(t54193), Value((z_28922 - 0.1)), ({ Obj* t54190 = object(4); copyInto(t54190, ({ const Value t54191 = get(G.LOOKS2_3050, NM(1656), SITE(34023)); ({ const Value t54192[] = {Value(((num(i_28921) * 17.0) + 3.0))}; invoke(t54191, NM(122), SITE(34024), t54192, uint32_t(1)); }); })); t54190->put(NM(144), element(listed({TX(800), TX(1086), TX(2216)}), Jmod(std::fabs(num(i_28921)), 3.0))); t54190->put(NM(145), Value(1.0)); t54190->put(NM(50), Value(double(i32(num(i_28921)) & i32(31.0)))); Value{t54190}; }), MISSING); });
}
return undefined;
}
Value w3292(const Call& c) { (void)c;  return Value(f3292(c[0], c[1], c[2], c[3], c[4])); }
// rockRoof 95163
Value f3423(Value K_29940, Value q2_29941, double a2_29942, double b_29943) { Globals& G = *now_; 
const Value t56441 = K_29940; needObject(t56441); Value c2_29944 = get(t56441, NM(160), SITE(35445)); Value f3_29945 = get(t56441, NM(202), SITE(35446)); Value dz_29946 = get(t56441, NM(314), SITE(35447)); Value PX_29947 = get(t56441, NM(323), SITE(35448)); Value PY_29948 = get(t56441, NM(324), SITE(35449)); double m3_29949 = (num(f3_29945) / num(add(G.Z0_3085, dz_29946)));
(void)({ const Value t56442 = c2_29944; invoke(t56442, NM(180), SITE(35450), nullptr, uint32_t(0)); });
(void)({ const Value t56443 = c2_29944; ({ const Value t56444[] = {({ const Value t56445[] = {Value(a2_29942), G.Z0_3085}; call(PX_29947, undefined, t56445, uint32_t(2)); }), ({ const Value t56446[] = {({ Value t56447 = f3424(a2_29942, K_29940); add(t56447, Value(G.H3_3087)); }), G.Z0_3085}; call(PY_29948, undefined, t56446, uint32_t(2)); })}; invoke(t56443, NM(187), SITE(35451), t56444, uint32_t(2)); }); });
(void)({ const Value t56448 = c2_29944; ({ const Value t56449[] = {({ const Value t56450[] = {Value(b_29943), G.Z0_3085}; call(PX_29947, undefined, t56450, uint32_t(2)); }), ({ const Value t56451[] = {({ Value t56452 = f3424(b_29943, K_29940); add(t56452, Value(G.H3_3087)); }), G.Z0_3085}; call(PY_29948, undefined, t56451, uint32_t(2)); })}; invoke(t56448, NM(186), SITE(35452), t56449, uint32_t(2)); }); });
(void)({ const Value t56453 = c2_29944; ({ const Value t56454[] = {({ const Value t56455[] = {Value(b_29943), G.Z0_3085}; call(PX_29947, undefined, t56455, uint32_t(2)); }), ({ const Value t56456[] = {add(({ Value t56457 = f3424(b_29943, K_29940); add(t56457, Value(G.H3_3087)); }), Value(1.0)), G.Z0_3085}; call(PY_29948, undefined, t56456, uint32_t(2)); })}; invoke(t56453, NM(186), SITE(35453), t56454, uint32_t(2)); }); });
(void)({ const Value t56458 = c2_29944; ({ const Value t56459[] = {({ const Value t56460[] = {Value(a2_29942), G.Z0_3085}; call(PX_29947, undefined, t56460, uint32_t(2)); }), ({ const Value t56461[] = {add(({ Value t56462 = f3424(a2_29942, K_29940); add(t56462, Value(G.H3_3087)); }), Value(1.0)), G.Z0_3085}; call(PY_29948, undefined, t56461, uint32_t(2)); })}; invoke(t56458, NM(186), SITE(35454), t56459, uint32_t(2)); }); });
(void)({ const Value t56463 = c2_29944; invoke(t56463, NM(185), SITE(35455), nullptr, uint32_t(0)); });
(void)({ const Value t56465 = ({ const Value t56464[] = {K_29940, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3095, undefined, t56464, uint32_t(3)); }); set(c2_29944, NM(27), t56465, SITE(35456)); t56465; });
(void)({ const Value t56466 = c2_29944; invoke(t56466, NM(182), SITE(35457), nullptr, uint32_t(0)); });
(void)({ const Value t56469 = ({ const Value t56467 = K_29940; ({ const Value t56468[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t56467, NM(263), SITE(35458), t56468, uint32_t(2)); }); }); set(c2_29944, NM(179), t56469, SITE(35459)); t56469; });
(void)({ const double t56470 = 1.0; set(c2_29944, NM(183), Value(t56470), SITE(35460)); t56470; });
(void)({ const Value t56471 = c2_29944; invoke(t56471, NM(184), SITE(35461), nullptr, uint32_t(0)); });
(void)({ const Value t56472 = c2_29944; invoke(t56472, NM(180), SITE(35462), nullptr, uint32_t(0)); });
{ double X_29952 = (std::ceil((a2_29942 / 3.0)) * 3.0);
for (; (X_29952 < b_29943); (void)(X_29952 = (X_29952 + 3.0))) {
{
(void)({ const Value t56474 = c2_29944; ({ const Value t56475[] = {({ const Value t56476[] = {Value(X_29952), G.Z0_3085}; call(PX_29947, undefined, t56476, uint32_t(2)); }), ({ const Value t56477[] = {add(({ Value t56478 = f3424(X_29952, K_29940); add(t56478, Value(G.H3_3087)); }), Value(0.5)), G.Z0_3085}; call(PY_29948, undefined, t56477, uint32_t(2)); })}; invoke(t56474, NM(187), SITE(35463), t56475, uint32_t(2)); }); });
(void)({ const Value t56479 = c2_29944; ({ const Value t56480[] = {({ const Value t56481[] = {Value((X_29952 + 0.6)), G.Z0_3085}; call(PX_29947, undefined, t56481, uint32_t(2)); }), ({ const Value t56482[] = {add(({ Value t56483 = f3424(X_29952, K_29940); add(t56483, Value(G.H3_3087)); }), Value(2.4)), G.Z0_3085}; call(PY_29948, undefined, t56482, uint32_t(2)); })}; invoke(t56479, NM(186), SITE(35464), t56480, uint32_t(2)); }); });
}
} }
(void)({ const Value t56486 = ({ const Value t56484 = K_29940; ({ const Value t56485[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t56484, NM(263), SITE(35465), t56485, uint32_t(2)); }); }); set(c2_29944, NM(179), t56486, SITE(35466)); t56486; });
(void)({ const double t56487 = Jmax(1.0, (0.07 * m3_29949)); set(c2_29944, NM(183), Value(t56487), SITE(35467)); t56487; });
(void)({ const Value t56488 = c2_29944; invoke(t56488, NM(184), SITE(35468), nullptr, uint32_t(0)); });
return undefined;
}
// put7 99064
Value f3606(Value K2_31385, Value P16_31386, double x_31375, double g_31347, Box* e_31380, double hh_31377, double SW_31356, Value s2_31338, bool white2_31381, Value q2_31382, Value on13_31352, bool tired2_31383) { Globals& G = *now_; 
return ({ const Value t59637[] = {K2_31385, P16_31386, Value(x_31375), Value(((g_31347 + 0.3) + (num(e_31380->v) * hh_31377))), Value(SW_31356), Value((hh_31377 - 0.14)), ({ const Value t59638[] = {get(G.WORD_3239, NM(580), SITE(37295)), ({ const Value t59639[] = {s2_31338, e_31380->v, Value(63.0)}; call(G.hash_260, undefined, t59639, uint32_t(3)); })}; call(G.pickOf3_3297, undefined, t59638, uint32_t(2)); }), (white2_31381 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_31382), made(SHAPE(563), {Value(true), Value((num(on13_31352) * (tired2_31383 ? (0.4 + (0.6 * (less(({ const Value t59640[] = {Value(std::floor((num(get(K2_31385, NM(154), SITE(37296))) * 6.0))), s2_31338}; call(G.hash_260, undefined, t59640, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_31381 ? q2_31382 : null), Value((white2_31381 ? 0.0 : (truthy(double(i32(num(e_31380->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate4_3248, undefined, t59637, uint32_t(9)); });
}
Value w3606(const Call& c) { (void)c; const double x_31375 = num(c.fn->held_()[0]); const double g_31347 = num(c.fn->held_()[1]); Box* e_31380 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_31377 = num(c.fn->held_()[3]); const double SW_31356 = num(c.fn->held_()[4]); const Value s2_31338 = c.fn->held_()[5]; const bool white2_31381 = truthy(c.fn->held_()[6]); const Value q2_31382 = c.fn->held_()[7]; const Value on13_31352 = c.fn->held_()[8]; const bool tired2_31383 = truthy(c.fn->held_()[9]); return Value(f3606(c[0], c[1], x_31375, g_31347, e_31380, hh_31377, SW_31356, s2_31338, white2_31381, q2_31382, on13_31352, tired2_31383)); }
// function 99266
Value w3629(const Call& c) { (void)c;     Value v_31508 = c[0]; 
return Value((num(v_31508) * 0.74));
}
// villa_ 99285
Value f3633(Value K_31513, Value P15_31514, Value a2_31515, Value w_31516, Value s2_31517, Value X_31518) { Globals& G = *now_; 
const Value t60009 = K_31513; needObject(t60009); Value L3_31519 = get(t60009, NM(192), SITE(37442)); Value f3_31520 = ({ const Value t60010[] = {K_31513}; call(G.near6_2510, undefined, t60010, uint32_t(1)); }); double b_31522 = (num(w_31516) * 0.62); Value ti_31523 = ({ Value t60011 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t60011, double(i32((num(f3634(1.0, s2_31517)) * 4.0)) | i32(0.0))); }); Value tile_31524 = ({ const Value t60012[] = {({ Value t60013 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t60013, double(i32((num(f3634(2.0, s2_31517)) * 4.0)) | i32(0.0))); })}; call(f3_31520, undefined, t60012, uint32_t(1)); }); Value x_31525 = ({ Value t60015 = add(a2_31515, Value(0.5)); add(t60015, Value(({ double t60014 = ((num(w_31516) - b_31522) - 1.0); (t60014 * (less(f3634(3.0, s2_31517), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_31526 = 2.9;
(void)({ const Value t60016[] = {K_31513, P15_31514, X_31518, x_31525, Value(b_31522), Value(5.7), Value(G.FZ_3295), Value(8.0), ({ const Value t60017[] = {({ const Value t60018 = ti_31523; ({ const Value t60019[] = {Value(function(w3635, "", 1, {}, 2))}; invoke(t60018, NM(16), SITE(37443), t60019, uint32_t(1)); }); })}; call(f3_31520, undefined, t60017, uint32_t(1)); })}; call(G.flank2_3303, undefined, t60016, uint32_t(9)); });
(void)({ const Value t60020 = P15_31514; ({ const Value t60021[] = {x_31525, Value(0.0), Value(b_31522), Value(5.7), ({ const Value t60022[] = {ti_31523}; call(f3_31520, undefined, t60022, uint32_t(1)); })}; invoke(t60020, NM(113), SITE(37444), t60021, uint32_t(5)); }); });
(void)({ const Value t60023 = P15_31514; ({ const Value t60024[] = {Value((num(x_31525) - 0.6)), Value((y_31526 - 0.1)), Value((b_31522 + 1.2)), Value(0.2), ({ const Value t60025[] = {({ const Value t60026 = ti_31523; ({ const Value t60027[] = {Value(function(w3636, "", 1, {}, 2))}; invoke(t60026, NM(16), SITE(37445), t60027, uint32_t(1)); }); })}; call(f3_31520, undefined, t60025, uint32_t(1)); })}; invoke(t60023, NM(113), SITE(37446), t60024, uint32_t(5)); }); });
(void)({ const Value t60028 = P15_31514; ({ const Value t60029[] = {listed({listed({Value((num(x_31525) - 0.8)), Value(y_31526)}), listed({Value((num(x_31525) - 0.1)), Value((y_31526 + 0.7))}), listed({add(add(x_31525, Value(b_31522)), Value(0.1)), Value((y_31526 + 0.7))}), listed({add(add(x_31525, Value(b_31522)), Value(0.8)), Value(y_31526)})}), tile_31524}; invoke(t60028, NM(275), SITE(37447), t60029, uint32_t(2)); }); });
(void)({ const Value t60030[] = {K_31513, P15_31514, add(x_31525, Value(0.5)), Value(0.2), Value((b_31522 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_31517, made(SHAPE(558), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3249, undefined, t60030, uint32_t(10)); });
(void)({ const Value t60031[] = {K_31513, P15_31514, add(x_31525, Value(0.5)), Value(3.4), Value((b_31522 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_31517, Value(1.0)), made(SHAPE(558), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3249, undefined, t60031, uint32_t(10)); });
(void)({ const Value t60032 = P15_31514; ({ const Value t60033[] = {add(x_31525, Value((b_31522 * 0.3))), Value((y_31526 + 0.7)), Value((b_31522 * 0.6)), Value(0.8), ({ const Value t60034[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_31520, undefined, t60034, uint32_t(1)); })}; invoke(t60032, NM(113), SITE(37448), t60033, uint32_t(5)); }); });
if (((less(get(get(K_31513, NM(151), SITE(37449)), NM(134), SITE(37450)), Value(0.05), 0) && less(get(L3_31519, NM(293), SITE(37451)), Value(0.4), 1)) && less(f3634(4.0, s2_31517), Value(0.6), 0))) {
{
(void)({ const Value t60035 = P15_31514; ({ const Value t60036[] = {add(x_31525, Value((b_31522 * 0.36))), Value((y_31526 + 0.8)), Value(1.4), Value(1.0), ({ const Value t60037[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_31520, undefined, t60037, uint32_t(1)); }), Value(false)}; invoke(t60035, NM(113), SITE(37452), t60036, uint32_t(6)); }); });
(void)({ const Value t60038 = P15_31514; ({ const Value t60039[] = {add(add(x_31525, Value((b_31522 * 0.36))), Value(1.6)), Value((y_31526 + 0.8)), Value(1.4), Value(1.0), ({ const Value t60040[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_31520, undefined, t60040, uint32_t(1)); }), Value(false)}; invoke(t60038, NM(113), SITE(37453), t60039, uint32_t(6)); }); });
}
}
(void)({ const Value t60041[] = {K_31513, P15_31514, add(x_31525, Value((b_31522 / 2.0))), Value(b_31522), Value(5.6), Value(2.1), tile_31524, made(SHAPE(564), {(less(f3634(5.0, s2_31517), Value(0.6), 0) ? TX(195) : TX(190)), Value(0.8), Value(0.5)})}; call(G.roof2_3251, undefined, t60041, uint32_t(8)); });
Value cx_31527 = (less(f3634(3.0, s2_31517), Value(0.5), 0) ? add(a2_31515, Value(((num(w_31516) - b_31522) / 2.0))) : add(({ Value t60042 = add(a2_31515, Value(b_31522)); add(t60042, Value(((num(w_31516) - b_31522) / 2.0))); }), Value(0.3)));
if (less(f3634(6.0, s2_31517), Value(0.6), 0)) {
{
(void)({ const Value t60043 = K_31513; ({ const Value t60044[] = {made(SHAPE(504), {(less(f3634(7.0, s2_31517), Value(0.5), 0) ? TX(2324) : TX(2325)), s2_31517, add(X_31518, cx_31527), Value((less(f3634(8.0, s2_31517), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t60045 = get(get(get(get(K_31513, NM(150), SITE(37454)), NM(79), SITE(37455)), NM(748), SITE(37456)), NM(297), SITE(37457)); element(t60045, double(i32((num(f3634(9.0, s2_31517)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3295 - 0.4)), Value(function(w3637, "", 1, {K_31513}, 2))}; invoke(t60043, NM(1513), SITE(37458), t60044, uint32_t(3)); }); });
(void)({ const Value t60046 = P15_31514; ({ const Value t60047[] = {listed({listed({listed({Value((num(cx_31527) - 1.7)), Value(0.0)}), listed({Value((num(cx_31527) - 1.7)), Value(2.3)}), listed({add(cx_31527, Value(1.9)), Value(2.5)})})}), ({ const Value t60048[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_31520, undefined, t60048, uint32_t(1)); }), Value(1.6)}; invoke(t60046, NM(276), SITE(37459), t60047, uint32_t(3)); }); });
}
} else {
(void)({ const Value t60049[] = {K_31513, P15_31514, cx_31527, Value(4.6), TX(2326), ({ const Value t60050[] = {s2_31517, Value(6.0)}; call(G.mod2_3296, undefined, t60050, uint32_t(2)); })}; call(G.grow2_3283, undefined, t60049, uint32_t(6)); });
}
Value l_31528 = ({ const Value t60051[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_31520, undefined, t60051, uint32_t(1)); });
(void)({ const Value t60052 = P15_31514; ({ const Value t60053[] = {Value((num(a2_31515) - 0.2)), Value(0.0), Value((num(w_31516) * 0.4)), Value(1.2), l_31528}; invoke(t60052, NM(113), SITE(37460), t60053, uint32_t(5)); }); });
(void)({ const Value t60054 = P15_31514; ({ const Value t60055[] = {listed({listed({listed({Value((num(a2_31515) - 0.2)), Value(0.4)}), listed({Value(({ double t60056 = (num(a2_31515) - 0.2); (t60056 + (num(w_31516) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_31515) - 0.2)), Value(0.8)}), listed({Value(({ double t60057 = (num(a2_31515) - 0.2); (t60057 + (num(w_31516) * 0.4)); })), Value(0.8)})})}), ({ const Value t60058[] = {K_31513, Value(0.16)}; call(G.shade7_3250, undefined, t60058, uint32_t(2)); }), Value(0.6)}; invoke(t60054, NM(276), SITE(37461), t60055, uint32_t(3)); }); });
{ double e_31533 = 0.0;
for (; (e_31533 < 3.0); (e_31533 = (e_31533 + 1.0))) {
(void)({ const Value t60060 = P15_31514; ({ const Value t60061[] = {({ const Value t60062[] = {Value(({ double t60063 = (num(s2_31517) * 5.0); (t60063 + e_31533); })), ({ Value t60064 = add(a2_31515, Value(0.5)); add(t60064, Value((e_31533 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t60062, uint32_t(7)); }), ({ const Value t60065[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_31520, undefined, t60065, uint32_t(1)); }), Value(false)}; invoke(t60060, NM(275), SITE(37462), t60061, uint32_t(3)); }); });
} }
return undefined;
}
Value w3633(const Call& c) { (void)c;  return Value(f3633(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 99703
Value w3680(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31861 = c.fn->held_()[0];  Value X_31865 = c[0]; 
return ({ Value t60862; t60862 = ({ const Value t60864 = ({ const Value t60863[] = {K_31861, X_31865}; call(G.lookAt2_3299, undefined, t60863, uint32_t(2)); }); if (t60864.none()) goto L60861; get(t60864, NM(122), SITE(37878)); }); L60861: t60862; });
}
// W9 100756
double f3766(double u_32522, Value K_32504, Value e_32515, Value s2_32508, double d_32517, Value L__32514) { 
return ({ double t62882 = ((0.22 * std::sin(num(add(Value((({ Value t62881 = get(K_32504, NM(154), SITE(38823)); (num(t62881) * (2.4 + (num(e_32515) * 0.3))); }) - (u_32522 * 5.0))), s2_32508)))) * u_32522); (t62882 - (((d_32517 * num(L__32514)) * 0.7) * u_32522)); });
}
// shore5 105761
Value f3988(Value sc_34071, Value L3_34072, Value l_34073, Value side7_34074, Value o_34075) { Globals& G = *now_; 
Value ring7_34076 = Value(array()); Value sd_34077 = get(get(sc_34071, NM(4), SITE(40569)), NM(137), SITE(40570));
{ double i_34085 = 0.0;
for (; (i_34085 < 4.0); (i_34085 = (i_34085 + 1.0))) {
{
Value e_34086 = element(l_34073, i_34085); Value g_34087 = element(l_34073, double(i32((i_34085 + 1.0)) & i32(3.0)));
(void)({ const Value t65542 = ring7_34076; ({ const Value t65543[] = {e_34086}; invoke(t65542, NM(2), SITE(40571), t65543, uint32_t(1)); }); });
if (({ bool t65544 = !equal(get(e_34086, NM(520), SITE(40572)), null); (t65544 == !equal(get(g_34087, NM(520), SITE(40573)), null)); })) {
continue;
}
Value a2_34088 = (!equal(get(e_34086, NM(520), SITE(40574)), null) ? e_34086 : g_34087); Value b_34089 = (equal(a2_34088, e_34086) ? g_34087 : e_34086); Value u_34090 = ({ const Value t65545[] = {sd_34077, ({ Value t65546 = get(a2_34088, NM(78), SITE(40575)); add(t65546, get(b_34089, NM(78), SITE(40576))); }), ({ Value t65547 = get(a2_34088, NM(139), SITE(40577)); add(t65547, get(b_34089, NM(139), SITE(40578))); }), Value(({ Value t65548 = get(b_34089, NM(203), SITE(40579)); (num(t65548) - num(get(a2_34088, NM(203), SITE(40580)))); }))}; call(G.edgeOf3_3561, undefined, t65545, uint32_t(4)); });
Value m3_34091 = ({ Obj* t65549 = object(9); copyInto(t65549, b_34089); t65549->put(NM(254), listed({({ const Value t65550[] = {element(get(a2_34088, NM(254), SITE(40581)), 0.0), element(get(b_34089, NM(254), SITE(40582)), 0.0), u_34090}; call(G.mix3_257, undefined, t65550, uint32_t(3)); }), element(get(a2_34088, NM(254), SITE(40583)), 1.0), ({ const Value t65551[] = {element(get(a2_34088, NM(254), SITE(40584)), 2.0), element(get(b_34089, NM(254), SITE(40585)), 2.0), u_34090}; call(G.mix3_257, undefined, t65551, uint32_t(3)); })})); t65549->put(NM(203), get(a2_34088, NM(203), SITE(40586))); t65549->put(NM(78), ({ const Value t65552[] = {get(a2_34088, NM(78), SITE(40587)), get(b_34089, NM(78), SITE(40588)), u_34090}; call(G.mix3_257, undefined, t65552, uint32_t(3)); })); t65549->put(NM(139), ({ const Value t65553[] = {get(a2_34088, NM(139), SITE(40589)), get(b_34089, NM(139), SITE(40590)), u_34090}; call(G.mix3_257, undefined, t65553, uint32_t(3)); })); t65549->put(NM(248), ({ const Value t65554[] = {get(a2_34088, NM(248), SITE(40591)), get(b_34089, NM(248), SITE(40592)), u_34090}; call(G.mix3_257, undefined, t65554, uint32_t(3)); })); t65549->put(NM(362), ({ const Value t65555[] = {get(a2_34088, NM(362), SITE(40593)), get(b_34089, NM(362), SITE(40594)), u_34090}; call(G.mix3_257, undefined, t65555, uint32_t(3)); })); t65549->put(NM(520), get(a2_34088, NM(520), SITE(40595))); t65549->put(NM(620), Value(1.0)); Value{t65549}; });
(void)({ const Value t65556 = ring7_34076; ({ const Value t65557[] = {m3_34091}; invoke(t65556, NM(2), SITE(40596), t65557, uint32_t(1)); }); });
}
} }
Value damp_34079 = Value(function(w3990, "damp", 1, {o_34075, sc_34071}, 2)); bool wet__34080 = (equal(get(get(get(sc_34071, NM(4), SITE(40597)), NM(79), SITE(40598)), NM(50), SITE(40599)), TX(79)) || equal(get(get(get(sc_34071, NM(4), SITE(40600)), NM(79), SITE(40601)), NM(50), SITE(40602)), TX(146))); Value G17_34081 = Value(function(w3991, "G17", 1, {Value(wet__34080), sc_34071}, 2)); Value share9_34082 = Value(function(w3992, "share9", 1, {o_34075}, 2));
Value same_34083 = ({ const Value t65558 = ring7_34076; ({ const Value t65559[] = {Value(function(w3993, "", 1, {}, 2))}; invoke(t65558, NM(53), SITE(40603), t65559, uint32_t(1)); }); }); Value dry6_34084 = ({ const Value t65560 = ring7_34076; ({ const Value t65561[] = {Value(function(w3994, "", 1, {}, 2))}; invoke(t65560, NM(53), SITE(40604), t65561, uint32_t(1)); }); });
if (((((!equal(get(element(l_34073, 0.0), NM(520), SITE(40605)), null) && !equal(get(element(l_34073, 2.0), NM(520), SITE(40606)), null)) && equal(get(element(l_34073, 1.0), NM(520), SITE(40607)), null)) && equal(get(element(l_34073, 3.0), NM(520), SITE(40608)), null)) || (((!equal(get(element(l_34073, 1.0), NM(520), SITE(40609)), null) && !equal(get(element(l_34073, 3.0), NM(520), SITE(40610)), null)) && equal(get(element(l_34073, 0.0), NM(520), SITE(40611)), null)) && equal(get(element(l_34073, 2.0), NM(520), SITE(40612)), null)))) {
{
{ double i_34105 = 0.0;
for (; (i_34105 < 8.0); (void)(i_34105 = (i_34105 + 1.0))) {
if ((!truthy(get(element(ring7_34076, i_34105), NM(620), SITE(40613))) && equal(get(element(ring7_34076, i_34105), NM(520), SITE(40614)), null))) {
(void)f3989(listed({element(ring7_34076, i_34105), element(ring7_34076, double(i32((i_34105 + 1.0)) & i32(7.0))), element(ring7_34076, double(i32((i_34105 + 7.0)) & i32(7.0)))}), 0.0, G17_34081, damp_34079, share9_34082, o_34075, L3_34072);
}
} }
(void)f3989(same_34083, 1.0, Value(function(w3995, "", 0, {o_34075}, 2)), undefined, undefined, o_34075, L3_34072);
return undefined;
}
}
if (less(lengthOf(same_34083, SITE(40615)), Value(2.0), 1)) {
(void)f3989(same_34083, 1.0, Value(function(w3996, "", 0, {o_34075}, 2)), undefined, undefined, o_34075, L3_34072);
}
if (less(lengthOf(dry6_34084, SITE(40616)), Value(2.0), 1)) {
(void)f3989(dry6_34084, 0.0, G17_34081, damp_34079, share9_34082, o_34075, L3_34072);
}
return undefined;
}
// slab2 106132
Value f4009(Value T5_34237, Value sc_34238, Value L3_34239, Value i_34240, Value S37_34241) { Globals& G = *now_; 
const Value t65775 = T5_34237; needObject(t65775); Value a2_34242 = get(t65775, NM(126), SITE(40777)); Value box10_34243 = get(t65775, NM(113), SITE(40778)); Value m3_34244 = get(i_34240, NM(78), SITE(40779)); Value R5_34245 = ({ const Value t65776[] = {S37_34241}; call(G.rimOf_610, undefined, t65776, uint32_t(1)); }); Value n3_34246 = lengthOf(R5_34245, SITE(40780)); double mid5_34249 = (num(({ Value t65777 = get(S37_34241, NM(1017), SITE(40781)); add(t65777, get(S37_34241, NM(1018), SITE(40782))); })) / 2.0);
if (truthy(get(S37_34241, NM(408), SITE(40783)))) {
{
Value y_34253 = ({ Value t65780 = ({ const Value t65778 = S37_34241; ({ const Value t65779[] = {Value(mid5_34249)}; invoke(t65778, NM(203), SITE(40784), t65779, uint32_t(1)); }); }); add(t65780, get(S37_34241, NM(153), SITE(40785))); }); Value r_34254 = add(y_34253, get(S37_34241, NM(408), SITE(40786))); Value x02_34255 = add(m3_34244, get(S37_34241, NM(126), SITE(40787))); Value x12_34256 = add(m3_34244, get(S37_34241, NM(127), SITE(40788))); double N8_34257 = (less(element(get(S37_34241, NM(13), SITE(40789)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t65781(listed({listed({Value((num(get(S37_34241, NM(1017), SITE(40790))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S37_34241, NM(1018), SITE(40791)), Value(0.3)), Value(0.84), Value(3.0)})})); t65781.next();) { const Value t65782 = listOf(t65781.now()); Value o_34260 = element(t65782, 0.0); Value k_34261 = element(t65782, 1.0); Value q2_34262 = element(t65782, 2.0);
{ double e_34263 = 0.0;
for (; (e_34263 < N8_34257); (e_34263 = (e_34263 + 1.0))) {
{
Value s2_34264 = ({ const Value t65784[] = {Value((num(x02_34255) - 0.3)), add(x12_34256, Value(0.3)), Value((e_34263 / N8_34257))}; call(G.mix3_257, undefined, t65784, uint32_t(3)); }); Value t_34265 = ({ const Value t65785[] = {Value((num(x02_34255) - 0.3)), add(x12_34256, Value(0.3)), Value(((e_34263 + 1.0) / N8_34257))}; call(G.mix3_257, undefined, t65785, uint32_t(3)); });
Value l_34266 = listed({({ const Value t65786[] = {s2_34264, o_34260, Value((num(y_34253) - 0.12))}; call(a2_34242, undefined, t65786, uint32_t(3)); }), ({ const Value t65787[] = {t_34265, o_34260, Value((num(y_34253) - 0.12))}; call(a2_34242, undefined, t65787, uint32_t(3)); }), ({ const Value t65788[] = {t_34265, Value(mid5_34249), r_34254}; call(a2_34242, undefined, t65788, uint32_t(3)); }), ({ const Value t65789[] = {s2_34264, Value(mid5_34249), r_34254}; call(a2_34242, undefined, t65789, uint32_t(3)); })});
(void)({ const Value t65790 = L3_34239; ({ Arr* t65791 = array(3); spread(t65791, (truthy(q2_34262) ? l_34266 : ({ const Value t65792 = l_34266; invoke(t65792, NM(222), SITE(40792), nullptr, uint32_t(0)); }))); t65791->push(f4011(({ const Value t65793[] = {get(S37_34241, NM(13), SITE(40793)), Value((num(k_34261) * f4012(add(Value(e_34263), q2_34262))))}; call(G.dim4_3568, undefined, t65793, uint32_t(2)); }), sc_34238)); t65791->push(Value(3.0)); const Value t65791r = invoke(t65790, NM(1663), SITE(40794), t65791->a, uint32_t(t65791->n)); keep(t65791); t65791r; }); });
}
} }
}
for (Walk t65794(listed({listed({x02_34255, Value(0.92)}), listed({x12_34256, Value(0.72)})})); t65794.next();) { const Value t65795 = listOf(t65794.now()); Value x_34267 = element(t65795, 0.0); Value k_34268 = element(t65795, 1.0);
(void)({ const Value t65796 = L3_34239; ({ const Value t65797[] = {({ const Value t65798[] = {x_34267, get(S37_34241, NM(1017), SITE(40795)), y_34253}; call(a2_34242, undefined, t65798, uint32_t(3)); }), ({ const Value t65799[] = {x_34267, get(S37_34241, NM(1018), SITE(40796)), y_34253}; call(a2_34242, undefined, t65799, uint32_t(3)); }), ({ const Value t65800[] = {x_34267, Value(mid5_34249), Value((num(r_34254) - 0.05))}; call(a2_34242, undefined, t65800, uint32_t(3)); }), ({ const Value t65801[] = {x_34267, Value(mid5_34249), Value((num(r_34254) - 0.05))}; call(a2_34242, undefined, t65801, uint32_t(3)); }), ({ const Value t65802[] = {get(S37_34241, NM(208), SITE(40797)), k_34268}; call(G.dim4_3568, undefined, t65802, uint32_t(2)); }), Value(3.0)}; invoke(t65796, NM(1663), SITE(40798), t65797, uint32_t(6)); }); });
}
}
} else {
{ double e_34269 = 1.0;
for (; ({ double t65804 = e_34269; (t65804 < (num(n3_34246) - 2.0)); }); (void)(e_34269 = (e_34269 + 2.0))) {
(void)({ const Value t65805 = L3_34239; ({ const Value t65806[] = {({ Value t65807 = element(R5_34245, (e_34269 + 2.0)); f4010(t65807, get(S37_34241, NM(153), SITE(40799)), a2_34242, m3_34244, S37_34241); }), ({ Value t65808 = element(R5_34245, (e_34269 + 1.0)); f4010(t65808, get(S37_34241, NM(153), SITE(40800)), a2_34242, m3_34244, S37_34241); }), ({ Value t65809 = element(R5_34245, e_34269); f4010(t65809, get(S37_34241, NM(153), SITE(40801)), a2_34242, m3_34244, S37_34241); }), ({ Value t65810 = element(R5_34245, 0.0); f4010(t65810, get(S37_34241, NM(153), SITE(40802)), a2_34242, m3_34244, S37_34241); }), f4011(get(S37_34241, NM(13), SITE(40803)), sc_34238), Value(3.0)}; invoke(t65805, NM(1663), SITE(40804), t65806, uint32_t(6)); }); });
} }
}
{ double e_34270 = 1.0;
for (; ({ double t65812 = e_34270; (t65812 < (num(n3_34246) - 2.0)); }); (void)(e_34270 = (e_34270 + 2.0))) {
(void)({ const Value t65813[] = {T5_34237, L3_34239, m3_34244, listed({element(R5_34245, 0.0), element(R5_34245, e_34270), element(R5_34245, (e_34270 + 1.0)), element(R5_34245, (e_34270 + 2.0))}), Value(function(w4013, "", 2, {S37_34241}, 2)), get(S37_34241, NM(1019), SITE(40805)), listed({get(S37_34241, NM(126), SITE(40806)), get(S37_34241, NM(127), SITE(40807)), get(S37_34241, NM(1017), SITE(40808)), get(S37_34241, NM(1018), SITE(40809))}), Value(((({ Value t65814 = get(S37_34241, NM(127), SITE(40810)); (num(t65814) - num(get(S37_34241, NM(126), SITE(40811)))); }) / 2.0) - 2.0))}; call(G.soffit_3573, undefined, t65813, uint32_t(8)); });
} }
{ double e_34273 = 0.0;
for (; less(Value(e_34273), n3_34246, 0); (e_34273 = (e_34273 + 1.0))) {
{
Value p_34274 = element(R5_34245, e_34273); Value q2_34275 = element(R5_34245, Jmod((e_34273 + 1.0), num(n3_34246))); Value k_34276 = ({ Value t65816 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t65816, Jmod(e_34273, 6.0)); });
(void)({ Value t65817 = get(S37_34241, NM(153), SITE(40812)); f4014(Value(0.0), t65817, get(S37_34241, NM(208), SITE(40813)), MISSING, S37_34241, mid5_34249, p_34274, q2_34275, L3_34239, a2_34242, m3_34244, k_34276); });
for (Walk t65818(listed({get(S37_34241, NM(49), SITE(40814)), get(S37_34241, NM(1020), SITE(40815))})); t65818.next();) { Value l_34286 = t65818.now();
if (truthy(l_34286)) {
(void)({ Value t65819 = element(l_34286, 1.0); Value t65820 = element(l_34286, 2.0); f4014(t65819, t65820, element(l_34286, 0.0), 0.02, S37_34241, mid5_34249, p_34274, q2_34275, L3_34239, a2_34242, m3_34244, k_34276); });
}
}
}
} }
for (Walk t65821(get(S37_34241, NM(1021), SITE(40816))); t65821.next();) { const Value t65822 = listOf(t65821.now()); Value x_34287 = element(t65822, 0.0); Value u_34288 = element(t65822, 1.0); Value c2_34289 = element(t65822, 2.0); Value w_34290 = element(t65822, 3.0);
{
Value y_34291 = ({ const Value t65823 = S37_34241; ({ const Value t65824[] = {Value(G.P13_3567)}; invoke(t65823, NM(203), SITE(40817), t65824, uint32_t(1)); }); });
if ((std::fabs((num(u_34288) - num(x_34287))) < 0.02)) {
(void)({ const Value t65825[] = {Value(({ Value t65826 = add(m3_34244, x_34287); (num(t65826) - (num(w_34290) / 2.0)); })), ({ Value t65827 = add(m3_34244, x_34287); add(t65827, Value((num(w_34290) / 2.0))); }), Value(({ double t65828 = G.P13_3567; (t65828 - (num(w_34290) / 2.0)); })), Value(({ double t65829 = G.P13_3567; (t65829 + (num(w_34290) / 2.0)); })), Value(0.15), y_34291, c2_34289}; call(box10_34243, undefined, t65825, uint32_t(7)); });
} else {
(void)({ const Value t65830[] = {L3_34239, a2_34242, listed({add(m3_34244, x_34287), Value(G.P13_3567), Value(0.15)}), listed({add(m3_34244, u_34288), Value(G.P13_3567), y_34291}), Value((num(w_34290) / 2.0)), c2_34289}; call(G.strut_3571, undefined, t65830, uint32_t(6)); });
}
if (truthy(get(S37_34241, NM(209), SITE(40818)))) {
(void)({ const Value t65831[] = {Value((({ Value t65832 = add(m3_34244, x_34287); (num(t65832) - (num(w_34290) / 2.0)); }) - 0.02)), add(({ Value t65833 = add(m3_34244, x_34287); add(t65833, Value((num(w_34290) / 2.0))); }), Value(0.02)), Value((({ double t65834 = G.P13_3567; (t65834 - (num(w_34290) / 2.0)); }) - 0.02)), Value((({ double t65835 = G.P13_3567; (t65835 + (num(w_34290) / 2.0)); }) + 0.02)), Value(0.15), element(get(S37_34241, NM(209), SITE(40819)), 1.0), element(get(S37_34241, NM(209), SITE(40820)), 0.0)}; call(box10_34243, undefined, t65831, uint32_t(7)); });
}
}
}
return ({ const Value t65836 = S37_34241; ({ const Value t65837[] = {Value(mid5_34249)}; invoke(t65836, NM(203), SITE(40821), t65837, uint32_t(1)); }); });
}
// block7 107191
double f4080(double s2_34819, Value t_34771, Value K_34775) { 
return std::floor(({ double t67119 = (s2_34819 - num(get(t_34771, NM(78), SITE(41451)))); (t67119 / num(get(K_34775, NM(320), SITE(41452)))); }));
}
// function 110036
Value w4192(const Call& c) { (void)c;   const Value q2_35653 = c.fn->held_()[0]; const Value r_35654 = c.fn->held_()[1];  Value v_35657 = c[0]; 
return Value((({ double t68017 = (num(element(q2_35653, 1.0)) - num(v_35657)); (t68017 * (num(element(r_35654, 1.0)) - num(v_35657))); }) < 0.0));
}
// round8 110220
Value f4210(Value sc_35783, Value x_35784, Value z_35785, Value s2_35786, double own9_35787) { Globals& G = *now_; 
Value M7_35788 = ({ const Value t68120 = sc_35783; Value t68119 = get(t68120, NM(455), SITE(41853)); if (t68119.none()) { t68119 = construct(global(NM(423), SITE(41855)), nullptr, uint32_t(0)); set(t68120, NM(455), t68119, SITE(41854)); } t68119; });
if (less(get(M7_35788, NM(198), SITE(41856)), Value(900.0), 1)) {
(void)({ const Value t68121 = M7_35788; invoke(t68121, NM(199), SITE(41857), nullptr, uint32_t(0)); });
}
double m3_35789 = own9_35787; double n3_35790 = 0.0; double h4_35791 = 0.0; double r_35792 = 0.0;
double a2_35793 = std::ceil(({ double t68122 = (num(s2_35786) - G.SEEN2_3715); (t68122 / G.KNOT_3470); })); double b_35794 = std::floor(({ Value t68123 = add(s2_35786, Value(G.SEEN2_3715)); (num(t68123) / G.KNOT_3470); }));
{ double i_35795 = a2_35793;
for (; (i_35795 <= b_35794); (i_35795 = (i_35795 + 1.0))) {
{
Value q2_35796 = ({ const Value t68125 = get(sc_35783, NM(153), SITE(41858)); ({ const Value t68126[] = {Value(i_35795)}; invoke(t68125, NM(1765), SITE(41859), t68126, uint32_t(1)); }); }); double d_35797 = ({ double t68127 = (num(element(q2_35796, 0.0)) - num(x_35784)); Jhypot(t68127, (num(element(q2_35796, 1.0)) - num(z_35785))); });
Value y_35798 = ({ const Value t68128 = M7_35788; ({ const Value t68129[] = {Value(i_35795)}; invoke(t68128, NM(197), SITE(41860), t68129, uint32_t(1)); }); });
if (({ Value t68130 = y_35798; equal(t68130, ({ 0.0; undefined; })); })) {
(void)({ const Value t68131 = M7_35788; ({ const Value t68132[] = {Value(i_35795), (y_35798 = listed({({ const Value t68133 = get(sc_35783, NM(4), SITE(41861)); ({ const Value t68134[] = {Value(({ double t68135 = i_35795; (t68135 * G.KNOT_3470); }))}; invoke(t68133, NM(42), SITE(41862), t68134, uint32_t(1)); }); }), ({ const Value t68136[] = {get(sc_35783, NM(4), SITE(41863)), Value(({ double t68137 = i_35795; (t68137 * G.KNOT_3470); }))}; call(G.rimAt_3724, undefined, t68136, uint32_t(2)); })}))}; invoke(t68131, NM(200), SITE(41864), t68132, uint32_t(2)); }); });
}
(void)(m3_35789 = Jmin(m3_35789, d_35797));
double g_35799 = (10000000000.0 / ((((d_35797 * d_35797) * d_35797) * d_35797) + 6000000000000.0));
(void)(n3_35790 = (n3_35790 + g_35799));
(void)(h4_35791 = ({ double t68138 = h4_35791; (t68138 + (g_35799 * num(element(y_35798, 0.0)))); }));
(void)(r_35792 = ({ double t68139 = r_35792; (t68139 + (g_35799 * num(element(y_35798, 1.0)))); }));
}
} }
(void)({ Value t68142 = G.Q_3725; ({ const Value t68141 = ({ const Value t68140[] = {Value((m3_35789 / own9_35787)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t68140, uint32_t(3)); }); set(t68142, NM(158), t68141, SITE(41865)); t68141; }); });
(void)({ Value t68145 = G.Q_3725; ({ const double t68144 = ({ double t68143 = h4_35791; (t68143 / n3_35790); }); set(t68145, NM(203), Value(t68144), SITE(41866)); t68144; }); });
(void)({ Value t68147 = G.Q_3725; ({ const double t68146 = m3_35789; set(t68147, NM(265), Value(t68146), SITE(41867)); t68146; }); });
(void)({ Value t68150 = G.Q_3725; ({ const double t68149 = ({ double t68148 = r_35792; (t68148 / n3_35790); }); set(t68150, NM(126), Value(t68149), SITE(41868)); t68149; }); });
return G.Q_3725;
}
// function 110264
Value w4217(const Call& c) { Globals& G = *now_; (void)c;     Value v_35857 = c[0]; Value n3_35858 = c[1]; 
return ({ const Value t68230[] = {v_35857, element(G.AIR6_3719, n3_35858), Value(0.06)}; call(G.mix3_257, undefined, t68230, uint32_t(3)); });
}
// function 112646
Value w4288(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36457 = c.fn->held_()[0];  Value q2_36459 = c[0]; 
return Value(({ Value t69540 = ({ const Value t69539[] = {get(q2_36459, NM(255), SITE(43054)), get(q2_36459, NM(256), SITE(43055)), get(s2_36457, NM(255), SITE(43056)), get(s2_36457, NM(256), SITE(43057))}; call(G.cross3_3796, undefined, t69539, uint32_t(4)); }); less(t69540, Value((0.6 * num(get(s2_36457, NM(4), SITE(43058))))), 1); }));
}
// top3 113081
Value f4376(Value s2_36909) { 
return (truthy(get(s2_36909, NM(279), SITE(43564))) ? get(get(s2_36909, NM(279), SITE(43557)), NM(258), SITE(43558)) : (truthy(get(s2_36909, NM(1205), SITE(43563))) ? Value(({ Value t70224 = get(s2_36909, NM(258), SITE(43559)); Jmax(num(t70224), num(get(get(s2_36909, NM(1205), SITE(43560)), NM(258), SITE(43561)))); })) : get(s2_36909, NM(258), SITE(43562))));
}
// flat11 113083
Value f4381(Value q2_36915) { 
return (truthy(get(q2_36915, NM(265), SITE(43587))) ? get(get(q2_36915, NM(265), SITE(43577)), NM(204), SITE(43578)) : listed({listed({get(get(q2_36915, NM(78), SITE(43579)), NM(255), SITE(43580)), get(get(q2_36915, NM(78), SITE(43581)), NM(257), SITE(43582)), get(get(q2_36915, NM(78), SITE(43583)), NM(256), SITE(43584)), get(get(q2_36915, NM(78), SITE(43585)), NM(258), SITE(43586))})}));
}
// body 113491
Value w4436(const Call& c) { (void)c;   const Value at15_37228 = c.fn->held_()[0]; const Value out10_37218 = c.fn->held_()[1]; const Value sg_37224 = c.fn->held_()[2]; const Value lots_37230 = c.fn->held_()[3]; const Value drawn2_37222 = c.fn->held_()[4]; const Value ground5_37221 = c.fn->held_()[5]; const Value off3_37220 = c.fn->held_()[6]; const Value M7_37225 = c.fn->held_()[7]; const Value cols3_37226 = c.fn->held_()[8]; const Value sc_37216 = c.fn->held_()[9];  Value s2_37261 = c[0]; 
const Value t70690 = listOf(f4435(s2_37261, lots_37230, drawn2_37222, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218)); Value y02_37262 = element(t70690, 0.0); Value d_37263 = element(t70690, 1.0); Value p_37264 = f4430(Value((num(({ Value t70691 = get(s2_37261, NM(255), SITE(43983)); add(t70691, get(s2_37261, NM(256), SITE(43984))); })) / 2.0)), cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218);
return made(SHAPE(643), {Value(function(w4437, "at", 3, {at15_37228, y02_37262, out10_37218, off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225}, 2)), listed({Value(({ double t70692 = (-num(sg_37224)); (t70692 * num(get(p_37264, NM(146), SITE(43985)))); })), Value((num(sg_37224) * num(get(p_37264, NM(160), SITE(43986)))))}), listed({Value((num(sg_37224) * num(get(p_37264, NM(160), SITE(43987))))), Value((num(sg_37224) * num(get(p_37264, NM(146), SITE(43988)))))}), Value((truthy(({ const Value t70697 = ({ const Value t70696 = get(s2_37261, NM(1019), SITE(43992)); truthy(t70696) ? t70696 : Value(equal(get(s2_37261, NM(1777), SITE(43993)), TX(2489))); }); truthy(t70697) ? t70697 : Value(equal(get(s2_37261, NM(1777), SITE(43994)), TX(2186))); })) ? 0.0 : ({ double t70695 = ({ double t70694 = (0.3 + ((num(d_37263) * ({ Value t70693 = get(s2_37261, NM(256), SITE(43989)); (num(t70693) - num(get(s2_37261, NM(255), SITE(43990)))); })) / 14.0)); Jmax(t70694, ((num(y02_37262) - f4434(s2_37261, off3_37220, sg_37224, sc_37216, M7_37225, cols3_37226, out10_37218)) + 0.3)); }); (t70695 + Jmax(0.0, num(get(s2_37261, NM(257), SITE(43991))))); })))});
}
// yard 113502
Value f4439(Value sc_37272, Value i_37273, Value out10_37274, Value mid5_37275, Value off3_37276, double sg_37277, Value doors4_37278, Value walk6_37279) { Globals& G = *now_; 
Value f3_37280 = get(i_37273, NM(409), SITE(43997)); Value cols3_37281 = construct(global(NM(423), SITE(43998)), nullptr, uint32_t(0)); Value at15_37283 = Value(function(w4441, "at15", 2, {off3_37276, cols3_37281, sc_37272, mid5_37275, Value(sg_37277), out10_37274}, 2));
(void)f4410(f3_37280);
Value lots_37285 = construct(global(NM(423), SITE(43999)), nullptr, uint32_t(0));
for (Walk t70699(get(f3_37280, NM(204), SITE(44000))); t70699.next();) { Value s2_37297 = t70699.now();
if (!truthy(get(s2_37297, NM(1019), SITE(44001)))) {
{
Value e_37298 = ({ const Value t70700 = lots_37285; ({ const Value t70701[] = {get(s2_37297, NM(1793), SITE(44002))}; invoke(t70700, NM(197), SITE(44003), t70701, uint32_t(1)); }); });
if (!truthy(e_37298)) {
(void)({ const Value t70702 = lots_37285; ({ const Value t70703[] = {get(s2_37297, NM(1793), SITE(44004)), (e_37298 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t70702, NM(200), SITE(44005), t70703, uint32_t(2)); }); });
}
(void)({ Value t70706 = e_37298; ({ const double t70705 = ({ Value t70704 = element(e_37298, 0.0); Jmin(num(t70704), num(get(s2_37297, NM(255), SITE(44006)))); }); put(t70706, Value(0.0), Value(t70705)); t70705; }); });
(void)({ Value t70709 = e_37298; ({ const double t70708 = ({ Value t70707 = element(e_37298, 1.0); Jmax(num(t70707), num(get(s2_37297, NM(256), SITE(44007)))); }); put(t70709, Value(1.0), Value(t70708)); t70708; }); });
for (Walk t70710(listed({Value(0.0), Value(0.5), Value(1.0)})); t70710.next();) { Value u_37299 = t70710.now();
for (Walk t70711(listed({Value(0.0), Value(0.5), Value(1.0)})); t70711.next();) { Value v_37300 = t70711.now();
{
Value x_37301 = ({ const Value t70712[] = {get(s2_37297, NM(255), SITE(44008)), get(s2_37297, NM(256), SITE(44009)), u_37299}; call(G.mix3_257, undefined, t70712, uint32_t(3)); }); Value b_37302 = ({ Value t70713 = get(s2_37297, NM(127), SITE(44010)); add(t70713, Value((num(get(s2_37297, NM(1006), SITE(44011))) * num(v_37300)))); }); Value p_37303 = f4440(x_37301, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
(void)({ Value t70719 = e_37298; ({ const double t70718 = ({ Value t70716 = element(e_37298, 2.0); Value t70717 = f4442(x_37301, b_37302, walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274); Jmin(Jmin(num(t70716), num(t70717)), num(({ const Value t70714 = sc_37272; ({ const Value t70715[] = {p_37303, Value(1.0), add(off3_37276, b_37302), Value((num(mid5_37275) - (sg_37277 * num(x_37301))))}; invoke(t70714, NM(1203), SITE(44012), t70715, uint32_t(4)); }); }))); }); put(t70719, Value(2.0), Value(t70718)); t70718; }); });
}
}
}
}
}
}
for (Walk t70720(({ const Value t70721 = lots_37285; invoke(t70721, NM(1333), SITE(44013), nullptr, uint32_t(0)); })); t70720.next();) { Value e_37304 = t70720.now();
{
Value d_37305 = ({ const Value t70722 = doors4_37278; ({ const Value t70723[] = {Value(function(w4443, "", 1, {e_37304}, 2))}; invoke(t70722, NM(381), SITE(44014), t70723, uint32_t(1)); }); });
(void)({ const Value t70726 = f4442(({ const Value t70725 = d_37305; !t70725.none() ? t70725 : Value((num(({ Value t70724 = element(e_37304, 0.0); add(t70724, element(e_37304, 1.0)); })) / 2.0)); }), Value(0.0), walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274); put(e_37304, Value(3.0), t70726); t70726; });
}
}
Value p0_37286 = f4440(Value(0.0), cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
return made(SHAPE(644), {off3_37276, listed({get(p0_37286, NM(160), SITE(44015)), get(p0_37286, NM(146), SITE(44016))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_37277) * num(get(p0_37286, NM(146), SITE(44017))))), Value((sg_37277 * num(get(p0_37286, NM(160), SITE(44018)))))}), listed({get(p0_37286, NM(160), SITE(44019)), get(p0_37286, NM(146), SITE(44020))}), Value(function(w4444, "body", 1, {lots_37285, out10_37274, at15_37283, Value(sg_37277), walk6_37279, sc_37272, off3_37276, mid5_37275, cols3_37281}, 2)), at15_37283, Value(function(w4446, "sheet", 3, {at15_37283, f3_37280, lots_37285, out10_37274, off3_37276, cols3_37281, sc_37272, mid5_37275, Value(sg_37277), walk6_37279}, 2))});
}
// box10 114567
Value f4501(double a2_37688, double b_37689, double d_37690, double f3_37691, Value col_37692, Value tone3_37656, Value c2_37651, Value x_37652, double e_37686, Value y_37653, Value m3_37654, Value line9_37657) { 
(void)({ const Value t71562 = ({ const Value t71561[] = {col_37692}; call(tone3_37656, undefined, t71561, uint32_t(1)); }); set(c2_37651, NM(27), t71562, SITE(44671)); t71562; });
(void)({ const Value t71563 = c2_37651; invoke(t71563, NM(180), SITE(44672), nullptr, uint32_t(0)); });
(void)({ const Value t71564 = c2_37651; ({ const Value t71565[] = {add(x_37652, Value((a2_37688 * e_37686))), Value((num(y_37653) - (d_37690 * num(m3_37654))))}; invoke(t71564, NM(187), SITE(44673), t71565, uint32_t(2)); }); });
(void)({ const Value t71566 = c2_37651; ({ const Value t71567[] = {add(x_37652, Value((b_37689 * e_37686))), Value((num(y_37653) - (d_37690 * num(m3_37654))))}; invoke(t71566, NM(186), SITE(44674), t71567, uint32_t(2)); }); });
(void)({ const Value t71568 = c2_37651; ({ const Value t71569[] = {add(x_37652, Value((b_37689 * e_37686))), Value((num(y_37653) - (f3_37691 * num(m3_37654))))}; invoke(t71568, NM(186), SITE(44675), t71569, uint32_t(2)); }); });
(void)({ const Value t71570 = c2_37651; ({ const Value t71571[] = {add(x_37652, Value((a2_37688 * e_37686))), Value((num(y_37653) - (f3_37691 * num(m3_37654))))}; invoke(t71570, NM(186), SITE(44676), t71571, uint32_t(2)); }); });
(void)({ const Value t71572 = c2_37651; invoke(t71572, NM(185), SITE(44677), nullptr, uint32_t(0)); });
(void)({ const Value t71573 = c2_37651; invoke(t71573, NM(182), SITE(44678), nullptr, uint32_t(0)); });
(void)({ const Value t71574 = line9_37657; set(c2_37651, NM(179), t71574, SITE(44679)); t71574; });
(void)({ const double t71575 = 0.8; set(c2_37651, NM(183), Value(t71575), SITE(44680)); t71575; });
(void)({ const Value t71576 = c2_37651; invoke(t71576, NM(184), SITE(44681), nullptr, uint32_t(0)); });
return undefined;
}
// z 114654
Value w4508(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_37702 = c.fn->held_()[0];  Value s2_37711 = c[0]; Value at15_37712 = c[1]; Value t71603 = c[2]; if (t71603.undef()) t71603 = Value(1.0); Value dir_37713 = t71603; 
return ({ const Value t71604[] = {WAY5_37702, at15_37712, dir_37713}; call(G.zOf_272, undefined, t71604, uint32_t(3)); });
}
// arena 114679
Value f4516(Value sc_37720, Value L3_37721, Value out10_37722) { Globals& G = *now_; 
Value m3_37723 = get(get(sc_37720, NM(4), SITE(44706)), NM(123), SITE(44707)); Value S03_37724 = get(m3_37723, NM(78), SITE(44708)); double a2_37725 = (num(get(out10_37722, NM(78), SITE(44709))) - num(S03_37724)); Value b_37726 = add(Value(a2_37725), get(out10_37722, NM(59), SITE(44710))); Value cache2_37727 = construct(global(NM(423), SITE(44711)), nullptr, uint32_t(0));


Value E2_37736 = get(m3_37723, NM(76), SITE(44712)); Value F7_37737 = get(m3_37723, NM(1763), SITE(44713)); Value S37_37738 = ({ const Value t71615[] = {get(sc_37720, NM(4), SITE(44714))}; call(G.siteOf_3693, undefined, t71615, uint32_t(1)); }); bool home2_37739 = equal(S37_37738, get(G.SITES_3684, NM(476), SITE(44715)));
(void)({ const Value t71617 = out10_37722; Value t71616 = get(t71617, NM(288), SITE(44716)); if (!truthy(t71616)) { t71616 = Value(array()); set(t71617, NM(288), t71616, SITE(44717)); } t71616; });
{ double X_37875 = a2_37725;
for (; less(Value(X_37875), b_37726, 0); (void)(X_37875 = (X_37875 + 10.0))) {
{
if ((less(Value((X_37875 + 5.0)), E2_37736, 1) || ({ double t71619 = (X_37875 + 5.0); (t71619 < (-G.BACK2_3896)); }))) {
{
if (truthy(get(S37_37738, NM(279), SITE(44718)))) {
{
if ((({ double t71620 = X_37875; less(Value(t71620), add(E2_37736, Value(20.0)), 0); }) && ({ double t71621 = X_37875; (t71621 > ((-G.BACK2_3896) - 30.0)); }))) {
(void)({ double t71622 = X_37875; double t71623 = (X_37875 + 10.0); double t71624 = (G.EL2_3891 - 0.01); double t71625 = (G.ER2_3892 + 0.01); f4540(Value(t71622), Value(t71623), t71624, Value(t71625), Value((-0.01)), get(S37_37738, NM(318), SITE(44719)), 0.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
continue;
}
}
(void)({ double t71633 = X_37875; double t71634 = (X_37875 + 10.0); double t71635 = (G.EL2_3891 - 0.01); double t71636 = (G.ER2_3892 + 0.01); double t71637 = ((less(Value((X_37875 + 5.0)), E2_37736, 1) && ({ double t71626 = X_37875; less(Value(t71626), add(E2_37736, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4540(Value(t71633), Value(t71634), t71635, Value(t71636), Value(t71637), f4538(((less(Value((X_37875 + 5.0)), E2_37736, 1) && ({ double t71632 = X_37875; less(Value(t71632), add(E2_37736, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t71627 = sc_37720; ({ const Value t71628[] = {get(({ Value t71631 = get(get(sc_37720, NM(79), SITE(44720)), NM(400), SITE(44721)); element(t71631, element(({ const Value t71629 = get(sc_37720, NM(4), SITE(44722)); ({ const Value t71630[] = {add(S03_37724, Value(X_37875))}; invoke(t71629, NM(427), SITE(44723), t71630, uint32_t(1)); }); }), 0.0)); }), NM(392), SITE(44724))}; invoke(t71627, NM(577), SITE(44725), t71628, uint32_t(1)); }); })), sc_37720), 0.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
if ((({ double t71638 = (X_37875 + 5.0); less(Value(t71638), add(E2_37736, Value(30.0)), 1); }) || ({ double t71639 = (X_37875 + 5.0); (t71639 < (-G.BACK2_3896)); }))) {
continue;
}
}
}
if (home2_37739) {
for (Walk t71640(listed({Value((-1.0)), Value(1.0)})); t71640.next();) { Value s2_37876 = t71640.now();
{
double o_37877 = (less(s2_37876, Value(0.0), 0) ? (G.EL2_3891 - 0.15) : (G.ER2_3892 + 0.15)); double i_37878 = std::floor((X_37875 / 10.0)); Value p_37879 = ({ const Value t71641[] = {Value(77.0), Value(i_37878), add(s2_37876, Value(2.0))}; call(G.hash_260, undefined, t71641, uint32_t(3)); }); Value paint4_37880 = (((X_37875 < 140.0) || (std::fabs((X_37875 - num(F7_37737))) < 90.0)) ? Value(double(i32(i_37878) & i32(1.0))) : Value((Jmod(i_37878, 5.0) == 0.0))); Value c2_37881 = (truthy(paint4_37880) ? ({ Value t71642 = G.PANEL4_3914; element(t71642, double(i32((num(p_37879) * 5.0)) | i32(0.0))); }) : G.CONC3_3907);
(void)({ double t71643 = X_37875; double t71644 = (X_37875 + 10.0); f4539(Value(t71643), Value(t71644), o_37877, Value(o_37877), 0.0, Value(0.16), f4536(G.CONC3_3907, 0.55), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71645 = X_37875; double t71646 = (X_37875 + 10.0); f4539(Value(t71645), Value(t71646), o_37877, Value(o_37877), 0.16, Value(0.92), f4536(c2_37881, 0.92), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71647 = X_37875; double t71648 = (X_37875 + 10.0); double t71649 = (o_37877 + (num(s2_37876) * 0.32)); f4540(Value(t71647), Value(t71648), o_37877, Value(t71649), Value(0.92), f4538(f4536(G.CONC3_3907, 1.12), sc_37720), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71650 = X_37875; double t71651 = (X_37875 + 10.0); double t71652 = (o_37877 + (num(s2_37876) * 0.32)); double t71653 = (o_37877 + (num(s2_37876) * 0.32)); f4539(Value(t71650), Value(t71651), t71652, Value(t71653), 0.0, Value(0.92), f4536(G.CONC3_3907, 0.6), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71654 = X_37875; double t71655 = (X_37875 + 10.0); double t71656 = (o_37877 + (num(s2_37876) * 0.32)); double t71657 = (o_37877 + (num(s2_37876) * (G.OFF_3905 + 9.0))); f4540(Value(t71654), Value(t71655), t71656, Value(t71657), Value(0.0), f4538(G.TAR_3910, sc_37720), 0.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
}
} }
Value seats2_37740 = Value(array());
(void)f4517(S37_37738, E2_37736, a2_37725, b_37726, L3_37721, F7_37737, home2_37739, m3_37723, sc_37720, S03_37724, seats2_37740, out10_37722, cache2_37727);

if (home2_37739) {
{ Box* n3_37884 = box(Value(std::ceil(((a2_37725 - 4.0) / G.G13_3899))));
for (bool t71658 = false;; t71658 = true) { if (t71658) { n3_37884 = box(n3_37884->v); (n3_37884->v = Value((num(n3_37884->v) + 1.0)));
 } if (!less(Value((({ Value t71659 = n3_37884->v; (num(t71659) * G.G13_3899); }) + 4.0)), b_37726, 0)) break;
for (Walk t71660(listed({Value((-1.0)), Value(1.0)})); t71660.next();) { Value s2_37885 = t71660.now();
{
double X_37886 = (({ Value t71661 = n3_37884->v; (num(t71661) * G.G13_3899); }) + 4.0);
if (((X_37886 < (-40.0)) || less(Value(X_37886), add(F7_37737, Value(70.0)), 1))) {
continue;
}
double o0_37887 = ({ double t71662 = (less(s2_37885, Value(0.0), 0) ? G.EL2_3891 : G.ER2_3892); (t71662 + (num(s2_37885) * G.OFF_3905)); }); double kind3_37888 = f4542(num(n3_37884->v), s2_37885); double X12_37889 = (X_37886 + G.W5_3900);
if (!truthy(kind3_37888)) {
continue;
}
{ double r_37893 = 0.0;
for (; ({ double t71664 = r_37893; (t71664 < G.ROWS7_3901); }); (r_37893 = (r_37893 + 1.0))) {
{
double o_37894 = (o0_37887 + ({ double t71665 = (num(s2_37885) * r_37893); (t71665 * G.DEEP3_3903); })); double y_37895 = ({ double t71667 = G.LOW9_3904; (t71667 + ({ double t71666 = r_37893; (t71666 * G.RISE4_3902); })); });
(void)({ double t71669 = (truthy(r_37893) ? (y_37895 - G.RISE4_3902) : 0.0); f4539(Value(X_37886), Value(X12_37889), o_37894, Value(o_37894), t71669, Value(y_37895), ({ Value t71668 = G.SEAT4_3909; f4536(t71668, (truthy(r_37893) ? 0.78 : 0.62)); }), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71670 = (o_37894 + (num(s2_37885) * G.DEEP3_3903)); f4540(Value(X_37886), Value(X12_37889), o_37894, Value(t71670), Value(y_37895), f4538(f4536(G.SEAT4_3909, 1.06), sc_37720), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71671 = (o_37894 + (num(s2_37885) * G.DEEP3_3903)); f4539(Value(X_37886), Value(X_37886), o_37894, Value(t71671), 0.0, Value(y_37895), f4536(G.CONC3_3907, 0.7), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
double oB_37890 = (o0_37887 + ({ double t71672 = (num(s2_37885) * G.ROWS7_3901); (t71672 * G.DEEP3_3903); })); double top3_37891 = ({ double t71674 = G.LOW9_3904; (t71674 + ({ double t71673 = (G.ROWS7_3901 - 1.0); (t71673 * G.RISE4_3902); })); });
(void)({ double t71675 = (oB_37890 + (num(s2_37885) * 0.12)); f4539(Value(X_37886), Value(X_37886), oB_37890, Value(t71675), 0.0, Value((top3_37891 + 1.1)), f4536(G.CONC3_3907, 0.6), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)f4539(Value(X_37886), Value(X12_37889), oB_37890, Value(oB_37890), top3_37891, Value((top3_37891 + 1.1)), f4536(({ Value t71677 = G.PANEL4_3914; element(t71677, double(i32((num(({ const Value t71676[] = {Value(8.0), n3_37884->v, add(s2_37885, Value(2.0))}; call(G.hash_260, undefined, t71676, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)({ double t71678 = (o0_37887 - (num(s2_37885) * 0.1)); double t71679 = (o0_37887 - (num(s2_37885) * 0.1)); double t71680 = (G.LOW9_3904 + 0.5); double t71681 = (G.LOW9_3904 + 0.56); f4539(Value(X_37886), Value(X12_37889), t71678, Value(t71679), t71680, Value(t71681), G.STEEL6_3908, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double q2_37896 = 0.0;
for (; (q2_37896 <= 5.0); (q2_37896 = (q2_37896 + 1.0))) {
(void)({ double t71685 = (X_37886 + (({ double t71683 = q2_37896; (t71683 * G.W5_3900); }) / 5.0)); double t71686 = ((X_37886 + (({ double t71684 = q2_37896; (t71684 * G.W5_3900); }) / 5.0)) + 0.07); double t71687 = (o0_37887 - (num(s2_37885) * 0.1)); double t71688 = (o0_37887 - (num(s2_37885) * 0.1)); double t71689 = (G.LOW9_3904 + 0.5); f4539(Value(t71685), Value(t71686), t71687, Value(t71688), 0.0, Value(t71689), G.STEEL6_3908, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
} }
if ((kind3_37888 == 2.0)) {
{
double y_37897 = (top3_37891 + 3.3);
for (Walk t71690(listed({Value(0.0), Value(0.5), Value(1.0)})); t71690.next();) { Value q2_37899 = t71690.now();
(void)({ double t71691 = (X_37886 + (num(q2_37899) * (G.W5_3900 - 0.3))); double t71692 = ((X_37886 + (num(q2_37899) * (G.W5_3900 - 0.3))) + 0.3); double t71693 = (oB_37890 - (num(s2_37885) * 0.3)); f4541(t71691, Value(t71692), t71693, Value(oB_37890), top3_37891, y_37897, f4536(G.STEEL6_3908, 0.8), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
double e_37898 = (o0_37887 + (num(s2_37885) * 0.4));
(void)({ double t71694 = (oB_37890 + (num(s2_37885) * 0.4)); f4540(Value((X_37886 - 0.4)), Value((X12_37889 + 0.4)), e_37898, Value(t71694), Value(y_37897), f4536(G.STEEL6_3908, 0.55), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t71695 = L3_37721; ({ const Value t71696[] = {f4535(Value((X_37886 - 0.4)), Value(e_37898), Value(y_37897), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(Value((X_37886 - 0.4)), Value((oB_37890 + (num(s2_37885) * 0.4))), Value(y_37897), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(Value((X_37886 - 0.4)), Value((oB_37890 + (num(s2_37885) * 0.4))), Value((y_37897 + 0.3)), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(Value((X_37886 - 0.4)), Value(e_37898), Value((y_37897 + 0.55)), out10_37722, cache2_37727, sc_37720, S03_37724), G.WHITE29_3913}; invoke(t71695, NM(1663), SITE(44726), t71696, uint32_t(5)); }); });
(void)f4539(Value((X_37886 - 0.4)), Value((X12_37889 + 0.4)), e_37898, Value(e_37898), y_37897, Value((y_37897 + 0.55)), f4536(({ Value t71698 = G.PANEL4_3914; element(t71698, double(i32((num(({ const Value t71697[] = {Value(8.0), n3_37884->v, add(s2_37885, Value(2.0))}; call(G.hash_260, undefined, t71697, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
}
}
double full_37892 = (0.93 - (0.5 * Jpow(num(({ const Value t71699[] = {Value((std::fabs((X_37886 - (num(F7_37737) * 0.15))) / Jmax(250.0, num(F7_37737))))}; call(G.clamp4_256, undefined, t71699, uint32_t(1)); })), 1.5)));
{ Box* r_37900 = box(Value(0.0));
for (bool t71700 = false;; t71700 = true) { if (t71700) { r_37900 = box(r_37900->v); (r_37900->v = Value((num(r_37900->v) + 1.0)));
 } if (!({ Value t71701 = r_37900->v; less(t71701, Value(G.ROWS7_3901), 0); })) break;
{ Box* i_37901 = box(Value(0.0));
for (bool t71702 = false;; t71702 = true) { if (t71702) { i_37901 = box(i_37901->v); (i_37901->v = Value((num(i_37901->v) + 1.0)));
 } if (!less(i_37901->v, Value(40.0), 0)) break;
{

if (less(f4543(1.0, n3_37884, s2_37885, r_37900, i_37901), Value((full_37892 * 0.86)), 1)) {
continue;
}
Value q2_37903 = ({ double t71708 = ((X_37886 + 0.5) + (({ Value t71704 = ({ Value t71703 = add(i_37901->v, Value(0.25)); add(t71703, Value((0.5 * num(f4543(2.0, n3_37884, s2_37885, r_37900, i_37901))))); }); (num(t71704) * (G.W5_3900 - 1.0)); }) / 40.0)); double t71709 = (o0_37887 + (num(s2_37885) * (({ Value t71705 = r_37900->v; (num(t71705) * G.DEEP3_3903); }) + 0.42))); f4535(Value(t71708), Value(t71709), Value(({ double t71707 = G.LOW9_3904; (t71707 + ({ Value t71706 = r_37900->v; (num(t71706) * G.RISE4_3902); })); })), out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t71710 = seats2_37740; ({ const Value t71711[] = {listed({q2_37903, Value(double(i32(({ Value t71712 = f4543(3.0, n3_37884, s2_37885, r_37900, i_37901); (num(t71712) * G.FANS_3648); })) | i32(0.0))), f4543(4.0, n3_37884, s2_37885, r_37900, i_37901), f4543(5.0, n3_37884, s2_37885, r_37900, i_37901)})}; invoke(t71710, NM(2), SITE(44727), t71711, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_37739) {
{ double n3_37905 = std::ceil(((a2_37725 - 1.5) / G.G13_3899));
for (; less(Value((({ double t71714 = n3_37905; (t71714 * G.G13_3899); }) + 1.5)), b_37726, 0); (n3_37905 = (n3_37905 + 1.0))) {
{
double X_37906 = (({ double t71715 = n3_37905; (t71715 * G.G13_3899); }) + 1.5);
if (((X_37906 < (-40.0)) || less(Value(X_37906), E2_37736, 1))) {
continue;
}
for (Walk t71716(listed({Value((-1.0)), Value(1.0)})); t71716.next();) { Value s2_37907 = t71716.now();
{
double o_37908 = ({ double t71717 = (less(s2_37907, Value(0.0), 0) ? G.EL2_3891 : G.ER2_3892); (t71717 + (num(s2_37907) * 1.5)); });
(void)f4541((X_37906 - 0.11), Value((X_37906 + 0.11)), (o_37908 - 0.11), Value((o_37908 + 0.11)), 0.0, 10.4, G.STEEL6_3908, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)({ double t71718 = (o_37908 - (num(s2_37907) * 0.55)); double t71719 = (o_37908 - (num(s2_37907) * 0.2)); f4541((X_37906 - 0.9), Value((X_37906 + 0.9)), t71718, Value(t71719), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t71720 = get(out10_37722, NM(288), SITE(44728)); ({ const Value t71721[] = {made(SHAPE(607), {f4535(Value(X_37906), Value((o_37908 - (num(s2_37907) * 0.6))), Value(10.4), out10_37722, cache2_37727, sc_37720, S03_37724), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_37905 * 2.0)), s2_37907), f4535(Value(X_37906), Value((o_37908 - (num(s2_37907) * 4.4))), Value(0.05), out10_37722, cache2_37727, sc_37720, S03_37724)})}; invoke(t71720, NM(2), SITE(44729), t71721, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t71722 = f4537(Value(G.TREE2_3898), a2_37725, b_37726); !t71722 ? Value(t71722) : get(S37_37738, NM(681), SITE(44730)); }))) {
{
{
Value K_37911 = ({ const Value t71723[] = {Value(0.0), Value((-1.0)), S37_37738}; construct(G.Kit_3678, t71723, uint32_t(3)); });
(void)({ const double t71724 = 1.0; set(K_37911, NM(1760), Value(t71724), SITE(44731)); t71724; });
(void)({ const Value t71725 = K_37911; ({ const Value t71726[] = {Value((G.TREE2_3898 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t71725, NM(1812), SITE(44732), t71726, uint32_t(4)); }); });
for (Walk t71727(get(K_37911, NM(202), SITE(44733))); t71727.next();) { Value f3_37912 = t71727.now();
(void)({ const Value t71728 = L3_37721; ({ Arr* t71729 = array(3); spread(t71729, ({ const Value t71730 = get(f3_37912, NM(254), SITE(44734)); ({ const Value t71731[] = {Value(function(w4544, "", 1, {out10_37722, cache2_37727, sc_37720, S03_37724}, 2))}; invoke(t71730, NM(16), SITE(44735), t71731, uint32_t(1)); }); })); t71729->push(get(f3_37912, NM(160), SITE(44736))); t71729->push(get(f3_37912, NM(164), SITE(44737))); const Value t71729r = invoke(t71728, NM(1663), SITE(44738), t71729->a, uint32_t(t71729->n)); keep(t71729); t71729r; }); });
}
}
double o_37909 = G.MID2_3897; Value bam_37910 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t71732(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t71732.next();) { const Value t71733 = listOf(t71732.now()); Value e_37914 = element(t71733, 0.0); Value l_37915 = element(t71733, 1.0);
(void)({ const Value t71734 = L3_37721; ({ const Value t71735[] = {({ double t71736 = (G.TREE2_3898 - 0.05); f4535(Value(t71736), Value((num(add(Value(o_37909), e_37914)) - 0.03)), Value(0.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71737 = (G.TREE2_3898 - 0.05); f4535(Value(t71737), add(add(Value(o_37909), e_37914), Value(0.03)), Value(0.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71738 = (G.TREE2_3898 - 0.05); f4535(Value(t71738), add(add(add(Value(o_37909), e_37914), Value(0.03)), l_37915), Value(3.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71739 = (G.TREE2_3898 - 0.05); f4535(Value(t71739), add(Value((num(add(Value(o_37909), e_37914)) - 0.03)), l_37915), Value(3.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), bam_37910, Value(3.0)}; invoke(t71734, NM(1663), SITE(44739), t71735, uint32_t(6)); }); });
}
(void)({ double t71740 = (G.TREE2_3898 - 0.08); double t71741 = (G.TREE2_3898 + 0.02); f4541(t71740, Value(t71741), (o_37909 - 0.3), Value((o_37909 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71742 = (G.TREE2_3898 - 0.085); double t71743 = (G.TREE2_3898 - 0.085); f4539(Value(t71742), Value(t71743), (o_37909 - 0.24), Value((o_37909 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double i_37916 = 0.0;
for (; (i_37916 < 7.0); (i_37916 = (i_37916 + 1.0))) {
for (Walk t71745(listed({Value((-0.145)), Value(0.145)})); t71745.next();) { Value e_37917 = t71745.now();
{
(void)({ double t71747 = (G.TREE2_3898 - 0.1); Value t71748 = add(Value(o_37909), e_37917); Value t71749 = ({ const Value t71746[] = {Value(i_37916)}; call(G.ROW5_3893, undefined, t71746, uint32_t(1)); }); double t71750 = ((i_37916 < 2.0) ? 0.1 : 0.125); f4528(t71747, t71748, t71749, t71750, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71752 = (G.TREE2_3898 - 0.115); Value t71753 = add(Value(o_37909), e_37917); Value t71754 = ({ const Value t71751[] = {Value(i_37916)}; call(G.ROW5_3893, undefined, t71751, uint32_t(1)); }); double t71755 = ((i_37916 < 2.0) ? 0.08 : 0.1); f4528(t71752, t71753, t71754, t71755, ((i_37916 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37916 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37916 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
} }
for (Walk t71756(listed({Value((-1.0)), Value(1.0)})); t71756.next();) { Value e_37918 = t71756.now();
{ double i_37919 = 0.0;
for (; (i_37919 < 3.0); (i_37919 = (i_37919 + 1.0))) {
(void)({ double t71760 = ({ double t71758 = (G.TREE2_3898 - 0.3); (t71758 + (i_37919 * 0.3)); }); double t71761 = ({ double t71759 = (G.TREE2_3898 - 0.02); (t71759 + (i_37919 * 0.3)); }); double t71762 = ((o_37909 + (num(e_37918) * 0.36)) - 0.12); double t71763 = ((o_37909 + (num(e_37918) * 0.36)) + 0.12); f4541(t71760, Value(t71761), t71762, Value(t71763), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
} }
}
}
} else {
if (f4537(Value(G.TREE2_3898), a2_37725, b_37726)) {
{
double o_37920 = G.MID2_3897;
(void)({ double t71764 = (G.TREE2_3898 - 0.06); double t71765 = (G.TREE2_3898 + 0.06); f4541(t71764, Value(t71765), (o_37920 - 0.06), Value((o_37920 + 0.06)), 0.0, 0.8, G.STEEL6_3908, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71766 = (G.TREE2_3898 - 0.35); double t71767 = (G.TREE2_3898 + 0.35); f4541(t71766, Value(t71767), (o_37920 - 0.3), Value((o_37920 + 0.3)), 0.0, 0.12, f4536(G.CONC3_3907, 0.8), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71768 = (G.TREE2_3898 - 0.1); double t71769 = (G.TREE2_3898 + 0.1); f4541(t71768, Value(t71769), (o_37920 - 0.29), Value((o_37920 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double i_37921 = 0.0;
for (; (i_37921 < 7.0); (i_37921 = (i_37921 + 1.0))) {
for (Walk t71771(listed({Value((-0.145)), Value(0.145)})); t71771.next();) { Value e_37922 = t71771.now();
(void)({ double t71773 = (G.TREE2_3898 - 0.115); Value t71774 = add(Value(o_37920), e_37922); Value t71775 = ({ const Value t71772[] = {Value(i_37921)}; call(G.ROW5_3893, undefined, t71772, uint32_t(1)); }); double t71776 = ((i_37921 < 2.0) ? 0.085 : 0.105); f4528(t71773, t71774, t71775, t71776, ((i_37921 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37921 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37921 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
}
}
}
if (f4537(Value(0.0), a2_37725, b_37726)) {
for (Walk t71777(G.BOXES3_3890); t71777.next();) { Value o_37923 = t71777.now();
{
double m4_37924 = (G.FIRST3_3835 / 2.0);
(void)({ double t71778 = (num(o_37923) - 0.13); Value t71779 = add(o_37923, Value(0.13)); f4541((m4_37924 - 0.21), Value((m4_37924 + 0.21)), t71778, t71779, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71780 = (num(o_37923) - 0.07); Value t71781 = add(o_37923, Value(0.07)); f4541((m4_37924 - 0.16), Value((m4_37924 + 0.16)), t71780, t71781, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
if (f4537(Value(0.0), a2_37725, b_37726)) {
for (Walk t71782(listed({Value(0.0), Value(G.FIRST3_3835)})); t71782.next();) { Value X_37925 = t71782.now();
for (Walk t71783(G.BOXES3_3890); t71783.next();) { Value o_37926 = t71783.now();
{
(void)({ double t71784 = (num(X_37925) - 0.035); Value t71785 = add(X_37925, Value(0.035)); double t71786 = (num(o_37926) - 0.05); Value t71787 = add(o_37926, Value(0.05)); f4541(t71784, t71785, t71786, t71787, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71788 = (num(X_37925) - 0.036); double t71789 = (num(X_37925) - 0.036); double t71790 = (num(o_37926) - 0.05); Value t71791 = add(o_37926, Value(0.05)); f4539(Value(t71788), Value(t71789), t71790, t71791, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
}
if (truthy(({ const bool t71792 = f4537(F7_37737, a2_37725, b_37726); !t71792 ? Value(t71792) : get(S37_37738, NM(279), SITE(44740)); }))) {
{
double n3_37927 = 22.0; double w_37928 = (({ double t71793 = G.ER2_3892; (t71793 - G.EL2_3891); }) / n3_37927);
{ double i_37929 = 0.0;
for (; (i_37929 < n3_37927); (i_37929 = (i_37929 + 1.0))) {
for (Walk t71795(listed({Value(0.0), Value(1.0)})); t71795.next();) { Value j_37930 = t71795.now();
(void)({ double t71800 = (num(F7_37737) - 0.06); double t71801 = (num(F7_37737) - 0.06); double t71802 = ({ double t71796 = G.EL2_3891; (t71796 + (i_37929 * w_37928)); }); double t71803 = ({ double t71797 = G.EL2_3891; (t71797 + ((i_37929 + 1.0) * w_37928)); }); double t71804 = ({ double t71798 = (num(get(S37_37738, NM(279), SITE(44741))) - 0.32); (t71798 + (num(j_37930) * 0.14)); }); double t71805 = ({ double t71799 = (num(get(S37_37738, NM(279), SITE(44742))) - 0.18); (t71799 + (num(j_37930) * 0.14)); }); f4539(Value(t71800), Value(t71801), t71802, Value(t71803), t71804, Value(t71805), (truthy(double(i32(num(add(Value(i_37929), j_37930))) & i32(1.0))) ? G.WHITE29_3913 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
}
} else {
if (truthy(({ const bool t71806 = f4537(F7_37737, a2_37725, b_37726); !t71806 ? Value(t71806) : get(S37_37738, NM(681), SITE(44743)); }))) {
(void)f4530(L3_37721, F7_37737, out10_37722, cache2_37727, sc_37720, S03_37724);
} else {
if (f4537(F7_37737, a2_37725, b_37726)) {
{
for (Walk t71807(listed({Value((G.EL2_3891 - 0.9)), Value((G.ER2_3892 + 0.9))})); t71807.next();) { Value o_37933 = t71807.now();
(void)({ double t71808 = (num(F7_37737) - 0.3); Value t71809 = add(F7_37737, Value(0.3)); double t71810 = (num(o_37933) - 0.3); Value t71811 = add(o_37933, Value(0.3)); f4541(t71808, t71809, t71810, t71811, 0.0, 7.5, f4536(G.STEEL6_3908, 0.9), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
double n3_37931 = 24.0; double w_37932 = ((({ double t71812 = G.ER2_3892; (t71812 - G.EL2_3891); }) + 2.4) / n3_37931);
{ double i_37934 = 0.0;
for (; (i_37934 < n3_37931); (i_37934 = (i_37934 + 1.0))) {
{ double j_37935 = 0.0;
for (; (j_37935 < 3.0); (j_37935 = (j_37935 + 1.0))) {
(void)({ double t71818 = (num(F7_37737) - 0.31); double t71819 = (num(F7_37737) - 0.31); double t71820 = ({ double t71815 = (G.EL2_3891 - 1.2); (t71815 + (i_37934 * w_37932)); }); double t71821 = ({ double t71816 = (G.EL2_3891 - 1.2); (t71816 + ((i_37934 + 1.0) * w_37932)); }); double t71822 = (5.9 + (j_37935 * w_37932)); double t71823 = (5.9 + ((j_37935 + 1.0) * w_37932)); f4539(Value(t71818), Value(t71819), t71820, Value(t71821), t71822, Value(t71823), (truthy(double(i32(({ double t71817 = i_37934; (t71817 + j_37935); })) & i32(1.0))) ? G.WHITE29_3913 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
} }
} }
(void)({ double t71824 = (num(F7_37737) - 0.31); Value t71825 = add(F7_37737, Value(0.31)); double t71826 = (G.EL2_3891 - 1.2); double t71827 = (G.ER2_3892 + 1.2); f4540(Value(t71824), t71825, t71826, Value(t71827), Value(5.9), G.DARK9_3911, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double i_37936 = 0.0;
for (; (i_37936 < 4.0); (i_37936 = (i_37936 + 1.0))) {
(void)({ const Value t71829 = get(out10_37722, NM(288), SITE(44744)); ({ const Value t71830[] = {made(SHAPE(607), {({ double t71832 = (num(F7_37737) - 0.5); f4535(Value(t71832), Value(({ double t71831 = (G.EL2_3891 + 1.3); (t71831 + (i_37936 * 2.6)); })), Value(5.8), out10_37722, cache2_37727, sc_37720, S03_37724); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t71834 = (num(F7_37737) - 1.0); f4535(Value(t71834), Value(({ double t71833 = (G.EL2_3891 + 1.3); (t71833 + (i_37936 * 2.6)); })), Value(0.05), out10_37722, cache2_37727, sc_37720, S03_37724); })})}; invoke(t71829, NM(2), SITE(44745), t71830, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_37740, SITE(44746)))) {
{
Value B13_37937 = ({ const Value t71835[] = {Value(((num(lengthOf(seats2_37740, SITE(44747))) * 6.0) * 24.0))}; construct(global(NM(1813), SITE(44748)), t71835, uint32_t(1)); }); Value f3_37938 = ({ const Value t71836[] = {B13_37937}; construct(global(NM(540), SITE(44749)), t71836, uint32_t(1)); }); Value u_37939 = ({ const Value t71837[] = {B13_37937}; construct(global(NM(1174), SITE(44750)), t71837, uint32_t(1)); });
double n3_37940 = 0.0;
for (Walk t71838(seats2_37740); t71838.next();) { const Value t71839 = listOf(t71838.now()); Value q2_37941 = element(t71839, 0.0); Value kind3_37942 = element(t71839, 1.0); Value die2_37943 = element(t71839, 2.0); Value h4_37944 = element(t71839, 3.0);
for (Walk t71840(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71840.next();) { const Value t71841 = listOf(t71840.now()); Value x_37945 = element(t71841, 0.0); Value y_37946 = element(t71841, 1.0);
{
double i_37947 = (n3_37940 * 6.0); double j_37948 = ((n3_37940 * 24.0) + 20.0);
(void)({ const Value t71842 = element(q2_37941, 0.0); put(f3_37938, Value(i_37947), t71842); t71842; });
(void)({ const Value t71843 = element(q2_37941, 1.0); put(f3_37938, Value((i_37947 + 1.0)), t71843); t71843; });
(void)({ const Value t71844 = element(q2_37941, 2.0); put(f3_37938, Value((i_37947 + 2.0)), t71844); t71844; });
(void)({ const Value t71845 = x_37945; put(f3_37938, Value((i_37947 + 3.0)), t71845); t71845; });
(void)({ const Value t71846 = y_37946; put(f3_37938, Value((i_37947 + 4.0)), t71846); t71846; });
(void)({ const Value t71847 = kind3_37942; put(u_37939, Value(j_37948), t71847); t71847; });
(void)({ const double t71848 = (num(die2_37943) * 255.0); put(u_37939, Value((j_37948 + 1.0)), Value(t71848)); t71848; });
(void)({ const double t71849 = (num(h4_37944) * 255.0); put(u_37939, Value((j_37948 + 2.0)), Value(t71849)); t71849; });
(void)({ const double t71850 = 255.0; put(u_37939, Value((j_37948 + 3.0)), Value(t71850)); t71850; });
(n3_37940 = (n3_37940 + 1.0));
}
}
}
(void)({ const Value t71854 = ({ const Value t71851 = get(sc_37720, NM(339), SITE(44751)); ({ const Value t71852[] = {TX(2558), ({ const Value t71853[] = {B13_37937}; construct(global(NM(1174), SITE(44752)), t71853, uint32_t(1)); })}; invoke(t71851, NM(1797), SITE(44753), t71852, uint32_t(2)); }); }); set(out10_37722, NM(1492), t71854, SITE(44754)); t71854; });
}
}
return undefined;
}
Value w4516(const Call& c) { (void)c;  return Value(f4516(c[0], c[1], c[2])); }
// at15 115102
Value f4569(Value X_38120, double h4_38121, Value A3_38111, Value m3_38114, double o_38117, Value e_38116) { 
Value p_38122 = ({ const Value t72382 = get(A3_38111, NM(1471), SITE(45111)); ({ const Value t72383[] = {add(get(m3_38114, NM(78), SITE(45112)), X_38120), Value(o_38117), Value(h4_38121)}; invoke(t72382, NM(975), SITE(45113), t72383, uint32_t(3)); }); });
return listed({Value(({ Value t72384 = element(p_38122, 0.0); (num(t72384) - num(element(e_38116, 0.0))); })), Value(({ Value t72385 = element(p_38122, 1.0); (num(t72385) - num(element(e_38116, 1.0))); })), Value(({ Value t72386 = element(p_38122, 2.0); (num(t72386) - num(element(e_38116, 2.0))); }))});
}
// X 118940
double f4740(Value z_39131, double kS_39083) { 
return (num(add(Value(3.0), z_39131)) * kS_39083);
}
// function 120535
Value w4927(const Call& c) { (void)c;   const Value q2_40152 = c.fn->held_()[0]; const Value P15_40158 = c.fn->held_()[1];   
return ({ Value t75519; t75519 = ({ const Value t75520 = q2_40152; const Value t75521 = get(t75520, NM(826), SITE(46857)); if (t75521.none()) goto L75518; ({ const Value t75522[] = {P15_40158}; call(t75521, t75520, t75522, uint32_t(1)); }); }); L75518: t75519; });
}
// rack 122214
Value f4943(Value P15_40227, double back5_40228) { Globals& G = *now_; 
(void)({ const Value t75763[] = {P15_40227, ({ const Value t75764[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx2_4025, undefined, t75764, uint32_t(4)); }), Value(function(w4944, "", 0, {P15_40227}, 2))}; call(G.inside9_4032, undefined, t75763, uint32_t(3)); });
Value B13_40229 = (truthy(back5_40228) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4935(P15_40227, (truthy(back5_40228) ? TX(2327) : TX(2132)), 0.0, 112.0, 1.0, element(B13_40229, 0.0), !truthy(back5_40228));
(void)({ const Value t75765[] = {P15_40227, Value(262.0), Value(122.0), TX(387)}; call(G.deck3_4109, undefined, t75765, uint32_t(4)); });
(void)f4935(P15_40227, (truthy(back5_40228) ? TX(2038) : TX(2327)), 0.0, 270.0, 0.84, element(B13_40229, 1.0), !truthy(back5_40228));
(void)({ const Value t75766[] = {P15_40227, Value(104.0), Value(124.0), TX(387)}; call(G.deck3_4109, undefined, t75766, uint32_t(4)); });
for (Walk t75767(listed({listed({Value(106.0), Value(396.0)})})); t75767.next();) { const Value t75768 = listOf(t75767.now()); Value y02_40230 = element(t75768, 0.0); Value y12_40231 = element(t75768, 1.0);
{
Value p_40232 = ({ const Value t75769[] = {Value(112.0), y02_40230, Value(125.0), y12_40231, Value(2.0)}; call(G.bx2_4025, undefined, t75769, uint32_t(5)); });
(void)({ const Value t75770 = P15_40227; ({ const Value t75771[] = {p_40232, TX(387)}; invoke(t75770, NM(127), SITE(46957), t75771, uint32_t(2)); }); });
(void)({ const Value t75772 = P15_40227; ({ const Value t75773[] = {p_40232, y02_40230, y12_40231, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t75772, NM(1869), SITE(46958), t75773, uint32_t(4)); }); });
(void)({ const Value t75774 = P15_40227; ({ const Value t75775[] = {p_40232, Value(0.6), TX(2576), Value(0.7)}; invoke(t75774, NM(570), SITE(46959), t75775, uint32_t(4)); }); });
{ double y_40233 = 128.0;
for (; (y_40233 < 390.0); (void)(y_40233 = (y_40233 + 18.0))) {
(void)({ const Value t75777 = P15_40227; ({ const Value t75778[] = {({ const Value t75779[] = {Value(118.4), Value(y_40233), Value(3.2)}; call(G.ov2_4026, undefined, t75779, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t75777, NM(127), SITE(46960), t75778, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t75780 = P15_40227; ({ const Value t75781[] = {TX(2610), Value(4.0), TX(2602), Value(1.0)}; invoke(t75780, NM(570), SITE(46961), t75781, uint32_t(4)); }); });
if (truthy(back5_40228)) {
for (Walk t75782(listed({Value(58.0)})); t75782.next();) { Value x_40234 = t75782.now();
{
Value r_40235 = ({ const Value t75783[] = {Value((num(x_40234) - 20.0)), Value(92.0), add(x_40234, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx2_4025, undefined, t75783, uint32_t(5)); });
(void)({ const Value t75784 = P15_40227; ({ const Value t75785[] = {r_40235, TX(2603)}; invoke(t75784, NM(127), SITE(46962), t75785, uint32_t(2)); }); });
{ double q2_40236 = (-14.0);
for (; (q2_40236 < 18.0); (void)(q2_40236 = (q2_40236 + 8.0))) {
(void)({ const Value t75787 = P15_40227; ({ const Value t75788[] = {glue({TX(260), add(x_40234, Value(q2_40236)), TX(2611), add(x_40234, Value(q2_40236)), TX(2612)}), Value(2.0), TX(242), Value(0.7)}; invoke(t75787, NM(570), SITE(46963), t75788, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// stripes22 123312
Value f4951(Value P15_40298) { Globals& G = *now_; 
Value b_40299 = ({ const Value t76023[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx2_4025, undefined, t76023, uint32_t(5)); });
(void)({ const Value t76024 = P15_40298; ({ const Value t76025[] = {b_40299, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t76024, NM(202), SITE(47063), t76025, uint32_t(2)); }); });
(void)({ const Value t76026[] = {P15_40298, b_40299, Value(function(w4952, "", 0, {P15_40298}, 2))}; call(G.inside9_4032, undefined, t76026, uint32_t(3)); });
(void)({ const Value t76027 = P15_40298; ({ const Value t76028[] = {b_40299, Value(0.5), TX(242), Value(0.6)}; invoke(t76027, NM(204), SITE(47064), t76028, uint32_t(4)); }); });
return undefined;
}
// face5 147173
Value f5078(Value l_41334, double v_41335, Value x_41304, Value P15_41319, Value light5_41310, Value c2_41318) { Globals& G = *now_; 
(void)({ const Value t78130 = x_41304; invoke(t78130, NM(180), SITE(48417), nullptr, uint32_t(0)); });
(void)({ const Value t78131 = l_41334; ({ const Value t78132[] = {Value(function(w5079, "", 2, {x_41304, P15_41319}, 2))}; invoke(t78131, NM(21), SITE(48418), t78132, uint32_t(1)); }); });
(void)({ const Value t78133 = x_41304; invoke(t78133, NM(185), SITE(48419), nullptr, uint32_t(0)); });
(void)({ const Value t78135 = ({ const Value t78134[] = {f5075(v_41335, light5_41310, c2_41318)}; call(G.css8_4731, undefined, t78134, uint32_t(1)); }); set(x_41304, NM(27), t78135, SITE(48420)); t78135; });
(void)({ const Value t78136 = x_41304; invoke(t78136, NM(182), SITE(48421), nullptr, uint32_t(0)); });
(void)({ const Value t78138 = ({ const Value t78137[] = {f5075(v_41335, light5_41310, c2_41318)}; call(G.css8_4731, undefined, t78137, uint32_t(1)); }); set(x_41304, NM(179), t78138, SITE(48422)); t78138; });
(void)({ const double t78139 = 1.0; set(x_41304, NM(183), Value(t78139), SITE(48423)); t78139; });
(void)({ const Value t78140 = x_41304; invoke(t78140, NM(184), SITE(48424), nullptr, uint32_t(0)); });
return undefined;
}
// function 148359
Value w5110(const Call& c) { (void)c;     Value g_41473 = c[0]; 
return lengthOf(get(g_41473, NM(1431), SITE(48626)), SITE(48627));
}
// t 148937
double f5124(double d_41557, Value g_41553) { 
Value k_41558 = ({ const Value t78620 = g_41553; ({ const Value t78621[] = {Value(function(w5125, "", 1, {Value(d_41557)}, 2))}; invoke(t78620, NM(471), SITE(48753), t78621, uint32_t(1)); }); });
return (less(k_41558, Value(1.0), 0) ? NAN : ((num(k_41558) - ({ double t78623 = (num(element(g_41553, k_41558)) - d_41557); (t78623 / Jmax(0.000001, ({ Value t78622 = element(g_41553, k_41558); (num(t78622) - num(element(g_41553, (num(k_41558) - 1.0)))); }))); })) / 10.0));
}
// function 158765
Value w5195(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41961 = c.fn->held_()[0];  Value k_41967 = c[0]; 
return Value(({ Value t79373 = get(element(G.KITS_122, k_41967), NM(6), SITE(49410)); equal(t79373, get(c2_41961, NM(141), SITE(49411))); }));
}
// function 158379
Value w5234(const Call& c) { (void)c;   Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_42062 = c[0]; 
return Value(!f5232(x_42062, FAULTS2_41780));
}
// telling 159761
Value f5288(Value D10_42196) { 
Box* n3_42197 = box();
Box* ctx_42198 = box();
Box* waiting_42200 = box();
Box* CATCH_42201 = box();
Box* TELL_42202 = box();
Box* SPARE_42203 = box();
Box* FIXED_42204 = box();
Box* begin4_42206 = box();
begin4_42206->v = Value(function(w5291, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_42201), 0), D10_42196, Value(reinterpret_cast<uint64_t>(SPARE_42203), 0), Value(reinterpret_cast<uint64_t>(TELL_42202), 0), Value(reinterpret_cast<uint64_t>(FIXED_42204), 0)}, 0));
Value answer3_42210 = Value(function(w5292, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), D10_42196, Value(reinterpret_cast<uint64_t>(n3_42197), 0)}, 0));
Value late3_42211 = Value(function(w5293, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_42200), 0), Value(reinterpret_cast<uint64_t>(ctx_42198), 0), D10_42196, Value(reinterpret_cast<uint64_t>(n3_42197), 0)}, 0));
Value week2_42213 = Value(function(w5295, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_42206), 0), Value(reinterpret_cast<uint64_t>(ctx_42198), 0), D10_42196, Value(reinterpret_cast<uint64_t>(CATCH_42201), 0), Value(reinterpret_cast<uint64_t>(SPARE_42203), 0), Value(reinterpret_cast<uint64_t>(TELL_42202), 0), Value(reinterpret_cast<uint64_t>(FIXED_42204), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0)}, 0));
Value hear2_42214 = Value(function(w5296, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 0));
Value bark2_42216 = Value(function(w5299, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 0));
Value known5_42217 = Value(function(w5305, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 0));
n3_42197->v = Value(function(w5307, "n3", 1, {D10_42196}, 2));
ctx_42198->v = Value(function(w5308, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2));
Value run9_42199 = Value(function(w5312, "run9", 1, {}, 2));
waiting_42200->v = Value(function(w5313, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_42197), 0), Value(reinterpret_cast<uint64_t>(ctx_42198), 0), D10_42196}, 2));
CATCH_42201->v = Value(14.0); TELL_42202->v = listed({TX(3038), TX(3039), TX(3040), TX(3041), TX(3042)}); SPARE_42203->v = listed({TX(3043), TX(214), TX(3044), TX(2820), TX(3045), TX(3046), TX(3047), TX(2557), TX(3048)}); FIXED_42204->v = made(SHAPE(778), {Value(5.0), Value(15.0)});
Value text2_42207 = Value(function(w5315, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), run9_42199, Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2));
Value scene3_42208 = Value(function(w5316, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), text2_42207, Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196, run9_42199}, 2));
Value after_42209 = Value(function(w5318, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2));
Value heard_42215 = Value(function(w5319, "heard", 1, {}, 2));
Value TRIPS_42218 = listed({listed({TX(36), TX(214)}), listed({TX(35), TX(146)}), listed({TX(62), TX(43)}), listed({TX(79), TX(34)})});
Value away3_42219 = Value(function(w5321, "away3", 2, {D10_42196, TRIPS_42218}, 2));
Value x__42220 = made(SHAPE(779), {n3_42197->v, waiting_42200->v, text2_42207, scene3_42208, after_42209, answer3_42210, late3_42211, week2_42213, begin4_42206->v, hear2_42214, heard_42215, bark2_42216, known5_42217, away3_42219, Value(function(w5322, "short", 1, {}, 2)), Value(function(w5323, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2)), Value(function(w5324, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2)), Value(function(w5325, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2)), ctx_42198->v});
return x__42220;
}
// away3 159948
Value f5321(Value s2_42330, Value half6_42331, Value D10_42196, Value TRIPS_42218) { 
if ((!truthy(get(s2_42330, NM(2062), SITE(50271))) || ({ Value t80239 = ({ const Value t80237 = D10_42196; ({ const Value t80238[] = {s2_42330}; invoke(t80237, NM(1379), SITE(50272), t80238, uint32_t(1)); }); }); less(t80239, get(get(s2_42330, NM(2062), SITE(50273)), NM(54), SITE(50274)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_42218, Jmod(({ Value t80241 = get(s2_42330, NM(422), SITE(50275)); (num(t80241) - std::ceil(({ Value t80240 = get(get(s2_42330, NM(2062), SITE(50276)), NM(54), SITE(50277)); (num(t80240) / num(get(D10_42196, NM(2074), SITE(50278)))); }))); }), 4.0)), half6_42331);
}
Value w5321(const Call& c) { (void)c; const Value D10_42196 = c.fn->held_()[0]; const Value TRIPS_42218 = c.fn->held_()[1]; return Value(f5321(c[0], c[1], D10_42196, TRIPS_42218)); }
// sponsorOffers 160855
Value f5413(Value s2_42647) { Globals& G = *now_; 
double k_42648 = (1.0 + (num(get(s2_42647, NM(65), SITE(51146))) / 28.0)); Value list5_42649 = ({ const Value t81284[] = {s2_42647, ({ const Value t81285 = G.SPONSORS_5129; ({ const Value t81286[] = {Value(function(w5414, "", 1, {s2_42647}, 2))}; invoke(t81285, NM(53), SITE(51147), t81286, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81284, uint32_t(2)); }); Value easy2_42650 = ({ const Value t81287[] = {s2_42647, listed({TX(3243), TX(3244), TX(3245)})}; call(G.pick4_5064, undefined, t81287, uint32_t(2)); }); Value hard_42651 = ({ const Value t81288[] = {s2_42647, listed({TX(3246), TX(341), TX(3247), TX(3248)})}; call(G.pick4_5064, undefined, t81288, uint32_t(2)); });
if (less(lengthOf(list5_42649, SITE(51148)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5416(element(list5_42649, 0.0), easy2_42650, 150.0, s2_42647, k_42648), ({ Value t81289 = element(list5_42649, 1.0); f5416(t81289, hard_42651, (equal(hard_42651, TX(341)) ? 420.0 : 330.0), s2_42647, k_42648); })});
}
Value w5413(const Call& c) { (void)c;  return Value(f5413(c[0])); }
// myPart 162394
Value f5485(Value s2_42923, Value car3_42924, Value cost_42925) { Globals& G = *now_; 
Value v_42926 = ({ const Value t82404[] = {({ const Value t82405[] = {cost_42925, Value(0.0), Value(Jmax(0.0, ({ Value t82407 = get(car3_42924, NM(2106), SITE(52325)); (num(t82407) - num(({ const Value t82406 = get(car3_42924, NM(2220), SITE(52326)); truthy(t82406) ? t82406 : Value(0.0); }))); })))}; call(G.clamp31_5055, undefined, t82405, uint32_t(3)); })}; call(G.round52_5060, undefined, t82404, uint32_t(1)); });
(void)({ const Value t82409 = add(({ const Value t82408 = get(car3_42924, NM(2220), SITE(52327)); truthy(t82408) ? t82408 : Value(0.0); }), v_42926); set(car3_42924, NM(2220), t82409, SITE(52328)); t82409; });
if (truthy(v_42926)) {
(void)f5338(s2_42923, Value((-num(v_42926))), TX(3184));
}
return v_42926;
}
// function 162637
Value w5502(const Call& c) { (void)c;     Value l_42999 = c[0]; 
return Value(equal(get(l_42999, NM(1158), SITE(52756)), TX(3097)));
}
// still6 163882
Value f5601(Value x_43342, Value V5_43343, Value P15_43344, Value s2_43345) { Globals& G = *now_; 
const Value t83910 = V5_43343; needObject(t83910); Value k_43346 = get(t83910, NM(164), SITE(53661)); Value X_43347 = get(t83910, NM(114), SITE(53662)); Value g_43348 = get(t83910, NM(8), SITE(53663)); Value w_43349 = get(t83910, NM(4), SITE(53664)); Value h4_43350 = get(t83910, NM(203), SITE(53665)); Value B13_43351 = get(V5_43343, NM(119), SITE(53666)); Value p_43352 = ({ const Value t83911[] = {x_43342, k_43346}; construct(G.Pen2_1764, t83911, uint32_t(2)); }); Value R5_43353 = ({ const Value t83912[] = {Value(11.0)}; call(G.rng2_5352, undefined, t83912, uint32_t(1)); }); double top3_43354 = ({ double t83913 = (num(g_43348) - (0.42 * num(k_43346))); (t83913 - (G.HIGH5_5350 * num(k_43346))); }); double y02_43355 = Jmax(0.0, top3_43354);
Value G17_43356 = undefined;
(void)({ const Value t83914 = TX(3874); set(x_43342, NM(27), t83914, SITE(53667)); t83914; });
(void)({ const Value t83915 = x_43342; ({ const Value t83916[] = {Value(0.0), Value(0.0), w_43349, B13_43351}; invoke(t83915, NM(46), SITE(53668), t83916, uint32_t(4)); }); });
double bh_43357 = (0.075 * num(k_43346)); double bw_43358 = (0.25 * num(k_43346)); double rows4_43359 = std::ceil(((num(B13_43351) - y02_43355) / bh_43357));
{ double r_43362 = 0.0;
for (; (r_43362 < rows4_43359); (r_43362 = (r_43362 + 1.0))) {
{ double q2_43363 = (-1.0);
for (; ({ double t83919 = (q2_43363 * bw_43358); less(Value(t83919), add(w_43349, Value(bw_43358)), 0); }); (q2_43363 = (q2_43363 + 1.0))) {
{
double a2_43364 = ({ double t83920 = (q2_43363 * bw_43358); (t83920 + (truthy(double(i32(r_43362) & i32(1.0))) ? (bw_43358 / 2.0) : 0.0)); }); double b_43365 = (num(B13_43351) - ((r_43362 + 1.0) * bh_43357)); Value u_43366 = call(R5_43353, undefined, nullptr, uint32_t(0)); bool low9_43367 = ((r_43362 * 0.075) < 1.24);
(void)({ const Value t83921 = (low9_43367 ? glue({TX(2477), Value(double(i32((52.0 + (num(u_43366) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_43366) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_43366) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(2477), Value(double(i32((104.0 + (num(u_43366) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_43366) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_43366) * 16.0))) | i32(0.0))), TX(22)})); set(x_43342, NM(27), t83921, SITE(53669)); t83921; });
(void)({ const Value t83922 = x_43342; ({ const Value t83923[] = {Value((a2_43364 + 0.5)), Value((b_43365 + 0.5)), Value((bw_43358 - 1.0)), Value((bh_43357 - 1.0))}; invoke(t83922, NM(46), SITE(53670), t83923, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t83924 = TX(3875); set(x_43342, NM(27), t83924, SITE(53671)); t83924; });
(void)({ const Value t83925 = x_43342; ({ const Value t83926[] = {Value(0.0), Value((num(B13_43351) - (1.24 * num(k_43346)))), w_43349, Value(Jmax(1.0, (0.012 * num(k_43346))))}; invoke(t83925, NM(46), SITE(53672), t83926, uint32_t(4)); }); });
(void)(G17_43356 = ({ const Value t83927 = x_43342; ({ const Value t83928[] = {Value(0.0), Value(y02_43355), Value(0.0), B13_43351}; invoke(t83927, NM(295), SITE(53673), t83928, uint32_t(4)); }); }));
(void)({ const Value t83929 = G17_43356; ({ const Value t83930[] = {Value(0.0), TX(3876)}; invoke(t83929, NM(45), SITE(53674), t83930, uint32_t(2)); }); });
(void)({ const Value t83931 = G17_43356; ({ const Value t83932[] = {Value(0.35), TX(3877)}; invoke(t83931, NM(45), SITE(53675), t83932, uint32_t(2)); }); });
(void)({ const Value t83933 = G17_43356; ({ const Value t83934[] = {Value(0.8), TX(3878)}; invoke(t83933, NM(45), SITE(53676), t83934, uint32_t(2)); }); });
(void)({ const Value t83935 = G17_43356; ({ const Value t83936[] = {Value(1.0), TX(3879)}; invoke(t83935, NM(45), SITE(53677), t83936, uint32_t(2)); }); });
(void)({ const Value t83937 = G17_43356; set(x_43342, NM(27), t83937, SITE(53678)); t83937; });
(void)({ const Value t83938 = x_43342; ({ const Value t83939[] = {Value(0.0), Value(y02_43355), w_43349, Value((num(B13_43351) - y02_43355))}; invoke(t83938, NM(46), SITE(53679), t83939, uint32_t(4)); }); });
{ double n3_43368 = 0.0;
for (; (n3_43368 < 7.0); (n3_43368 = (n3_43368 + 1.0))) {
{
double a2_43369 = (num(call(R5_43353, undefined, nullptr, uint32_t(0))) * num(w_43349)); double z_43370 = ((0.04 + (num(call(R5_43353, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_43346));
(void)(G17_43356 = ({ const Value t83941 = x_43342; ({ const Value t83942[] = {Value(0.0), Value(y02_43355), Value(0.0), Value((y02_43355 + (num(add(Value(1.0), call(R5_43353, undefined, nullptr, uint32_t(0)))) * num(k_43346))))}; invoke(t83941, NM(295), SITE(53680), t83942, uint32_t(4)); }); }));
(void)({ const Value t83943 = G17_43356; ({ const Value t83944[] = {Value(0.0), TX(3880)}; invoke(t83943, NM(45), SITE(53681), t83944, uint32_t(2)); }); });
(void)({ const Value t83945 = G17_43356; ({ const Value t83946[] = {Value(1.0), TX(3881)}; invoke(t83945, NM(45), SITE(53682), t83946, uint32_t(2)); }); });
(void)({ const Value t83947 = G17_43356; set(x_43342, NM(27), t83947, SITE(53683)); t83947; });
(void)({ const Value t83948 = x_43342; ({ const Value t83949[] = {Value(a2_43369), Value(y02_43355), Value(z_43370), Value((2.2 * num(k_43346)))}; invoke(t83948, NM(46), SITE(53684), t83949, uint32_t(4)); }); });
}
} }
if ((top3_43354 > 0.0)) {
{
(void)({ const Value t83950 = TX(3882); set(x_43342, NM(27), t83950, SITE(53685)); t83950; });
(void)({ const Value t83951 = x_43342; ({ const Value t83952[] = {Value(0.0), Value(0.0), w_43349, Value(top3_43354)}; invoke(t83951, NM(46), SITE(53686), t83952, uint32_t(4)); }); });
(void)({ const Value t83953 = p_43352; ({ const Value t83954[] = {Value(0.0), Value(top3_43354), Value(function(w5602, "", 1, {w_43349, k_43346, Value(top3_43354), X_43347, P15_43344}, 2))}; invoke(t83953, NM(54), SITE(53687), t83954, uint32_t(3)); }); });
if ((top3_43354 > (0.5 * num(k_43346)))) {
{
(void)({ const Value t83955 = p_43352; ({ const Value t83956[] = {({ const Value t83957[] = {Value((num(get(P15_43344, NM(160), SITE(53688))) - 1.7))}; call(X_43347, undefined, t83957, uint32_t(1)); }), Value((top3_43354 - (0.1 * num(k_43346)))), Value(function(w5603, "", 1, {}, 2))}; invoke(t83955, NM(54), SITE(53689), t83956, uint32_t(3)); }); });
(void)({ const Value t83958 = p_43352; ({ const Value t83959[] = {({ const Value t83960[] = {add(get(P15_43344, NM(160), SITE(53690)), Value(0.7))}; call(X_43347, undefined, t83960, uint32_t(1)); }), Value((top3_43354 - (0.1 * num(k_43346)))), Value(function(w5604, "", 1, {}, 2))}; invoke(t83958, NM(54), SITE(53691), t83959, uint32_t(3)); }); });
}
}
}
}
(void)(G17_43356 = ({ const Value t83961 = x_43342; ({ const Value t83962[] = {Value(0.0), B13_43351, Value(0.0), g_43348}; invoke(t83961, NM(295), SITE(53692), t83962, uint32_t(4)); }); }));
(void)({ const Value t83963 = G17_43356; ({ const Value t83964[] = {Value(0.0), TX(3883)}; invoke(t83963, NM(45), SITE(53693), t83964, uint32_t(2)); }); });
(void)({ const Value t83965 = G17_43356; ({ const Value t83966[] = {Value(1.0), TX(3884)}; invoke(t83965, NM(45), SITE(53694), t83966, uint32_t(2)); }); });
(void)({ const Value t83967 = G17_43356; set(x_43342, NM(27), t83967, SITE(53695)); t83967; });
(void)({ const Value t83968 = x_43342; ({ const Value t83969[] = {Value(0.0), B13_43351, w_43349, Value((num(g_43348) - num(B13_43351)))}; invoke(t83968, NM(46), SITE(53696), t83969, uint32_t(4)); }); });
for (Walk t83970(listed({listed({add(get(P15_43344, NM(160), SITE(53697)), Value(0.7)), Value(0.34)}), listed({add(get(P15_43344, NM(204), SITE(53698)), Value(0.3)), Value(0.2)}), listed({add(get(P15_43344, NM(158), SITE(53699)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_43344, NM(160), SITE(53700))) - 1.3)), Value(0.18)})})); t83970.next();) { const Value t83971 = listOf(t83970.now()); Value a2_43378 = element(t83971, 0.0); Value r_43379 = element(t83971, 1.0);
{
(void)({ const Value t83972 = TX(3885); set(x_43342, NM(27), t83972, SITE(53701)); t83972; });
(void)({ const Value t83973 = x_43342; invoke(t83973, NM(180), SITE(53702), nullptr, uint32_t(0)); });
(void)({ const Value t83974 = x_43342; ({ const Value t83975[] = {({ const Value t83976[] = {a2_43378}; call(X_43347, undefined, t83976, uint32_t(1)); }), Value((num(g_43348) - (0.17 * num(k_43346)))), Value((num(r_43379) * num(k_43346))), Value((0.055 * num(k_43346))), Value(0.0), Value(0.0), G.TAU68_5344}; invoke(t83974, NM(181), SITE(53703), t83975, uint32_t(7)); }); });
(void)({ const Value t83977 = x_43342; ({ const Value t83978[] = {({ Value t83980 = ({ const Value t83979[] = {a2_43378}; call(X_43347, undefined, t83979, uint32_t(1)); }); add(t83980, Value(((num(r_43379) * 0.7) * num(k_43346)))); }), Value((num(g_43348) - (0.13 * num(k_43346)))), Value(((num(r_43379) * 0.5) * num(k_43346))), Value((0.035 * num(k_43346))), Value(0.0), Value(0.0), G.TAU68_5344}; invoke(t83977, NM(181), SITE(53704), t83978, uint32_t(7)); }); });
(void)({ const Value t83981 = x_43342; invoke(t83981, NM(182), SITE(53705), nullptr, uint32_t(0)); });
(void)({ const Value t83982 = TX(3886); set(x_43342, NM(179), t83982, SITE(53706)); t83982; });
(void)({ const double t83983 = 1.0; set(x_43342, NM(183), Value(t83983), SITE(53707)); t83983; });
(void)({ const Value t83984 = x_43342; invoke(t83984, NM(180), SITE(53708), nullptr, uint32_t(0)); });
(void)({ const Value t83985 = x_43342; ({ const Value t83986[] = {Value(({ Value t83988 = ({ const Value t83987[] = {a2_43378}; call(X_43347, undefined, t83987, uint32_t(1)); }); (num(t83988) - ((num(r_43379) * 0.15) * num(k_43346))); })), Value((num(g_43348) - (0.175 * num(k_43346)))), Value(((num(r_43379) * 0.6) * num(k_43346))), Value((0.03 * num(k_43346))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t83985, NM(181), SITE(53709), t83986, uint32_t(7)); }); });
(void)({ const Value t83989 = x_43342; invoke(t83989, NM(184), SITE(53710), nullptr, uint32_t(0)); });
}
}
(void)f5643(x_43342, V5_43343, P15_43344, s2_43345, p_43352, R5_43353);

(void)f5606(TX(3856), Value(function(w5607, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3855), Value(function(w5608, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3857), Value(function(w5609, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3858), Value(function(w5613, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3862), Value(function(w5614, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(182), Value(function(w5617, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3859), Value(function(w5618, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3860), Value(function(w5619, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3865), Value(function(w5620, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
if (!equal(get(s2_43345, NM(2246), SITE(53711)), TX(3887))) {
(void)f5606(TX(3864), Value(function(w5621, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
}
(void)f5606(TX(3870), Value(function(w5622, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3872), Value(function(w5623, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(250), Value(function(w5625, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(1897), Value(function(w5626, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3851), G.vice_1794, undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3852), Value(function(w5627, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3854), Value(function(w5628, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(981), Value(function(w5629, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(2226), Value(function(w5630, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3871), Value(function(w5632, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3873), Value(function(w5634, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3869), Value(function(w5635, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3853), Value(function(w5637, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
if (truthy(({ Value t83991; t83991 = ({ const Value t83992 = get(s2_43345, NM(2247), SITE(53712)); if (t83992.none()) goto L83990; get(t83992, NM(705), SITE(53713)); }); L83990: t83991; }))) {
(void)f5606(TX(3853), Value(function(w5639, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
}
(void)f5606(TX(3868), Value(function(w5641, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
return undefined;
}
Value w5601(const Call& c) { (void)c;  return Value(f5601(c[0], c[1], c[2], c[3])); }
// function 164936
Value w5705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43686 = c[0]; 
return ({ const Value t84633[] = {p2_43686}; call(G.silencer_1788, undefined, t84633, uint32_t(1)); });
}
// function 165216
Value w5722(const Call& c) { (void)c;     Value p2_43771 = c[0]; 
(void)({ const Value t84823 = p2_43771; ({ const Value t84824[] = {TX(4041), TX(4042)}; invoke(t84823, NM(248), SITE(54239), t84824, uint32_t(2)); }); });
{ double n3_43772 = 0.0;
for (; (n3_43772 < 11.0); (n3_43772 = (n3_43772 + 1.0))) {
(void)({ const Value t84826 = p2_43771; ({ const Value t84827[] = {listed({listed({Value((0.15 + (n3_43772 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_43772 * 0.3))), Value(0.33)})}), TX(4043), Value(0.01)}; invoke(t84826, NM(204), SITE(54240), t84827, uint32_t(3)); }); });
} }
(void)({ const Value t84828 = p2_43771; ({ const Value t84829[] = {Value(2.7), Value(0.18), Value(0.1), TX(4044), Value(0.0)}; invoke(t84828, NM(143), SITE(54241), t84829, uint32_t(5)); }); });
(void)({ const Value t84830 = p2_43771; ({ const Value t84831[] = {Value(2.7), Value(0.18), Value(0.06), TX(2520), Value(0.0)}; invoke(t84830, NM(143), SITE(54242), t84831, uint32_t(5)); }); });
(void)({ const Value t84832 = p2_43771; ({ const Value t84833[] = {Value(2.7), Value(0.18), Value(0.025), TX(4045), Value(0.0)}; invoke(t84832, NM(143), SITE(54243), t84833, uint32_t(5)); }); });
return undefined;
}
// function 166241
Value w5817(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44103 = c[0]; 
(void)({ const Value t85692 = p2_44103; ({ const Value t85693[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t85692, NM(341), SITE(54704), t85693, uint32_t(3)); }); });
(void)({ const Value t85694 = p2_44103; ({ const Value t85695[] = {TX(4191), ({ const Value t85696 = p2_44103; ({ const Value t85697[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t85698[] = {TX(4192)}; call(dim15_44032, undefined, t85698, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t85699[] = {TX(4193)}; call(dim15_44032, undefined, t85699, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85700[] = {TX(4051)}; call(dim15_44032, undefined, t85700, uint32_t(1)); })})}; invoke(t85696, NM(266), SITE(54705), t85697, uint32_t(7)); }); })}; invoke(t85694, NM(248), SITE(54706), t85695, uint32_t(2)); }); });
(void)({ const Value t85701 = p2_44103; ({ const Value t85702[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t85703[] = {TX(1783)}; call(dim15_44032, undefined, t85703, uint32_t(1)); })}; invoke(t85701, NM(158), SITE(54707), t85702, uint32_t(5)); }); });
return undefined;
}
// function 167590
Value w5914(const Call& c) { Globals& G = *now_; (void)c;     Value i_44366 = c[0]; 
return listed({Value((std::cos(((num(i_44366) * num(G.TAU74_5541)) / 6.0)) * 0.016)), Value((std::sin(((num(i_44366) * num(G.TAU74_5541)) / 6.0)) * 0.016))});
}
// function 168140
Value w5935(const Call& c) { (void)c;   const Value X_44427 = c.fn->held_()[0];  Value p_44434 = c[0]; 
return ({ const Value t86870 = p_44434; ({ const Value t86871[] = {X_44427, Value(0.12), Value(function(w5936, "", 1, {}, 2))}; invoke(t86870, NM(458), SITE(55288), t86871, uint32_t(3)); }); });
}
// slide4 168448
Value f6019(Value t_44688, double x02_44683, Value G17_44680, double t0_44682) { Globals& G = *now_; 
return ({ const Value t87318[] = {Value(x02_44683), Value((num(get(G17_44680, NM(665), SITE(55580))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_44688) - t0_44682))) * 1.8))))}; call(G.mix25_5538, undefined, t87318, uint32_t(3)); });
}
// view 168449
Value w6020(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44679 = c.fn->held_()[0]; const Value end_44686 = c.fn->held_()[1]; const Value G17_44680 = c.fn->held_()[2];  Value t_44689 = c[0]; 
return listed({({ const Value t87319[] = {Value((num(get(P15_44679, NM(160), SITE(55581))) - 1.7)), Value((num(add(end_44686, get(G17_44680, NM(716), SITE(55582)))) / 2.0)), ({ const Value t87320[] = {t_44689, Value(3.4), Value(5.4)}; call(G.S19_5543, undefined, t87320, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87319, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// at 169119
Value w6184(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45275 = c.fn->held_()[0]; const Value mx_45278 = c.fn->held_()[1]; const Value d_45277 = c.fn->held_()[2]; const Value y_45280 = c.fn->held_()[3]; const bool gas_45279 = truthy(c.fn->held_()[4]);  Value t_45281 = c[0]; 
Value put7_45282 = ({ const Value t88419[] = {t_45281, Value(0.9), Value(1.6)}; call(G.S21_5601, undefined, t88419, uint32_t(3)); }); Value m3_45283 = ({ Value t88420 = get(c2_45275, NM(696), SITE(56276)); Value t88421 = listed({listed({Value(0.0), mx_45278, TX(4152)}), listed({Value(1.65), mx_45278, TX(1441), made(SHAPE(140), {TX(4002)})}), listed({Value(3.2), mx_45278, (equal(get(c2_45275, NM(696), SITE(56277)), TX(2956)) ? TX(1138) : TX(4152))})}); f5679(t_45281, t88420, t88421, made(SHAPE(231), {Value((-num(d_45277)))})); }); Value hx7_45284 = ({ const Value t88422[] = {Value((num(mx_45278) - (num(d_45277) * 0.4))), Value((num(mx_45278) - (num(d_45277) * 0.54))), put7_45282}; call(G.mix27_5597, undefined, t88422, uint32_t(3)); }); Value hy2_45285 = ({ const Value t88423[] = {Value(1.34), Value((num(y_45280) - 0.12)), put7_45282}; call(G.mix27_5597, undefined, t88423, uint32_t(3)); });
if (less(t_45281, Value(1.65), 0)) {
(void)f5680(m3_45283, hx7_45284, hy2_45285, made(SHAPE(899), {Value(1.0)}));
} else {
if (less(t_45281, Value(3.2), 0)) {
{
(void)({ const Value t88424 = made(SHAPE(1023), {Value(0.6)}); set(m3_45283, NM(794), t88424, SITE(56278)); t88424; });
(void)({ double t88426 = (num(mx_45278) - (num(d_45277) * 0.5)); f5680(m3_45283, Value(t88426), add(y_45280, Value((0.03 * num(({ const Value t88425[] = {t_45281, Value(1.72)}; call(G.swing2_5378, undefined, t88425, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1013), {made(SHAPE(1014), {Value(({ Value t88429 = ({ const Value t88427[] = {t_45281, Value(0.06), Value(0.42)}; call(G.S21_5601, undefined, t88427, uint32_t(3)); }); (num(t88429) * (1.0 - num(({ const Value t88428[] = {t_45281, Value(3.5), Value(3.85)}; call(G.S21_5601, undefined, t88428, uint32_t(3)); })))); }))}), listed({m3_45283}), listed({Value(function(w6185, "", 1, {t_45281, hx7_45284, hy2_45285, Value(gas_45279)}, 2))})});
}
// dx 171874
double f6292(Value t_45757, double stop2_45752) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t89277[] = {Value((num(t_45757) / stop2_45752))}; call(G.clamp46_5709, undefined, t89277, uint32_t(1)); }))), 2.0));
}
// card3 180461
Value f6395(bool on13_46167) { Globals& G = *now_; 
Value r_46168 = get(G.S36_6039, NM(362), SITE(57883)); Value el2_46169 = ({ const Value t90339[] = {TX(4829)}; call(G.__6012, undefined, t90339, uint32_t(1)); }); Value b_46170 = ({ const Value t90340[] = {TX(4830)}; call(G.__6012, undefined, t90340, uint32_t(1)); }); bool can5_46171 = (!!truthy(({ Value t90342; t90342 = ({ const Value t90343 = r_46168; if (t90343.none()) goto L90341; get(t90343, NM(355), SITE(57884)); }); L90341: t90342; })) && !equal(get(G.S36_6039, NM(348), SITE(57885)), TX(2859)));
if (truthy(({ const Value t90344 = r_46168; !truthy(t90344) ? t90344 : Value(can5_46171); }))) {
(void)({ const bool t90345 = on13_46167; set(r_46168, NM(1730), Value(t90345), SITE(57886)); t90345; });
}
(void)({ const bool t90346 = !on13_46167; set(el2_46169, NM(1093), Value(t90346), SITE(57887)); t90346; });
(void)({ const bool t90347 = (on13_46167 || !can5_46171); set(b_46170, NM(1093), Value(t90347), SITE(57888)); t90347; });
return undefined;
}
// wander 183200
Value f6447(Value t_46380, double dt_46381) { Globals& G = *now_; 
for (Walk t91633(({ const Value t91634 = G.venue_6331; ({ const Value t91635[] = {t_46380, Value(dt_46381), made(SHAPE(1115), {get(get(get(G.S36_6039, NM(1072), SITE(59326)), NM(1471), SITE(59327)), NM(1763), SITE(59328)), Value((equal(get(G.S36_6039, NM(348), SITE(59329)), TX(39)) && less(get(t_46380, NM(2391), SITE(59330)), Value(0.0), 1))), Value(function(w6448, "send", 2, {}, 2))})}; invoke(t91634, NM(2479), SITE(59331), t91635, uint32_t(3)); }); })); t91633.next();) { Value n3_46384 = t91633.now();
{
Value a2_46385 = ({ Value t91637; t91637 = ({ const Value t91638 = get(get(G.venue_6331, NM(586), SITE(59332)), NM(2055), SITE(59333)); if (t91638.none()) goto L91636; get(t91638, NM(65), SITE(59334)); }); L91636: t91637; });
if (equal(n3_46384, TX(1252))) {
(void)({ const Value t91639 = G.pa_6021; ({ const Value t91640[] = {Value(1.0), TX(1252)}; invoke(t91639, NM(1108), SITE(59335), t91640, uint32_t(2)); }); });
} else {
if (equal(n3_46384, TX(1681))) {
(void)({ const Value t91641 = G.pa_6021; ({ const Value t91642[] = {Value(1.0), TX(1681)}; invoke(t91641, NM(1108), SITE(59336), t91642, uint32_t(2)); }); });
} else {
(void)({ const Value t91643 = G.pa_6021; ({ const Value t91644[] = {Value((equal(n3_46384, TX(152)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t91647 = (equal(n3_46384, TX(152)) ? TX(152) : a2_46385); !truthy(t91647) ? t91647 : ({ const Value t91645 = G.pa_6021; ({ const Value t91646[] = {(equal(n3_46384, TX(152)) ? TX(152) : a2_46385)}; invoke(t91645, NM(58), SITE(59337), t91646, uint32_t(1)); }); }); })) ? (equal(n3_46384, TX(152)) ? TX(152) : a2_46385) : TX(5089))}; invoke(t91643, NM(1108), SITE(59338), t91644, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// reach 27
Value w6481(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_220;
}
// pos 1175
double f6641(Value q2_47036, Value lowest_47024, Value top3_47021, Value cw_46981) { Globals& G = *now_; 
return (num(({ const Value t93397[] = {Value(({ double t93398 = (num(q2_47036) - num(lowest_47024)); (t93398 / (num(top3_47021) - num(lowest_47024))); }))}; call(G.clamp_34, undefined, t93397, uint32_t(1)); })) * num(cw_46981));
}
// val 1358
Value f6669(Value d_47146, Value k_47132) { 
return (truthy(k_47132) ? get(d_47146, NM(1), SITE(61290)) : ({ const Value t93676 = get(d_47146, NM(1), SITE(61291)); ({ const Value t93677[] = {Value(function(w6670, "", 2, {d_47146}, 2))}; invoke(t93676, NM(16), SITE(61292), t93677, uint32_t(1)); }); }));
}
// back 2561
Value w6774(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value SANS3_47206 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2];  Value p_47844 = c[0]; Value S37_47845 = c[1]; Value D10_47846 = c[2]; 
Value W9_47847 = TX(5622);
(void)({ const Value t95356 = p_47844; ({ const Value t95357[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t95358 = p_47844; ({ const Value t95359[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5623), TX(5461), TX(5311)}; invoke(t95358, NM(618), SITE(62298), t95359, uint32_t(7)); }); }), TX(5624), Value(1.4)}; invoke(t95356, NM(113), SITE(62299), t95357, uint32_t(8)); }); });
for (Walk t95360(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t95360.next();) { const Value t95361 = listOf(t95360.now()); Value a2_47848 = element(t95361, 0.0); Value b_47849 = element(t95361, 1.0);
{
(void)({ const Value t95362 = p_47844; ({ const Value t95363[] = {a2_47848, b_47849, Value(4.4), TX(5625)}; invoke(t95362, NM(262), SITE(62300), t95363, uint32_t(4)); }); });
(void)({ const Value t95364 = p_47844; ({ const Value t95365[] = {Value((num(a2_47848) - 0.6)), Value((num(b_47849) - 0.8)), Value(2.6), TX(5470)}; invoke(t95364, NM(262), SITE(62301), t95365, uint32_t(4)); }); });
}
}
(void)({ const Value t95366 = p_47844; ({ const Value t95367[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t95368 = p_47844; ({ const Value t95369[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4141), TX(5626)}; invoke(t95368, NM(618), SITE(62302), t95369, uint32_t(6)); }); })}; invoke(t95366, NM(262), SITE(62303), t95367, uint32_t(4)); }); });
(void)({ const Value t95370 = p_47844; ({ const Value t95371[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5253)}; invoke(t95370, NM(262), SITE(62304), t95371, uint32_t(4)); }); });
(void)({ const Value t95372 = p_47844; ({ const Value t95373[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(565), TX(5627)}; invoke(t95372, NM(838), SITE(62305), t95373, uint32_t(5)); }); });
(void)({ const Value t95374 = p_47844; ({ const Value t95375[] = {S37_47845, Value(85.0), made(SHAPE(1191), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_47847, W9_47847, TX(5628)}), Value(5.0), TX(5531)})}; invoke(t95374, NM(2583), SITE(62306), t95375, uint32_t(3)); }); });
(void)({ const Value t95376 = p_47844; ({ const Value t95377[] = {S37_47845, Value(60.0), Value(16.0), W9_47847, made(SHAPE(1163), {made(SHAPE(1136), {Value(0.54), Value(0.13), Value(1.0)}), TX(5629)})}; invoke(t95376, NM(2584), SITE(62307), t95377, uint32_t(5)); }); });
(void)({ const Value t95378 = p_47844; ({ const Value t95379[] = {add(TX(5517), get(S37_47845, NM(2585), SITE(62308))), Value((-48.0)), Value(34.0), Value(7.4), TX(5630), made(SHAPE(1166), {Value(56.0)})}; invoke(t95378, NM(109), SITE(62309), t95379, uint32_t(6)); }); });
for (Walk t95380(listed({listed({Value((-49.0)), TX(3907), listed({TX(10), TX(5631), TX(4345)})}), listed({Value(47.0), TX(5230), listed({TX(4104), TX(5632), TX(5633)})})})); t95380.next();) { const Value t95381 = listOf(t95380.now()); Value y_47850 = element(t95381, 0.0); Value s2_47851 = element(t95381, 1.0); Value l_47852 = element(t95381, 2.0);
{
(void)({ const Value t95382 = p_47844; ({ const Value t95383[] = {Value(106.0), y_47850, Value(44.0), ({ const Value t95384 = p_47844; ({ const Value t95385[] = {Value(0.0), Value((num(y_47850) - 44.0)), Value(0.0), add(y_47850, Value(44.0)), TX(4141), TX(5626)}; invoke(t95384, NM(618), SITE(62310), t95385, uint32_t(6)); }); })}; invoke(t95382, NM(262), SITE(62311), t95383, uint32_t(4)); }); });
(void)({ const Value t95386 = p_47844; ({ const Value t95387[] = {Value(106.0), y_47850, Value(41.4), TX(5253)}; invoke(t95386, NM(262), SITE(62312), t95387, uint32_t(4)); }); });
(void)({ const Value t95388 = p_47844; ({ const Value t95389[] = {Value(106.0), y_47850, Value(40.0), TX(565), TX(5627)}; invoke(t95388, NM(838), SITE(62313), t95389, uint32_t(5)); }); });
{ double k_47853 = 0.0;
for (; (k_47853 <= 8.0); (k_47853 = (k_47853 + 1.0))) {
{
Value w_47854 = ({ const Value t95391[] = {Value(((-120.0) + (30.0 * k_47853)))}; call(clk2_47192, undefined, t95391, uint32_t(1)); }); double c2_47855 = std::cos(num(w_47854)); double q2_47856 = std::sin(num(w_47854)); bool b_47857 = (Jmod(k_47853, 4.0) == 0.0);
(void)({ const Value t95392 = p_47844; ({ const Value t95393[] = {W9_47847, Value((b_47857 ? 2.2 : 1.1)), Value((106.0 + (c2_47855 * 37.0))), add(y_47850, Value((q2_47856 * 37.0))), Value((106.0 + (c2_47855 * (b_47857 ? 30.0 : 33.0)))), add(y_47850, Value((q2_47856 * (b_47857 ? 30.0 : 33.0))))}; invoke(t95392, NM(49), SITE(62314), t95393, uint32_t(6)); }); });
if (b_47857) {
(void)({ const Value t95394 = p_47844; ({ const Value t95395[] = {Value(toStr(Value(Jround(num(element(l_47852, (k_47853 / 4.0))))))), Value((106.0 + (c2_47855 * 20.0))), ({ Value t95396 = add(y_47850, Value((q2_47856 * 20.0))); add(t95396, Value(((k_47853 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_47847, ({ Obj* t95397 = object(2); copyInto(t95397, SANS3_47206); t95397->put(NM(2433), Value(17.0)); Value{t95397}; })}; invoke(t95394, NM(2582), SITE(62315), t95395, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95398 = p_47844; ({ const Value t95399[] = {s2_47851, Value(106.0), add(y_47850, Value(25.0)), Value(6.4), TX(5630), made(SHAPE(1176), {Value(5.0), Value(30.0)})}; invoke(t95398, NM(109), SITE(62316), t95399, uint32_t(6)); }); });
}
}
(void)({ const Value t95400 = p_47844; ({ const Value t95401[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5634), TX(5635), Value(0.7)}; invoke(t95400, NM(299), SITE(62317), t95401, uint32_t(8)); }); });
if (!truthy(get(p_47844, NM(2181), SITE(62318)))) {
(void)({ const Value t95402 = p_47844; ({ const Value t95403[] = {TX(5635), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t95402, NM(49), SITE(62319), t95403, uint32_t(6)); }); });
}
if (!truthy(get(p_47844, NM(2181), SITE(62320)))) {
(void)({ const Value t95404 = p_47844; ({ const Value t95405[] = {get(U2_47203, NM(146), SITE(62321)), Value((-23.0)), Value(61.0), Value(5.4), TX(5636), made(SHAPE(1176), {Value(5.0), Value(13.0)})}; invoke(t95404, NM(109), SITE(62322), t95405, uint32_t(6)); }); });
}
return undefined;
}
// function 4447
Value w6898(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48716 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48717 = c.fn->held_()[1]; const Value py2_48718 = c.fn->held_()[2]; const Value h4_48719 = c.fn->held_()[3]; const Value on13_48720 = c.fn->held_()[4]; const Value o_48722 = c.fn->held_()[5];   
return ({ const Value t97303 = self; ({ const Value t97304[] = {s2_48716->v, px3_48717, py2_48718, h4_48719, on13_48720, null, o_48722}; invoke(t97303, NM(972), SITE(63443), t97304, uint32_t(7)); }); });
}
// on 7469
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value p_50302 = c[0]; Value v_50303 = c[1]; Value t_50304 = c[2]; Value c2_50305 = c[3]; Value D10_50306 = c[4]; 
if (truthy(get(D10_50306, NM(125), SITE(66595)))) {
{
(void)({ const Value t101557 = p_50302; ({ const Value t101558[] = {get(v_50303, NM(1045), SITE(66596)), Value(20.0), Value((-2.6)), Value(4.0), TX(5934), G.LEAN_195}; invoke(t101557, NM(2508), SITE(66597), t101558, uint32_t(6)); }); });
(void)({ const Value t101559 = p_50302; ({ const Value t101560[] = {get(G.U_21, NM(146), SITE(66598)), Value(20.0), Value(1.6), Value(1.15), TX(6444)}; invoke(t101559, NM(2626), SITE(66599), t101560, uint32_t(5)); }); });
(void)({ const Value t101561[] = {p_50302, v_50303, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6445), TX(6443), Value(3.1)}; call(G.TEMPS_208, undefined, t101561, uint32_t(8)); });
(void)({ const Value t101562 = D10_50306; ({ const Value t101563[] = {p_50302, TX(5173), Value(20.0), Value(5.4), Value(1.25), TX(6444)}; invoke(t101562, NM(585), SITE(66600), t101563, uint32_t(6)); }); });
return undefined;
}
}
double r_50307 = 9.2; double y_50308 = (-0.4); double q2_50310 = ({ Value t101564 = get(v_50303, NM(0), SITE(66601)); (num(t101564) / num(get(v_50303, NM(251), SITE(66602)))); });
(void)({ const Value t101565[] = {p_50302, Value(0.0), Value(y_50308), Value(7.9), Value(9.1), f7217(0.0), f7217(({ Value t101566 = get(v_50303, NM(24), SITE(66603)); (num(t101566) / num(get(v_50303, NM(251), SITE(66604)))); })), TX(488)}; call(G.wedge_209, undefined, t101565, uint32_t(8)); });
(void)({ const Value t101567[] = {p_50302, Value(0.0), Value(y_50308), Value(7.9), Value(9.1), f7217(({ Value t101568 = get(v_50303, NM(24), SITE(66605)); (num(t101568) / num(get(v_50303, NM(251), SITE(66606)))); })), f7217(1.0), TX(6446)}; call(G.wedge_209, undefined, t101567, uint32_t(8)); });
if ((q2_50310 > 0.004)) {
(void)({ const Value t101569[] = {p_50302, Value(0.0), Value(y_50308), Value(7.9), Value(9.1), f7217(0.0), f7217(q2_50310), (({ Value t101570 = get(v_50303, NM(0), SITE(66607)); less(t101570, get(v_50303, NM(24), SITE(66608)), 1); }) ? TX(5943) : TX(5946))}; call(G.wedge_209, undefined, t101569, uint32_t(8)); });
}
{ double i_50312 = 0.0;
for (; ({ double t101572 = i_50312; (t101572 <= (num(get(v_50303, NM(251), SITE(66609))) / 1000.0)); }); (i_50312 = (i_50312 + 1.0))) {
{
Value g_50313 = f7217(({ double t101573 = (i_50312 * 1000.0); (t101573 / num(get(v_50303, NM(251), SITE(66610)))); })); double C6_50314 = std::cos(num(g_50313)); double s2_50315 = std::sin(num(g_50313));
(void)({ const Value t101574 = p_50302; ({ const Value t101575[] = {TX(456), Value(0.28), Value((C6_50314 * 7.8)), Value((y_50308 + (s2_50315 * 7.8))), Value((C6_50314 * 9.2)), Value((y_50308 + (s2_50315 * 9.2)))}; invoke(t101574, NM(49), SITE(66611), t101575, uint32_t(6)); }); });
(void)({ const Value t101576 = p_50302; ({ const Value t101577[] = {Value(i_50312), Value((C6_50314 * 6.7)), Value((y_50308 + (s2_50315 * 6.7))), Value(1.05), (({ double t101578 = (i_50312 * 1000.0); less(Value(t101578), get(v_50303, NM(24), SITE(66612)), 3); }) ? TX(5363) : TX(3828)), G.LEAN_195}; invoke(t101576, NM(2508), SITE(66613), t101577, uint32_t(6)); }); });
}
} }
(void)({ const Value t101579 = p_50302; ({ const Value t101580[] = {get(v_50303, NM(38), SITE(66614)), Value(0.0), Value((y_50308 - 0.2)), Value(5.4), TX(5901), made(SHAPE(1188), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t101579, NM(2508), SITE(66615), t101580, uint32_t(6)); }); });
(void)({ const Value t101581 = p_50302; ({ const Value t101582[] = {get(v_50303, NM(1045), SITE(66616)), Value(19.0), Value((-2.6)), Value(4.0), TX(5934), G.LEAN_195}; invoke(t101581, NM(2508), SITE(66617), t101582, uint32_t(6)); }); });
(void)({ const Value t101583 = p_50302; ({ const Value t101584[] = {get(G.U_21, NM(146), SITE(66618)), Value(19.0), Value(1.6), Value(1.15), TX(6444)}; invoke(t101583, NM(2626), SITE(66619), t101584, uint32_t(5)); }); });
(void)({ const Value t101585[] = {p_50302, v_50303, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6445), TX(6443), Value(3.1)}; call(G.TEMPS_208, undefined, t101585, uint32_t(8)); });
(void)({ const Value t101586 = D10_50306; ({ const Value t101587[] = {p_50302, TX(5173), Value(19.0), Value(5.4), Value(1.25), TX(6444)}; invoke(t101586, NM(585), SITE(66620), t101587, uint32_t(6)); }); });
return undefined;
}
// mark 7966
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50522 = c[0]; Value glow4_50523 = c[1]; 
return ({ Value t101991 = ({ Value t101990 = get(G.U_21, NM(146), SITE(67013)); add(t101990, (truthy(get(self, NM(225), SITE(67014))) ? Value(num(({ const Value t101989[] = {t_50522}; call(G.lit_230, undefined, t101989, uint32_t(1)); }))) : TX(2))); }); add(t101991, Value(Jround((num(glow4_50523) * 8.0)))); });
}
// function 8093
Value w7285(const Call& c) { (void)c;     Value c2_50580 = c[0]; 
return Value(((!truthy(get(c2_50580, NM(719), SITE(67194))) && less(get(c2_50580, NM(158), SITE(67195)), Value(2.6), 1)) && !equal(get(c2_50580, NM(164), SITE(67196)), TX(5173))));
}
// function 8243
Value w7305(const Call& c) { (void)c;     const Value t102502 = listOf(c[0]); Value v_50733 = element(t102502, 0.0); Value i_50734 = c[1]; Value a2_50735 = c[2]; 
return Value(equal(({ const Value t102503 = a2_50735; ({ const Value t102504[] = {Value(function(w7306, "", 1, {v_50733}, 2))}; invoke(t102503, NM(471), SITE(67471), t102504, uint32_t(1)); }); }), i_50734));
}
// r 8834
double f7386(double n3_50998, Value seed2_50985) { 
double v_50999 = (std::sin(((num(seed2_50985) * 12.9898) + (n3_50998 * 78.233))) * 43758.5453);
return (v_50999 - std::floor(v_50999));
}
// base 8933
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51055 = c[0]; 
return ({ double t103441 = ({ double t103440 = G.OURS_265; (t103440 + ({ double t103439 = G.LANE_264; (t103439 * num(get(q2_51055, NM(146), SITE(68336)))); })); }); add(Value(t103441), get(q2_51055, NM(1345), SITE(68337))); });
}
// both 9248
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_51163 = c[0]; Value k_51164 = c[1]; Value w_51165 = c[2]; Value at15_51166 = c[3]; Value len2_51167 = c[4]; Value dt_51168 = c[5]; 
double need3_51169 = ((equal(gap3_51163, null) || !truthy(get(self, NM(132), SITE(68569)))) ? 1.0 : (less(gap3_51163, Value(0.0), 1) ? ({ double t103755 = ((num(w_51165) * (1.0 - num(at15_51166))) - 14.0); (t103755 / Jmax(1.0, (num(gap3_51163) * num(k_51164)))); }) : ({ double t103756 = ((num(w_51165) * num(at15_51166)) - 14.0); (t103756 / Jmax(1.0, ((num(len2_51167) - num(gap3_51163)) * num(k_51164)))); }))); Value R5_51170 = ({ const Value t103758 = self; Value t103757 = get(t103758, NM(121), SITE(68570)); if (!truthy(t103757)) { t103757 = made(SHAPE(1276), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t103758, NM(121), t103757, SITE(68571)); } t103757; });
if ((need3_51169 < 0.5)) {
(void)({ const bool t103759 = false; set(R5_51170, NM(1482), Value(t103759), SITE(68572)); t103759; });
} else {
if ((need3_51169 > 0.66)) {
(void)({ const bool t103760 = true; set(R5_51170, NM(1482), Value(t103760), SITE(68573)); t103760; });
}
}
double goal_51171 = (((need3_51169 >= 1.0) || !truthy(get(R5_51170, NM(1482), SITE(68574)))) ? 1.0 : Jmax(0.62, need3_51169));
if (((less(Value(goal_51171), get(R5_51170, NM(534), SITE(68575)), 0) || less(Value(goal_51171), add(get(R5_51170, NM(534), SITE(68576)), Value(0.1)), 1)) || ((goal_51171 == 1.0) && ((need3_51169 > 1.12) || !truthy(get(R5_51170, NM(1482), SITE(68577))))))) {
(void)({ const double t103761 = goal_51171; set(R5_51170, NM(534), Value(t103761), SITE(68578)); t103761; });
}
Value to2_51172 = get(R5_51170, NM(534), SITE(68579));
if (!truthy(get(self, NM(132), SITE(68580)))) {
{
(void)({ const double t103762 = 1.0; set(get(self, NM(121), SITE(68581)), NM(7), Value(t103762), SITE(68582)); t103762; });
(void)({ const double t103763 = 0.0; set(get(self, NM(121), SITE(68583)), NM(188), Value(t103763), SITE(68584)); t103763; });
}
} else {
(void)({ const Value t103764[] = {get(self, NM(121), SITE(68585)), to2_51172, Value(1.8), ({ const Value t103765[] = {dt_51168, Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t103765, uint32_t(3)); })}; call(G.spring_309, undefined, t103764, uint32_t(4)); });
}
return get(get(self, NM(121), SITE(68586)), NM(7), SITE(68587));
}
// ma 9665
Value w7470(const Call& c) { (void)c;     Value p_51518 = c[0]; 
return ({ const Value t104296 = Value((num(p_51518) * 7.56)); ({ const Value t104297[] = {Value(2.0)}; invoke(t104296, NM(195), SITE(69006), t104297, uint32_t(1)); }); });
}
// busy 9920
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51591 = c[0]; Value late3_51592 = c[1]; 
double u_51593 = Jmod((Jmod(num(h4_51591), 24.0) + 24.0), 24.0); double day17_51594 = ({ Value t104385 = ({ const Value t104383[] = {Value(u_51593), Value(5.4), Value(9.0)}; call(G.ease_259, undefined, t104383, uint32_t(3)); }); (num(t104385) * (1.0 - num(({ const Value t104384[] = {Value(u_51593), Value(18.5), Value((truthy(late3_51592) ? 27.0 : 23.5))}; call(G.ease_259, undefined, t104384, uint32_t(3)); })))); }); double eve6_51595 = (truthy(late3_51592) ? ((num(({ const Value t104386[] = {Value(u_51593), Value(17.0), Value(20.5)}; call(G.ease_259, undefined, t104386, uint32_t(3)); })) * 0.5) + ((u_51593 < 3.0) ? (0.6 * (1.0 - (u_51593 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t104387[] = {Value(((0.05 + (0.95 * day17_51594)) + eve6_51595)), Value(0.04), Value(1.3)}; call(G.clamp4_256, undefined, t104387, uint32_t(3)); });
}
// frac 10168
Value w7500(const Call& c) { (void)c;     Value x_51606 = c[0]; 
return Value((num(x_51606) - std::floor(num(x_51606))));
}
// function 13001
Value w7674(const Call& c) { (void)c;     Value v_52469 = c[0]; 
return Value((num(v_52469) * 0.8));
}
// function 13229
Value w7692(const Call& c) { (void)c;   const Value used_52546 = c.fn->held_()[0];  Value a2_52560 = c[0]; Value b_52561 = c[1]; 
return (({ Value t106450 = f7691(b_52561, used_52546); less(t106450, f7691(a2_52560, used_52546), 0); }) ? b_52561 : a2_52560);
}
// warm16 14074
Value f7798(Value q3_53008, Value K_52988, Value P15_52996, Value L3_52993) { 
return ({ const Value t107572 = K_52988; ({ const Value t107573[] = {({ const Value t107574[] = {q3_53008}; call(P15_52996, undefined, t107574, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L3_52993, NM(224), SITE(71227)))))}; invoke(t107572, NM(264), SITE(71228), t107573, uint32_t(3)); }); });
}
// function 16961
Value w8011(const Call& c) { (void)c;     Value e_54414 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_54414)}), listed({Value(12.8), add(Value(12.8), e_54414)})});
}
// glass 18069
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55113 = c[0]; Value r_55114 = c[1]; Value s2_55115 = c[2]; 
{ double e_55116 = 0.0;
for (; (e_55116 < 3.0); (e_55116 = (e_55116 + 1.0))) {
{
double a2_55117 = ((-34.0) + (e_55116 * 24.0)); double f3_55118 = (5.0 + double(i32((num(({ const Value t113768[] = {s2_55115, Value(e_55116)}; call(G.hash_260, undefined, t113768, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_55119 = (17.0 + (4.0 * num(({ const Value t113769[] = {s2_55115, Value(e_55116), Value(2.0)}; call(G.hash_260, undefined, t113769, uint32_t(3)); })))); Value q2_55120 = ({ Value t113770 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t113770, Jmod(num(add(Value(e_55116), s2_55115)), 3.0)); });
(void)({ const Value t113771 = P15_55113; ({ const Value t113772[] = {Value(a2_55117), Value((-1.0)), Value(w_55119), Value(((f3_55118 * 3.6) + 1.0)), q2_55120}; invoke(t113771, NM(113), SITE(75260), t113772, uint32_t(5)); }); });
(void)({ const Value t113773 = P15_55113; ({ const Value t113774[] = {Value((a2_55117 + 0.8)), Value(1.0), Value(5.0), Value(f3_55118), Value((w_55119 / 5.0)), Value(3.6), Value(((w_55119 / 5.0) - 0.9)), Value(2.5), add(s2_55115, Value(e_55116)), made(SHAPE(460), {Value(0.8)})}; invoke(t113773, NM(284), SITE(75261), t113774, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 18622
Value w8147(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55316 = c.fn->held_()[0];  Value K_55317 = c[0]; Value i_55318 = c[1]; Value T5_55319 = c[2]; 
if (truthy(({ const Value t114163[] = {K_55317, i_55318, Value(200.0)}; call(G.wet2_767, undefined, t114163, uint32_t(3)); }))) {
(void)({ const Value t114164 = G.sights3_716; const Value t114165 = element(t114164, k_55316); ({ const Value t114166[] = {K_55317, i_55318, T5_55319}; call(t114165, t114164, t114166, uint32_t(3)); }); });
}
return undefined;
}
// one2 19124
Value w8177(const Call& c) { (void)c;     Value K_55370 = c[0]; Value q2_55371 = c[1]; Value d_55372 = c[2]; Value o_55373 = c[3]; Value t114227 = c[4]; if (t114227.undef()) t114227 = Value(0.0); Value i_55374 = t114227; 
return ({ const Value t114228 = K_55370; ({ const Value t114229[] = {add(get(q2_55371, NM(78), SITE(75604)), d_55372), get(q2_55371, NM(139), SITE(75605)), ({ Obj* t114230 = object(2); copyInto(t114230, ({ const Value t114231 = K_55370; ({ const Value t114232[] = {add(Value((num(get(q2_55371, NM(141), SITE(75606))) * 3.0)), i_55374)}; invoke(t114231, NM(379), SITE(75607), t114232, uint32_t(1)); }); })); copyInto(t114230, o_55373); Value{t114230}; })}; invoke(t114228, NM(157), SITE(75608), t114229, uint32_t(3)); }); });
}
// draw 22998
Value w8369(const Call& c) { (void)c;     Value x_56313 = c[0]; Value w_56314 = c[1]; Value h4_56315 = c[2]; 
Value g_56316 = ({ const Value t116255 = x_56313; ({ const Value t116256[] = {Value(0.0), Value(0.0), Value(0.0), h4_56315}; invoke(t116255, NM(295), SITE(76708), t116256, uint32_t(4)); }); });
(void)({ const Value t116257 = listed({listed({TX(6824), Value(0.0)}), listed({TX(6825), Value(0.34)}), listed({TX(6826), Value(0.47)}), listed({TX(6827), Value(0.53)}), listed({TX(6828), Value(0.75)}), listed({TX(6829), Value(1.0)})}); ({ const Value t116258[] = {Value(function(w8370, "", 1, {g_56316}, 2))}; invoke(t116257, NM(21), SITE(76709), t116258, uint32_t(1)); }); });
(void)({ const Value t116259 = g_56316; set(x_56313, NM(27), t116259, SITE(76710)); t116259; });
(void)({ const Value t116260 = x_56313; ({ const Value t116261[] = {Value(0.0), Value(0.0), w_56314, h4_56315}; invoke(t116260, NM(46), SITE(76711), t116261, uint32_t(4)); }); });
return undefined;
}
// function 23078
Value w8378(const Call& c) { (void)c;   const Value v_56354 = c.fn->held_()[0];  Value p_56355 = c[0]; 
return Value(equal(get(p_56355, NM(160), SITE(76760)), v_56354));
}
// function 28957
Value w8532(const Call& c) { (void)c;     Value q2_56829 = c[0]; 
(void)({ const double t117441 = 0.9; set(q2_56829, NM(225), Value(t117441), SITE(77493)); t117441; });
return undefined;
}
// constructor 29312
Value w8545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56858 = c[0]; 
(void)({ const Value t117490 = T5_56858; set(self, NM(562), t117490, SITE(77557)); t117490; });
(void)({ const Value t117491 = Value(object()); set(self, NM(2785), t117491, SITE(77558)); t117491; });
(void)({ const Value t117492 = construct(global(NM(423), SITE(77559)), nullptr, uint32_t(0)); set(self, NM(2786), t117492, SITE(77560)); t117492; });
(void)({ const Value t117493 = Value(array()); set(self, NM(1102), t117493, SITE(77561)); t117493; });
(void)({ const Value t117494 = construct(global(NM(423), SITE(77562)), nullptr, uint32_t(0)); set(self, NM(775), t117494, SITE(77563)); t117494; });
(void)({ const Value t117497 = ({ const Value t117495 = global(NM(175), SITE(77564)); ({ const Value t117496[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8546, "", 2, {}, 2))}; invoke(t117495, NM(131), SITE(77565), t117496, uint32_t(2)); }); }); set(self, NM(499), t117497, SITE(77566)); t117497; });
(void)({ const Value t117498 = Value(array()); set(self, NM(12), t117498, SITE(77567)); t117498; });
(void)({ const double t117499 = 0.0; set(self, NM(2181), Value(t117499), SITE(77568)); t117499; });
(void)({ const Value t117500 = made(SHAPE(1394), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t117500, SITE(77569)); t117500; });
(void)({ const double t117501 = (-1.0); set(self, NM(1976), Value(t117501), SITE(77570)); t117501; });
(void)({ const Value t117502 = self; invoke(t117502, NM(1313), SITE(77571), nullptr, uint32_t(0)); });
return self;
}
// function 29318
Value w8546(const Call& c) { (void)c;     Value __56859 = c[0]; Value i_56860 = c[1]; 
return add(i_56860, Value(5.0));
}
// end 29612
Value w8578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57020 = c[0]; Value st4_57021 = c[1]; 
Value T5_57022 = get(self, NM(562), SITE(78050)); Value q2_57023 = get(self, NM(2067), SITE(78051)); double d_57024 = (num(get(q2_57023, NM(78), SITE(78052))) - num(s2_57020));
if (((d_57024 < (-1000.0)) || (d_57024 > 14000.0))) {
{
(void)({ const Value t117972 = null; set(self, NM(2067), t117972, SITE(78053)); t117972; });
return undefined;
}
}
if (truthy(({ const Value t117974 = ({ const Value t117973 = get(q2_57023, NM(204), SITE(78054)); truthy(t117973) ? t117973 : Value((d_57024 > 950.0)); }); truthy(t117974) ? t117974 : Value((d_57024 < 420.0)); }))) {
{
if ((!truthy(get(q2_57023, NM(204), SITE(78055))) && (d_57024 < 420.0))) {
(void)({ const Value t117975 = null; set(self, NM(2067), t117975, SITE(78056)); t117975; });
}
return undefined;
}
}
(void)({ st4_57021; undefined; });
Value A3_57025 = ({ const Value t117976 = get(T5_57022, NM(4), SITE(78057)); ({ const Value t117977[] = {get(q2_57023, NM(78), SITE(78058))}; invoke(t117976, NM(147), SITE(78059), t117977, uint32_t(1)); }); }); double at15_57026 = (less(get(A3_57025, NM(1344), SITE(78061)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_57025, NM(1344), SITE(78060)))) * 0.2)));
(void)({ const Value t117978 = Value(array()); set(q2_57023, NM(204), t117978, SITE(78062)); t117978; });
Box* x_57027 = box(get(q2_57023, NM(78), SITE(78063)));
(void)({ const Value t117979 = get(q2_57023, NM(1431), SITE(78064)); ({ const Value t117980[] = {Value(function(w8579, "", 2, {q2_57023, Value(reinterpret_cast<uint64_t>(x_57027), 0), Value(at15_57026), T5_57022}, 2))}; invoke(t117979, NM(21), SITE(78065), t117980, uint32_t(1)); }); });
({ const Value t117981 = get(self, NM(1888), SITE(78066)); const Value t117983 = get(t117981, NM(2067), SITE(78067)); const double t117984 = (num(t117983) + 1.0); set(t117981, NM(2067), Value(t117984), SITE(78068)); t117984; });
return undefined;
}
// function 29648
Value w8585(const Call& c) { (void)c;   const Value used_57046 = c.fn->held_()[0];  Value i_57049 = c[0]; 
return Value(!truthy(({ const Value t118075 = used_57046; ({ const Value t118076[] = {i_57049}; invoke(t118075, NM(58), SITE(78152), t118076, uint32_t(1)); }); })));
}
// room 30300
Value w8646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_57341 = c[0]; 
Value T5_57342 = get(self, NM(562), SITE(78979)); Value q2_57343 = get(T5_57342, NM(496), SITE(78980)); double w_57344 = (num(({ const Value t118816[] = {T5_57342}; call(G.halfOf_1136, undefined, t118816, uint32_t(1)); })) - 0.02); double x_57345 = (-(({ double t118817 = G.LANE3_1128; (t118817 * (num(get(q2_57343, NM(146), SITE(78981))) - 1.0)); }) + 1.9));
double l0_57346 = (((-(num(({ const Value t118818 = T5_57342; ({ const Value t118819[] = {q2_57343}; invoke(t118818, NM(2809), SITE(78982), t118819, uint32_t(1)); }); })) - 30.0)) + w_57344) + 0.12); double h0_57347 = Jmin(0.72, ({ double t118822 = ((30.0 - num(({ const Value t118820 = T5_57342; ({ const Value t118821[] = {q2_57343}; invoke(t118820, NM(2808), SITE(78983), t118821, uint32_t(1)); }); }))) - w_57344); (t118822 + (truthy(get(T5_57342, NM(2825), SITE(78984))) ? 0.0 : 0.5)); }));
if (less(get(q2_57343, NM(535), SITE(78985)), Value(0.02), 1)) {
{
if (({ Value t118823 = get(T5_57342, NM(581), SITE(78986)); less(t118823, Value((num(get(q2_57343, NM(146), SITE(78987))) - 0.5)), 0); })) {
(void)(l0_57346 = Jmax(l0_57346, ((x_57345 + w_57344) + 0.1)));
} else {
(void)(h0_57347 = Jmin(h0_57347, ((x_57345 - w_57344) - 0.1)));
}
}
}
Box* lo_57348 = box(Value(l0_57346)); Box* hi_57349 = box(Value(h0_57347));
Value me_57350 = ({ const Value t118824[] = {T5_57342}; call(G.mine2_1126, undefined, t118824, uint32_t(1)); });
for (Walk t118825(get(T5_57342, NM(204), SITE(78988))); t118825.next();) { Value o_57351 = t118825.now();
{
if (truthy(({ const Value t118831 = get(o_57351, NM(553), SITE(78989)); truthy(t118831) ? t118831 : Value(({ double t118830 = std::fabs(({ Value t118826 = get(o_57351, NM(78), SITE(78990)); (num(t118826) - num(get(T5_57342, NM(78), SITE(78991)))); })); (t118830 > ({ double t118829 = (12.0 + (num(get(o_57351, NM(59), SITE(78992))) / 2.0)); (t118829 + (std::fabs(({ Value t118828 = get(T5_57342, NM(188), SITE(78993)); (num(t118828) - ({ Value t118827 = get(o_57351, NM(188), SITE(78994)); (num(t118827) * num(get(o_57351, NM(145), SITE(78995)))); })); })) * num(t_57341))); })); })); }))) {
continue;
}
double u_57352 = ({ Value t118833 = get(T5_57342, NM(188), SITE(78996)); (num(t118833) - ({ Value t118832 = get(o_57351, NM(188), SITE(78997)); (num(t118832) * num(get(o_57351, NM(145), SITE(78998)))); })); });
(void)({ const Value t118834 = f743(T5_57342, o_57351, G.B2_1132); ({ const Value t118835[] = {Value(function(w8647, "", 2, {me_57350, Value(u_57352), t_57341, o_57351, Value(reinterpret_cast<uint64_t>(lo_57348), 0), Value(w_57344), Value(reinterpret_cast<uint64_t>(hi_57349), 0), self}, 2))}; invoke(t118834, NM(21), SITE(78999), t118835, uint32_t(1)); }); });
}
}
if (({ Value t118836 = lo_57348->v; less(t118836, hi_57349->v, 1); })) {
(void)(lo_57348->v = (hi_57349->v = ({ const Value t118837[] = {Value((num(({ Value t118838 = lo_57348->v; add(t118838, hi_57349->v); })) / 2.0)), Value(l0_57346), Value(h0_57347)}; call(G.clamp4_256, undefined, t118837, uint32_t(3)); })));
}
return listed({lo_57348->v, hi_57349->v});
}
// rate 30433
Value w8657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57414 = c[0]; 
return Value(({ double t118990 = ({ double t118988 = (1.25 * num(get(self, NM(799), SITE(79156)))); (t118988 * (truthy(get(o_57414, NM(755), SITE(79157))) ? 0.78 : 1.0)); }); Jmin(t118990, num(({ const Value t118989[] = {o_57414}; call(G.slide_1142, undefined, t118989, uint32_t(1)); }))); }));
}
// out 30700
Value w8695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_57606 = c[0]; Value t119373 = c[1]; if (t119373.undef()) t119373 = get(get(self, NM(562), SITE(79467)), NM(496), SITE(79468)); Value q2_57607 = t119373; 
double e_57608 = ({ Value t119374 = get(q2_57607, NM(1345), SITE(79469)); (num(t119374) / G.LANE_264); }); double n3_57609 = (num(get(q2_57607, NM(146), SITE(79470))) - 1.0);
return (less(y_57606, Value(n3_57609), 2) ? y_57606 : Value((less(y_57606, Value(((n3_57609 + 1.0) + e_57608)), 3) ? (num(y_57606) - e_57608) : (num(add(y_57606, Value((e_57608 * n3_57609)))) / (1.0 + e_57608)))));
}
// ask 30734
Value w8700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_57623 = c[0]; 
Value T5_57624 = get(self, NM(562), SITE(79494)); Value s2_57625 = get(T5_57624, NM(78), SITE(79495)); Value v_57626 = get(T5_57624, NM(188), SITE(79496));
if (less(side7_57623, Value(0.0), 1)) {
{
if (equal(get(self, NM(164), SITE(79497)), null)) {
{
bool ok2_57627 = less(get(self, NM(204), SITE(79498)), Value(0.0), 1);
(void)({ const double t119403 = Jmax(0.0, (num(get(self, NM(204), SITE(79499))) - 1.0)); set(self, NM(204), Value(t119403), SITE(79500)); t119403; });
return Value(ok2_57627);
}
}
if (less(get(self, NM(164), SITE(79501)), Value(0.0), 1)) {
{
({ const Value t119404 = self; const Value t119406 = get(t119404, NM(164), SITE(79502)); const double t119407 = (num(t119406) - 1.0); set(t119404, NM(164), Value(t119407), SITE(79503)); t119407; });
return Value(true);
}
}
if (truthy(get(self, NM(410), SITE(79504)))) {
return Value(false);
}
(void)({ const Value t119408 = null; set(self, NM(164), t119408, SITE(79505)); t119408; });
(void)({ const double t119409 = Jmax(0.0, (num(get(self, NM(146), SITE(79506))) - 1.0)); set(self, NM(204), Value(t119409), SITE(79507)); t119409; });
return Value(true);
}
}
if (!equal(get(self, NM(164), SITE(79508)), null)) {
{
if (({ Value t119412 = add(get(self, NM(164), SITE(79509)), Value(1.0)); less(t119412, ({ const Value t119410 = self; ({ const Value t119411[] = {s2_57625, v_57626}; invoke(t119410, NM(1800), SITE(79510), t119411, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t119413 = self; const Value t119415 = get(t119413, NM(164), SITE(79511)); const double t119416 = (num(t119415) + 1.0); set(t119413, NM(164), Value(t119416), SITE(79512)); t119416; });
return Value(true);
}
}
if (({ Value t119417 = get(self, NM(204), SITE(79513)); less(t119417, Value((num(get(self, NM(146), SITE(79514))) - 1.0)), 0); })) {
{
({ const Value t119418 = self; const Value t119420 = get(t119418, NM(204), SITE(79515)); const double t119421 = (num(t119420) + 1.0); set(t119418, NM(204), Value(t119421), SITE(79516)); t119421; });
return Value(true);
}
}
if (!equal(({ const Value t119422 = self; ({ const Value t119423[] = {s2_57625, ({ const Value t119424 = self; ({ const Value t119425[] = {v_57626, Value(1.35)}; invoke(t119424, NM(425), SITE(79517), t119425, uint32_t(2)); }); })}; invoke(t119422, NM(535), SITE(79518), t119423, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t119426 = get(T5_57624, NM(154), SITE(79519)); set(self, NM(1222), t119426, SITE(79520)); t119426; });
return Value(false);
}
}
(void)({ const double t119427 = 0.0; set(self, NM(164), Value(t119427), SITE(79521)); t119427; });
return Value(true);
}
// nerve 30983
Value w8718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57759 = c[0]; 
return ({ const Value t119739 = o_57759; Value t119738 = get(t119739, NM(2845), SITE(79850)); if (t119738.none()) { t119738 = Value((0.04 + (0.34 * num(({ const Value t119740 = get(self, NM(562), SITE(79852)); invoke(t119740, NM(1305), SITE(79853), nullptr, uint32_t(0)); }))))); set(t119739, NM(2845), t119738, SITE(79851)); } t119738; });
}
// cough 33087
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value t_58587 = c[0]; 
double j_58588 = ({ Value t122598 = ({ const Value t122596[] = {Value(0.0), ({ const Value t122597[] = {Value((num(t_58587) * 11.0))}; call(G.sin2_1192, undefined, t122597, uint32_t(1)); })}; call(G.max2_1195, undefined, t122596, uint32_t(2)); }); (num(t122598) * ((Jmod(num(t_58587), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1441), {Value((0.12 + (0.16 * j_58588))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_58588))});
}
// bow 33216
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value t_58672 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t122740[] = {t_58672, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1203, undefined, t122740, uint32_t(4)); })))), Value((0.2 * num(({ const Value t122741[] = {t_58672, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1203, undefined, t122741, uint32_t(4)); }))))});
}
// bay 37519
Value w9065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59199 = c[0]; Value side7_59200 = c[1]; 
for (Walk t123673(({ const Value t123674 = self; ({ const Value t123675[] = {s2_59199, add(s2_59199, Value(0.01)), side7_59200}; invoke(t123674, NM(1468), SITE(83613), t123675, uint32_t(3)); }); })); t123673.next();) { Value q2_59201 = t123673.now();
if (!truthy(get(q2_59201, NM(130), SITE(83614)))) {
return Value(({ Value t123681 = get(G.BAY_1318, NM(326), SITE(83615)); (num(t123681) * ({ Value t123680 = ({ const Value t123676[] = {s2_59199, get(q2_59201, NM(126), SITE(83616)), ({ Value t123677 = get(q2_59201, NM(126), SITE(83617)); add(t123677, get(G.BAY_1318, NM(362), SITE(83618))); })}; call(G.ease_259, undefined, t123676, uint32_t(3)); }); Jmin(num(t123680), (1.0 - num(({ const Value t123678[] = {s2_59199, Value(({ Value t123679 = get(q2_59201, NM(127), SITE(83619)); (num(t123679) - num(get(G.BAY_1318, NM(362), SITE(83620)))); })), get(q2_59201, NM(127), SITE(83621))}; call(G.ease_259, undefined, t123678, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// capOf 39612
Value w9247(const Call& c) { (void)c;     Value len2_59966 = c[0]; 
return (less(len2_59966, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_59966)) * 0.3)), Value(0.0)}));
}
// function 40126
Value w9276(const Call& c) { (void)c;     Value q2_60070 = c[0]; 
return Value(!truthy(get(q2_60070, NM(1004), SITE(85837))));
}
// function 44918
static Sleeper g9391(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60384 = c[0]; 
Value a2_60385 = ({ const Value t128582 = S37_60384; ({ const Value t128583[] = {TX(1008)}; invoke(t128582, NM(1064), SITE(87223), t128583, uint32_t(1)); }); }); Value b_60386 = ({ const Value t128584 = S37_60384; ({ const Value t128585[] = {TX(1008)}; invoke(t128584, NM(1064), SITE(87224), t128585, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128586 = S37_60384; ({ const Value t128587[] = {({ const Value t128588 = a2_60385; ({ const Value t128589[] = {Value((num(get(S37_60384, NM(7), SITE(87225))) - 0.5)), get(S37_60384, NM(139), SITE(87226))}; invoke(t128588, NM(1062), SITE(87227), t128589, uint32_t(2)); }); }), ({ const Value t128590 = b_60386; ({ const Value t128591[] = {add(get(S37_60384, NM(7), SITE(87228)), Value(0.5)), get(S37_60384, NM(139), SITE(87229))}; invoke(t128590, NM(1062), SITE(87230), t128591, uint32_t(2)); }); })}; invoke(t128586, NM(300), SITE(87231), t128587, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128592 = S37_60384; ({ const Value t128593[] = {({ const Value t128594 = a2_60385; ({ const Value t128595[] = {TX(361), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128594, NM(1066), SITE(87232), t128595, uint32_t(3)); }); }), ({ const Value t128596 = b_60386; ({ const Value t128597[] = {TX(1114), Value(2.0)}; invoke(t128596, NM(1066), SITE(87233), t128597, uint32_t(2)); }); })}; invoke(t128592, NM(300), SITE(87234), t128593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128598[] = {S37_60384, a2_60385, b_60386, ({ const Value t128599 = S37_60384; ({ const Value t128600[] = {Value(14.0), Value(30.0)}; invoke(t128599, NM(146), SITE(87235), t128600, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t128598, uint32_t(4)); })});
(void)(co_await Each{({ const Value t128601 = S37_60384; ({ const Value t128602[] = {({ const Value t128603 = a2_60385; ({ const Value t128604[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128603, NM(581), SITE(87236), t128604, uint32_t(2)); }); }), ({ const Value t128605 = b_60386; ({ const Value t128606[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t128605, NM(581), SITE(87237), t128606, uint32_t(2)); }); })}; invoke(t128601, NM(300), SITE(87238), t128602, uint32_t(2)); }); })});
co_return undefined;
}
Value w9391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group5 45160
Value w9416(const Call& c) { (void)c;     Value S37_60452 = c[0]; Value who3_60453 = c[1]; Value n3_60454 = c[2]; Value t129086 = c[3]; if (t129086.undef()) t129086 = TX(13); Value from3_60455 = t129086; Value t129087 = c[4]; if (t129087.undef()) t129087 = Value(1.0); Value gap3_60456 = t129087; 
return ({ const Value t129088 = global(NM(175), SITE(87575)); ({ const Value t129089[] = {made(SHAPE(12), {n3_60454}), Value(function(w9417, "", 2, {S37_60452, who3_60453, from3_60455, gap3_60456}, 2))}; invoke(t129088, NM(131), SITE(87576), t129089, uint32_t(2)); }); });
}
// function 45826
Value w9425(const Call& c) { (void)c;   const Value s2_60488 = c.fn->held_()[0];  Value i_60489 = c[0]; 
return ({ const Value t129118[] = {({ const Value t129119 = s2_60488; ({ const Value t129120[] = {i_60489, add(i_60489, Value(2.0))}; invoke(t129119, NM(232), SITE(87604), t129120, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(87603)), undefined, t129118, uint32_t(2)); });
}
// put 46199
Value w9457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60619 = c[0]; Value t129609 = c[1]; if (t129609.undef()) t129609 = get(self, NM(7), SITE(88017)); Value x_60620 = t129609; Value t129610 = c[2]; if (t129610.undef()) t129610 = get(self, NM(139), SITE(88018)); Value z_60621 = t129610; 
Value a2_60622 = ({ const Value t129611[] = {self, (equal(Value(kindOf(o_60619)), TX(112)) ? ({ const Value t129612 = self; ({ const Value t129613[] = {o_60619}; invoke(t129612, NM(696), SITE(88019), t129613, uint32_t(1)); }); }) : o_60619), x_60620, z_60621}; construct(G.Actor_1545, t129611, uint32_t(4)); });
(void)({ const Value t129614 = get(self, NM(204), SITE(88020)); ({ const Value t129615[] = {a2_60622}; invoke(t129614, NM(2), SITE(88021), t129615, uint32_t(1)); }); });
return a2_60622;
}
// function 46440
Value w9495(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1071), SITE(88328))) ? Value(array()) : ({ const Value t129971 = ({ const Value t129969 = ({ const Value t129968 = self; invoke(t129968, NM(300), SITE(88325), nullptr, uint32_t(0)); }); ({ const Value t129970[] = {Value(function(w9496, "", 1, {}, 2))}; invoke(t129969, NM(53), SITE(88326), t129970, uint32_t(1)); }); }); ({ const Value t129972[] = {Value(function(w9497, "", 1, {self}, 2))}; invoke(t129971, NM(16), SITE(88327), t129972, uint32_t(1)); }); }));
}
// block 46762
Value w9555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60918 = c[0]; Value z_60919 = c[1]; Value x02_60920 = c[2]; Value z0_60921 = c[3]; 
if (truthy(({ const Value t130536 = ({ const Value t130533 = get(self, NM(565), SITE(88939)); !truthy(t130533) ? t130533 : ({ const Value t130531 = self; ({ const Value t130532[] = {x_60918, z_60919}; invoke(t130531, NM(2929), SITE(88940), t130532, uint32_t(2)); }); }); }); !truthy(t130536) ? t130536 : Value(!truthy(({ const Value t130534 = self; ({ const Value t130535[] = {x02_60920, z0_60921}; invoke(t130534, NM(2929), SITE(88941), t130535, uint32_t(2)); }); }))); }))) {
return made(SHAPE(67), {({ const Value t130537[] = {get(self, NM(565), SITE(88942))}; call(G.abs7_1532, undefined, t130537, uint32_t(1)); })});
}
Value P15_60922 = get(get(self, NM(1071), SITE(88943)), NM(78), SITE(88944));
for (Walk t130538(get(get(self, NM(1439), SITE(88945)), NM(204), SITE(88946))); t130538.next();) { Value g_60927 = t130538.now();
{
Value l_60928 = ({ const Value t130545 = ({ Value t130540; t130540 = ({ const Value t130541 = get(g_60927, NM(391), SITE(88947)); if (t130541.none()) goto L130539; get(t130541, NM(204), SITE(88948)); }); L130539: t130540; }); truthy(t130545) ? t130545 : ({ Value t130543; t130543 = ({ const Value t130544 = get(g_60927, NM(1436), SITE(88949)); if (t130544.none()) goto L130542; get(t130544, NM(204), SITE(88950)); }); L130542: t130543; }); });
if (truthy(l_60928)) {
{

if (truthy(({ const Value t130546 = f9557(x_60918, z_60919, l_60928, P15_60922); !truthy(t130546) ? t130546 : Value(!truthy(f9557(x02_60920, z0_60921, l_60928, P15_60922))); }))) {
return g_60927;
}
}
}
}
}
for (Walk t130547(get(get(self, NM(1439), SITE(88951)), NM(204), SITE(88952))); t130547.next();) { Value g_60935 = t130547.now();
{
Value b_60936 = get(g_60935, NM(113), SITE(88953));
if ((!truthy(b_60936) || (less(({ const Value t130548[] = {get(g_60935, NM(188), SITE(88954))}; call(G.abs7_1532, undefined, t130548, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_60935, NM(767), SITE(88955)))))) {
continue;
}
Value n3_60938 = f9559(x_60918, z_60919, P15_60922, b_60936);
if ((less(n3_60938, Value(0.3), 0) && less(n3_60938, Value((num(f9559(x02_60920, z0_60921, P15_60922, b_60936)) - 0.0001)), 0))) {
return g_60935;
}
}
}
for (Walk t130549(get(get(self, NM(1439), SITE(88956)), NM(204), SITE(88957))); t130549.next();) { Value g_60943 = t130549.now();
if (truthy(({ const Value t130560 = f9556(g_60943, x_60918, z_60919, P15_60922); !truthy(t130560) ? t130560 : ({ const bool t130559 = !truthy(f9556(g_60943, x02_60920, z0_60921, P15_60922)); t130559 ? Value(t130559) : ({ const Value t130558 = ({ const Value t130550 = get(g_60943, NM(1070), SITE(88958)); truthy(t130550) ? t130550 : Value(less(get(g_60943, NM(153), SITE(88959)), Value(0.0), 0)); }); !truthy(t130558) ? t130558 : Value(({ Value t130557 = ({ const Value t130551[] = {Value(({ Value t130552 = add(x_60918, P15_60922); (num(t130552) - num(get(g_60943, NM(78), SITE(88960)))); })), Value((({ double t130553 = (30.0 - num(z_60919)); (t130553 - num(get(g_60943, NM(706), SITE(88961)))); }) * 2.0))}; call(G.hypot5_1533, undefined, t130551, uint32_t(2)); }); less(t130557, ({ const Value t130554[] = {Value(({ Value t130555 = add(x02_60920, P15_60922); (num(t130555) - num(get(g_60943, NM(78), SITE(88962)))); })), Value((({ double t130556 = (30.0 - num(z0_60921)); (t130556 - num(get(g_60943, NM(706), SITE(88963)))); }) * 2.0))}; call(G.hypot5_1533, undefined, t130554, uint32_t(2)); }), 0); })); }); }); }))) {
return g_60943;
}
}
return null;
}
// function 46822
Value w9565(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_60949 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_60951 = c.fn->held_()[2];  const Value t130688 = listOf(c[0]); Value zb_60972 = element(t130688, 0.0); Value a3_60973 = element(t130688, 1.0); Value b_60974 = element(t130688, 2.0); 
return Value((less(({ const Value t130689[] = {Value((num(zb_60972) - num(z0_60950->v)))}; call(G.abs7_1532, undefined, t130689, uint32_t(1)); }), Value(0.85), 0) && (less(x02_60949->v, a3_60973, 2) ? (({ Value t130690 = x02_60949->v; less(t130690, Value((num(a3_60973) - 1.0)), 1); }) && less(x12_60951, a3_60973, 1)) : (({ Value t130691 = x02_60949->v; less(t130691, add(b_60974, Value(1.0)), 0); }) && less(x12_60951, b_60974, 0)))));
}
// function 46855
Value w9573(const Call& c) { (void)c;     Value a2_60997 = c[0]; 
return ({ const Value t130719 = ({ const Value t130718 = get(a2_60997, NM(1119), SITE(89069)); !truthy(t130718) ? t130718 : Value(!truthy(get(a2_60997, NM(1070), SITE(89070)))); }); !truthy(t130719) ? t130719 : Value(less(get(a2_60997, NM(139), SITE(89071)), Value(24.95), 1)); });
}
// wheel3 46998
Value w9600(const Call& c) { (void)c;     Value P15_61071 = c[0]; Value t_61072 = c[1]; Value x_61073 = c[2]; Value r_61074 = c[3]; Value t130876 = c[4]; if (t130876.undef()) t130876 = TX(766); Value col_61075 = t130876; 
(void)({ const Value t130877 = P15_61071; ({ const Value t130878[] = {x_61073, r_61074, r_61074, ({ const Value t130879[] = {col_61075}; call(t_61072, undefined, t130879, uint32_t(1)); })}; invoke(t130877, NM(262), SITE(89201), t130878, uint32_t(4)); }); });
(void)({ const Value t130880 = P15_61071; ({ const Value t130881[] = {x_61073, r_61074, Value((num(r_61074) * 0.55)), ({ const Value t130882[] = {TX(90)}; call(t_61072, undefined, t130882, uint32_t(1)); }), Value(false)}; invoke(t130880, NM(262), SITE(89202), t130881, uint32_t(5)); }); });
return undefined;
}
// star 48961
Value w9732(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6697;
}
// laptop 49005
Value w9771(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1820;
}
// drip2 49398
Value w9869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_62019 = num(c.fn->held_()[0]); const Value pit3_62034 = c.fn->held_()[1]; const bool slabs2_62038 = truthy(c.fn->held_()[2]);  Value X_62217 = c[0]; Value o_62218 = c[1]; Value u_62219 = c[2]; Value i_62220 = c[3]; 
if (((less(X_62217, Value(S03_62019), 0) || less(X_62217, Value((S03_62019 + G.CELL7_1594)), 3)) || !truthy(get(({ const Value t133204 = self; ({ const Value t133205[] = {X_62217}; invoke(t133204, NM(122), SITE(90704), t133205, uint32_t(1)); }); }), NM(1627), SITE(90705))))) {
return undefined;
}
Value h4_62221 = Value(function(w9870, "h4", 1, {X_62217, i_62220, self}, 2)); double r_62222 = (0.16 + (0.15 * num(({ const Value t133206[] = {Value(1.0)}; call(h4_62221, undefined, t133206, uint32_t(1)); }))));
if (less(({ const Value t133207[] = {Value(0.0)}; call(h4_62221, undefined, t133207, uint32_t(1)); }), u_62219, 0)) {
(void)({ const Value t133208[] = {Value(2.0), add(X_62217, Value((1.2 * (num(({ const Value t133209[] = {Value(2.0)}; call(h4_62221, undefined, t133209, uint32_t(1)); })) - 0.5)))), add(o_62218, Value(((num(({ const Value t133210[] = {Value(3.0)}; call(h4_62221, undefined, t133210, uint32_t(1)); })) - 0.5) * 0.34))), f9851(h4_62221, r_62222, (1.5 + (1.4 * num(({ const Value t133211[] = {Value(4.0)}; call(h4_62221, undefined, t133211, uint32_t(1)); }))))), made(SHAPE(1573), {Value(((slabs2_62038 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t133212[] = {Value(5.0)}; call(h4_62221, undefined, t133212, uint32_t(1)); }))))))})}; call(pit3_62034, undefined, t133208, uint32_t(5)); });
}
return undefined;
}
// gaps 49531
Value w9892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62380 = c[0]; Value k_62381 = c[1]; 
return ({ const Value t133457 = self; ({ const Value t133458[] = {get(self, NM(794), SITE(90772)), add(Value((num(j_62380) * 16.0)), k_62381), Value(function(w9893, "", 0, {j_62380, k_62381, self}, 2)), Value(700.0)}; invoke(t133457, NM(673), SITE(90773), t133458, uint32_t(4)); }); });
}
// paper 51032
Value w10001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63161 = c[0]; 
Value id_63162 = ({ double t134697 = (num(get(q2_63161, NM(783), SITE(91314))) * 1000.0); add(Value(t134697), get(q2_63161, NM(1190), SITE(91315))); });
Value m3_63163 = ({ const Value t134698 = get(self, NM(1727), SITE(91316)); ({ const Value t134699[] = {id_63162}; invoke(t134698, NM(197), SITE(91317), t134699, uint32_t(1)); }); });
if (!truthy(get(q2_63161, NM(831), SITE(91318)))) {
{
Value e_63164 = ({ Value t134700 = get(q2_63161, NM(783), SITE(91319)); f1806(t134700, get(q2_63161, NM(1190), SITE(91320)), undefined, undefined); });
(void)({ const Value t134701 = get(e_63164, NM(831), SITE(91321)); set(q2_63161, NM(831), t134701, SITE(91322)); t134701; });
(void)({ const Value t134702 = get(e_63164, NM(266), SITE(91323)); set(q2_63161, NM(266), t134702, SITE(91324)); t134702; });
(void)({ const bool t134703 = true; set(q2_63161, NM(1313), Value(t134703), SITE(91325)); t134703; });
}
}
if (!truthy(m3_63163)) {
{
if (less(get(get(self, NM(1727), SITE(91326)), NM(198), SITE(91327)), Value(8.0), 1)) {
(void)({ const Value t134704 = get(self, NM(1727), SITE(91328)); invoke(t134704, NM(199), SITE(91329), nullptr, uint32_t(0)); });
}
(void)(m3_63163 = ({ Value t134706; t134706 = ({ const Value t134707 = get(q2_63161, NM(266), SITE(91330)); const Value t134708 = get(t134707, NM(791), SITE(91331)); if (t134708.none()) goto L134705; ({ const Value t134709[] = {get(q2_63161, NM(783), SITE(91332)), get(q2_63161, NM(1190), SITE(91333))}; call(t134708, t134707, t134709, uint32_t(2)); }); }); L134705: t134706; }));
if (!truthy(({ Value t134711; t134711 = ({ const Value t134712 = m3_63163; if (t134712.none()) goto L134710; get(t134712, NM(587), SITE(91334)); }); L134710: t134711; }))) {
return null;
}
(void)({ const Value t134713 = get(self, NM(1727), SITE(91335)); ({ const Value t134714[] = {id_63162, m3_63163}; invoke(t134713, NM(200), SITE(91336), t134714, uint32_t(2)); }); });
}
}
return m3_63163;
}
// kind 51557
Value w10015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t134939 = ({ Value t134936; t134936 = ({ const Value t134938 = ({ Value t134937 = G.KINDS__1701; element(t134937, get(get(self, NM(125), SITE(91558)), NM(347), SITE(91559))); }); if (t134938.none()) goto L134935; element(t134938, 0.0); }); L134935: t134936; }); truthy(t134939) ? t134939 : TX(2); });
}
// when 52232
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63493 = c[0]; 
return ({ const Value t135882[] = {get(q2_63493, NM(152), SITE(92378)), Value(0.6), Value(0.95)}; call(G.ease_259, undefined, t135882, uint32_t(3)); });
}
// when 52235
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63496 = c[0]; 
return Value(({ Value t135887 = ({ const Value t135885[] = {get(q2_63496, NM(152), SITE(92381)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t135885, uint32_t(3)); }); (num(t135887) * (1.0 - num(({ const Value t135886[] = {get(q2_63496, NM(152), SITE(92382)), Value(0.85), Value(1.0)}; call(G.ease_259, undefined, t135886, uint32_t(3)); })))); }));
}
// hoistHook 54589
Value w10258(const Call& c) { (void)c;     Value arm3_65011 = c[0]; Value out10_65012 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_65012))) * std::cos(num(arm3_65011)))), Value((1.42 + (num(add(Value(0.2), out10_65012)) * std::sin(num(arm3_65011)))))});
}
// pizza 54722
Value w10274(const Call& c) { (void)c;     Value p_65067 = c[0]; Value t139497 = c[1]; if (t139497.undef()) t139497 = Value(object()); Value s2_65068 = t139497; 
(void)({ const Value t139498 = p_65067; ({ const Value t139499[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7184)}; invoke(t139498, NM(158), SITE(95212), t139499, uint32_t(5)); }); });
if (truthy(get(s2_65068, NM(399), SITE(95213)))) {
{
(void)({ const Value t139500 = p_65067; ({ const Value t139501[] = {Value(0.33), Value(0.036), Value(function(w10275, "", 1, {}, 2)), Value(1.92)}; invoke(t139500, NM(458), SITE(95214), t139501, uint32_t(4)); }); });
Value n3_65069 = ({ const Value t139502 = get(s2_65068, NM(12), SITE(95215)); !t139502.none() ? t139502 : Value(3.0); });
{ double i_65071 = 0.0;
for (; less(Value(i_65071), n3_65069, 0); (i_65071 = (i_65071 + 1.0))) {
{
(void)({ const Value t139504 = p_65067; ({ const Value t139505[] = {listed({listed({Value((0.03 + (i_65071 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_65071 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_65071 * 0.09))), Value(0.055)})}), TX(7185)}; invoke(t139504, NM(254), SITE(95216), t139505, uint32_t(2)); }); });
(void)({ const Value t139506 = p_65067; ({ const Value t139507[] = {Value((0.075 + (i_65071 * 0.09))), Value(0.046), Value(0.007), TX(7186), Value(0.0)}; invoke(t139506, NM(143), SITE(95217), t139507, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t139508 = p_65067; ({ const Value t139509[] = {TX(7187), Value(0.165), Value(0.008), Value(0.026), TX(3754)}; invoke(t139508, NM(153), SITE(95218), t139509, uint32_t(5)); }); });
}
return undefined;
}
// soilWet 56313
Value w10416(const Call& c) { (void)c;     Value w_65621 = c[0]; 
return Value(equal(get(get(w_65621, NM(79), SITE(96008)), NM(50), SITE(96009)), TX(79)));
}
// ropeOf 63805
Value w10628(const Call& c) { Globals& G = *now_; (void)c;     Value K_66935 = c[0]; Value i_66936 = c[1]; 
double dir_66937 = (truthy(double(i32(num(get(i_66936, NM(137), SITE(97830)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_66938 = Value(function(w10629, "X", 1, {i_66936, Value(dir_66937)}, 2)); Value l_66939 = ({ Arr* t143773 = array(3); t143773->push(listed({Value(4.0), add(({ const Value t143774 = get(K_66935, NM(150), SITE(97831)); ({ const Value t143775[] = {f10629(Value(4.0), i_66936, dir_66937)}; invoke(t143774, NM(42), SITE(97832), t143775, uint32_t(1)); }); }), Value(15.5))})); spread(t143773, ({ const Value t143776 = G.TOWERS_2067; ({ const Value t143777[] = {Value(function(w10630, "", 1, {K_66935, X_66938, i_66936, Value(dir_66937)}, 2))}; invoke(t143776, NM(16), SITE(97833), t143777, uint32_t(1)); }); })); t143773->push(listed({Value(940.0), add(({ const Value t143778 = get(K_66935, NM(79), SITE(97834)); ({ const Value t143779[] = {f10629(Value(940.0), i_66936, dir_66937), Value(940.0)}; invoke(t143778, NM(54), SITE(97835), t143779, uint32_t(2)); }); }), Value(9.0))})); Value{t143773}; });
return made(SHAPE(1649), {X_66938, Value(dir_66937), l_66939, Value(function(w10631, "y", 1, {l_66939}, 0))});
}
// squares2 64110
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_67088 = c[0]; 
for (Walk t144279(get(K_67088, NM(218), SITE(98132))); t144279.next();) { Value i_67089 = t144279.now();
if ((equal(get(i_67089, NM(57), SITE(98133)), TX(204)) && equal(get(i_67089, NM(116), SITE(98134)), TX(7394)))) {
{
Value x_67090 = ({ const Value t144280 = K_67088; ({ const Value t144281[] = {get(i_67089, NM(78), SITE(98135)), Value(66.0)}; invoke(t144280, NM(323), SITE(98136), t144281, uint32_t(2)); }); });
if ((less(x_67090, Value((num(get(get(K_67088, NM(113), SITE(98137)), NM(7), SITE(98138))) - 260.0)), 1) && less(x_67090, add(get(K_67088, NM(327), SITE(98139)), Value(260.0)), 0))) {
(void)({ const Value t144282[] = {K_67088, i_67089}; call(G.foot3_2074, undefined, t144282, uint32_t(2)); });
}
}
}
}
return undefined;
}
// wet3 64525
Value w10713(const Call& c) { (void)c;     Value K_67347 = c[0]; Value i_67348 = c[1]; 
Value R5_67349 = ({ const Value t144738 = get(({ Value t144736 = get(K_67347, NM(400), SITE(98400)); element(t144736, get(K_67347, NM(401), SITE(98401))); }), NM(448), SITE(98402)); truthy(t144738) ? t144738 : get(({ Value t144737 = get(K_67347, NM(400), SITE(98403)); element(t144737, get(K_67347, NM(403), SITE(98404))); }), NM(448), SITE(98405)); });
return ({ const Value t144743 = ({ const Value t144739 = R5_67349; !truthy(t144739) ? t144739 : Value(less(get(i_67348, NM(139), SITE(98406)), Value(70.0), 1)); }); !truthy(t144743) ? t144743 : Value(({ Value t144742 = ({ const Value t144740 = get(K_67347, NM(79), SITE(98407)); ({ const Value t144741[] = {get(i_67348, NM(78), SITE(98408)), get(i_67348, NM(139), SITE(98409))}; invoke(t144740, NM(54), SITE(98410), t144741, uint32_t(2)); }); }); less(t144742, add(get(R5_67349, NM(449), SITE(98411)), Value(0.3)), 0); })); });
}
// larchwood 64550
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value doy_67371 = c[0]; 
double y_67372 = Jmod((Jmod(num(doy_67371), 365.0) + 365.0), 365.0); Value k_67373 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_67374 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_67375 = ({ const Value t144777 = k_67373; ({ const Value t144778[] = {Value(function(w10728, "", 2, {Value(y_67372), k_67373}, 2))}; invoke(t144777, NM(471), SITE(98437), t144778, uint32_t(1)); }); });
return ({ const Value t144779[] = {element(c2_67374, element(element(k_67373, i_67375), 1.0)), element(c2_67374, element(element(k_67373, add(i_67375, Value(1.0))), 1.0)), Value(({ double t144781 = (y_67372 - num(element(element(k_67373, i_67375), 0.0))); (t144781 / ({ Value t144780 = element(element(k_67373, add(i_67375, Value(1.0))), 0.0); (num(t144780) - num(element(element(k_67373, i_67375), 0.0))); })); }))}; call(G.between2_2121, undefined, t144779, uint32_t(3)); });
}
// warm6 64813
Value w10746(const Call& c) { (void)c;     Value K_67405 = c[0]; 
return Value(less(get(get(K_67405, NM(151), SITE(98482)), NM(135), SITE(98483)), Value(11.0), 1));
}
// ocotillo 65846
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67910 = c[0]; 
Value m3_67911 = Value(array()); double n3_67912 = 7.0;
{ double i_67913 = 0.0;
for (; (i_67913 < n3_67912); (i_67913 = (i_67913 + 1.0))) {
{
double a2_67914 = ({ double t145872 = ((i_67913 - ((n3_67912 - 1.0) / 2.0)) * 0.19); (t145872 + (0.08 * (num(({ const Value t145871[] = {s2_67910, Value(i_67913)}; call(G.hash_260, undefined, t145871, uint32_t(2)); })) - 0.5))); }); double L3_67915 = (0.74 + (0.26 * num(({ const Value t145873[] = {s2_67910, Value(i_67913), Value(2.0)}; call(G.hash_260, undefined, t145873, uint32_t(3)); })))); double x_67916 = (std::sin(a2_67914) * L3_67915); double y_67917 = (std::cos(a2_67914) * L3_67915);
(void)({ const Value t145874 = m3_67911; ({ const Value t145875[] = {({ const Value t145876[] = {Value(0.0), Value(0.0), Value((x_67916 * 0.5)), Value((y_67917 * 0.56)), Value(0.008)}; call(G.stick_2173, undefined, t145876, uint32_t(5)); }), ({ const Value t145877[] = {Value((x_67916 * 0.5)), Value((y_67917 * 0.56)), Value(x_67916), Value(y_67917), Value(0.008), Value(0.011)}; call(G.stick_2173, undefined, t145877, uint32_t(6)); })}; invoke(t145874, NM(2), SITE(99117), t145875, uint32_t(2)); }); });
}
} }
return ({ const Value t145878[] = {m3_67911}; call(G.many_2171, undefined, t145878, uint32_t(1)); });
}
// sage 65930
Value w10866(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145968[] = {Value(6.0), G.sagebush_2181}; call(G.set4_2170, undefined, t145968, uint32_t(2)); });
}
// function 66420
Value w10892(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68047 = c.fn->held_()[0]; const Value i_68048 = c.fn->held_()[1];   
return ({ const Value t146198[] = {K_68047, i_68048, Value(3.4), Value((num(get(i_68048, NM(139), SITE(99269))) - 4.5)), Value(Jmod(num(get(i_68048, NM(137), SITE(99270))), 89.0)), made(SHAPE(1683), {TX(70), TX(949)})}; call(G.people2_2199, undefined, t146198, uint32_t(6)); });
}
// howl 67014
Value w10948(const Call& c) { (void)c;     Value K_68445 = c[0]; Value q2_68446 = c[1]; Value T5_68447 = c[2]; 
{ double j_68448 = 0.0;
for (; ({ double t147588 = j_68448; (t147588 < (1.0 + double(i32((num(({ const Value t147586 = T5_68447; ({ const Value t147587[] = {Value(1.0)}; invoke(t147586, NM(158), SITE(100168), t147587, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_68448 = (j_68448 + 1.0))) {
{
Value X_68449 = ({ Value t147589 = get(q2_68446, NM(78), SITE(100169)); add(t147589, Value((j_68448 * 5.0))); });
(void)({ const Value t147590 = K_68445; ({ const Value t147591[] = {TX(7624), X_68449, get(q2_68446, NM(139), SITE(100170)), made(SHAPE(1688), {Value((truthy(double(i32(j_68448) & i32(1.0))) ? (-1.0) : 1.0)), TX(7625)})}; invoke(t147590, NM(1087), SITE(100171), t147591, uint32_t(4)); }); });
}
} }
return undefined;
}
// kindOf4 68237
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value K_69005 = c[0]; Value i_69006 = c[1]; 
return (equal(i_69006, element(({ const Value t148772[] = {get(K_69005, NM(150), SITE(100896)), ({ const Value t148773[] = {K_69005, Value((num(i_69006) * 24.0))}; call(G.townAt_433, undefined, t148773, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_432, undefined, t148772, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t148771 = G.ROW__2268; element(t148771, Jmod((Jmod(num(add(i_69006, Value(double(i32((num(({ const Value t148770[] = {get(get(K_69005, NM(150), SITE(100894)), NM(137), SITE(100895)), Value(1859.0), Value(std::floor((num(i_69006) / 13.0)))}; call(G.hash_260, undefined, t148770, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 68413
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     const Value t148781 = listOf(c[0]); Value k_69011 = element(t148781, 0.0); Value f3_69012 = element(t148781, 1.0); 
return listed({k_69011, (truthy(({ const Value t148784 = G.FLOAT2_2274; ({ const Value t148785[] = {k_69011}; invoke(t148784, NM(306), SITE(100904), t148785, uint32_t(1)); }); })) ? f3_69012 : ({ const Value t148782 = global(NM(51), SITE(100902)); ({ const Value t148783[] = {Value(function(w11068, "", 3, {f3_69012}, 2)), made(SHAPE(888), {f3_69012})}; invoke(t148782, NM(454), SITE(100903), t148783, uint32_t(2)); }); }))});
}
// function 69445
Value w11133(const Call& c) { (void)c;     Value p_69221 = c[0]; 
return element(p_69221, 0.0);
}
// function 69486
Value w11141(const Call& c) { (void)c;   const Value R5_69252 = c.fn->held_()[0];  Value p_69258 = c[0]; 
return ({ Arr* t149151 = array(1); spread(t149151, p_69258); const Value t149151r = call(R5_69252, undefined, t149151->a, uint32_t(t149151->n)); keep(t149151); t149151r; });
}
// lemonade 71429
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_70486 = c[0]; Value q2_70487 = c[1]; Value T5_70488 = c[2]; 
Value P15_70489 = f139(K_70486, T5_70488, undefined);
if (truthy(({ const Value t152445[] = {K_70486}; call(G.out5_2340, undefined, t152445, uint32_t(1)); }))) {
(void)({ const Value t152446 = K_70486; ({ const Value t152447[] = {add(get(q2_70487, NM(78), SITE(103145)), Value(0.3)), add(get(q2_70487, NM(139), SITE(103146)), Value(0.5)), ({ const Value t152448[] = {K_70486, get(q2_70487, NM(141), SITE(103147)), made(SHAPE(1706), {Value(1.0), Value(0.78)})}; call(G.kids_469, undefined, t152448, uint32_t(3)); })}; invoke(t152446, NM(157), SITE(103148), t152447, uint32_t(3)); }); });
}
(void)({ const Value t152449 = P15_70489; ({ const Value t152450[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t152449, NM(113), SITE(103149), t152450, uint32_t(5)); }); });
(void)({ const Value t152451[] = {P15_70489, TX(7965), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2349, undefined, t152451, uint32_t(7)); });
(void)({ const Value t152452 = P15_70489; ({ const Value t152453[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t152452, NM(285), SITE(103150), t152453, uint32_t(5)); }); });
if (!truthy(({ const Value t152454[] = {K_70486}; call(G.out5_2340, undefined, t152454, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152455 = K_70486; ({ const Value t152456[] = {Value((num(get(q2_70487, NM(78), SITE(103151))) - 1.5)), get(q2_70487, NM(139), SITE(103152)), ({ const Value t152457[] = {K_70486, add(get(q2_70487, NM(141), SITE(103153)), Value(1.0)), made(SHAPE(1346), {Value(1.0), TX(1291)})}; call(G.kids_469, undefined, t152457, uint32_t(3)); })}; invoke(t152455, NM(157), SITE(103154), t152456, uint32_t(3)); }); });
(void)({ const Value t152458[] = {K_70486, q2_70487, Value(1.9), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.one4_2343, undefined, t152458, uint32_t(4)); });
return undefined;
}
// boatramp 71489
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_70519 = c[0]; Value q2_70520 = c[1]; Value T5_70521 = c[2]; 
if (!truthy(({ const Value t152560[] = {K_70519, q2_70520}; call(G.byWater_2338, undefined, t152560, uint32_t(2)); }))) {
return undefined;
}
Value P15_70522 = f139(K_70519, T5_70521, undefined);
(void)({ const Value t152561[] = {K_70519, q2_70520, Value((-4.6)), TX(1614), Value(5.4), ({ Value t152562 = G.PAINT2_2347; element(t152562, Jmod(std::fabs(num(get(q2_70520, NM(141), SITE(103207)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2348, undefined, t152561, uint32_t(7)); });
(void)({ const Value t152563 = P15_70522; ({ const Value t152564[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_70522, NM(269), SITE(103208)), Value(1.4)}; invoke(t152563, NM(276), SITE(103209), t152564, uint32_t(3)); }); });
(void)({ const Value t152565 = P15_70522; ({ const Value t152566[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152565, NM(262), SITE(103210), t152566, uint32_t(4)); }); });
(void)({ const Value t152567 = P15_70522; ({ const Value t152568[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152567, NM(262), SITE(103211), t152568, uint32_t(4)); }); });
(void)({ const Value t152569 = P15_70522; ({ const Value t152570[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t152569, NM(275), SITE(103212), t152570, uint32_t(2)); }); });
(void)({ const Value t152571 = P15_70522; ({ const Value t152572[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t152573 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t152573, double(i32(num(get(q2_70520, NM(141), SITE(103213)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T5_70521, NM(265), SITE(103214))))))}; invoke(t152571, NM(276), SITE(103215), t152572, uint32_t(3)); }); });
(void)({ const Value t152574 = P15_70522; ({ const Value t152575[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t152574, NM(275), SITE(103216), t152575, uint32_t(2)); }); });
(void)({ const Value t152576 = P15_70522; ({ const Value t152577[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t152576, NM(113), SITE(103217), t152577, uint32_t(5)); }); });
(void)({ const Value t152578[] = {K_70519, q2_70520, Value(7.2), made(SHAPE(1346), {Value((-1.0)), TX(1291)})}; call(G.one4_2343, undefined, t152578, uint32_t(4)); });
(void)({ const Value t152579[] = {K_70519, q2_70520, Value((-8.0)), made(SHAPE(1707), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152579, uint32_t(5)); });
return undefined;
}
// show4 72291
Value f11440(double k_71042, Value K_71023, Value c2_71027, Value x_71032, double r_71034, Value y_71033, Value i_71024, Value L3_71031, Value d_71030) { Globals& G = *now_; 
Value t_71043 = get(K_71023, NM(154), SITE(104025));
(void)({ const Value t153852 = f11441(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_71042), MISSING, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153852, SITE(104026)); t153852; });
(void)({ const Value t153853 = c2_71027; ({ const Value t153854[] = {Value((num(x_71032) - r_71034)), Value((num(y_71033) - r_71034)), Value((2.0 * r_71034)), Value((2.0 * r_71034))}; invoke(t153853, NM(46), SITE(104027), t153854, uint32_t(4)); }); });
if ((k_71042 == 0.0)) {
{ double e_71044 = 0.0;
for (; (e_71044 < 16.0); (e_71044 = (e_71044 + 1.0))) {
{
double lon_71045 = ({ double t153858 = ({ Value t153857 = ({ const Value t153856[] = {Value(e_71044), Value(1.0)}; call(G.hash_260, undefined, t153856, uint32_t(2)); }); (num(t153857) * G.TAU7_458); }); (t153858 + (num(t_71043) * 0.16)); }); double lat2_71046 = ((num(({ const Value t153859[] = {Value(e_71044), Value(2.0)}; call(G.hash_260, undefined, t153859, uint32_t(2)); })) - 0.5) * 2.0); double s2_71047 = std::sin(lon_71045); double z_71048 = std::cos(lon_71045);
if ((z_71048 < 0.0)) {
continue;
}
double w_71049 = (r_71034 * (0.16 + (0.24 * num(({ const Value t153860[] = {Value(e_71044), Value(3.0)}; call(G.hash_260, undefined, t153860, uint32_t(2)); })))));
(void)({ const Value t153861 = c2_71027; invoke(t153861, NM(180), SITE(104028), nullptr, uint32_t(0)); });
{ double q2_71050 = 0.0;
for (; (q2_71050 < 14.0); (q2_71050 = (q2_71050 + 1.0))) {
{
double a2_71051 = ({ double t153863 = (q2_71050 / 14.0); (t153863 * G.TAU7_458); }); double rr2_71052 = ({ double t153864 = (1.0 + (0.3 * std::sin(((a2_71051 * 3.0) + e_71044)))); (t153864 + (0.16 * std::sin(((a2_71051 * 5.0) + (e_71044 * 2.0))))); });
(void)({ const Value t153865 = c2_71027; ({ const Value t153866[] = {add(add(x_71032, Value(((r_71034 * s2_71047) * std::cos(lat2_71046)))), Value((((std::cos(a2_71051) * w_71049) * rr2_71052) * Jmax(0.1, z_71048)))), Value(((num(y_71033) - (r_71034 * std::sin(lat2_71046))) + (((std::sin(a2_71051) * w_71049) * 0.7) * rr2_71052)))}; invoke(t153865, NM(186), SITE(104029), t153866, uint32_t(2)); }); });
}
} }
(void)({ const Value t153867 = c2_71027; invoke(t153867, NM(185), SITE(104030), nullptr, uint32_t(0)); });
(void)({ const Value t153869 = f11441(((Jmod(e_71044, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t153868 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t153868, Jmod(e_71044, 3.0)); })), (0.5 + (0.5 * z_71048)), K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153869, SITE(104031)); t153869; });
(void)({ const Value t153870 = c2_71027; invoke(t153870, NM(182), SITE(104032), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71042 == 1.0)) {
{ double e_71053 = 0.0;
for (; (e_71053 < 26.0); (e_71053 = (e_71053 + 1.0))) {
{
double a2_71054 = ({ Value t153873 = ({ const Value t153872[] = {Value(e_71053), Value(5.0)}; call(G.hash_260, undefined, t153872, uint32_t(2)); }); (num(t153873) * G.TAU7_458); }); double q2_71055 = (std::sqrt(num(({ const Value t153874[] = {Value(e_71053), Value(6.0)}; call(G.hash_260, undefined, t153874, uint32_t(2)); }))) * 0.94); double w_71056 = (r_71034 * (0.04 + (0.13 * Jpow(num(({ const Value t153875[] = {Value(e_71053), Value(7.0)}; call(G.hash_260, undefined, t153875, uint32_t(2)); })), 2.0)))); double sq_71057 = std::sqrt((1.0 - ((q2_71055 * q2_71055) * 0.9)));
(void)({ const Value t153876 = c2_71027; invoke(t153876, NM(35), SITE(104033), nullptr, uint32_t(0)); });
(void)({ const Value t153877 = c2_71027; ({ const Value t153878[] = {add(x_71032, Value(((std::cos(a2_71054) * q2_71055) * r_71034))), add(y_71033, Value(((std::sin(a2_71054) * q2_71055) * r_71034)))}; invoke(t153877, NM(201), SITE(104034), t153878, uint32_t(2)); }); });
(void)({ const Value t153879 = c2_71027; ({ const Value t153880[] = {Value(a2_71054)}; invoke(t153879, NM(650), SITE(104035), t153880, uint32_t(1)); }); });
(void)({ const Value t153881 = c2_71027; invoke(t153881, NM(180), SITE(104036), nullptr, uint32_t(0)); });
(void)({ const Value t153882 = c2_71027; ({ const Value t153883[] = {Value(0.0), Value(0.0), Value((w_71056 * sq_71057)), Value(w_71056), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t153882, NM(181), SITE(104037), t153883, uint32_t(7)); }); });
(void)({ const Value t153884 = f11441((truthy(Jmod(e_71053, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153884, SITE(104038)); t153884; });
(void)({ const Value t153885 = c2_71027; invoke(t153885, NM(182), SITE(104039), nullptr, uint32_t(0)); });
(void)({ const Value t153886 = c2_71027; invoke(t153886, NM(180), SITE(104040), nullptr, uint32_t(0)); });
(void)({ const Value t153887 = c2_71027; ({ const Value t153888[] = {Value(((-w_71056) * 0.12)), Value(((-w_71056) * 0.1)), Value(((w_71056 * sq_71057) * 0.8)), Value((w_71056 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t153887, NM(181), SITE(104041), t153888, uint32_t(7)); }); });
(void)({ const Value t153889 = f11441(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153889, SITE(104042)); t153889; });
(void)({ const Value t153890 = c2_71027; invoke(t153890, NM(182), SITE(104043), nullptr, uint32_t(0)); });
(void)({ const Value t153891 = c2_71027; invoke(t153891, NM(40), SITE(104044), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71042 == 2.0)) {
{ double j_71058 = 3.0;
for (; (j_71058 > 0.0); (j_71058 = (j_71058 - 1.0))) {
{ double e_71059 = 0.0;
for (; (e_71059 < 9.0); (e_71059 = (e_71059 + 1.0))) {
{
double a2_71060 = ({ double t153896 = ({ double t153895 = ({ double t153894 = (e_71059 / 9.0); (t153894 * G.TAU7_458); }); (t153895 + (j_71058 * 0.35)); }); (t153896 + (num(t_71043) * 0.05)); }); double w_71061 = ({ double t153898 = (r_71034 * (0.24 + (0.17 * j_71058))); (t153898 * (1.0 + (0.05 * std::sin(({ double t153897 = (num(t_71043) * 0.7); (t153897 + j_71058); }))))); });
(void)({ const Value t153899 = c2_71027; invoke(t153899, NM(180), SITE(104045), nullptr, uint32_t(0)); });
(void)({ const Value t153900 = c2_71027; ({ const Value t153901[] = {x_71032, Value((num(y_71033) - (r_71034 * 0.1)))}; invoke(t153900, NM(187), SITE(104046), t153901, uint32_t(2)); }); });
(void)({ const Value t153902 = c2_71027; ({ const Value t153903[] = {add(x_71032, Value(((std::cos((a2_71060 - 0.42)) * w_71061) * 1.2))), Value(((num(y_71033) - (r_71034 * 0.1)) + ((std::sin((a2_71060 - 0.42)) * w_71061) * 1.2))), add(x_71032, Value(((std::cos(a2_71060) * w_71061) * 1.5))), Value(((num(y_71033) - (r_71034 * 0.1)) + ((std::sin(a2_71060) * w_71061) * 1.5)))}; invoke(t153902, NM(243), SITE(104047), t153903, uint32_t(4)); }); });
(void)({ const Value t153904 = c2_71027; ({ const Value t153905[] = {add(x_71032, Value(((std::cos((a2_71060 + 0.42)) * w_71061) * 1.2))), Value(((num(y_71033) - (r_71034 * 0.1)) + ((std::sin((a2_71060 + 0.42)) * w_71061) * 1.2))), x_71032, Value((num(y_71033) - (r_71034 * 0.1)))}; invoke(t153904, NM(243), SITE(104048), t153905, uint32_t(4)); }); });
(void)({ const Value t153907 = f11441(({ Value t153906 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t153906, (j_71058 - 1.0)); }), 0.92, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153907, SITE(104049)); t153907; });
(void)({ const Value t153908 = c2_71027; invoke(t153908, NM(182), SITE(104050), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_71042 == 3.0)) {
{ double e_71062 = 0.0;
for (; (e_71062 < 9.0); (e_71062 = (e_71062 + 1.0))) {
{
(void)({ const Value t153910 = c2_71027; invoke(t153910, NM(180), SITE(104051), nullptr, uint32_t(0)); });
double b_71063 = ({ double t153911 = (num(y_71033) - (r_71034 * 0.8)); (t153911 + ((e_71062 * r_71034) * 0.2)); });
(void)({ const Value t153912 = c2_71027; ({ const Value t153913[] = {Value((num(x_71032) - r_71034)), add(y_71033, Value(r_71034))}; invoke(t153912, NM(187), SITE(104052), t153913, uint32_t(2)); }); });
{ double q2_71064 = 0.0;
for (; (q2_71064 <= 16.0); (q2_71064 = (q2_71064 + 1.0))) {
{
double v_71065 = (((q2_71064 / 16.0) * 2.0) - 1.0);
(void)({ const Value t153915 = c2_71027; ({ const Value t153916[] = {add(x_71032, Value((v_71065 * r_71034))), Value(((b_71063 + (r_71034 * ({ double t153919 = (0.06 * std::sin(({ double t153917 = ((v_71065 * 5.0) + (num(t_71043) * 0.8)); (t153917 + (e_71062 * 1.3)); }))); (t153919 + (0.03 * std::sin(({ double t153918 = ((v_71065 * 11.0) - (num(t_71043) * 0.6)); (t153918 + e_71062); })))); }))) + (((v_71065 * v_71065) * r_71034) * 0.08)))}; invoke(t153915, NM(186), SITE(104053), t153916, uint32_t(2)); }); });
}
} }
(void)({ const Value t153920 = c2_71027; ({ const Value t153921[] = {add(x_71032, Value(r_71034)), add(y_71033, Value(r_71034))}; invoke(t153920, NM(186), SITE(104054), t153921, uint32_t(2)); }); });
(void)({ const Value t153922 = c2_71027; invoke(t153922, NM(185), SITE(104055), nullptr, uint32_t(0)); });
(void)({ const Value t153925 = f11441(({ const Value t153923 = K_71023; ({ const Value t153924[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_71062 / 9.0))}; invoke(t153923, NM(264), SITE(104056), t153924, uint32_t(3)); }); }), 0.62, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153925, SITE(104057)); t153925; });
(void)({ const Value t153926 = c2_71027; invoke(t153926, NM(182), SITE(104058), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71042 == 4.0)) {
{
(void)({ const double t153927 = Jmax(1.2, (r_71034 * 0.02)); set(c2_71027, NM(183), Value(t153927), SITE(104059)); t153927; });
{ double e_71066 = 0.0;
for (; (e_71066 < 12.0); (e_71066 = (e_71066 + 1.0))) {
{
double v_71067 = (Jmod(({ double t153929 = e_71066; (t153929 + (num(t_71043) * 0.12)); }), 12.0) / 12.0); double a2_71068 = std::cos((v_71067 * M_PI));
(void)({ const Value t153930 = c2_71027; invoke(t153930, NM(180), SITE(104060), nullptr, uint32_t(0)); });
(void)({ const Value t153931 = c2_71027; ({ const Value t153932[] = {x_71032, y_71033, Value((std::fabs(a2_71068) * r_71034)), Value(r_71034), Value(0.0), Value(((a2_71068 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_71068 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t153931, NM(181), SITE(104061), t153932, uint32_t(7)); }); });
(void)({ const Value t153934 = f11441(({ const Value t153933[] = {K_71023, Value(Jmod(e_71066, 7.0)), Value(18.0)}; call(G.hue2_2251, undefined, t153933, uint32_t(3)); }), 0.95, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(179), t153934, SITE(104062)); t153934; });
(void)({ const Value t153935 = c2_71027; invoke(t153935, NM(184), SITE(104063), nullptr, uint32_t(0)); });
}
} }
{ double e_71069 = (-4.0);
for (; (e_71069 <= 4.0); (e_71069 = (e_71069 + 1.0))) {
{
double q2_71070 = (std::sqrt((1.0 - Jpow((e_71069 / 5.0), 2.0))) * r_71034);
(void)({ const Value t153937 = c2_71027; invoke(t153937, NM(180), SITE(104064), nullptr, uint32_t(0)); });
(void)({ const Value t153938 = c2_71027; ({ const Value t153939[] = {Value((num(x_71032) - q2_71070)), Value((num(y_71033) - ((e_71069 / 5.0) * r_71034)))}; invoke(t153938, NM(187), SITE(104065), t153939, uint32_t(2)); }); });
(void)({ const Value t153940 = c2_71027; ({ const Value t153941[] = {add(x_71032, Value(q2_71070)), Value((num(y_71033) - ((e_71069 / 5.0) * r_71034)))}; invoke(t153940, NM(186), SITE(104066), t153941, uint32_t(2)); }); });
(void)({ const Value t153942 = f11441(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(179), t153942, SITE(104067)); t153942; });
(void)({ const Value t153943 = c2_71027; invoke(t153943, NM(184), SITE(104068), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_71071 = 0.0;
for (; (e_71071 < 60.0); (e_71071 = (e_71071 + 1.0))) {
{
Value q2_71072 = f61(t_71043, 0.05, e_71071, Value(60.0), undefined); Value X_71073 = ({ Value t153946 = add(x_71032, Value((((num(({ const Value t153945[] = {Value(e_71071), Value(8.0)}; call(G.hash_260, undefined, t153945, uint32_t(2)); })) * 2.0) - 1.0) * r_71034))); add(t153946, Value((9.0 * std::sin(num(add(t_71043, Value(e_71071))))))); }); double Y_71074 = ({ double t153947 = (num(y_71033) - r_71034); (t153947 + ((num(q2_71072) * 2.0) * r_71034)); }); double w_71075 = (r_71034 * (0.05 + (0.06 * num(({ const Value t153948[] = {Value(e_71071), Value(9.0)}; call(G.hash_260, undefined, t153948, uint32_t(2)); })))));
(void)({ const Value t153949 = c2_71027; invoke(t153949, NM(35), SITE(104069), nullptr, uint32_t(0)); });
(void)({ const Value t153950 = c2_71027; ({ const Value t153951[] = {X_71073, Value(Y_71074)}; invoke(t153950, NM(201), SITE(104070), t153951, uint32_t(2)); }); });
(void)({ const Value t153952 = c2_71027; ({ const Value t153953[] = {Value(({ double t153954 = (num(t_71043) * 0.5); (t153954 + e_71071); }))}; invoke(t153952, NM(650), SITE(104071), t153953, uint32_t(1)); }); });
(void)({ const Value t153955 = c2_71027; invoke(t153955, NM(180), SITE(104072), nullptr, uint32_t(0)); });
(void)({ const Value t153956 = c2_71027; ({ const Value t153957[] = {Value(0.0), Value(0.0), Value(w_71075), Value((w_71075 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t153956, NM(181), SITE(104073), t153957, uint32_t(7)); }); });
(void)({ const Value t153961 = ({ Value t153960 = ({ Value t153958 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t153958, double(i32(e_71071) & i32(3.0))); }); f11441(t153960, (0.95 * ({ double t153959 = (num(q2_71072) * 6.0); Jmin(Jmin(1.0, t153959), ((1.0 - num(q2_71072)) * 6.0)); })), K_71023, i_71024, L3_71031, d_71030); }); set(c2_71027, NM(27), t153961, SITE(104074)); t153961; });
(void)({ const Value t153962 = c2_71027; invoke(t153962, NM(182), SITE(104075), nullptr, uint32_t(0)); });
(void)({ const Value t153963 = c2_71027; invoke(t153963, NM(40), SITE(104076), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// thorn 73519
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71504 = c[0]; 
Value L3_71506 = Value(array()); Value W9_71507 = Value(array()); double n3_71508 = (3.0 + double(i32((num(f11519(1.0, s2_71504)) * 2.0)) | i32(0.0)));
{ double i_71510 = 0.0;
for (; (i_71510 < n3_71508); (i_71510 = (i_71510 + 1.0))) {
{
double a2_71511 = ({ double t154942 = ((i_71510 - ((n3_71508 - 1.0) / 2.0)) * 0.5); (t154942 + (0.3 * (num(f11519((2.0 + i_71510), s2_71504)) - 0.5))); }); double l_71512 = (0.62 + (0.22 * num(f11519((8.0 + i_71510), s2_71504)))); double x_71513 = ((std::sin(a2_71511) * l_71512) * 0.8); double y_71514 = (std::cos(a2_71511) * l_71512);
(void)({ const Value t154943 = W9_71507; ({ const Value t154944[] = {({ const Value t154945[] = {Value(0.0), Value(0.0), Value((x_71513 * 0.5)), Value((y_71514 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2394, undefined, t154945, uint32_t(6)); }), ({ const Value t154946[] = {Value((x_71513 * 0.5)), Value((y_71514 * 0.62)), Value(x_71513), Value(y_71514), Value(0.015), Value(0.006)}; call(G.stick2_2394, undefined, t154946, uint32_t(6)); })}; invoke(t154943, NM(2), SITE(104638), t154944, uint32_t(2)); }); });
{ double e_71515 = 0.0;
for (; (e_71515 < 2.0); (e_71515 = (e_71515 + 1.0))) {
(void)({ const Value t154948 = L3_71506; ({ const Value t154949[] = {({ const Value t154950[] = {Value(({ double t154952 = ({ double t154951 = (num(s2_71504) * 5.0); (t154951 + (i_71510 * 3.0)); }); (t154952 + e_71515); })), Value((x_71513 + (0.16 * (num(f11519(({ double t154953 = (20.0 + (i_71510 * 2.0)); (t154953 + e_71515); }), s2_71504)) - 0.5)))), Value(((y_71514 + 0.06) + (0.12 * (num(f11519(({ double t154954 = (40.0 + (i_71510 * 2.0)); (t154954 + e_71515); }), s2_71504)) - 0.3)))), Value((0.2 + (0.07 * num(f11519((60.0 + i_71510), s2_71504))))), Value((0.1 + (0.05 * num(f11519((70.0 + i_71510), s2_71504))))), Value(11.0), Value(0.22)}; call(G.lobe_2395, undefined, t154950, uint32_t(7)); })}; invoke(t154948, NM(2), SITE(104639), t154949, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t154955[] = {({ const Value t154956[] = {L3_71506, W9_71507}; call(G.many2_2393, undefined, t154956, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t154955, uint32_t(2)); });
}
// windpump 74820
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K_72420 = c[0]; Value i_72421 = c[1]; Value T5_72422 = c[2]; 
if (!truthy(({ const Value t157056[] = {K_72420, i_72421, Value((-16.0)), Value(16.0)}; call(G.wide2_2457, undefined, t157056, uint32_t(4)); }))) {
return undefined;
}
Value P15_72423 = ({ const Value t157057[] = {K_72420, i_72421, T5_72422}; call(G.at6_2456, undefined, t157057, uint32_t(3)); });
(void)({ const Value t157058[] = {K_72420, P15_72423, get(T5_72422, NM(270), SITE(105889)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t157059 = T5_72422; ({ const Value t157060[] = {Value(1.0)}; invoke(t157059, NM(158), SITE(105890), t157060, uint32_t(1)); }); })))))}; call(G.pumpWheel_2459, undefined, t157058, uint32_t(5)); });
(void)({ const Value t157061[] = {K_72420, P15_72423, get(T5_72422, NM(270), SITE(105891)), Value(2.4), Value(7.0)}; call(G.dam_2460, undefined, t157061, uint32_t(5)); });
(void)({ const Value t157062 = P15_72423; ({ const Value t157063[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T5_72422, NM(49), SITE(105892)), Value(1.4)}; invoke(t157062, NM(276), SITE(105893), t157063, uint32_t(3)); }); });
(void)({ const Value t157064 = P15_72423; ({ const Value t157065[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t157066 = T5_72422; ({ const Value t157067[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t157066, NM(270), SITE(105894), t157067, uint32_t(1)); }); })}; invoke(t157064, NM(113), SITE(105895), t157065, uint32_t(5)); }); });
Value k_72424 = (equal(get(get(K_72420, NM(151), SITE(105896)), NM(404), SITE(105897)), TX(8137)) ? TX(1564) : TX(1488));
(void)({ const Value t157068[] = {K_72420, ({ const Value t157069[] = {K_72420, get(i_72421, NM(137), SITE(105898)), Value((-2.0))}; call(G.day10_2419, undefined, t157069, uint32_t(3)); }), Value(function(w11725, "", 0, {K_72420, k_72424, i_72421}, 2))}; call(G.show_2421, undefined, t157068, uint32_t(3)); });
(void)({ Value t157070 = add(get(i_72421, NM(78), SITE(105899)), Value(12.0)); Value t157071 = get(i_72421, NM(139), SITE(105900)); Value t157072 = get(i_72421, NM(137), SITE(105901)); f2757(K_72420, TX(2112), t157070, t157071, Value(5.0), t157072, get(T5_72422, NM(270), SITE(105902)), undefined, undefined); });
return undefined;
}
// function 75731
Value w11780(const Call& c) { (void)c;     Value a2_72782 = c[0]; 
return listed({listed({a2_72782, Value(0.0)}), listed({a2_72782, Value(2.8)})});
}
// tomatoes 76014
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72928 = c[0]; 
const Value t158659 = S37_72928; needObject(t158659); Value P15_72929 = get(t158659, NM(794), SITE(106962)); Value mat5_72930 = get(t158659, NM(270), SITE(106963));
if (less(({ const Value t158660 = S37_72928; ({ const Value t158661[] = {Value(1.0)}; invoke(t158660, NM(158), SITE(106964), t158661, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t158662[] = {S37_72928, Value(0.0), Value(3.8), Value(2.05), ({ const Value t158663 = S37_72928; ({ const Value t158664[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158663, NM(1063), SITE(106965), t158664, uint32_t(2)); }); })}; call(G.tarp_6802, undefined, t158662, uint32_t(5)); });
} else {
(void)({ const Value t158665[] = {S37_72928, Value(0.1), ({ const Value t158666 = S37_72928; ({ const Value t158667[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158666, NM(1063), SITE(106966), t158667, uint32_t(2)); }); }), made(SHAPE(1826), {G.WHITE12_2474})}; call(G.sunshade_6803, undefined, t158665, uint32_t(4)); });
}
(void)({ const Value t158668[] = {S37_72928, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2482, undefined, t158668, uint32_t(4)); });
(void)({ const Value t158669 = S37_72928; ({ const Value t158670[] = {Value(function(w11823, "", 0, {S37_72928}, 2))}; invoke(t158669, NM(585), SITE(106967), t158670, uint32_t(1)); }); });
(void)({ const Value t158671[] = {S37_72928, Value(0.3)}; call(G.seller_2491, undefined, t158671, uint32_t(2)); });
(void)({ const Value t158672[] = {S37_72928, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2492, undefined, t158672, uint32_t(2)); });
(void)({ const Value t158673 = S37_72928; ({ const Value t158674[] = {Value(0.0), Value(1.9)}; invoke(t158673, NM(1584), SITE(106968), t158674, uint32_t(2)); }); });
return undefined;
}
// hand7 76035
Value f11826(double x_72937, double y_72938, double k_72939, Value q2_72940, Value P15_72934, Value S37_72933, Value mat5_72935) { 
(void)({ const Value t158695 = P15_72934; ({ const Value t158696[] = {listed({listed({listed({Value(x_72937), Value((y_72938 + (0.55 * k_72939)))}), listed({Value(x_72937), Value((y_72938 + (0.8 * k_72939)))})})}), get(S37_72933, NM(269), SITE(106976)), Value(1.4)}; invoke(t158695, NM(276), SITE(106977), t158696, uint32_t(3)); }); });
{ double e_72941 = 0.0;
for (; (e_72941 < 3.0); (e_72941 = (e_72941 + 1.0))) {
(void)({ const Value t158698 = P15_72934; ({ const Value t158699[] = {listed({listed({Value(((x_72937 - (0.3 * k_72939)) + (e_72941 * 0.02))), Value(((y_72938 + (0.42 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value((x_72937 - (0.24 * k_72939))), Value(((y_72938 + (0.2 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value(x_72937), Value(((y_72938 + (0.1 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value((x_72937 + (0.24 * k_72939))), Value(((y_72938 + (0.2 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value((x_72937 + (0.3 * k_72939))), Value(((y_72938 + (0.42 * k_72939)) - ((e_72941 * 0.22) * k_72939)))}), listed({Value(x_72937), Value(((y_72938 + (0.56 * k_72939)) - ((e_72941 * 0.22) * k_72939)))})}), ({ const Value t158700[] = {q2_72940}; call(mat5_72935, undefined, t158700, uint32_t(1)); }), Value((e_72941 < 2.0))}; invoke(t158698, NM(275), SITE(106978), t158699, uint32_t(3)); }); });
} }
return undefined;
}
// function 76085
Value w11835(const Call& c) { (void)c;     Value v_72963 = c[0]; 
return Value((num(v_72963) * 0.88));
}
// goats 76141
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72992 = c[0]; 
const Value t158846 = S37_72992; needObject(t158846); Value P15_72993 = get(t158846, NM(794), SITE(107064)); Value mat5_72994 = get(t158846, NM(270), SITE(107065)); Value K_72995 = get(t158846, NM(1130), SITE(107066));
if (less(({ const Value t158847 = S37_72992; ({ const Value t158848[] = {Value(1.0)}; invoke(t158847, NM(158), SITE(107067), t158848, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t158849 = (num(get(S37_72992, NM(114), SITE(107068))) - 0.4); Value t158850 = add(get(S37_72992, NM(139), SITE(107069)), Value(1.6)); f2757(K_72995, TX(2112), Value(t158849), t158850, Value(4.6), Value(double(i32(num(get(S37_72992, NM(141), SITE(107070)))) & i32(15.0))), mat5_72994, undefined, undefined); });
} else {
(void)({ const Value t158851[] = {S37_72992, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6802, undefined, t158851, uint32_t(5)); });
}
(void)({ const Value t158852 = S37_72992; ({ const Value t158853[] = {Value(function(w11843, "", 0, {K_72995, S37_72992, P15_72993, mat5_72994}, 2))}; invoke(t158852, NM(585), SITE(107071), t158853, uint32_t(1)); }); });
(void)({ const Value t158854[] = {S37_72992, listed({Value((-2.8))})}; call(G.buyers_2492, undefined, t158854, uint32_t(2)); });
return undefined;
}
// disc 76570
Value w11898(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_73147 = c.fn->held_()[0]; const Value X_73148 = c.fn->held_()[1]; const Value Y_73149 = c.fn->held_()[2]; const Value m3_73144 = c.fn->held_()[3]; const Value ink2_73145 = c.fn->held_()[4]; const Value x_73142 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value a2_73173 = c[0]; Value b_73174 = c[1]; Value r_73175 = c[2]; Value f3_73176 = c[3]; Value s2_73177 = c[4]; 
(void)({ const Value t159420 = c2_73147; invoke(t159420, NM(180), SITE(107417), nullptr, uint32_t(0)); });
(void)({ const Value t159421 = c2_73147; ({ const Value t159422[] = {f11892(a2_73173, x_73142, m3_73144, dir_73146), Value(f11893(b_73174, y_73143, m3_73144)), Value(std::fabs((num(r_73175) * num(m3_73144)))), Value(0.0), Value(G.TAU40_2502)}; invoke(t159421, NM(196), SITE(107418), t159422, uint32_t(5)); }); });
if (truthy(f3_73176)) {
{
(void)({ const Value t159423 = f3_73176; set(c2_73147, NM(27), t159423, SITE(107419)); t159423; });
(void)({ const Value t159424 = c2_73147; invoke(t159424, NM(182), SITE(107420), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73177)) {
{
(void)({ const Value t159425 = ink2_73145; set(c2_73147, NM(179), t159425, SITE(107421)); t159425; });
(void)({ const Value t159426 = c2_73147; invoke(t159426, NM(184), SITE(107422), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ruins 77754
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_73676 = c[0]; Value i_73677 = c[1]; Value T5_73678 = c[2]; 
const Value t160497 = T5_73678; needObject(t160497); Value r_73679 = get(t160497, NM(158), SITE(108021)); double dir_73680 = (less(({ const Value t160498[] = {Value(1.0)}; call(r_73679, undefined, t160498, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_73681 = ({ const Value t160499[] = {K_73676, get(T5_73678, NM(114), SITE(108022)), add(get(T5_73678, NM(8), SITE(108023)), Value(1.0)), get(T5_73678, NM(265), SITE(108024)), get(T5_73678, NM(49), SITE(108025)), Value(dir_73680)}; call(G.pen5_2513, undefined, t160499, uint32_t(6)); }); Value st4_73682 = ({ const Value t160500 = T5_73678; ({ const Value t160501[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t160500, NM(270), SITE(108026), t160501, uint32_t(1)); }); }); Value dk_73683 = ({ const Value t160502 = T5_73678; ({ const Value t160503[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t160502, NM(270), SITE(108027), t160503, uint32_t(1)); }); }); Value moss_73684 = ({ const Value t160504 = T5_73678; ({ const Value t160505[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t160504, NM(270), SITE(108028), t160505, uint32_t(1)); }); }); const Value t160506 = K_73676; needObject(t160506); Value c2_73685 = get(t160506, NM(160), SITE(108029));
(void)({ const double t160507 = 0.9; set(c2_73685, NM(183), Value(t160507), SITE(108030)); t160507; });
(void)({ const Value t160508 = P15_73681; ({ const Value t160509[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_73682}; invoke(t160508, NM(275), SITE(108031), t160509, uint32_t(2)); }); });
(void)({ const Value t160510 = P15_73681; ({ const Value t160511[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_73682}; invoke(t160510, NM(275), SITE(108032), t160511, uint32_t(2)); }); });

(void)f11985((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t160512[] = {Value(5.0)}; call(r_73679, undefined, t160512, uint32_t(1)); })))), 40.0, r_73679, P15_73681, st4_73682, K_73676, T5_73678);
(void)f11985(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t160513[] = {Value(6.0)}; call(r_73679, undefined, t160513, uint32_t(1)); })))), 60.0, r_73679, P15_73681, st4_73682, K_73676, T5_73678);
(void)f11985(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t160514[] = {Value(7.0)}; call(r_73679, undefined, t160514, uint32_t(1)); })))), 80.0, r_73679, P15_73681, st4_73682, K_73676, T5_73678);
(void)({ const Value t160515 = P15_73681; ({ const Value t160516[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_73683}; invoke(t160515, NM(113), SITE(108033), t160516, uint32_t(5)); }); });
(void)({ const Value t160517 = P15_73681; ({ const Value t160518[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_73682}; invoke(t160517, NM(275), SITE(108034), t160518, uint32_t(2)); }); });
(void)({ const Value t160519 = c2_73685; invoke(t160519, NM(180), SITE(108035), nullptr, uint32_t(0)); });
for (Walk t160520(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t160520.next();) { const Value t160521 = listOf(t160520.now()); Value a2_73701 = element(t160521, 0.0); Value h4_73702 = element(t160521, 1.0);
{ double e_73703 = 0.0;
for (; (e_73703 < 6.0); (e_73703 = (e_73703 + 1.0))) {
{
Value x_73704 = add(a2_73701, Value(((e_73703 - 2.5) * 0.55)));
(void)({ const Value t160523 = c2_73685; ({ const Value t160524[] = {({ const Value t160525 = P15_73681; ({ const Value t160526[] = {a2_73701}; invoke(t160525, NM(114), SITE(108036), t160526, uint32_t(1)); }); }), ({ const Value t160527 = P15_73681; ({ const Value t160528[] = {add(h4_73702, Value(1.0))}; invoke(t160527, NM(271), SITE(108037), t160528, uint32_t(1)); }); })}; invoke(t160523, NM(187), SITE(108038), t160524, uint32_t(2)); }); });
(void)({ const Value t160529 = c2_73685; ({ const Value t160530[] = {({ const Value t160531 = P15_73681; ({ const Value t160532[] = {add(x_73704, Value(0.3))}; invoke(t160531, NM(114), SITE(108039), t160532, uint32_t(1)); }); }), ({ const Value t160533 = P15_73681; ({ const Value t160534[] = {h4_73702}; invoke(t160533, NM(271), SITE(108040), t160534, uint32_t(1)); }); }), ({ const Value t160535 = P15_73681; ({ const Value t160536[] = {Value((num(x_73704) - 0.4))}; invoke(t160535, NM(114), SITE(108041), t160536, uint32_t(1)); }); }), ({ const Value t160537 = P15_73681; ({ const Value t160538[] = {Value((num(h4_73702) * 0.5))}; invoke(t160537, NM(271), SITE(108042), t160538, uint32_t(1)); }); }), ({ const Value t160539 = P15_73681; ({ const Value t160540[] = {Value(({ double t160541 = (num(x_73704) * 1.0); (t160541 + ((e_73703 - 2.5) * 0.5)); }))}; invoke(t160539, NM(114), SITE(108043), t160540, uint32_t(1)); }); }), ({ const Value t160542 = P15_73681; ({ const Value t160543[] = {Value(0.0)}; invoke(t160542, NM(271), SITE(108044), t160543, uint32_t(1)); }); })}; invoke(t160529, NM(244), SITE(108045), t160530, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t160546 = ({ const Value t160544 = T5_73678; ({ const Value t160545[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t160544, NM(270), SITE(108046), t160545, uint32_t(1)); }); }); set(c2_73685, NM(179), t160546, SITE(108047)); t160546; });
(void)({ const double t160547 = Jmax(1.2, (0.34 * num(get(T5_73678, NM(265), SITE(108048))))); set(c2_73685, NM(183), Value(t160547), SITE(108049)); t160547; });
(void)({ const Value t160548 = c2_73685; invoke(t160548, NM(184), SITE(108050), nullptr, uint32_t(0)); });
(void)({ const double t160549 = 0.9; set(c2_73685, NM(183), Value(t160549), SITE(108051)); t160549; });
for (Walk t160550(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t160550.next();) { const Value t160551 = listOf(t160550.now()); Value a2_73705 = element(t160551, 0.0); Value h4_73706 = element(t160551, 1.0); Value w_73707 = element(t160551, 2.0);
{
(void)({ const Value t160552 = P15_73681; ({ const Value t160553[] = {listed({listed({Value((num(a2_73705) - 1.0)), Value(4.4)}), listed({Value((num(a2_73705) - 0.5)), Value(6.0)}), listed({Value((num(a2_73705) - 2.8)), h4_73706}), listed({Value((num(a2_73705) - 2.0)), h4_73706}), listed({a2_73705, Value(6.8)}), listed({add(a2_73705, Value(1.6)), add(h4_73706, Value(1.4))}), listed({add(a2_73705, Value(2.4)), add(h4_73706, Value(1.2))}), listed({add(a2_73705, Value(0.6)), Value(6.0)}), listed({add(a2_73705, Value(1.0)), Value(4.4)})}), ({ const Value t160554 = T5_73678; ({ const Value t160555[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t160554, NM(270), SITE(108052), t160555, uint32_t(1)); }); }), Value(false)}; invoke(t160552, NM(275), SITE(108053), t160553, uint32_t(3)); }); });
(void)({ const Value t160556 = P15_73681; ({ const Value t160557[] = {({ const Value t160558[] = {({ Value t160559 = get(i_73677, NM(137), SITE(108054)); add(t160559, Value(double(i32(num(a2_73705)) | i32(0.0)))); }), a2_73705, h4_73706, w_73707, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2527, undefined, t160558, uint32_t(7)); }), ({ const Value t160560 = T5_73678; ({ const Value t160561[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t160560, NM(270), SITE(108055), t160561, uint32_t(1)); }); })}; invoke(t160556, NM(275), SITE(108056), t160557, uint32_t(2)); }); });
(void)({ const Value t160562 = P15_73681; ({ const Value t160563[] = {({ const Value t160564[] = {add(get(i_73677, NM(137), SITE(108057)), Value(9.0)), add(a2_73705, Value(1.4)), add(h4_73706, Value(2.2)), Value((num(w_73707) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2527, undefined, t160564, uint32_t(7)); }), ({ const Value t160565 = T5_73678; ({ const Value t160566[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t160565, NM(270), SITE(108058), t160566, uint32_t(1)); }); })}; invoke(t160562, NM(275), SITE(108059), t160563, uint32_t(2)); }); });
}
}
(void)({ const Value t160567 = P15_73681; ({ const Value t160568[] = {({ const Value t160569[] = {get(i_73677, NM(137), SITE(108060)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t160569, uint32_t(7)); }), moss_73684, Value(false)}; invoke(t160567, NM(275), SITE(108061), t160568, uint32_t(3)); }); });
(void)({ const Value t160570 = P15_73681; ({ const Value t160571[] = {({ const Value t160572[] = {add(get(i_73677, NM(137), SITE(108062)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t160572, uint32_t(7)); }), moss_73684, Value(false)}; invoke(t160570, NM(275), SITE(108063), t160571, uint32_t(3)); }); });
if (less(({ const Value t160573[] = {Value(8.0)}; call(r_73679, undefined, t160573, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73708 = 0.0;
for (; (e_73708 < 3.0); (e_73708 = (e_73708 + 1.0))) {
(void)({ const Value t160575 = K_73676; ({ const Value t160576[] = {TX(907), ({ Value t160577 = get(i_73677, NM(78), SITE(108064)); add(t160577, Value((dir_73680 * ((-24.0) + (e_73708 * 1.3))))); }), Value((num(get(i_73677, NM(139), SITE(108065))) - 1.0)), made(SHAPE(1712), {Value((truthy(double(i32(e_73708) & i32(1.0))) ? (-1.0) : 1.0)), TX(8178), ({ Value t160578 = get(K_73676, NM(154), SITE(108066)); add(t160578, Value(e_73708)); })})}; invoke(t160575, NM(1087), SITE(108067), t160576, uint32_t(4)); }); });
} }
}
return undefined;
}
// market 77806
Value w11986(const Call& c) { Globals& G = *now_; (void)c;     Value K_73709 = c[0]; Value i_73710 = c[1]; Value T5_73711 = c[2]; 
const Value t160614 = T5_73711; needObject(t160614); Value r_73712 = get(t160614, NM(158), SITE(108084)); Value y_73713 = ({ const Value t160615 = K_73709; ({ const Value t160616[] = {({ const Value t160617[] = {K_73709}; call(G.level_2568, undefined, t160617, uint32_t(1)); }), get(i_73710, NM(139), SITE(108085))}; invoke(t160615, NM(324), SITE(108086), t160616, uint32_t(2)); }); }); const Value t160618 = K_73709; needObject(t160618); Value c2_73714 = get(t160618, NM(160), SITE(108087)); double n3_73715 = 9.0;
{ double j_73716 = 0.0;
for (; (j_73716 < n3_73715); (j_73716 = (j_73716 + 1.0))) {
{
double run9_73717 = ((j_73716 > 6.0) ? (Jmod((Jmod(({ double t160622 = ({ double t160620 = (num(get(K_73709, NM(154), SITE(108088))) * 1.4); (t160620 * (truthy(double(i32(j_73716) & i32(1.0))) ? 1.0 : (-1.0))); }); (t160622 + (70.0 * num(({ const Value t160621[] = {Value(j_73716)}; call(r_73712, undefined, t160621, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_73718 = ((j_73716 > 6.0) ? run9_73717 : ({ double t160624 = ((j_73716 - 3.0) * 8.4); (t160624 + (3.0 * num(({ const Value t160623[] = {Value(j_73716)}; call(r_73712, undefined, t160623, uint32_t(1)); })))); })); double z_73719 = ({ Value t160626 = ({ Value t160625 = get(i_73710, NM(139), SITE(108089)); add(t160625, Value((truthy(double(i32(j_73716) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t160626) - ((j_73716 > 6.0) ? 14.0 : 0.0)); }); double m3_73720 = ({ Value t160627 = get(K_73709, NM(202), SITE(108090)); (num(t160627) / num(add(Value(z_73719), get(K_73709, NM(314), SITE(108091))))); }); Value P15_73721 = ({ const Value t160628[] = {K_73709, ({ const Value t160629 = K_73709; ({ const Value t160630[] = {add(get(i_73710, NM(78), SITE(108092)), Value(a2_73718)), Value(z_73719)}; invoke(t160629, NM(323), SITE(108093), t160630, uint32_t(2)); }); }), ({ Value t160635 = ({ const Value t160631 = K_73709; ({ const Value t160632[] = {({ const Value t160633[] = {K_73709}; call(G.level_2568, undefined, t160633, uint32_t(1)); }), Value(z_73719)}; invoke(t160631, NM(324), SITE(108094), t160632, uint32_t(2)); }); }); add(t160635, Value(((0.7 * std::sin(({ double t160634 = (num(get(K_73709, NM(154), SITE(108095))) * 0.9); (t160634 + j_73716); }))) * 0.5))); }), Value(m3_73720), get(T5_73711, NM(49), SITE(108096)), Value((less(({ const Value t160636[] = {Value((20.0 + j_73716))}; call(r_73712, undefined, t160636, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t160628, uint32_t(6)); }); bool big3_73722 = (less(({ const Value t160637[] = {Value((30.0 + j_73716))}; call(r_73712, undefined, t160637, uint32_t(1)); }), Value(0.42), 0) && (j_73716 < 7.0));
(void)({ const double t160638 = 0.9; set(c2_73714, NM(183), Value(t160638), SITE(108097)); t160638; });
(void)({ const Value t160639[] = {K_73709, ({ const Value t160640 = P15_73721; ({ const Value t160641[] = {Value(0.0)}; invoke(t160640, NM(114), SITE(108098), t160641, uint32_t(1)); }); }), ({ const Value t160642 = P15_73721; ({ const Value t160643[] = {Value(0.0)}; invoke(t160642, NM(271), SITE(108099), t160643, uint32_t(1)); }); }), Value(((big3_73722 ? 11.0 : 6.0) * m3_73720)), Value((0.5 * m3_73720))}; call(G.mirrorOf_2566, undefined, t160639, uint32_t(5)); });
if (big3_73722) {
{
(void)({ const Value t160644 = P15_73721; ({ const Value t160645[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t160646 = T5_73711; ({ const Value t160647[] = {({ Value t160649 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t160649, double(i32((num(({ const Value t160648[] = {Value((40.0 + j_73716))}; call(r_73712, undefined, t160648, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t160646, NM(270), SITE(108100), t160647, uint32_t(1)); }); })}; invoke(t160644, NM(513), SITE(108101), t160645, uint32_t(2)); }); });
(void)({ const Value t160650 = P15_73721; ({ const Value t160651[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t160652 = T5_73711; ({ const Value t160653[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t160652, NM(270), SITE(108102), t160653, uint32_t(1)); }); })}; invoke(t160650, NM(113), SITE(108103), t160651, uint32_t(5)); }); });
(void)({ const Value t160654 = P15_73721; ({ const Value t160655[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t160656 = T5_73711; ({ const Value t160657[] = {({ Value t160659 = G.TIN3_2555; element(t160659, double(i32((num(({ const Value t160658[] = {Value((50.0 + j_73716))}; call(r_73712, undefined, t160658, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t160656, NM(270), SITE(108104), t160657, uint32_t(1)); }); })}; invoke(t160654, NM(275), SITE(108105), t160655, uint32_t(2)); }); });
(void)({ const Value t160660 = P15_73721; ({ const Value t160661[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t160662[] = {K_73709, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160662, uint32_t(3)); })}; invoke(t160660, NM(113), SITE(108106), t160661, uint32_t(5)); }); });
(void)({ const Value t160663 = P15_73721; ({ const Value t160664[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t160665 = T5_73711; ({ const Value t160666[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t160665, NM(270), SITE(108107), t160666, uint32_t(1)); }); }), Value(1.0)}; invoke(t160663, NM(276), SITE(108108), t160664, uint32_t(3)); }); });
{ double e_73723 = 0.0;
for (; (e_73723 < 3.0); (e_73723 = (e_73723 + 1.0))) {
(void)({ const Value t160668 = P15_73721; ({ const Value t160669[] = {Value((3.6 + ((e_73723 - 1.0) * 0.5))), Value((6.4 - (e_73723 * 0.7))), Value(0.42), ({ const Value t160670 = T5_73711; ({ const Value t160671[] = {({ Value t160673 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t160673, Jmod(({ double t160672 = j_73716; (t160672 + e_73723); }), 3.0)); })}; invoke(t160670, NM(270), SITE(108109), t160671, uint32_t(1)); }); })}; invoke(t160668, NM(262), SITE(108110), t160669, uint32_t(4)); }); });
} }
if (less(get(T5_73711, NM(265), SITE(108111)), Value(1.4), 1)) {
{
(void)({ const Value t160674 = P15_73721; ({ const Value t160675[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t160676 = K_73709; ({ const Value t160677[] = {G.WHITE13_2503, Value(0.7)}; invoke(t160676, NM(263), SITE(108112), t160677, uint32_t(2)); }); })}; invoke(t160674, NM(513), SITE(108113), t160675, uint32_t(3)); }); });
(void)({ const Value t160680 = ({ const Value t160678 = T5_73711; ({ const Value t160679[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t160678, NM(270), SITE(108114), t160679, uint32_t(1)); }); }); set(c2_73714, NM(27), t160680, SITE(108115)); t160680; });
(void)({ const Value t160681 = P15_73721; ({ const Value t160682[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_73714, NM(27), SITE(108116))}; invoke(t160681, NM(262), SITE(108117), t160682, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t160683[] = {K_73709, P15_73721, Value(0.0), Value(6.4), ({ const Value t160684 = T5_73711; ({ const Value t160685[] = {({ Value t160687 = G.TEAK_2556; element(t160687, double(i32((num(({ const Value t160686[] = {Value((40.0 + j_73716))}; call(r_73712, undefined, t160686, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t160684, NM(270), SITE(108118), t160685, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t160683, uint32_t(5)); });
}
if ((m3_73720 > 1.8)) {
{
{ double e_73726 = 0.0;
for (; (e_73726 < 6.0); (e_73726 = (e_73726 + 1.0))) {
(void)({ const Value t160689 = P15_73721; ({ const Value t160690[] = {Value(((big3_73722 ? 1.3 : (-1.6)) + (e_73726 * 0.42))), Value(((big3_73722 ? 1.35 : 0.62) + (double(i32(e_73726) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t160691 = T5_73711; ({ const Value t160692[] = {({ Value t160694 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t160694, Jmod(({ double t160693 = j_73716; (t160693 + double(i32(e_73726) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t160691, NM(270), SITE(108119), t160692, uint32_t(1)); }); }), Value(false)}; invoke(t160689, NM(262), SITE(108120), t160690, uint32_t(5)); }); });
} }
Value px3_73724 = ({ const Value t160695 = P15_73721; ({ const Value t160696[] = {Value((big3_73722 ? 2.2 : 1.7))}; invoke(t160695, NM(114), SITE(108121), t160696, uint32_t(1)); }); }); Value Q6_73725 = ({ const Value t160697[] = {K_73709, px3_73724, ({ const Value t160698 = P15_73721; ({ const Value t160699[] = {Value((big3_73722 ? 1.2 : 0.5))}; invoke(t160698, NM(271), SITE(108122), t160699, uint32_t(1)); }); }), Value(m3_73720), get(T5_73711, NM(49), SITE(108123)), get(P15_73721, NM(145), SITE(108124))}; call(G.pen5_2513, undefined, t160697, uint32_t(6)); });
(void)({ const Value t160700 = Q6_73725; ({ const Value t160701[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t160702 = T5_73711; ({ const Value t160703[] = {({ Value t160704 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t160704, Jmod(j_73716, 3.0)); })}; invoke(t160702, NM(270), SITE(108125), t160703, uint32_t(1)); }); })}; invoke(t160700, NM(275), SITE(108126), t160701, uint32_t(2)); }); });
(void)({ const Value t160705 = Q6_73725; ({ const Value t160706[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t160707 = T5_73711; ({ const Value t160708[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t160707, NM(270), SITE(108127), t160708, uint32_t(1)); }); })}; invoke(t160705, NM(262), SITE(108128), t160706, uint32_t(4)); }); });
(void)({ const Value t160709[] = {K_73709, px3_73724, ({ const Value t160710 = P15_73721; ({ const Value t160711[] = {Value((big3_73722 ? 1.2 : 0.5))}; invoke(t160710, NM(271), SITE(108129), t160711, uint32_t(1)); }); }), Value(m3_73720), Value(1.1), Value(0.3), Value(z_73719)}; call(G.cone4_2558, undefined, t160709, uint32_t(7)); });
if (!big3_73722) {
(void)({ const Value t160712 = P15_73721; ({ const Value t160713[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t160714 = (num(get(K_73709, NM(154), SITE(108130))) * 2.0); (t160714 + j_73716); })))))})})}), get(T5_73711, NM(49), SITE(108131)), Value(1.0)}; invoke(t160712, NM(276), SITE(108132), t160713, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_73709, NM(192), SITE(108133)), NM(224), SITE(108134)), Value(0.01), 1)) {
(void)({ const Value t160715[] = {K_73709, P15_73721, listed({listed({Value((big3_73722 ? 1.2 : (-2.4))), Value((big3_73722 ? 2.6 : 1.0))})}), (truthy(Jmod(j_73716, 3.0)) ? G.KEROSENE_2554 : get(G.NEON3_2508, NM(72), SITE(108135))), Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t160715, uint32_t(6)); });
}
}
} }
(void)({ y_73713; undefined; });
return undefined;
}
// roof 79058
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74486 = c[0]; Value i_74487 = c[1]; Value B13_74488 = c[2]; Value T5_74489 = c[3]; Value box10_74490 = c[4]; 
Value P15_74491 = ({ const Value t162969[] = {K_74486, ({ const Value t162970 = B13_74488; ({ const Value t162971[] = {Value(0.0)}; invoke(t162970, NM(114), SITE(109712), t162971, uint32_t(1)); }); }), ({ const Value t162972 = B13_74488; ({ const Value t162973[] = {Value(0.0)}; invoke(t162972, NM(271), SITE(109713), t162973, uint32_t(1)); }); }), get(B13_74488, NM(265), SITE(109714)), get(T5_74489, NM(269), SITE(109715))}; call(G.pen5_2513, undefined, t162969, uint32_t(5)); }); Value F7_74492 = ({ const Value t162974[] = {Value(22.0)}; call(box10_74490, undefined, t162974, uint32_t(1)); }); double y_74493 = 4.9; const Value t162975 = K_74486; needObject(t162975); Value c2_74495 = get(t162975, NM(160), SITE(109716)); Value L3_74496 = get(t162975, NM(192), SITE(109717)); Value acc_74497 = ({ const Value t162976 = K_74486; ({ const Value t162977[] = {({ const Value t162978 = T5_74489; ({ const Value t162979[] = {get(T5_74489, NM(1011), SITE(109718))}; invoke(t162978, NM(794), SITE(109719), t162979, uint32_t(1)); }); })}; invoke(t162976, NM(263), SITE(109720), t162977, uint32_t(1)); }); });
for (Walk t162980(listed({Value((-11.5)), Value(11.5)})); t162980.next();) { Value a2_74500 = t162980.now();
(void)({ const Value t162981 = P15_74491; ({ const Value t162982[] = {Value((num(a2_74500) - 0.3)), Value(0.0), Value(0.6), Value(y_74493), f12073(listed({Value(206.0), Value(202.0), Value(190.0)}), K_74486, T5_74489)}; invoke(t162981, NM(113), SITE(109721), t162982, uint32_t(5)); }); });
}
(void)({ const Value t162983 = c2_74495; invoke(t162983, NM(180), SITE(109722), nullptr, uint32_t(0)); });
(void)({ const Value t162984 = c2_74495; ({ const Value t162985[] = {({ const Value t162986 = B13_74488; ({ const Value t162987[] = {Value((-13.0))}; invoke(t162986, NM(114), SITE(109723), t162987, uint32_t(1)); }); }), ({ const Value t162988 = B13_74488; ({ const Value t162989[] = {Value(y_74493)}; invoke(t162988, NM(271), SITE(109724), t162989, uint32_t(1)); }); })}; invoke(t162984, NM(187), SITE(109725), t162985, uint32_t(2)); }); });
(void)({ const Value t162990 = c2_74495; ({ const Value t162991[] = {({ const Value t162992 = B13_74488; ({ const Value t162993[] = {Value(13.0)}; invoke(t162992, NM(114), SITE(109726), t162993, uint32_t(1)); }); }), ({ const Value t162994 = B13_74488; ({ const Value t162995[] = {Value(y_74493)}; invoke(t162994, NM(271), SITE(109727), t162995, uint32_t(1)); }); })}; invoke(t162990, NM(186), SITE(109728), t162991, uint32_t(2)); }); });
(void)({ const Value t162996 = c2_74495; ({ const Value t162997[] = {({ const Value t162998 = F7_74492; ({ const Value t162999[] = {Value(13.0)}; invoke(t162998, NM(114), SITE(109729), t162999, uint32_t(1)); }); }), ({ const Value t163000 = F7_74492; ({ const Value t163001[] = {Value(y_74493)}; invoke(t163000, NM(271), SITE(109730), t163001, uint32_t(1)); }); })}; invoke(t162996, NM(186), SITE(109731), t162997, uint32_t(2)); }); });
(void)({ const Value t163002 = c2_74495; ({ const Value t163003[] = {({ const Value t163004 = F7_74492; ({ const Value t163005[] = {Value((-13.0))}; invoke(t163004, NM(114), SITE(109732), t163005, uint32_t(1)); }); }), ({ const Value t163006 = F7_74492; ({ const Value t163007[] = {Value(y_74493)}; invoke(t163006, NM(271), SITE(109733), t163007, uint32_t(1)); }); })}; invoke(t163002, NM(186), SITE(109734), t163003, uint32_t(2)); }); });
(void)({ const Value t163008 = c2_74495; invoke(t163008, NM(185), SITE(109735), nullptr, uint32_t(0)); });
(void)({ const Value t163015 = ({ const Value t163009 = K_74486; ({ const Value t163010[] = {({ const Value t163011 = K_74486; ({ const Value t163012[] = {({ const Value t163013 = T5_74489; ({ const Value t163014[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t163013, NM(794), SITE(109736), t163014, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_74496, NM(224), SITE(109737)))))}; invoke(t163011, NM(264), SITE(109738), t163012, uint32_t(3)); }); })}; invoke(t163009, NM(263), SITE(109739), t163010, uint32_t(1)); }); }); set(c2_74495, NM(27), t163015, SITE(109740)); t163015; });
(void)({ const Value t163016 = c2_74495; invoke(t163016, NM(182), SITE(109741), nullptr, uint32_t(0)); });
(void)({ const Value t163017 = P15_74491; ({ const Value t163018[] = {Value((-13.6)), Value((y_74493 - 0.1)), Value(27.2), Value(1.3), f12073(listed({Value(226.0), Value(222.0), Value(208.0)}), K_74486, T5_74489)}; invoke(t163017, NM(113), SITE(109742), t163018, uint32_t(5)); }); });
Value fuel2_74498 = ({ const Value t163020 = ({ const Value t163019[] = {get(K_74486, NM(150), SITE(109743)), get(i_74487, NM(78), SITE(109744)), TX(41)}; call(G.wordAt_343, undefined, t163019, uint32_t(3)); }); truthy(t163020) ? t163020 : TX(8228); });
(void)({ const Value t163021 = P15_74491; ({ const Value t163022[] = {Value((-13.6)), Value((y_74493 + 0.04)), Value(27.2), Value((truthy(({ const Value t163023[] = {fuel2_74498}; call(G.own2_350, undefined, t163023, uint32_t(1)); })) ? 0.92 : 0.84)), acc_74497, Value(false)}; invoke(t163021, NM(113), SITE(109745), t163022, uint32_t(6)); }); });
if (equal(({ const Value t163024[] = {get(K_74486, NM(150), SITE(109746)), get(i_74487, NM(78), SITE(109747))}; call(G.peopleAt_338, undefined, t163024, uint32_t(2)); }), TX(1170))) {
(void)({ const Value t163025 = P15_74491; ({ const Value t163026[] = {Value((-13.6)), Value((y_74493 + 1.0)), Value(27.2), Value(0.1), f12073(listed({Value(76.0), Value(154.0), Value(150.0)}), K_74486, T5_74489), Value(false)}; invoke(t163025, NM(113), SITE(109748), t163026, uint32_t(6)); }); });
}
(void)({ const Value t163027 = P15_74491; ({ const Value t163028[] = {fuel2_74498, Value(0.0), Value((y_74493 + (truthy(({ const Value t163029[] = {fuel2_74498}; call(G.own2_350, undefined, t163029, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t163030[] = {fuel2_74498}; call(G.own2_350, undefined, t163030, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t163031 = K_74486; ({ const Value t163032[] = {G.WHITE13_2503, Value(0.96)}; invoke(t163031, NM(263), SITE(109749), t163032, uint32_t(2)); }); })}; invoke(t163027, NM(39), SITE(109750), t163028, uint32_t(5)); }); });
(void)({ const Value t163033[] = {K_74486, P15_74491, listed({listed({listed({Value((-13.6)), Value((y_74493 + 1.22))}), listed({Value(13.6), Value((y_74493 + 1.22))})})}), ({ Value t163035 = G.NEON3_2508; element(t163035, ({ Value t163034 = listed({TX(44), TX(46), TX(2141)}); element(t163034, Jmod(num(get(i_74487, NM(137), SITE(109751))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2515, undefined, t163033, uint32_t(5)); });
if (less(get(L3_74496, NM(224), SITE(109752)), Value(0.01), 1)) {
{
(void)({ const Value t163039 = ({ const Value t163036 = K_74486; ({ const Value t163037[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t163038[] = {get(L3_74496, NM(224), SITE(109753)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t163038, uint32_t(3)); }))))}; invoke(t163036, NM(263), SITE(109754), t163037, uint32_t(2)); }); }); set(c2_74495, NM(27), t163039, SITE(109755)); t163039; });
{ double e_74501 = (-10.0);
for (; (e_74501 <= 10.0); (void)(e_74501 = (e_74501 + 4.0))) {
(void)({ const Value t163041 = c2_74495; ({ const Value t163042[] = {({ const Value t163043 = B13_74488; ({ const Value t163044[] = {Value(e_74501)}; invoke(t163043, NM(114), SITE(109756), t163044, uint32_t(1)); }); }), ({ const Value t163045 = B13_74488; ({ const Value t163046[] = {Value((y_74493 - 0.16))}; invoke(t163045, NM(271), SITE(109757), t163046, uint32_t(1)); }); }), Value((1.8 * num(get(B13_74488, NM(265), SITE(109758))))), Value(1.7)}; invoke(t163041, NM(46), SITE(109759), t163042, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// coneAt 79216
Value w12089(const Call& c) { (void)c;     Value d_74552 = c[0]; Value h4_74553 = c[1]; Value n3_74554 = c[2]; 
return Value(({ double t163116 = (num(h4_74553) * (less(d_74552, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_74552)))) : ({ double t163115 = std::exp(((-(num(d_74552) - 300.0)) / 1750.0)); (t163115 * (1.0 - (0.05 * num(n3_74554)))); }))); (t163116 - (num(h4_74553) * 0.05)); }));
}
// function 80519
Value w12159(const Call& c) { (void)c;     const Value t164903 = listOf(c[0]); Value a2_75142 = element(t164903, 0.0); Value b_75143 = element(t164903, 1.0); 
return listed({a2_75142, add(b_75143, Value(1.1))});
}
// function 81710
Value w12243(const Call& c) { (void)c;   const Value K_75726 = c.fn->held_()[0]; const Value i_75727 = c.fn->held_()[1];  Value X_75738 = c[0]; 
return ({ const Value t166460 = get(K_75726, NM(79), SITE(111750)); ({ const Value t166461[] = {X_75738, get(i_75727, NM(139), SITE(111751))}; invoke(t166460, NM(54), SITE(111752), t166461, uint32_t(2)); }); });
}
// kasbah 81736
Value w12246(const Call& c) { Globals& G = *now_; (void)c;     Value K_75762 = c[0]; Value i_75763 = c[1]; Value T5_75764 = c[2]; 
const Value t166513 = T5_75764; needObject(t166513); Value r_75765 = get(t166513, NM(158), SITE(111775)); Value P15_75766 = ({ const Value t166514[] = {K_75762, T5_75764, ({ const Value t166515[] = {T5_75764}; call(G.flip_2630, undefined, t166515, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t166514, uint32_t(4)); }); Value q2_75767 = ({ Value t166517 = G.MUD_2644; element(t166517, double(i32((num(({ const Value t166516[] = {Value(2.0)}; call(r_75765, undefined, t166516, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_75768 = ({ const Value t166518 = T5_75764; ({ const Value t166519[] = {q2_75767}; invoke(t166518, NM(270), SITE(111776), t166519, uint32_t(1)); }); }); Value dk_75769 = ({ const Value t166520 = T5_75764; ({ const Value t166521[] = {({ const Value t166522 = K_75762; ({ const Value t166523[] = {q2_75767, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t166522, NM(264), SITE(111777), t166523, uint32_t(3)); }); })}; invoke(t166520, NM(270), SITE(111778), t166521, uint32_t(1)); }); });
(void)({ const Value t166524 = P15_75766; ({ const Value t166525[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_75769}; invoke(t166524, NM(113), SITE(111779), t166525, uint32_t(5)); }); });
{ double y_75770 = 0.0;
for (; (y_75770 < 2.0); (y_75770 = (y_75770 + 1.0))) {
{ double e_75771 = 0.0;
for (; (e_75771 < 5.0); (e_75771 = (e_75771 + 1.0))) {
(void)({ const Value t166528 = P15_75766; ({ const Value t166529[] = {listed({listed({Value((((-6.6) + (e_75771 * 3.0)) - 0.4)), Value((2.0 + (y_75770 * 3.0)))}), listed({Value((((-6.6) + (e_75771 * 3.0)) - 0.4)), Value((3.0 + (y_75770 * 3.0)))}), listed({Value((((-6.6) + (e_75771 * 3.0)) - 0.4)), Value((3.6 + (y_75770 * 3.0))), Value(((-6.6) + (e_75771 * 3.0))), Value((3.7 + (y_75770 * 3.0)))}), listed({Value((((-6.6) + (e_75771 * 3.0)) + 0.4)), Value((3.6 + (y_75770 * 3.0))), Value((((-6.6) + (e_75771 * 3.0)) + 0.4)), Value((3.0 + (y_75770 * 3.0)))}), listed({Value((((-6.6) + (e_75771 * 3.0)) + 0.4)), Value((2.0 + (y_75770 * 3.0)))})}), ({ const Value t166530[] = {K_75762, ({ const Value t166531[] = {Value(({ double t166532 = (10.0 + e_75771); (t166532 + (y_75770 * 5.0)); }))}; call(r_75765, undefined, t166531, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t166530, uint32_t(3)); })}; invoke(t166528, NM(513), SITE(111780), t166529, uint32_t(2)); }); });
} }
} }
for (Walk t166533(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t166533.next();) { const Value t166534 = listOf(t166533.now()); Value a2_75772 = element(t166534, 0.0); Value h4_75773 = element(t166534, 1.0);
{
(void)({ const Value t166535 = P15_75766; ({ const Value t166536[] = {listed({listed({Value((num(a2_75772) - 2.6)), Value(0.0)}), listed({Value((num(a2_75772) - 1.9)), h4_75773}), listed({add(a2_75772, Value(1.9)), h4_75773}), listed({add(a2_75772, Value(2.6)), Value(0.0)})}), col_75768}; invoke(t166535, NM(275), SITE(111781), t166536, uint32_t(2)); }); });
for (Walk t166537(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t166537.next();) { Value d_75774 = t166537.now();
(void)({ const Value t166538 = P15_75766; ({ const Value t166539[] = {listed({listed({add(a2_75772, d_75774), h4_75773}), listed({add(add(a2_75772, d_75774), Value(0.1)), add(h4_75773, Value(0.9))}), listed({add(add(a2_75772, d_75774), Value(0.55)), add(h4_75773, Value(1.3))}), listed({add(add(a2_75772, d_75774), Value(1.0)), add(h4_75773, Value(0.9))}), listed({add(add(a2_75772, d_75774), Value(1.1)), h4_75773})}), col_75768}; invoke(t166538, NM(275), SITE(111782), t166539, uint32_t(2)); }); });
}
if (less(get(T5_75764, NM(265), SITE(111783)), Value(2.4), 1)) {
{
(void)({ const Value t166540 = P15_75766; ({ const Value t166541[] = {listed({listed({listed({Value((num(a2_75772) - 1.8)), Value((num(h4_75773) - 0.7))}), listed({add(a2_75772, Value(1.8)), Value((num(h4_75773) - 0.7))})}), listed({listed({Value((num(a2_75772) - 1.9)), Value((num(h4_75773) - 3.0))}), listed({add(a2_75772, Value(1.9)), Value((num(h4_75773) - 3.0))})})}), ({ const Value t166542[] = {K_75762, Value(0.26)}; call(G.shade6_2629, undefined, t166542, uint32_t(2)); }), Value(0.9)}; invoke(t166540, NM(276), SITE(111784), t166541, uint32_t(3)); }); });
{ double e_75775 = 0.0;
for (; (e_75775 < 3.0); (e_75775 = (e_75775 + 1.0))) {
(void)({ const Value t166544 = P15_75766; ({ const Value t166545[] = {listed({listed({Value(({ double t166546 = (num(a2_75772) - 1.4); (t166546 + (e_75775 * 1.1)); })), Value((num(h4_75773) - 2.6))}), listed({Value(({ double t166547 = (num(a2_75772) - 0.9); (t166547 + (e_75775 * 1.1)); })), Value((num(h4_75773) - 1.1))}), listed({Value(({ double t166548 = (num(a2_75772) - 0.4); (t166548 + (e_75775 * 1.1)); })), Value((num(h4_75773) - 2.6))})}), ({ const Value t166549[] = {K_75762, Value(0.24)}; call(G.shade6_2629, undefined, t166549, uint32_t(2)); }), Value(false)}; invoke(t166544, NM(275), SITE(111785), t166545, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t166550 = P15_75766; ({ const Value t166551[] = {Value((num(a2_75772) - 0.3)), Value((num(h4_75773) * 0.55)), Value(0.6), Value(0.9), ({ const Value t166552[] = {K_75762, ({ const Value t166553[] = {add(a2_75772, Value(40.0))}; call(r_75765, undefined, t166553, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t166552, uint32_t(3)); })}; invoke(t166550, NM(113), SITE(111786), t166551, uint32_t(5)); }); });
}
}
(void)({ const Value t166554 = P15_75766; ({ const Value t166555[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t166556 = T5_75764; ({ const Value t166557[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t166556, NM(270), SITE(111787), t166557, uint32_t(1)); }); })}; invoke(t166554, NM(513), SITE(111788), t166555, uint32_t(2)); }); });
for (Walk t166558(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t166558.next();) { Value a2_75776 = t166558.now();
(void)({ Value t166561 = ({ Value t166559 = get(i_75763, NM(78), SITE(111789)); add(t166559, Value((num(get(P15_75766, NM(145), SITE(111790))) * num(a2_75776)))); }); Value t166562 = add(get(i_75763, NM(139), SITE(111791)), Value(1.0)); double t166563 = (8.0 + (4.0 * num(({ const Value t166560[] = {add(a2_75776, Value(50.0))}; call(r_75765, undefined, t166560, uint32_t(1)); })))); double t166564 = double(i32(num(a2_75776)) & i32(7.0)); f2757(K_75762, TX(8249), t166561, t166562, Value(t166563), Value(t166564), get(T5_75764, NM(270), SITE(111792)), undefined, undefined); });
}
return undefined;
}
// runners 82188
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value K_76086 = c[0]; Value q2_76087 = c[1]; Value T5_76088 = c[2]; 
double dir_76089 = (less(({ const Value t167584 = T5_76088; ({ const Value t167585[] = {Value(1.0)}; invoke(t167584, NM(158), SITE(112412), t167585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167587 = listOf(({ const Value t167586[] = {K_76086, T5_76088, Value(4.6), Value(38.0)}; call(G.pace2_2655, undefined, t167586, uint32_t(4)); })); Value u_76090 = element(t167587, 0.0); Value a2_76091 = element(t167587, 1.0); double n3_76092 = (4.0 + double(i32((num(({ const Value t167588 = T5_76088; ({ const Value t167589[] = {Value(2.0)}; invoke(t167588, NM(158), SITE(112413), t167589, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_76093 = listed({TX(8260), TX(8261), TX(8262), TX(8263), TX(8147)});
(void)({ const Value t167590[] = {K_76086, a2_76091, Value(function(w12293, "", 0, {Value(n3_76092), K_76086, q2_76087, Value(dir_76089), u_76090, S37_76093}, 2))}; call(G.faded_2656, undefined, t167590, uint32_t(3)); });
return undefined;
}
// function 82214
Value w12296(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76102 = c.fn->held_()[0]; const Value q2_76103 = c.fn->held_()[1]; const double dir_76105 = num(c.fn->held_()[2]); const Value u_76106 = c.fn->held_()[3]; const double n3_76108 = num(c.fn->held_()[4]); const Value T5_76104 = c.fn->held_()[5]; const Value f3_76109 = c.fn->held_()[6];   
(void)({ Value t167646 = ({ Value t167645 = get(q2_76103, NM(78), SITE(112448)); add(t167645, Value((dir_76105 * num(add(u_76106, Value(3.0)))))); }); double t167647 = (num(get(q2_76103, NM(139), SITE(112449))) - 0.2); Value t167648 = get(q2_76103, NM(141), SITE(112450)); f3032(K_76102, t167646, Value(t167647), t167648, Value(dir_76105), Value((num(u_76106) * 4.0))); });
{ double j_76110 = 0.0;
for (; (j_76110 < n3_76108); (j_76110 = (j_76110 + 1.0))) {
{
Value X_76111 = ({ Value t167650 = get(q2_76103, NM(78), SITE(112451)); add(t167650, Value((dir_76105 * (num(u_76106) - (j_76110 * 4.0))))); }); const Value t167652 = listOf(({ const Value t167651[] = {K_76102, X_76111, get(q2_76103, NM(139), SITE(112452))}; call(G.foot4_2560, undefined, t167651, uint32_t(3)); })); Value x_76112 = element(t167652, 0.0); Value y_76113 = element(t167652, 1.0); Value m3_76114 = element(t167652, 2.0); Value P15_76115 = ({ const Value t167653[] = {K_76102, x_76112, y_76113, m3_76114, get(T5_76104, NM(269), SITE(112453)), Value(dir_76105)}; call(G.pen5_2513, undefined, t167653, uint32_t(6)); });
(void)({ const Value t167654 = K_76102; ({ const Value t167655[] = {TX(2051), X_76111, get(q2_76103, NM(139), SITE(112454)), made(SHAPE(1861), {Value(dir_76105), Value(({ double t167656 = (num(u_76106) * 1.2); (t167656 + j_76110); })), ({ Value t167657 = get(K_76102, NM(154), SITE(112455)); add(t167657, Value(j_76110)); }), ({ Value t167659 = listed({TX(8253), TX(8254), TX(8255), TX(8256)}); element(t167659, Jmod(double(i32(num(({ double t167658 = j_76110; add(Value(t167658), get(q2_76103, NM(141), SITE(112456))); }))) & i32(255.0)), 4.0)); })})}; invoke(t167654, NM(1087), SITE(112457), t167655, uint32_t(4)); }); });
(void)({ const Value t167660 = P15_76115; ({ const Value t167661[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t167662[] = {({ Value t167663 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t167663, Jmod(j_76110, 3.0)); })}; call(f3_76109, undefined, t167662, uint32_t(1)); })}; invoke(t167660, NM(513), SITE(112458), t167661, uint32_t(2)); }); });
(void)({ const Value t167664 = P15_76115; ({ const Value t167665[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t167666[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_76109, undefined, t167666, uint32_t(1)); }), Value(1.0)}; invoke(t167664, NM(276), SITE(112459), t167665, uint32_t(3)); }); });
(void)({ const Value t167667 = P15_76115; ({ const Value t167668[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T5_76104, NM(269), SITE(112460)), Value(0.7)}; invoke(t167667, NM(276), SITE(112461), t167668, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 83403
Value w12372(const Call& c) { (void)c;     Value r_76400 = c[0]; 
return (less(r_76400, Value(0.66), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76400, Value(0.78), 0) ? listed({TX(8249), Value(5.0), Value(11.0)}) : (less(r_76400, Value(0.92), 0) ? listed({TX(2112), Value(2.0), Value(4.0)}) : listed({TX(124), Value(0.5), Value(1.6)}))));
}
// season 83653
Value w12380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_76408 = c[0]; Value d_76409 = c[1]; 
double k_76410 = Jround(num(d_76409));
if (equal(({ Value t168157; t168157 = ({ const Value t168158 = get(self, NM(3110), SITE(112742)); if (t168158.none()) goto L168156; get(t168158, NM(164), SITE(112743)); }); L168156: t168157; }), Value(k_76410))) {
return get(get(self, NM(3110), SITE(112744)), NM(204), SITE(112745));
}
Value g_76411 = ({ const Value t168159[] = {d_76409}; call(G.green2_2661, undefined, t168159, uint32_t(1)); }); Value l_76412 = ({ Obj* t168160 = object(1); copyInto(t168160, leaf4_76408); Value{t168160}; });
(void)f12381(TX(8269), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(8135), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_76412, g_76411);
(void)f12381(TX(82), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_76412, g_76411);
(void)f12381(TX(2112), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_76412, g_76411);
(void)f12381(TX(2051), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_76412, g_76411);
(void)f12381(TX(8272), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_76412, g_76411);
(void)f12381(TX(8110), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(8274), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_76412, g_76411);
(void)f12381(TX(8268), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_76412, g_76411);
(void)f12381(TX(8273), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(8271), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(1893), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_76412, g_76411);
(void)f12381(TX(97), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_76412, g_76411);
if (truthy(get(l_76412, NM(941), SITE(112746)))) {
(void)({ const Value t168162 = ({ const Value t168161[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_76411}; call(G.rgb6_2662, undefined, t168161, uint32_t(3)); }); set(l_76412, NM(941), t168162, SITE(112747)); t168162; });
}
if (truthy(({ const Value t168164 = ({ const Value t168163 = get(l_76412, NM(3111), SITE(112748)); !truthy(t168163) ? t168163 : Value(less(d_76409, Value(268.0), 1)); }); !truthy(t168164) ? t168164 : Value(less(d_76409, Value(322.0), 0)); }))) {
(void)({ const Value t168166 = ({ const Value t168165[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_76412, NM(3111), SITE(112749)), Value(((std::fabs((num(d_76409) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2662, undefined, t168165, uint32_t(3)); }); set(l_76412, NM(3111), t168166, SITE(112750)); t168166; });
}
(void)({ const Value t168167 = made(SHAPE(811), {Value(k_76410), l_76412}); set(self, NM(3110), t168167, SITE(112751)); t168167; });
return l_76412;
}
// cart 83736
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76434 = c[0]; Value x_76435 = c[1]; Value w_76436 = c[2]; Value q2_76437 = c[3]; 
const Value t168224 = S37_76434; needObject(t168224); Value P15_76438 = get(t168224, NM(794), SITE(112786)); Value mat5_76439 = get(t168224, NM(270), SITE(112787));
(void)({ const Value t168225 = P15_76438; ({ const Value t168226[] = {Value((num(x_76435) - (num(w_76436) / 2.0))), Value(0.5), w_76436, Value(0.62), ({ const Value t168227[] = {q2_76437}; call(mat5_76439, undefined, t168227, uint32_t(1)); })}; invoke(t168225, NM(113), SITE(112788), t168226, uint32_t(5)); }); });
if (truthy(get(S37_76434, NM(34), SITE(112789)))) {
(void)({ const Value t168228 = P15_76438; ({ const Value t168229[] = {listed({listed({listed({Value((num(x_76435) - (num(w_76436) / 2.0))), Value(0.8)}), listed({add(x_76435, Value((num(w_76436) / 2.0))), Value(0.8)})})}), ({ const Value t168230[] = {S37_76434, Value(0.2)}; call(G.K__2483, undefined, t168230, uint32_t(2)); }), Value(0.8)}; invoke(t168228, NM(276), SITE(112790), t168229, uint32_t(3)); }); });
}
for (Walk t168231(listed({Value((-0.32)), Value(0.32)})); t168231.next();) { Value a2_76440 = t168231.now();
{
(void)({ const Value t168232 = P15_76438; ({ const Value t168233[] = {add(x_76435, Value((num(a2_76440) * num(w_76436)))), Value(0.3), Value(0.3), get(S37_76434, NM(269), SITE(112791)), Value(false)}; invoke(t168232, NM(262), SITE(112792), t168233, uint32_t(5)); }); });
(void)({ const Value t168234 = P15_76438; ({ const Value t168235[] = {add(x_76435, Value((num(a2_76440) * num(w_76436)))), Value(0.3), Value(0.2), ({ const Value t168236[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_76439, undefined, t168236, uint32_t(1)); }), Value(false)}; invoke(t168234, NM(262), SITE(112793), t168235, uint32_t(5)); }); });
}
}
(void)({ const Value t168237 = P15_76438; ({ const Value t168238[] = {listed({listed({listed({add(x_76435, Value((num(w_76436) / 2.0))), Value(1.0)}), listed({add(add(x_76435, Value((num(w_76436) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_76434, NM(269), SITE(112794)), Value(1.4)}; invoke(t168237, NM(276), SITE(112795), t168238, uint32_t(3)); }); });
return undefined;
}
// lorry 83920
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76514 = c[0]; 
const Value t168533 = S37_76514; needObject(t168533); Value K_76515 = get(t168533, NM(1130), SITE(112959)); Value P15_76516 = get(t168533, NM(794), SITE(112960));
(void)({ const Value t168534 = K_76515; ({ const Value t168535[] = {made(SHAPE(462), {TX(1614), get(S37_76514, NM(114), SITE(112961)), Value((less(({ const Value t168536 = S37_76514; ({ const Value t168537[] = {Value(4.0)}; invoke(t168536, NM(158), SITE(112962), t168537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t168538 = listed({TX(8180), TX(8279), TX(8191)}); element(t168538, Jmod(num(get(S37_76514, NM(141), SITE(112963))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_76514, NM(139), SITE(112964)), get(get(K_76515, NM(150), SITE(112965)), NM(42), SITE(112966))}; invoke(t168534, NM(1513), SITE(112967), t168535, uint32_t(3)); }); });
double d_76517 = (less(({ const Value t168539 = S37_76514; ({ const Value t168540[] = {Value(4.0)}; invoke(t168539, NM(158), SITE(112968), t168540, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t168541 = S37_76514; ({ const Value t168542[] = {Value(function(w12416, "", 0, {S37_76514, Value(d_76517)}, 2))}; invoke(t168541, NM(585), SITE(112969), t168542, uint32_t(1)); }); });
(void)({ const Value t168543[] = {S37_76514, listed({Value((d_76517 * 1.6))})}; call(G.buyers2_2696, undefined, t168543, uint32_t(2)); });
(void)({ P15_76516; undefined; });
return undefined;
}
// species 84521
Value w12489(const Call& c) { (void)c;     Value r_76768 = c[0]; 
return (less(r_76768, Value(0.56), 0) ? listed({TX(8377), Value(6.0), Value(13.0)}) : (less(r_76768, Value(0.7), 0) ? listed({TX(8376), Value(5.0), Value(9.0)}) : (less(r_76768, Value(0.84), 0) ? listed({TX(8379), Value(1.2), Value(2.8)}) : listed({TX(1368), Value(2.4), Value(4.0)}))));
}
// function 85938
Value w12574(const Call& c) { (void)c;     Value x_77228 = c[0]; 
return listed({listed({x_77228, Value(5.4)}), listed({x_77228, Value(9.0)})});
}
// spiraltower 86144
Value w12593(const Call& c) { Globals& G = *now_; (void)c;     Value K_77353 = c[0]; Value i_77354 = c[1]; Value T5_77355 = c[2]; 
Value P15_77356 = ({ const Value t170627[] = {K_77353, i_77354, T5_77355}; call(G.begin_2758, undefined, t170627, uint32_t(3)); }); Value q2_77357 = ({ const Value t170628 = T5_77355; ({ const Value t170629[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t170628, NM(270), SITE(114128), t170629, uint32_t(1)); }); });
(void)({ const Value t170630 = P15_77356; ({ const Value t170631[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_77357, Value(Jmax(1.6, (0.9 * num(get(P15_77356, NM(265), SITE(114129))))))}; invoke(t170630, NM(276), SITE(114130), t170631, uint32_t(3)); }); });
(void)({ const Value t170632 = P15_77356; ({ const Value t170633[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_77357, Value(Jmax(1.1, (0.7 * num(get(P15_77356, NM(265), SITE(114131))))))}; invoke(t170632, NM(276), SITE(114132), t170633, uint32_t(3)); }); });
(void)({ const Value t170634 = P15_77356; ({ const Value t170635[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_77357}; invoke(t170634, NM(113), SITE(114133), t170635, uint32_t(5)); }); });
(void)({ const Value t170636 = P15_77356; ({ const Value t170637[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_77357}; invoke(t170636, NM(113), SITE(114134), t170637, uint32_t(5)); }); });
(void)({ const Value t170638 = P15_77356; ({ const Value t170639[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_77357}; invoke(t170638, NM(113), SITE(114135), t170639, uint32_t(5)); }); });
(void)({ const Value t170640 = P15_77356; ({ const Value t170641[] = {({ const Value t170642 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t170643[] = {Value(function(w12594, "", 1, {}, 2))}; invoke(t170642, NM(16), SITE(114136), t170643, uint32_t(1)); }); })}; invoke(t170640, NM(276), SITE(114137), t170641, uint32_t(1)); }); });
return undefined;
}
// caneman 86906
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value K_77905 = c[0]; Value q2_77906 = c[1]; Value T5_77907 = c[2]; 
(void)({ const Value t172346 = K_77905; ({ const Value t172347[] = {get(q2_77906, NM(78), SITE(115228)), get(q2_77906, NM(139), SITE(115229)), ({ Obj* t172348 = object(5); copyInto(t172348, ({ const Value t172349 = K_77905; ({ const Value t172350[] = {get(q2_77906, NM(141), SITE(115230))}; invoke(t172349, NM(379), SITE(115231), t172350, uint32_t(1)); }); })); t172348->put(NM(144), TX(1197)); t172348->put(NM(718), TX(60)); t172348->put(NM(104), Value(2.0)); t172348->put(NM(105), TX(8152)); Value{t172348}; })}; invoke(t172346, NM(157), SITE(115232), t172347, uint32_t(3)); }); });
Value P15_77908 = ({ const Value t172351[] = {K_77905, T5_77907}; call(G.small6_2759, undefined, t172351, uint32_t(2)); });
(void)({ const Value t172352 = P15_77908; ({ const Value t172353[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T5_77907, NM(269), SITE(115233)), Value(0.9)}; invoke(t172352, NM(276), SITE(115234), t172353, uint32_t(3)); }); });
(void)({ const Value t172354 = P15_77908; ({ const Value t172355[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t172356 = T5_77907; ({ const Value t172357[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t172356, NM(182), SITE(115235), t172357, uint32_t(1)); }); })}; invoke(t172354, NM(113), SITE(115236), t172355, uint32_t(5)); }); });
return undefined;
}
// r 87318
Value f12696(Value n3_78090, Value i_78080) { Globals& G = *now_; 
return ({ const Value t172924[] = {get(i_78080, NM(137), SITE(115637)), n3_78090}; call(G.hash_260, undefined, t172924, uint32_t(2)); });
}
Value w12696(const Call& c) { (void)c; const Value i_78080 = c.fn->held_()[0]; return Value(f12696(c[0], i_78080)); }
// function 89066
Value w12820(const Call& c) { (void)c;     Value __78943 = c[0]; Value e_78944 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_78944) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_78944) * 20.0)))})});
}
// function 89151
Value w12832(const Call& c) { Globals& G = *now_; (void)c;   const double k_79006 = num(c.fn->held_()[0]); const double R5_78995 = num(c.fn->held_()[1]); const double H6_78996 = num(c.fn->held_()[2]);  Value __79007 = c[0]; Value e_79008 = c[1]; 
return f12829(({ double t175708 = (num(e_79008) / 48.0); (t175708 * G.TAU44_2813); }), k_79006, R5_78995, H6_78996);
}
// free 89704
Value w12890(const Call& c) { (void)c;     Value K_79366 = c[0]; Value X_79367 = c[1]; Value w_79368 = c[2]; 
return ({ const Value t176734 = ({ const Value t176730 = K_79366; ({ const Value t176731[] = {X_79367, w_79368}; invoke(t176730, NM(332), SITE(117671), t176731, uint32_t(2)); }); }); !truthy(t176734) ? t176734 : Value(!truthy(({ const Value t176732 = get(K_79366, NM(218), SITE(117672)); ({ const Value t176733[] = {Value(function(w12891, "", 1, {X_79367, w_79368}, 2))}; invoke(t176732, NM(56), SITE(117673), t176733, uint32_t(1)); }); }))); });
}
// stateOf 90961
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value w_79622 = c[0]; Value q2_79623 = c[1]; 
return ({ const Value t177177 = ({ Value t177171; t177171 = ({ const Value t177175 = ({ const Value t177174 = ({ const Value t177172 = G.all3_2932; ({ const Value t177173[] = {w_79622}; invoke(t177172, NM(197), SITE(117997), t177173, uint32_t(1)); }); }); if (t177174.none()) goto L177170; get(t177174, NM(766), SITE(117998)); }); ({ const Value t177176[] = {get(q2_79623, NM(50), SITE(117999))}; invoke(t177175, NM(197), SITE(118000), t177176, uint32_t(1)); }); }); L177170: t177171; }); truthy(t177177) ? t177177 : null; });
}
// depthAt 91271
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value w_79705 = c[0]; Value s2_79706 = c[1]; 
Value t_79707 = get(({ const Value t177302[] = {w_79705, s2_79706}; call(G.chapter_2943, undefined, t177302, uint32_t(2)); }), NM(1019), SITE(118096));
return Value((truthy(t_79707) ? ({ Value t177305 = ({ const Value t177303[] = {Value((num(s2_79706) - num(get(t_79707, NM(78), SITE(118097))))), Value(45.0), Value(190.0)}; call(G.ease_259, undefined, t177303, uint32_t(3)); }); (num(t177305) * num(({ const Value t177304[] = {Value((num(get(t_79707, NM(76), SITE(118098))) - num(s2_79706))), Value(55.0), Value(190.0)}; call(G.ease_259, undefined, t177304, uint32_t(3)); }))); }) : 0.0));
}
// css3 91313
Value w13025(const Call& c) { (void)c;     Value q2_79739 = c[0]; Value t177351 = c[1]; if (t177351.undef()) t177351 = Value(1.0); Value a2_79740 = t177351; 
return glue({TX(94), Value(double(i32(num(element(q2_79739, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79739, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79739, 2.0))) | i32(0.0))), TX(1), (less(a2_79740, Value(0.004), 0) ? Value(0.0) : ({ const Value t177352 = Value(num(a2_79740)); ({ const Value t177353[] = {Value(3.0)}; invoke(t177352, NM(195), SITE(118131), t177353, uint32_t(1)); }); })), TX(22)});
}
// sport 92037
Value w13106(const Call& c) { (void)c;     Value r_80223 = c[0]; 
return Value((8.0 + (2.4 * num(r_80223))));
}
// ground 92675
Value w13195(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80531 = c.fn->held_()[0]; const Value d_80532 = c.fn->held_()[1];  Value X_80537 = c[0]; 
return Value((num(({ const Value t179048 = w_80531; ({ const Value t179049[] = {({ const Value t179050[] = {X_80537, get(d_80532, NM(78), SITE(119024)), get(d_80532, NM(76), SITE(119025))}; call(G.clamp4_256, undefined, t179050, uint32_t(3)); })}; invoke(t179048, NM(42), SITE(119026), t179049, uint32_t(1)); }); })) - 0.35));
}
// boardWord 95479
Value w13306(const Call& c) { (void)c;     Value q2_80885 = c[0]; Value S37_80886 = c[1]; Value i_80887 = c[2]; Value k_80888 = c[3]; Value time_80889 = c[4]; 
bool pump_80890 = (std::fabs(num(element(get(S37_80886, NM(248), SITE(119428)), i_80887))) > 0.012);
return ({ Value t179759 = ({ Value t179758 = add(k_80888, Value(Jround(({ Value t179756 = element(get(S37_80886, NM(254), SITE(119429)), i_80887); (num(t179756) * (equal(k_80888, TX(2243)) ? 1013.0 : 300.0)); })))); add(t179758, (pump_80890 ? ({ Value t179757 = add(TX(2469), Value(Jsign(num(element(get(S37_80886, NM(248), SITE(119430)), i_80887))))); add(t179757, (equal(k_80888, TX(2243)) ? Value((Jmod((num(time_80889) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t179759, (less(element(get(S37_80886, NM(1629), SITE(119431)), i_80887), Value(0.3), 1) ? TX(2175) : TX(2))); });
}
// function 95571
Value w13314(const Call& c) { (void)c;   const Value x_80947 = c.fn->held_()[0]; const double w_80948 = num(c.fn->held_()[1]);  Value __80950 = c[0]; Value e_80951 = c[1]; 
return listed({listed({Value((num(x_80947) - w_80948)), Value((0.6 + (num(e_80951) * 0.6)))}), listed({add(x_80947, Value(w_80948)), Value((0.6 + (num(e_80951) * 0.6)))})});
}
// higan 97676
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value d_81848 = c[0]; 
return ({ const Value t182361[] = {d_81848, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3234, undefined, t182361, uint32_t(5)); });
}
// eve3 97732
Value w13487(const Call& c) { Globals& G = *now_; (void)c;     Value K_81887 = c[0]; 
return ({ const Value t182414 = K_81887; Value t182413 = get(t182414, NM(3138), SITE(121002)); if (t182413.none()) { t182413 = Value(({ Value t182416 = get(get(K_81887, NM(192), SITE(121004)), NM(224), SITE(121005)); Jmax(num(t182416), (0.9 * num(({ const Value t182415[] = {Value((-num(get(get(get(K_81887, NM(347), SITE(121006)), NM(292), SITE(121007)), NM(350), SITE(121008))))), Value((-0.13)), Value(0.03)}; call(G.ease_259, undefined, t182415, uint32_t(3)); })))); })); set(t182414, NM(3138), t182413, SITE(121003)); } t182413; });
}
// function 98036
Value w13531(const Call& c) { (void)c;     const Value t182940 = listOf(c[0]); Value k_82199 = element(t182940, 0.0); const Value t182941 = listOf(element(t182940, 1.0)); Value a2_82200 = element(t182941, 0.0); Value b_82201 = element(t182941, 1.0); 
return listed({k_82199, Value(function(w13532, "", 3, {a2_82200, b_82201, k_82199}, 2))});
}
// quay3 100538
Value w13628(const Call& c) { Globals& G = *now_; (void)c;     Value K_82711 = c[0]; Value P15_82712 = c[1]; Value w_82713 = c[2]; Value T5_82714 = c[3]; Value s2_82715 = c[4]; 
(void)({ const Value t183803 = P15_82712; ({ const Value t183804[] = {Value((-num(w_82713))), Value((-9.0)), Value((2.0 * num(w_82713))), Value(11.0), ({ const Value t183805 = T5_82714; ({ const Value t183806[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t183805, NM(270), SITE(121638), t183806, uint32_t(1)); }); })}; invoke(t183803, NM(113), SITE(121639), t183804, uint32_t(5)); }); });
(void)({ const Value t183807 = P15_82712; ({ const Value t183808[] = {Value((-num(w_82713))), Value(0.6), Value((2.0 * num(w_82713))), Value(1.6), ({ const Value t183809 = T5_82714; ({ const Value t183810[] = {(equal(s2_82715, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t183809, NM(270), SITE(121640), t183810, uint32_t(1)); }); }), Value(false)}; invoke(t183807, NM(113), SITE(121641), t183808, uint32_t(6)); }); });
if (!equal(s2_82715, ({ 0.0; undefined; }))) {
{
{ double e_82716 = 0.0;
for (; (e_82716 < 14.0); (e_82716 = (e_82716 + 1.0))) {
if ((std::fabs((e_82716 - 6.5)) > 2.4)) {
(void)({ const Value t183812[] = {K_82711, P15_82712, Value(({ double t183814 = ((-num(w_82713)) + 8.0); (t183814 + (({ double t183813 = e_82716; (t183813 * ((2.0 * num(w_82713)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t183815[] = {s2_82715, Value(e_82716)}; call(G.hash_260, undefined, t183815, uint32_t(2)); }))))), TX(2333), Value(Jmod(e_82716, 6.0)), null, Value(1.6)}; call(G.grow2_3283, undefined, t183812, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// footbridge 101077
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K_82954 = c[0]; Value i_82955 = c[1]; Value T5_82956 = c[2]; 
Value P15_82957 = ({ const Value t184497[] = {K_82954, T5_82956}; call(G.at7_3349, undefined, t184497, uint32_t(2)); }); Value q2_82958 = get(T5_82956, NM(270), SITE(122012)); double w_82959 = 46.0;
Value deck4_82961 = Value(array()); Value top3_82962 = Value(array()); Value l_82963 = Value(array());
{ double e_82965 = 0.0;
for (; (e_82965 <= 16.0); (e_82965 = (e_82965 + 1.0))) {
{
double u_82966 = (e_82965 / 16.0);
(void)({ const Value t184499 = deck4_82961; ({ const Value t184500[] = {listed({Value(((-w_82959) + ((2.0 * w_82959) * u_82966))), Value(f13661(u_82966, K_82954))})}; invoke(t184499, NM(2), SITE(122013), t184500, uint32_t(1)); }); });
(void)({ const Value t184501 = top3_82962; ({ const Value t184502[] = {listed({Value(((-w_82959) + ((2.0 * w_82959) * u_82966))), Value((22.0 - (11.4 * std::sin((u_82966 * M_PI)))))})}; invoke(t184501, NM(2), SITE(122014), t184502, uint32_t(1)); }); });
(void)({ const Value t184503 = l_82963; ({ const Value t184504[] = {listed({element(deck4_82961, e_82965), element(top3_82962, e_82965)})}; invoke(t184503, NM(2), SITE(122015), t184504, uint32_t(1)); }); });
}
} }
for (Walk t184505(listed({Value((-w_82959)), Value(w_82959)})); t184505.next();) { Value a2_82967 = t184505.now();
{
(void)({ const Value t184506 = P15_82957; ({ const Value t184507[] = {Value((num(a2_82967) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t184508[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_82958, undefined, t184508, uint32_t(1)); })}; invoke(t184506, NM(113), SITE(122016), t184507, uint32_t(5)); }); });
(void)({ const Value t184509 = P15_82957; ({ const Value t184510[] = {listed({listed({Value((num(a2_82967) - ((14.0 * Jsign(num(a2_82967))) * (-1.0)))), Value((-8.0))}), listed({add(a2_82967, Value(((14.0 * Jsign(num(a2_82967))) * (-0.2)))), Value(13.0)}), listed({add(a2_82967, Value((Jsign(num(a2_82967)) * 26.0))), Value(18.0)}), listed({add(a2_82967, Value((Jsign(num(a2_82967)) * 30.0))), Value((-8.0))})}), ({ const Value t184511[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_82958, undefined, t184511, uint32_t(1)); })}; invoke(t184509, NM(275), SITE(122017), t184510, uint32_t(2)); }); });
(void)({ const Value t184512[] = {K_82954, P15_82957, add(a2_82967, Value((Jsign(num(a2_82967)) * 12.0))), Value(13.0), TX(2365), Value(1.0), null, Value(12.0)}; call(G.grow2_3283, undefined, t184512, uint32_t(8)); });
(void)({ const Value t184513[] = {K_82954, P15_82957, add(a2_82967, Value((Jsign(num(a2_82967)) * 20.0))), Value(17.0), TX(2401), Value(2.0), null, Value(14.0)}; call(G.grow2_3283, undefined, t184513, uint32_t(8)); });
}
}
(void)({ const Value t184514 = P15_82957; ({ const Value t184515[] = {l_82963, get(T5_82956, NM(49), SITE(122018)), Value(0.7)}; invoke(t184514, NM(276), SITE(122019), t184515, uint32_t(3)); }); });
(void)({ const Value t184516 = P15_82957; ({ const Value t184517[] = {listed({top3_82962}), ({ const Value t184518[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_82958, undefined, t184518, uint32_t(1)); }), Value(1.4)}; invoke(t184516, NM(276), SITE(122020), t184517, uint32_t(3)); }); });
(void)({ const Value t184519 = P15_82957; ({ const Value t184520[] = {listed({deck4_82961}), ({ const Value t184521[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_82958, undefined, t184521, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_82957, NM(265), SITE(122021))))))}; invoke(t184519, NM(276), SITE(122022), t184520, uint32_t(3)); }); });
if (less(get(get(K_82954, NM(192), SITE(122023)), NM(293), SITE(122024)), Value(0.3), 1)) {
{ double e_82968 = 0.0;
for (; (e_82968 < 2.0); (e_82968 = (e_82968 + 1.0))) {
{
double u_82969 = Jmod(num(({ double t184526 = ({ double t184523 = (num(get(K_82954, NM(154), SITE(122025))) * 0.012); (t184523 + (e_82968 * 0.37)); }); add(Value(t184526), ({ const Value t184524 = T5_82956; ({ const Value t184525[] = {Value(3.0)}; invoke(t184524, NM(158), SITE(122026), t184525, uint32_t(1)); }); })); })), 1.0); double x_82970 = ((-w_82959) + ((2.0 * w_82959) * u_82969)); Value k_82971 = ({ const Value t184527 = K_82954; ({ const Value t184528[] = {({ Value t184529 = get(i_82955, NM(137), SITE(122027)); add(t184529, Value(e_82968)); })}; invoke(t184527, NM(379), SITE(122028), t184528, uint32_t(1)); }); }); double a2_82972 = Jmin(Jmin(1.0, (u_82969 * 12.0)), ((1.0 - u_82969) * 12.0));
(void)({ const Value t184530 = P15_82957; ({ const Value t184531[] = {listed({listed({listed({Value(x_82970), Value((f13661(u_82969, K_82954) + 0.4))}), listed({Value(x_82970), Value((f13661(u_82969, K_82954) + 1.6))})})}), ({ const Value t184532 = K_82954; ({ const Value t184533[] = {({ const Value t184534 = K_82954; ({ const Value t184535[] = {get(k_82971, NM(92), SITE(122029))}; invoke(t184534, NM(1511), SITE(122030), t184535, uint32_t(1)); }); }), Value(a2_82972)}; invoke(t184532, NM(263), SITE(122031), t184533, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_82957, NM(265), SITE(122032))))))}; invoke(t184530, NM(276), SITE(122033), t184531, uint32_t(3)); }); });
(void)({ const Value t184536 = P15_82957; ({ const Value t184537[] = {Value(x_82970), Value((f13661(u_82969, K_82954) + 1.9)), Value(0.2), ({ const Value t184538 = K_82954; ({ const Value t184539[] = {({ const Value t184540 = K_82954; ({ const Value t184541[] = {get(k_82971, NM(162), SITE(122034))}; invoke(t184540, NM(1511), SITE(122035), t184541, uint32_t(1)); }); }), Value(a2_82972)}; invoke(t184538, NM(263), SITE(122036), t184539, uint32_t(2)); }); }), Value(false)}; invoke(t184536, NM(262), SITE(122037), t184537, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// flowerfield 101209
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K_83050 = c[0]; Value i_83051 = c[1]; Value T5_83052 = c[2]; 
Value P15_83053 = ({ const Value t184790[] = {K_83050, T5_83052}; call(G.at7_3349, undefined, t184790, uint32_t(2)); }); const Value t184791 = K_83050; needObject(t184791); Value c2_83054 = get(t184791, NM(160), SITE(122154)); Value L3_83055 = get(t184791, NM(192), SITE(122155)); Value d_83056 = ({ const Value t184792[] = {K_83050}; call(G.dayOf2_3230, undefined, t184792, uint32_t(1)); }); Value s2_83057 = get(i_83051, NM(137), SITE(122156)); Value now4_83058 = ({ const Value t184793 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8769)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8770)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8771)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8772)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8773)})}); ({ const Value t184794[] = {Value(function(w13670, "", 1, {d_83056}, 2))}; invoke(t184793, NM(381), SITE(122157), t184794, uint32_t(1)); }); }); double W9_83059 = 27.0;
(void)({ const Value t184795 = P15_83053; ({ const Value t184796[] = {listed({listed({Value((-W9_83059)), Value(0.0)}), listed({Value(((-W9_83059) + 4.0)), Value(3.0)}), listed({Value((W9_83059 - 4.0)), Value(3.0)}), listed({Value(W9_83059), Value(0.0)}), listed({Value((W9_83059 + 2.0)), Value((-1.0))}), listed({Value(((-W9_83059) - 2.0)), Value((-1.0))})}), ({ const Value t184797 = K_83050; ({ const Value t184798[] = {({ const Value t184799 = K_83050; ({ const Value t184800[] = {({ const Value t184801 = K_83050; ({ const Value t184802[] = {({ const Value t184803 = L3_83055; ({ const Value t184804[] = {(truthy(now4_83058) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t184803, NM(297), SITE(122158), t184804, uint32_t(1)); }); })}; invoke(t184801, NM(310), SITE(122159), t184802, uint32_t(1)); }); }), get(L3_83055, NM(79), SITE(122160)), Value(0.1)}; invoke(t184799, NM(264), SITE(122161), t184800, uint32_t(3)); }); })}; invoke(t184797, NM(263), SITE(122162), t184798, uint32_t(1)); }); }), Value(false)}; invoke(t184795, NM(275), SITE(122163), t184796, uint32_t(3)); }); });
if (truthy(now4_83058)) {
{
Value q2_83061 = element(now4_83058, 2.0); double a2_83062 = ({ Value t184807 = ({ const Value t184805[] = {d_83056, element(now4_83058, 0.0), add(element(now4_83058, 0.0), Value(9.0))}; call(G.ease_259, undefined, t184805, uint32_t(3)); }); Jmin(Jmin(1.0, num(t184807)), (1.0 - num(({ const Value t184806[] = {d_83056, Value((num(element(now4_83058, 1.0)) - 8.0)), element(now4_83058, 1.0)}; call(G.ease_259, undefined, t184806, uint32_t(3)); })))); });
{ double y_83063 = 0.0;
for (; (y_83063 < 7.0); (y_83063 = (y_83063 + 1.0))) {
{
(void)({ const Value t184809 = c2_83054; invoke(t184809, NM(180), SITE(122164), nullptr, uint32_t(0)); });
{ double e_83064 = 0.0;
for (; (e_83064 < 90.0); (e_83064 = (e_83064 + 1.0))) {
{
double x_83065 = ({ double t184814 = ((-W9_83059) + (({ double t184813 = ((W9_83059 * 2.0) - (y_83063 * 1.1)); (t184813 * num(({ double t184812 = e_83064; add(Value(t184812), ({ const Value t184811[] = {s2_83057, Value(e_83064), Value(y_83063)}; call(G.hash_260, undefined, t184811, uint32_t(3)); })); }))); }) / 90.0)); (t184814 + (y_83063 * 0.55)); }); double yy_83066 = ({ double t184816 = ((-0.9) + (y_83063 * 0.62)); (t184816 + (0.2 * num(({ const Value t184815[] = {s2_83057, Value(e_83064), Value((y_83063 + 9.0))}; call(G.hash_260, undefined, t184815, uint32_t(3)); })))); }); double R5_83067 = Jmax(1.0, ({ double t184817 = (0.26 - (0.018 * y_83063)); (t184817 * num(get(P15_83053, NM(265), SITE(122165)))); }));
(void)({ const Value t184818 = c2_83054; ({ const Value t184819[] = {add(({ const Value t184820 = P15_83053; ({ const Value t184821[] = {Value(x_83065)}; invoke(t184820, NM(114), SITE(122166), t184821, uint32_t(1)); }); }), Value(R5_83067)), ({ const Value t184822 = P15_83053; ({ const Value t184823[] = {Value(yy_83066)}; invoke(t184822, NM(271), SITE(122167), t184823, uint32_t(1)); }); })}; invoke(t184818, NM(187), SITE(122168), t184819, uint32_t(2)); }); });
(void)({ const Value t184824 = c2_83054; ({ const Value t184825[] = {({ const Value t184826 = P15_83053; ({ const Value t184827[] = {Value(x_83065)}; invoke(t184826, NM(114), SITE(122169), t184827, uint32_t(1)); }); }), ({ const Value t184828 = P15_83053; ({ const Value t184829[] = {Value(yy_83066)}; invoke(t184828, NM(271), SITE(122170), t184829, uint32_t(1)); }); }), Value(R5_83067), Value(0.0), Value(G.TAU53_3221)}; invoke(t184824, NM(196), SITE(122171), t184825, uint32_t(5)); }); });
}
} }
(void)({ const Value t184838 = ({ const Value t184830 = K_83050; ({ const Value t184831[] = {({ const Value t184832 = K_83050; ({ const Value t184833[] = {({ const Value t184834 = L3_83055; ({ const Value t184835[] = {({ const Value t184836 = K_83050; ({ const Value t184837[] = {q2_83061, (truthy(double(i32(y_83063) & i32(1.0))) ? G.BLACK20_3225 : G.WHITE24_3222), Value(0.08)}; invoke(t184836, NM(264), SITE(122172), t184837, uint32_t(3)); }); })}; invoke(t184834, NM(297), SITE(122173), t184835, uint32_t(1)); }); }), get(L3_83055, NM(79), SITE(122174)), Value(0.12)}; invoke(t184832, NM(264), SITE(122175), t184833, uint32_t(3)); }); }), Value(a2_83062)}; invoke(t184830, NM(263), SITE(122176), t184831, uint32_t(2)); }); }); set(c2_83054, NM(27), t184838, SITE(122177)); t184838; });
(void)({ const Value t184839 = c2_83054; invoke(t184839, NM(182), SITE(122178), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t184840 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3741(K_83050, P15_83053, (W9_83059 - 1.0), 2.8, t184840, element(now4_83058, 3.0), undefined); });
}
}
if (truthy(({ const Value t184841 = now4_83058; !truthy(t184841) ? t184841 : Value(less(get(L3_83055, NM(293), SITE(122179)), Value(0.4), 1)); }))) {
(void)({ const Value t184842[] = {K_83050, get(i_83051, NM(78), SITE(122180)), Value((num(get(i_83051, NM(139), SITE(122181))) - 1.0)), Value(4.0), s2_83057, Value(30.0), made(SHAPE(140), {TX(950)})}; call(G.crowd_3351, undefined, t184842, uint32_t(7)); });
}
return undefined;
}
// stagehall 101441
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value K_83210 = c[0]; Value i_83211 = c[1]; Value T5_83212 = c[2]; 
Value P15_83213 = ({ const Value t185367[] = {K_83210, T5_83212}; call(G.at7_3349, undefined, t185367, uint32_t(2)); }); Value q2_83214 = ({ const Value t185368[] = {K_83210}; call(G.near6_2510, undefined, t185368, uint32_t(1)); }); Value wood4_83215 = ({ const Value t185369[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_83214, undefined, t185369, uint32_t(1)); }); Value l_83216 = Value(array());
(void)({ const Value t185370[] = {K_83210, P15_83213, ({ const Value t185371 = global(NM(175), SITE(122468)); ({ const Value t185372[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13691, "", 2, {T5_83212}, 2))}; invoke(t185371, NM(131), SITE(122469), t185372, uint32_t(2)); }); }), get(i_83211, NM(137), SITE(122470))}; call(G.trees_3354, undefined, t185370, uint32_t(4)); });
(void)({ const Value t185373 = P15_83213; ({ const Value t185374[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t185375[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_83214, undefined, t185375, uint32_t(1)); })}; invoke(t185373, NM(113), SITE(122471), t185374, uint32_t(5)); }); });
{ double e_83219 = 0.0;
for (; (e_83219 <= 9.0); (e_83219 = (e_83219 + 1.0))) {
(void)({ const Value t185377 = l_83216; ({ const Value t185378[] = {listed({listed({Value(((-18.0) + (e_83219 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_83219 * 4.0))), Value(13.0)})})}; invoke(t185377, NM(2), SITE(122472), t185378, uint32_t(1)); }); });
} }
for (Walk t185379(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t185379.next();) { Value y_83220 = t185379.now();
(void)({ const Value t185380 = l_83216; ({ const Value t185381[] = {listed({listed({Value((-18.0)), y_83220}), listed({Value(18.0), y_83220})})}; invoke(t185380, NM(2), SITE(122473), t185381, uint32_t(1)); }); });
}
(void)({ const Value t185382 = P15_83213; ({ const Value t185383[] = {l_83216, wood4_83215, Value(Jmax(1.3, (0.6 * num(get(P15_83213, NM(265), SITE(122474))))))}; invoke(t185382, NM(276), SITE(122475), t185383, uint32_t(3)); }); });
(void)({ const Value t185384 = P15_83213; ({ const Value t185385[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_83215}; invoke(t185384, NM(113), SITE(122476), t185385, uint32_t(5)); }); });
(void)({ const Value t185386 = P15_83213; ({ const Value t185387[] = {({ Arr* t185388 = array(2); t185388->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t185388, ({ const Value t185389 = global(NM(175), SITE(122477)); ({ const Value t185390[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13692, "", 2, {}, 2))}; invoke(t185389, NM(131), SITE(122478), t185390, uint32_t(2)); }); })); Value{t185388}; }), wood4_83215, Value(1.2)}; invoke(t185386, NM(276), SITE(122479), t185387, uint32_t(3)); }); });
(void)({ const Value t185391 = get(K_83210, NM(160), SITE(122480)); invoke(t185391, NM(35), SITE(122481), nullptr, uint32_t(0)); });
(void)({ const Value t185392 = get(K_83210, NM(160), SITE(122482)); ({ const Value t185393[] = {Value(0.0), Value(((-13.4) * num(get(P15_83213, NM(265), SITE(122483)))))}; invoke(t185392, NM(201), SITE(122484), t185393, uint32_t(2)); }); });
(void)f3691(K_83210, P15_83213, 0.0, 27.0, made(SHAPE(1978), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t185394 = get(K_83210, NM(160), SITE(122485)); invoke(t185394, NM(40), SITE(122486), nullptr, uint32_t(0)); });
if (less(({ const Value t185395[] = {K_83210}; call(G.eve3_3242, undefined, t185395, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185396[] = {K_83210, P15_83213, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3247, undefined, t185396, uint32_t(8)); });
}
if (less(get(get(K_83210, NM(192), SITE(122487)), NM(293), SITE(122488)), Value(0.3), 1)) {
{ double e_83223 = 0.0;
for (; (e_83223 < 8.0); (e_83223 = (e_83223 + 1.0))) {
(void)({ const Value t185398 = P15_83213; ({ const Value t185399[] = {listed({listed({listed({({ double t185402 = ((-16.0) + (e_83223 * 4.4)); add(Value(t185402), ({ const Value t185400 = T5_83212; ({ const Value t185401[] = {Value(e_83223)}; invoke(t185400, NM(158), SITE(122489), t185401, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t185405 = ((-16.0) + (e_83223 * 4.4)); add(Value(t185405), ({ const Value t185403 = T5_83212; ({ const Value t185404[] = {Value(e_83223)}; invoke(t185403, NM(158), SITE(122490), t185404, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t185406[] = {({ Value t185407 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t185407, Jmod(e_83223, 3.0)); })}; call(q2_83214, undefined, t185406, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_83213, NM(265), SITE(122491))))))}; invoke(t185398, NM(276), SITE(122492), t185399, uint32_t(3)); }); });
} }
}
return undefined;
}
// veil3 101841
Value w13719(const Call& c) { (void)c;     Value K_83438 = c[0]; 
(void)f3775(K_83438);
(void)f3777(K_83438);
return undefined;
}
// vendrow 102347
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value K_83806 = c[0]; Value q2_83807 = c[1]; Value T5_83808 = c[2]; 
Value P15_83809 = ({ const Value t186970[] = {K_83806, T5_83808}; call(G.at8_3388, undefined, t186970, uint32_t(2)); }); double n3_83810 = (3.0 + double(i32((num(({ const Value t186971 = T5_83808; ({ const Value t186972[] = {Value(1.0)}; invoke(t186971, NM(158), SITE(123345), t186972, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186973 = T5_83808; ({ const Value t186974[] = {get(T5_83808, NM(7), SITE(123346)), get(T5_83808, NM(8), SITE(123347)), Value((n3_83810 * 0.55))}; invoke(t186973, NM(341), SITE(123348), t186974, uint32_t(3)); }); });
{ double e_83811 = 0.0;
for (; (e_83811 < n3_83810); (e_83811 = (e_83811 + 1.0))) {
(void)({ double t186977 = ((e_83811 - (n3_83810 / 2.0)) * 1.08); f3600(K_83806, P15_83809, Value(t186977), ({ Value t186976 = get(q2_83807, NM(141), SITE(123349)); add(t186976, Value((e_83811 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t186978 = T5_83808; ({ const Value t186979[] = {Value(2.0)}; invoke(t186978, NM(158), SITE(123350), t186979, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t186980 = K_83806; ({ const Value t186981[] = {get(q2_83807, NM(78), SITE(123351)), Value((num(get(q2_83807, NM(139), SITE(123352))) - 0.3)), ({ Obj* t186982 = object(3); copyInto(t186982, ({ const Value t186983 = K_83806; ({ const Value t186984[] = {get(q2_83807, NM(141), SITE(123353))}; invoke(t186983, NM(379), SITE(123354), t186984, uint32_t(1)); }); })); t186982->put(NM(144), TX(107)); t186982->put(NM(145), Value(1.0)); Value{t186982}; })}; invoke(t186980, NM(157), SITE(123355), t186981, uint32_t(3)); }); });
}
return undefined;
}
// go4 104416
Value w13967(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_84662 = c.fn->held_()[0]; const Value at15_84633 = c.fn->held_()[1]; Box* text2_84666 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_84647 = c.fn->held_()[3]; const double w_84649 = num(c.fn->held_()[4]); const Value j_84665 = c.fn->held_()[5]; const double h4_84650 = num(c.fn->held_()[6]); Box* m3_84638 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_84663 = num(c.fn->held_()[8]); const double oy_84664 = num(c.fn->held_()[9]); const double kx2_84659 = num(c.fn->held_()[10]); const double ky2_84660 = num(c.fn->held_()[11]);  Value time_84719 = c[0]; 
(void)({ const Value t189098 = null; set(self, NM(972), t189098, SITE(124589)); t189098; });
Value t2_84720 = get(self, NM(154), SITE(124590));
if (!equal(time_84719, ({ 0.0; undefined; }))) {
(void)({ const Value t189099 = time_84719; set(self, NM(154), t189099, SITE(124591)); t189099; });
}
(void)({ const Value t189100 = self; ({ const Value t189101[] = {Value(true)}; invoke(t189100, NM(317), SITE(124592), t189101, uint32_t(1)); }); });
Value own9_84721 = ({ const Value t189102 = global(NM(51), SITE(124593)); ({ const Value t189103[] = {out10_84662}; invoke(t189102, NM(233), SITE(124594), t189103, uint32_t(1)); }); }); bool left_84722 = ({ Value t189105 = ({ const Value t189104[] = {get(self, NM(4), SITE(124595))}; call(G.leftHand_3481, undefined, t189104, uint32_t(1)); }); !equal(t189105, Value(!!truthy(get(at15_84633, NM(391), SITE(124596))))); });
(void)({ const Value t189106 = f13968(TX(8893), text2_84666, left_84722, own9_84721, out10_84662); set(out10_84662, NM(33), t189106, SITE(124597)); t189106; });
(void)({ const Value t189107 = f13968(TX(8894), text2_84666, left_84722, own9_84721, out10_84662); set(out10_84662, NM(1804), t189107, SITE(124598)); t189107; });
{ Finally fin_189108([&] {
(void)eraseName(out10_84662, NM(33));
(void)eraseName(out10_84662, NM(1804));
(void)({ const Value t189109 = self; ({ const Value t189110[] = {Value(false)}; invoke(t189109, NM(317), SITE(124599), t189110, uint32_t(1)); }); });
(void)({ const Value t189111 = t2_84720; set(self, NM(154), t189111, SITE(124600)); t189111; });
});
{
(void)({ const Value t189112[] = {out10_84662, Value((w_84649 * num(j_84665))), Value((h4_84650 * num(j_84665))), Value((num(m3_84638->v) * num(j_84665))), Value((ox_84663 * num(j_84665))), Value((oy_84664 * num(j_84665))), Value((kx2_84659 / num(j_84665))), Value((ky2_84660 / num(j_84665))), get(at15_84633, NM(3167), SITE(124601))}; call(run9_84647, undefined, t189112, uint32_t(9)); });
}
}
return undefined;
}
// steep2 105805
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84968 = c[0]; Value X_84969 = c[1]; 
Value id_84970 = get(get(get(sc_84968, NM(4), SITE(124941)), NM(79), SITE(124942)), NM(50), SITE(124943)); Value kind3_84971 = get(({ const Value t189503 = get(sc_84968, NM(4), SITE(124944)); ({ const Value t189504[] = {X_84969}; invoke(t189503, NM(118), SITE(124945), t189504, uint32_t(1)); }); }), NM(120), SITE(124946)); Value q2_84972 = ({ const Value t189510 = ({ Value t189509 = G.LOOKS3_3562; element(t189509, ({ const Value t189508 = ({ Value t189506; t189506 = ({ const Value t189507 = element(G.TYPE_3563, id_84970); if (t189507.none()) goto L189505; element(t189507, kind3_84971); }); L189505: t189506; }); truthy(t189508) ? t189508 : (equal(id_84970, TX(146)) ? TX(203) : element(G.BASE_3564, id_84970)); })); }); truthy(t189510) ? t189510 : get(G.LOOKS3_3562, NM(375), SITE(124947)); });
return q2_84972;
}
// function 106216
Value w14091(const Call& c) { (void)c;   const Value T5_85334 = c.fn->held_()[0]; const double m3_85340 = num(c.fn->held_()[1]); const double O2_85341 = num(c.fn->held_()[2]);  Value x_85346 = c[0]; 
return ({ const Value t190084 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t190085[] = {Value(function(w14092, "", 1, {T5_85334, Value(m3_85340), x_85346, Value(O2_85341)}, 2))}; invoke(t190084, NM(16), SITE(125217), t190085, uint32_t(1)); }); });
}
// near 106618
Value w14116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_85434 = c[0]; Value b_85435 = c[1]; 
Value out10_85436 = Value(array());
for (Walk t190183(({ const Value t190184 = get(get(self, NM(160), SITE(125266)), NM(4), SITE(125267)); ({ const Value t190185[] = {Value((num(a2_85434) - G.REACH6_3616)), add(b_85435, Value(G.REACH6_3616)), TX(204)}; invoke(t190184, NM(75), SITE(125268), t190185, uint32_t(3)); }); })); t190183.next();) { Value i_85437 = t190183.now();
{
if (!truthy(({ const Value t190186[] = {i_85437}; call(G.isTrain_401, undefined, t190186, uint32_t(1)); }))) {
continue;
}
Value g_85438 = ({ const Value t190187 = get(get(self, NM(160), SITE(125269)), NM(3175), SITE(125270)); ({ const Value t190188[] = {i_85437, Value(4.6)}; invoke(t190187, NM(1530), SITE(125271), t190188, uint32_t(2)); }); });
if (((!truthy(({ const Value t190189[] = {g_85438}; call(G.isTrain_401, undefined, t190189, uint32_t(1)); })) || less(a2_85434, add(({ Value t190191 = get(g_85438, NM(78), SITE(125272)); add(t190191, get(({ Value t190190 = G.LINES_3614; element(t190190, get(g_85438, NM(116), SITE(125273))); }), NM(371), SITE(125274))); }), Value(80.0)), 1)) || less(b_85435, Value((({ Value t190193 = get(g_85438, NM(78), SITE(125275)); (num(t190193) - num(get(({ Value t190192 = G.LINES_3614; element(t190192, get(g_85438, NM(116), SITE(125276))); }), NM(371), SITE(125277)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t190194 = out10_85436; ({ const Value t190195[] = {({ const Value t190196 = self; ({ const Value t190197[] = {g_85438}; invoke(t190196, NM(49), SITE(125278), t190197, uint32_t(1)); }); })}; invoke(t190194, NM(2), SITE(125279), t190195, uint32_t(1)); }); });
}
}
return out10_85436;
}
// wagon 106832
Value w14150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_85657 = c[0]; Value j_85658 = c[1]; Value n3_85659 = c[2]; Value f3_85660 = c[3]; Value b_85661 = c[4]; Value r_85662 = c[5]; Value far7_85663 = c[6]; Value seed2_85664 = c[7]; 
Value L3_85665 = get(self, NM(192), SITE(125547)); Value d_85666 = listed({Value(({ Value t190535 = element(f3_85660, 0.0); (num(t190535) - num(element(b_85661, 0.0))); })), Value(({ Value t190536 = element(f3_85660, 1.0); (num(t190536) - num(element(b_85661, 1.0))); })), Value(({ Value t190537 = element(f3_85660, 2.0); (num(t190537) - num(element(b_85661, 2.0))); }))}); double len2_85667 = ({ const double t190539 = ({ Value t190538 = element(d_85666, 0.0); Jhypot(num(t190538), num(element(d_85666, 2.0))); }); truthy(t190539) ? t190539 : 1.0; }); Value U2_85668 = ({ const Value t190540 = d_85666; ({ const Value t190541[] = {Value(function(w14151, "", 1, {Value(len2_85667)}, 2))}; invoke(t190540, NM(16), SITE(125548), t190541, uint32_t(1)); }); }); Value V5_85669 = listed({Value((-num(element(U2_85668, 2.0)))), Value(0.0), element(U2_85668, 0.0)}); Value m3_85670 = ({ const Value t190542 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190543[] = {Value(function(w14152, "", 1, {f3_85660, b_85661}, 2))}; invoke(t190542, NM(16), SITE(125549), t190543, uint32_t(1)); }); }); double h4_85671 = (len2_85667 / 2.0); double near13_85673 = ((({ double t190546 = ({ Value t190544 = element(m3_85670, 0.0); (num(t190544) * num(element(V5_85669, 0.0))); }); (t190546 + ({ Value t190545 = element(m3_85670, 2.0); (num(t190545) * num(element(V5_85669, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_85674 = ((({ double t190549 = ({ Value t190547 = element(m3_85670, 0.0); (num(t190547) * num(element(U2_85668, 0.0))); }); (t190549 + ({ Value t190548 = element(m3_85670, 2.0); (num(t190548) * num(element(U2_85668, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_85676 = get(self, NM(224), SITE(125550));

Value glass3_85680 = (less(dim15_85676, Value(0.3), 1) ? ({ const Value t190550[] = {G.GLASS9_3622, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_85676}; call(G.mix33_3619, undefined, t190550, uint32_t(3)); }) : G.GLASS9_3622); double gk_85681 = (less(dim15_85676, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_85683 = Value(function(w14160, "lamp8", 2, {dim15_85676, m3_85670, U2_85668, V5_85669, self}, 2));

bool first3_85685 = equal(j_85658, Value(0.0)); bool last4_85686 = equal(j_85658, Value((num(n3_85659) - 1.0)));
(void)f14158(h4_85671, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (equal(what_85657, TX(8897))) {
{
double w2_85740 = 1.68; double N8_85741 = 13.0;
if ((first3_85685 || last4_85686)) {
{
double g_85742 = (first3_85685 ? 1.0 : (-1.0));
(void)f14161(g_85742, N8_85741, 1.1, 4.5, w2_85740, G.WHITE25_3613, h4_85671, L3_85665, near13_85673, back5_85674, m3_85670, U2_85668, V5_85669);
(void)f14157(((g_85742 > 0.0) ? (-h4_85671) : ((-h4_85671) + N8_85741)), ((g_85742 > 0.0) ? (h4_85671 - N8_85741) : h4_85671), 0.9, 4.5, w2_85740, G.WHITE25_3613, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value(((g_85742 > 0.0) ? (-h4_85671) : ((-h4_85671) + (N8_85741 * 0.3)))), Value(((g_85742 > 0.0) ? (h4_85671 - (N8_85741 * 0.3)) : h4_85671)), 1.5, 2.0, w2_85740, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((g_85742 > 0.0) ? ((-h4_85671) + 2.0) : (((-h4_85671) + N8_85741) + 1.0)), ((g_85742 > 0.0) ? ((h4_85671 - N8_85741) - 1.0) : (h4_85671 - 2.0)), 2.6, 3.4, w2_85740, 1.4, 0.8, far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)({ const Value t190551 = L3_85665; ({ const Value t190552[] = {f14153(Value((g_85742 * (h4_85671 - (N8_85741 * 0.5)))), Value(3.5), Value((-1.0)), m3_85670, U2_85668, V5_85669), f14153(Value((g_85742 * (h4_85671 - (N8_85741 * 0.5)))), Value(3.5), Value(1.0), m3_85670, U2_85668, V5_85669), f14153(Value((g_85742 * (h4_85671 - (N8_85741 * 0.72)))), Value(4.15), Value(1.0), m3_85670, U2_85668, V5_85669), f14153(Value((g_85742 * (h4_85671 - (N8_85741 * 0.72)))), Value(4.15), Value((-1.0)), m3_85670, U2_85668, V5_85669), G.GLASS9_3622, Value(3.0)}; invoke(t190551, NM(1663), SITE(125551), t190552, uint32_t(6)); }); });
(void)({ const Value t190553[] = {Value((g_85742 * h4_85671)), Value(1.7)}; call(lamp8_85683, undefined, t190553, uint32_t(2)); });
}
} else {
{
(void)f14157((-h4_85671), h4_85671, 0.9, 4.5, w2_85740, G.WHITE25_3613, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value(h4_85671), 1.5, 2.0, w2_85740, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((-h4_85671) + 2.0), (h4_85671 - 2.0), 2.6, 3.4, w2_85740, 1.4, 0.8, far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
}
return undefined;
}
}
if (equal(what_85657, TX(8896))) {
{
double w2_85743 = 1.42; Value c3_85744 = get(self, NM(690), SITE(125552)); Value body3_85745 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f14157((-h4_85671), h4_85671, 0.55, 3.42, w2_85743, body3_85745, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value(h4_85671), 2.95, 3.28, w2_85743, c3_85744, 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if ((std::fabs(num(far7_85663)) > 500.0)) {
(void)f14156(Value(((-h4_85671) + 1.0)), Value((h4_85671 - 1.0)), 1.75, 2.7, w2_85743, ({ const Value t190554[] = {glass3_85680, body3_85745, Value(0.4)}; call(G.mix33_3619, undefined, t190554, uint32_t(3)); }), gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
} else {
{ double e_85746 = 0.0;
for (; (e_85746 < 4.0); (e_85746 = (e_85746 + 1.0))) {
{
double a2_85747 = (((-h4_85671) + 1.42) + (e_85746 * 4.95));
(void)f14156(Value(a2_85747), Value((a2_85747 + 1.48)), 0.7, 1.55, w2_85743, c3_85744, 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
for (Walk t190556(listed({Value((a2_85747 + 0.08)), Value((a2_85747 + 0.8))})); t190556.next();) { Value u_85748 = t190556.now();
(void)f14156(u_85748, add(u_85748, Value(0.6)), 1.65, 2.75, w2_85743, glass3_85680, gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
(void)f14156(Value((a2_85747 + 2.1)), Value((a2_85747 + 4.1)), 1.67, 2.72, w2_85743, glass3_85680, gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
} }
}
if (((first3_85685 && (back5_85674 > 0.0)) || (last4_85686 && (back5_85674 < 0.0)))) {
{
double u_85749 = (back5_85674 * h4_85671);
for (Walk t190557(listed({listed({Value(0.55), Value(3.42), Value(w2_85743), c3_85744, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t190557.next();) { const Value t190558 = listOf(t190557.now()); Value y02_85750 = element(t190558, 0.0); Value y12_85751 = element(t190558, 1.0); Value v_85752 = element(t190558, 2.0); Value q2_85753 = element(t190558, 3.0); Value z_85754 = element(t190558, 4.0); Value e_85755 = element(t190558, 5.0);
(void)({ const Value t190559 = L3_85665; ({ const Value t190560[] = {({ double t190561 = (u_85749 + (back5_85674 * num(e_85755))); f14153(Value(t190561), y02_85750, Value((-num(v_85752))), m3_85670, U2_85668, V5_85669); }), f14153(Value((u_85749 + (back5_85674 * num(e_85755)))), y02_85750, v_85752, m3_85670, U2_85668, V5_85669), f14153(Value((u_85749 + (back5_85674 * num(e_85755)))), y12_85751, v_85752, m3_85670, U2_85668, V5_85669), ({ double t190562 = (u_85749 + (back5_85674 * num(e_85755))); f14153(Value(t190562), y12_85751, Value((-num(v_85752))), m3_85670, U2_85668, V5_85669); }), q2_85753, z_85754}; invoke(t190559, NM(1663), SITE(125553), t190560, uint32_t(6)); }); });
}
}
}
if (first3_85685) {
(void)({ const Value t190563[] = {Value(h4_85671), Value(1.2)}; call(lamp8_85683, undefined, t190563, uint32_t(2)); });
}
if (last4_85686) {
(void)({ const Value t190564[] = {Value((-h4_85671)), Value(1.2)}; call(lamp8_85683, undefined, t190564, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_85657, TX(7670))) {
{
double engines_85756 = (2.0 + double(i32((num(({ const Value t190565[] = {Value(5.0)}; call(r_85662, undefined, t190565, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_85757 = (less(({ const Value t190567[] = {Value(6.0)}; call(r_85662, undefined, t190567, uint32_t(1)); }), Value(0.6), 0) ? TX(243) : (less(({ const Value t190566[] = {Value(6.0)}; call(r_85662, undefined, t190566, uint32_t(1)); }), Value(0.8), 0) ? TX(7588) : TX(7589))); double w2_85758 = 1.5;
if (less(j_85658, Value(engines_85756), 0)) {
{
Value c3_85759 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f14157((-h4_85671), (h4_85671 - 0.3), 1.0, 1.9, w2_85758, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14157(((-h4_85671) + 0.6), (h4_85671 - 4.8), 1.9, 4.3, 1.15, c3_85759, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14157((h4_85671 - 4.6), (h4_85671 - 2.0), 1.9, 4.8, w2_85758, c3_85759, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14157((h4_85671 - 2.0), (h4_85671 - 0.5), 1.9, 3.0, 1.0, c3_85759, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((h4_85671 - 4.0)), Value((h4_85671 - 2.6)), 3.4, 4.3, w2_85758, G.GLASS9_3622, 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (first3_85685) {
(void)({ const Value t190568[] = {Value(h4_85671), Value(3.2)}; call(lamp8_85683, undefined, t190568, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_85757, TX(243)) || (Jmod(num(j_85658), 9.0) < 3.0))) {
{
(void)f14157((-h4_85671), h4_85671, 0.9, 1.25, 1.3, G.DARK7_3612, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
Value a2_85760 = ({ const Value t190569[] = {add(Value(10.0), j_85658)}; call(r_85662, undefined, t190569, uint32_t(1)); });
(void)f14157(((-h4_85671) + 0.7), (h4_85671 - 0.7), 1.25, 3.95, 1.3, ({ Value t190571 = G.BOX3_3620; element(t190571, double(i32((num(({ const Value t190570[] = {add(Value(20.0), j_85658)}; call(r_85662, undefined, t190570, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (less(a2_85760, Value(0.16), 3)) {
{
double q2_85761 = (less(a2_85760, Value(0.4), 0) ? 2.6 : 0.0);
(void)f14157((((-h4_85671) + 0.7) + q2_85761), ((h4_85671 - 0.7) - q2_85761), 3.98, 6.7, 1.3, ({ Value t190573 = G.BOX3_3620; element(t190573, double(i32((num(({ const Value t190572[] = {add(Value(60.0), j_85658)}; call(r_85662, undefined, t190572, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
}
}
} else {
if (equal(kind3_85757, TX(7588))) {
{
Value c3_85762 = ({ Value t190574 = G.BOX3_3620; element(t190574, (truthy(Jmod(num(j_85658), 5.0)) ? 6.0 : 4.0)); });
(void)f14157((-h4_85671), h4_85671, 0.9, 1.2, 1.2, G.DARK7_3612, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
{ double e_85764 = 0.0;
for (; (e_85764 < 5.0); (e_85764 = (e_85764 + 1.0))) {
{
const Value t190576 = listOf(f14162(e_85764)); Value v0_85766 = element(t190576, 0.0); Value y02_85767 = element(t190576, 1.0); const Value t190577 = listOf(f14162((e_85764 + 1.0))); Value v1_85768 = element(t190577, 0.0); Value y12_85769 = element(t190577, 1.0);
(void)({ const Value t190578 = L3_85665; ({ const Value t190579[] = {f14153(Value(((-h4_85671) + 1.0)), y02_85767, Value((near13_85673 * num(v0_85766))), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 1.0)), y02_85767, Value((near13_85673 * num(v0_85766))), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 1.0)), y12_85769, Value((near13_85673 * num(v1_85768))), m3_85670, U2_85668, V5_85669), f14153(Value(((-h4_85671) + 1.0)), y12_85769, Value((near13_85673 * num(v1_85768))), m3_85670, U2_85668, V5_85669), f14154(c3_85762, (0.78 + (0.1 * e_85764))), Value(3.0)}; invoke(t190578, NM(1663), SITE(125554), t190579, uint32_t(6)); }); });
}
} }
double u_85763 = (back5_85674 * (h4_85671 - 1.0));
{ double e_85771 = 0.0;
for (; (e_85771 < 8.0); (e_85771 = (e_85771 + 1.0))) {
{
double q2_85772 = ((e_85771 * M_PI) / 4.0); double q1_85773 = (q2_85772 + (M_PI / 4.0));
(void)({ const Value t190581 = L3_85665; ({ const Value t190582[] = {f14153(Value(u_85763), Value(2.8), Value(0.0), m3_85670, U2_85668, V5_85669), f14153(Value(u_85763), Value((2.8 + (1.5 * std::sin(q2_85772)))), Value((1.5 * std::cos(q2_85772))), m3_85670, U2_85668, V5_85669), f14153(Value(u_85763), Value((2.8 + (1.5 * std::sin(q1_85773)))), Value((1.5 * std::cos(q1_85773))), m3_85670, U2_85668, V5_85669), f14153(Value(u_85763), Value(2.8), Value(0.0), m3_85670, U2_85668, V5_85669), f14154(c3_85762, 0.75), Value(3.0)}; invoke(t190581, NM(1663), SITE(125555), t190582, uint32_t(6)); }); });
}
} }
(void)f14157((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK7_3612, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
} else {
{
Value c3_85774 = ({ Value t190583 = G.BOX3_3620; element(t190583, (truthy(Jmod(num(j_85658), 4.0)) ? 4.0 : 5.0)); });
(void)f14157(((-h4_85671) + 0.4), (h4_85671 - 0.4), 2.0, 4.6, w2_85758, c3_85774, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value(((-h4_85671) + 3.0)), Value((h4_85671 - 3.0)), 1.0, 2.0, 1.1, f14154(c3_85774, 0.7), MISSING, MISSING, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
}
}
return undefined;
}
}
if (equal(what_85657, TX(8898))) {
{
double w2_85775 = 1.45;
if (first3_85685) {
{
Value c3_85776 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f14157((-h4_85671), (h4_85671 - 3.0), 1.0, 4.1, w2_85775, c3_85776, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14161(1.0, 3.0, 2.2, 4.1, w2_85775, c3_85776, h4_85671, L3_85665, near13_85673, back5_85674, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value((h4_85671 - 0.4)), 1.6, 2.1, w2_85775, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((h4_85671 - 3.6)), Value((h4_85671 - 2.2)), 2.9, 3.7, w2_85775, G.GLASS9_3622, 3.0, 0.03, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)({ const Value t190584[] = {Value(h4_85671), Value(2.2)}; call(lamp8_85683, undefined, t190584, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t190585 = listed({Value(54.0), Value(86.0), Value(140.0)}); f14157((-h4_85671), h4_85671, 1.0, 3.9, w2_85775, t190585, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669); });
(void)f14156(Value((-h4_85671)), Value(h4_85671), 2.05, 3.15, w2_85775, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value(h4_85671), 1.25, 1.5, w2_85775, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((-h4_85671) + 1.4), (h4_85671 - 1.2), 2.2, 3.0, w2_85775, 2.24, 1.35, far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (last4_85686) {
(void)({ const Value t190586[] = {Value((-h4_85671)), Value(1.6)}; call(lamp8_85683, undefined, t190586, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_85657, TX(2276))) {
{
double w2_85777 = 1.42; Value c3_85778 = ({ Value t190587 = G.LOCAL_3621; element(t190587, double(i32(Jmod((Jmod(num(seed2_85664), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f14157((-h4_85671), h4_85671, 0.9, 3.8, w2_85777, c3_85778, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value(h4_85671), 1.95, 3.15, w2_85777, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((-h4_85671) + 1.6), (h4_85671 - 1.4), 2.1, 3.0, w2_85777, 2.0, 1.5, far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
double u_85779 = (back5_85674 * h4_85671);
(void)({ const Value t190588 = L3_85665; ({ const Value t190589[] = {f14153(Value((u_85779 + (back5_85674 * 0.03))), Value(2.2), Value((-1.0)), m3_85670, U2_85668, V5_85669), f14153(Value((u_85779 + (back5_85674 * 0.03))), Value(2.2), Value(1.0), m3_85670, U2_85668, V5_85669), f14153(Value((u_85779 + (back5_85674 * 0.03))), Value(3.1), Value(1.0), m3_85670, U2_85668, V5_85669), f14153(Value((u_85779 + (back5_85674 * 0.03))), Value(3.1), Value((-1.0)), m3_85670, U2_85668, V5_85669), glass3_85680, Value(gk_85681)}; invoke(t190588, NM(1663), SITE(125556), t190589, uint32_t(6)); }); });
if (first3_85685) {
(void)({ const Value t190590[] = {Value(h4_85671), Value(1.7)}; call(lamp8_85683, undefined, t190590, uint32_t(2)); });
}
if (last4_85686) {
(void)({ const Value t190591[] = {Value((-h4_85671)), Value(1.7)}; call(lamp8_85683, undefined, t190591, uint32_t(2)); });
}
return undefined;
}
}
bool red_85687 = equal(what_85657, TX(7448)); double w_85688 = (red_85687 ? 1.32 : 1.48); Value c2_85689 = (red_85687 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_85685 && !red_85687)) {
{
(void)f14161(1.0, 7.0, 1.4, 4.1, w_85688, c2_85689, h4_85671, L3_85665, near13_85673, back5_85674, m3_85670, U2_85668, V5_85669);
(void)f14157((-h4_85671), (h4_85671 - 7.0), 1.0, 4.1, w_85688, c2_85689, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)({ const Value t190592 = L3_85665; ({ const Value t190593[] = {f14153(Value((h4_85671 - 3.4)), Value(3.05), Value((-1.1)), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 3.4)), Value(3.05), Value(1.1), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 5.0)), Value(3.75), Value(1.1), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 5.0)), Value(3.75), Value((-1.1)), m3_85670, U2_85668, V5_85669), G.GLASS9_3622, Value(3.0)}; invoke(t190592, NM(1663), SITE(125557), t190593, uint32_t(6)); }); });
}
} else {
(void)f14157((-h4_85671), h4_85671, 1.0, (red_85687 ? 3.7 : 4.1), w_85688, c2_85689, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
(void)f14156(Value((-h4_85671)), Value(((first3_85685 && !red_85687) ? (h4_85671 - 3.0) : h4_85671)), 1.05, 1.45, w_85688, f14154(c2_85689, 0.72), 3.0, 0.015, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((-h4_85671) + 1.2), (first3_85685 ? (h4_85671 - (red_85687 ? 5.0 : 8.0)) : (h4_85671 - 1.0)), 2.2, 3.15, w_85688, (red_85687 ? 2.1 : 2.4), (red_85687 ? 1.5 : 1.8), far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (first3_85685) {
(void)({ const Value t190594[] = {Value(h4_85671), Value(1.8)}; call(lamp8_85683, undefined, t190594, uint32_t(2)); });
}
if (last4_85686) {
(void)({ const Value t190595[] = {Value((-h4_85671)), Value(1.8)}; call(lamp8_85683, undefined, t190595, uint32_t(2)); });
}
return undefined;
}
// chair 108050
Value w14210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86023 = c[0]; Value d_86024 = c[1]; 
(void)({ const Value t191057 = self; ({ const Value t191058[] = {Value((num(X_86023) - 0.22)), d_86024, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3670, NM(1758), SITE(125817))}; invoke(t191057, NM(489), SITE(125818), t191058, uint32_t(6)); }); });
(void)({ const Value t191059 = self; ({ const Value t191060[] = {add(X_86023, Value(0.22)), d_86024, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3670, NM(1758), SITE(125819))}; invoke(t191059, NM(489), SITE(125820), t191060, uint32_t(6)); }); });
(void)({ const Value t191061 = self; ({ const Value t191062[] = {Value((num(X_86023) - 0.25)), add(X_86023, Value(0.25)), Value(0.4), Value(0.47), d_86024, get(G.C2_3670, NM(1575), SITE(125821))}; invoke(t191061, NM(367), SITE(125822), t191062, uint32_t(6)); }); });
(void)({ const Value t191063 = self; ({ const Value t191064[] = {X_86023, add(d_86024, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t191063, NM(1692), SITE(125823), t191064, uint32_t(4)); }); });
return undefined;
}
// conc 108540
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value K_86405 = c[0]; Value a2_86406 = c[1]; Value b_86407 = c[2]; 
{ Value X_86408 = a2_86406;
for (; ({ Value t191814 = X_86408; less(t191814, Value((num(b_86407) - 0.1)), 0); }); (void)(X_86408 = add(X_86408, Value(10.0)))) {
{
double i_86409 = Jround((num(X_86408) / 10.0)); Value p_86410 = ((less(X_86408, Value(140.0), 0) || (std::fabs(({ Value t191815 = X_86408; (num(t191815) - num(get(K_86405, NM(312), SITE(126155)))); })) < 90.0)) ? Value(double(i32(i_86409) & i32(1.0))) : Value((Jmod(i_86409, 5.0) == 0.0))); Value c2_86411 = (truthy(p_86410) ? ({ const Value t191816[] = {({ Value t191818 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t191818, double(i32((num(({ const Value t191817[] = {Value(77.0), Value(i_86409), add(get(K_86405, NM(78), SITE(126156)), Value(2.0))}; call(G.hash_260, undefined, t191817, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim8_3669, undefined, t191816, uint32_t(2)); }) : ({ const Value t191819[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim8_3669, undefined, t191819, uint32_t(2)); }));
(void)({ const Value t191820 = K_86405; ({ const Value t191821[] = {X_86408, Value(Jmin(num(b_86407), num(add(X_86408, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t191822[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim8_3669, undefined, t191822, uint32_t(2)); })}; invoke(t191820, NM(367), SITE(126157), t191821, uint32_t(6)); }); });
(void)({ const Value t191823 = K_86405; ({ const Value t191824[] = {X_86408, Value(Jmin(num(b_86407), num(add(X_86408, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_86411}; invoke(t191823, NM(367), SITE(126158), t191824, uint32_t(6)); }); });
(void)({ const Value t191825 = K_86405; ({ const Value t191826[] = {X_86408, Value(Jmin(num(b_86407), num(add(X_86408, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t191827[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim8_3669, undefined, t191827, uint32_t(2)); })}; invoke(t191825, NM(445), SITE(126159), t191826, uint32_t(7)); }); });
(void)({ const Value t191828 = K_86405; ({ const Value t191829[] = {X_86408, Value(Jmin(num(b_86407), num(add(X_86408, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t191830[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim8_3669, undefined, t191830, uint32_t(2)); })}; invoke(t191828, NM(367), SITE(126160), t191829, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 109292
Value w14322(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value PAINTS2_86754 = c.fn->held_()[1];  Value a2_86797 = c[0]; 
return ({ const Value t193087 = K_86744; ({ const Value t193088[] = {a2_86797, add(Value(3.6), ({ const Value t193089 = K_86744; invoke(t193089, NM(158), SITE(126765), nullptr, uint32_t(0)); })), ({ const Value t193090 = K_86744; ({ const Value t193091[] = {PAINTS2_86754}; invoke(t193090, NM(1063), SITE(126766), t193091, uint32_t(1)); }); }), Value(7.0)}; invoke(t193087, NM(3196), SITE(126767), t193088, uint32_t(4)); }); });
}
// function 111674
Value w14580(const Call& c) { (void)c;   const Value h4_88072 = c.fn->held_()[0];  Value s2_88093 = c[0]; 
return Value((less(s2_88093, add(get(h4_88072, NM(126), SITE(128146)), Value(24.0)), 1) && less(s2_88093, Value((num(get(h4_88072, NM(127), SITE(128147))) - 24.0)), 0)));
}
// pack 112050
Value w14664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_88456 = get(self, NM(75), SITE(128603)); const Value t195782 = self; needObject(t195782); Value SW_88457 = get(t195782, NM(3225), SITE(128604)); Value SH3_88458 = get(t195782, NM(3226), SITE(128605));
double k_88459 = 1.0;
for (Walk t195783(l_88456); t195783.next();) { Value d_88460 = t195783.now();
(void)({ const Value t195785 = d_88460; Value t195784 = get(t195785, NM(2384), SITE(128606)); if (t195784.none()) { t195784 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_88460, NM(139), SITE(128608))) - 26.0))))); set(t195785, NM(2384), t195784, SITE(128607)); } t195784; });
}
{ double n3_88461 = 0.0;
for (; (n3_88461 < 40.0); (n3_88461 = (n3_88461 + 1.0))) {
{
for (Walk t195787(l_88456); t195787.next();) { Value d_88466 = t195787.now();
{
(void)({ const double t195793 = Jmax(0.35, ({ double t195792 = ({ Value t195788 = get(d_88466, NM(2384), SITE(128609)); (num(t195788) * k_88459); }); Jmin(t195792, (1000.0 / ({ double t195791 = ({ Value t195789 = element(get(d_88466, NM(113), SITE(128610)), 2.0); (num(t195789) - num(element(get(d_88466, NM(113), SITE(128611)), 0.0))); }); Jmax(t195791, ({ Value t195790 = element(get(d_88466, NM(113), SITE(128612)), 3.0); (num(t195790) - num(element(get(d_88466, NM(113), SITE(128613)), 1.0))); })); }))); })); set(d_88466, NM(726), Value(t195793), SITE(128614)); t195793; });
(void)({ const double t195796 = Jmax(4.0, std::ceil(({ double t195795 = ({ Value t195794 = element(get(d_88466, NM(113), SITE(128615)), 2.0); (num(t195794) - num(element(get(d_88466, NM(113), SITE(128616)), 0.0))); }); (t195795 * num(get(d_88466, NM(726), SITE(128617)))); }))); set(d_88466, NM(924), Value(t195796), SITE(128618)); t195796; });
(void)({ const double t195799 = Jmax(4.0, std::ceil(({ double t195798 = ({ Value t195797 = element(get(d_88466, NM(113), SITE(128619)), 3.0); (num(t195797) - num(element(get(d_88466, NM(113), SITE(128620)), 1.0))); }); (t195798 * num(get(d_88466, NM(726), SITE(128621)))); }))); set(d_88466, NM(221), Value(t195799), SITE(128622)); t195799; });
}
}
(void)({ const Value t195800 = l_88456; ({ const Value t195801[] = {Value(function(w14665, "", 2, {}, 2))}; invoke(t195800, NM(68), SITE(128623), t195801, uint32_t(1)); }); });
Value x_88462 = Value(G.PAD3_3768); double y_88463 = G.PAD3_3768; double row7_88464 = 0.0; bool ok2_88465 = true;
for (Walk t195802(l_88456); t195802.next();) { Value d_88469 = t195802.now();
{
if (less(({ Value t195804 = ({ Value t195803 = x_88462; add(t195803, get(d_88469, NM(924), SITE(128624))); }); add(t195804, Value(G.PAD3_3768)); }), SW_88457, 1)) {
{
(void)(x_88462 = Value(G.PAD3_3768));
(void)(y_88463 = ({ double t195806 = y_88463; (t195806 + ({ double t195805 = row7_88464; (t195805 + G.PAD3_3768); })); }));
(void)(row7_88464 = 0.0);
}
}
if (less(({ Value t195808 = ({ double t195807 = y_88463; add(Value(t195807), get(d_88469, NM(221), SITE(128625))); }); add(t195808, Value(G.PAD3_3768)); }), SH3_88458, 1)) {
{
(void)(ok2_88465 = false);
break;
}
}
(void)({ const Value t195809 = x_88462; set(d_88469, NM(7), t195809, SITE(128626)); t195809; });
(void)({ const double t195810 = y_88463; set(d_88469, NM(8), Value(t195810), SITE(128627)); t195810; });
(void)(x_88462 = ({ Value t195812 = x_88462; add(t195812, ({ Value t195811 = get(d_88469, NM(924), SITE(128628)); add(t195811, Value(G.PAD3_3768)); })); }));
(void)(row7_88464 = ({ double t195813 = row7_88464; Jmax(t195813, num(get(d_88469, NM(221), SITE(128629)))); }));
}
}
if (ok2_88465) {
{
(void)({ const double t195816 = Jmin(num(SH3_88458), (std::ceil((({ double t195815 = ({ double t195814 = y_88463; (t195814 + row7_88464); }); (t195815 + G.PAD3_3768); }) / 64.0)) * 64.0)); set(self, NM(3226), Value(t195816), SITE(128630)); t195816; });
return undefined;
}
}
(void)(k_88459 = (k_88459 * 0.93));
}
} }
return undefined;
}
// mesh 112173
Value w14684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88564 = c[0]; Value out10_88565 = c[1]; Value i_88566 = c[2]; 
Value V5_88567 = Value(array()); Value q2_88568 = get(self, NM(726), SITE(128771)); double a2_88569 = ({ Value t195949 = get(i_88566, NM(164), SITE(128772)); (num(t195949) * G.CHUNK_3764); }); double b_88570 = (a2_88569 + G.CHUNK_3764); Value D10_88571 = get(self, NM(1006), SITE(128773)); Value put7_88574 = Value(function(w14687, "put7", 5, {D10_88571, V5_88567, self}, 2)); double H6_88575 = 6.2;
for (Walk t195950(({ const Value t195952 = ({ Arr* t195951 = array(1); spread(t195951, get(self, NM(3231), SITE(128774))); Value{t195951}; }); invoke(t195952, NM(222), SITE(128775), nullptr, uint32_t(0)); })); t195950.next();) { Value e_88600 = t195950.now();
if (f14689(get(e_88600, NM(114), SITE(128776)), a2_88569, b_88570)) {
{
Value f3_88601 = f14685(Value(({ Value t195953 = get(e_88600, NM(114), SITE(128777)); (num(t195953) - (num(get(e_88600, NM(924), SITE(128778))) / 2.0)); })), sc_88564, out10_88565); Value g_88602 = f14685(({ Value t195954 = get(e_88600, NM(114), SITE(128779)); add(t195954, Value((num(get(e_88600, NM(924), SITE(128780))) / 2.0))); }), sc_88564, out10_88565);
for (Walk t195955(listed({listed({Value(function(w14690, "", 0, {}, 2)), f3_88601, g_88602, Value((-1.0)), Value(1.0)}), listed({Value(function(w14691, "", 1, {}, 2)), g_88602, f3_88601, Value((-1.0)), Value(1.0)})})); t195955.next();) { const Value t195956 = listOf(t195955.now()); Value o_88604 = element(t195956, 0.0); Value x_88605 = element(t195956, 1.0); Value y_88606 = element(t195956, 2.0); Value m0_88607 = element(t195956, 3.0); Value m1_88608 = element(t195956, 4.0);
(void)({ const Value t195957[] = {get(e_88600, NM(214), SITE(128781)), f14686(x_88605, ({ const Value t195958[] = {x_88605}; call(o_88604, undefined, t195958, uint32_t(1)); }), Value(0.0), out10_88565), f14686(y_88606, ({ const Value t195959[] = {y_88606}; call(o_88604, undefined, t195959, uint32_t(1)); }), Value(0.0), out10_88565), f14686(y_88606, ({ const Value t195960[] = {y_88606}; call(o_88604, undefined, t195960, uint32_t(1)); }), Value(H6_88575), out10_88565), f14686(x_88605, ({ const Value t195961[] = {x_88605}; call(o_88604, undefined, t195961, uint32_t(1)); }), Value(H6_88575), out10_88565), Value(0.92), m0_88607, m1_88608}; call(put7_88574, undefined, t195957, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_88568, NM(57), SITE(128782)), TX(349))) {
{ double x_88609 = (std::floor((num(get(q2_88568, NM(127), SITE(128783))) / 12.0)) - 1.0);
for (; ({ double t195963 = (x_88609 * 12.0); less(Value(t195963), get(q2_88568, NM(126), SITE(128784)), 3); }); (x_88609 = (x_88609 - 1.0))) {
{
double s2_88610 = (x_88609 * 12.0);
if (!f14689(Value(s2_88610), a2_88569, b_88570)) {
continue;
}
Value f3_88611 = f14685(Value(s2_88610), sc_88564, out10_88565); Value g_88612 = f14685(Value((s2_88610 + 12.0)), sc_88564, out10_88565); Value key7_88613 = add(TX(8960), Value(Jmod((Jmod(x_88609, 6.0) + 6.0), 6.0))); Value d_88614 = ({ const Value t195964 = D10_88571; ({ const Value t195965[] = {key7_88613}; invoke(t195964, NM(197), SITE(128785), t195965, uint32_t(1)); }); });
if (({ Value t195969 = ({ Value t195967; t195967 = ({ const Value t195968 = d_88614; if (t195968.none()) goto L195966; get(t195968, NM(7), SITE(128786)); }); L195966: t195967; }); equal(t195969, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t195970(listed({Value((-8.62)), add(get(f3_88611, NM(1714), SITE(128787)), Value(1.62))})); t195970.next();) { Value o_88615 = t195970.now();
(void)({ const Value t195971[] = {key7_88613, f14686(f3_88611, o_88615, add(Value(H6_88575), element(get(d_88614, NM(113), SITE(128788)), 1.0)), out10_88565), f14686(g_88612, o_88615, add(Value(H6_88575), element(get(d_88614, NM(113), SITE(128789)), 1.0)), out10_88565), f14686(g_88612, o_88615, add(Value(H6_88575), element(get(d_88614, NM(113), SITE(128790)), 3.0)), out10_88565), f14686(f3_88611, o_88615, add(Value(H6_88575), element(get(d_88614, NM(113), SITE(128791)), 3.0)), out10_88565)}; call(put7_88574, undefined, t195971, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t195972 = get(q2_88568, NM(1622), SITE(128792)); ({ const Value t195973[] = {Value(function(w14692, "", 2, {put7_88574, q2_88568, sc_88564, out10_88565, Value(a2_88569), Value(b_88570)}, 2))}; invoke(t195972, NM(21), SITE(128793), t195973, uint32_t(1)); }); });
if (equal(get(q2_88568, NM(57), SITE(128794)), TX(1845))) {
{
Value s2_88626 = (less(get(q2_88568, NM(115), SITE(128797)), Value(0.0), 1) ? Value((num(get(q2_88568, NM(126), SITE(128795))) - 9.3)) : add(get(q2_88568, NM(127), SITE(128796)), Value(9.3)));
if ((f14689(s2_88626, a2_88569, b_88570) && less(get(q2_88568, NM(115), SITE(128798)), Value(0.0), 1))) {
{
Value f3_88627 = f14685(s2_88626, sc_88564, out10_88565); double y_88628 = 7.35;
(void)({ const Value t195974[] = {TX(8961), f14686(f3_88627, Value((-6.5)), Value(y_88628), out10_88565), f14686(f3_88627, Value(1.6), Value(y_88628), out10_88565), f14686(f3_88627, Value(1.6), Value((y_88628 + 1.33)), out10_88565), f14686(f3_88627, Value((-6.5)), Value((y_88628 + 1.33)), out10_88565)}; call(put7_88574, undefined, t195974, uint32_t(5)); });
}
}
}
}
for (Walk t195975(get(self, NM(2265), SITE(128799))); t195975.next();) { Value w_88629 = t195975.now();
if (f14689(get(w_88629, NM(114), SITE(128800)), a2_88569, b_88570)) {
{
Value f3_88630 = f14685(get(w_88629, NM(114), SITE(128801)), sc_88564, out10_88565); Value d_88631 = ({ const Value t195976 = D10_88571; ({ const Value t195977[] = {get(w_88629, NM(214), SITE(128802))}; invoke(t195976, NM(197), SITE(128803), t195977, uint32_t(1)); }); });
if (({ Value t195981 = ({ Value t195979; t195979 = ({ const Value t195980 = d_88631; if (t195980.none()) goto L195978; get(t195980, NM(7), SITE(128804)); }); L195978: t195979; }); equal(t195981, ({ 0.0; undefined; })); })) {
continue;
}
const Value t195982 = listOf(f14686(f3_88630, Value((30.0 - num(get(w_88629, NM(139), SITE(128805))))), Value(0.0), out10_88565)); Value x_88632 = element(t195982, 0.0); Value z_88633 = element(t195982, 2.0); double y_88634 = ({ Value t195983 = get(f3_88630, NM(221), SITE(128806)); (num(t195983) - num(get(out10_88565, NM(8), SITE(128807)))); }); Value u_88635 = Value(function(w14694, "u", 1, {d_88631, self}, 2)); Value v_88636 = Value(function(w14695, "v", 1, {d_88631, self}, 2)); const Value t195984 = listOf(get(d_88631, NM(113), SITE(128808))); Value m0_88637 = element(t195984, 0.0); Value h0_88638 = element(t195984, 1.0); Value m1_88639 = element(t195984, 2.0); Value h1_88640 = element(t195984, 3.0);
for (Walk t195985(listed({listed({m0_88637, h0_88638}), listed({m1_88639, h0_88638}), listed({m1_88639, h1_88640}), listed({m0_88637, h0_88638}), listed({m1_88639, h1_88640}), listed({m0_88637, h1_88640})})); t195985.next();) { const Value t195986 = listOf(t195985.now()); Value m3_88643 = element(t195986, 0.0); Value h4_88644 = element(t195986, 1.0);
(void)({ const Value t195987 = V5_88567; ({ const Value t195988[] = {x_88632, add(Value(y_88634), h4_88644), z_88633, ({ const Value t195989[] = {m3_88643}; call(u_88635, undefined, t195989, uint32_t(1)); }), ({ const Value t195990[] = {h4_88644}; call(v_88636, undefined, t195990, uint32_t(1)); }), ({ const Value t195991 = m3_88643; truthy(t195991) ? t195991 : Value(0.001); }), Value(1.0)}; invoke(t195987, NM(2), SITE(128809), t195988, uint32_t(7)); }); });
}
}
}
}
return V5_88567;
}
// inside8 112246
Value w14700(const Call& c) { (void)c;     Value p_88664 = c[0]; Value x_88665 = c[1]; Value y_88666 = c[2]; 
bool q2_88667 = false;
{ double i_88668 = 0.0; double j_88669 = (num(lengthOf(p_88664, SITE(128846))) - 1.0);
for (; ({ double t196044 = i_88668; less(Value(t196044), lengthOf(p_88664, SITE(128847)), 0); }); (void)(j_88669 = ({ const double t196042 = i_88668; i_88668 = (t196042 + 1.0); t196042; }))) {
if ((({ bool t196045 = less(element(element(p_88664, i_88668), 1.0), y_88666, 1); !(t196045 == less(element(element(p_88664, j_88669), 1.0), y_88666, 1)); }) && less(x_88665, ({ double t196050 = ({ double t196049 = ({ double t196047 = ({ Value t196046 = element(element(p_88664, j_88669), 0.0); (num(t196046) - num(element(element(p_88664, i_88668), 0.0))); }); (t196047 * (num(y_88666) - num(element(element(p_88664, i_88668), 1.0)))); }); (t196049 / ({ Value t196048 = element(element(p_88664, j_88669), 1.0); (num(t196048) - num(element(element(p_88664, i_88668), 1.0))); })); }); add(Value(t196050), element(element(p_88664, i_88668), 0.0)); }), 0))) {
(void)(q2_88667 = !q2_88667);
}
} }
return Value(q2_88667);
}
// curled 112450
Value w14707(const Call& c) { Globals& G = *now_; (void)c;     Value r_88683 = c[0]; 
if ((((less(lengthOf(get(r_88683, NM(254), SITE(128860)), SITE(128861)), Value(8.0), 0) || ({ Value t196075 = get(r_88683, NM(203), SITE(128862)); less(t196075, Value((0.95 * num(get(r_88683, NM(4), SITE(128863))))), 1); })) || ({ Value t196076 = get(r_88683, NM(203), SITE(128864)); less(t196076, Value((0.22 * num(get(r_88683, NM(4), SITE(128865))))), 0); })) || ({ Value t196077 = get(r_88683, NM(13), SITE(128866)); less(t196077, Value((0.5 * num(get(r_88683, NM(479), SITE(128867))))), 1); }))) {
return Value(false);
}
Value p_88684 = ({ const Value t196078[] = {get(r_88683, NM(254), SITE(128868))}; call(G.ccw_3803, undefined, t196078, uint32_t(1)); }); Value b_88685 = ({ const Value t196079[] = {p_88684, ({ Value t196080 = get(r_88683, NM(257), SITE(128869)); add(t196080, Value((0.03 * num(get(r_88683, NM(203), SITE(128870)))))); })}; call(G.span5_3789, undefined, t196079, uint32_t(2)); });
if ((!truthy(b_88685) || ({ double t196082 = ({ Value t196081 = element(b_88685, 1.0); (num(t196081) - num(element(b_88685, 0.0))); }); (t196082 < (0.93 * num(get(r_88683, NM(4), SITE(128871))))); }))) {
return Value(false);
}
double n3_88686 = 0.0;
{ double i_88687 = 0.0;
for (; ({ double t196084 = i_88687; less(Value(t196084), lengthOf(p_88684, SITE(128872)), 0); }); (i_88687 = (i_88687 + 1.0))) {
{
Value a2_88688 = element(p_88684, i_88687); Value c2_88689 = element(p_88684, ({ double t196085 = (i_88687 + 1.0); Jmod(t196085, num(lengthOf(p_88684, SITE(128873)))); })); Value e_88690 = element(p_88684, ({ double t196086 = (i_88687 + 2.0); Jmod(t196086, num(lengthOf(p_88684, SITE(128874)))); })); Value u_88691 = listed({Value(({ Value t196087 = element(c2_88689, 0.0); (num(t196087) - num(element(a2_88688, 0.0))); })), Value(({ Value t196088 = element(c2_88689, 1.0); (num(t196088) - num(element(a2_88688, 1.0))); }))}); Value v_88692 = listed({Value(({ Value t196089 = element(e_88690, 0.0); (num(t196089) - num(element(c2_88689, 0.0))); })), Value(({ Value t196090 = element(e_88690, 1.0); (num(t196090) - num(element(c2_88689, 1.0))); }))});
if ((({ double t196100 = ({ double t196093 = ({ Value t196091 = element(u_88691, 0.0); (num(t196091) * num(element(v_88692, 1.0))); }); (t196093 - ({ Value t196092 = element(u_88691, 1.0); (num(t196092) * num(element(v_88692, 0.0))); })); }); (t196100 / ({ const double t196099 = ({ Value t196098 = ({ const Value t196094 = global(NM(14), SITE(128875)); ({ Arr* t196095 = array(1); spread(t196095, u_88691); const Value t196095r = invoke(t196094, NM(1789), SITE(128876), t196095->a, uint32_t(t196095->n)); keep(t196095); t196095r; }); }); (num(t196098) * num(({ const Value t196096 = global(NM(14), SITE(128877)); ({ Arr* t196097 = array(1); spread(t196097, v_88692); const Value t196097r = invoke(t196096, NM(1789), SITE(128878), t196097->a, uint32_t(t196097->n)); keep(t196097); t196097r; }); }))); }); truthy(t196099) ? t196099 : 1.0; })); }) < (-0.08))) {
(n3_88686 = (n3_88686 + 1.0));
}
}
} }
return Value((n3_88686 > 1.0));
}
// function 112783
Value w14727(const Call& c) { (void)c;     Value a2_88769 = c[0]; Value b_88770 = c[1]; 
return Value((num(a2_88769) - num(b_88770)));
}
// over 114481
Value w14805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89002 = c[0]; 
return Value(({ Value t196848 = ({ const Value t196847 = get(q2_89002, NM(265), SITE(129386)); truthy(t196847) ? t196847 : Value(0.0); }); Jmin(num(t196848), G.WAY3_3886); }));
}
// where 114484
Value w14806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89003 = c[0]; 
Value f3_89004 = get(get(self, NM(2055), SITE(129387)), NM(131), SITE(129388)); double a2_89005 = (less(f3_89004, Value(0.0), 1) ? ({ double t196849 = G.ER_3878; (t196849 + G.OUT4_3880); }) : ({ double t196850 = G.EL_3877; (t196850 - G.OUT4_3880); }));
return Value((a2_89005 - (num(f3_89004) * num(({ const Value t196851 = self; ({ const Value t196852[] = {q2_89003}; invoke(t196851, NM(511), SITE(129389), t196852, uint32_t(1)); }); })))));
}
// dale 116064
Value w14896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89364 = c[0]; 
Value M7_89365 = ({ const Value t197646 = self; Value t197645 = get(t197646, NM(3264), SITE(130017)); if (t197645.none()) { t197645 = construct(global(NM(423), SITE(130019)), nullptr, uint32_t(0)); set(t197646, NM(3264), t197645, SITE(130018)); } t197645; });
Value v_89366 = ({ const Value t197647 = M7_89365; ({ const Value t197648[] = {k_89364}; invoke(t197647, NM(197), SITE(130020), t197648, uint32_t(1)); }); });
if (({ Value t197649 = v_89366; equal(t197649, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89365, NM(198), SITE(130021)), Value(900.0), 1)) {
(void)({ const Value t197650 = M7_89365; invoke(t197650, NM(199), SITE(130022), nullptr, uint32_t(0)); });
}
double a2_89367 = (num(k_89364) * G.PIECE_3950);
(void)({ const Value t197651 = M7_89365; ({ const Value t197652[] = {k_89364, (v_89366 = ({ const bool t197657 = !truthy(get(get(self, NM(4), SITE(130023)), NM(123), SITE(130024))); !t197657 ? Value(t197657) : ({ const Value t197655 = ({ const Value t197653 = get(self, NM(4), SITE(130025)); ({ const Value t197654[] = {Value((a2_89367 - 700.0)), Value(((a2_89367 + G.PIECE_3950) + 700.0)), TX(65)}; invoke(t197653, NM(75), SITE(130026), t197654, uint32_t(3)); }); }); ({ const Value t197656[] = {Value(function(w14897, "", 1, {Value(a2_89367)}, 2))}; invoke(t197655, NM(56), SITE(130027), t197656, uint32_t(1)); }); }); }))}; invoke(t197651, NM(200), SITE(130028), t197652, uint32_t(2)); }); });
}
}
return v_89366;
}
// put7 116707
Value f15006(Value p_89967, Value u_89968, Value lights3_89696, Value V5_89695, Value at15_89689, Value race_89960, double lap2_89962, Value off3_89693, Value w_89662, Value P15_89674, Box* i_89958, Value step4_89659, Value M7_89675, Value C6_89963, Value oy_89667) { Globals& G = *now_; 
double o_89969 = (less(u_89968, Value(0.0), 0) ? ({ double t198854 = (-num(get(p_89967, NM(1698), SITE(131103)))); (t198854 * (-num(u_89968))); }) : (num(get(p_89967, NM(1699), SITE(131104))) * num(u_89968))); double base10_89970 = (30.0 - num(({ const Value t198855[] = {get(p_89967, NM(726), SITE(131105))}; call(G.nearOf_274, undefined, t198855, uint32_t(1)); }))); Value li_89971 = ({ const Value t198856 = lights3_89696; ({ const Value t198857[] = {Value(function(w15007, "", 1, {p_89967}, 2))}; invoke(t198856, NM(381), SITE(131106), t198857, uint32_t(1)); }); });
(void)({ const Value t198858 = V5_89695; ({ Arr* t198859 = array(18); spread(t198859, f14949(p_89967, Value(o_89969), get(p_89967, NM(221), SITE(131107)), oy_89667)); t198859->push(Value(o_89969)); t198859->push(Value((truthy(race_89960) ? ({ Value t198860 = get(p_89967, NM(78), SITE(131108)); (num(t198860) - num(get(race_89960, NM(78), SITE(131109)))); }) : (num(get(p_89967, NM(78), SITE(131110))) - lap2_89962)))); t198859->push(get(get(p_89967, NM(726), SITE(131111)), NM(146), SITE(131112))); t198859->push(get(get(p_89967, NM(726), SITE(131113)), NM(265), SITE(131114))); t198859->push(get(get(p_89967, NM(726), SITE(131115)), NM(1345), SITE(131116))); t198859->push(get(get(p_89967, NM(726), SITE(131117)), NM(535), SITE(131118))); t198859->push(get(get(p_89967, NM(726), SITE(131119)), NM(1344), SITE(131120))); t198859->push(get(get(p_89967, NM(726), SITE(131121)), NM(363), SITE(131122))); t198859->push(get(get(p_89967, NM(726), SITE(131123)), NM(620), SITE(131124))); t198859->push((truthy(({ const Value t198861 = lengthOf(off3_89693, SITE(131127)); !truthy(t198861) ? t198861 : f15002(p_89967, off3_89693); })) ? Value(3.0) : get(get(p_89967, NM(726), SITE(131125)), NM(208), SITE(131126)))); t198859->push((truthy(race_89960) ? get(race_89960, NM(1763), SITE(131128)) : Value((truthy(({ const Value t198862 = w_89662; ({ const Value t198863[] = {get(p_89967, NM(78), SITE(131129))}; invoke(t198862, NM(430), SITE(131130), t198863, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t198859->push((truthy(race_89960) ? ({ const Value t198864 = get(get(w_89662, NM(1810), SITE(131131)), NM(67), SITE(131132)); !t198864.none() ? t198864 : Value(3.0); }) : Value(f15005(({ Value t198865 = get(element(P15_89674, i_89958->v), NM(78), SITE(131133)); add(t198865, Value((num(step4_89659) / 2.0))); }), w_89662)))); t198859->push(Value((truthy(li_89971) ? ({ Value t198866 = add(Value(50.0), get(p_89967, NM(78), SITE(131134))); (num(t198866) - num(get(li_89971, NM(78), SITE(131135)))); }) : 0.0))); t198859->push((truthy(get(p_89967, NM(1710), SITE(131143))) ? (truthy(({ Value t198869; t198869 = ({ const Value t198870 = M7_89675; if (t198870.none()) goto L198868; get(t198870, NM(153), SITE(131138)); }); L198868: t198869; })) ? ({ const Value t198867[] = {get(M7_89675, NM(153), SITE(131136)), get(p_89967, NM(78), SITE(131137))}; call(G.share7_3783, undefined, t198867, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t198874; t198874 = ({ const Value t198876 = ({ const Value t198875 = M7_89675; if (t198875.none()) goto L198873; get(t198875, NM(3121), SITE(131141)); }); ({ const Value t198877[] = {Value(function(w15008, "", 1, {p_89967}, 2))}; invoke(t198876, NM(56), SITE(131142), t198877, uint32_t(1)); }); }); L198873: t198874; })) ? 0.5 : (truthy(({ const bool t198872 = !truthy(get(p_89967, NM(1710), SITE(131139))); !t198872 ? Value(t198872) : ({ const Value t198871[] = {w_89662, get(p_89967, NM(78), SITE(131140))}; call(G.roofed_3606, undefined, t198871, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t198859->push(element(C6_89963, 0.0)); t198859->push(element(C6_89963, 1.0)); t198859->push(element(C6_89963, 2.0)); const Value t198859r = invoke(t198858, NM(2), SITE(131144), t198859->a, uint32_t(t198859->n)); keep(t198859); t198859r; }); });
(void)({ base10_89970; undefined; });
return undefined;
}
// function 117109
Value w15088(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_90366 = c.fn->held_()[0]; const Value out10_90327 = c.fn->held_()[1]; const Value p_90367 = c.fn->held_()[2]; const Value side7_90353 = c.fn->held_()[3]; const Value lat2_90370 = c.fn->held_()[4]; const Value h4_90372 = c.fn->held_()[5]; const Value w_90333 = c.fn->held_()[6];  const Value t199683 = listOf(c[0]); Value a3_90395 = element(t199683, 0.0); Value b2_90396 = element(t199683, 1.0); 
return Value(({ double t199688 = std::fabs((num(({ const Value t199684 = self; ({ const Value t199685[] = {(truthy(b2_90396) ? ({ const Value t199686 = self; ({ const Value t199687[] = {add(X_90366, b2_90396), out10_90327}; invoke(t199686, NM(194), SITE(131787), t199687, uint32_t(2)); }); }) : p_90367), side7_90353, add(Value(std::fabs(num(lat2_90370))), a3_90395), add(X_90366, b2_90396)}; invoke(t199684, NM(1203), SITE(131788), t199685, uint32_t(4)); }); })) - num(h4_90372))); (t199688 > (equal(get(get(w_90333, NM(79), SITE(131789)), NM(50), SITE(131790)), TX(35)) ? 4.0 : 7.0)); }));
}
// function 117456
Value w15136(const Call& c) { (void)c;   const Value st4_90636 = c.fn->held_()[0];  Value K_90693 = c[0]; 
return ({ const Value t200546 = get(get(st4_90636, NM(4), SITE(132788)), NM(79), SITE(132789)); ({ const Value t200547[] = {K_90693}; invoke(t200546, NM(1422), SITE(132790), t200547, uint32_t(1)); }); });
}
// function 117890
Value w15188(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91157 = c[0]; 
return ({ const Value t201177 = self; ({ const Value t201178[] = {k_91157}; invoke(t201177, NM(2333), SITE(133441), t201178, uint32_t(1)); }); });
}
// function 118397
Value w15228(const Call& c) { Globals& G = *now_; (void)c;   const Value b_91363 = c.fn->held_()[0]; const Value t_91364 = c.fn->held_()[1];  Value q2_91365 = c[0]; Value i_91366 = c[1]; 
return ({ const Value t201937[] = {q2_91365, element(b_91363, i_91366), t_91364}; call(G.mix10_4005, undefined, t201937, uint32_t(3)); });
}
// nose 122562
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92092 = c[0]; 
(void)({ const Value t205059 = P15_92092; ({ const Value t205060[] = {({ const Value t205061[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx2_4025, undefined, t205061, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t205059, NM(202), SITE(135297), t205060, uint32_t(3)); }); });
(void)f4945(P15_92092, made(SHAPE(2136), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2603)}), Value(function(w15491, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t205062[] = {P15_92092, Value(53.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7256, undefined, t205062, uint32_t(5)); });
(void)({ const Value t205063[] = {P15_92092, Value(86.0), Value(278.0), TX(365)}; call(G.tops_4104, undefined, t205063, uint32_t(4)); });
return undefined;
}
// back 124647
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92513 = c[0]; 
Value d_92514 = ({ const Value t207501[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx2_4025, undefined, t207501, uint32_t(5)); });
(void)({ const Value t207502 = P15_92513; ({ const Value t207503[] = {d_92514, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t207502, NM(202), SITE(136134), t207503, uint32_t(2)); }); });
(void)({ const Value t207504 = P15_92513; ({ const Value t207505[] = {d_92514, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207504, NM(266), SITE(136135), t207505, uint32_t(4)); }); });
{ double x_92515 = 12.0;
for (; (x_92515 < 120.0); (void)(x_92515 = (x_92515 + 18.0))) {
(void)({ const Value t207507 = P15_92513; ({ const Value t207508[] = {glue({TX(260), Value(x_92515), TX(9329), Value(x_92515), TX(9330)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t207507, NM(570), SITE(136136), t207508, uint32_t(4)); }); });
} }
for (Walk t207509(listed({Value(186.0), Value(250.0)})); t207509.next();) { Value y_92516 = t207509.now();
(void)({ const Value t207510 = P15_92513; ({ const Value t207511[] = {({ const Value t207512[] = {Value((-120.0)), y_92516, Value(120.0), add(y_92516, Value(9.0))}; call(G.bx2_4025, undefined, t207512, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t207510, NM(202), SITE(136137), t207511, uint32_t(2)); }); });
}
(void)({ const Value t207513 = P15_92513; ({ const Value t207514[] = {d_92514, Value(0.9), TX(242), Value(0.8)}; invoke(t207513, NM(204), SITE(136138), t207514, uint32_t(4)); }); });
(void)({ const Value t207515 = P15_92513; ({ const Value t207516[] = {({ const Value t207517[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx2_4025, undefined, t207517, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207515, NM(202), SITE(136139), t207516, uint32_t(2)); }); });
(void)({ const Value t207518 = P15_92513; ({ const Value t207519[] = {({ const Value t207520[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov2_4026, undefined, t207520, uint32_t(4)); }), TX(2603)}; invoke(t207518, NM(202), SITE(136140), t207519, uint32_t(2)); }); });
(void)({ const Value t207521 = P15_92513; ({ const Value t207522[] = {({ const Value t207523[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx2_4025, undefined, t207523, uint32_t(4)); }), TX(242)}; invoke(t207521, NM(202), SITE(136141), t207522, uint32_t(2)); }); });
(void)({ const Value t207524[] = {P15_92513, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_4149, undefined, t207524, uint32_t(5)); });
(void)({ const Value t207525[] = {P15_92513, Value(120.0), Value(92.0)}; call(G.moontail_4147, undefined, t207525, uint32_t(3)); });
return undefined;
}
// ring4 124766
Value w15669(const Call& c) { (void)c;     Value x_92545 = c[0]; Value y_92546 = c[1]; Value r_92547 = c[2]; Value t207611 = c[3]; if (t207611.undef()) t207611 = r_92547; Value q2_92548 = t207611; 
return glue({TX(260), Value((num(x_92545) - num(r_92547))), TX(1), y_92546, TX(9003), r_92547, TX(1), q2_92548, TX(2665), Value((2.0 * num(r_92547))), TX(9004), r_92547, TX(1), q2_92548, TX(2665), Value(((-2.0) * num(r_92547))), TX(6765)});
}
// bonnet 125891
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92820 = c[0]; 
Value d_92821 = ({ const Value t209982[] = {TX(9875)}; call(G.s_4156, undefined, t209982, uint32_t(1)); });
(void)({ const Value t209983 = P15_92820; ({ const Value t209984[] = {d_92821}; invoke(t209983, NM(202), SITE(136982), t209984, uint32_t(1)); }); });
(void)({ const Value t209985 = P15_92820; ({ const Value t209986[] = {d_92821, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t209985, NM(266), SITE(136983), t209986, uint32_t(4)); }); });
(void)({ const Value t209987 = P15_92820; ({ const Value t209988[] = {({ const Value t209989[] = {TX(9876)}; call(G.s_4156, undefined, t209989, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t209987, NM(204), SITE(136984), t209988, uint32_t(4)); }); });
return undefined;
}
// front 126225
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92897 = c[0]; 
(void)({ const Value t210682 = P15_92897; ({ const Value t210683[] = {({ const Value t210684[] = {TX(9985)}; call(G.m_4157, undefined, t210684, uint32_t(1)); }), TX(263)}; invoke(t210682, NM(202), SITE(137230), t210683, uint32_t(2)); }); });
(void)({ const Value t210685 = P15_92897; ({ const Value t210686[] = {({ const Value t210687[] = {TX(9985)}; call(G.m_4157, undefined, t210687, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t210685, NM(266), SITE(137231), t210686, uint32_t(4)); }); });
(void)({ const Value t210688 = P15_92897; ({ const Value t210689[] = {TX(9986), Value(0.4), TX(242), Value(0.5)}; invoke(t210688, NM(204), SITE(137232), t210689, uint32_t(4)); }); });
(void)({ const Value t210690 = P15_92897; ({ const Value t210691[] = {({ const Value t210692[] = {TX(9987)}; call(G.s_4156, undefined, t210692, uint32_t(1)); })}; invoke(t210690, NM(127), SITE(137233), t210691, uint32_t(1)); }); });
(void)({ const Value t210693 = P15_92897; ({ const Value t210694[] = {({ const Value t210695[] = {TX(9987)}; call(G.s_4156, undefined, t210695, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t210693, NM(570), SITE(137234), t210694, uint32_t(4)); }); });
(void)({ const Value t210696 = P15_92897; ({ const Value t210697[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t210696, NM(719), SITE(137235), t210697, uint32_t(3)); }); });
Value B13_92898 = ({ const Value t210698[] = {G.S52_4169, TX(9965)}; call(G.hull4_4158, undefined, t210698, uint32_t(2)); });
(void)({ const Value t210699 = P15_92897; ({ const Value t210700[] = {({ const Value t210701[] = {TX(9988)}; call(G.m_4157, undefined, t210701, uint32_t(1)); }), TX(242)}; invoke(t210699, NM(202), SITE(137236), t210700, uint32_t(2)); }); });
(void)({ const Value t210702 = P15_92897; ({ const Value t210703[] = {B13_92898}; invoke(t210702, NM(202), SITE(137237), t210703, uint32_t(1)); }); });
(void)({ const Value t210704[] = {P15_92897, B13_92898, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round11_4161, undefined, t210704, uint32_t(6)); });
(void)({ const Value t210705 = P15_92897; ({ const Value t210706[] = {({ const Value t210707[] = {TX(9989)}; call(G.s_4156, undefined, t210707, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t210705, NM(1869), SITE(137238), t210706, uint32_t(4)); }); });
(void)({ const Value t210708 = P15_92897; ({ const Value t210709[] = {({ const Value t210710[] = {TX(9990)}; call(G.s_4156, undefined, t210710, uint32_t(1)); })}; invoke(t210708, NM(127), SITE(137239), t210709, uint32_t(1)); }); });
(void)({ const Value t210711 = P15_92897; ({ const Value t210712[] = {({ const Value t210713[] = {TX(9990)}; call(G.s_4156, undefined, t210713, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t210711, NM(570), SITE(137240), t210712, uint32_t(4)); }); });
(void)({ const Value t210714 = P15_92897; ({ const Value t210715[] = {({ const Value t210716[] = {TX(9991)}; call(G.s_4156, undefined, t210716, uint32_t(1)); }), TX(356)}; invoke(t210714, NM(127), SITE(137241), t210715, uint32_t(2)); }); });
Value I2_92899 = ({ const Value t210717[] = {TX(9992)}; call(G.s_4156, undefined, t210717, uint32_t(1)); });
(void)({ const Value t210718 = P15_92897; ({ const Value t210719[] = {I2_92899, TX(242)}; invoke(t210718, NM(127), SITE(137242), t210719, uint32_t(2)); }); });
(void)({ const Value t210720 = P15_92897; ({ const Value t210721[] = {I2_92899, Value(0.8), TX(356), Value(0.9)}; invoke(t210720, NM(570), SITE(137243), t210721, uint32_t(4)); }); });
(void)({ const Value t210722 = P15_92897; ({ const Value t210723[] = {I2_92899, Value(0.35), TX(2576), Value(0.7)}; invoke(t210722, NM(570), SITE(137244), t210723, uint32_t(4)); }); });
Value W9_92900 = ({ const Value t210724[] = {TX(9993)}; call(G.s_4156, undefined, t210724, uint32_t(1)); });
(void)({ const Value t210725 = P15_92897; ({ const Value t210726[] = {W9_92900, TX(263)}; invoke(t210725, NM(127), SITE(137245), t210726, uint32_t(2)); }); });
(void)({ const Value t210727 = P15_92897; ({ const Value t210728[] = {W9_92900, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.6), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.03)})})}; invoke(t210727, NM(1869), SITE(137246), t210728, uint32_t(4)); }); });
(void)({ const Value t210729 = P15_92897; ({ const Value t210730[] = {W9_92900, Value(0.35), TX(242), Value(0.6)}; invoke(t210729, NM(570), SITE(137247), t210730, uint32_t(4)); }); });
(void)({ const Value t210731 = P15_92897; ({ const Value t210732[] = {({ const Value t210733[] = {TX(9994)}; call(G.s_4156, undefined, t210733, uint32_t(1)); })}; invoke(t210731, NM(127), SITE(137248), t210732, uint32_t(1)); }); });
Value A3_92901 = ({ const Value t210734[] = {TX(9995)}; call(G.m_4157, undefined, t210734, uint32_t(1)); });
(void)({ const Value t210735 = P15_92897; ({ const Value t210736[] = {A3_92901, TX(242)}; invoke(t210735, NM(202), SITE(137249), t210736, uint32_t(2)); }); });
(void)({ const Value t210737 = P15_92897; ({ const Value t210738[] = {A3_92901, Value(0.8), TX(289), Value(0.6)}; invoke(t210737, NM(204), SITE(137250), t210738, uint32_t(4)); }); });
(void)({ const Value t210739 = P15_92897; ({ const Value t210740[] = {A3_92901, Value(0.35), TX(2576), Value(0.8)}; invoke(t210739, NM(204), SITE(137251), t210740, uint32_t(4)); }); });
(void)({ const Value t210741 = P15_92897; ({ const Value t210742[] = {({ const Value t210743[] = {TX(9996)}; call(G.s_4156, undefined, t210743, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210741, NM(1869), SITE(137252), t210742, uint32_t(4)); }); });
Value H6_92902 = ({ const Value t210744[] = {TX(9997)}; call(G.m_4157, undefined, t210744, uint32_t(1)); });
(void)({ const Value t210745 = P15_92897; ({ const Value t210746[] = {({ const Value t210747[] = {TX(9998)}; call(G.m_4157, undefined, t210747, uint32_t(1)); }), TX(242)}; invoke(t210745, NM(202), SITE(137253), t210746, uint32_t(2)); }); });
(void)({ const Value t210748 = P15_92897; ({ const Value t210749[] = {H6_92902, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t210748, NM(202), SITE(137254), t210749, uint32_t(2)); }); });
(void)({ const Value t210750 = P15_92897; ({ const Value t210751[] = {H6_92902, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t210750, NM(266), SITE(137255), t210751, uint32_t(4)); }); });
Value V5_92903 = ({ const Value t210752[] = {TX(9999)}; call(G.m_4157, undefined, t210752, uint32_t(1)); });
(void)({ const Value t210753 = P15_92897; ({ const Value t210754[] = {V5_92903, TX(242)}; invoke(t210753, NM(202), SITE(137256), t210754, uint32_t(2)); }); });
(void)({ const Value t210755 = P15_92897; ({ const Value t210756[] = {V5_92903, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t210755, NM(266), SITE(137257), t210756, uint32_t(4)); }); });
(void)({ const Value t210757 = P15_92897; ({ const Value t210758[] = {H6_92902, Value(0.4), TX(242), Value(0.7)}; invoke(t210757, NM(204), SITE(137258), t210758, uint32_t(4)); }); });
(void)({ const Value t210759 = P15_92897; ({ const Value t210760[] = {({ const Value t210761[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4160, undefined, t210761, uint32_t(5)); })}; invoke(t210759, NM(127), SITE(137259), t210760, uint32_t(1)); }); });
(void)({ const Value t210762 = P15_92897; ({ const Value t210763[] = {({ const Value t210764[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4160, undefined, t210764, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t210762, NM(1869), SITE(137260), t210763, uint32_t(4)); }); });
(void)({ const Value t210765 = P15_92897; ({ const Value t210766[] = {({ const Value t210767[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4160, undefined, t210767, uint32_t(5)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t210765, NM(570), SITE(137261), t210766, uint32_t(4)); }); });
(void)({ const Value t210768 = P15_92897; ({ const Value t210769[] = {TX(10000), Value(1.0), TX(356), Value(1.0)}; invoke(t210768, NM(570), SITE(137262), t210769, uint32_t(4)); }); });
for (Walk t210770(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t210770.next();) { const Value t210771 = listOf(t210770.now()); Value a2_92908 = element(t210771, 0.0); Value b_92909 = element(t210771, 1.0); Value c2_92910 = element(t210771, 2.0); Value d_92911 = element(t210771, 3.0); Value w_92912 = element(t210771, 4.0);
{
(void)({ const Value t210772 = P15_92897; ({ const Value t210773[] = {glue({TX(260), a2_92908, TX(1), b_92909, TX(241), c2_92910, TX(1), d_92911}), w_92912, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t210772, NM(570), SITE(137263), t210773, uint32_t(4)); }); });
(void)({ const Value t210774 = P15_92897; ({ const Value t210775[] = {glue({TX(260), a2_92908, TX(1), add(b_92909, Value((num(w_92912) * 0.25))), TX(241), c2_92910, TX(1), add(d_92911, Value((num(w_92912) * 0.25)))}), Value((num(w_92912) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t210774, NM(570), SITE(137264), t210775, uint32_t(4)); }); });
}
}
(void)({ const Value t210776 = P15_92897; ({ const Value t210777[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t210776, NM(719), SITE(137265), t210777, uint32_t(3)); }); });
(void)({ const Value t210778 = P15_92897; ({ const Value t210779[] = {({ const Value t210780[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4160, undefined, t210780, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t210778, NM(1869), SITE(137266), t210779, uint32_t(4)); }); });
(void)({ const Value t210781 = P15_92897; ({ const Value t210782[] = {({ const Value t210783[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4160, undefined, t210783, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t210781, NM(570), SITE(137267), t210782, uint32_t(4)); }); });
Value N8_92904 = ({ const Value t210784[] = {TX(10001)}; call(G.m_4157, undefined, t210784, uint32_t(1)); });
(void)({ const Value t210785 = P15_92897; ({ const Value t210786[] = {N8_92904}; invoke(t210785, NM(202), SITE(137268), t210786, uint32_t(1)); }); });
(void)({ const Value t210787 = P15_92897; ({ const Value t210788[] = {N8_92904, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.3), TX(356), Value(0.1)}), listed({Value(0.65), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t210787, NM(266), SITE(137269), t210788, uint32_t(4)); }); });
(void)({ const Value t210789 = P15_92897; ({ const Value t210790[] = {N8_92904, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.22), TX(1850), Value(0.05)}), listed({Value(0.5), TX(289), Value(0.2)}), listed({Value(0.78), TX(1850), Value(0.05)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t210789, NM(1868), SITE(137270), t210790, uint32_t(4)); }); });
(void)({ const Value t210791 = P15_92897; ({ const Value t210792[] = {N8_92904, Value(0.4), TX(2576), Value(0.7)}; invoke(t210791, NM(204), SITE(137271), t210792, uint32_t(4)); }); });
(void)({ const Value t210793 = P15_92897; ({ const Value t210794[] = {({ const Value t210796 = ({ const Value t210795[] = {TX(10002)}; call(G.m_4157, undefined, t210795, uint32_t(1)); }); ({ const Value t210797[] = {TX(262), TX(2)}; invoke(t210796, NM(1573), SITE(137272), t210797, uint32_t(2)); }); }), Value(0.3), TX(289), Value(0.3)}; invoke(t210793, NM(204), SITE(137273), t210794, uint32_t(4)); }); });
(void)({ const Value t210798 = P15_92897; ({ const Value t210799[] = {TX(10003), Value(0.5), TX(242), Value(0.9)}; invoke(t210798, NM(204), SITE(137274), t210799, uint32_t(4)); }); });
(void)({ const Value t210800 = P15_92897; ({ const Value t210801[] = {TX(10004), Value(0.4), TX(242), Value(0.8)}; invoke(t210800, NM(570), SITE(137275), t210801, uint32_t(4)); }); });
(void)({ const Value t210802 = P15_92897; ({ const Value t210803[] = {({ const Value t210804[] = {TX(10005)}; call(G.s_4156, undefined, t210804, uint32_t(1)); }), TX(356)}; invoke(t210802, NM(127), SITE(137276), t210803, uint32_t(2)); }); });
(void)({ const Value t210805 = P15_92897; ({ const Value t210806[] = {({ const Value t210807[] = {TX(10006)}; call(G.s_4156, undefined, t210807, uint32_t(1)); })}; invoke(t210805, NM(127), SITE(137277), t210806, uint32_t(1)); }); });
Value X_92905 = ({ const Value t210808[] = {TX(10007)}; call(G.m_4157, undefined, t210808, uint32_t(1)); });
Value Y_92906 = ({ const Value t210809[] = {TX(10008)}; call(G.s_4156, undefined, t210809, uint32_t(1)); });
(void)({ const Value t210810 = P15_92897; ({ const Value t210811[] = {Y_92906, TX(263)}; invoke(t210810, NM(127), SITE(137278), t210811, uint32_t(2)); }); });
(void)({ const Value t210812 = P15_92897; ({ const Value t210813[] = {Y_92906, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.03)})})}; invoke(t210812, NM(1869), SITE(137279), t210813, uint32_t(4)); }); });
(void)({ const Value t210814 = P15_92897; ({ const Value t210815[] = {Y_92906, Value(0.35), TX(242), Value(0.6)}; invoke(t210814, NM(570), SITE(137280), t210815, uint32_t(4)); }); });
(void)({ const Value t210816 = P15_92897; ({ const Value t210817[] = {({ const Value t210818[] = {TX(10009)}; call(G.s_4156, undefined, t210818, uint32_t(1)); }), Value(0.4), TX(242), Value(0.65)}; invoke(t210816, NM(570), SITE(137281), t210817, uint32_t(4)); }); });
(void)({ const Value t210819 = P15_92897; ({ const Value t210820[] = {X_92905, TX(263)}; invoke(t210819, NM(202), SITE(137282), t210820, uint32_t(2)); }); });
(void)({ const Value t210821 = P15_92897; ({ const Value t210822[] = {X_92905, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t210821, NM(266), SITE(137283), t210822, uint32_t(4)); }); });
(void)({ const Value t210823 = P15_92897; ({ const Value t210824[] = {X_92905, Value(0.35), TX(242), Value(0.6)}; invoke(t210823, NM(204), SITE(137284), t210824, uint32_t(4)); }); });
(void)({ const Value t210825 = P15_92897; ({ const Value t210826[] = {({ const Value t210827[] = {TX(10010)}; call(G.s_4156, undefined, t210827, uint32_t(1)); }), Value(0.8), TX(387), Value(1.0)}; invoke(t210825, NM(204), SITE(137285), t210826, uint32_t(4)); }); });
Value Z6_92907 = ({ const Value t210828[] = {TX(10011)}; call(G.s_4156, undefined, t210828, uint32_t(1)); });
(void)({ const Value t210829 = P15_92897; ({ const Value t210830[] = {Z6_92907}; invoke(t210829, NM(127), SITE(137286), t210830, uint32_t(1)); }); });
(void)({ const Value t210831 = P15_92897; ({ const Value t210832[] = {Z6_92907, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210831, NM(1869), SITE(137287), t210832, uint32_t(4)); }); });
(void)({ const Value t210833 = P15_92897; ({ const Value t210834[] = {Z6_92907, Value(0.35), TX(2576), Value(0.7)}; invoke(t210833, NM(570), SITE(137288), t210834, uint32_t(4)); }); });
return undefined;
}
// rr 130855
Value w15924(const Call& c) { (void)c;     Value x_94063 = c[0]; Value y_94064 = c[1]; Value w_94065 = c[2]; Value h4_94066 = c[3]; Value t219393 = c[4]; if (t219393.undef()) t219393 = Value(1.0); Value r_94067 = t219393; 
return glue({TX(260), add(x_94063, r_94067), TX(1), y_94064, TX(241), Value((num(add(x_94063, w_94065)) - num(r_94067))), TX(1), y_94064, TX(261), add(x_94063, w_94065), TX(1), y_94064, TX(231), add(x_94063, w_94065), TX(1), add(y_94064, r_94067), TX(241), add(x_94063, w_94065), TX(1), Value((num(add(y_94064, h4_94066)) - num(r_94067))), TX(261), add(x_94063, w_94065), TX(1), add(y_94064, h4_94066), TX(231), Value((num(add(x_94063, w_94065)) - num(r_94067))), TX(1), add(y_94064, h4_94066), TX(241), add(x_94063, r_94067), TX(1), add(y_94064, h4_94066), TX(261), x_94063, TX(1), add(y_94064, h4_94066), TX(231), x_94063, TX(1), Value((num(add(y_94064, h4_94066)) - num(r_94067))), TX(241), x_94063, TX(1), add(y_94064, r_94067), TX(261), x_94063, TX(1), y_94064, TX(231), add(x_94063, r_94067), TX(1), y_94064, TX(262)});
}
// p 130938
Value f15941(Value q2_94150, Value t_94151, Value x_94141, Value y_94142) { 
return glue({({ const Value t219552 = add(x_94141, Value((std::cos(((num(t_94151) * M_PI) / 180.0)) * num(q2_94150)))); ({ const Value t219553[] = {Value(2.0)}; invoke(t219552, NM(195), SITE(140391), t219553, uint32_t(1)); }); }), TX(1), ({ const Value t219554 = add(y_94142, Value((std::sin(((num(t_94151) * M_PI) / 180.0)) * num(q2_94150)))); ({ const Value t219555[] = {Value(2.0)}; invoke(t219554, NM(195), SITE(140392), t219555, uint32_t(1)); }); })});
}
// front 131006
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94156 = c[0]; 
(void)({ const Value t219650 = P15_94156; ({ const Value t219651[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t219650, NM(719), SITE(140433), t219651, uint32_t(3)); }); });
(void)({ const Value t219652 = P15_94156; ({ const Value t219653[] = {TX(11701), TX(242)}; invoke(t219652, NM(202), SITE(140434), t219653, uint32_t(2)); }); });
Value O2_94157 = ({ const Value t219654[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_4264, undefined, t219654, uint32_t(1)); });
(void)({ const Value t219655[] = {P15_94156, O2_94157, Value(84.0), Value(137.0)}; call(G.shell3_4268, undefined, t219655, uint32_t(4)); });
(void)({ const Value t219656[] = {P15_94156, ({ const Value t219657[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4264, undefined, t219657, uint32_t(1)); }), ({ const Value t219658[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4264, undefined, t219658, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane8_4269, undefined, t219656, uint32_t(5)); });
(void)({ const Value t219659 = P15_94156; ({ const Value t219660[] = {TX(11702), Value(0.9), TX(242)}; invoke(t219659, NM(204), SITE(140435), t219660, uint32_t(3)); }); });
(void)({ const Value t219661 = P15_94156; ({ const Value t219662[] = {TX(11703), Value(0.9), TX(242)}; invoke(t219661, NM(204), SITE(140436), t219662, uint32_t(3)); }); });
(void)({ const Value t219663 = P15_94156; ({ const Value t219664[] = {({ const Value t219665[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_4264, undefined, t219665, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.35), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t219663, NM(266), SITE(140437), t219664, uint32_t(4)); }); });
(void)({ const Value t219666 = P15_94156; ({ const Value t219667[] = {TX(11704), Value(0.55), TX(2576), Value(0.8)}; invoke(t219666, NM(570), SITE(140438), t219667, uint32_t(4)); }); });
(void)({ const Value t219668 = P15_94156; ({ const Value t219669[] = {TX(11705), Value(0.6), TX(2576), Value(0.5)}; invoke(t219668, NM(570), SITE(140439), t219669, uint32_t(4)); }); });
(void)({ const Value t219670 = P15_94156; ({ const Value t219671[] = {TX(11706), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.05)})})}; invoke(t219670, NM(1869), SITE(140440), t219671, uint32_t(4)); }); });
(void)({ const Value t219672 = P15_94156; ({ const Value t219673[] = {TX(11707), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t219672, NM(1869), SITE(140441), t219673, uint32_t(4)); }); });
Value G17_94158 = ({ const Value t219674[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4264, undefined, t219674, uint32_t(1)); });
(void)({ const Value t219675 = P15_94156; ({ const Value t219676[] = {G17_94158, TX(242)}; invoke(t219675, NM(202), SITE(140442), t219676, uint32_t(2)); }); });
{ double y_94159 = 54.0;
for (; (y_94159 < 70.0); (void)(y_94159 = (y_94159 + 2.0))) {
(void)({ const Value t219678 = P15_94156; ({ const Value t219679[] = {glue({TX(11708), Value(y_94159), TX(241), Value((((y_94159 < 57.0) || (y_94159 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_94159)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t219678, NM(570), SITE(140443), t219679, uint32_t(4)); }); });
} }
(void)({ const Value t219680[] = {P15_94156, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_4274, undefined, t219680, uint32_t(4)); });
(void)({ const Value t219681[] = {P15_94156, Value(61.4), Value(61.4), Value(7.5), TX(212)}; call(G.glassRound_4274, undefined, t219681, uint32_t(5)); });
(void)({ const Value t219682 = P15_94156; ({ const Value t219683[] = {({ const Value t219684[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4266, undefined, t219684, uint32_t(5)); }), TX(363)}; invoke(t219682, NM(127), SITE(140444), t219683, uint32_t(2)); }); });
(void)({ const Value t219685 = P15_94156; ({ const Value t219686[] = {({ const Value t219687[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4266, undefined, t219687, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219685, NM(1869), SITE(140445), t219686, uint32_t(4)); }); });
(void)({ const Value t219688 = P15_94156; ({ const Value t219689[] = {({ const Value t219690[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_4266, undefined, t219690, uint32_t(5)); }), TX(242)}; invoke(t219688, NM(127), SITE(140446), t219689, uint32_t(2)); }); });
for (Walk t219691(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t219691.next();) { Value x_94160 = t219691.now();
(void)({ const Value t219692 = P15_94156; ({ const Value t219693[] = {glue({TX(260), x_94160, TX(11709), x_94160, TX(11710)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219692, NM(570), SITE(140447), t219693, uint32_t(4)); }); });
}
(void)({ const Value t219694 = P15_94156; ({ const Value t219695[] = {TX(11711), Value(1.0), TX(2576), Value(0.95)}; invoke(t219694, NM(204), SITE(140448), t219695, uint32_t(4)); }); });
(void)({ const Value t219696 = P15_94156; ({ const Value t219697[] = {({ const Value t219698[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_4264, undefined, t219698, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(387), Value(0.0)}), listed({Value(0.75), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t219696, NM(266), SITE(140449), t219697, uint32_t(4)); }); });
(void)({ const Value t219699 = P15_94156; ({ const Value t219700[] = {TX(11712), TX(242)}; invoke(t219699, NM(202), SITE(140450), t219700, uint32_t(2)); }); });
(void)({ const Value t219701 = P15_94156; ({ const Value t219702[] = {TX(11713), TX(242)}; invoke(t219701, NM(127), SITE(140451), t219702, uint32_t(2)); }); });
(void)({ const Value t219703 = P15_94156; ({ const Value t219704[] = {({ const Value t219705[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_4266, undefined, t219705, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t219703, NM(127), SITE(140452), t219704, uint32_t(3)); }); });
(void)({ const Value t219706 = P15_94156; ({ const Value t219707[] = {TX(1937), ({ const Value t219708[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_4266, undefined, t219708, uint32_t(5)); })}; invoke(t219706, NM(287), SITE(140453), t219707, uint32_t(2)); }); });
for (Walk t219709(listed({Value(57.0), Value(60.4), Value(63.8)})); t219709.next();) { Value x_94161 = t219709.now();
(void)({ const Value t219710 = P15_94156; ({ const Value t219711[] = {glue({TX(260), x_94161, TX(11714), x_94161, TX(11715)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t219710, NM(570), SITE(140454), t219711, uint32_t(4)); }); });
}
(void)({ const Value t219712 = P15_94156; ({ const Value t219713[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t219712, NM(631), SITE(140455), t219713, uint32_t(4)); }); });
(void)({ const Value t219714 = P15_94156; ({ const Value t219715[] = {TX(11716), Value(0.5), TX(2576), Value(0.55)}; invoke(t219714, NM(204), SITE(140456), t219715, uint32_t(4)); }); });
(void)({ const Value t219716 = P15_94156; ({ const Value t219717[] = {({ const Value t219718[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_4266, undefined, t219718, uint32_t(5)); }), TX(242)}; invoke(t219716, NM(127), SITE(140457), t219717, uint32_t(2)); }); });
(void)({ const Value t219719 = P15_94156; ({ const Value t219720[] = {({ const Value t219721[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_4266, undefined, t219721, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219719, NM(127), SITE(140458), t219720, uint32_t(2)); }); });
{ double x_94162 = 56.4;
for (; (x_94162 < 69.0); (void)(x_94162 = (x_94162 + 1.8))) {
(void)({ const Value t219723 = P15_94156; ({ const Value t219724[] = {glue({TX(260), Value(x_94162), TX(11717), Value(x_94162), TX(11718)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t219723, NM(570), SITE(140459), t219724, uint32_t(4)); }); });
} }
for (Walk t219725(listed({Value(28.0), Value(30.4), Value(32.8)})); t219725.next();) { Value y_94163 = t219725.now();
(void)({ const Value t219726 = P15_94156; ({ const Value t219727[] = {glue({TX(11719), y_94163, TX(10078), y_94163}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t219726, NM(570), SITE(140460), t219727, uint32_t(4)); }); });
}
(void)({ const Value t219728 = P15_94156; ({ const Value t219729[] = {({ const Value t219730[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_4266, undefined, t219730, uint32_t(5)); }), TX(242)}; invoke(t219728, NM(202), SITE(140461), t219729, uint32_t(2)); }); });
(void)({ const Value t219731 = P15_94156; ({ const Value t219732[] = {({ const Value t219733[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4266, undefined, t219733, uint32_t(5)); }), TX(242)}; invoke(t219731, NM(202), SITE(140462), t219732, uint32_t(2)); }); });
for (Walk t219734(listed({Value((-7.6)), Value(7.6)})); t219734.next();) { Value x_94164 = t219734.now();
(void)({ const Value t219735 = P15_94156; ({ const Value t219736[] = {glue({TX(260), x_94164, TX(11720), x_94164, TX(11721)}), Value(0.7), TX(387), Value(0.9)}; invoke(t219735, NM(204), SITE(140463), t219736, uint32_t(4)); }); });
}
(void)({ const Value t219737 = P15_94156; ({ const Value t219738[] = {({ const Value t219739[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_4264, undefined, t219739, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(0.55), TX(387), Value(0.0)}), listed({Value(0.9), TX(289), Value(0.32)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t219737, NM(266), SITE(140464), t219738, uint32_t(4)); }); });
(void)({ const Value t219740 = P15_94156; ({ const Value t219741[] = {({ const Value t219742[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4266, undefined, t219742, uint32_t(5)); }), TX(242)}; invoke(t219740, NM(202), SITE(140465), t219741, uint32_t(2)); }); });
for (Walk t219743(listed({Value((-7.6)), Value(7.6)})); t219743.next();) { Value x_94165 = t219743.now();
(void)({ const Value t219744 = P15_94156; ({ const Value t219745[] = {glue({TX(260), x_94165, TX(11720), x_94165, TX(11721)}), Value(0.7), TX(356), Value(1.0)}; invoke(t219744, NM(204), SITE(140466), t219745, uint32_t(4)); }); });
}
return undefined;
}
// dash 131057
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94168 = c[0]; 
(void)({ const Value t219752[] = {P15_94168, TX(11725), Value((-27.0)), Value((-14.4))}; call(G.lid3_4278, undefined, t219752, uint32_t(4)); });
(void)({ const Value t219753 = P15_94168; ({ const Value t219754[] = {TX(11726), TX(242)}; invoke(t219753, NM(202), SITE(140470), t219754, uint32_t(2)); }); });
(void)({ const Value t219755 = P15_94168; ({ const Value t219756[] = {TX(11727), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t219755, NM(266), SITE(140471), t219756, uint32_t(4)); }); });
(void)({ const Value t219757[] = {P15_94168, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_4275, undefined, t219757, uint32_t(6)); });
(void)({ const Value t219758 = P15_94168; ({ const Value t219759[] = {TX(11728), Value(0.5), TX(242), Value(0.8)}; invoke(t219758, NM(204), SITE(140472), t219759, uint32_t(4)); }); });
(void)({ const Value t219760[] = {P15_94168, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_4276, undefined, t219760, uint32_t(4)); });
(void)({ const Value t219761 = P15_94168; ({ const Value t219762[] = {TX(11729), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t219761, NM(202), SITE(140473), t219762, uint32_t(2)); }); });
(void)({ const Value t219763 = P15_94168; ({ const Value t219764[] = {TX(11730), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t219763, NM(204), SITE(140474), t219764, uint32_t(4)); }); });
(void)({ const Value t219765[] = {P15_94168, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4275, undefined, t219765, uint32_t(6)); });
(void)({ const Value t219766[] = {P15_94168, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4275, undefined, t219766, uint32_t(6)); });
(void)({ const Value t219767 = P15_94168; ({ const Value t219768[] = {({ const Value t219769[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_4266, undefined, t219769, uint32_t(5)); }), TX(242)}; invoke(t219767, NM(202), SITE(140475), t219768, uint32_t(2)); }); });
(void)({ const Value t219770 = P15_94168; ({ const Value t219771[] = {({ const Value t219772[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_4266, undefined, t219772, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t219770, NM(202), SITE(140476), t219771, uint32_t(3)); }); });
(void)({ const Value t219773 = P15_94168; ({ const Value t219774[] = {({ const Value t219775[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_4266, undefined, t219775, uint32_t(5)); }), TX(242)}; invoke(t219773, NM(202), SITE(140477), t219774, uint32_t(2)); }); });
for (Walk t219776(listed({Value(53.0), Value(55.6), Value(58.2)})); t219776.next();) { Value x_94169 = t219776.now();
for (Walk t219777(listed({Value((-37.8)), Value((-35.6))})); t219777.next();) { Value y_94170 = t219777.now();
(void)({ const Value t219778 = P15_94168; ({ const Value t219779[] = {({ const Value t219780[] = {x_94169, y_94170, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_4266, undefined, t219780, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t219778, NM(202), SITE(140478), t219779, uint32_t(2)); }); });
}
}
for (Walk t219781(listed({Value(33.6), Value(45.0), Value(56.4)})); t219781.next();) { Value x_94171 = t219781.now();
(void)({ const Value t219782[] = {P15_94168, x_94171, Value((-44.6)), Value(2.8)}; call(G.knob_4276, undefined, t219782, uint32_t(4)); });
}
(void)({ const Value t219783 = P15_94168; ({ const Value t219784[] = {TX(11731), Value(0.5), TX(242), Value(0.8)}; invoke(t219783, NM(204), SITE(140479), t219784, uint32_t(4)); }); });
(void)({ const Value t219785[] = {P15_94168, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_4275, undefined, t219785, uint32_t(6)); });
(void)({ const Value t219786[] = {P15_94168, Value(34.0), Value(17.6)}; call(G.mirror8_4279, undefined, t219786, uint32_t(3)); });
return undefined;
}
// rear 133147
Value w16028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94677 = c[0]; 
Value D10_94678 = ({ const Value t223300[] = {G.B38_4311}; call(G.sym_4232, undefined, t223300, uint32_t(1)); });
(void)({ const Value t223301 = P15_94677; ({ const Value t223302[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t223301, NM(719), SITE(141847), t223302, uint32_t(3)); }); });
(void)({ const Value t223303[] = {P15_94677, Value(106.0), Value(14.0), Value(40.0)}; call(G.under9_4238, undefined, t223303, uint32_t(4)); });
for (Walk t223304(listed({Value((-11.0)), Value(11.0)})); t223304.next();) { Value x_94685 = t223304.now();
{
(void)({ const Value t223305 = P15_94677; ({ const Value t223306[] = {({ const Value t223307[] = {x_94685, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_4235, undefined, t223307, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t223305, NM(266), SITE(141848), t223306, uint32_t(4)); }); });
}
}
(void)({ const Value t223308 = P15_94677; ({ const Value t223309[] = {D10_94678}; invoke(t223308, NM(202), SITE(141849), t223309, uint32_t(1)); }); });
(void)({ const Value t223310[] = {P15_94677, D10_94678, Value(82.8), Value(30.0), Value(122.2)}; call(G.round12_4236, undefined, t223310, uint32_t(5)); });
(void)({ const Value t223311[] = {P15_94677, D10_94678, Value(62.0), Value(74.0), Value(84.0), TX(289), Value(0.34)}; call(G.band6_4237, undefined, t223311, uint32_t(7)); });
(void)({ const Value t223312 = P15_94677; ({ const Value t223313[] = {TX(12443), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.6), TX(356), Value(0.34)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t223312, NM(1869), SITE(141850), t223313, uint32_t(4)); }); });
(void)({ const Value t223314 = P15_94677; ({ const Value t223315[] = {TX(12444), Value(0.5), TX(356), Value(0.5)}; invoke(t223314, NM(570), SITE(141851), t223315, uint32_t(4)); }); });
(void)({ const Value t223316 = P15_94677; ({ const Value t223317[] = {TX(12445), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t223316, NM(127), SITE(141852), t223317, uint32_t(2)); }); });
(void)({ const Value t223318 = P15_94677; ({ const Value t223319[] = {TX(12446), Value(0.7), TX(363), Value(0.95)}; invoke(t223318, NM(570), SITE(141853), t223319, uint32_t(4)); }); });
Value K_94679 = TX(12447);
(void)({ const Value t223320 = P15_94677; ({ const Value t223321[] = {({ const Value t223322[] = {K_94679}; call(G.sym_4232, undefined, t223322, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(289), Value(0.34)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t223320, NM(266), SITE(141854), t223321, uint32_t(4)); }); });
(void)({ const Value t223323 = P15_94677; ({ const Value t223324[] = {({ const Value t223325[] = {K_94679}; call(G.sym_4232, undefined, t223325, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t223323, NM(204), SITE(141855), t223324, uint32_t(4)); }); });
Value W9_94680 = ({ const Value t223326[] = {TX(12448)}; call(G.sym_4232, undefined, t223326, uint32_t(1)); }); Value V5_94681 = ({ const Value t223327[] = {TX(12449)}; call(G.sym_4232, undefined, t223327, uint32_t(1)); });
(void)({ const Value t223328[] = {P15_94677, W9_94680, V5_94681, Value(88.0), Value(107.0)}; call(G.pane7_4239, undefined, t223328, uint32_t(5)); });
(void)({ const Value t223329 = P15_94677; ({ const Value t223330[] = {W9_94680, Value(0.9), TX(363), Value(0.95)}; invoke(t223329, NM(204), SITE(141856), t223330, uint32_t(4)); }); });
(void)({ const Value t223331 = P15_94677; ({ const Value t223332[] = {W9_94680, Value(0.25), TX(2576), Value(0.5)}; invoke(t223331, NM(204), SITE(141857), t223332, uint32_t(4)); }); });
for (Walk t223333(listed({Value((-10.0)), Value(10.0)})); t223333.next();) { Value x_94686 = t223333.now();
(void)({ const Value t223334 = P15_94677; ({ const Value t223335[] = {({ const Value t223336[] = {x_94686, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_4235, undefined, t223336, uint32_t(5)); }), TX(363), Value((less(x_94686, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t223334, NM(202), SITE(141858), t223335, uint32_t(3)); }); });
}
Value R5_94682 = TX(12450);
(void)({ const Value t223337 = P15_94677; ({ const Value t223338[] = {R5_94682, TX(242)}; invoke(t223337, NM(202), SITE(141859), t223338, uint32_t(2)); }); });
(void)({ const Value t223339 = P15_94677; ({ const Value t223340[] = {R5_94682, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(387), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t223339, NM(266), SITE(141860), t223340, uint32_t(4)); }); });
(void)({ const Value t223341 = P15_94677; ({ const Value t223342[] = {R5_94682, Value(0.4), TX(2576), Value(0.7)}; invoke(t223341, NM(204), SITE(141861), t223342, uint32_t(4)); }); });
(void)({ const Value t223343 = P15_94677; ({ const Value t223344[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t223343, NM(631), SITE(141862), t223344, uint32_t(4)); }); });
(void)({ const Value t223345 = P15_94677; ({ const Value t223346[] = {({ const Value t223347[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_4235, undefined, t223347, uint32_t(5)); }), TX(363)}; invoke(t223345, NM(202), SITE(141863), t223346, uint32_t(2)); }); });
(void)({ const Value t223348 = P15_94677; ({ const Value t223349[] = {TX(2595), ({ const Value t223350[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_4235, undefined, t223350, uint32_t(5)); })}; invoke(t223348, NM(287), SITE(141864), t223349, uint32_t(2)); }); });
Value L3_94683 = TX(12451);
(void)({ const Value t223351 = P15_94677; ({ const Value t223352[] = {L3_94683, TX(363)}; invoke(t223351, NM(127), SITE(141865), t223352, uint32_t(2)); }); });
(void)({ const Value t223353 = P15_94677; ({ const Value t223354[] = {L3_94683, Value(0.4), TX(2576), Value(0.75)}; invoke(t223353, NM(570), SITE(141866), t223354, uint32_t(4)); }); });
(void)({ const Value t223355 = P15_94677; ({ const Value t223356[] = {TX(47), TX(12452), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t223355, NM(287), SITE(141867), t223356, uint32_t(3)); }); });
(void)({ const Value t223357 = P15_94677; ({ const Value t223358[] = {TX(1937), TX(12453), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t223357, NM(287), SITE(141868), t223358, uint32_t(3)); }); });
(void)({ const Value t223359 = P15_94677; ({ const Value t223360[] = {({ const Value t223361[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4234, undefined, t223361, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t223359, NM(127), SITE(141869), t223360, uint32_t(2)); }); });
(void)({ const Value t223362 = P15_94677; ({ const Value t223363[] = {({ const Value t223364[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4234, undefined, t223364, uint32_t(3)); }), Value(0.3), TX(2603), Value(0.8)}; invoke(t223362, NM(570), SITE(141870), t223363, uint32_t(4)); }); });
(void)({ const Value t223365 = P15_94677; ({ const Value t223366[] = {({ const Value t223367[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_4234, undefined, t223367, uint32_t(4)); }), TX(263), Value(0.4)}; invoke(t223365, NM(127), SITE(141871), t223366, uint32_t(3)); }); });
{ double x_94687 = 44.0;
for (; (x_94687 < 63.0); (void)(x_94687 = (x_94687 + 1.5))) {
(void)({ const Value t223369 = P15_94677; ({ const Value t223370[] = {glue({TX(260), Value(x_94687), TX(12454), Value(x_94687), TX(12216)}), Value(0.18), TX(242), Value(0.3)}; invoke(t223369, NM(570), SITE(141872), t223370, uint32_t(4)); }); });
} }
Value U2_94684 = TX(12455);
(void)({ const Value t223371 = P15_94677; ({ const Value t223372[] = {U2_94684, TX(363)}; invoke(t223371, NM(127), SITE(141873), t223372, uint32_t(2)); }); });
(void)({ const Value t223373 = P15_94677; ({ const Value t223374[] = {U2_94684, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2576), Value(0.7)}), listed({Value(0.3), TX(2603), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t223373, NM(1869), SITE(141874), t223374, uint32_t(4)); }); });
(void)({ const Value t223375 = P15_94677; ({ const Value t223376[] = {U2_94684, Value(0.4), TX(2576), Value(0.7)}; invoke(t223375, NM(570), SITE(141875), t223376, uint32_t(4)); }); });
(void)({ const Value t223377[] = {P15_94677, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_4313, undefined, t223377, uint32_t(4)); });
(void)({ const Value t223378 = P15_94677; ({ const Value t223379[] = {TX(12456), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t223378, NM(1869), SITE(141876), t223379, uint32_t(4)); }); });
for (Walk t223380(listed({Value((-11.0)), Value(11.0)})); t223380.next();) { Value x_94688 = t223380.now();
(void)({ const Value t223381 = P15_94677; ({ const Value t223382[] = {x_94688, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t223381, NM(898), SITE(141877), t223382, uint32_t(5)); }); });
}
return undefined;
}
// hole3 136189
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95461 = c[0]; Value pts3_95462 = c[1]; Value t228967 = c[2]; if (t228967.undef()) t228967 = Value(object()); Value o_95463 = t228967; 
Value d_95464 = glue({TX(260), ({ const Value t228970 = ({ const Value t228968 = pts3_95462; ({ const Value t228969[] = {Value(function(w16140, "", 1, {}, 2))}; invoke(t228968, NM(16), SITE(143920), t228969, uint32_t(1)); }); }); ({ const Value t228971[] = {TX(241)}; invoke(t228970, NM(17), SITE(143921), t228971, uint32_t(1)); }); }), TX(262)}); Value ys_95465 = ({ const Value t228972 = pts3_95462; ({ const Value t228973[] = {Value(function(w16141, "", 1, {}, 2))}; invoke(t228972, NM(16), SITE(143922), t228973, uint32_t(1)); }); }); double y02_95466 = num(({ const Value t228974 = global(NM(14), SITE(143923)); ({ Arr* t228975 = array(1); spread(t228975, ys_95465); const Value t228975r = invoke(t228974, NM(252), SITE(143924), t228975->a, uint32_t(t228975->n)); keep(t228975); t228975r; }); })); double y12_95467 = num(({ const Value t228976 = global(NM(14), SITE(143925)); ({ Arr* t228977 = array(1); spread(t228977, ys_95465); const Value t228977r = invoke(t228976, NM(251), SITE(143926), t228977->a, uint32_t(t228977->n)); keep(t228977); t228977r; }); })); bool both_95468 = !truthy(get(o_95463, NM(764), SITE(143927))); Value rim4_95469 = (truthy(({ const Value t228978[] = {P15_95461}; call(G.pale_4356, undefined, t228978, uint32_t(1)); })) ? listed({TX(242), Value(0.2)}) : listed({TX(263), Value(0.19)})); Value L3_95470 = (both_95468 ? TX(9002) : TX(2450));
(void)({ const Value t228979 = P15_95461; const Value t228980 = element(t228979, L3_95470); ({ Arr* t228981 = array(3); t228981->push(d_95464); t228981->push(({ const Value t228982 = get(o_95463, NM(3341), SITE(143928)); !t228982.none() ? t228982 : Value(1.7); })); spread(t228981, rim4_95469); const Value t228981r = call(t228980, t228979, t228981->a, uint32_t(t228981->n)); keep(t228981); t228981r; }); });
(void)({ const Value t228983 = P15_95461; const Value t228984 = element(t228983, (both_95468 ? TX(10932) : TX(290))); ({ const Value t228985[] = {d_95464, Value(y02_95466), Value(y12_95467), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t228986 = get(o_95463, NM(367), SITE(143929)); !t228986.none() ? t228986 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1850), Value(1.0)})})}; call(t228984, t228983, t228985, uint32_t(4)); }); });
(void)({ const Value t228987 = P15_95461; const Value t228988 = element(t228987, L3_95470); ({ const Value t228989[] = {d_95464, Value(0.3), TX(2576), Value(0.7)}; call(t228988, t228987, t228989, uint32_t(4)); }); });


if (truthy(get(o_95463, NM(987), SITE(143930)))) {
{
double w_95488 = (((y12_95467 - y02_95466) / num(get(o_95463, NM(987), SITE(143931)))) * 0.46);
(void)f16143(get(o_95463, NM(987), SITE(143932)), w_95488, TX(356), 1.0, 0.0, y02_95466, y12_95467, P15_95461, L3_95470, pts3_95462);
(void)f16143(get(o_95463, NM(987), SITE(143933)), (w_95488 * 0.34), TX(289), 0.8, (w_95488 * 0.3), y02_95466, y12_95467, P15_95461, L3_95470, pts3_95462);
}
}
if (truthy(get(o_95463, NM(1315), SITE(143934)))) {
{
(void)f16143(Value(Jround(((y12_95467 - y02_95466) / num(get(o_95463, NM(1315), SITE(143935)))))), 0.3, TX(2602), 0.34, 0.0, y02_95466, y12_95467, P15_95461, L3_95470, pts3_95462);
Value xs_95489 = ({ const Value t228990 = pts3_95462; ({ const Value t228991[] = {Value(function(w16144, "", 1, {}, 2))}; invoke(t228990, NM(16), SITE(143936), t228991, uint32_t(1)); }); }); double x02_95490 = num(({ const Value t228992 = global(NM(14), SITE(143937)); ({ Arr* t228993 = array(1); spread(t228993, xs_95489); const Value t228993r = invoke(t228992, NM(252), SITE(143938), t228993->a, uint32_t(t228993->n)); keep(t228993); t228993r; }); })); double n3_95491 = Jround(({ double t228996 = (num(({ const Value t228994 = global(NM(14), SITE(143939)); ({ Arr* t228995 = array(1); spread(t228995, xs_95489); const Value t228995r = invoke(t228994, NM(251), SITE(143940), t228995->a, uint32_t(t228995->n)); keep(t228995); t228995r; }); })) - x02_95490); (t228996 / num(get(o_95463, NM(1315), SITE(143941)))); }));
{ double i_95493 = 1.0;
for (; (i_95493 < n3_95491); (i_95493 = (i_95493 + 1.0))) {
{
double x_95494 = (x02_95490 + ({ double t228998 = i_95493; (t228998 * num(get(o_95463, NM(1315), SITE(143942)))); }));
Value a2_95495 = null; Value b_95496 = null;
{ double y_95497 = (y02_95466 + 0.3);
for (; (y_95497 < y12_95467); (void)(y_95497 = (y_95497 + 0.6))) {
{
Value c2_95498 = f16142(y_95497, pts3_95462);
if (truthy(({ const Value t229001 = ({ const Value t229000 = c2_95498; !truthy(t229000) ? t229000 : Value(less(element(c2_95498, 0.0), Value(x_95494), 0)); }); !truthy(t229001) ? t229001 : Value(less(element(c2_95498, 1.0), Value(x_95494), 1)); }))) {
{
(void)({ Value t229002 = a2_95495; if (t229002.none()) { t229002 = Value(y_95497); a2_95495 = t229002; } t229002; });
(void)(b_95496 = Value(y_95497));
}
}
}
} }
if ((!equal(a2_95495, null) && ({ Value t229003 = b_95496; less(t229003, a2_95495, 1); }))) {
(void)({ const Value t229004 = P15_95461; const Value t229005 = element(t229004, L3_95470); ({ const Value t229006[] = {glue({TX(260), ({ const Value t229007[] = {Value(x_95494)}; call(G.N5_4351, undefined, t229007, uint32_t(1)); }), TX(1), ({ const Value t229008[] = {a2_95495}; call(G.N5_4351, undefined, t229008, uint32_t(1)); }), TX(241), ({ const Value t229009[] = {Value(x_95494)}; call(G.N5_4351, undefined, t229009, uint32_t(1)); }), TX(1), ({ const Value t229010[] = {b_95496}; call(G.N5_4351, undefined, t229010, uint32_t(1)); })}), Value(0.3), TX(2602), Value(0.34)}; call(t229005, t229004, t229006, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// function 137317
Value w16310(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_96202 = c[0]; 
(void)({ const Value t230540 = global(NM(2352), SITE(144658)); ({ const Value t230541[] = {TX(13518), get(e_96202, NM(2667), SITE(144659))}; invoke(t230540, NM(32), SITE(144660), t230541, uint32_t(2)); }); });
(void)({ const Value t230542 = self; invoke(t230542, NM(476), SITE(144661), nullptr, uint32_t(0)); });
return undefined;
}
// levelName 137612
Value w16333(const Call& c) { Globals& G = *now_; (void)c;     Value level2_96274 = c[0]; Value r_96275 = c[1]; 
return ({ Value t230850 = get(element(G.LEVELS3_4411, level2_96274), NM(65), SITE(144947)); add(t230850, (truthy(lengthOf(({ const Value t230849[] = {level2_96274, r_96275}; call(G.changed_4412, undefined, t230849, uint32_t(2)); }), SITE(144948))) ? TX(13521) : TX(2))); });
}
// function 137820
Value w16369(const Call& c) { (void)c;     Value h4_96419 = c[0]; 
return listed({h4_96419, Value(true)});
}
// n3 139382
double f16467(double q2_97124, Value time_97103) { 
return ({ double t232931 = (std::sin((num(time_97103) * q2_97124)) * 0.6); (t232931 + (std::sin((((num(time_97103) * q2_97124) * 1.73) + 1.1)) * 0.4)); });
}
// function 139472
Value w16476(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_97176 = c.fn->held_()[0]; const bool still12_97175 = truthy(c.fn->held_()[1]); const Value o_97170 = c.fn->held_()[2]; const Value t_97139 = c.fn->held_()[3]; const Value i_97169 = c.fn->held_()[4]; const Value l_97140 = c.fn->held_()[5]; const Value s2_97136 = c.fn->held_()[6]; const Value H6_97143 = c.fn->held_()[7]; const Value lie2_97177 = c.fn->held_()[8]; const Value w_97138 = c.fn->held_()[9];  Value p_97179 = c[0]; Value n3_97180 = c[1]; 
Value q2_97181 = ({ const Value t233186 = element(st4_97176, n3_97180); truthy(t233186) ? t233186 : element(st4_97176, 0.0); }); Value X_97182 = (still12_97175 ? get(o_97170, NM(78), SITE(146910)) : ({ Value t233187 = get(q2_97181, NM(114), SITE(146911)); add(t233187, (truthy(get(o_97170, NM(1433), SITE(146913))) ? Value(0.0) : get(p_97179, NM(620), SITE(146912)))); })); Value at15_97183 = ({ const Value t233188 = t_97139; ({ const Value t233189[] = {X_97182, Value(object())}; invoke(t233188, NM(54), SITE(146914), t233189, uint32_t(2)); }); }); Value y_97184 = (still12_97175 ? get(o_97170, NM(706), SITE(146915)) : ({ const Value t233190[] = {Value((num(X_97182) - num(get(i_97169, NM(78), SITE(146916))))), get(o_97170, NM(706), SITE(146917))}; call(G.lat_1353, undefined, t233190, uint32_t(2)); }));
(void)({ const Value t233191 = l_97140; ({ const Value t233192[] = {made(SHAPE(2219), {o_97170, p_97179, n3_97180, Value((num(X_97182) - num(s2_97136))), ({ Value t233193 = get(at15_97183, NM(7), SITE(146918)); add(t233193, Value((std::cos(num(get(at15_97183, NM(126), SITE(146919)))) * num(y_97184)))); }), (still12_97175 ? f16470(get(o_97170, NM(78), SITE(146920)), w_97138) : ({ Value t233195 = get(q2_97181, NM(203), SITE(146921)); add(t233195, Value(({ double t233194 = (num(X_97182) - num(get(q2_97181, NM(114), SITE(146922)))); (t233194 * std::tan(num(get(q2_97181, NM(126), SITE(146923))))); }))); })), ({ Value t233196 = get(at15_97183, NM(139), SITE(146924)); add(t233196, Value((std::sin(num(get(at15_97183, NM(126), SITE(146925)))) * num(y_97184)))); }), ({ Value t233198 = add(get(at15_97183, NM(126), SITE(146926)), lie2_97177); add(t233198, ({ const Value t233197 = get(o_97170, NM(767), SITE(146927)); truthy(t233197) ? t233197 : Value(0.0); })); }), (still12_97175 ? Value(0.0) : get(q2_97181, NM(126), SITE(146928))), Value(0.0)})}; invoke(t233191, NM(2), SITE(146929), t233192, uint32_t(1)); }); });
return undefined;
}
// peek 140215
Value w16537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97519 = c[0]; Value a2_97520 = c[1]; 
(void)({ const Value t233909 = ({ Value t233906 = get(self, NM(3365), SITE(147558)); Value t233907 = made(SHAPE(1990), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t233908 = get(self, NM(4), SITE(147559)); f2082(t233906, t233907, t233908, ({ Obj* t233905 = object(9); copyInto(t233905, st4_97519); t233905->put(NM(1376), null); t233905->put(NM(54), Value(0.5)); t233905->put(NM(348), a2_97520); t233905->put(NM(176), Value(14.0)); t233905->put(NM(1377), Value(1.0)); t233905->put(NM(218), Value(0.0)); t233905->put(NM(122), Value(0.0)); t233905->put(NM(1379), Value(function(w16538, "stamp", 1, {self}, 2))); Value{t233905}; })); }); set(self, NM(1130), t233909, SITE(147560)); t233909; });
return get(self, NM(1130), SITE(147561));
}
// shade 141158
Value w16638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98154 = c[0]; Value turn6_98155 = c[1]; Value sh3_98156 = c[2]; Value k_98157 = c[3]; 
Value gl_98158 = get(self, NM(339), SITE(149208)); Value g_98159 = get(gl_98158, NM(266), SITE(149209)); Value l_98160 = get(self, NM(3419), SITE(149210)); double X_98161 = (num(get(sh3_98156, NM(4), SITE(149211))) * 0.66); double Z6_98162 = (num(get(sh3_98156, NM(59), SITE(149212))) * 0.56); Value C6_98163 = listed({Value(0.02), Value(0.022), Value(0.025), k_98157});
double j_98164 = 0.0;
for (Walk t235783(G.CORN2_4562); t235783.next();) { const Value t235784 = listOf(t235783.now()); Value u_98165 = element(t235784, 0.0); Value v_98166 = element(t235784, 1.0);
for (Walk t235785(listed({Value(0.0)})); t235785.next();) { Value q2_98167 = t235785.now();
{
double x_98168 = (num(u_98165) * X_98161); Value z_98169 = ({ double t235787 = (num(v_98166) * Z6_98162); add(Value(t235787), (less(v_98166, Value(0.0), 1) ? ({ const Value t235786 = get(sh3_98156, NM(665), SITE(149213)); truthy(t235786) ? t235786 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_98167; undefined; });
(void)({ double t235792 = ({ const double t235790 = j_98164; j_98164 = (t235790 + 1.0); t235790; }); ({ const Value t235791 = ({ Value t235789 = ({ Value t235788 = element(at15_98154, 0.0); add(t235788, Value((num(element(turn6_98155, 0.0)) * x_98168))); }); add(t235789, Value((num(element(turn6_98155, 8.0)) * num(z_98169)))); }); put(l_98160, Value(t235792), t235791); t235791; }); });
(void)({ double t235797 = ({ const double t235795 = j_98164; j_98164 = (t235795 + 1.0); t235795; }); ({ const Value t235796 = ({ Value t235794 = ({ Value t235793 = add(element(at15_98154, 1.0), Value(0.03)); add(t235793, Value((num(element(turn6_98155, 1.0)) * x_98168))); }); add(t235794, Value((num(element(turn6_98155, 9.0)) * num(z_98169)))); }); put(l_98160, Value(t235797), t235796); t235796; }); });
(void)({ double t235802 = ({ const double t235800 = j_98164; j_98164 = (t235800 + 1.0); t235800; }); ({ const Value t235801 = ({ Value t235799 = ({ Value t235798 = element(at15_98154, 2.0); add(t235798, Value((num(element(turn6_98155, 2.0)) * x_98168))); }); add(t235799, Value((num(element(turn6_98155, 10.0)) * num(z_98169)))); }); put(l_98160, Value(t235802), t235801); t235801; }); });
(void)({ const Value t235804 = u_98165; put(l_98160, Value(({ const double t235803 = j_98164; j_98164 = (t235803 + 1.0); t235803; })), t235804); t235804; });
(void)({ const Value t235806 = v_98166; put(l_98160, Value(({ const double t235805 = j_98164; j_98164 = (t235805 + 1.0); t235805; })), t235806); t235806; });
for (Walk t235807(C6_98163); t235807.next();) { Value c2_98170 = t235807.now();
(void)({ const Value t235809 = c2_98170; put(l_98160, Value(({ const double t235808 = j_98164; j_98164 = (t235808 + 1.0); t235808; })), t235809); t235809; });
}
}
}
}
(void)({ const Value t235810 = g_98159; ({ const Value t235811[] = {Value(false)}; invoke(t235810, NM(1738), SITE(149214), t235811, uint32_t(1)); }); });
(void)({ const Value t235812 = gl_98158; ({ const Value t235813[] = {TX(2452)}; invoke(t235812, NM(760), SITE(149215), t235813, uint32_t(1)); }); });
(void)({ const Value t235814 = g_98159; ({ const Value t235815[] = {element(get(get(get(get(gl_98158, NM(254), SITE(149216)), NM(572), SITE(149217)), NM(569), SITE(149218)), NM(54), SITE(149219)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t235814, NM(1739), SITE(149220), t235815, uint32_t(4)); }); });
(void)({ const Value t235816 = gl_98158; ({ const Value t235817[] = {TX(2452), l_98160, Value(j_98164)}; invoke(t235816, NM(942), SITE(149221), t235817, uint32_t(3)); }); });
(void)({ const Value t235818 = gl_98158; ({ const Value t235819[] = {TX(2452), l_98160, Value(j_98164)}; invoke(t235818, NM(942), SITE(149222), t235819, uint32_t(3)); }); });
(void)({ const Value t235820 = g_98159; ({ const Value t235821[] = {Value(true)}; invoke(t235820, NM(1738), SITE(149223), t235821, uint32_t(1)); }); });
return undefined;
}
// S37 141414
Value w16688(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_98433 = c.fn->held_()[0]; const Value u_98426 = c.fn->held_()[1]; const Value v_98427 = c.fn->held_()[2];  Value m3_98443 = c[0]; 
return ({ const Value t236355 = self; ({ const Value t236356[] = {({ const Value t236357 = f5038(a2_98433, m3_98443); ({ const Value t236358[] = {Value(function(w16689, "", 1, {u_98426, v_98427}, 2))}; invoke(t236357, NM(16), SITE(149536), t236358, uint32_t(1)); }); })}; invoke(t236355, NM(254), SITE(149537), t236356, uint32_t(1)); }); });
}
// kick 144130
Value w16898(const Call& c) { Globals& G = *now_; (void)c;     Value o_99260 = c[0]; Value u_99261 = c[1]; 
(void)({ const Value t239335[] = {o_99260, Value(G.STAND2_4666), Value(0.0), Value(14.0), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239335, uint32_t(6)); });
double b_99262 = ({ Value t239338 = ({ const Value t239336[] = {Value((num(u_99261) * 3.4))}; call(G.ease9_4649, undefined, t239336, uint32_t(1)); }); (num(t239338) * (1.0 - num(({ const Value t239337[] = {Value(((num(u_99261) * 6.0) - 2.4))}; call(G.ease9_4649, undefined, t239337, uint32_t(1)); })))); }); double f3_99263 = ({ Value t239341 = ({ const Value t239339[] = {Value(((num(u_99261) * 6.0) - 2.4))}; call(G.ease9_4649, undefined, t239339, uint32_t(1)); }); (num(t239341) * (1.0 - num(({ const Value t239340[] = {Value(((num(u_99261) * 3.0) - 2.0))}; call(G.ease9_4649, undefined, t239340, uint32_t(1)); })))); });
(void)({ const double t239342 = (((6.0 * b_99262) - (9.0 * f3_99263)) * G.D6_4643); put(o_99260, Value(1.0), Value(t239342)); t239342; });
(void)({ const double t239343 = (((-0.34) * b_99262) + (0.5 * f3_99263)); put(o_99260, Value(6.0), Value(t239343)); t239343; });
(void)({ const double t239344 = ((G.AN_4662 + (0.2 * b_99262)) + (0.2 * f3_99263)); put(o_99260, Value(7.0), Value(t239344)); t239344; });
(void)({ const double t239345 = ((((-42.0) * b_99262) + (14.0 * f3_99263)) * G.D6_4643); put(o_99260, Value(8.0), Value(t239345)); t239345; });
(void)({ const double t239346 = (0.05 + (0.22 * f3_99263)); put(o_99260, Value(9.0), Value(t239346)); t239346; });
(void)({ const double t239347 = (0.03 - (0.2 * f3_99263)); put(o_99260, Value(11.0), Value(t239347)); t239347; });
return undefined;
}
// engineGoes 144927
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_99458 = c[0]; 
Value g_99459 = get(self, NM(3236), SITE(151897)); Value x_99460 = ({ Value t239965 = get(self, NM(255), SITE(151898)); add(t239965, get(get(self, NM(160), SITE(151899)), NM(1996), SITE(151900))); }); Value v_99461 = get(self, NM(188), SITE(151901)); double up6_99462 = (equal(get(self, NM(57), SITE(151902)), TX(144)) ? 1.7 : 0.4); Value big3_99463 = ({ const Value t239966[] = {Value(Jpow((num(({ const Value t239967 = get(get(self, NM(3526), SITE(151903)), NM(551), SITE(151904)); truthy(t239967) ? t239967 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_4647, undefined, t239966, uint32_t(3)); });
(void)({ const Value t239968 = made(SHAPE(2271), {mode_99458, Value(0.0)}); set(self, NM(2099), t239968, SITE(151905)); t239968; });
(void)({ const double t239969 = (equal(mode_99458, Value(1.0)) ? 1.0 : (equal(mode_99458, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2271), Value(t239969), SITE(151906)); t239969; });
if (equal(mode_99458, Value(1.0))) {
{
(void)({ const Value t239970 = self; ({ const Value t239971[] = {get(G.BIT_3862, NM(870), SITE(151907)), x_99460, Value(up6_99462), Value((num(v_99461) * 0.9)), Value(2.5), Value((0.2 * num(big3_99463))), Value(0.05)}; invoke(t239970, NM(3237), SITE(151908), t239971, uint32_t(7)); }); });
(void)({ const Value t239972 = self; ({ const Value t239973[] = {get(G.BIT_3862, NM(3554), SITE(151909)), add(x_99460, Value(0.1)), Value(up6_99462), Value((num(v_99461) * 0.8)), Value(1.4), Value((0.1 * num(big3_99463))), Value((0.08 * num(big3_99463)))}; invoke(t239972, NM(3237), SITE(151910), t239973, uint32_t(7)); }); });
{ double n3_99464 = 0.0;
for (; (n3_99464 < 6.0); (n3_99464 = (n3_99464 + 1.0))) {
(void)({ const Value t239975 = self; ({ const Value t239976[] = {get(G.BIT_3862, NM(3238), SITE(151911)), add(x_99460, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_99462 - 0.1) + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_99461) * num(({ const Value t239977[] = {Value(0.6), Value(1.0)}; call(G.between3_3856, undefined, t239977, uint32_t(2)); })))), ({ const Value t239978[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3856, undefined, t239978, uint32_t(2)); }), Value((num(({ const Value t239979[] = {Value(0.02), Value(0.07)}; call(G.between3_3856, undefined, t239979, uint32_t(2)); })) * num(big3_99463))), Value(0.03)}; invoke(t239975, NM(3237), SITE(151912), t239976, uint32_t(7)); }); });
} }
(void)({ const double t239980 = 0.8; set(self, NM(3537), Value(t239980), SITE(151913)); t239980; });
}
}
if (equal(mode_99458, Value(2.0))) {
{ double n3_99465 = 0.0;
for (; (n3_99465 < 4.0); (n3_99465 = (n3_99465 + 1.0))) {
(void)({ const Value t239982 = self; ({ const Value t239983[] = {get(G.BIT_3862, NM(3238), SITE(151914)), add(x_99460, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_99462 - 0.1)), Value((num(v_99461) * num(({ const Value t239984[] = {Value(0.7), Value(1.0)}; call(G.between3_3856, undefined, t239984, uint32_t(2)); })))), ({ const Value t239985[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3856, undefined, t239985, uint32_t(2)); }), Value((num(({ const Value t239986[] = {Value(0.03), Value(0.07)}; call(G.between3_3856, undefined, t239986, uint32_t(2)); })) * num(big3_99463))), Value(0.04)}; invoke(t239982, NM(3237), SITE(151915), t239983, uint32_t(7)); }); });
} }
}
{ double n3_99466 = (equal(mode_99458, Value(3.0)) ? 5.0 : (equal(mode_99458, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t239988 = n3_99466; n3_99466 = (t239988 - 1.0); t239988; })); ) {
(void)({ const Value t239989 = self; ({ const Value t239990[] = {Value((equal(mode_99458, Value(3.0)) ? 1.0 : 3.0)), add(x_99460, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_99459, NM(455), SITE(151916))) * 0.5)), add(v_99461, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t239991[] = {Value(0.5), Value(3.0)}; call(G.between3_3856, undefined, t239991, uint32_t(2)); }), ({ const Value t239992[] = {Value(1.4), Value(2.6)}; call(G.between3_3856, undefined, t239992, uint32_t(2)); }), Value(1.2)}; invoke(t239989, NM(946), SITE(151917), t239990, uint32_t(7)); }); });
} }
(void)({ const Value t239993 = get(self, NM(2476), SITE(151918)); const Value t239995 = get(t239993, NM(3548), SITE(151919)); const Value t239996 = add(t239995, Value(((equal(mode_99458, Value(5.0)) || equal(mode_99458, Value(2.0))) ? (-0.9) : 0.4))); set(t239993, NM(3548), t239996, SITE(151920)); t239996; });
return undefined;
}
// function 145096
Value w16962(const Call& c) { (void)c;     Value s2_99561 = c[0]; 
(void)({ const double t240310 = 1.0; set(s2_99561, NM(2538), Value(t240310), SITE(152146)); t240310; });
return undefined;
}
// function 145145
Value w16968(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_99592 = truthy(c.fn->held_()[0]);   
if (lid6_99592) {
(void)({ const double t240513 = 1.0; set(self, NM(3532), Value(t240513), SITE(152213)); t240513; });
}
(void)({ const double t240514 = Jmax(num(get(self, NM(1055), SITE(152214))), 1.0); set(self, NM(1055), Value(t240514), SITE(152215)); t240514; });
return undefined;
}
// function 146180
Value w17021(const Call& c) { (void)c;   const Value x_100095 = c.fn->held_()[0]; const Value P15_100103 = c.fn->held_()[1]; const Value k_100098 = c.fn->held_()[2]; const Value hx7_100108 = c.fn->held_()[3]; const double C1_100106 = num(c.fn->held_()[4]); const double S110_100107 = num(c.fn->held_()[5]); const double hy2_100109 = num(c.fn->held_()[6]);  Value p_100121 = c[0]; Value i_100122 = c[1]; 
return ({ const Value t242166 = x_100095; ({ Arr* t242167 = array(1); spread(t242167, f17019(p_100121, 0.0, P15_100103, k_100098, hx7_100108, C1_100106, S110_100107, hy2_100109)); const Value t242167r = invoke(t242166, NM(186), SITE(153765), t242167->a, uint32_t(t242167->n)); keep(t242167); t242167r; }); });
}
// css8 147161
Value w17096(const Call& c) { (void)c;     Value c2_100751 = c[0]; Value t243694 = c[1]; if (t243694.undef()) t243694 = Value(1.0); Value a2_100752 = t243694; 
return glue({TX(94), ({ const Value t243695 = c2_100751; ({ const Value t243696[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t243695, NM(16), SITE(155082), t243696, uint32_t(1)); }); }), TX(1), a2_100752, TX(22)});
}
// showing 147395
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1425), SITE(155199))) && less(get(self, NM(164), SITE(155200)), Value(0.5), 1)) && !!truthy(get(self, NM(709), SITE(155201)))));
}
// scene 149179
Value w17308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246145 = c[0]; if (t246145.undef()) t246145 = Value(object()); const Value t246146 = t246145; needObject(t246146); Value mode_101484 = get(t246146, NM(1158), SITE(157616)); Value seats2_101485 = get(t246146, NM(3689), SITE(157617)); Value car3_101486 = get(t246146, NM(1072), SITE(157618)); Value finish2_101487 = get(t246146, NM(1763), SITE(157619)); Value barrier2_101488 = get(t246146, NM(2410), SITE(157620)); 
if ((!looseEqual(car3_101486, null) && !equal(car3_101486, get(self, NM(1072), SITE(157621))))) {
{
(void)({ const Value t246147 = car3_101486; set(self, NM(1072), t246147, SITE(157622)); t246147; });
(void)({ const bool t246148 = true; set(self, NM(3703), Value(t246148), SITE(157623)); t246148; });
}
}
if (truthy(finish2_101487)) {
(void)({ const Value t246149 = finish2_101487; set(self, NM(1763), t246149, SITE(157624)); t246149; });
}
if (truthy(barrier2_101488)) {
(void)({ const Value t246150 = barrier2_101488; set(self, NM(2410), t246150, SITE(157625)); t246150; });
}
if (!looseEqual(seats2_101485, null)) {
(void)({ const Value t246151 = seats2_101485; set(self, NM(2384), t246151, SITE(157626)); t246151; });
}
Value w_101489 = ({ const Value t246152 = get(self, NM(2384), SITE(157627)); !t246152.none() ? t246152 : TX(381); }); Value love_101490 = get(self, NM(3704), SITE(157628));
(void)({ const Value t246155 = (equal(w_101489, TX(381)) ? Value((less(love_101490, Value(0.9), 3) ? 3.0 : (less(love_101490, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_101489)), TX(112)) ? ({ const Value t246153 = element(G.SEATS_4811, w_101489); !t246153.none() ? t246153 : Value(2.0); }) : ({ const Value t246154[] = {Value(Jround(num(w_101489))), Value(0.0), Value(3.0)}; call(G.lim2_4822, undefined, t246154, uint32_t(3)); }))); set(self, NM(3689), t246155, SITE(157629)); t246155; });
if ((!looseEqual(mode_101484, null) && !equal(mode_101484, get(self, NM(1158), SITE(157630))))) {
{
(void)({ const Value t246156 = self; invoke(t246156, NM(2446), SITE(157631), nullptr, uint32_t(0)); });
(void)({ const Value t246157 = mode_101484; set(self, NM(1158), t246157, SITE(157632)); t246157; });
(void)({ const Value t246158 = self; invoke(t246158, NM(1313), SITE(157633), nullptr, uint32_t(0)); });
(void)({ const Value t246159 = add(get(self, NM(153), SITE(157634)), Value(5.0)); set(self, NM(3699), t246159, SITE(157635)); t246159; });
(void)({ const bool t246160 = equal(mode_101484, TX(39)); set(self, NM(3703), Value(t246160), SITE(157636)); t246160; });
}
}
return undefined;
}
// function 150225
Value w17473(const Call& c) { (void)c;     Value e_101871 = c[0]; 
return Value((({ double t248104 = ({ Value t248101 = ({ const Value t248098 = e_101871; ({ const Value t248099[] = {TX(2122), TX(14151), TX(61)}; invoke(t248098, NM(54), SITE(159257), t248099, uint32_t(3)); }); }); (num(t248101) * num(({ Value t248100 = get(e_101871, NM(352), SITE(159258)); add(t248100, Value((0.3 * num(get(e_101871, NM(3774), SITE(159259)))))); }))); }); (t248104 * num(add(Value(0.4), ({ const Value t248102 = e_101871; ({ const Value t248103[] = {Value(30.0), Value(260.0)}; invoke(t248102, NM(422), SITE(159260), t248103, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150327
Value w17568(const Call& c) { Globals& G = *now_; (void)c;     Value e_101966 = c[0]; 
return Value((({ double t248806 = ({ Value t248803 = (equal(get(e_101966, NM(79), SITE(159568)), TX(62)) ? ({ const Value t248799[] = {e_101966, TX(2113), TX(8133), TX(14157), TX(14186), TX(8164), TX(14187)}; call(G.at13_4830, undefined, t248799, uint32_t(7)); }) : Value((0.5 * num(({ const Value t248800[] = {e_101966, TX(14162), TX(14164), TX(1982)}; call(G.at13_4830, undefined, t248800, uint32_t(4)); }))))); (num(t248803) * num(add(({ const Value t248801 = e_101966; ({ const Value t248802[] = {Value(1300.0)}; invoke(t248801, NM(218), SITE(159569), t248802, uint32_t(1)); }); }), Value(0.3)))); }); (t248806 * num(({ Value t248805 = ({ Value t248804 = get(e_101966, NM(3773), SITE(159570)); add(t248804, get(e_101966, NM(3774), SITE(159571))); }); add(t248805, Value((0.3 * num(get(e_101966, NM(293), SITE(159572)))))); }))); }) * 0.7));
}
// function 150464
Value w17645(const Call& c) { (void)c;     Value e_102051 = c[0]; 
return Value(({ double t249158 = ({ Value t249155 = ({ const Value t249152 = e_102051; ({ const Value t249153[] = {TX(14139), TX(14143)}; invoke(t249152, NM(54), SITE(159741), t249153, uint32_t(2)); }); }); (num(t249155) * num(({ double t249154 = (num(get(e_102051, NM(352), SITE(159742))) * 1.6); add(Value(t249154), get(e_102051, NM(3774), SITE(159743))); }))); }); (t249158 * num(({ const Value t249156 = e_102051; ({ const Value t249157[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t249156, NM(422), SITE(159744), t249157, uint32_t(3)); }); }))); }));
}
// function 150493
Value w17673(const Call& c) { (void)c;     Value e_102079 = c[0]; 
return Value(({ double t249375 = ({ double t249374 = ({ Value t249371 = ({ const Value t249369 = e_102079; ({ const Value t249370[] = {TX(14145), TX(222)}; invoke(t249369, NM(54), SITE(159860), t249370, uint32_t(2)); }); }); (num(t249371) * (equal(get(e_102079, NM(404), SITE(159861)), TX(14150)) ? 0.4 : 1.0)); }); (t249374 * num(({ const Value t249372 = e_102079; ({ const Value t249373[] = {Value((-2.0)), Value(3.0)}; invoke(t249372, NM(405), SITE(159862), t249373, uint32_t(2)); }); }))); }); (t249375 * (truthy(get(e_102079, NM(1794), SITE(159863))) ? 0.4 : 1.2)); }));
}
// scan 150778
Value w17798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102247 = c[0]; 
Value w_102248 = get(o_102247, NM(150), SITE(160529)); Value L3_102249 = Value(array());
if (truthy(({ Value t250403; t250403 = ({ const Value t250404 = w_102248; if (t250404.none()) goto L250402; get(t250404, NM(75), SITE(160530)); }); L250402: t250403; }))) {
for (Walk t250405(({ const Value t250406 = w_102248; ({ const Value t250407[] = {Value((num(get(self, NM(1819), SITE(160531))) - 6500.0)), add(get(self, NM(1819), SITE(160532)), Value(6500.0)), TX(204)}; invoke(t250406, NM(75), SITE(160533), t250407, uint32_t(3)); }); })); t250405.next();) { Value i_102250 = t250405.now();
(void)({ const Value t250408 = L3_102249; ({ const Value t250409[] = {i_102250}; invoke(t250408, NM(2), SITE(160534), t250409, uint32_t(1)); }); });
}
}
(void)({ const Value t250410 = L3_102249; set(self, NM(484), t250410, SITE(160535)); t250410; });
(void)({ const Value t250413 = ({ const Value t250411 = L3_102249; ({ const Value t250412[] = {Value(function(w17799, "", 1, {self}, 2))}; invoke(t250411, NM(53), SITE(160536), t250412, uint32_t(1)); }); }); set(self, NM(117), t250413, SITE(160537)); t250413; });
if (truthy(({ Value t250415; t250415 = ({ const Value t250416 = w_102248; if (t250416.none()) goto L250414; get(t250416, NM(75), SITE(160538)); }); L250414: t250415; }))) {
{
Value T5_102252 = element(({ const Value t250417 = w_102248; ({ const Value t250418[] = {Value((num(get(self, NM(1819), SITE(160539))) - 1500.0)), add(get(self, NM(1819), SITE(160540)), Value(1500.0)), TX(61)}; invoke(t250417, NM(75), SITE(160541), t250418, uint32_t(3)); }); }), 0.0);
if (truthy(T5_102252)) {
(void)({ const Value t250419 = get(self, NM(117), SITE(160542)); ({ const Value t250420[] = {made(SHAPE(2362), {({ const Value t250421[] = {get(self, NM(1819), SITE(160543)), get(T5_102252, NM(78), SITE(160544)), ({ const Value t250422 = get(T5_102252, NM(76), SITE(160545)); !t250422.none() ? t250422 : get(T5_102252, NM(78), SITE(160546)); })}; call(G.lim4_4849, undefined, t250421, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T5_102252, NM(78), SITE(160547))))) & i32(65535.0))), TX(214), get(T5_102252, NM(65), SITE(160548))})}; invoke(t250419, NM(2), SITE(160549), t250420, uint32_t(1)); }); });
}
(void)({ const Value t250425 = ({ const Value t250423 = w_102248; ({ const Value t250424[] = {Value((num(get(self, NM(1819), SITE(160550))) - 260.0)), add(get(self, NM(1819), SITE(160551)), Value(260.0)), TX(65)}; invoke(t250423, NM(75), SITE(160552), t250424, uint32_t(3)); }); }); set(self, NM(481), t250425, SITE(160553)); t250425; });
}
}
return undefined;
}
// function 150817
Value w17806(const Call& c) { (void)c;   const Value v_102273 = c.fn->held_()[0];  Value r_102278 = c[0]; 
return Value(equal(get(r_102278, NM(188), SITE(160632)), v_102273));
}
// old3 150941
Value w17824(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102331 = c.fn->held_()[0];  Value k2_102351 = c[0]; 
return Value((num(t_102331) - num(({ const Value t250788 = ({ const Value t250786 = get(self, NM(2956), SITE(160906)); ({ const Value t250787[] = {k2_102351}; invoke(t250786, NM(197), SITE(160907), t250787, uint32_t(1)); }); }); !t250788.none() ? t250788 : Value((-1000000000.0)); }))));
}
// do 150975
Value w17832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(247), SITE(160957)))) {
return undefined;
}
(void)({ const Value t250840 = self; ({ const Value t250841[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t250840, NM(1095), SITE(160958), t250841, uint32_t(3)); }); });
(void)({ const Value t250842 = self; ({ const Value t250843[] = {Value(1.5), Value(0.4)}; invoke(t250842, NM(1642), SITE(160959), t250843, uint32_t(2)); }); });
return undefined;
}
// db3 152381
Value w17974(const Call& c) { (void)c;     Value v_102999 = c[0]; 
return Value(Jpow(10.0, (num(v_102999) / 20.0)));
}
// local 152698
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103118 = c[0]; 
Value l_103119 = ({ Value t253428; t253428 = element(({ const Value t253429 = get(self, NM(794), SITE(163451)); if (t253429.none()) goto L253427; get(t253429, NM(561), SITE(163452)); }), g_103118); L253427: t253428; });
if (!truthy(l_103119)) {
return null;
}
Value t_103120 = ({ const Value t253430 = global(NM(541), SITE(163453)); invoke(t253430, NM(577), SITE(163454), nullptr, uint32_t(0)); }); Value H6_103121 = get(self, NM(1976), SITE(163455)); Value m3_103122 = ({ Value t253432; t253432 = ({ const Value t253433 = self; const Value t253434 = get(t253433, NM(2089), SITE(163456)); if (t253434.none()) goto L253431; call(t253434, t253433, nullptr, uint32_t(0)); }); L253431: t253432; }); Value lim9_103123 = ({ Value t253435 = G.LIMIT_4895; element(t253435, get(get(self, NM(200), SITE(163457)), NM(595), SITE(163458))); }); Value ok2_103124 = ({ const Value t253436 = l_103119; ({ const Value t253437[] = {Value(function(w18018, "", 1, {m3_103122}, 2))}; invoke(t253436, NM(53), SITE(163459), t253437, uint32_t(1)); }); }); Value fresh4_103125 = ({ const Value t253438 = ok2_103124; ({ const Value t253439[] = {Value(function(w18019, "", 1, {t_103120, H6_103121}, 2))}; invoke(t253438, NM(53), SITE(163460), t253439, uint32_t(1)); }); });
if (truthy(({ const bool t253442 = !truthy(lengthOf(fresh4_103125, SITE(163461))); !t253442 ? Value(t253442) : ({ const Value t253440 = G.ONCE2_4899; ({ const Value t253441[] = {g_103118}; invoke(t253440, NM(58), SITE(163462), t253441, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_103126 = ({ const Value t253443 = fresh4_103125; ({ const Value t253444[] = {Value(function(w18020, "", 1, {lim9_103123}, 2))}; invoke(t253443, NM(53), SITE(163463), t253444, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_103126, SITE(163464)))) {
(void)(pool4_103126 = (truthy(lengthOf(fresh4_103125, SITE(163469))) ? fresh4_103125 : ({ const Value t253448 = ({ const Value t253446 = ({ const Value t253445 = ok2_103124; invoke(t253445, NM(232), SITE(163465), nullptr, uint32_t(0)); }); ({ const Value t253447[] = {Value(function(w18021, "", 2, {H6_103121}, 2))}; invoke(t253446, NM(68), SITE(163466), t253447, uint32_t(1)); }); }); ({ const Value t253449[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_103124, SITE(163467)))) >> (u32(1.0) & 31))))}; invoke(t253448, NM(232), SITE(163468), t253449, uint32_t(2)); }); })));
}
Value c2_103127 = ({ Value t253452 = pool4_103126; element(t253452, std::floor(({ Value t253451 = ({ const Value t253450 = self; invoke(t253450, NM(1305), SITE(163470), nullptr, uint32_t(0)); }); (num(t253451) * num(lengthOf(pool4_103126, SITE(163471)))); }))); });
if (truthy(c2_103127)) {
{
(void)({ const Value t253453 = t_103120; put(H6_103121, get(c2_103127, NM(50), SITE(163472)), t253453); t253453; });
(void)({ const Value t253454 = self; invoke(t253454, NM(673), SITE(163473), nullptr, uint32_t(0)); });
}
}
return ({ const Value t253455 = c2_103127; truthy(t253455) ? t253455 : null; });
}
// event 153109
Value w18118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_103384 = c[0]; Value a2_103385 = c[1]; Value b_103386 = c[2]; 
(void)({ const Value t254181 = get(self, NM(2067), SITE(163994)); ({ const Value t254182[] = {e_103384, a2_103385, b_103386}; invoke(t254181, NM(2113), SITE(163995), t254182, uint32_t(3)); }); });
return undefined;
}
// lamp8 154611
Value f18243(Value q2_104133, Value L3_104057, Value lit7_104061, double hazy2_104065) { Globals& G = *now_; 
return ({ const Value t256471[] = {({ const Value t256472[] = {({ const Value t256473[] = {({ const Value t256474 = L3_104057; ({ const Value t256475[] = {({ const Value t256476[] = {q2_104133, Value(0.86)}; call(G.dim14_4928, undefined, t256476, uint32_t(2)); })}; invoke(t256474, NM(297), SITE(165956), t256475, uint32_t(1)); }); }), q2_104133, lit7_104061}; call(G.mixc2_1897, undefined, t256473, uint32_t(3)); }), get(L3_104057, NM(303), SITE(165957)), Value(hazy2_104065)}; call(G.mixc2_1897, undefined, t256472, uint32_t(3)); })}; call(G.css2_1896, undefined, t256471, uint32_t(1)); });
}
// ahead2 155545
Value w18336(const Call& c) { (void)c;     Value a2_104693 = c[0]; Value b_104694 = c[1]; 
return (!truthy(a2_104693) ? b_104694 : ((!truthy(b_104694) || ({ Value t257743 = get(a2_104693, NM(248), SITE(167117)); less(t257743, get(b_104694, NM(248), SITE(167118)), 0); })) ? a2_104693 : b_104694));
}
// car 156553
Value w18433(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_105041 = c.fn->held_()[0]; const Value w_105039 = c.fn->held_()[1]; const Value H6_105051 = c.fn->held_()[2];  Value c2_105123 = c[0]; Value px3_105124 = c[1]; Value py2_105125 = c[2]; Value k_105126 = c[3]; Value pitch_105127 = c[4]; Value now4_105128 = c[5]; 
double half6_105129 = (({ Value t259725 = get(element(G.ART_971, i_105041), NM(716), SITE(169614)); (num(t259725) - num(get(element(G.ART_971, i_105041), NM(665), SITE(169615)))); }) / 2.0); Value sc_105130 = get(self, NM(2067), SITE(169616));
(void)({ const Value t259726 = c2_105123; invoke(t259726, NM(35), SITE(169617), nullptr, uint32_t(0)); });
(void)({ const Value t259727 = c2_105123; ({ const Value t259728[] = {px3_105124, py2_105125}; invoke(t259727, NM(201), SITE(169618), t259728, uint32_t(2)); }); });
(void)({ const Value t259729 = c2_105123; ({ const Value t259730[] = {Value((-num(pitch_105127)))}; invoke(t259729, NM(650), SITE(169619), t259730, uint32_t(1)); }); });
(void)({ const Value t259731 = c2_105123; ({ const Value t259732[] = {Value((-num(px3_105124))), Value((-num(py2_105125)))}; invoke(t259731, NM(201), SITE(169620), t259732, uint32_t(2)); }); });
Value o2_105131 = made(SHAPE(2304), {Value(function(w18434, "X", 1, {px3_105124, Value(half6_105129), k_105126, self}, 2)), py2_105125, k_105126, w_105039, H6_105051});
Value mo_105132 = get(self, NM(1376), SITE(169621)); Value A3_105133 = element(G.ART_971, i_105041);
if (truthy(get(mo_105132, NM(132), SITE(169622)))) {
(void)({ const Value t259733 = mo_105132; ({ const Value t259734[] = {c2_105123, px3_105124, py2_105125, k_105126, lengthOf(A3_105133, SITE(169623)), ({ const Value t259735 = self; invoke(t259735, NM(289), SITE(169624), nullptr, uint32_t(0)); })}; invoke(t259733, NM(665), SITE(169625), t259734, uint32_t(6)); }); });
}
(void)({ Value t259737 = get(sc_105130, NM(2476), SITE(169627)); ({ const bool t259736 = !truthy(get(self, NM(3943), SITE(169626))); set(t259737, NM(676), Value(t259736), SITE(169628)); t259736; }); });
(void)({ const Value t259738 = sc_105130; ({ const Value t259739[] = {c2_105123, o2_105131}; invoke(t259738, NM(1422), SITE(169629), t259739, uint32_t(2)); }); });
(void)({ const Value t259740 = sc_105130; ({ const Value t259741[] = {c2_105123, o2_105131, made(SHAPE(2514), {({ const Value t259742 = self; invoke(t259742, NM(289), SITE(169630), nullptr, uint32_t(0)); }), Value(less(({ Value t259744; t259744 = ({ const Value t259745 = get(self, NM(288), SITE(169631)); if (t259745.none()) goto L259743; get(t259745, NM(666), SITE(169632)); }); L259743: t259744; }), Value(0.05), 1)), ({ const Value t259746 = get(now4_105128, NM(269), SITE(169633)); truthy(t259746) ? t259746 : get(G.C_30, NM(39), SITE(169634)); }), get(now4_105128, NM(313), SITE(169635)), get(now4_105128, NM(225), SITE(169636)), get(mo_105132, NM(711), SITE(169637)), get(mo_105132, NM(487), SITE(169638))})}; invoke(t259740, NM(1072), SITE(169639), t259741, uint32_t(3)); }); });
if (truthy(({ const Value t259747 = get(mo_105132, NM(132), SITE(169640)); !truthy(t259747) ? t259747 : get(self, NM(482), SITE(169641)); }))) {
(void)({ const Value t259748 = mo_105132; ({ const Value t259749[] = {c2_105123, px3_105124, py2_105125, k_105126, lengthOf(A3_105133, SITE(169642)), get(A3_105133, NM(42), SITE(169643)), get(self, NM(1819), SITE(169644))}; invoke(t259748, NM(3948), SITE(169645), t259749, uint32_t(7)); }); });
}
(void)({ const Value t259750 = sc_105130; ({ const Value t259751[] = {c2_105123, o2_105131}; invoke(t259750, NM(387), SITE(169646), t259751, uint32_t(2)); }); });
(void)({ const Value t259752 = c2_105123; invoke(t259752, NM(40), SITE(169647), nullptr, uint32_t(0)); });
return undefined;
}
// shade8 156601
Value f18443(double y02_105155, Value y12_105156, double a0_105157, Value a1_105158, Value x_105038, Value w_105039) { 
Value q2_105159 = ({ const Value t259761 = x_105038; ({ const Value t259762[] = {Value(0.0), Value(y02_105155), Value(0.0), y12_105156}; invoke(t259761, NM(295), SITE(169657), t259762, uint32_t(4)); }); });
(void)({ const Value t259763 = q2_105159; ({ const Value t259764[] = {Value(0.0), glue({TX(21), Value(a0_105157), TX(22)})}; invoke(t259763, NM(45), SITE(169658), t259764, uint32_t(2)); }); });
(void)({ const Value t259765 = q2_105159; ({ const Value t259766[] = {Value(1.0), glue({TX(21), a1_105158, TX(22)})}; invoke(t259765, NM(45), SITE(169659), t259766, uint32_t(2)); }); });
(void)({ const Value t259767 = q2_105159; set(x_105038, NM(27), t259767, SITE(169660)); t259767; });
(void)({ const Value t259768 = x_105038; ({ const Value t259769[] = {Value(0.0), Value(Jmin(y02_105155, num(y12_105156))), w_105039, Value(std::fabs((num(y12_105156) - y02_105155)))}; invoke(t259768, NM(46), SITE(169661), t259769, uint32_t(4)); }); });
return undefined;
}
// wide_ 156785
Value f18465(Value q3_105237, Value x_105038) { 
return ({ double t259890 = (truthy(element(q3_105237, 4.0)) ? 15.0 : 0.0); add(Value(t259890), get(({ const Value t259888 = x_105038; ({ const Value t259889[] = {element(q3_105237, 1.0)}; invoke(t259888, NM(28), SITE(169738), t259889, uint32_t(1)); }); }), NM(29), SITE(169739))); });
}
// set 157005
static Sleeper g18491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_105314 = c[0]; 
if (!truthy(on13_105314)) {
{
(void)({ const bool t259983 = false; set(self, NM(132), Value(t259983), SITE(169798)); t259983; });
(void)({ const Value t259984 = TX(2); set(self, NM(550), t259984, SITE(169799)); t259984; });
(void)({ Value t259986; t259986 = ({ const Value t259987 = global(NM(693), SITE(169800)); const Value t259988 = get(t259987, NM(3953), SITE(169801)); if (t259988.none()) goto L259985; ({ const Value t259989[] = {Value(false)}; call(t259988, t259987, t259989, uint32_t(1)); }); }); L259985: t259986; });
(void)({ const Value t259990[] = {TX(14434), get(self, NM(2047), SITE(169803))}; call(global(NM(3954), SITE(169802)), undefined, t259990, uint32_t(2)); });
(void)({ const Value t259991[] = {TX(14435), get(self, NM(3949), SITE(169805))}; call(global(NM(3954), SITE(169804)), undefined, t259991, uint32_t(2)); });
co_return ({ const Value t259992 = self; invoke(t259992, NM(2492), SITE(169806), nullptr, uint32_t(0)); });
}
}
Value D10_105315 = get(global(NM(693), SITE(169807)), NM(3955), SITE(169808));
if (!truthy(D10_105315)) {
co_return ({ const Value t259993 = TX(237); set(self, NM(550), t259993, SITE(169809)); t259993; });
}
if (truthy(get(D10_105315, NM(3956), SITE(169810)))) {
{
{ bool t259996 = false; Value t259995; try {
if (!equal((co_await Wait{({ const Value t259997 = D10_105315; invoke(t259997, NM(3956), SITE(169811), nullptr, uint32_t(0)); })}), TX(14436))) {
co_return ({ const Value t259998 = TX(2855); set(self, NM(550), t259998, SITE(169812)); t259998; });
}
}
 catch (Thrown& t259994) { t259996 = true; t259995 = t259994.v; } if (t259996) { 
co_return ({ const Value t259999 = TX(69); set(self, NM(550), t259999, SITE(169813)); t259999; });
} }
}
}
if (!truthy(get(self, NM(132), SITE(169814)))) {
{
(void)({ const bool t260000 = true; set(self, NM(132), Value(t260000), SITE(169815)); t260000; });
(void)({ const Value t260001 = self; invoke(t260001, NM(2492), SITE(169816), nullptr, uint32_t(0)); });
(void)({ Value t260003; t260003 = ({ const Value t260004 = global(NM(693), SITE(169817)); const Value t260005 = get(t260004, NM(3953), SITE(169818)); if (t260005.none()) goto L260002; ({ const Value t260006[] = {Value(true)}; call(t260005, t260004, t260006, uint32_t(1)); }); }); L260002: t260003; });
(void)({ const Value t260007[] = {TX(14434), get(self, NM(2047), SITE(169820))}; call(global(NM(2422), SITE(169819)), undefined, t260007, uint32_t(2)); });
(void)({ const Value t260008[] = {TX(14435), get(self, NM(3949), SITE(169822))}; call(global(NM(2422), SITE(169821)), undefined, t260008, uint32_t(2)); });
(void)({ const Value t260009 = TX(2490); set(self, NM(550), t260009, SITE(169823)); t260009; });
(void)(co_await Wait{({ const Value t260010[] = {Value(function(w18492, "", 1, {}, 2))}; construct(global(NM(3029), SITE(169824)), t260010, uint32_t(1)); })});
if ((equal(get(self, NM(620), SITE(169825)), null) && !truthy(get(self, NM(153), SITE(169826))))) {
(void)({ const Value t260011 = TX(237); set(self, NM(550), t260011, SITE(169827)); t260011; });
}
}
}
co_return get(self, NM(550), SITE(169828));
}
Value w18491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// eveningsOf 158358
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value k_105849 = c[0]; 
return ({ const Value t261405 = get(element(G.KITS_122, k_105849), NM(789), SITE(171039)); ({ const Value t261406[] = {Value(function(w18624, "", 2, {}, 2)), Value(0.0)}; invoke(t261405, NM(470), SITE(171040), t261406, uint32_t(2)); }); });
}
// act 158898
Value w18643(const Call& c) { (void)c;     Value x_105869 = c[0]; Value k_105870 = c[1]; Value D10_105871 = c[2]; 
if (equal(k_105870, TX(4007))) {
{
(void)({ const double t261416 = 1.0; set(get(x_105869, NM(202), SITE(171065)), NM(1806), Value(t261416), SITE(171066)); t261416; });
(void)({ const Value t261417 = D10_105871; ({ const Value t261418[] = {get(x_105869, NM(78), SITE(171067)), Value((-2.0)), TX(2847)}; invoke(t261417, NM(1007), SITE(171068), t261418, uint32_t(3)); }); });
(void)({ const Value t261419 = D10_105871; ({ const Value t261420[] = {get(x_105869, NM(78), SITE(171069)), TX(14628), TX(14629)}; invoke(t261419, NM(1078), SITE(171070), t261420, uint32_t(3)); }); });
}
}
return undefined;
}
// none 158924
Value w18651(const Call& c) { (void)c;      
return TX(14661);
}
// tease 159180
Value w18726(const Call& c) { (void)c;      
return TX(14992);
}
// log 159320
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value x_105988 = c[0]; Value k_105989 = c[1]; 
return glue({TX(15140), (equal(k_105989, TX(3750)) ? TX(15141) : (equal(k_105989, TX(15122)) ? glue({TX(15142), G.FOOT3_5031, TX(15143)}) : TX(15144)))});
}
// log 159499
Value w18818(const Call& c) { (void)c;      
return TX(15330);
}
// function 159709
Value w18881(const Call& c) { (void)c;     Value x_106092 = c[0]; 
return Value(equal(get(get(x_106092, NM(202), SITE(171362)), NM(2060), SITE(171363)), TX(3031)));
}
// function 159726
Value w18890(const Call& c) { (void)c;     Value x_106101 = c[0]; 
return ({ const bool t261575 = less(get(x_106101, NM(146), SITE(171388)), Value(30.0), 1); !t261575 ? Value(t261575) : get(get(x_106101, NM(202), SITE(171389)), NM(2083), SITE(171390)); });
}
// an 159972
Value w18919(const Call& c) { Globals& G = *now_; (void)c;     Value v_106139 = c[0]; 
return (looseEqual(v_106139, null) ? TX(3695) : ({ Value t261630 = (truthy(({ const Value t261626 = regex(TX(15554), ""); ({ const Value t261627[] = {({ const Value t261628[] = {v_106139}; call(G.sec5_5061, undefined, t261628, uint32_t(1)); })}; invoke(t261626, NM(231), SITE(171434), t261627, uint32_t(1)); }); })) ? TX(15552) : TX(15553)); add(t261630, ({ const Value t261629[] = {v_106139}; call(G.sec5_5061, undefined, t261629, uint32_t(1)); })); }));
}
// ride5 160085
Value w18936(const Call& c) { Globals& G = *now_; (void)c;     Value i_106183 = c[0]; 
return ({ const Value t261674 = ({ Value t261673 = made(SHAPE(817), {TX(1555), TX(1615)}); element(t261673, ({ const Value t261672[] = {i_106183}; call(G.kindOf7_5083, undefined, t261672, uint32_t(1)); })); }); truthy(t261674) ? t261674 : TX(2596); });
}
// known3 160251
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106228 = c[0]; Value d_106229 = c[1]; 
(void)({ const Value t261761 = ({ const Value t261760[] = {add(get(s2_106228, NM(65), SITE(171497)), d_106229), Value(0.0), Value(100.0)}; call(G.clamp31_5055, undefined, t261760, uint32_t(3)); }); set(s2_106228, NM(65), t261761, SITE(171498)); t261761; });
return undefined;
}
// function 161102
Value w19191(const Call& c) { (void)c;   const Value l_106548 = c.fn->held_()[0];  Value x_106557 = c[0]; 
return Value(!equal(x_106557, l_106548));
}
// function 161653
Value w19249(const Call& c) { (void)c;     Value x_106742 = c[0]; 
return Value(!truthy(get(x_106742, NM(1956), SITE(172637))));
}
// pits 163034
Value w19377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107021 = c[0]; 
Value e_107022 = get(s2_107021, NM(2113), SITE(173461)); Value c2_107023 = ({ const Value t264075[] = {s2_107021}; call(G.carOf_5270, undefined, t264075, uint32_t(1)); }); Value g_107024 = Value(array()); Value l_107025 = ({ const Value t264076[] = {({ const Value t264077 = c2_107023; truthy(t264077) ? t264077 : made(SHAPE(871), {Value(array())}); }), get(e_107022, NM(1374), SITE(173462)), ({ const Value t264078[] = {e_107022}; call(G.groundOf_5160, undefined, t264078, uint32_t(1)); })}; call(G.lastRuns_5166, undefined, t264076, uint32_t(3)); }); Value facts_107026 = listed({listed({(truthy(get(e_107022, NM(1103), SITE(173463))) ? TX(16013) : TX(16014)), (truthy(get(e_107022, NM(1103), SITE(173469))) ? glue({Value(Jmax(1.0, num(get(e_107022, NM(15), SITE(173464))))), TX(2816), get(e_107022, NM(1103), SITE(173465))}) : (equal(get(e_107022, NM(57), SITE(173468)), TX(3297)) ? glue({get(e_107022, NM(1488), SITE(173466)), TX(16015)}) : glue({get(e_107022, NM(2169), SITE(173467)), TX(16015)})))}), listed({TX(3723), ({ const Value t264079[] = {get(s2_107021, NM(1966), SITE(173470))}; call(G.money_5059, undefined, t264079, uint32_t(1)); })})});
if (truthy(c2_107023)) {
(void)({ const Value t264080 = facts_107026; ({ const Value t264081[] = {listed({TX(2732), ({ const Value t264082[] = {get(c2_107023, NM(1917), SITE(173471))}; call(G.cond_5315, undefined, t264082, uint32_t(1)); })}), listed({TX(2765), add(Value(Jround(num(get(get(c2_107023, NM(1755), SITE(173472)), NM(12), SITE(173473))))), TX(4881))})}; invoke(t264080, NM(2), SITE(173474), t264081, uint32_t(2)); }); });
}
if (equal(get(e_107022, NM(1820), SITE(173475)), TX(3404))) {
return made(SHAPE(2587), {TX(3387), TX(16016), ({ const Value t264086 = glue({get(e_107022, NM(2211), SITE(173476)), TX(231), ({ const Value t264084 = ({ const Value t264083 = get(e_107022, NM(1791), SITE(173477)); truthy(t264083) ? t264083 : Value(array()); }); ({ const Value t264085[] = {TX(231)}; invoke(t264084, NM(17), SITE(173478), t264085, uint32_t(1)); }); })}); invoke(t264086, NM(611), SITE(173479), nullptr, uint32_t(0)); }), ({ Arr* t264087 = array(2); spread(t264087, ({ const Value t264088[] = {e_107022}; call(G.ran2_5313, undefined, t264088, uint32_t(1)); })); spread(t264087, facts_107026); Value{t264087}; }), listed({made(SHAPE(748), {TX(2), listed({({ const Value t264089[] = {TX(16017), listed({TX(4967)}), made(SHAPE(2588), {Value(true), ({ const Value t264090[] = {s2_107021, e_107022}; call(G.roundPay_5294, undefined, t264090, uint32_t(2)); })})}; call(G.ch_5316, undefined, t264089, uint32_t(3)); }), ({ const Value t264091[] = {TX(16018), listed({TX(3406)}), ({ Obj* t264092 = object(2); copyInto(t264092, ({ const Value t264093[] = {s2_107021}; call(G.homeSum_5293, undefined, t264093, uint32_t(1)); })); t264092->put(NM(507), TX(16019)); Value{t264092}; })}; call(G.ch_5316, undefined, t264091, uint32_t(3)); })})})})});
}
if ((equal(get(e_107022, NM(1820), SITE(173480)), TX(3413)) || equal(get(e_107022, NM(1820), SITE(173481)), TX(3414)))) {
return made(SHAPE(2587), {TX(3387), (truthy(get(e_107022, NM(2201), SITE(173487))) ? (equal(get(e_107022, NM(57), SITE(173482)), TX(3297)) ? TX(16020) : TX(16021)) : (equal(get(e_107022, NM(57), SITE(173486)), TX(3297)) ? TX(16022) : (equal(get(e_107022, NM(1820), SITE(173485)), TX(3414)) ? TX(16023) : (truthy(({ const Value t264094 = listed({TX(3300), TX(3243)}); ({ const Value t264095[] = {get(e_107022, NM(57), SITE(173483))}; invoke(t264094, NM(306), SITE(173484), t264095, uint32_t(1)); }); })) ? TX(16024) : TX(16025))))), ({ const Value t264100 = glue({({ const Value t264096 = get(e_107022, NM(2211), SITE(173488)); truthy(t264096) ? t264096 : TX(2); }), TX(231), ({ const Value t264098 = ({ const Value t264097 = get(e_107022, NM(1791), SITE(173489)); truthy(t264097) ? t264097 : Value(array()); }); ({ const Value t264099[] = {TX(231)}; invoke(t264098, NM(17), SITE(173490), t264099, uint32_t(1)); }); })}); invoke(t264100, NM(611), SITE(173491), nullptr, uint32_t(0)); }), ({ Arr* t264101 = array(2); spread(t264101, ({ const Value t264102[] = {e_107022}; call(G.ran2_5313, undefined, t264102, uint32_t(1)); })); spread(t264101, facts_107026); Value{t264101}; }), listed({made(SHAPE(748), {TX(2), ({ Arr* t264103 = array(2); spread(t264103, (truthy(get(e_107022, NM(2212), SITE(173495))) ? listed({({ const Value t264104[] = {TX(16026), listed({TX(16027)}), made(SHAPE(2589), {get(e_107022, NM(2170), SITE(173492)), Value(({ Value t264105 = get(s2_107021, NM(1966), SITE(173493)); less(t264105, get(e_107022, NM(2170), SITE(173494)), 3); })), TX(16028)})}; call(G.ch_5316, undefined, t264104, uint32_t(3)); })}) : Value(array()))); t264103->push(({ const Value t264106[] = {TX(16029), listed({TX(3406)}), ({ Obj* t264107 = object(2); copyInto(t264107, ({ const Value t264108[] = {s2_107021}; call(G.homeSum_5293, undefined, t264108, uint32_t(1)); })); t264107->put(NM(2040), Value((!truthy(get(e_107022, NM(2212), SITE(173496))) || ({ Value t264109 = get(s2_107021, NM(1966), SITE(173497)); less(t264109, get(e_107022, NM(2170), SITE(173498)), 0); })))); Value{t264107}; })}; call(G.ch_5316, undefined, t264106, uint32_t(3)); })); Value{t264103}; })})})});
}
if (truthy(({ const Value t264110 = get(e_107022, NM(2178), SITE(173499)); !truthy(t264110) ? t264110 : get(e_107022, NM(2061), SITE(173500)); }))) {
{
Value p_107029 = (truthy(get(e_107022, NM(2186), SITE(173502))) ? null : ({ const Value t264111[] = {s2_107021, get(e_107022, NM(2178), SITE(173501))}; call(G.person5_5178, undefined, t264111, uint32_t(2)); })); Value r_107030 = ({ Value t264112 = G.RIVALS_5123; element(t264112, get(e_107022, NM(2178), SITE(173503))); }); Value m3_107031 = ({ Value t264113 = get(s2_107021, NM(2029), SITE(173504)); element(t264113, get(e_107022, NM(2178), SITE(173505))); });
(void)({ const Value t264114 = g_107024; ({ const Value t264115[] = {made(SHAPE(2590), {get(get(e_107022, NM(2061), SITE(173506)), NM(141), SITE(173507)), (truthy(get(e_107022, NM(2186), SITE(173510))) ? ({ const Value t264116[] = {get(e_107022, NM(2186), SITE(173508))}; call(G.carName_5076, undefined, t264116, uint32_t(1)); }) : ({ const Value t264117[] = {s2_107021, get(e_107022, NM(2178), SITE(173509))}; call(G.nameOf_5179, undefined, t264117, uint32_t(2)); })), (truthy(get(e_107022, NM(2186), SITE(173515))) ? ({ const Value t264118[] = {get(e_107022, NM(2186), SITE(173511))}; call(G.carName_5076, undefined, t264118, uint32_t(1)); }) : glue({({ const Value t264119[] = {s2_107021, get(e_107022, NM(2178), SITE(173512))}; call(G.nameOf_5179, undefined, t264119, uint32_t(2)); }), TX(2753), ({ const Value t264120[] = {get(get(e_107022, NM(2061), SITE(173513)), NM(141), SITE(173514))}; call(G.carName_5076, undefined, t264120, uint32_t(1)); })})), ({ const Value t264133 = glue({(truthy(r_107030) ? add(get(r_107030, NM(49), SITE(173516)), TX(231)) : TX(2)), (truthy(get(e_107022, NM(2131), SITE(173520))) ? glue({(truthy(get(e_107022, NM(572), SITE(173517))) ? TX(16030) : TX(16031)), TX(231), ({ const Value t264121[] = {get(get(e_107022, NM(2061), SITE(173518)), NM(2132), SITE(173519))}; call(G.sec5_5061, undefined, t264121, uint32_t(1)); }), TX(2834)}) : glue({TX(16032), ({ const Value t264122[] = {f5466(s2_107021, e_107022)}; call(G.sec5_5061, undefined, t264122, uint32_t(1)); }), TX(2834)})), (truthy(({ const Value t264124 = m3_107031; !truthy(t264124) ? t264124 : ({ Value t264123 = get(m3_107031, NM(4), SITE(173524)); add(t264123, get(m3_107031, NM(204), SITE(173525))); }); })) ? glue({TX(15969), get(m3_107031, NM(204), SITE(173521)), TX(2753), (equal(get(r_107030, NM(4003), SITE(173522)), TX(329)) ? TX(15561) : TX(15562)), TX(231), get(m3_107031, NM(4), SITE(173523)), TX(2834)}) : TX(2)), (truthy(({ const Value t264131 = ({ Value t264129; t264129 = ({ const Value t264130 = m3_107031; if (t264130.none()) goto L264128; get(t264130, NM(2123), SITE(173527)); }); L264128: t264129; }); !truthy(t264131) ? t264131 : get(e_107022, NM(2131), SITE(173528)); })) ? glue({({ const Value t264125[] = {({ const Value t264126[] = {r_107030}; call(G.he_5131, undefined, t264126, uint32_t(1)); })}; call(G.cap3_5133, undefined, t264125, uint32_t(1)); }), TX(16033), ({ const Value t264127[] = {r_107030}; call(G.he_5131, undefined, t264127, uint32_t(1)); }), TX(16034), (less(get(r_107030, NM(572), SITE(173526)), Value(0.04), 1) ? TX(2452) : TX(16035)), TX(2873)}) : TX(2)), ({ const Value t264132 = get(e_107022, NM(2190), SITE(173529)); truthy(t264132) ? t264132 : TX(2); })}); invoke(t264133, NM(611), SITE(173530), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t264114, NM(2), SITE(173531), t264115, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t264137 = ({ const Value t264135 = ({ const Value t264134 = c2_107023; !truthy(t264134) ? t264134 : Value(!truthy(get(c2_107023, NM(2030), SITE(173532)))); }); !truthy(t264135) ? t264135 : Value(!truthy(get(e_107022, NM(585), SITE(173533)))); }); !truthy(t264137) ? t264137 : ({ const Value t264136 = get(get(c2_107023, NM(715), SITE(173534)), NM(2129), SITE(173535)); truthy(t264136) ? t264136 : get(get(c2_107023, NM(715), SITE(173536)), NM(1994), SITE(173537)); }); }))) {
(void)({ const Value t264138 = g_107024; ({ const Value t264139[] = {made(SHAPE(2591), {TX(16036), TX(2), ({ const Value t264140[] = {c2_107023}; call(G.tuneLimits_5285, undefined, t264140, uint32_t(1)); }), ({ const Value t264141[] = {s2_107021, c2_107023}; call(G.dials_5299, undefined, t264141, uint32_t(2)); })})}; invoke(t264138, NM(2), SITE(173538), t264139, uint32_t(1)); }); });
}
if (less(get(e_107022, NM(2169), SITE(173539)), Value(0.0), 1)) {
(void)({ const Value t264142 = g_107024; ({ const Value t264143[] = {made(SHAPE(751), {(equal(get(e_107022, NM(57), SITE(173540)), TX(3299)) ? TX(16037) : TX(16038)), ({ const Value t264156 = ({ const bool t264149 = equal(({ Value t264145; t264145 = ({ const Value t264148 = ({ const Value t264146 = get(e_107022, NM(1993), SITE(173541)); ({ const Value t264147[] = {Value((-1.0))}; invoke(t264146, NM(54), SITE(173542), t264147, uint32_t(1)); }); }); if (t264148.none()) goto L264144; get(t264148, NM(1158), SITE(173543)); }); L264144: t264145; }), TX(3409)); !t264149 ? Value(t264149) : get(e_107022, NM(2211), SITE(173544)); }); truthy(t264156) ? t264156 : (truthy(lengthOf(l_107025, SITE(173548))) ? glue({TX(16039), ({ const Value t264152 = ({ const Value t264150 = l_107025; ({ const Value t264151[] = {Value(function(w19378, "", 1, {}, 2))}; invoke(t264150, NM(16), SITE(173545), t264151, uint32_t(1)); }); }); ({ const Value t264153[] = {TX(2753)}; invoke(t264152, NM(17), SITE(173546), t264153, uint32_t(1)); }); }), TX(2873)}) : ({ const Value t264154[] = {c2_107023, get(e_107022, NM(1374), SITE(173547)), ({ const Value t264155[] = {e_107022}; call(G.groundOf_5160, undefined, t264155, uint32_t(1)); })}; call(G.noRuns_5170, undefined, t264154, uint32_t(3)); })); }), listed({({ const Value t264157[] = {(equal(get(e_107022, NM(57), SITE(173549)), TX(3299)) ? TX(16040) : TX(16041)), listed({TX(3409)}), made(SHAPE(2578), {glue({get(e_107022, NM(2169), SITE(173550)), TX(16042)}), Value((equal(get(e_107022, NM(57), SITE(173551)), TX(3299)) || !truthy(lengthOf(l_107025, SITE(173552)))))})}; call(G.ch_5316, undefined, t264157, uint32_t(3)); })})})}; invoke(t264142, NM(2), SITE(173553), t264143, uint32_t(1)); }); });
}
Value byEar_107027 = ({ const Value t264162 = get(e_107022, NM(1361), SITE(173554)); !truthy(t264162) ? t264162 : Value(less(({ const Value t264161 = ({ Value t264159; t264159 = ({ const Value t264160 = c2_107023; if (t264160.none()) goto L264158; get(t264160, NM(2051), SITE(173555)); }); L264158: t264159; }); truthy(t264161) ? t264161 : Value(0.0); }), Value(45.0), 3)); }); Value look7_107028 = ({ const Value t264163[] = {TX(16043), listed({TX(16044), TX(2458)}), made(SHAPE(753), {glue({(less(({ const Value t264167 = ({ Value t264165; t264165 = ({ const Value t264166 = c2_107023; if (t264166.none()) goto L264164; get(t264166, NM(2051), SITE(173556)); }); L264164: t264165; }); truthy(t264167) ? t264167 : Value(0.0); }), Value(70.0), 3) ? TX(16045) : TX(16046)), TX(16047)})})}; call(G.ch_5316, undefined, t264163, uint32_t(3)); });
if (truthy(({ const Value t264168 = byEar_107027; !truthy(t264168) ? t264168 : Value(!truthy(get(e_107022, NM(2126), SITE(173557)))); }))) {
(void)({ const Value t264169 = g_107024; ({ const Value t264170[] = {made(SHAPE(751), {TX(16048), TX(16049), listed({look7_107028})})}; invoke(t264169, NM(2), SITE(173558), t264170, uint32_t(1)); }); });
}
if (truthy(({ const Value t264171 = get(e_107022, NM(1361), SITE(173559)); !truthy(t264171) ? t264171 : Value(!truthy(get(e_107022, NM(1983), SITE(173560)))); }))) {
(void)({ const Value t264172 = g_107024; ({ const Value t264173[] = {made(SHAPE(751), {TX(16050), TX(16051), ({ Arr* t264174 = array(4); t264174->push(({ const Value t264175[] = {TX(16052), listed({TX(16044), TX(15847)}), made(SHAPE(753), {TX(16053)})}; call(G.ch_5316, undefined, t264175, uint32_t(3)); })); spread(t264174, (truthy(byEar_107027) ? Value(array()) : listed({look7_107028}))); t264174->push(({ const Value t264176[] = {TX(16054), listed({TX(16044), TX(5121)}), made(SHAPE(753), {TX(16055)})}; call(G.ch_5316, undefined, t264176, uint32_t(3)); })); t264174->push(({ const Value t264177[] = {glue({TX(16056), ({ const Value t264178[] = {({ const Value t264179[] = {s2_107021, get(e_107022, NM(2178), SITE(173561))}; call(G.nameOf_5179, undefined, t264179, uint32_t(2)); })}; call(G.short_5219, undefined, t264178, uint32_t(1)); })}), listed({TX(16044), TX(13859)}), made(SHAPE(753), {TX(16057)})}; call(G.ch_5316, undefined, t264177, uint32_t(3)); })); Value{t264174}; })})}; invoke(t264172, NM(2), SITE(173562), t264173, uint32_t(1)); }); });
}
if (equal(get(e_107022, NM(57), SITE(173563)), TX(3297))) {
(void)({ const Value t264180 = g_107024; ({ const Value t264181[] = {made(SHAPE(751), {TX(16058), (truthy(({ const Value t264184 = regex(TX(16060), ""); ({ const Value t264185[] = {get(e_107022, NM(2211), SITE(173567))}; invoke(t264184, NM(231), SITE(173568), t264185, uint32_t(1)); }); })) ? get(e_107022, NM(2211), SITE(173564)) : glue({({ const Value t264182[] = {get(e_107022, NM(912), SITE(173565)), Value(3.0)}; call(G.sec5_5061, undefined, t264182, uint32_t(2)); }), TX(2834), ({ const Value t264183 = get(e_107022, NM(2211), SITE(173566)); truthy(t264183) ? t264183 : TX(16059); })})), listed({({ const Value t264186[] = {TX(16061), listed({TX(2243)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5316, undefined, t264186, uint32_t(3)); })})})}; invoke(t264180, NM(2), SITE(173569), t264181, uint32_t(1)); }); });
} else {
if (!equal(get(e_107022, NM(57), SITE(173570)), TX(3299))) {
{
if (truthy(get(e_107022, NM(572), SITE(173571)))) {
(void)({ const Value t264187 = g_107024; ({ const Value t264188[] = {made(SHAPE(751), {TX(16062), (truthy(({ const Value t264196 = lengthOf(l_107025, SITE(173586)); truthy(t264196) ? t264196 : Value(!truthy(get(e_107022, NM(2169), SITE(173587)))); })) ? glue({(truthy(lengthOf(l_107025, SITE(173574))) ? glue({TX(16063), ({ const Value t264189[] = {get(e_107022, NM(2132), SITE(173572))}; call(G.sec5_5061, undefined, t264189, uint32_t(1)); }), TX(16064)}) : glue({TX(16065), ({ const Value t264190[] = {get(e_107022, NM(2132), SITE(173573))}; call(G.sec5_5061, undefined, t264190, uint32_t(1)); }), TX(16064)})), TX(231), ({ const Value t264191[] = {get(get(e_107022, NM(2061), SITE(173575)), NM(2132), SITE(173576))}; call(G.sec5_5061, undefined, t264191, uint32_t(1)); }), TX(2834), (({ Value t264195 = get(e_107022, NM(2132), SITE(173583)); equal(t264195, get(get(e_107022, NM(2061), SITE(173584)), NM(2132), SITE(173585))); }) ? TX(16066) : glue({(({ Value t264192 = get(e_107022, NM(2132), SITE(173577)); less(t264192, get(get(e_107022, NM(2061), SITE(173578)), NM(2132), SITE(173579)), 1); }) ? TX(16067) : TX(16068)), TX(231), ({ const Value t264193[] = {Value(std::fabs(({ Value t264194 = get(e_107022, NM(2132), SITE(173580)); (num(t264194) - num(get(get(e_107022, NM(2061), SITE(173581)), NM(2132), SITE(173582)))); })))}; call(G.sec5_5061, undefined, t264193, uint32_t(1)); }), TX(16069)}))}) : TX(16070)), listed({({ const Value t264197[] = {TX(16071), listed({TX(2243)}), made(SHAPE(2592), {Value((!!truthy(lengthOf(l_107025, SITE(173588))) || !truthy(get(e_107022, NM(2169), SITE(173589)))))})}; call(G.ch_5316, undefined, t264197, uint32_t(3)); })})})}; invoke(t264187, NM(2), SITE(173590), t264188, uint32_t(1)); }); });
} else {
if (truthy(get(e_107022, NM(2131), SITE(173591)))) {
{
Value x_107033 = ({ const Value t264198[] = {c2_107023, get(e_107022, NM(1374), SITE(173592)), ({ const Value t264199[] = {e_107022}; call(G.groundOf_5160, undefined, t264199, uint32_t(1)); })}; call(G.expected_5167, undefined, t264198, uint32_t(3)); }); double sp_107034 = (less(lengthOf(l_107025, SITE(173595)), Value(2.0), 1) ? std::sqrt(({ Value t264203 = ({ const Value t264200[] = {({ const Value t264201 = l_107025; ({ const Value t264202[] = {Value(function(w19379, "", 1, {l_107025}, 2))}; invoke(t264201, NM(16), SITE(173593), t264202, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t264200, uint32_t(1)); }); (num(t264203) / num(lengthOf(l_107025, SITE(173594)))); })) : 0.06);
(void)({ const Value t264204 = g_107024; ({ const Value t264205[] = {made(SHAPE(2593), {glue({TX(16072), ({ const Value t264206[] = {({ Value t264208; t264208 = ({ const Value t264209 = c2_107023; if (t264209.none()) goto L264207; get(t264209, NM(141), SITE(173596)); }); L264207: t264208; })}; call(G.marked_5086, undefined, t264206, uint32_t(1)); })}), ({ const Value t264210[] = {({ Value t264212; t264212 = ({ const Value t264213 = c2_107023; if (t264213.none()) goto L264211; get(t264213, NM(141), SITE(173597)); }); L264211: t264212; })}; call(G.marked_5086, undefined, t264210, uint32_t(1)); }), ({ const Value t264226 = glue({(truthy(lengthOf(l_107025, SITE(173607))) ? glue({TX(16073), (less(lengthOf(l_107025, SITE(173598)), Value(1.0), 1) ? TX(372) : TX(2)), TX(2837), ({ const Value t264216 = ({ const Value t264214 = l_107025; ({ const Value t264215[] = {Value(function(w19381, "", 1, {}, 2))}; invoke(t264214, NM(16), SITE(173599), t264215, uint32_t(1)); }); }); ({ const Value t264217[] = {TX(2753)}; invoke(t264216, NM(17), SITE(173600), t264217, uint32_t(1)); }); }), TX(2873)}) : ((less(get(e_107022, NM(2169), SITE(173602)), Value(0.0), 1) && !truthy(({ const bool t264225 = equal(({ Value t264221; t264221 = ({ const Value t264224 = ({ const Value t264222 = get(e_107022, NM(1993), SITE(173603)); ({ const Value t264223[] = {Value((-1.0))}; invoke(t264222, NM(54), SITE(173604), t264223, uint32_t(1)); }); }); if (t264224.none()) goto L264220; get(t264224, NM(1158), SITE(173605)); }); L264220: t264221; }), TX(3409)); !t264225 ? Value(t264225) : get(e_107022, NM(2211), SITE(173606)); }))) ? TX(2) : ({ const Value t264218[] = {c2_107023, get(e_107022, NM(1374), SITE(173601)), ({ const Value t264219[] = {e_107022}; call(G.groundOf_5160, undefined, t264219, uint32_t(1)); })}; call(G.noRuns_5170, undefined, t264218, uint32_t(3)); }))), TX(16074)}); invoke(t264226, NM(611), SITE(173608), nullptr, uint32_t(0)); }), made(SHAPE(2594), {get(e_107022, NM(2132), SITE(173609)), Value(0.01)}), listed({f19380(Value((num(x_107033) - (sp_107034 * 0.8))), TX(16075), TX(16076), e_107022), ({ Obj* t264227 = object(2); copyInto(t264227, f19380(x_107033, TX(16077), ({ Value t264230 = made(SHAPE(2580), {TX(16078), TX(16079), TX(16080), TX(16081)}); element(t264230, ({ const Value t264228[] = {c2_107023, get(e_107022, NM(1374), SITE(173610)), ({ const Value t264229[] = {e_107022}; call(G.groundOf_5160, undefined, t264229, uint32_t(1)); })}; call(G.basis_5169, undefined, t264228, uint32_t(3)); })); }), e_107022)); t264227->put(NM(2040), Value(true)); Value{t264227}; }), f19380(add(x_107033, Value((sp_107034 * 1.2))), TX(16082), TX(16083), e_107022)})})}; invoke(t264204, NM(2), SITE(173611), t264205, uint32_t(1)); }); });
}
} else {
(void)({ const Value t264231 = g_107024; ({ const Value t264232[] = {made(SHAPE(751), {TX(16084), (truthy(get(e_107022, NM(1069), SITE(173615))) ? glue({(less(get(e_107022, NM(1069), SITE(173613)), Value(0.0), 1) ? TX(16067) : glue({({ const Value t264233[] = {s2_107021, get(e_107022, NM(2178), SITE(173612))}; call(G.nameOf_5179, undefined, t264233, uint32_t(2)); }), TX(16085)})), TX(231), ({ const Value t264234[] = {Value(std::fabs(num(get(e_107022, NM(1069), SITE(173614)))))}; call(G.sec5_5061, undefined, t264234, uint32_t(1)); }), TX(16069)}) : TX(16086)), ({ Arr* t264235 = array(2); t264235->push(({ const Value t264236[] = {(equal(({ Value t264238; t264238 = ({ const Value t264239 = get(e_107022, NM(347), SITE(173616)); if (t264239.none()) goto L264237; get(t264239, NM(134), SITE(173617)); }); L264237: t264238; }), TX(3301)) ? TX(16087) : TX(16071)), listed({TX(2243)}), ({ Obj* t264240 = object(2); t264240->put(NM(2040), Value(true)); copyInto(t264240, (equal(({ Value t264242; t264242 = ({ const Value t264243 = get(e_107022, NM(347), SITE(173618)); if (t264243.none()) goto L264241; get(t264243, NM(134), SITE(173619)); }); L264241: t264242; }), TX(3301)) ? made(SHAPE(753), {TX(16088)}) : Value(object()))); Value{t264240}; })}; call(G.ch_5316, undefined, t264236, uint32_t(3)); })); spread(t264235, (truthy(({ const bool t264249 = equal(({ Value t264246; t264246 = ({ const Value t264247 = get(e_107022, NM(347), SITE(173620)); if (t264247.none()) goto L264245; get(t264247, NM(134), SITE(173621)); }); L264245: t264246; }), TX(3301)); !t264249 ? Value(t264249) : ({ const Value t264248[] = {s2_107021, e_107022}; call(G.roadRubber_5269, undefined, t264248, uint32_t(2)); }); })) ? listed({({ const Value t264244[] = {TX(16089), listed({TX(14325)}), made(SHAPE(753), {TX(16090)})}; call(G.ch_5316, undefined, t264244, uint32_t(3)); })}) : Value(array()))); Value{t264235}; })})}; invoke(t264231, NM(2), SITE(173622), t264232, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t264250 = g_107024; ({ const Value t264251[] = {made(SHAPE(748), {TX(2), listed({({ const Value t264252[] = {(equal(get(e_107022, NM(57), SITE(173623)), TX(3299)) ? TX(16029) : TX(16091)), listed({TX(3406)}), ({ Obj* t264253 = object(2); copyInto(t264253, ({ const Value t264254[] = {s2_107021}; call(G.homeSum_5293, undefined, t264254, uint32_t(1)); })); t264253->put(NM(507), ((equal(get(e_107022, NM(57), SITE(173627)), TX(3299)) || !truthy(get(e_107022, NM(1103), SITE(173628)))) ? TX(2) : (less(get(e_107022, NM(15), SITE(173626)), Value(1.0), 1) ? (less(get(({ const Value t264255[] = {s2_107021}; call(G.homeSum_5293, undefined, t264255, uint32_t(1)); }), NM(2059), SITE(173624)), Value(0.0), 1) ? TX(16092) : TX(16093)) : (equal(get(e_107022, NM(57), SITE(173625)), TX(3300)) ? TX(16094) : TX(16095))))); Value{t264253}; })}; call(G.ch_5316, undefined, t264252, uint32_t(3)); })})})}; invoke(t264250, NM(2), SITE(173629), t264251, uint32_t(1)); }); });
return made(SHAPE(2587), {TX(3387), get(e_107022, NM(65), SITE(173630)), ({ const Value t264261 = ({ Value t264257; t264257 = ({ const Value t264258 = get(e_107022, NM(1791), SITE(173631)); if (t264258.none()) goto L264256; ({ const Value t264259[] = {TX(231)}; invoke(t264258, NM(17), SITE(173632), t264259, uint32_t(1)); }); }); L264256: t264257; }); truthy(t264261) ? t264261 : ({ const Value t264260[] = {e_107022}; call(G.skyText_5268, undefined, t264260, uint32_t(1)); }); }), facts_107026, g_107024});
}
// function 163091
Value w19417(const Call& c) { Globals& G = *now_; (void)c;     Value k2_107112 = c[0]; 
return get(element(G.GEAR_5175, k2_107112), NM(65), SITE(174059));
}
// function 163164
Value w19471(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107190 = c.fn->held_()[0];  Value k2_107201 = c[0]; 
return (equal(k2_107201, TX(355)) ? ({ const Value t265032[] = {get(c2_107190, NM(141), SITE(174391)), TX(16315), get(G.SAW_5241, NM(662), SITE(174392))}; call(G.by2_5087, undefined, t265032, uint32_t(3)); }) : element(G.SAW_5241, k2_107201));
}
// function 164177
Value w19609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107490 = c.fn->held_()[0];  Value p2_107492 = c[0]; 
return ({ const Value t265866[] = {p2_107492, made(SHAPE(2648), {get(c2_107490, NM(153), SITE(175396)), ({ const Value t265867 = get(get(c2_107490, NM(78), SITE(175397)), NM(4043), SITE(175398)); truthy(t265867) ? t265867 : Value((Jmod(num(get(c2_107490, NM(153), SITE(175399))), 14.0) > 12.6)); }), ({ const Value t265868 = get(get(c2_107490, NM(78), SITE(175400)), NM(4044), SITE(175401)); truthy(t265868) ? t265868 : Value(0.0); }), (truthy(get(get(c2_107490, NM(78), SITE(175402)), NM(4045), SITE(175403))) ? TX(361) : ({ 0.0; undefined; })), get(get(c2_107490, NM(78), SITE(175404)), NM(4043), SITE(175405)), Value(equal(get(get(c2_107490, NM(78), SITE(175406)), NM(2248), SITE(175407)), TX(841)))})}; call(G.dog_1814, undefined, t265866, uint32_t(2)); });
}
// function 165498
Value w19781(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_107909 = c.fn->held_()[0]; const Value G17_107908 = c.fn->held_()[1];  Value p2_107917 = c[0]; 
(void)({ const Value t266962 = p2_107917; ({ const Value t266963[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t266962, NM(341), SITE(176270), t266963, uint32_t(3)); }); });
(void)({ const Value t266964[] = {p2_107917, add(up6_107909, get(G17_107908, NM(713), SITE(176271)))}; call(G.stand2_1777, undefined, t266964, uint32_t(2)); });
return undefined;
}
// function 165933
Value w19864(const Call& c) { (void)c;     Value q2_108138 = c[0]; 
return Value(!equal(get(q2_108138, NM(1981), SITE(176685)), Value(0.0)));
}
// function 166009
Value w19890(const Call& c) { (void)c;     Value c2_108195 = c[0]; 
return Value((less(get(c2_108195, NM(133), SITE(176824)), Value(1.0), 3) && less(get(c2_108195, NM(133), SITE(176825)), Value(4.0), 0)));
}
// lift 166060
Value w19930(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5485;
}
// function 166512
Value w19963(const Call& c) { (void)c;   const double fly3_108272 = num(c.fn->held_()[0]); const Value c2_108267 = c.fn->held_()[1];  Value p_108274 = c[0]; 
(void)({ const Value t267830 = p_108274; ({ const Value t267831[] = {TX(16624), TX(4207), Value(0.0)}; invoke(t267830, NM(248), SITE(177004), t267831, uint32_t(3)); }); });
(void)({ const Value t267832 = p_108274; ({ const Value t267833[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4303), Value(0.0)}; invoke(t267832, NM(254), SITE(177005), t267833, uint32_t(3)); }); });
if (truthy(fly3_108272)) {
(void)({ const Value t267834 = p_108274; ({ const Value t267835[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_108267, NM(153), SITE(177006))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16625), Value(0.0)}; invoke(t267834, NM(254), SITE(177007), t267835, uint32_t(3)); }); });
} else {
(void)({ const Value t267836 = p_108274; ({ const Value t267837[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4303), Value(0.006)}; invoke(t267836, NM(204), SITE(177008), t267837, uint32_t(3)); }); });
}
return undefined;
}
// homeOf 166597
Value w19982(const Call& c) { (void)c;     Value s2_108322 = c[0]; 
return made(SHAPE(2676), {Value(Jround(num(({ const Value t267935 = get(s2_108322, NM(2050), SITE(177096)); !t267935.none() ? t267935 : Value(25.0); })))), ({ Obj* t267936 = object(1); copyInto(t267936, get(s2_108322, NM(38), SITE(177097))); Value{t267936}; }), lengthOf(({ const Value t267937 = get(s2_108322, NM(2115), SITE(177098)); truthy(t267937) ? t267937 : Value(array()); }), SITE(177099)), lengthOf(({ const Value t267938 = global(NM(51), SITE(177100)); ({ const Value t267939[] = {({ const Value t267940 = get(s2_108322, NM(1151), SITE(177101)); truthy(t267940) ? t267940 : Value(object()); })}; invoke(t267938, NM(469), SITE(177102), t267939, uint32_t(1)); }); }), SITE(177103)), ({ const Value t267945 = ({ const Value t267944 = ({ Value t267942; t267942 = ({ const Value t267943 = get(s2_108322, NM(643), SITE(177104)); if (t267943.none()) goto L267941; get(t267943, NM(2048), SITE(177105)); }); L267941: t267942; }); truthy(t267944) ? t267944 : Value(array()); }); ({ const Value t267946[] = {Value(function(w19983, "", 1, {}, 2))}; invoke(t267945, NM(16), SITE(177106), t267946, uint32_t(1)); }); }), ({ const Value t267951 = ({ const Value t267950 = ({ Value t267948; t267948 = ({ const Value t267949 = get(s2_108322, NM(643), SITE(177107)); if (t267949.none()) goto L267947; get(t267949, NM(1399), SITE(177108)); }); L267947: t267948; }); truthy(t267950) ? t267950 : Value(array()); }); ({ const Value t267952[] = {Value(function(w19984, "", 1, {}, 2))}; invoke(t267951, NM(16), SITE(177109), t267952, uint32_t(1)); }); }), ({ const Value t267957 = ({ Value t267954; t267954 = lengthOf(({ const Value t267955 = get(s2_108322, NM(1431), SITE(177110)); if (t267955.none()) goto L267953; ({ const Value t267956[] = {Value(function(w19985, "", 1, {}, 2))}; invoke(t267955, NM(53), SITE(177111), t267956, uint32_t(1)); }); }), SITE(177112)); L267953: t267954; }); truthy(t267957) ? t267957 : Value(0.0); })});
}
// on6 167559
Value w20118(const Call& c) { (void)c;     Value t_108646 = c[0]; Value a2_108647 = c[1]; Value b_108648 = c[2]; 
return Value((less(t_108646, a2_108647, 3) && less(t_108646, b_108648, 0)));
}
// function 168190
Value w20219(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108923 = c.fn->held_()[0]; const Value o_108928 = c.fn->held_()[1]; const Value dx_108926 = c.fn->held_()[2]; const Value G17_108924 = c.fn->held_()[3]; const Value pitch_108925 = c.fn->held_()[4]; const Value j_108927 = c.fn->held_()[5];  Value p_108929 = c[0]; 
if (truthy(({ const Value t269736 = ({ Value t269734 = G.outside2_1843; element(t269734, get(d_108923, NM(164), SITE(178237))); }); !truthy(t269736) ? t269736 : Value(!truthy(({ const Value t269735 = get(o_108928, NM(1070), SITE(178238)); !truthy(t269735) ? t269735 : Value(equal(get(d_108923, NM(164), SITE(178239)), TX(4461))); }))); }))) {
(void)({ const Value t269737 = p_108929; ({ const Value t269738[] = {dx_108926, Value(0.0), Value(function(w20220, "", 1, {d_108923, G17_108924, pitch_108925, j_108927, o_108928}, 2))}; invoke(t269737, NM(458), SITE(178240), t269738, uint32_t(3)); }); });
}
if (equal(get(d_108923, NM(164), SITE(178241)), TX(1615))) {
(void)({ const Value t269739 = p_108929; ({ const Value t269740[] = {dx_108926, get(get(G17_108924, NM(653), SITE(178242)), NM(158), SITE(178243)), Value(function(w20221, "", 1, {G17_108924, j_108927}, 2)), pitch_108925}; invoke(t269739, NM(458), SITE(178244), t269740, uint32_t(4)); }); });
}
return undefined;
}
// wrecked 168460
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value d_108994 = c[0]; Value G17_108995 = c[1]; 
return (equal(get(d_108994, NM(164), SITE(178305)), TX(4447)) ? made(SHAPE(1014), {Value(1.0)}) : ({ const Value t269864[] = {d_108994}; call(G.lying4_5566, undefined, t269864, uint32_t(1)); }));
}
// mist4 168703
Value w20249(const Call& c) { (void)c;     Value q2_109009 = c[0]; Value col_109010 = c[1]; Value down5_109011 = c[2]; 
return Value(function(w20250, "", 3, {col_109010, q2_109009, down5_109011}, 2));
}
// function 169654
Value w20307(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109169 = c[0]; 
return ({ const Value t270126[] = {p2_109169}; call(G.creeper_1779, undefined, t270126, uint32_t(1)); });
}
// function 169729
Value w20334(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109238 = c.fn->held_()[0]; const Value a2_109234 = c.fn->held_()[1]; const Value P15_109233 = c.fn->held_()[2];  Value p_109239 = c[0]; 
Value u_109240 = ({ const Value t270294[] = {t_109238, Value(0.6), Value(4.8)}; call(G.S23_5628, undefined, t270294, uint32_t(3)); }); Value x_109241 = ({ const Value t270295[] = {add(a2_109234, Value(0.3)), Value((num(get(P15_109233, NM(204), SITE(178654))) - 1.3)), u_109240}; call(G.mix28_5625, undefined, t270295, uint32_t(3)); });
{ double n3_109242 = 0.0;
for (; (n3_109242 < 9.0); (n3_109242 = (n3_109242 + 1.0))) {
(void)({ const Value t270297 = p_109239; ({ const Value t270298[] = {Value((num(add(x_109241, Value((Jmod(n3_109242, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_109242 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_109242) & i32(1.0))) ? TX(3945) : TX(16902)), Value(0.0)}; invoke(t270297, NM(143), SITE(178655), t270298, uint32_t(5)); }); });
} }
return undefined;
}
// function 169734
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109243 = c[0]; 
const Value t270299 = c2_109243; needObject(t270299); Value P15_109244 = get(t270299, NM(794), SITE(178656)); double x_109245 = (num(element(get(P15_109244, NM(288), SITE(178657)), 0.0)) - 0.25); Value w_109246 = ({ const Value t270300[] = {TX(2956), get(P15_109244, NM(476), SITE(178658)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270300, uint32_t(3)); });
(void)({ const Value t270303 = ({ const Value t270301 = w_109246; ({ const Value t270302[] = {Value(x_109245), Value(1.15), made(SHAPE(140), {TX(952)})}; invoke(t270301, NM(1062), SITE(178659), t270302, uint32_t(3)); }); }); ({ const Value t270304[] = {Value(1.0)}; invoke(t270303, NM(801), SITE(178660), t270304, uint32_t(1)); }); });
Value t0_109247 = get(w_109246, NM(153), SITE(178661));
(void)({ const Value t270311 = ({ const Value t270309 = ({ const Value t270307 = ({ const Value t270305 = w_109246; ({ const Value t270306[] = {TX(361), Value(1.8), made(SHAPE(2716), {Value(1.0)})}; invoke(t270305, NM(1066), SITE(178662), t270306, uint32_t(3)); }); }); ({ const Value t270308[] = {TX(1086), Value(2.6), made(SHAPE(140), {TX(952)})}; invoke(t270307, NM(1066), SITE(178663), t270308, uint32_t(3)); }); }); ({ const Value t270310[] = {get(P15_109244, NM(476), SITE(178664)), Value(1.15), made(SHAPE(140), {TX(952)})}; invoke(t270309, NM(1062), SITE(178665), t270310, uint32_t(3)); }); }); invoke(t270311, NM(76), SITE(178666), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109246, NM(153), SITE(178667)), listed({listed({add(t0_109247, Value(2.2)), TX(2956), TX(16903)})}), ({ const Value t270312 = listed({Value(0.462), Value(1.386)}); ({ const Value t270313[] = {Value(function(w20336, "", 1, {t0_109247}, 2))}; invoke(t270312, NM(16), SITE(178668), t270313, uint32_t(1)); }); }), Value(function(w20337, "at", 1, {w_109246, t0_109247, Value(x_109245)}, 2))});
}
// new_ 170430
Value w20460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_109564 = c[0]; 
return ({ const Value t271209 = l2_109564; ({ const Value t271210[] = {Value(function(w20461, "", 1, {self}, 2))}; invoke(t271209, NM(53), SITE(179424), t271210, uint32_t(1)); }); });
}
// function 170604
Value w20483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1396), SITE(179703)), NM(198), SITE(179704)))) {
{
(void)({ const Value t271499[] = {get(self, NM(2155), SITE(179706))}; call(global(NM(2404), SITE(179705)), undefined, t271499, uint32_t(1)); });
(void)({ const Value t271500 = null; set(self, NM(2155), t271500, SITE(179707)); t271500; });
}
} else {
if ((!truthy(get(self, NM(2070), SITE(179708))) || (({ Value t271501 = get(get(self, NM(2070), SITE(179709)), NM(3735), SITE(179710)); (num(t271501) - num(get(self, NM(969), SITE(179711)))); }) > 0.4))) {
(void)({ const Value t271502 = self; invoke(t271502, NM(4091), SITE(179712), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 170938
Value w20528(const Call& c) { (void)c;     Value q2_109749 = c[0]; 
return Value(!truthy(({ const Value t272029 = listed({TX(182), TX(3865), TX(3972), TX(183)}); ({ const Value t272030[] = {get(q2_109749, NM(50), SITE(180243))}; invoke(t272029, NM(306), SITE(180244), t272030, uint32_t(1)); }); })));
}
// function 171191
Value w20572(const Call& c) { (void)c;   const Value run9_109818 = c.fn->held_()[0];  Value b_109905 = c[0]; 
return Value((std::fabs((num(get(run9_109818, NM(569), SITE(180780))) - num(b_109905))) * 1.6));
}
// function 171347
Value w20606(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t272843 = get(self, NM(388), SITE(181047)); ({ const Value t272842 = Value(object()); set(t272843, NM(3959), t272842, SITE(181048)); t272842; }); });
return undefined;
}
// put 171374
Value w20612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_110014 = c[0]; Value id_110015 = c[1]; Value again4_110016 = c[2]; 
Value c2_110017 = ({ const Value t272872 = get(s2_110014, NM(1431), SITE(181074)); ({ const Value t272873[] = {Value(function(w20613, "", 1, {id_110015}, 2))}; invoke(t272872, NM(381), SITE(181075), t272873, uint32_t(1)); }); }); Value now4_110018 = ({ double t272875 = ({ double t272874 = (num(get(s2_110014, NM(422), SITE(181076))) - 1.0); (t272874 * G.WEEKS_5053); }); add(Value(t272875), get(s2_110014, NM(1981), SITE(181077))); });
if (truthy(({ const bool t272879 = !truthy(c2_110017); t272879 ? Value(t272879) : ({ const Value t272878 = ({ const Value t272877 = ({ const Value t272876 = get(c2_110017, NM(1915), SITE(181078)); !truthy(t272876) ? t272876 : Value(!truthy(get(c2_110017, NM(1488), SITE(181079)))); }); !truthy(t272877) ? t272877 : Value(!truthy(get(c2_110017, NM(1538), SITE(181080)))); }); !truthy(t272878) ? t272878 : Value(less(get(c2_110017, NM(581), SITE(181081)), now4_110018, 1)); }); }))) {
return Value(false);
}
Value at15_110019 = ((less(get(c2_110017, NM(581), SITE(181083)), now4_110018, 1) && ({ Value t272883 = ({ Value t272881; t272881 = ({ const Value t272882 = get(c2_110017, NM(54), SITE(181084)); if (t272882.none()) goto L272880; element(t272882, 1.0); }); L272880: t272881; }); equal(t272883, get(c2_110017, NM(581), SITE(181085))); })) ? element(get(c2_110017, NM(54), SITE(181082)), 0.0) : TX(2958));
if (truthy(({ const bool t272885 = less(get(c2_110017, NM(581), SITE(181086)), now4_110018, 1); !t272885 ? Value(t272885) : ({ const Value t272884 = get(c2_110017, NM(2009), SITE(181087)); truthy(t272884) ? t272884 : Value(!truthy(element(G.ROOM12_5672, at15_110019))); }); }))) {
return Value(false);
}
(void)({ const Value t272886 = (less(get(c2_110017, NM(581), SITE(181088)), now4_110018, 1) ? at15_110019 : null); set(self, NM(1119), t272886, SITE(181089)); t272886; });
Value m3_110020 = get(get(self, NM(388), SITE(181090)), NM(2694), SITE(181091)); Value part2_110021 = (equal(({ Value t272895; t272895 = ({ const Value t272896 = get(c2_110017, NM(1995), SITE(181098)); if (t272896.none()) goto L272894; get(t272896, NM(116), SITE(181099)); }); L272894: t272895; }), TX(2814)) ? TX(2823) : ({ const Value t272893 = get(c2_110017, NM(1995), SITE(181092)); !truthy(t272893) ? t272893 : ({ Value t272888; t272888 = ({ const Value t272892 = ({ const Value t272891 = ({ Value t272889 = G.JOBS_5240; element(t272889, get(get(c2_110017, NM(1995), SITE(181093)), NM(116), SITE(181094))); }); truthy(t272891) ? t272891 : ({ Value t272890 = G.FAULTS_5092; element(t272890, get(get(c2_110017, NM(1995), SITE(181095)), NM(116), SITE(181096))); }); }); if (t272892.none()) goto L272887; get(t272892, NM(1849), SITE(181097)); }); L272887: t272888; }); }));
if ((!truthy(again4_110016) && !truthy(get(get(self, NM(388), SITE(181100)), NM(362), SITE(181101))))) {
(void)({ const Value t272897 = null; set(get(self, NM(388), SITE(181102)), NM(214), t272897, SITE(181103)); t272897; });
}
(void)({ Value t272904 = get(self, NM(388), SITE(181106)); ({ const Value t272903 = ({ const Value t272902 = ({ Value t272899; t272899 = ({ const Value t272900 = get(self, NM(3636), SITE(181104)); const Value t272901 = get(t272900, NM(2435), SITE(181105)); if (t272901.none()) goto L272898; call(t272901, t272900, nullptr, uint32_t(0)); }); L272898: t272899; }); !t272902.none() ? t272902 : Value(2.0); }); set(t272904, NM(2435), t272903, SITE(181107)); t272903; }); });
(void)({ Value t272906; t272906 = ({ const Value t272907 = get(self, NM(3636), SITE(181108)); const Value t272908 = get(t272907, NM(1396), SITE(181109)); if (t272908.none()) goto L272905; ({ const Value t272909[] = {({ const Value t272910 = get(self, NM(1119), SITE(181110)); truthy(t272910) ? t272910 : get(self, NM(446), SITE(181111)); })}; call(t272908, t272907, t272909, uint32_t(1)); }); }); L272905: t272906; });
(void)({ const Value t272911 = get(self, NM(388), SITE(181112)); ({ const Value t272912[] = {made(SHAPE(2760), {({ const Value t272913 = get(self, NM(1119), SITE(181113)); truthy(t272913) ? t272913 : get(self, NM(446), SITE(181114)); }), get(c2_110017, NM(50), SITE(181115)), get(c2_110017, NM(141), SITE(181116)), ({ const Value t272914[] = {c2_110017}; call(G.coatOf_5149, undefined, t272914, uint32_t(1)); }), ({ const Value t272921 = ({ const Value t272915 = get(get(self, NM(3636), SITE(181117)), NM(1431), SITE(181118)); ({ const Value t272916[] = {Value(function(w20614, "", 1, {c2_110017}, 2))}; invoke(t272915, NM(381), SITE(181119), t272916, uint32_t(1)); }); }); truthy(t272921) ? t272921 : ({ Value t272918; t272918 = ({ const Value t272919 = get(get(self, NM(3636), SITE(181120)), NM(4118), SITE(181121)); if (t272919.none()) goto L272917; ({ const Value t272920[] = {Value(function(w20615, "", 1, {c2_110017}, 2))}; invoke(t272919, NM(381), SITE(181122), t272920, uint32_t(1)); }); }); L272917: t272918; }); }), get(s2_110014, NM(1981), SITE(181123)), now4_110018, Value(!!truthy(get(self, NM(1119), SITE(181124)))), part2_110021, ({ const Value t272922[] = {s2_110014}; call(G.homeOf_5504, undefined, t272922, uint32_t(1)); }), (truthy(get(c2_110017, NM(1915), SITE(181126))) ? null : ({ const Value t272923[] = {get(c2_110017, NM(141), SITE(181125))}; call(G.bodyOf_119, undefined, t272923, uint32_t(1)); })), ({ const Value t272924[] = {get(c2_110017, NM(141), SITE(181127))}; call(G.doomOf_125, undefined, t272924, uint32_t(1)); }), Value((less(get(c2_110017, NM(1924), SITE(181128)), Value(0.0), 2) || less(get(c2_110017, NM(1917), SITE(181129)), Value(0.0), 2))), get(m3_110020, NM(486), SITE(181130)), get(m3_110020, NM(1311), SITE(181131))})}; invoke(t272911, NM(1064), SITE(181132), t272912, uint32_t(1)); }); });
(void)({ const bool t272925 = true; set(self, NM(1313), Value(t272925), SITE(181133)); t272925; });
(void)({ const Value t272926 = self; invoke(t272926, NM(2032), SITE(181134), nullptr, uint32_t(0)); });
return Value(true);
}
// buy 171804
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value d_110217 = c[0]; 
return made(SHAPE(2692), {TX(15481), listed({({ const Value t273339[] = {d_110217, Value(function(w20693, "", 1, {d_110217}, 2)), Value(16.2)}; call(G.scene2_5700, undefined, t273339, uint32_t(3)); })})});
}
// play 172022
Value w20723(const Call& c) { (void)c;   const Value d_110300 = c.fn->held_()[0];  Value c2_110302 = c[0]; 
return f6287(c2_110302, d_110300);
}
// rng7 172253
Value w20759(const Call& c) { (void)c;     Box* s2_110368 = box(c[0]); 
return Value(function(w20760, "", 0, {Value(reinterpret_cast<uint64_t>(s2_110368), 0)}, 2));
}
// lamps 172363
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110466 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM26_5748, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM26_5748, Value(0.55)})});
}
// live 172561
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value p_110576 = c[0]; Value c2_110577 = c[1]; 
const Value t274209 = c2_110577; needObject(t274209); Value t_110578 = get(t274209, NM(153), SITE(182051)); Value T5_110579 = get(t274209, NM(562), SITE(182052)); Value L3_110580 = ({ const Value t274210 = G.barn_5776; ({ const Value t274211[] = {c2_110577}; invoke(t274210, NM(242), SITE(182053), t274211, uint32_t(1)); }); }); Value car3_110581 = ({ const Value t274213 = c2_110577; Value t274212 = get(t274213, NM(1072), SITE(182054)); if (!truthy(t274212)) { t274212 = ({ const Value t274214 = construct(G.ShopCar_5362, nullptr, uint32_t(0)); ({ const Value t274215[] = {get(get(get(c2_110577, NM(248), SITE(182056)), NM(2101), SITE(182057)), NM(141), SITE(182058)), get(get(get(c2_110577, NM(248), SITE(182059)), NM(2101), SITE(182060)), NM(1160), SITE(182061)), ({ const Value t274221 = ({ Value t274217; t274217 = ({ const Value t274218 = get(c2_110577, NM(248), SITE(182062)); const Value t274219 = get(t274218, NM(3526), SITE(182063)); if (t274219.none()) goto L274216; ({ const Value t274220[] = {get(get(get(c2_110577, NM(248), SITE(182064)), NM(2101), SITE(182065)), NM(141), SITE(182066))}; call(t274219, t274218, t274220, uint32_t(1)); }); }); L274216: t274217; }); truthy(t274221) ? t274221 : Value(object()); })}; invoke(t274214, NM(200), SITE(182067), t274215, uint32_t(3)); }); }); set(t274213, NM(1072), t274212, SITE(182055)); } t274212; }); double u_110582 = Jpow(num(({ const Value t274222[] = {t_110578, Value((G.PULL_5764 + 0.1)), Value((G.PULL_5764 + 1.35))}; call(G.st_5743, undefined, t274222, uint32_t(3)); })), 1.25); Value run9_110583 = get(c2_110577, NM(362), SITE(182068)); Value turn6_110584 = get(c2_110577, NM(4122), SITE(182069)); double jolt_110585 = (truthy(turn6_110584) ? ({ double t274223 = (std::sin((num(T5_110579) * 46.0)) * 0.006); (t274223 + (std::sin((num(T5_110579) * 31.0)) * 0.004)); }) : (truthy(run9_110583) ? ({ double t274225 = (std::sin((num(T5_110579) * 83.0)) * 0.0022); (t274225 * (1.0 + (2.5 * std::exp(((-num(({ const Value t274224 = get(c2_110577, NM(2214), SITE(182070)); truthy(t274224) ? t274224 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t274226 = p_110576; ({ const Value t274227[] = {Value(G.D0_5768), Value(G.FLOOR2_5771), Value(({ double t274228 = G.D1_5769; (t274228 - G.D0_5768); })), Value((({ double t274229 = G.DH_5770; (t274229 - G.FLOOR2_5771); }) + 0.0)), Value(function(w20799, "", 1, {t_110578, Value(jolt_110585), car3_110581, c2_110577, Value(u_110582), T5_110579, L3_110580}, 2))}; invoke(t274226, NM(317), SITE(182071), t274227, uint32_t(5)); }); });
(void)({ const Value t274230[] = {p_110576, c2_110577, Value(true)}; call(G.hens_5775, undefined, t274230, uint32_t(3)); });
return undefined;
}
// over 172723
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value p_110706 = c[0]; Value c2_110707 = c[1]; 
Value l_110708 = ({ const Value t274480 = G.lot3_5780; ({ const Value t274481[] = {c2_110707}; invoke(t274480, NM(951), SITE(182209), t274481, uint32_t(1)); }); }); Value G17_110709 = ({ const Value t274482 = G.lot3_5780; ({ const Value t274483[] = {c2_110707}; invoke(t274482, NM(225), SITE(182210), t274483, uint32_t(1)); }); }); Value X_110710 = ({ const Value t274484 = G.lot3_5780; ({ const Value t274485[] = {l_110708}; invoke(t274484, NM(407), SITE(182211), t274485, uint32_t(1)); }); }); Value T5_110711 = get(c2_110707, NM(562), SITE(182212));
(void)({ const Value t274488 = ({ const Value t274486 = G.lot3_5780; ({ const Value t274487[] = {l_110708}; invoke(t274486, NM(1021), SITE(182213), t274487, uint32_t(1)); }); }); ({ const Value t274489[] = {Value(function(w20829, "", 2, {c2_110707, p_110706}, 2))}; invoke(t274488, NM(21), SITE(182214), t274489, uint32_t(1)); }); });

(void)({ const Value t274490 = p_110706; ({ const Value t274491[] = {TX(17172), X_110710, Value(3.24), Value(0.43), f20831(listed({Value(255.0), Value(226.0), Value(150.0)}), G17_110709)}; invoke(t274490, NM(153), SITE(182215), t274491, uint32_t(5)); }); });
(void)({ const Value t274492 = p_110706; ({ const Value t274493[] = {TX(17173), X_110710, Value(2.86), Value(0.2), f20831(listed({Value(255.0), Value(240.0), Value(214.0)}), G17_110709), TX(11), Value(600.0)}; invoke(t274492, NM(153), SITE(182216), t274493, uint32_t(7)); }); });
if (less(G17_110709, Value(0.01), 1)) {
{
{ double i_110726 = 0.0;
for (; (i_110726 < 15.0); (i_110726 = (i_110726 + 1.0))) {
for (Walk t274495(listed({Value(2.67), Value(3.67)})); t274495.next();) { Value y_110727 = t274495.now();
(void)({ const Value t274496 = p_110706; ({ const Value t274497[] = {Value(({ double t274498 = (num(X_110710) - 1.62); (t274498 + (i_110726 * 0.2315)); })), y_110727, Value(0.034), f20831(listed({Value(255.0), Value(232.0), Value(170.0)}), G17_110709), Value(0.0)}; invoke(t274496, NM(143), SITE(182217), t274497, uint32_t(5)); }); });
}
} }
(void)({ const Value t274499 = p_110706; ({ const Value t274500[] = {X_110710, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G17_110709))), Value(1.3)}; invoke(t274499, NM(240), SITE(182218), t274500, uint32_t(6)); }); });
}
}
Value P15_110713 = ({ const Value t274501 = G.lot3_5780; ({ const Value t274502[] = {l_110708}; invoke(t274501, NM(1021), SITE(182219), t274502, uint32_t(1)); }); }); Value cols3_110714 = listed({TX(4143), TX(17174), TX(17175), TX(17176)});
{ double n3_110728 = 0.0;
for (; ({ double t274504 = (n3_110728 + 1.0); less(Value(t274504), lengthOf(P15_110713, SITE(182220)), 0); }); (n3_110728 = (n3_110728 + 1.0))) {
{ double i_110729 = 1.0;
for (; (i_110729 < 14.0); (i_110729 = (i_110729 + 1.0))) {
{
double u_110730 = (i_110729 / 14.0); Value a2_110731 = ({ const Value t274506[] = {element(P15_110713, n3_110728), element(P15_110713, (n3_110728 + 1.0)), Value(u_110730)}; call(G.mix34_5741, undefined, t274506, uint32_t(3)); }); double y_110732 = (4.5 - (((0.62 * 4.0) * u_110730) * (1.0 - u_110730))); double o_110733 = ((({ double t274511 = (num(({ const Value t274507 = G.lot3_5780; ({ const Value t274508[] = {c2_110707, Value(n3_110728)}; invoke(t274507, NM(132), SITE(182221), t274508, uint32_t(2)); }); })) * (1.0 - u_110730)); Jmax(t274511, (num(({ const Value t274509 = G.lot3_5780; ({ const Value t274510[] = {c2_110707, Value((n3_110728 + 1.0))}; invoke(t274509, NM(132), SITE(182222), t274510, uint32_t(2)); }); })) * u_110730)); }) * 0.75) + 0.13); double w2_110734 = ({ double t274515 = (0.05 * std::sin(({ double t274513 = ({ double t274512 = (num(T5_110711) * 2.1); (t274512 + (i_110729 * 1.7)); }); (t274513 + n3_110728); }))); (t274515 + (0.03 * std::sin(({ double t274514 = (num(T5_110711) * 3.7); (t274514 + i_110729); })))); });
(void)({ Value t274520 = get(p_110706, NM(7), SITE(182224)); ({ const Value t274519 = ({ const Value t274517 = element(cols3_110714, Jmod(({ double t274516 = i_110729; (t274516 + n3_110728); }), 4.0)); ({ const Value t274518[] = {regex(TX(6753), "g"), Value(function(w20833, "", 1, {Value(o_110733)}, 2))}; invoke(t274517, NM(1573), SITE(182223), t274518, uint32_t(2)); }); }); set(t274520, NM(27), t274519, SITE(182225)); t274519; }); });
(void)({ const Value t274521 = get(p_110706, NM(7), SITE(182226)); invoke(t274521, NM(180), SITE(182227), nullptr, uint32_t(0)); });
(void)({ const Value t274522 = get(p_110706, NM(7), SITE(182228)); ({ const Value t274523[] = {Value((num(a2_110731) - 0.09)), Value(y_110732)}; invoke(t274522, NM(187), SITE(182229), t274523, uint32_t(2)); }); });
(void)({ const Value t274524 = get(p_110706, NM(7), SITE(182230)); ({ const Value t274525[] = {add(a2_110731, Value(0.09)), Value((y_110732 - 0.01))}; invoke(t274524, NM(186), SITE(182231), t274525, uint32_t(2)); }); });
(void)({ const Value t274526 = get(p_110706, NM(7), SITE(182232)); ({ const Value t274527[] = {add(a2_110731, Value(w2_110734)), Value((y_110732 - 0.26))}; invoke(t274526, NM(186), SITE(182233), t274527, uint32_t(2)); }); });
(void)({ const Value t274528 = get(p_110706, NM(7), SITE(182234)); invoke(t274528, NM(185), SITE(182235), nullptr, uint32_t(0)); });
(void)({ const Value t274529 = get(p_110706, NM(7), SITE(182236)); invoke(t274529, NM(182), SITE(182237), nullptr, uint32_t(0)); });
}
} }
} }
double H6_110715 = (num(get(element(l_110708, 3.0), NM(265), SITE(182238))) - 3.2); Value w_110716 = ({ const Value t274530[] = {get(c2_110707, NM(153), SITE(182239)), Value(0.5), Value(0.7)}; call(G.st_5743, undefined, t274530, uint32_t(3)); });
if (truthy(w_110716)) {
{
(void)({ const Value t274531 = p_110706; ({ const Value t274532[] = {w_110716, Value(function(w20834, "", 1, {Value(H6_110715)}, 2))}; invoke(t274531, NM(1126), SITE(182240), t274532, uint32_t(2)); }); });
}
}
(void)({ const Value t274533 = l_110708; ({ const Value t274534[] = {Value(function(w20835, "", 2, {c2_110707, p_110706}, 2))}; invoke(t274533, NM(21), SITE(182241), t274534, uint32_t(1)); }); });
return undefined;
}
// function 172725
Value w20829(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110707 = c.fn->held_()[0]; const Value p_110706 = c.fn->held_()[1];  Value a2_110717 = c[0]; Value n3_110718 = c[1]; 
Value o_110719 = ({ const Value t274535 = G.lot3_5780; ({ const Value t274536[] = {c2_110707, n3_110718}; invoke(t274535, NM(132), SITE(182242), t274536, uint32_t(2)); }); });
for (Walk t274537(listed({Value((-1.0)), Value(1.0)})); t274537.next();) { Value s2_110720 = t274537.now();
{
(void)({ const Value t274538 = p_110706; ({ const Value t274539[] = {listed({listed({add(a2_110717, Value((num(s2_110720) * 0.44))), Value(4.69)}), listed({add(a2_110717, Value((num(s2_110720) * 0.93))), Value(4.61)}), listed({add(a2_110717, Value((num(s2_110720) * 0.92))), Value(4.57)}), listed({add(a2_110717, Value((num(s2_110720) * 0.46))), Value(4.64)})}), (less(o_110719, Value(0.3), 1) ? TX(17177) : TX(1723)), Value(0.0)}; invoke(t274538, NM(254), SITE(182243), t274539, uint32_t(3)); }); });
if (less(o_110719, Value(0.01), 1)) {
(void)({ const Value t274540 = p_110706; ({ const Value t274541[] = {add(a2_110717, Value((num(s2_110720) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_110719)))}; invoke(t274540, NM(240), SITE(182244), t274541, uint32_t(5)); }); });
}
}
}
if (less(o_110719, Value(0.01), 1)) {
{
(void)({ const Value t274542 = p_110706; ({ const Value t274543[] = {a2_110717, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_110719))), Value(2.3)}; invoke(t274542, NM(240), SITE(182245), t274543, uint32_t(6)); }); });
(void)({ const Value t274544 = p_110706; ({ const Value t274545[] = {Value((0.35 * num(o_110719))), Value(function(w20830, "", 1, {a2_110717}, 2))}; invoke(t274544, NM(1126), SITE(182246), t274545, uint32_t(2)); }); });
}
}
return undefined;
}
// base 172832
Value w20841(const Call& c) { Globals& G = *now_; (void)c;     Value p_110756 = c[0]; Value b_110757 = c[1]; 
Value R5_110758 = ({ const Value t274658[] = {Value(59.0)}; call(G.rng7_5744, undefined, t274658, uint32_t(1)); });
(void)({ const Value t274659[] = {p_110756, b_110757}; call(G.sky_5755, undefined, t274659, uint32_t(2)); });

(void)f20842((-9.9), 5.3, 6.4, TX(17209), TX(17210), TX(16728), p_110756);
(void)f20842(4.6, 5.6, 5.9, TX(17211), TX(17212), TX(17213), p_110756);
(void)({ const Value t274660 = p_110756; ({ const Value t274661[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17214), Value(0.0)}; invoke(t274660, NM(158), SITE(182330), t274661, uint32_t(6)); }); });
{ double y_110769 = 0.1; double i_110770 = 0.0;
for (; (y_110769 < 7.6); (void)(y_110769 = (y_110769 + 0.42)), (i_110770 = (i_110770 + 1.0))) {
{
(void)({ const Value t274663 = p_110756; ({ const Value t274664[] = {listed({listed({Value((-4.6)), Value(y_110769)}), listed({Value(4.6), Value(y_110769)})}), TX(17215), Value(0.018)}; invoke(t274663, NM(204), SITE(182331), t274664, uint32_t(3)); }); });
{ double a2_110771 = ((-4.6) + (double(i32(i_110770) & i32(1.0)) * 0.5));
for (; (a2_110771 < 4.6); (void)(a2_110771 = (a2_110771 + 1.0))) {
{
(void)({ const Value t274666 = p_110756; ({ const Value t274667[] = {listed({listed({Value(a2_110771), Value(y_110769)}), listed({Value(a2_110771), Value((y_110769 + 0.42))})}), TX(17216), Value(0.014)}; invoke(t274666, NM(204), SITE(182332), t274667, uint32_t(3)); }); });
if (less(call(R5_110758, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t274668 = p_110756; ({ const Value t274669[] = {Value(a2_110771), Value(y_110769), Value(1.0), Value(0.42), (less(call(R5_110758, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17217) : TX(827)), Value(0.0)}; invoke(t274668, NM(158), SITE(182333), t274669, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t274670 = p_110756; ({ const Value t274671[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17218)}; invoke(t274670, NM(158), SITE(182334), t274671, uint32_t(5)); }); });
(void)({ const Value t274672 = p_110756; ({ const Value t274673[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17219)}; invoke(t274672, NM(158), SITE(182335), t274673, uint32_t(5)); }); });
(void)({ const Value t274674 = p_110756; ({ const Value t274675[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17219)}; invoke(t274674, NM(158), SITE(182336), t274675, uint32_t(5)); }); });
for (Walk t274676(listed({Value((-3.75)), Value(2.35)})); t274676.next();) { Value a2_110772 = t274676.now();
{
(void)({ const Value t274677 = p_110756; ({ const Value t274678[] = {Value((num(a2_110772) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17219)}; invoke(t274677, NM(158), SITE(182337), t274678, uint32_t(5)); }); });
(void)({ const Value t274679 = p_110756; ({ const Value t274680[] = {a2_110772, Value(1.08), Value(1.4), Value(1.6), TX(17220), Value(1.0), Value(0.0), Value(0.03)}; invoke(t274679, NM(158), SITE(182338), t274680, uint32_t(8)); }); });
{ double q2_110773 = 0.2;
for (; (q2_110773 < 1.4); (void)(q2_110773 = (q2_110773 + 0.2))) {
(void)({ const Value t274682 = p_110756; ({ const Value t274683[] = {listed({listed({add(a2_110772, Value(q2_110773)), Value(1.08)}), listed({add(a2_110772, Value(q2_110773)), Value(2.68)})}), TX(17221), Value(0.035)}; invoke(t274682, NM(204), SITE(182339), t274683, uint32_t(3)); }); });
} }
(void)({ const Value t274684 = p_110756; ({ const Value t274685[] = {listed({listed({a2_110772, Value(1.9)}), listed({add(a2_110772, Value(1.4)), Value(1.9)})}), TX(17221), Value(0.035)}; invoke(t274684, NM(204), SITE(182340), t274685, uint32_t(3)); }); });
}
}
for (Walk t274686(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t274686.next();) { Value a2_110774 = t274686.now();
{
(void)({ const Value t274687 = p_110756; ({ const Value t274688[] = {Value((num(a2_110774) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17219)}; invoke(t274687, NM(158), SITE(182341), t274688, uint32_t(5)); }); });
(void)({ const Value t274689 = p_110756; ({ const Value t274690[] = {a2_110774, Value(4.55), Value(0.88), Value(1.7), TX(17220), Value(1.0), Value(0.0), Value(0.03)}; invoke(t274689, NM(158), SITE(182342), t274690, uint32_t(8)); }); });
(void)({ const Value t274691 = p_110756; ({ const Value t274692[] = {listed({listed({add(a2_110774, Value(0.44)), Value(4.55)}), listed({add(a2_110774, Value(0.44)), Value(6.25)})}), TX(17222), Value(0.04)}; invoke(t274691, NM(204), SITE(182343), t274692, uint32_t(3)); }); });
(void)({ const Value t274693 = p_110756; ({ const Value t274694[] = {listed({listed({a2_110774, Value(5.5)}), listed({add(a2_110774, Value(0.88)), Value(5.5)})}), TX(17222), Value(0.04)}; invoke(t274693, NM(204), SITE(182344), t274694, uint32_t(3)); }); });
}
}
for (Walk t274695(listed({Value((-1.62)), Value(1.18)})); t274695.next();) { Value a2_110775 = t274695.now();
{
(void)({ const Value t274696 = p_110756; ({ const Value t274697[] = {a2_110775, Value(0.3), Value(0.44), Value(2.42), ({ const Value t274698 = p_110756; ({ const Value t274699[] = {a2_110775, Value(0.0), add(a2_110775, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17218)}), listed({Value(0.4), TX(17223)}), listed({Value(1.0), TX(17218)})}; invoke(t274698, NM(266), SITE(182345), t274699, uint32_t(7)); }); })}; invoke(t274696, NM(158), SITE(182346), t274697, uint32_t(5)); }); });
(void)({ const Value t274700 = p_110756; ({ const Value t274701[] = {Value((num(a2_110775) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17224)}; invoke(t274700, NM(158), SITE(182347), t274701, uint32_t(5)); }); });
(void)({ const Value t274702 = p_110756; ({ const Value t274703[] = {Value((num(a2_110775) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17224)}; invoke(t274702, NM(158), SITE(182348), t274703, uint32_t(5)); }); });
}
}
(void)({ const Value t274704 = p_110756; ({ const Value t274705[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17225)}; invoke(t274704, NM(158), SITE(182349), t274705, uint32_t(5)); }); });
for (Walk t274706(listed({Value((-0.98)), Value(0.06)})); t274706.next();) { Value a2_110776 = t274706.now();
{
(void)({ const Value t274707 = p_110756; ({ const Value t274708[] = {a2_110776, Value(0.24), Value(0.92), Value(2.3), TX(17226)}; invoke(t274707, NM(158), SITE(182350), t274708, uint32_t(5)); }); });
for (Walk t274709(listed({Value(0.4), Value(1.2)})); t274709.next();) { Value y_110777 = t274709.now();
(void)({ const Value t274710 = p_110756; ({ const Value t274711[] = {add(a2_110776, Value(0.14)), y_110777, Value(0.64), Value(0.66), TX(17227), TX(17228), Value(0.0), Value(0.014)}; invoke(t274710, NM(158), SITE(182351), t274711, uint32_t(8)); }); });
}
(void)({ const Value t274712 = p_110756; ({ const Value t274713[] = {add(a2_110776, Value((less(a2_110776, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17229)}; invoke(t274712, NM(143), SITE(182352), t274713, uint32_t(4)); }); });
}
}
(void)({ const Value t274714 = p_110756; ({ const Value t274715[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17230)}; invoke(t274714, NM(158), SITE(182353), t274715, uint32_t(5)); }); });
(void)({ const Value t274716 = p_110756; ({ const Value t274717[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17224)}; invoke(t274716, NM(158), SITE(182354), t274717, uint32_t(5)); }); });
(void)({ const Value t274718 = p_110756; ({ const Value t274719[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17231), TX(3922), Value(0.03), Value(0.035)}; invoke(t274718, NM(158), SITE(182355), t274719, uint32_t(8)); }); });
(void)({ const Value t274720 = p_110756; ({ const Value t274721[] = {element(b_110757, 0.0), Value((-0.12)), Value(({ Value t274722 = element(b_110757, 1.0); (num(t274722) - num(element(b_110757, 0.0))); })), Value(0.24), TX(17232), Value(0.0)}; invoke(t274720, NM(158), SITE(182356), t274721, uint32_t(6)); }); });
{ double a2_110778 = std::floor(num(element(b_110757, 0.0)));
for (; ({ double t274724 = a2_110778; less(Value(t274724), element(b_110757, 1.0), 0); }); (void)(a2_110778 = (a2_110778 + 0.8))) {
(void)({ const Value t274725 = p_110756; ({ const Value t274726[] = {listed({listed({Value(a2_110778), Value((-0.12))}), listed({Value((a2_110778 + 0.06)), Value(0.12)})}), TX(17233), Value(0.014)}; invoke(t274725, NM(204), SITE(182357), t274726, uint32_t(3)); }); });
} }
(void)({ const Value t274727 = p_110756; ({ const Value t274728[] = {element(b_110757, 0.0), Value((-0.26)), Value(({ Value t274729 = element(b_110757, 1.0); (num(t274729) - num(element(b_110757, 0.0))); })), Value(0.15), TX(17234), Value(1.0)}; invoke(t274727, NM(158), SITE(182358), t274728, uint32_t(6)); }); });
(void)({ const Value t274730[] = {p_110756, b_110757, Value((-0.26)), TX(17164), TX(17235), R5_110758, Value(16.0)}; call(G.wet6_5756, undefined, t274730, uint32_t(7)); });
(void)({ const Value t274731[] = {p_110756, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_5757, undefined, t274731, uint32_t(2)); });
{ double a2_110779 = (std::floor((num(element(b_110757, 0.0)) / 3.0)) * 3.0);
for (; ({ double t274733 = a2_110779; less(Value(t274733), element(b_110757, 1.0), 0); }); (void)(a2_110779 = (a2_110779 + 3.0))) {
(void)({ const Value t274734 = p_110756; ({ const Value t274735[] = {listed({listed({Value(a2_110779), Value((-1.92))}), listed({Value((a2_110779 + 1.5)), Value((-1.92))}), listed({Value((a2_110779 + 1.46)), Value((-2.06))}), listed({Value((a2_110779 - 0.06)), Value((-2.06))})}), TX(17236), Value(0.0)}; invoke(t274734, NM(254), SITE(182359), t274735, uint32_t(3)); }); });
} }
if (less(element(b_110757, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t274736 = p_110756; ({ const Value t274737[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1765), Value(0.1)}; invoke(t274736, NM(285), SITE(182360), t274737, uint32_t(3)); }); });
(void)({ const Value t274738 = p_110756; ({ const Value t274739[] = {TX(17237), TX(1723)}; invoke(t274738, NM(248), SITE(182361), t274739, uint32_t(2)); }); });
(void)({ const Value t274740 = p_110756; ({ const Value t274741[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17095)}; invoke(t274740, NM(254), SITE(182362), t274741, uint32_t(2)); }); });
}
}
(void)({ const Value t274742 = p_110756; ({ const Value t274743[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1765), Value(0.1)}; invoke(t274742, NM(285), SITE(182363), t274743, uint32_t(3)); }); });
(void)({ const Value t274744 = p_110756; ({ const Value t274745[] = {TX(17238), TX(1723)}; invoke(t274744, NM(248), SITE(182364), t274745, uint32_t(2)); }); });
(void)({ const Value t274746 = p_110756; ({ const Value t274747[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17095)}; invoke(t274746, NM(254), SITE(182365), t274747, uint32_t(2)); }); });
return undefined;
}
// function 172931
Value w20852(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110812 = c.fn->held_()[0]; const Value p_110811 = c.fn->held_()[1];  Value s2_110815 = c[0]; Value n3_110816 = c[1]; 
Value o_110817 = ({ const Value t274853 = G.bank6_5789; ({ const Value t274854[] = {c2_110812, n3_110816}; invoke(t274853, NM(407), SITE(182449), t274854, uint32_t(2)); }); }); Value q2_110818 = ({ const Value t274855 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t274856[] = {Value(function(w20853, "", 2, {o_110817}, 2))}; invoke(t274855, NM(16), SITE(182450), t274856, uint32_t(1)); }); });
(void)({ const Value t274857 = p_110811; ({ const Value t274858[] = {s2_110815, Value(((-1.32) + (num(n3_110816) * 0.88))), Value(2.98), Value(0.72), glue({TX(2477), q2_110818, TX(22)})}; invoke(t274857, NM(153), SITE(182451), t274858, uint32_t(5)); }); });
if (less(o_110817, Value(0.01), 1)) {
(void)({ const Value t274859 = p_110811; ({ const Value t274860[] = {Value(((-1.32) + (num(n3_110816) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_110817)))}; invoke(t274859, NM(240), SITE(182452), t274860, uint32_t(5)); }); });
}
return undefined;
}
// function 173110
Value w20879(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110874 = c[0]; 
return Value(({ Value t275051 = element(q2_110874, 0.0); less(t275051, get(self, NM(153), SITE(182606)), 3); }));
}
// function 174152
Value w21005(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_111456 = c.fn->held_()[0]; const bool oil3_111457 = truthy(c.fn->held_()[1]); const Value cloth4_111454 = c.fn->held_()[2]; const Value cuff2_111455 = c.fn->held_()[3]; const Value a2_111453 = c.fn->held_()[4];  Value p2_111458 = c[0]; 
(void)({ const Value t276504 = p2_111458; ({ const Value t276505[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_111456, Value(0.017)}; invoke(t276504, NM(285), SITE(183887), t276505, uint32_t(3)); }); });
(void)({ const Value t276506 = p2_111458; ({ const Value t276507[] = {TX(17382), skin3_111456, G.INK19_5821, Value(0.0018)}; invoke(t276506, NM(248), SITE(183888), t276507, uint32_t(4)); }); });
(void)({ const Value t276508 = p2_111458; ({ const Value t276509[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_111456, Value(0.0185)}; invoke(t276508, NM(285), SITE(183889), t276509, uint32_t(3)); }); });
(void)({ const Value t276510 = p2_111458; ({ const Value t276511[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_111456, Value(0.017)}; invoke(t276510, NM(204), SITE(183890), t276511, uint32_t(3)); }); });
(void)({ const Value t276512 = p2_111458; ({ const Value t276513[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17383), Value(0.0014)}; invoke(t276512, NM(204), SITE(183891), t276513, uint32_t(3)); }); });
(void)({ const Value t276514 = p2_111458; ({ const Value t276515[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_111456, Value(0.0185)}; invoke(t276514, NM(285), SITE(183892), t276515, uint32_t(3)); }); });
(void)({ const Value t276516 = p2_111458; ({ const Value t276517[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_111456, Value(0.017)}; invoke(t276516, NM(204), SITE(183893), t276517, uint32_t(3)); }); });
(void)({ const Value t276518 = p2_111458; ({ const Value t276519[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17046), Value(0.0)}; invoke(t276518, NM(247), SITE(183894), t276519, uint32_t(6)); }); });
if (oil3_111457) {
{
(void)({ const Value t276520 = p2_111458; ({ const Value t276521[] = {Value(0.09), Value(0.006), Value(0.006), TX(17384), Value(0.0)}; invoke(t276520, NM(143), SITE(183895), t276521, uint32_t(5)); }); });
(void)({ const Value t276522 = p2_111458; ({ const Value t276523[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17384), Value(0.0)}; invoke(t276522, NM(143), SITE(183896), t276523, uint32_t(5)); }); });
}
}
(void)({ const Value t276524 = p2_111458; ({ const Value t276525[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t276526 = p2_111458; ({ const Value t276527[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3838)}), listed({Value(1.0), TX(382)})}; invoke(t276526, NM(266), SITE(183897), t276527, uint32_t(6)); }); }), Value(0.0)}; invoke(t276524, NM(254), SITE(183898), t276525, uint32_t(3)); }); });
(void)({ const Value t276528 = p2_111458; ({ const Value t276529[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_111454, G.INK19_5821, Value(0.002)}; invoke(t276528, NM(254), SITE(183899), t276529, uint32_t(4)); }); });
(void)({ const Value t276530 = p2_111458; ({ const Value t276531[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17385), Value(0.0)}; invoke(t276530, NM(254), SITE(183900), t276531, uint32_t(3)); }); });
for (Walk t276532(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t276532.next();) { const Value t276533 = listOf(t276532.now()); Value u_111459 = element(t276533, 0.0); Value h4_111460 = element(t276533, 1.0);
(void)({ const Value t276534 = p2_111458; ({ const Value t276535[] = {listed({listed({u_111459, h4_111460}), listed({add(u_111459, Value(0.022)), Value((num(h4_111460) - 0.032))})}), TX(17386), Value(0.002)}; invoke(t276534, NM(204), SITE(183901), t276535, uint32_t(3)); }); });
}
(void)({ const Value t276536 = p2_111458; ({ const Value t276537[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_111455, G.INK19_5821, Value(0.005), Value(0.0018)}; invoke(t276536, NM(158), SITE(183902), t276537, uint32_t(8)); }); });
if (equal(get(a2_111453, NM(696), SITE(183903)), TX(3095))) {
(void)({ const Value t276538 = p2_111458; ({ const Value t276539[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17387), G.INK19_5821, Value(0.001)}; invoke(t276538, NM(143), SITE(183904), t276539, uint32_t(6)); }); });
}
if ((equal(get(a2_111453, NM(696), SITE(183905)), TX(3638)) || equal(cuff2_111455, TX(3774)))) {
(void)({ const Value t276540 = p2_111458; ({ const Value t276541[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17388), Value(0.0)}; invoke(t276540, NM(143), SITE(183906), t276541, uint32_t(5)); }); });
}
return undefined;
}
// put 174179
Value w21007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111462 = c[0]; 
Value say6_111463 = glue({(truthy(lengthOf(get(d_111462, NM(2125), SITE(183910)), SITE(183911))) ? add(({ const Value t276545 = ({ const Value t276543 = get(d_111462, NM(2125), SITE(183907)); ({ const Value t276544[] = {Value(function(w21008, "", 1, {d_111462}, 2))}; invoke(t276543, NM(16), SITE(183908), t276544, uint32_t(1)); }); }); ({ const Value t276546[] = {TX(2753)}; invoke(t276545, NM(17), SITE(183909), t276546, uint32_t(1)); }); }), TX(2834)) : TX(2)), TX(17390), ({ const Value t276547 = d_111462; ({ const Value t276548[] = {get(d_111462, NM(577), SITE(183912))}; invoke(t276547, NM(1966), SITE(183913), t276548, uint32_t(1)); }); })});
(void)({ const Value t276549 = get(self, NM(113), SITE(183914)); ({ const Value t276550[] = {TX(51), say6_111463}; invoke(t276549, NM(81), SITE(183915), t276550, uint32_t(2)); }); });
if (({ Value t276554 = ({ Value t276552; t276552 = ({ const Value t276553 = get(self, NM(248), SITE(183916)); if (t276553.none()) goto L276551; get(t276553, NM(214), SITE(183917)); }); L276551: t276552; }); equal(t276554, get(d_111462, NM(214), SITE(183918))); })) {
{
(void)({ const Value t276555 = d_111462; set(self, NM(248), t276555, SITE(183919)); t276555; });
(void)({ const Value t276556 = self; invoke(t276556, NM(1888), SITE(183920), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t276557 = self; ({ const Value t276558[] = {d_111462, ({ Value t276560 = get(d_111462, NM(131), SITE(183921)); f6336(t276560, ({ const Value t276559[] = {get(d_111462, NM(2125), SITE(183922))}; call(G.slipsOf_5840, undefined, t276559, uint32_t(1)); })); }), lengthOf(get(d_111462, NM(2125), SITE(183923)), SITE(183924))}; invoke(t276557, NM(1224), SITE(183925), t276558, uint32_t(3)); }); });
return undefined;
}
// smoke5 174809
Value w21092(const Call& c) { Globals& G = *now_; (void)c;     Value p_111836 = c[0]; Value t_111837 = c[1]; Value a2_111838 = c[2]; Value y_111839 = c[3]; Value n3_111840 = c[4]; Value rate_111841 = c[5]; Value size2_111842 = c[6]; Value col_111843 = c[7]; Value al_111844 = c[8]; Value t277470 = c[9]; if (t277470.undef()) t277470 = Value(0.4); Value way3_111845 = t277470; Value t277471 = c[10]; if (t277471.undef()) t277471 = Value(0.5); Value up6_111846 = t277471; Value t277472 = c[11]; if (t277472.undef()) t277472 = Value(3.0); Value seed2_111847 = t277472; 
return ({ const Value t277473[] = {p_111836, a2_111838, y_111839, Value(function(w21093, "", 2, {n3_111840, t_111837, rate_111841, seed2_111847, way3_111845, up6_111846, size2_111842, col_111843, al_111844}, 2))}; call(G.px2_5750, undefined, t277473, uint32_t(4)); });
}
// function 175223
Value w21151(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112062 = c[0]; 
(void)({ const Value t278058 = p2_112062; ({ const Value t278059[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17578), G.INK21_5868, Value(0.01)}; invoke(t278058, NM(158), SITE(184755), t278059, uint32_t(7)); }); });
{ Box* i_112063 = box(Value(0.0));
for (bool t278060 = false;; t278060 = true) { if (t278060) { i_112063 = box(i_112063->v); (i_112063->v = Value((num(i_112063->v) + 1.0)));
 } if (!less(i_112063->v, Value(11.0), 0)) break;
(void)({ const Value t278061 = p2_112062; ({ const Value t278062[] = {Value((0.09 + (num(i_112063->v) * 0.13))), Value(0.16), Value(function(w21152, "", 1, {Value(reinterpret_cast<uint64_t>(i_112063), 0)}, 2)), Value(0.0)}; invoke(t278061, NM(458), SITE(184756), t278062, uint32_t(4)); }); });
} }
return undefined;
}
// function 175780
Value w21247(const Call& c) { (void)c;   Box* i_112303 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_112301 = c.fn->held_()[1];  Value p2_112304 = c[0]; 
(void)({ const Value t278744 = p2_112304; ({ const Value t278745[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t278747 = listed({TX(16758), TX(4143), TX(17661), TX(17662)}); element(t278747, Jmod(double(i32(num(({ Value t278746 = i_112303->v; add(t278746, Value((num(a2_112301) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t278744, NM(254), SITE(185024), t278745, uint32_t(3)); }); });
return undefined;
}
// ramp 177252
Value w21464(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4793), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w21465, "back", 3, {}, 2)), Value(function(w21466, "live", 3, {}, 2)), Value(function(w21467, "over", 1, {}, 2))});
}
// railheld 177301
Value w21476(const Call& c) { (void)c;      
return f6355(1.0);
}
// function 177643
Value w21532(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113126 = c[0]; 
(void)({ const Value t281045 = p2_113126; ({ const Value t281046[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4138), G.INK22_5923, Value(0.04)}; invoke(t281045, NM(158), SITE(186104), t281046, uint32_t(7)); }); });
(void)({ const Value t281047 = p2_113126; ({ const Value t281048[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18051)}; invoke(t281047, NM(247), SITE(186105), t281048, uint32_t(5)); }); });
return undefined;
}
// live 177946
Value w21587(const Call& c) { Globals& G = *now_; (void)c;     Value p_113306 = c[0]; Value t_113307 = c[1]; Value q3_113308 = c[2]; 
double y_113309 = (num(get(q3_113308, NM(221), SITE(186291))) * 0.52); Value u_113310 = ({ const Value t281431[] = {q3_113308, t_113307, Value(0.5), Value(0.9)}; call(G.since_5971, undefined, t281431, uint32_t(4)); }); double x_113311 = (0.3 - (0.11 * (1.0 - num(u_113310))));
(void)({ const Value t281432 = p_113306; ({ const Value t281433[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_113308, NM(221), SITE(186292)), Value(function(w21588, "", 1, {Value(x_113311), Value(y_113309)}, 2))}; invoke(t281432, NM(317), SITE(186293), t281433, uint32_t(5)); }); });
{ double i_113313 = 0.0;
for (; (i_113313 < 9.0); (i_113313 = (i_113313 + 1.0))) {
{
double v_113314 = Jmod(num(({ double t281436 = (num(t_113307) * 0.55); add(Value(t281436), ({ const Value t281435[] = {Value(i_113313), Value(3.0)}; call(G.hash_260, undefined, t281435, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281437 = p_113306; ({ const Value t281438[] = {Value((0.45 + (0.05 * num(({ const Value t281439[] = {Value(i_113313), Value(1.0)}; call(G.hash_260, undefined, t281439, uint32_t(2)); }))))), Value(((y_113309 - 0.02) - ((y_113309 * v_113314) * v_113314))), Value(0.007), Value(0.006), glue({TX(18123), Value((1.0 - v_113314)), TX(22)}), Value(0.0)}; invoke(t281437, NM(158), SITE(186294), t281438, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 177955
Value w21590(const Call& c) { Globals& G = *now_; (void)c;     Value p_113316 = c[0]; Value w_113317 = c[1]; Value h4_113318 = c[2]; Value q3_113319 = c[3]; 
bool out10_113320 = less(({ Value t281448; t281448 = ({ const Value t281449 = get(q3_113319, NM(248), SITE(186300)); if (t281449.none()) goto L281447; get(t281449, NM(146), SITE(186301)); }); L281447: t281448; }), Value(20.0), 1);
(void)({ const Value t281450 = p_113316; ({ const Value t281451[] = {Value((-0.1)), Value((-0.1)), add(w_113317, Value(0.2)), add(h4_113318, Value(0.2)), TX(18124), Value(0.0)}; invoke(t281450, NM(158), SITE(186302), t281451, uint32_t(6)); }); });
(void)({ const Value t281452 = p_113316; ({ const Value t281453[] = {Value((-0.1)), Value((-0.1)), add(w_113317, Value(0.2)), Value((num(h4_113318) * 0.2)), ({ const Value t281454 = p_113316; ({ const Value t281455[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113318) * 0.14)), listed({Value(0.0), TX(18125)}), listed({Value(1.0), TX(18126)})}; invoke(t281454, NM(266), SITE(186303), t281455, uint32_t(6)); }); }), Value(0.0)}; invoke(t281452, NM(158), SITE(186304), t281453, uint32_t(6)); }); });
(void)({ const Value t281456 = p_113316; ({ const Value t281457[] = {listed({listed({Value(0.06), Value((num(h4_113318) * 0.14))}), listed({Value(0.98), Value((num(h4_113318) * 0.14))}), listed({Value(0.98), Value((num(h4_113318) * 0.92))}), listed({Value(0.3), Value((num(h4_113318) * 0.92))})}), ({ const Value t281458 = p_113316; ({ const Value t281459[] = {Value(0.0), Value((num(h4_113318) * 0.14)), Value(0.6), h4_113318, listed({Value(0.0), TX(18127)}), listed({Value(0.6), TX(18128)}), listed({Value(1.0), TX(18129)})}; invoke(t281458, NM(266), SITE(186305), t281459, uint32_t(7)); }); }), G.INK22_5923, Value(0.008)}; invoke(t281456, NM(254), SITE(186306), t281457, uint32_t(4)); }); });
(void)({ const Value t281460 = p_113316; ({ const Value t281461[] = {listed({listed({Value(0.4), Value((num(h4_113318) * 0.16))}), listed({Value(0.55), Value((num(h4_113318) * 0.16))}), listed({Value(0.72), Value((num(h4_113318) * 0.9))}), listed({Value(0.57), Value((num(h4_113318) * 0.9))})}), TX(18130), Value(0.0)}; invoke(t281460, NM(254), SITE(186307), t281461, uint32_t(3)); }); });
(void)({ const Value t281462 = p_113316; ({ const Value t281463[] = {listed({listed({Value(0.0), Value((num(h4_113318) * 0.13))}), listed({Value(1.1), Value((num(h4_113318) * 0.13))}), listed({Value(1.1), Value((num(h4_113318) * 0.16))}), listed({Value(0.0), Value((num(h4_113318) * 0.16))})}), TX(5616), Value(0.0)}; invoke(t281462, NM(254), SITE(186308), t281463, uint32_t(3)); }); });
for (Walk t281464(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t281464.next();) { const Value t281465 = listOf(t281464.now()); Value d_113321 = element(t281465, 0.0); Value al_113322 = element(t281465, 1.0);
(void)({ const Value t281466 = p_113316; ({ const Value t281467[] = {TX(17832), add(Value(0.56), d_113321), add(Value(((num(h4_113318) * 0.5) - 0.06)), d_113321), Value(0.25), glue({TX(18131), al_113322, TX(22)}), TX(11), Value(500.0)}; invoke(t281466, NM(153), SITE(186309), t281467, uint32_t(7)); }); });
}
{ double i_113323 = 0.0;
for (; (i_113323 < 70.0); (i_113323 = (i_113323 + 1.0))) {
(void)({ const Value t281469 = p_113316; ({ const Value t281470[] = {Value((0.36 + (0.42 * num(({ const Value t281471[] = {Value(i_113323), Value(1.0)}; call(G.hash_260, undefined, t281471, uint32_t(2)); }))))), Value(({ double t281473 = ((num(h4_113318) * 0.5) - 0.08); (t281473 + (0.22 * num(({ const Value t281472[] = {Value(i_113323), Value(2.0)}; call(G.hash_260, undefined, t281472, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18132), Value(0.0)}; invoke(t281469, NM(158), SITE(186310), t281470, uint32_t(6)); }); });
} }
{ double i_113324 = 0.0;
for (; (i_113324 < 14.0); (i_113324 = (i_113324 + 1.0))) {
(void)({ const Value t281475 = p_113316; ({ const Value t281476[] = {Value((0.38 + (0.36 * num(({ const Value t281477[] = {Value(i_113324), Value(7.0)}; call(G.hash_260, undefined, t281477, uint32_t(2)); }))))), Value(({ double t281479 = ((num(h4_113318) * 0.5) - 0.08); (t281479 - (0.08 * num(({ const Value t281478[] = {Value(i_113324), Value(8.0)}; call(G.hash_260, undefined, t281478, uint32_t(2)); })))); })), Value(0.0022), TX(18133), Value(0.0)}; invoke(t281475, NM(143), SITE(186311), t281476, uint32_t(5)); }); });
} }
if (out10_113320) {
{
(void)({ const Value t281480 = p_113316; ({ const Value t281481[] = {Value(0.72), Value((num(h4_113318) * 0.02)), Value(0.16), Value(0.05), TX(1747), G.INK22_5923, Value(0.02)}; invoke(t281480, NM(158), SITE(186312), t281481, uint32_t(7)); }); });
(void)({ const Value t281482 = p_113316; ({ const Value t281483[] = {Value(0.8), Value(((num(h4_113318) * 0.02) + 0.025)), Value(0.014), TX(5616)}; invoke(t281482, NM(143), SITE(186313), t281483, uint32_t(4)); }); });
}
}
return undefined;
}
// function 178083
Value w21615(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113397 = c.fn->held_()[0];  Value p2_113401 = c[0]; Value h4_113402 = c[1]; 
return ({ const Value t281691[] = {p2_113401, add(element(h4_113402, 0.0), Value(0.1)), element(h4_113402, 1.0), Value(0.95), t_113397, Value(1.0)}; call(G.helmet2_5981, undefined, t281691, uint32_t(6)); });
}
// live 178486
Value w21704(const Call& c) { Globals& G = *now_; (void)c;     Value p_113667 = c[0]; Value t_113668 = c[1]; Value q3_113669 = c[2]; 
Value s2_113670 = ({ const Value t282305 = ({ Value t282302; t282302 = ({ const Value t282304 = ({ const Value t282303 = get(q3_113669, NM(329), SITE(186698)); if (t282303.none()) goto L282301; get(t282303, NM(78), SITE(186699)); }); if (t282304.none()) goto L282301; get(t282304, NM(2062), SITE(186700)); }); L282301: t282302; }); truthy(t282305) ? t282305 : Value(object()); }); double all6_113671 = (truthy(({ const Value t282306 = get(s2_113670, NM(76), SITE(186701)); !truthy(t282306) ? t282306 : Value(!equal(get(s2_113670, NM(76), SITE(186702)), TX(3037))); })) ? 402.34 : 400.0); Value u_113672 = ({ const Value t282307[] = {q3_113669, t_113668, Value(0.1), Value(3.6)}; call(G.since_5971, undefined, t282307, uint32_t(4)); }); double v_113673 = (all6_113671 - ((1.0 - num(u_113672)) * 9.6)); double y_113674 = (num(get(q3_113669, NM(221), SITE(186703))) / 2.0);
(void)({ const Value t282308 = p_113667; ({ const Value t282309[] = {Value(0.36), Value((y_113674 - 0.3)), Value(0.24), Value(0.0), TX(18019), Value(0.028)}; invoke(t282308, NM(143), SITE(186704), t282309, uint32_t(6)); }); });
(void)({ const Value t282310 = p_113667; ({ const Value t282311[] = {Value(0.36), Value((y_113674 - 0.3)), Value(0.24), Value(0.0), TX(18263), Value(0.003)}; invoke(t282310, NM(143), SITE(186705), t282311, uint32_t(6)); }); });
{ double i_113677 = 0.0;
for (; (i_113677 < 6.0); (i_113677 = (i_113677 + 1.0))) {
{
double a3_113678 = (((-v_113673) * 4.0) + ((i_113677 * M_PI) / 3.0));
(void)({ const Value t282313 = p_113667; ({ const Value t282314[] = {listed({listed({Value(0.36), Value((y_113674 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t282315[] = {Value(a3_113678)}; call(G.cos10_5927, undefined, t282315, uint32_t(1)); }))))), Value(((y_113674 - 0.3) + (0.225 * num(({ const Value t282316[] = {Value(a3_113678)}; call(G.sin11_5926, undefined, t282316, uint32_t(1)); })))))})}), TX(4232), Value(0.008)}; invoke(t282313, NM(204), SITE(186706), t282314, uint32_t(3)); }); });
}
} }
(void)({ const Value t282317 = p_113667; ({ const Value t282318[] = {listed({listed({Value(0.36), Value((y_113674 - 0.3))}), listed({Value(0.4), Value((y_113674 + 0.5))})}), TX(1723), Value(0.03)}; invoke(t282317, NM(285), SITE(186707), t282318, uint32_t(3)); }); });
(void)({ const Value t282319 = p_113667; ({ const Value t282320[] = {Value(0.2), Value((y_113674 - 0.035)), Value(0.34), Value(0.13), TX(4547), G.INK22_5923, Value(0.016), Value(0.003)}; invoke(t282319, NM(158), SITE(186708), t282320, uint32_t(8)); }); });
Value T5_113675 = ({ const Value t282323 = ({ const Value t282321 = Value(v_113673); ({ const Value t282322[] = {Value(2.0)}; invoke(t282321, NM(195), SITE(186709), t282322, uint32_t(1)); }); }); ({ const Value t282324[] = {Value(6.0), TX(10)}; invoke(t282323, NM(1129), SITE(186710), t282324, uint32_t(2)); }); });
double a2_113676 = 0.222;
for (Walk t282325(T5_113675); t282325.next();) { Value c2_113679 = t282325.now();
{
if (equal(c2_113679, TX(2873))) {
{
(void)({ const Value t282326 = p_113667; ({ const Value t282327[] = {Value((a2_113676 + 0.004)), Value((y_113674 - 0.004)), Value(0.005), TX(17804), Value(0.0)}; invoke(t282326, NM(143), SITE(186711), t282327, uint32_t(5)); }); });
(void)(a2_113676 = (a2_113676 + 0.014));
continue;
}
}
(void)({ const Value t282328 = p_113667; ({ const Value t282329[] = {Value(a2_113676), Value((y_113674 - 0.015)), Value(0.05), Value(0.09), ({ const Value t282330 = p_113667; ({ const Value t282331[] = {Value(0.0), Value((y_113674 - 0.015)), Value(0.0), Value((y_113674 + 0.075)), listed({Value(0.0), TX(16414)}), listed({Value(0.5), TX(16529)}), listed({Value(1.0), TX(16414)})}; invoke(t282330, NM(266), SITE(186712), t282331, uint32_t(7)); }); }), G.INK22_5923, Value(0.003), Value(0.002)}; invoke(t282328, NM(158), SITE(186713), t282329, uint32_t(8)); }); });
(void)({ const Value t282332 = p_113667; ({ const Value t282333[] = {c2_113679, Value((a2_113676 + 0.025)), Value((y_113674 + 0.004)), Value(0.076), ((a2_113676 > 0.4) ? TX(17864) : TX(5436))}; invoke(t282332, NM(153), SITE(186714), t282333, uint32_t(5)); }); });
(void)(a2_113676 = (a2_113676 + 0.055));
}
}
(void)f6350(p_113667, TX(4747), Value(0.64), Value((y_113674 + 0.19)), Value(0.3), 0.95, ({ Obj* t282334 = object(2); copyInto(t282334, get(G.CUFF_5975, NM(4145), SITE(186715))); t282334->put(NM(145), Value((-1.0))); Value{t282334}; }));
return undefined;
}
// function 178689
Value w21742(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113771 = c.fn->held_()[0];  Value c2_113783 = c[0]; Value k_113784 = c[1]; 
const Value t282591 = listOf((truthy(lengthOf(get(o_113771, NM(599), SITE(186901)), SITE(186902))) ? get(o_113771, NM(599), SITE(186900)) : listed({Value(0.03), Value(1.6)}))); Value hx7_113785 = element(t282591, 0.0); Value hy2_113786 = element(t282591, 1.0); double X_113787 = ({ double t282593 = (num(hx7_113785) * num(k_113784)); (t282593 * num(({ const Value t282592 = get(o_113771, NM(145), SITE(186903)); truthy(t282592) ? t282592 : Value(1.0); }))); }); double Y_113788 = ((-num(hy2_113786)) * num(k_113784));
(void)({ const Value t282594 = TX(670); set(c2_113783, NM(27), t282594, SITE(186904)); t282594; });
(void)({ const Value t282595 = G.INK22_5923; set(c2_113783, NM(179), t282595, SITE(186905)); t282595; });
(void)({ const double t282596 = Jmax(1.0, (0.012 * num(k_113784))); set(c2_113783, NM(183), Value(t282596), SITE(186906)); t282596; });
(void)({ const Value t282597 = c2_113783; invoke(t282597, NM(180), SITE(186907), nullptr, uint32_t(0)); });
(void)({ const Value t282598 = c2_113783; ({ const Value t282599[] = {Value(X_113787), Value(Y_113788), Value((0.155 * num(k_113784))), Value(0.0), G.TAU86_5922}; invoke(t282598, NM(196), SITE(186908), t282599, uint32_t(5)); }); });
(void)({ const Value t282600 = c2_113783; invoke(t282600, NM(182), SITE(186909), nullptr, uint32_t(0)); });
(void)({ const Value t282601 = c2_113783; invoke(t282601, NM(184), SITE(186910), nullptr, uint32_t(0)); });
(void)({ const Value t282602 = TX(5616); set(c2_113783, NM(27), t282602, SITE(186911)); t282602; });
(void)({ const Value t282603 = c2_113783; invoke(t282603, NM(180), SITE(186912), nullptr, uint32_t(0)); });
(void)({ const Value t282604 = c2_113783; ({ const Value t282605[] = {Value((X_113787 + ((equal(get(o_113771, NM(145), SITE(186913)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_113784)))), Value((Y_113788 - (0.05 * num(k_113784)))), Value((0.14 * num(k_113784))), Value((0.085 * num(k_113784))), Value((0.02 * num(k_113784)))}; invoke(t282604, NM(1544), SITE(186914), t282605, uint32_t(5)); }); });
(void)({ const Value t282606 = c2_113783; invoke(t282606, NM(182), SITE(186915), nullptr, uint32_t(0)); });
return undefined;
}
// function 178724
Value w21747(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_113806 = c.fn->held_()[0]; const Value t_113808 = c.fn->held_()[1];  Value p2_113812 = c[0]; 
if (truthy(get(E2_113806, NM(3187), SITE(186975)))) {
(void)({ Arr* t282663 = array(3); t282663->push(p2_113812); spread(t282663, get(E2_113806, NM(3187), SITE(186976))); t282663->push(t_113808); const Value t282663r = call(G.pennant_5940, undefined, t282663->a, uint32_t(t282663->n)); keep(t282663); t282663r; });
}
(void)({ const Value t282664 = E2_113806; ({ const Value t282665[] = {p2_113812, t_113808, self}; invoke(t282664, NM(942), SITE(186977), t282665, uint32_t(3)); }); });
if (truthy(({ const Value t282666 = get(E2_113806, NM(2355), SITE(186978)); !truthy(t282666) ? t282666 : Value(!truthy(get(self, NM(1730), SITE(186979)))); }))) {
{
(void)({ const Value t282667[] = {p2_113812, t_113808, element(get(E2_113806, NM(2355), SITE(186980)), 0.0), element(get(E2_113806, NM(2355), SITE(186981)), 1.0), ({ const Value t282668 = element(get(E2_113806, NM(2355), SITE(186982)), 2.0); truthy(t282668) ? t282668 : Value(0.22); }), ({ const Value t282669 = element(get(E2_113806, NM(2355), SITE(186983)), 3.0); truthy(t282669) ? t282669 : Value(1.7); })}; call(G.moth_5920, undefined, t282667, uint32_t(6)); });
}
}
return undefined;
}
// function 179577
Value w21918(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114136 = c[0]; 
return ({ const Value t284170 = self; ({ const Value t284171[] = {c2_114136}; invoke(t284170, NM(1417), SITE(188596), t284171, uint32_t(1)); }); });
}
// hand7 179660
Value f21965(Value a2_114255) { 
return (equal(element(a2_114255, 0.0), TX(2805)) ? TX(2958) : (truthy(({ const Value t284490 = listed({TX(210), TX(2937)}); ({ const Value t284491[] = {element(a2_114255, 0.0)}; invoke(t284490, NM(306), SITE(188931), t284491, uint32_t(1)); }); })) ? TX(2952) : (truthy(({ const Value t284488 = listed({TX(951), TX(4599), TX(4600)}); ({ const Value t284489[] = {element(a2_114255, 0.0)}; invoke(t284488, NM(306), SITE(188930), t284489, uint32_t(1)); }); })) ? element(a2_114255, 3.0) : (equal(element(a2_114255, 0.0), TX(2458)) ? element(a2_114255, 2.0) : null))));
}
// hall4 179725
Value w21983(const Call& c) { (void)c;     Value t284645 = c[0]; if (t284645.undef()) t284645 = TX(2); Value where_114285 = t284645; 
return (truthy(({ const Value t284648 = regex(TX(18606), ""); ({ const Value t284649[] = {where_114285}; invoke(t284648, NM(231), SITE(189085), t284649, uint32_t(1)); }); })) ? TX(2958) : (truthy(({ const Value t284646 = regex(TX(18605), ""); ({ const Value t284647[] = {where_114285}; invoke(t284646, NM(231), SITE(189084), t284647, uint32_t(1)); }); })) ? TX(2956) : TX(2920)));
}
// bUp 181198
Value w22153(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6198, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t285705 = G.cranking_6184; !truthy(t285705) ? t285705 : Value(!truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t285706[] = {Value(false)}; call(G.crank6_6185, undefined, t285706, uint32_t(1)); });
}
if (truthy(G.spraying_6099)) {
(void)f6409(Value(false));
}
return undefined;
}
// function 181255
Value w22171(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_114510 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_114508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_114509 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_114512 = c[0]; 
if (((({ Value t285752 = ({ const Value t285751[] = {e_114512}; call(G.fingerTime_46, undefined, t285751, uint32_t(1)); }); (num(t285752) - num(t0_114510->v)); }) < 300.0) && (({ double t285755 = ({ Value t285753 = get(e_114512, NM(2420), SITE(190133)); (num(t285753) - num(x02_114508->v)); }); Jhypot(t285755, ({ Value t285754 = get(e_114512, NM(2421), SITE(190134)); (num(t285754) - num(y02_114509->v)); })); }) < 8.0))) {
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// noteOf 181592
Value w22216(const Call& c) { Globals& G = *now_; (void)c;     Value k_114550 = c[0]; Value note2_114551 = c[1]; 
return (truthy(note2_114551) ? glue({TX(18735), k_114550, TX(14057), (truthy(({ const Value t285950 = G.shown2_6247; ({ const Value t285951[] = {k_114550}; invoke(t285950, NM(58), SITE(190346), t285951, uint32_t(1)); }); })) ? TX(2) : TX(6537)), TX(14064), note2_114551, TX(18291)}) : TX(2));
}
// function 181663
Value w22255(const Call& c) { (void)c;     Value l_114639 = c[0]; 
return get(l_114639, NM(65), SITE(190498));
}
// feet3 181792
Value w22320(const Call& c) { Globals& G = *now_; (void)c;     Value t286577 = c[0]; if (t286577.undef()) t286577 = ({ const Value t286578 = G.store4_4778; ({ const Value t286579[] = {TX(102), Value(object())}; invoke(t286578, NM(197), SITE(190861), t286579, uint32_t(2)); }); }); Value c2_114736 = t286577; 
return ({ const Value t286580 = get(c2_114736, NM(2452), SITE(190862)); truthy(t286580) ? t286580 : Value((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 181869
Value w22345(const Call& c) { Globals& G = *now_; (void)c;     Value k_114759 = c[0]; 
return Value(({ Value t286688 = element(get(G.tour_6330, NM(200), SITE(190939)), k_114759); equal(t286688, element(G.TOUR_4963, k_114759)); }));
}
// send 182316
Value w22394(const Call& c) { Globals& G = *now_; (void)c;     Value k_114811 = c[0]; Value v_114812 = c[1]; 
return ({ const Value t287059 = G.host3_6020; ({ const Value t287060[] = {k_114811, v_114812}; invoke(t287059, NM(2387), SITE(191268), t287060, uint32_t(2)); }); });
}
// anim 182386
Value w22402(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6039, NM(585), SITE(191283)), NM(2435), SITE(191284));
}
// function 182610
Value w22497(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114869 = c.fn->held_()[0]; const Value t_114872 = c.fn->held_()[1];   
(void)(G.openK_6248 = k_114869);
(void)(G.openG_6249 = ({ const Value t287367[] = {k_114869, t_114872}; call(G.groupOf_6271, undefined, t287367, uint32_t(2)); }));
(void)f6419(G.sheet9_6243, Value(true));
(void)({ Value t287369; t287369 = ({ const Value t287372 = ({ const Value t287370 = G.shEl_6245; ({ const Value t287371[] = {glue({TX(19215), k_114869, TX(19216), t_114872, TX(14102)})}; invoke(t287370, NM(2437), SITE(191490), t287371, uint32_t(1)); }); }); if (t287372.none()) goto L287368; invoke(t287372, NM(4152), SITE(191491), nullptr, uint32_t(0)); }); L287368: t287369; });
return undefined;
}
// higher 182840
Value w22511(const Call& c) { Globals& G = *now_; (void)c;     Value t_114901 = c[0]; Value am_114902 = c[1]; 
return (less(get(t_114901, NM(38), SITE(191565)), Value(0.0), 0) ? TX(19220) : (truthy(am_114902) ? TX(16121) : (equal(get(t_114901, NM(38), SITE(191564)), Value(0.0)) ? TX(19222) : (truthy(call(G.pro_6117, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6120, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t287454 = G.footOnly_6118; !truthy(t287454) ? t287454 : Value(less(get(G.S36_6039, NM(1999), SITE(191563)), Value(0.5), 1)); })) ? TX(19223) : TX(4918)) : TX(19224)) : TX(19115)))));
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f17, "roadshape.js:64 h4"},
{(const void*)f62, "flow.js:11 lone"},
{(const void*)f287, "window.js:21 man4"},
{(const void*)f330, "road.js:67 vary"},
{(const void*)w369, "road.js:142 function"},
{(const void*)w380, "road.js:161 function"},
{(const void*)w470, "road.js:218 function"},
{(const void*)f487, "roadlean.js:34 upright2"},
{(const void*)w593, "carart.js:1237 function"},
{(const void*)f757, "massif.js:26 belt2"},
{(const void*)w771, "figure.js:156 function"},
{(const void*)w831, "figure.js:211 umbrella"},
{(const void*)w887, "figure.js:215 surf"},
{(const void*)f975, "wildkin.js:132 q2"},
{(const void*)f1145, "restplace.js:82 table2"},
{(const void*)g1235, "stationlocal.js:97 function"}, {(const void*)w1235, "stationlocal.js:97 function"},
{(const void*)w1321, "stationlocal.js:149 function"},
{(const void*)g1463, "stationwild.js:57 function"}, {(const void*)w1463, "stationwild.js:57 function"},
{(const void*)g1515, "stationrest.js:49 function"}, {(const void*)w1515, "stationrest.js:49 function"},
{(const void*)g1520, "stationrest.js:51 function"}, {(const void*)w1520, "stationrest.js:51 function"},
{(const void*)g1533, "stationrest.js:57 function"}, {(const void*)w1533, "stationrest.js:57 function"},
{(const void*)g1572, "stationrest.js:73 function"}, {(const void*)w1572, "stationrest.js:73 function"},
{(const void*)g1639, "stationplays.js:34 visit"}, {(const void*)w1639, "stationplays.js:34 visit"},
{(const void*)w1696, "stationmoon.js:30 function"},
{(const void*)f1834, "clouds.js:257 deep4"},
{(const void*)w1859, "weatherview.js:22 function"},
{(const void*)w2032, "roadpaint.js:98 function"},
{(const void*)f2037, "roadpaint.js:111 pole2"},
{(const void*)f2090, "roadview.js:259 r"},
{(const void*)f2106, "roadview.js:364 end"},
{(const void*)f2148, "roadview.js:420 T6"},
{(const void*)f2159, "roadview.js:438 at_"}, {(const void*)w2159, "roadview.js:438 at_"},
{(const void*)f2191, "roadview.js:500 all6"},
{(const void*)f2289, "roadview.js:686 outdoors"},
{(const void*)f2329, "roadview.js:762 dim15"},
{(const void*)f2451, "roadview.js:631 top3"},
{(const void*)w2460, "roadview.js:657 function"},
{(const void*)w2501, "roadview.js:882 function"},
{(const void*)f2636, "nevadaland.js:90 h4"},
{(const void*)f2637, "nevadaland.js:90 dim15"},
{(const void*)f2759, "africalittles.js:8 r"}, {(const void*)w2759, "africalittles.js:8 r"},
{(const void*)w2874, "asiaview.js:124 function"},
{(const void*)f3225, "mooncity.js:70 walkers2"},
{(const void*)w3259, "mooncity.js:110 function"},
{(const void*)f3272, "mooncity.js:117 tram"},
{(const void*)w3285, "mooncity.js:129 function"},
{(const void*)f3292, "mooncity.js:138 heap4"}, {(const void*)w3292, "mooncity.js:138 heap4"},
{(const void*)f3423, "moonlockview.js:71 rockRoof"},
{(const void*)f3606, "japantokyo.js:128 put7"}, {(const void*)w3606, "japantokyo.js:128 put7"},
{(const void*)w3629, "japantokyo.js:161 function"},
{(const void*)f3633, "japantokyo.js:164 villa_"}, {(const void*)w3633, "japantokyo.js:164 villa_"},
{(const void*)w3680, "japantokyo.js:231 function"},
{(const void*)f3766, "japanplaces.js:11 W9"},
{(const void*)f3988, "earth.js:96 shore5"},
{(const void*)f4009, "roofs.js:79 slab2"},
{(const void*)f4080, "borewall.js:8 block7"},
{(const void*)w4192, "mend.js:19 function"},
{(const void*)f4210, "canyon.js:17 round8"},
{(const void*)w4217, "canyon.js:30 function"},
{(const void*)w4288, "form3.js:84 function"},
{(const void*)f4376, "form3.js:172 top3"},
{(const void*)f4381, "form3.js:174 flat11"},
{(const void*)w4436, "houses.js:36 body"},
{(const void*)f4439, "houses.js:40 yard"},
{(const void*)f4501, "cast.js:52 box10"},
{(const void*)w4508, "meet.js:10 z"},
{(const void*)f4516, "meet.js:16 arena"}, {(const void*)w4516, "meet.js:16 arena"},
{(const void*)f4569, "meet.js:114 at15"},
{(const void*)f4740, "solid.js:34 X"},
{(const void*)w4927, "traffic.js:151 function"},
{(const void*)f4943, "traffic.js:379 rack"},
{(const void*)f4951, "traffic.js:518 stripes22"},
{(const void*)f5078, "crash.js:131 face5"},
{(const void*)w5110, "order.js:13 function"},
{(const void*)f5124, "ground.js:34 t"},
{(const void*)w5195, "builder.js:111 function"},
{(const void*)w5234, "builder.js:21 function"},
{(const void*)f5288, "story.js:529 telling"},
{(const void*)f5321, "story.js:587 away3"}, {(const void*)w5321, "story.js:587 away3"},
{(const void*)f5413, "career.js:465 sponsorOffers"}, {(const void*)w5413, "career.js:465 sponsorOffers"},
{(const void*)f5485, "career.js:794 myPart"},
{(const void*)w5502, "career.js:845 function"},
{(const void*)f5601, "shoprudy.js:18 still6"}, {(const void*)w5601, "shoprudy.js:18 still6"},
{(const void*)w5705, "shopunder.js:39 function"},
{(const void*)w5722, "shopollie.js:55 function"},
{(const void*)w5817, "shopdrive.js:40 function"},
{(const void*)w5914, "shopshed.js:17 function"},
{(const void*)w5935, "shopshed.js:130 function"},
{(const void*)f6019, "shopshed.js:237 slide4"},
{(const void*)w6020, "shopshed.js:238 view"},
{(const void*)w6184, "shopacts.js:103 at"},
{(const void*)f6292, "shopbig.js:23 dx"},
{(const void*)f6395, "main.js:170 card3"},
{(const void*)f6447, "main.js:676 wander"},
{(const void*)w6481, "clocks.js:1 reach"},
{(const void*)f6641, "draw.js:298 pos"},
{(const void*)f6669, "draw.js:355 val"},
{(const void*)w6774, "dials2.js:235 back"},
{(const void*)w6898, "dials.js:73 function"},
{(const void*)w7216, "clocks.js:63 on"},
{(const void*)w7273, "clocks.js:236 mark"},
{(const void*)w7285, "clocks.js:264 function"},
{(const void*)w7305, "clocks.js:304 function"},
{(const void*)f7386, "ready.js:36 r"},
{(const void*)w7398, "roadshape.js:17 base"},
{(const void*)w7425, "motion.js:72 both"},
{(const void*)w7470, "peoples.js:19 ma"},
{(const void*)w7494, "townfolk.js:12 busy"},
{(const void*)w7500, "flow.js:5 frac"},
{(const void*)w7674, "germanchurches.js:17 function"},
{(const void*)w7692, "germanchurches.js:62 function"},
{(const void*)f7798, "pumproofs.js:63 warm16"},
{(const void*)w8011, "germanysights.js:77 function"},
{(const void*)w8098, "germanyland.js:49 glass"},
{(const void*)w8147, "germanyland.js:173 function"},
{(const void*)w8177, "germanylittles.js:4 one2"},
{(const void*)w8369, "paint.js:82 draw"},
{(const void*)w8378, "paint.js:94 function"},
{(const void*)w8532, "roadhorn.js:68 function"},
{(const void*)w8545, "roadfast.js:9 constructor"},
{(const void*)w8546, "roadfast.js:9 function"},
{(const void*)w8578, "roadfast.js:69 end"},
{(const void*)w8585, "roadfast.js:77 function"},
{(const void*)w8646, "roadsolid.js:45 room"},
{(const void*)w8657, "roadroom.js:16 rate"},
{(const void*)w8695, "roadhand.js:16 out"},
{(const void*)w8700, "roadhand.js:23 ask"},
{(const void*)w8718, "roadhand.js:69 nerve"},
{(const void*)w8851, "figure.js:28 cough"},
{(const void*)w8922, "figure.js:100 bow"},
{(const void*)w9065, "roadside.js:94 bay"},
{(const void*)w9247, "roadstop.js:191 capOf"},
{(const void*)w9276, "stationlocal.js:27 function"},
{(const void*)g9391, "stationplays.js:116 function"}, {(const void*)w9391, "stationplays.js:116 function"},
{(const void*)w9416, "stationmoon.js:7 group5"},
{(const void*)w9425, "stationlife.js:17 function"},
{(const void*)w9457, "stationlife.js:86 put"},
{(const void*)w9495, "stationlife.js:125 function"},
{(const void*)w9555, "stationlife.js:201 block"},
{(const void*)w9565, "stationlife.js:210 function"},
{(const void*)w9573, "stationlife.js:219 function"},
{(const void*)w9600, "stationlife.js:249 wheel3"},
{(const void*)w9732, "shopwrecks.js:1 star"},
{(const void*)w9771, "shopthings.js:1 laptop"},
{(const void*)w9869, "roadage.js:130 drip2"},
{(const void*)w9892, "roadage.js:164 gaps"},
{(const void*)w10001, "clouds.js:157 paper"},
{(const void*)w10015, "weather.js:75 kind"},
{(const void*)w10066, "wild.js:17 when"},
{(const void*)w10069, "wild.js:20 when"},
{(const void*)w10258, "shopthings.js:91 hoistHook"},
{(const void*)w10274, "shopthings.js:106 pizza"},
{(const void*)w10416, "roadpaint.js:54 soilWet"},
{(const void*)w10628, "alpsvillage.js:18 ropeOf"},
{(const void*)w10659, "alpsvillage.js:80 squares2"},
{(const void*)w10713, "alpsland.js:93 wet3"},
{(const void*)w10727, "alpsregions.js:7 larchwood"},
{(const void*)w10746, "alpslittles.js:4 warm6"},
{(const void*)w10857, "nevadaview.js:32 ocotillo"},
{(const void*)w10866, "nevadaview.js:42 sage"},
{(const void*)w10892, "nevadaview.js:167 function"},
{(const void*)w10948, "nevadaview.js:270 howl"},
{(const void*)w11064, "nevadaland.js:153 kindOf4"},
{(const void*)w11067, "nevadaland.js:182 function"},
{(const void*)w11133, "nevadasights.js:17 function"},
{(const void*)w11141, "nevadasights.js:22 function"},
{(const void*)w11342, "nevadalittles.js:97 lemonade"},
{(const void*)w11348, "nevadalittles.js:103 boatramp"},
{(const void*)f11440, "nevadacity.js:36 show4"},
{(const void*)w11518, "africaplants.js:16 thorn"},
{(const void*)w11724, "africaview.js:39 windpump"},
{(const void*)w11780, "africaview.js:158 function"},
{(const void*)w11822, "africamarket.js:10 tomatoes"},
{(const void*)f11826, "africamarket.js:12 hand7"},
{(const void*)w11835, "africamarket.js:19 function"},
{(const void*)w11842, "africamarket.js:25 goats"},
{(const void*)w11898, "asiaview.js:16 disc"},
{(const void*)w11984, "asiaview.js:242 ruins"},
{(const void*)w11986, "asiaview.js:250 market"},
{(const void*)w12072, "asiaview.js:427 roof"},
{(const void*)w12089, "asiaplaces.js:24 coneAt"},
{(const void*)w12159, "asiaplaces.js:214 function"},
{(const void*)w12243, "africaplaces.js:148 function"},
{(const void*)w12246, "africaplaces.js:152 kasbah"},
{(const void*)w12292, "africaplaces.js:209 runners"},
{(const void*)w12296, "africaplaces.js:213 function"},
{(const void*)w12372, "africa.js:148 species"},
{(const void*)w12380, "africa.js:193 season"},
{(const void*)w12389, "asiabazaar.js:11 cart"},
{(const void*)w12415, "asiabazaar.js:34 lorry"},
{(const void*)w12489, "asia.js:64 species"},
{(const void*)w12574, "floridaview.js:167 function"},
{(const void*)w12593, "floridaview.js:189 spiraltower"},
{(const void*)w12664, "floridaview.js:269 caneman"},
{(const void*)f12696, "floridaview.js:353 r"}, {(const void*)w12696, "floridaview.js:353 r"},
{(const void*)w12820, "floridaplaces.js:229 function"},
{(const void*)w12832, "floridaplaces.js:238 function"},
{(const void*)w12890, "floridacity.js:9 free"},
{(const void*)w12998, "moonlock.js:29 stateOf"},
{(const void*)w13019, "moonplace.js:40 depthAt"},
{(const void*)w13025, "moonstamp.js:5 css3"},
{(const void*)w13106, "moontown.js:46 sport"},
{(const void*)w13195, "mooncity.js:16 ground"},
{(const void*)w13306, "moonlockview.js:130 boardWord"},
{(const void*)w13314, "moonsights.js:15 function"},
{(const void*)w13466, "japankit.js:15 higan"},
{(const void*)w13487, "japankit.js:42 eve3"},
{(const void*)w13531, "japankit.js:105 function"},
{(const void*)w13628, "japansights.js:78 quay3"},
{(const void*)w13660, "japanplaces.js:43 footbridge"},
{(const void*)w13669, "japanplaces.js:55 flowerfield"},
{(const void*)w13690, "japanplaces.js:76 stagehall"},
{(const void*)w13719, "japanroad.js:27 veil3"},
{(const void*)w13781, "japanlittles.js:85 vendrow"},
{(const void*)w13967, "stamps.js:30 go4"},
{(const void*)w14041, "earth.js:109 steep2"},
{(const void*)w14091, "roofs.js:106 function"},
{(const void*)w14116, "rails.js:11 near"},
{(const void*)w14150, "rails.js:73 wagon"},
{(const void*)w14210, "sites.js:58 chair"},
{(const void*)w14257, "sites.js:125 conc"},
{(const void*)w14322, "sites.js:229 function"},
{(const void*)w14580, "moon.js:155 function"},
{(const void*)w14664, "moon.js:213 pack"},
{(const void*)w14684, "moon.js:237 mesh"},
{(const void*)w14700, "form3.js:10 inside8"},
{(const void*)w14707, "form3.js:46 curled"},
{(const void*)w14727, "form3.js:106 function"},
{(const void*)w14805, "cast.js:30 over"},
{(const void*)w14806, "cast.js:31 where"},
{(const void*)w14896, "scene.js:105 dale"},
{(const void*)f15006, "scene.js:225 put7"},
{(const void*)w15088, "scene.js:301 function"},
{(const void*)w15136, "scene.js:365 function"},
{(const void*)w15188, "scene.js:449 function"},
{(const void*)w15228, "pen.js:14 function"},
{(const void*)w15490, "traffic.js:425 nose"},
{(const void*)w15650, "traffic.js:674 back"},
{(const void*)w15669, "eight.js:16 ring4"},
{(const void*)w15706, "eight.js:423 bonnet"},
{(const void*)w15716, "eight.js:535 front"},
{(const void*)w15924, "icons.js:6 rr"},
{(const void*)f15941, "icons.js:40 p"},
{(const void*)w15943, "icons.js:80 front"},
{(const void*)w15945, "icons.js:103 dash"},
{(const void*)w16028, "cars3.js:168 rear"},
{(const void*)w16139, "hoods.js:16 hole3"},
{(const void*)w16310, "mirror.js:12 function"},
{(const void*)w16333, "rules.js:39 levelName"},
{(const void*)w16369, "moonview.js:10 function"},
{(const void*)f16467, "others.js:31 n3"},
{(const void*)w16476, "others.js:45 function"},
{(const void*)w16537, "view.js:9 peek"},
{(const void*)w16638, "view.js:179 shade"},
{(const void*)w16688, "room.js:65 S37"},
{(const void*)w16898, "scene.js:142 kick"},
{(const void*)w16947, "scene.js:313 engineGoes"},
{(const void*)w16962, "scene.js:377 function"},
{(const void*)w16968, "scene.js:395 function"},
{(const void*)w17021, "scene.js:611 function"},
{(const void*)w17096, "crash.js:126 css8"},
{(const void*)w17114, "ride.js:28 showing"},
{(const void*)w17308, "crowd.js:50 scene"},
{(const void*)w17473, "surroundlife.js:73 function"},
{(const void*)w17568, "surroundlife.js:173 function"},
{(const void*)w17645, "surround.js:44 function"},
{(const void*)w17673, "surround.js:73 function"},
{(const void*)w17798, "surround.js:209 scan"},
{(const void*)w17806, "surround.js:218 function"},
{(const void*)w17824, "surround.js:241 old3"},
{(const void*)w17832, "surround.js:247 do"},
{(const void*)w17974, "radio.js:18 db3"},
{(const void*)w18017, "announcer.js:46 local"},
{(const void*)w18118, "stage.js:25 event"},
{(const void*)f18243, "venue.js:108 lamp8"},
{(const void*)w18336, "roadaid.js:52 ahead2"},
{(const void*)w18433, "tour.js:189 car"},
{(const void*)f18443, "tour.js:198 shade8"},
{(const void*)f18465, "tour.js:240 wide_"},
{(const void*)g18491, "tilt.js:12 set"}, {(const void*)w18491, "tilt.js:12 set"},
{(const void*)w18623, "builder.js:10 eveningsOf"},
{(const void*)w18643, "story.js:55 act"},
{(const void*)w18651, "story.js:70 none"},
{(const void*)w18726, "story.js:216 tease"},
{(const void*)w18778, "story.js:295 log"},
{(const void*)w18818, "story.js:362 log"},
{(const void*)w18881, "story.js:480 function"},
{(const void*)w18890, "story.js:497 function"},
{(const void*)w18919, "career.js:17 an"},
{(const void*)w18936, "career.js:81 ride5"},
{(const void*)w18965, "career.js:192 known3"},
{(const void*)w19191, "career.js:555 function"},
{(const void*)w19249, "career.js:613 function"},
{(const void*)w19377, "career.js:983 pits"},
{(const void*)w19417, "career.js:1009 function"},
{(const void*)w19471, "career.js:1044 function"},
{(const void*)w19609, "shoprudy.js:71 function"},
{(const void*)w19781, "shopollie.js:85 function"},
{(const void*)w19864, "shopollie.js:181 function"},
{(const void*)w19890, "shopollie.js:191 function"},
{(const void*)w19930, "shopdrive.js:1 lift"},
{(const void*)w19963, "shopdrive.js:64 function"},
{(const void*)w19982, "shophome.js:8 homeOf"},
{(const void*)w20118, "shopshed.js:5 on6"},
{(const void*)w20219, "shopshed.js:154 function"},
{(const void*)w20241, "shopshed.js:244 wrecked"},
{(const void*)w20249, "shoppaint.js:22 mist4"},
{(const void*)w20307, "shoplife.js:23 function"},
{(const void*)w20334, "shoplife.js:31 function"},
{(const void*)w20335, "shoplife.js:32 function"},
{(const void*)w20460, "shopsound.js:30 new_"},
{(const void*)w20483, "shopsound.js:58 function"},
{(const void*)w20528, "shop.js:57 function"},
{(const void*)w20572, "shop.js:97 function"},
{(const void*)w20606, "shopview.js:18 function"},
{(const void*)w20612, "shopview.js:24 put"},
{(const void*)w20692, "shopdeal.js:106 buy"},
{(const void*)w20723, "shopbig.js:65 play"},
{(const void*)w20759, "firstplaces.js:7 rng7"},
{(const void*)w20781, "firstplaces.js:36 lamps"},
{(const void*)w20798, "firstplaces.js:77 live"},
{(const void*)w20828, "firstplaces.js:120 over"},
{(const void*)w20829, "firstplaces.js:121 function"},
{(const void*)w20841, "firstplaces.js:143 base"},
{(const void*)w20852, "firstplaces.js:162 function"},
{(const void*)w20879, "firstevening.js:48 function"},
{(const void*)w21005, "tin.js:63 function"},
{(const void*)w21007, "tin.js:70 put"},
{(const void*)w21092, "weekcard.js:30 smoke5"},
{(const void*)w21151, "weekcard.js:101 function"},
{(const void*)w21247, "weekcard.js:164 function"},
{(const void*)w21464, "storyart.js:120 ramp"},
{(const void*)w21476, "storyart.js:124 railheld"},
{(const void*)w21532, "storyart.js:148 function"},
{(const void*)w21587, "storyart.js:185 live"},
{(const void*)w21590, "storyart.js:187 function"},
{(const void*)w21615, "storyart.js:194 function"},
{(const void*)w21704, "storyart.js:225 live"},
{(const void*)w21742, "storyart.js:259 function"},
{(const void*)w21747, "storyart.js:267 function"},
{(const void*)w21918, "careerview.js:203 function"},
{(const void*)f21965, "careerview.js:255 hand7"},
{(const void*)w21983, "storyvoice.js:13 hall4"},
{(const void*)w22153, "main.js:297 bUp"},
{(const void*)w22171, "main.js:301 function"},
{(const void*)w22216, "main.js:361 noteOf"},
{(const void*)w22255, "main.js:390 function"},
{(const void*)w22320, "main.js:438 feet3"},
{(const void*)w22345, "main.js:452 function"},
{(const void*)w22394, "main.js:515 send"},
{(const void*)w22402, "main.js:524 anim"},
{(const void*)w22497, "main.js:555 function"},
{(const void*)w22511, "main.js:595 higher"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
