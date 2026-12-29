#include "game.hpp"
// h4 7378
Value f35(double e_6422, Value n3_6411, Value land_6410) { Globals& G = *now_; 
return ({ const Value t336[] = {Value((5300.0 + e_6422)), n3_6411, ({ double t339 = (num(lengthOf(get(land_6410, NM(1), SITE(262)), SITE(263))) * 7.0); add(Value(t339), ({ const Value t337 = get(land_6410, NM(1), SITE(264)); ({ const Value t338[] = {Value(1.0)}; invoke(t337, NM(122), SITE(265), t338, uint32_t(1)); }); })); })}; call(G.hash_29, undefined, t336, uint32_t(3)); });
}
// function 9823
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7513 = c.fn->held_()[0];  Value p_7547 = c[0]; Value e_7548 = c[1]; 
return ({ const Value t2159 = c2_7513; const Value t2160 = element(t2159, (truthy(e_7548) ? TX(87) : TX(88))); ({ const Value t2161[] = {({ const Value t2162[] = {element(p_7547, 0.0), element(p_7547, 3.0), Value(0.62)}; call(G.mix_26, undefined, t2162, uint32_t(3)); }), ({ const Value t2163[] = {element(p_7547, 1.0), element(p_7547, 4.0), Value(0.62)}; call(G.mix_26, undefined, t2163, uint32_t(3)); })}; call(t2160, t2159, t2161, uint32_t(2)); }); });
}
// h4 10226
Value f176(double a2_7661, Value b_7662, Value world_7640, Value dom_7651, Value c2_7648) { Globals& G = *now_; 
return ({ const Value t2355[] = {get(world_7640, NM(72), SITE(1538)), Value((1820.0 + a2_7661)), (truthy(dom_7651) ? add(Value(7000.0), get(c2_7648, NM(327), SITE(1539))) : Value(double(i32((num(get(c2_7648, NM(324), SITE(1540))) / 100.0)) | i32(0.0)))), b_7662}; call(G.hash_29, undefined, t2355, uint32_t(4)); });
}
// line8 11735
Value f208(double u0_7905, double u1_7906, Value up6_7907, Value c2_7882, Value X_7886, double d_7889, double W6_7891, Value m3_7885, Value y_7887, double H5_7892, Value i_7879) { 
{ double e_7908 = 0.0;
for (; (e_7908 <= 26.0); (e_7908 = (e_7908 + 1.0))) {
{
double u_7909 = (u0_7905 + (((u1_7906 - u0_7905) * e_7908) / 26.0));
(void)({ const Value t3072 = c2_7882; ({ const Value t3073[] = {add(X_7886, Value((((d_7889 * W6_7891) * u_7909) * num(m3_7885)))), Value((num(y_7887) - (num(({ double t3075 = f207(u_7909, H5_7892, i_7879); add(Value(t3075), ({ const Value t3074[] = {Value(u_7909)}; call(up6_7907, undefined, t3074, uint32_t(1)); })); })) * num(m3_7885))))}; invoke(t3072, NM(138), SITE(1969), t3073, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 16961
Value w303(const Call& c) { (void)c;   const Value L2_8322 = c.fn->held_()[0];  Value x2_8589 = c[0]; 
return Value(less(x2_8589, L2_8322, 0));
}
// sea 16605
Value f328(Value q2_8683, Box* REG_8253) { 
return f310(q2_8683, TX(185), REG_8253);
}
// code 16620
Value f338(Value t_8701) { 
return ({ const Value t4573 = ({ Arr* t4572 = array(1); spread(t4572, t_8701); Value{t4572}; }); ({ const Value t4574[] = {Value(function(w339, "", 2, {}, 2)), Value(7.0)}; invoke(t4573, NM(473), SITE(2955), t4574, uint32_t(2)); }); });
}
// broom 22377
Value w521(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7076 = listed({listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.5))}), listed({add(x_9750, Value(0.16)), Value(0.06)})}); f495(t7076, 0.03, ({ const Value t7075[] = {TX(350)}; call(tint4_9742, undefined, t7075, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7077[] = {listed({listed({add(x_9750, Value(0.1)), Value(0.12)}), listed({add(x_9750, Value(0.2)), Value(0.12)}), listed({add(x_9750, Value(0.3)), Value(0.0)}), listed({add(x_9750, Value(0.06)), Value(0.0)})}), ({ const Value t7078[] = {TX(351)}; call(tint4_9742, undefined, t7078, uint32_t(1)); })}; call(area5_9745, undefined, t7077, uint32_t(2)); });
return undefined;
}
// gun 22537
Value w565(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6]; const Value area5_9745 = c.fn->held_()[7];   
(void)({ Value t7269 = listed({listed({Value((num(x_9750) - 0.01)), Value((num(y_9751) - 0.1))}), listed({add(x_9750, Value(0.02)), add(y_9751, Value(0.01))})}); f495(t7269, 0.045, ({ const Value t7268[] = {TX(63)}; call(tint4_9742, undefined, t7268, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)f494(Value((num(x_9750) - 0.04)), y_9751, 0.17, 0.085, it_9752, undefined, area5_9745);
(void)({ Value t7271 = listed({listed({add(x_9750, Value(0.13)), add(y_9751, Value(0.042))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.042))})}); f495(t7271, 0.03, ({ const Value t7270[] = {TX(376)}; call(tint4_9742, undefined, t7270, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// function 27694
Value w810(const Call& c) { (void)c;   const Value a2_11476 = c.fn->held_()[0]; const Value b_11477 = c.fn->held_()[1];  Value y_11481 = c[0]; 
return listed({listed({a2_11476, y_11481}), listed({b_11477, y_11481})});
}
// function 28243
Value w863(const Call& c) { (void)c;   const Value S37_11639 = c.fn->held_()[0];  Value a2_11642 = c[0]; Value i_11643 = c[1]; 
return ({ const Value t13585 = a2_11642; ({ const Value t13586[] = {add(get(S37_11639, NM(0), SITE(8633)), i_11643), get(S37_11639, NM(74), SITE(8634))}; invoke(t13585, NM(886), SITE(8635), t13586, uint32_t(2)); }); });
}
// function 28420
static Sleeper g901(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11713 = c[0]; 
Value a2_11714 = ({ const Value t13968 = S37_11713; ({ const Value t13969[] = {({ const Value t13970 = S37_11713; ({ const Value t13971[] = {TX(653), TX(699), TX(670), TX(16)}; invoke(t13970, NM(887), SITE(8886), t13971, uint32_t(4)); }); })}; invoke(t13968, NM(888), SITE(8887), t13969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13972 = a2_11714; ({ const Value t13973[] = {get(S37_11713, NM(0), SITE(8888)), get(S37_11713, NM(74), SITE(8889))}; invoke(t13972, NM(886), SITE(8890), t13973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13974 = a2_11714; ({ const Value t13975[] = {TX(778), Value(4.0), made(SHAPE(92), {(truthy(({ const Value t13976 = S37_11713; ({ const Value t13977[] = {Value(0.4)}; invoke(t13976, NM(571), SITE(8891), t13977, uint32_t(1)); }); })) ? TX(729) : ({ 0.0; undefined; }))})}; invoke(t13974, NM(890), SITE(8892), t13975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13978 = a2_11714; ({ const Value t13979[] = {TX(663), Value(2.0)}; invoke(t13978, NM(890), SITE(8893), t13979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13980 = a2_11714; ({ const Value t13981[] = {TX(655), Value(3.0), made(SHAPE(92), {TX(795)})}; invoke(t13980, NM(890), SITE(8894), t13981, uint32_t(3)); }); })});
(void)({ const double t13982 = 0.0; set(a2_11714, NM(115), Value(t13982), SITE(8895)); t13982; });
(void)({ const Value t13983 = S37_11713; ({ const Value t13984[] = {TX(964), Value((-12.0)), a2_11714, Value(0.5)}; invoke(t13983, NM(870), SITE(8896), t13984, uint32_t(4)); }); });
(void)({ const Value t13985 = S37_11713; ({ const Value t13986[] = {TX(44), get(S37_11713, NM(0), SITE(8897)), Value((num(get(S37_11713, NM(74), SITE(8898))) - 0.02)), made(SHAPE(186), {get(a2_11714, NM(85), SITE(8899)), Value(0.5)})}; invoke(t13985, NM(895), SITE(8900), t13986, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13987 = a2_11714; ({ const Value t13988[] = {TX(761), Value(1.0), made(SHAPE(92), {TX(795)})}; invoke(t13987, NM(890), SITE(8901), t13988, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13989 = a2_11714; ({ const Value t13990[] = {TX(689), Value(1.2)}; invoke(t13989, NM(890), SITE(8902), t13990, uint32_t(2)); }); })});
(void)({ const Value t13991 = S37_11713; ({ const Value t13992[] = {TX(976), get(S37_11713, NM(0), SITE(8903)), get(S37_11713, NM(74), SITE(8904)), Value(90.0), made(SHAPE(184), {Value(0.6)})}; invoke(t13991, NM(901), SITE(8905), t13992, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t13993 = a2_11714; ({ const Value t13994[] = {TX(712), Value(2.0)}; invoke(t13993, NM(890), SITE(8906), t13994, uint32_t(2)); }); })});
(void)({ const Value t13995 = S37_11713; ({ const Value t13996[] = {TX(713), Value((-18.0)), a2_11714}; invoke(t13995, NM(870), SITE(8907), t13996, uint32_t(3)); }); });
if (truthy(({ const Value t13997 = S37_11713; ({ const Value t13998[] = {Value(0.35)}; invoke(t13997, NM(571), SITE(8908), t13998, uint32_t(1)); }); }))) {
{
Value b_11715 = ({ const Value t13999 = S37_11713; ({ const Value t14000[] = {TX(665), TX(32)}; invoke(t13999, NM(888), SITE(8909), t14000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14001 = b_11715; ({ const Value t14002[] = {add(get(S37_11713, NM(0), SITE(8910)), Value(1.2)), get(S37_11713, NM(74), SITE(8911))}; invoke(t14001, NM(886), SITE(8912), t14002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14003 = b_11715; ({ const Value t14004[] = {TX(712), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14003, NM(890), SITE(8913), t14004, uint32_t(3)); }); })});
(void)({ const Value t14005 = S37_11713; ({ const Value t14006[] = {TX(44), add(get(S37_11713, NM(0), SITE(8914)), Value(0.3)), Value((num(get(S37_11713, NM(74), SITE(8915))) - 0.02)), made(SHAPE(171), {Value(1.0)})}; invoke(t14005, NM(895), SITE(8916), t14006, uint32_t(4)); }); });
(void)({ const Value t14007 = S37_11713; ({ const Value t14008[] = {TX(964), Value((-12.0)), b_11715}; invoke(t14007, NM(870), SITE(8917), t14008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14009 = a2_11714; ({ const Value t14010[] = {TX(916), Value(1.0), made(SHAPE(175), {Value(1.0), TX(795)})}; invoke(t14009, NM(890), SITE(8918), t14010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14011 = b_11715; ({ const Value t14012[] = {TX(907), Value(1.6)}; invoke(t14011, NM(890), SITE(8919), t14012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14013 = S37_11713; ({ const Value t14014[] = {({ const Value t14015 = a2_11714; ({ const Value t14016[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14015, NM(892), SITE(8920), t14016, uint32_t(2)); }); }), ({ const Value t14017 = b_11715; ({ const Value t14018[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14017, NM(892), SITE(8921), t14018, uint32_t(2)); }); })}; invoke(t14013, NM(232), SITE(8922), t14014, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14019 = a2_11714; invoke(t14019, NM(892), SITE(8923), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28542
static Sleeper g911(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11740 = c[0]; 
Value c2_11741 = listed({({ const Value t14185 = S37_11740; ({ const Value t14186[] = {TX(987), Value((num(get(S37_11740, NM(0), SITE(9049))) - 0.7)), add(get(S37_11740, NM(74), SITE(9050)), Value(0.05))}; invoke(t14185, NM(895), SITE(9051), t14186, uint32_t(3)); }); }), ({ const Value t14187 = S37_11740; ({ const Value t14188[] = {TX(987), add(get(S37_11740, NM(0), SITE(9052)), Value(0.7)), add(get(S37_11740, NM(74), SITE(9053)), Value(0.05)), made(SHAPE(177), {TX(823)})}; invoke(t14187, NM(895), SITE(9054), t14188, uint32_t(4)); }); })}); Value l_11742 = ({ const Value t14189[] = {S37_11740, Value(function(w912, "", 1, {}, 2)), Value(2.0)}; call(G.group_920, undefined, t14189, uint32_t(3)); });
(void)(co_await Each{({ const Value t14190 = S37_11740; ({ const Value t14191[] = {({ const Value t14192 = element(l_11742, 1.0); ({ const Value t14193[] = {Value((num(get(S37_11740, NM(0), SITE(9055))) - 0.7)), get(S37_11740, NM(74), SITE(9056))}; invoke(t14192, NM(886), SITE(9057), t14193, uint32_t(2)); }); }), ({ const Value t14194 = element(l_11742, 0.0); ({ const Value t14195[] = {add(get(S37_11740, NM(0), SITE(9058)), Value(0.7)), get(S37_11740, NM(74), SITE(9059))}; invoke(t14194, NM(886), SITE(9060), t14195, uint32_t(2)); }); })}; invoke(t14190, NM(232), SITE(9061), t14191, uint32_t(2)); }); })});
(void)({ const Value t14196 = l_11742; ({ const Value t14197[] = {Value(function(w913, "", 1, {}, 2))}; invoke(t14196, NM(12), SITE(9062), t14197, uint32_t(1)); }); });
{ double i_11745 = 0.0;
for (; (i_11745 < 6.0); (i_11745 = (i_11745 + 1.0))) {
{

(void)(co_await Each{({ const Value t14199 = S37_11740; ({ Arr* t14200 = array(1); spread(t14200, ({ const Value t14201 = l_11742; ({ const Value t14202[] = {Value(function(w915, "", 1, {S37_11740}, 2))}; invoke(t14201, NM(41), SITE(9063), t14202, uint32_t(1)); }); })); const Value t14200r = invoke(t14199, NM(232), SITE(9064), t14200->a, uint32_t(t14200->n)); keep(t14200); t14200r; }); })});
if (truthy(({ const Value t14203 = S37_11740; ({ const Value t14204[] = {Value(0.2)}; invoke(t14203, NM(571), SITE(9065), t14204, uint32_t(1)); }); }))) {
(void)({ const Value t14205 = S37_11740; ({ const Value t14206[] = {TX(988), Value((-26.0)), element(l_11742, 0.0)}; invoke(t14205, NM(870), SITE(9066), t14206, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14207 = l_11742; ({ const Value t14208[] = {Value(function(w916, "", 1, {}, 2))}; invoke(t14207, NM(12), SITE(9067), t14208, uint32_t(1)); }); });
(void)({ const Value t14209 = c2_11741; ({ const Value t14210[] = {Value(function(w917, "", 1, {}, 2))}; invoke(t14209, NM(12), SITE(9068), t14210, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14211 = S37_11740; ({ Arr* t14212 = array(1); spread(t14212, ({ const Value t14213 = l_11742; ({ const Value t14214[] = {Value(function(w918, "", 1, {}, 2))}; invoke(t14213, NM(41), SITE(9069), t14214, uint32_t(1)); }); })); const Value t14212r = invoke(t14211, NM(232), SITE(9070), t14212->a, uint32_t(t14212->n)); keep(t14212); t14212r; }); })});
co_return undefined;
}
Value w911(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g911(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28712
static Sleeper g944(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11804 = c[0]; 
Value l_11805 = ({ const Value t14563[] = {S37_11804, listed({TX(16), TX(652)}), Value(3.0)}; call(G.group_920, undefined, t14563, uint32_t(3)); });
(void)({ const Value t14564 = l_11805; ({ const Value t14565[] = {Value(function(w945, "", 1, {}, 2))}; invoke(t14564, NM(12), SITE(9316), t14565, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14566 = S37_11804; ({ Arr* t14567 = array(1); spread(t14567, ({ const Value t14568 = l_11805; ({ const Value t14569[] = {Value(function(w946, "", 2, {S37_11804}, 2))}; invoke(t14568, NM(41), SITE(9317), t14569, uint32_t(1)); }); })); const Value t14567r = invoke(t14566, NM(232), SITE(9318), t14567->a, uint32_t(t14567->n)); keep(t14567); t14567r; }); })});
for (Walk t14570(listed({TX(1006), TX(1016), TX(796), TX(1016), TX(243), TX(711), TX(889)})); t14570.next();) { Value p_11809 = t14570.now();
{
Value d_11810 = ({ const Value t14571 = S37_11804; ({ const Value t14572[] = {Value((-1.0)), Value(1.0)}; invoke(t14571, NM(887), SITE(9319), t14572, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14573 = S37_11804; ({ Arr* t14574 = array(1); spread(t14574, ({ const Value t14575 = l_11805; ({ const Value t14576[] = {Value(function(w947, "", 1, {p_11809, d_11810}, 2))}; invoke(t14575, NM(41), SITE(9320), t14576, uint32_t(1)); }); })); const Value t14574r = invoke(t14573, NM(232), SITE(9321), t14574->a, uint32_t(t14574->n)); keep(t14574); t14574r; }); })});
}
}
(void)(co_await Each{({ const Value t14577 = S37_11804; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_11805; ({ const Value t14580[] = {Value(function(w948, "", 1, {}, 2))}; invoke(t14579, NM(41), SITE(9322), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(232), SITE(9323), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w944(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g944(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29496
Value w1059(const Call& c) { (void)c;   const Value a2_12059 = c.fn->held_()[0];   
return Value((!truthy(get(a2_12059, NM(919), SITE(10507))) && !truthy(get(a2_12059, NM(404), SITE(10508)))));
}
// function 29541
Value w1064(const Call& c) { (void)c;     Value a2_12075 = c[0]; 
(void)({ const Value t16479 = TX(452); set(a2_12075, NM(84), t16479, SITE(10575)); t16479; });
(void)({ const Value t16480 = TX(452); set(a2_12075, NM(433), t16480, SITE(10576)); t16480; });
return undefined;
}
// function 29655
Value w1086(const Call& c) { (void)c;   const Value R3_12109 = c.fn->held_()[0];  Value a2_12121 = c[0]; Value i_12122 = c[1]; 
(void)({ const Value t16830 = (truthy(i_12122) ? Value((-num(get(get(R3_12109, NM(571), SITE(10826)), NM(81), SITE(10827))))) : get(get(R3_12109, NM(571), SITE(10828)), NM(81), SITE(10829))); set(a2_12121, NM(85), t16830, SITE(10830)); t16830; });
(void)({ const Value t16832 = ({ const Value t16831 = (truthy(i_12122) ? TX(452) : TX(1121)); set(a2_12121, NM(433), t16831, SITE(10831)); t16831; }); set(a2_12121, NM(84), t16832, SITE(10832)); t16832; });
return undefined;
}
// function 31452
static Sleeper g1283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12641 = c[0]; 
Value l_12642 = ({ const Value t20450[] = {S37_12641, listed({TX(925), TX(702)}), Value(2.0)}; call(G.group3_934, undefined, t20450, uint32_t(3)); });
(void)(co_await Each{({ const Value t20451 = S37_12641; ({ const Value t20452[] = {({ const Value t20453 = element(l_12642, 0.0); ({ const Value t20454[] = {Value((num(get(S37_12641, NM(0), SITE(13215))) - 0.7)), get(S37_12641, NM(74), SITE(13216)), G.slow_932}; invoke(t20453, NM(886), SITE(13217), t20454, uint32_t(3)); }); }), ({ const Value t20455 = element(l_12642, 1.0); ({ const Value t20456[] = {add(get(S37_12641, NM(0), SITE(13218)), Value(0.8)), get(S37_12641, NM(74), SITE(13219)), G.slow_932}; invoke(t20455, NM(886), SITE(13220), t20456, uint32_t(3)); }); })}; invoke(t20451, NM(232), SITE(13221), t20452, uint32_t(2)); }); })});
(void)({ const double t20457 = 1.0; set(element(l_12642, 0.0), NM(85), Value(t20457), SITE(13222)); t20457; });
(void)({ const double t20458 = (-1.0); set(element(l_12642, 1.0), NM(85), Value(t20458), SITE(13223)); t20458; });
Value T4_12643 = Value(array());
{ double i_12644 = 0.0;
for (; (i_12644 < 7.0); (i_12644 = (i_12644 + 1.0))) {
{
(void)(co_await Each{({ const Value t20460 = element(l_12642, double(i32(i_12644) & i32(1.0))); ({ const Value t20461[] = {TX(166), Value(1.6)}; invoke(t20460, NM(890), SITE(13224), t20461, uint32_t(2)); }); })});
(void)({ const Value t20462 = T4_12643; ({ const Value t20463[] = {({ const Value t20464 = S37_12641; ({ const Value t20465[] = {TX(78), ({ Value t20468 = get(S37_12641, NM(0), SITE(13225)); add(t20468, ({ const Value t20466 = S37_12641; ({ const Value t20467[] = {Value((-0.03)), Value(0.03)}; invoke(t20466, NM(86), SITE(13226), t20467, uint32_t(2)); }); })); }), Value((num(get(S37_12641, NM(74), SITE(13227))) - 0.05)), made(SHAPE(256), {Value((i_12644 * 0.19)), Value((1.0 - (i_12644 * 0.06))), ({ const Value t20469 = S37_12641; ({ const Value t20470[] = {TX(1264), TX(1265), TX(1266)}; invoke(t20469, NM(887), SITE(13228), t20470, uint32_t(3)); }); })})}; invoke(t20464, NM(895), SITE(13229), t20465, uint32_t(4)); }); })}; invoke(t20462, NM(5), SITE(13230), t20463, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20471 = element(l_12642, double(i32(i_12644) & i32(1.0))); ({ const Value t20472[] = {((i_12644 > 3.0) ? TX(771) : TX(900)), Value(1.2)}; invoke(t20471, NM(890), SITE(13231), t20472, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20473 = S37_12641; ({ const Value t20474[] = {({ const Value t20475 = element(l_12642, 0.0); ({ const Value t20476[] = {TX(772), Value(2.0)}; invoke(t20475, NM(890), SITE(13232), t20476, uint32_t(2)); }); }), ({ const Value t20477 = element(l_12642, 1.0); ({ const Value t20478[] = {TX(603), Value(2.0), made(SHAPE(92), {TX(607)})}; invoke(t20477, NM(890), SITE(13233), t20478, uint32_t(3)); }); })}; invoke(t20473, NM(232), SITE(13234), t20474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20479 = element(l_12642, 1.0); ({ const Value t20480[] = {TX(900), Value(1.0)}; invoke(t20479, NM(890), SITE(13235), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20481 = S37_12641; ({ Arr* t20482 = array(2); t20482->push(({ const Value t20483 = element(l_12642, 0.0); ({ const Value t20484[] = {TX(907), Value(2.6)}; invoke(t20483, NM(890), SITE(13236), t20484, uint32_t(2)); }); })); spread(t20482, ({ const Value t20485 = T4_12643; ({ const Value t20486[] = {Value(function(w1284, "", 2, {S37_12641}, 2))}; invoke(t20485, NM(41), SITE(13237), t20486, uint32_t(1)); }); })); const Value t20482r = invoke(t20481, NM(232), SITE(13238), t20482->a, uint32_t(t20482->n)); keep(t20482); t20482r; }); })});
(void)({ const Value t20487 = S37_12641; ({ const Value t20488[] = {TX(939), Value((-20.0)), element(l_12642, 1.0)}; invoke(t20487, NM(870), SITE(13239), t20488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20489 = S37_12641; ({ Arr* t20490 = array(1); spread(t20490, ({ const Value t20491 = l_12642; ({ const Value t20492[] = {Value(function(w1285, "", 1, {}, 2))}; invoke(t20491, NM(41), SITE(13240), t20492, uint32_t(1)); }); })); const Value t20490r = invoke(t20489, NM(232), SITE(13241), t20490->a, uint32_t(t20490->n)); keep(t20490); t20490r; }); })});
(void)({ const Value t20493 = T4_12643; ({ const Value t20494[] = {Value(function(w1286, "", 1, {S37_12641}, 2))}; invoke(t20493, NM(12), SITE(13242), t20494, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20495 = S37_12641; ({ Arr* t20496 = array(1); spread(t20496, ({ const Value t20497 = l_12642; ({ const Value t20498[] = {Value(function(w1287, "", 1, {}, 2))}; invoke(t20497, NM(41), SITE(13243), t20498, uint32_t(1)); }); })); const Value t20496r = invoke(t20495, NM(232), SITE(13244), t20496->a, uint32_t(t20496->n)); keep(t20496); t20496r; }); })});
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33010
Value w1331(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12829 = c[0]; 
return ({ const Value t21543 = a2_12829; ({ const Value t21544[] = {Value(1.0), G.slow2_948}; invoke(t21543, NM(892), SITE(13915), t21544, uint32_t(2)); }); });
}
// function 33235
Value w1368(const Call& c) { (void)c;   const Value S37_12900 = c.fn->held_()[0];  Value a2_12909 = c[0]; 
return ({ const Value t22083 = a2_12909; ({ const Value t22084[] = {({ const Value t22085 = S37_12900; ({ const Value t22086[] = {TX(603), TX(663), TX(452)}; invoke(t22085, NM(887), SITE(14286), t22086, uint32_t(3)); }); }), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t22083, NM(890), SITE(14287), t22084, uint32_t(3)); }); });
}
// leash 34641
Value f1417(Value K_13136, Value P14_13137, Value a2_13138) { Globals& G = *now_; 
Value o_13139 = get(a2_13138, NM(924), SITE(14738)); double m3_13140 = ({ Value t22678 = get(K_13136, NM(154), SITE(14739)); (num(t22678) / num(({ Value t22677 = get(o_13139, NM(74), SITE(14740)); add(t22677, get(K_13136, NM(249), SITE(14741))); }))); }); Value B8_13141 = ({ Value t22679 = G.BEASTS_772; element(t22679, get(a2_13138, NM(914), SITE(14742))); }); Value k_13142 = ({ const Value t22680 = get(o_13139, NM(107), SITE(14743)); truthy(t22680) ? t22680 : Value(1.0); }); Value x02_13143 = ({ Value t22684 = ({ const Value t22681 = K_13136; ({ const Value t22682[] = {({ Value t22683 = get(P14_13137, NM(81), SITE(14744)); add(t22683, get(o_13139, NM(0), SITE(14745))); }), get(o_13139, NM(74), SITE(14746))}; invoke(t22681, NM(260), SITE(14747), t22682, uint32_t(2)); }); }); add(t22684, Value((((num(get(o_13139, NM(85), SITE(14748))) * 0.12) * m3_13140) * num(k_13142)))); }); double y02_13144 = ({ Value t22690 = ({ const Value t22685 = K_13136; ({ const Value t22686[] = {({ const Value t22687 = get(K_13136, NM(90), SITE(14749)); ({ const Value t22688[] = {({ Value t22689 = get(P14_13137, NM(81), SITE(14750)); add(t22689, get(o_13139, NM(0), SITE(14751))); })}; invoke(t22687, NM(338), SITE(14752), t22688, uint32_t(1)); }); }), get(o_13139, NM(74), SITE(14753))}; invoke(t22685, NM(261), SITE(14754), t22686, uint32_t(2)); }); }); (num(t22690) - ((0.92 * m3_13140) * num(k_13142))); }); Value x12_13145 = ({ Value t22695 = ({ const Value t22691 = K_13136; ({ const Value t22692[] = {({ Value t22693 = get(P14_13137, NM(81), SITE(14755)); add(t22693, get(a2_13138, NM(0), SITE(14756))); }), get(a2_13138, NM(74), SITE(14757))}; invoke(t22691, NM(260), SITE(14758), t22692, uint32_t(2)); }); }); add(t22695, Value(((({ Value t22694 = get(a2_13138, NM(85), SITE(14759)); (num(t22694) * num(get(B8_13141, NM(401), SITE(14760)))); }) * 0.4) * m3_13140))); }); double y12_13146 = ({ Value t22701 = ({ const Value t22696 = K_13136; ({ const Value t22697[] = {({ const Value t22698 = get(K_13136, NM(90), SITE(14761)); ({ const Value t22699[] = {({ Value t22700 = get(P14_13137, NM(81), SITE(14762)); add(t22700, get(a2_13138, NM(0), SITE(14763))); })}; invoke(t22698, NM(338), SITE(14764), t22699, uint32_t(1)); }); }), get(a2_13138, NM(74), SITE(14765))}; invoke(t22696, NM(261), SITE(14766), t22697, uint32_t(2)); }); }); (num(t22701) - ((num(get(B8_13141, NM(401), SITE(14767))) * 0.74) * m3_13140)); });
(void)({ const Value t22702 = get(K_13136, NM(99), SITE(14768)); invoke(t22702, NM(132), SITE(14769), nullptr, uint32_t(0)); });
(void)({ const Value t22703 = get(K_13136, NM(99), SITE(14770)); ({ const Value t22704[] = {x02_13143, Value(y02_13144)}; invoke(t22703, NM(139), SITE(14771), t22704, uint32_t(2)); }); });
(void)({ const Value t22705 = get(K_13136, NM(99), SITE(14772)); ({ const Value t22706[] = {Value((num(add(x02_13143, x12_13145)) / 2.0)), add(({ const Value t22707[] = {Value(y02_13144), Value(y12_13146)}; call(G.max8_974, undefined, t22707, uint32_t(2)); }), Value((0.1 * m3_13140))), x12_13145, Value(y12_13146)}; invoke(t22705, NM(322), SITE(14773), t22706, uint32_t(4)); }); });
(void)({ Value t22713 = get(K_13136, NM(99), SITE(14775)); ({ const Value t22712 = ({ const Value t22709 = ({ const Value t22708[] = {K_13136}; call(G.toner_993, undefined, t22708, uint32_t(1)); }); ({ const Value t22710[] = {({ const Value t22711 = get(a2_13138, NM(893), SITE(14774)); truthy(t22711) ? t22711 : TX(692); })}; call(t22709, undefined, t22710, uint32_t(1)); }); }); set(t22713, NM(131), t22712, SITE(14776)); t22712; }); });
(void)({ Value t22716 = get(K_13136, NM(99), SITE(14777)); ({ const Value t22715 = ({ const Value t22714[] = {Value(1.0), Value((0.022 * m3_13140))}; call(G.max8_974, undefined, t22714, uint32_t(2)); }); set(t22716, NM(135), t22715, SITE(14778)); t22715; }); });
(void)({ const Value t22717 = get(K_13136, NM(99), SITE(14779)); invoke(t22717, NM(136), SITE(14780), nullptr, uint32_t(0)); });
return undefined;
}
// paintMarks 36065
Value f1435(Value where_13290, Value q2_13193, bool big3_13198, Value name_13188, Value c2_13187, Value C3_13196) { 
if ((!truthy(get(q2_13193, NM(980), SITE(15111))) || ((!big3_13198 && !equal(name_13188, TX(1329))) && !equal(name_13188, TX(1328))))) {
return undefined;
}
(void)({ const Value t23055 = c2_13187; invoke(t23055, NM(54), SITE(15112), nullptr, uint32_t(0)); });
(void)({ const Value t23056 = c2_13187; ({ const Value t23057[] = {(equal(where_13290, TX(555)) ? get(q2_13193, NM(169), SITE(15113)) : get(q2_13193, NM(155), SITE(15114)))}; invoke(t23056, NM(254), SITE(15115), t23057, uint32_t(1)); }); });
for (Walk t23058(get(q2_13193, NM(980), SITE(15116))); t23058.next();) { const Value t23059 = listOf(t23058.now()); Value W6_13291 = element(t23059, 0.0); Value how_13292 = element(t23059, 1.0); Value p_13293 = element(t23059, 2.0); Value col_13294 = element(t23059, 3.0); Value T4_13295 = element(t23059, 4.0);
if (equal(W6_13291, where_13290)) {
{
if (equal(how_13292, TX(1330))) {
{
(void)({ const Value t23060 = element(C3_13196, col_13294); set(c2_13187, NM(49), t23060, SITE(15117)); t23060; });
(void)({ const Value t23061 = c2_13187; ({ const Value t23062[] = {p_13293}; invoke(t23061, NM(134), SITE(15118), t23062, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23063 = element(C3_13196, col_13294); set(c2_13187, NM(131), t23063, SITE(15119)); t23063; });
(void)({ const Value t23064 = T4_13295; set(c2_13187, NM(135), t23064, SITE(15120)); t23064; });
(void)({ const Value t23065 = c2_13187; ({ const Value t23066[] = {p_13293}; invoke(t23065, NM(136), SITE(15121), t23066, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23067 = c2_13187; invoke(t23067, NM(61), SITE(15122), nullptr, uint32_t(0)); });
return undefined;
}
// function 36132
Value w1440(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13193 = c.fn->held_()[0]; const Value o_13192 = c.fn->held_()[1]; const bool big3_13198 = truthy(c.fn->held_()[2]); const Value c2_13187 = c.fn->held_()[3]; const Value name_13188 = c.fn->held_()[4]; const Value C3_13196 = c.fn->held_()[5]; const double m3_13195 = num(c.fn->held_()[6]); const Value al_13208 = c.fn->held_()[7]; const double w_13197 = num(c.fn->held_()[8]); const Value wag_13199 = c.fn->held_()[9]; const double turn4_13212 = num(c.fn->held_()[10]); const bool moving_13200 = truthy(c.fn->held_()[11]); const double ph_13204 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t23117 = ({ const Value t23116 = get(q2_13193, NM(753), SITE(15182)); !truthy(t23116) ? t23116 : Value(!truthy(get(o_13192, NM(983), SITE(15183)))); }); !truthy(t23117) ? t23117 : Value(big3_13198); }))) {
{
(void)({ const Value t23118 = c2_13187; invoke(t23118, NM(54), SITE(15184), nullptr, uint32_t(0)); });
(void)({ const Value t23119 = c2_13187; ({ const Value t23120[] = {Value((0.055 * num(get(q2_13193, NM(401), SITE(15185))))), Value(((-0.012) * num(get(q2_13193, NM(401), SITE(15186)))))}; invoke(t23119, NM(153), SITE(15187), t23120, uint32_t(2)); }); });
(void)({ const Value t23121 = c2_13187; ({ const Value t23122[] = {Value((-0.07))}; invoke(t23121, NM(526), SITE(15188), t23122, uint32_t(1)); }); });
(void)({ const Value t23123 = (equal(name_13188, TX(1139)) ? get(C3_13196, NM(979), SITE(15189)) : get(C3_13196, NM(755), SITE(15190))); set(c2_13187, NM(131), t23123, SITE(15191)); t23123; });
(void)({ const double t23124 = Jmax((num(get(q2_13193, NM(401), SITE(15192))) * 0.032), (1.2 / m3_13195)); set(c2_13187, NM(135), Value(t23124), SITE(15193)); t23124; });
(void)f1430(c2_13187, q2_13193, turn4_13212);
(void)({ const Value t23125 = c2_13187; invoke(t23125, NM(61), SITE(15194), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23126 = get(q2_13193, NM(974), SITE(15195)); !truthy(t23126) ? t23126 : get(o_13192, NM(975), SITE(15196)); }))) {
{
(void)({ const Value t23127 = get(C3_13196, NM(755), SITE(15197)); set(c2_13187, NM(49), t23127, SITE(15198)); t23127; });
(void)({ const Value t23128 = c2_13187; ({ const Value t23129[] = {get(q2_13193, NM(974), SITE(15199))}; invoke(t23128, NM(134), SITE(15200), t23129, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(111), SITE(15201)))) {
{
(void)({ const Value t23130 = get(C3_13196, NM(755), SITE(15202)); set(c2_13187, NM(49), t23130, SITE(15203)); t23130; });
(void)({ const Value t23131 = c2_13187; ({ const Value t23132[] = {get(q2_13193, NM(111), SITE(15204))}; invoke(t23131, NM(134), SITE(15205), t23132, uint32_t(1)); }); });
}
}
(void)({ const Value t23133 = get(C3_13196, NM(154), SITE(15206)); set(c2_13187, NM(49), t23133, SITE(15207)); t23133; });
(void)({ const Value t23134 = c2_13187; ({ const Value t23135[] = {get(q2_13193, NM(155), SITE(15208))}; invoke(t23134, NM(134), SITE(15209), t23135, uint32_t(1)); }); });
if (truthy(get(q2_13193, NM(185), SITE(15210)))) {
{
(void)f1428(0.0, q2_13193, o_13192, wag_13199, moving_13200, ph_13204, c2_13187);
(void)({ const Value t23136 = c2_13187; invoke(t23136, NM(134), SITE(15211), nullptr, uint32_t(0)); });
}
}
(void)f1435(TX(504), q2_13193, big3_13198, name_13188, c2_13187, C3_13196);
if (truthy(({ const Value t23137 = get(q2_13193, NM(185), SITE(15212)); !truthy(t23137) ? t23137 : Value(big3_13198); }))) {
{
(void)({ const Value t23138 = get(C3_13196, NM(755), SITE(15213)); set(c2_13187, NM(131), t23138, SITE(15214)); t23138; });
(void)({ const double t23139 = 0.02; set(c2_13187, NM(135), Value(t23139), SITE(15215)); t23139; });
(void)({ const double t23140 = (num(al_13208) * 0.6); set(c2_13187, NM(151), Value(t23140), SITE(15216)); t23140; });
(void)({ const Value t23141 = c2_13187; invoke(t23141, NM(132), SITE(15217), nullptr, uint32_t(0)); });
{ double e_13302 = 0.0;
for (; (e_13302 < 5.0); (e_13302 = (e_13302 + 1.0))) {
{
double Y_13303 = ({ Value t23144 = element(get(q2_13193, NM(185), SITE(15218)), 1.0); (num(t23144) - ({ Value t23143 = element(get(q2_13193, NM(185), SITE(15219)), 3.0); (num(t23143) * (0.18 + (e_13302 * 0.1))); })); }); Value X_13304 = ({ Value t23145 = element(get(q2_13193, NM(185), SITE(15220)), 0.0); add(t23145, Value((num(element(get(q2_13193, NM(185), SITE(15221)), 2.0)) * 0.5))); });
(void)({ const Value t23146 = c2_13187; ({ const Value t23147[] = {Value((num(X_13304) - (num(element(get(q2_13193, NM(185), SITE(15222)), 2.0)) * 0.3))), Value(Y_13303)}; invoke(t23146, NM(139), SITE(15223), t23147, uint32_t(2)); }); });
(void)({ const Value t23148 = c2_13187; ({ const Value t23149[] = {add(X_13304, Value((num(element(get(q2_13193, NM(185), SITE(15224)), 2.0)) * 0.1))), Value((Y_13303 - 0.03))}; invoke(t23148, NM(138), SITE(15225), t23149, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_13192, NM(727), SITE(15226)))) {
(void)({ const Value t23150 = c2_13187; invoke(t23150, NM(136), SITE(15227), nullptr, uint32_t(0)); });
}
(void)({ const Value t23151 = al_13208; set(c2_13187, NM(151), t23151, SITE(15228)); t23151; });
}
}
if (truthy(get(q2_13193, NM(746), SITE(15229)))) {
{
(void)({ const Value t23152 = get(C3_13196, NM(755), SITE(15230)); set(c2_13187, NM(131), t23152, SITE(15231)); t23152; });
(void)({ const Value t23153 = element(get(q2_13193, NM(746), SITE(15232)), 1.0); set(c2_13187, NM(135), t23153, SITE(15233)); t23153; });
(void)({ const Value t23154 = c2_13187; ({ const Value t23155[] = {element(get(q2_13193, NM(746), SITE(15234)), 0.0)}; invoke(t23154, NM(136), SITE(15235), t23155, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(973), SITE(15236)))) {
{
(void)({ const Value t23156 = (truthy(get(q2_13193, NM(185), SITE(15239))) ? get(C3_13196, NM(281), SITE(15237)) : get(C3_13196, NM(154), SITE(15238))); set(c2_13187, NM(49), t23156, SITE(15240)); t23156; });
(void)({ const Value t23157 = c2_13187; ({ const Value t23158[] = {get(q2_13193, NM(973), SITE(15241))}; invoke(t23157, NM(134), SITE(15242), t23158, uint32_t(1)); }); });
if (big3_13198) {
{
(void)({ const Value t23159 = get(C3_13196, NM(755), SITE(15243)); set(c2_13187, NM(131), t23159, SITE(15244)); t23159; });
(void)({ const double t23160 = Jmax(0.012, (w_13197 * 0.7)); set(c2_13187, NM(135), Value(t23160), SITE(15245)); t23160; });
(void)({ const Value t23161 = c2_13187; ({ const Value t23162[] = {get(q2_13193, NM(973), SITE(15246))}; invoke(t23161, NM(136), SITE(15247), t23162, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t23163 = get(q2_13193, NM(777), SITE(15248)); !truthy(t23163) ? t23163 : Value(!truthy(get(o_13192, NM(983), SITE(15249)))); }))) {
{
(void)({ const Value t23164 = get(C3_13196, NM(155), SITE(15250)); set(c2_13187, NM(49), t23164, SITE(15251)); t23164; });
(void)({ const Value t23165 = c2_13187; ({ const Value t23166[] = {get(q2_13193, NM(777), SITE(15252))}; invoke(t23165, NM(134), SITE(15253), t23166, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13193, NM(764), SITE(15254)))) {
{
(void)({ const Value t23167 = c2_13187; invoke(t23167, NM(54), SITE(15255), nullptr, uint32_t(0)); });
(void)({ const Value t23168 = c2_13187; ({ const Value t23169[] = {Value(0.2), Value(0.0)}; invoke(t23168, NM(153), SITE(15256), t23169, uint32_t(2)); }); });
(void)({ const Value t23170 = c2_13187; ({ const Value t23171[] = {Value(({ double t23172 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_13199) * 1.9))))); (t23172 + (truthy(get(o_13192, NM(430), SITE(15257))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t23170, NM(128), SITE(15258), t23171, uint32_t(2)); }); });
(void)({ const Value t23173 = c2_13187; ({ const Value t23174[] = {Value((-0.2)), Value(0.0)}; invoke(t23173, NM(153), SITE(15259), t23174, uint32_t(2)); }); });
(void)({ const Value t23175 = get(C3_13196, NM(281), SITE(15260)); set(c2_13187, NM(49), t23175, SITE(15261)); t23175; });
(void)({ const Value t23176 = c2_13187; ({ const Value t23177[] = {get(q2_13193, NM(764), SITE(15262))}; invoke(t23176, NM(134), SITE(15263), t23177, uint32_t(1)); }); });
(void)({ const Value t23179 = ({ const Value t23178 = get(C3_13196, NM(195), SITE(15264)); truthy(t23178) ? t23178 : get(C3_13196, NM(755), SITE(15265)); }); set(c2_13187, NM(131), t23179, SITE(15266)); t23179; });
(void)({ const double t23180 = (num(al_13208) * 0.5); set(c2_13187, NM(151), Value(t23180), SITE(15267)); t23180; });
(void)({ const double t23181 = (w_13197 * 0.9); set(c2_13187, NM(135), Value(t23181), SITE(15268)); t23181; });
(void)({ const Value t23182 = c2_13187; ({ const Value t23183[] = {get(q2_13193, NM(764), SITE(15269))}; invoke(t23182, NM(136), SITE(15270), t23183, uint32_t(1)); }); });
(void)({ const Value t23184 = al_13208; set(c2_13187, NM(151), t23184, SITE(15271)); t23184; });
(void)({ const Value t23185 = c2_13187; invoke(t23185, NM(61), SITE(15272), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13193, NM(984), SITE(15273)))) {
{
(void)({ const Value t23186 = get(C3_13196, NM(155), SITE(15274)); set(c2_13187, NM(49), t23186, SITE(15275)); t23186; });
(void)({ const Value t23187 = c2_13187; ({ const Value t23188[] = {get(q2_13193, NM(984), SITE(15276))}; invoke(t23187, NM(134), SITE(15277), t23188, uint32_t(1)); }); });
(void)({ const Value t23189 = get(C3_13196, NM(755), SITE(15278)); set(c2_13187, NM(131), t23189, SITE(15279)); t23189; });
(void)({ const double t23190 = (w_13197 * 0.7); set(c2_13187, NM(135), Value(t23190), SITE(15280)); t23190; });
if (big3_13198) {
(void)({ const Value t23191 = c2_13187; ({ const Value t23192[] = {get(q2_13193, NM(984), SITE(15281))}; invoke(t23191, NM(136), SITE(15282), t23192, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23193 = get(q2_13193, NM(753), SITE(15283)); !truthy(t23193) ? t23193 : Value(!truthy(get(o_13192, NM(983), SITE(15284)))); }))) {
{
(void)({ const Value t23194 = get(C3_13196, NM(155), SITE(15285)); set(c2_13187, NM(131), t23194, SITE(15286)); t23194; });
(void)({ const double t23195 = Jmax((num(get(q2_13193, NM(401), SITE(15287))) * 0.036), (1.3 / m3_13195)); set(c2_13187, NM(135), Value(t23195), SITE(15288)); t23195; });
(void)f1430(c2_13187, q2_13193, turn4_13212);
}
}
if (truthy(get(q2_13193, NM(734), SITE(15289)))) {
{
(void)({ const Value t23196 = get(C3_13196, NM(755), SITE(15290)); set(c2_13187, NM(131), t23196, SITE(15291)); t23196; });
(void)({ const double t23197 = Jmax(0.05, (1.2 / m3_13195)); set(c2_13187, NM(135), Value(t23197), SITE(15292)); t23197; });
(void)({ const Value t23198 = c2_13187; ({ const Value t23199[] = {get(q2_13193, NM(734), SITE(15293))}; invoke(t23198, NM(136), SITE(15294), t23199, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t23200 = get(q2_13193, NM(772), SITE(15295)); !truthy(t23200) ? t23200 : Value((m3_13195 > 7.0)); }))) {
{
(void)({ const Value t23201 = TX(1331); set(c2_13187, NM(49), t23201, SITE(15296)); t23201; });
double r_13305 = Jmax((0.016 * std::sqrt(num(get(q2_13193, NM(401), SITE(15297))))), (0.7 / m3_13195));
(void)({ const Value t23202 = c2_13187; invoke(t23202, NM(132), SITE(15298), nullptr, uint32_t(0)); });
(void)({ const Value t23203 = c2_13187; ({ const Value t23204[] = {element(get(q2_13193, NM(772), SITE(15299)), 0.0), element(get(q2_13193, NM(772), SITE(15300)), 1.0), Value(r_13305), Value(0.0), Value(G.TAU20_1007)}; invoke(t23203, NM(146), SITE(15301), t23204, uint32_t(5)); }); });
(void)({ const Value t23205 = c2_13187; invoke(t23205, NM(134), SITE(15302), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bezierCurveTo 40907
Value w1522(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double c2_14061 = num(c.fn->held_()[1]); const double d_14062 = num(c.fn->held_()[2]);  Value a2_14072 = c[0]; Value b_14073 = c[1]; Value e_14074 = c[2]; Value g_14075 = c[3]; Value x_14076 = c[4]; Value y_14077 = c[5]; 
return ({ const Value t24676 = o_14066; ({ Arr* t24677 = array(3); spread(t24677, f1519(a2_14072, b_14073, c2_14061, d_14062)); spread(t24677, f1519(e_14074, g_14075, c2_14061, d_14062)); spread(t24677, f1519(x_14076, y_14077, c2_14061, d_14062)); const Value t24677r = invoke(t24676, NM(334), SITE(16196), t24677->a, uint32_t(t24677->n)); keep(t24677); t24677r; }); });
}
// drawCar 41288
Value f1558(Value ctx_14255, Value i_14256, Value x_14257, Value y_14258, Value k_14259, Value o_14260) { Globals& G = *now_; if (missing(o_14260)) o_14260 = Value(object()); 
Value a2_14261 = element(G.ART_1119, i_14256); Value d_14262 = element(G.D3_1098, i_14256);
if (!truthy(a2_14261)) {
return undefined;
}
Value p_14263 = f1538(i_14256); Value dir_14264 = ({ const Value t24990 = get(o_14260, NM(85), SITE(16394)); truthy(t24990) ? t24990 : Value(1.0); }); double px3_14265 = (num(lengthOf(a2_14261, SITE(16395))) * num(k_14259)); bool auto3_14266 = (looseEqual(get(o_14260, NM(1056), SITE(16396)), null) || equal(get(o_14260, NM(1056), SITE(16397)), TX(1426))); double size2_14267 = (truthy(get(a2_14261, NM(425), SITE(16398))) ? (px3_14265 * 1.8) : px3_14265); Value lv_14268 = (auto3_14266 ? Value(((size2_14267 < 28.0) ? 0.0 : ((size2_14267 < 230.0) ? 1.0 : 2.0))) : get(o_14260, NM(1056), SITE(16399))); double fin_14269 = (auto3_14266 ? Jmin(1.0, Jmax(0.0, ((size2_14267 - 28.0) / 20.0))) : 1.0); double fin2_14270 = (auto3_14266 ? Jmin(1.0, Jmax(0.0, ((size2_14267 - 230.0) / 60.0))) : 1.0);
bool bare6_14271 = equal(get(o_14260, NM(134), SITE(16400)), TX(1427)); Value P14_14272 = (truthy(({ const Value t24991 = get(o_14260, NM(229), SITE(16402)); !truthy(t24991) ? t24991 : Value(!bare6_14271); })) ? get(o_14260, NM(229), SITE(16401)) : null); Value tone3_14273 = ({ const Value t24992 = get(o_14260, NM(248), SITE(16403)); truthy(t24992) ? t24992 : Value(function(w1559, "", 1, {}, 2)); }); Value ink_14274 = ({ const Value t24993 = get(o_14260, NM(195), SITE(16404)); truthy(t24993) ? t24993 : G.INK2_1092; }); Value fill_14275 = (truthy(P14_14272) ? ({ const Value t24994[] = {get(P14_14272, NM(99), SITE(16405))}; call(tone3_14273, undefined, t24994, uint32_t(1)); }) : ({ const Value t24996 = get(o_14260, NM(134), SITE(16406)); truthy(t24996) ? t24996 : (truthy(get(o_14260, NM(1057), SITE(16408))) ? ({ const Value t24995[] = {G.FILL_1093, get(o_14260, NM(1057), SITE(16407)), Value(0.3)}; call(G.mix4_1122, undefined, t24995, uint32_t(3)); }) : G.FILL_1093); })); Value lum2_14276 = (truthy(P14_14272) ? ({ const Value t24997[] = {get(P14_14272, NM(99), SITE(16409))}; call(G.lumOf_1130, undefined, t24997, uint32_t(1)); }) : Value(0.0)); Value sun_14277 = (truthy(P14_14272) ? ({ const Value t24998[] = {TX(252)}; call(tone3_14273, undefined, t24998, uint32_t(1)); }) : TX(252)); Value pale2_14278 = (truthy(P14_14272) ? ({ const Value t24999[] = {G.INK2_1092}; call(tone3_14273, undefined, t24999, uint32_t(1)); }) : ink_14274); bool tiny_14279 = (!truthy(lv_14268) && (px3_14265 < 26.0)); double W6_14280 = (truthy(get(o_14260, NM(1003), SITE(16411))) ? 0.85 : (auto3_14266 ? (equal(lv_14268, Value(2.0)) ? (1.2 + (0.3 * fin2_14270)) : Jmax((tiny_14279 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_14261, NM(425), SITE(16410))) ? (px3_14265 * 1.3) : px3_14265) - 34.0) / 80.0))))) : (equal(lv_14268, Value(2.0)) ? 1.5 : (truthy(lv_14268) ? Jmax(0.95, Jmin(1.2, (px3_14265 / 85.0))) : Jmax((tiny_14279 ? 0.6 : 0.7), Jmin(1.1, (px3_14265 / 55.0))))))); double u_14281 = (num(k_14259) / 100.0); Value roll4_14282 = ({ const Value t25000 = get(o_14260, NM(516), SITE(16412)); truthy(t25000) ? t25000 : Value(0.0); });
(void)({ const Value t25001 = ctx_14255; invoke(t25001, NM(54), SITE(16413), nullptr, uint32_t(0)); });
(void)({ const Value t25002 = ctx_14255; const Value t25004 = get(t25002, NM(151), SITE(16414)); const double t25005 = (num(t25004) * num(({ const Value t25006 = get(o_14260, NM(570), SITE(16415)); !t25006.none() ? t25006 : Value(1.0); }))); set(t25002, NM(151), Value(t25005), SITE(16416)); t25005; });
(void)({ const Value t25007 = ctx_14255; ({ const Value t25008[] = {x_14257, y_14258}; invoke(t25007, NM(153), SITE(16417), t25008, uint32_t(2)); }); });
(void)({ const Value t25009 = ctx_14255; ({ const Value t25010[] = {Value((num(dir_14264) * u_14281)), Value((-u_14281))}; invoke(t25009, NM(128), SITE(16418), t25010, uint32_t(2)); }); });
if (truthy(get(o_14260, NM(1058), SITE(16419)))) {
{
double h4_14323 = (num(get(element(get(a2_14261, NM(552), SITE(16420)), 0.0), NM(97), SITE(16421))) * 100.0);
(void)({ const Value t25011 = ctx_14255; ({ const Value t25012[] = {Value(0.0), Value(h4_14323)}; invoke(t25011, NM(153), SITE(16422), t25012, uint32_t(2)); }); });
(void)({ const Value t25013 = ctx_14255; ({ const Value t25014[] = {get(o_14260, NM(1058), SITE(16423))}; invoke(t25013, NM(526), SITE(16424), t25014, uint32_t(1)); }); });
(void)({ const Value t25015 = ctx_14255; ({ const Value t25016[] = {Value(0.0), Value((-h4_14323))}; invoke(t25015, NM(153), SITE(16425), t25016, uint32_t(2)); }); });
}
}
(void)({ const Value t25018 = ({ const Value t25017 = TX(70); set(ctx_14255, NM(130), t25017, SITE(16426)); t25017; }); set(ctx_14255, NM(129), t25018, SITE(16427)); t25018; });
Value base9_14283 = get(ctx_14255, NM(151), SITE(16428));
const Value t25021 = listOf(({ const Value t25020 = get(d_14262, NM(233), SITE(16429)); truthy(t25020) ? t25020 : listed({get(d_14262, NM(401), SITE(16430)), ({ const Value t25019[] = {i_14256}; call(G.lowOf_1126, undefined, t25019, uint32_t(1)); })}); })); Value topL_14286 = element(t25021, 0.0); Value footL_14287 = element(t25021, 1.0); Value edge5_14288 = ((!truthy(P14_14272) || bare6_14271) ? ink_14274 : ({ const Value t25022 = Value(function(w1562, "", 0, {ctx_14255, topL_14286, footL_14287, fill_14275, pale2_14278, lum2_14276}, 2)); call(t25022, undefined, nullptr, uint32_t(0)); }));
Value roof4_14289 = (truthy(({ const Value t25026 = ({ const Value t25025 = ({ const Value t25024 = P14_14272; !truthy(t25024) ? t25024 : get(P14_14272, NM(38), SITE(16432)); }); !truthy(t25025) ? t25025 : Value(!truthy(get(P14_14272, NM(1059), SITE(16433)))); }); !truthy(t25026) ? t25026 : Value(!bare6_14271); })) ? ({ const Value t25023[] = {get(P14_14272, NM(38), SITE(16431))}; call(tone3_14273, undefined, t25023, uint32_t(1)); }) : fill_14275); Value lit6_14290 = ((!truthy(P14_14272) || bare6_14271) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_14289, sun_14277, Value(0.0)})}));
if (truthy(({ const Value t25028 = ({ const Value t25027 = lengthOf(lit6_14290, SITE(16434)); !truthy(t25027) ? t25027 : get(o_14260, NM(180), SITE(16435)); }); !truthy(t25028) ? t25028 : Value(less(get(get(o_14260, NM(180), SITE(16436)), NM(107), SITE(16437)), Value(0.03), 1)); }))) {
(void)({ const Value t25029 = lit6_14290; ({ const Value t25030[] = {listed({Value((num(get(get(o_14260, NM(180), SITE(16438)), NM(0), SITE(16439))) * num(dir_14264))), get(get(o_14260, NM(180), SITE(16440)), NM(33), SITE(16441)), get(get(o_14260, NM(180), SITE(16442)), NM(107), SITE(16443)), roof4_14289, get(get(o_14260, NM(180), SITE(16444)), NM(99), SITE(16445)), Value(1.0)})}; invoke(t25029, NM(5), SITE(16446), t25030, uint32_t(1)); }); });
}


Value rgb8_14293 = ({ const Value t25035 = ({ const Value t25033 = ({ const Value t25031 = sun_14277; ({ const Value t25032[] = {regex(TX(1428), "gi")}; invoke(t25031, NM(1014), SITE(16447), t25032, uint32_t(1)); }); }); ({ const Value t25034[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t25033, NM(41), SITE(16448), t25034, uint32_t(1)); }); }); ({ const Value t25036[] = {TX(25)}; invoke(t25035, NM(42), SITE(16449), t25036, uint32_t(1)); }); }); Value grey_14294 = (truthy(P14_14272) ? ({ const Value t25037[] = {TX(1429)}; call(tone3_14273, undefined, t25037, uint32_t(1)); }) : ink_14274); Value rubber_14295 = (!truthy(P14_14272) ? ink_14274 : Value(function(w1568, "", 1, {ctx_14255, tone3_14273}, 2)));










if (!equal(ctx_14255, G.onto2_1101)) {
{
(void)(G.onto2_1101 = ctx_14255);
(G.canvas_1102 = (G.canvas_1102 + 1.0));
}
}
Value night10_14307 = ({ Value t25039 = (truthy(P14_14272) ? ({ const Value t25038[] = {TX(527)}; call(tone3_14273, undefined, t25038, uint32_t(1)); }) : TX(26)); add(t25039, Value(G.canvas_1102)); }); Value inked2_14309 = (truthy(P14_14272) ? grey_14294 : ink_14274);

Value lean5_14311 = ({ Value t25043 = ({ const Value t25040 = get(o_14260, NM(143), SITE(16450)); truthy(t25040) ? t25040 : Value(0.0); }); add(t25043, Value(({ Value t25042 = get(a2_14261, NM(735), SITE(16451)); (num(t25042) * (1.0 - num(({ const Value t25041 = get(o_14260, NM(971), SITE(16452)); truthy(t25041) ? t25041 : Value(0.0); })))); }))); });





Value wheel5_14319 = Value(function(w1607, "wheel5", 2, {o_14260, ctx_14255, roll4_14282, dir_14264, p_14263, lv_14268, Value(W6_14280), Value(u_14281), base9_14283, P14_14272, rubber_14295, ink_14274, tone3_14273, Value(fin2_14270), a2_14261, Value(bare6_14271), Value(tiny_14279)}, 2));

if (({ Value t25044 = get(o_14260, NM(259), SITE(16453)); !equal(t25044, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25046 = ({ Value t25045 = get(a2_14261, NM(552), SITE(16454)); element(t25045, get(o_14260, NM(259), SITE(16455))); }); f1607(t25046, get(o_14260, NM(259), SITE(16456)), o_14260, ctx_14255, roll4_14282, dir_14264, p_14263, lv_14268, W6_14280, u_14281, base9_14283, P14_14272, rubber_14295, ink_14274, tone3_14273, fin2_14270, a2_14261, bare6_14271, tiny_14279); });
(void)({ const Value t25047 = ctx_14255; invoke(t25047, NM(61), SITE(16457), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25048 = ctx_14255; invoke(t25048, NM(54), SITE(16458), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
(void)f1576(get(p_14263, NM(508), SITE(16459)), (W6_14280 * 0.8), 0.6, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
(void)({ Value t25049 = get(p_14263, NM(1060), SITE(16460)); f1561(t25049, (bare6_14271 ? null : G.VOID_1096), undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1584(get(p_14263, NM(1061), SITE(16461)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
(void)({ const Value t25050 = ctx_14255; invoke(t25050, NM(61), SITE(16462), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25051 = lv_14268; !truthy(t25051) ? t25051 : P14_14272; }))) {
for (Walk t25052(get(p_14263, NM(1013), SITE(16463))); t25052.next();) { Value q2_14604 = t25052.now();
(void)f1490(ctx_14255, q2_14604, base9_14283, tone3_14273, !!truthy(get(o_14260, NM(1003), SITE(16464))));
}
} else {
if (truthy(lv_14268)) {
for (Walk t25053(get(p_14263, NM(1013), SITE(16465))); t25053.next();) { Value q2_14605 = t25053.now();
{
(void)({ const Value t25054 = base9_14283; set(ctx_14255, NM(151), t25054, SITE(16466)); t25054; });
(void)({ const Value t25055 = fill_14275; set(ctx_14255, NM(131), t25055, SITE(16467)); t25055; });
(void)({ const double t25056 = (2.0 * num(get(q2_14605, NM(97), SITE(16468)))); set(ctx_14255, NM(135), Value(t25056), SITE(16469)); t25056; });
(void)({ const Value t25057 = ctx_14255; invoke(t25057, NM(132), SITE(16470), nullptr, uint32_t(0)); });
(void)({ const Value t25058 = get(q2_14605, NM(156), SITE(16471)); ({ const Value t25059[] = {Value(function(w1611, "", 2, {ctx_14255}, 2))}; invoke(t25058, NM(12), SITE(16472), t25059, uint32_t(1)); }); });
(void)({ const Value t25060 = ctx_14255; invoke(t25060, NM(136), SITE(16473), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_14262, NM(431), SITE(16474)), TX(1430))) {
{
(void)({ Value t25061 = get(p_14263, NM(1046), SITE(16475)); f1561(t25061, (bare6_14271 ? null : G.VOID_1096), undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1609(a2_14261, wheel5_14319, P14_14272, lv_14268, d_14262, o_14260, ctx_14255, base9_14283, fin_14269);
}
}
(void)({ const Value t25062 = ctx_14255; invoke(t25062, NM(54), SITE(16476), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (!tiny_14279) {
(void)f1576(get(p_14263, NM(523), SITE(16477)), (W6_14280 * 0.9), 0.8, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
}
(void)f1584(get(p_14263, NM(1062), SITE(16478)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
(void)({ const Value t25063 = ctx_14255; invoke(t25063, NM(61), SITE(16479), nullptr, uint32_t(0)); });
(void)({ const Value t25064 = ctx_14255; invoke(t25064, NM(54), SITE(16480), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (truthy(({ const Value t25065 = get(p_14263, NM(230), SITE(16481)); !truthy(t25065) ? t25065 : lv_14268; }))) {
(void)f1561(get(p_14263, NM(230), SITE(16482)), null, Value((W6_14280 * 0.9)), Value((0.75 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
(void)({ Value t25066 = get(p_14263, NM(892), SITE(16483)); f1561(t25066, fill_14275, Value((truthy(P14_14272) ? 0.0 : W6_14280)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(P14_14272)) {
(void)f1573(get(p_14263, NM(892), SITE(16484)), Value(1.0), P14_14272, d_14262, ctx_14255, base9_14283, tone3_14273, p_14263, lv_14268, o_14260, px3_14265, a2_14261, i_14256, lit6_14290, topL_14286, footL_14287, lum2_14276, rgb8_14293, sun_14277);
}
(void)({ Value t25067 = get(p_14263, NM(179), SITE(16485)); Value t25068 = G.GLASS_1094; f1561(t25067, t25068, Value((truthy(lv_14268) ? (W6_14280 * 0.7) : 0.0)), Value((0.7 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25069 = get(p_14263, NM(1016), SITE(16486)); !truthy(t25069) ? t25069 : lv_14268; }))) {
{
(void)({ Value t25071 = get(p_14263, NM(1016), SITE(16487)); f1561(t25071, (truthy(P14_14272) ? ({ const Value t25070[] = {TX(1431)}; call(tone3_14273, undefined, t25070, uint32_t(1)); }) : fill_14275), Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25072 = P14_14272; !truthy(t25072) ? t25072 : get(o_14260, NM(1003), SITE(16488)); }))) {
{
for (Walk t25073(get(p_14263, NM(1047), SITE(16489))); t25073.next();) { Value q2_14608 = t25073.now();
if ((({ Value t25074 = element(get(q2_14608, NM(33), SITE(16490)), 1.0); (num(t25074) - num(element(get(q2_14608, NM(33), SITE(16491)), 0.0))); }) > 1.5)) {
(void)f1489(ctx_14255, q2_14608, base9_14283, tone3_14273);
}
}
}
}
}
}
if (truthy(lv_14268)) {
for (Walk t25075(get(p_14263, NM(1017), SITE(16492))); t25075.next();) { Value q2_14609 = t25075.now();
if (truthy(P14_14272)) { (void)f1488(ctx_14255, q2_14609, base9_14283, tone3_14273, !!truthy(get(o_14260, NM(1003), SITE(16493))));
 } else { (void)f1561(get(q2_14609, NM(571), SITE(16494)), fill_14275, Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
 }
}
}
(void)f1581(get(p_14263, NM(228), SITE(16495)), P14_14272, lv_14268, W6_14280, ctx_14255, d_14262, o_14260, tone3_14273, base9_14283, fin2_14270, p_14263, a2_14261, rgb8_14293, edge5_14288, grey_14294, ink_14274, u_14281);
if (truthy(({ const Value t25076 = get(p_14263, NM(770), SITE(16496)); !truthy(t25076) ? t25076 : lv_14268; }))) {
(void)({ Value t25078 = get(p_14263, NM(770), SITE(16497)); f1561(t25078, (truthy(P14_14272) ? ({ const Value t25077[] = {TX(1432)}; call(tone3_14273, undefined, t25077, uint32_t(1)); }) : G.GLASS_1094), Value((W6_14280 * 0.5)), Value((0.3 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(get(p_14263, NM(1049), SITE(16498)))) {
for (Walk t25079(get(p_14263, NM(1049), SITE(16499))); t25079.next();) { Value q2_14610 = t25079.now();
{
if (truthy(P14_14272)) {
(void)f1477(ctx_14255, q2_14610, base9_14283, rgb8_14293, !!truthy(get(o_14260, NM(1003), SITE(16500))));
} else {
if (!equal(get(q2_14610, NM(9), SITE(16501)), TX(1342))) {
(void)({ Value t25080 = get(q2_14610, NM(571), SITE(16502)); f1561(t25080, G.GLASS_1094, undefined, undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
}
}
}
}
if (truthy(({ const Value t25081 = lv_14268; !truthy(t25081) ? t25081 : P14_14272; }))) {
{
Value L2_14611 = (truthy(get(o_14260, NM(1003), SITE(16504))) ? get(p_14263, NM(1003), SITE(16503)) : p_14263);
if (truthy(get(o_14260, NM(1003), SITE(16505)))) {
{
(void)({ const Value t25082 = get(L2_14611, NM(1050), SITE(16506)); ({ const Value t25083[] = {Value(function(w1612, "", 1, {ctx_14255, rgb8_14293, base9_14283, Value(fin2_14270), Value(u_14281)}, 2))}; invoke(t25082, NM(12), SITE(16507), t25083, uint32_t(1)); }); });
(void)({ const Value t25084 = get(L2_14611, NM(1051), SITE(16508)); ({ const Value t25085[] = {Value(function(w1613, "", 1, {ctx_14255, rgb8_14293, base9_14283, Value(fin2_14270), Value(u_14281)}, 2))}; invoke(t25084, NM(12), SITE(16509), t25085, uint32_t(1)); }); });
if (truthy(get(L2_14611, NM(1052), SITE(16510)))) {
{
(void)({ const double t25086 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25086), SITE(16511)); t25086; });
(void)({ const Value t25088 = ({ const Value t25087[] = {TX(1433)}; call(tone3_14273, undefined, t25087, uint32_t(1)); }); set(ctx_14255, NM(49), t25088, SITE(16512)); t25088; });
(void)({ const Value t25089 = ctx_14255; ({ const Value t25090[] = {get(L2_14611, NM(1052), SITE(16513))}; invoke(t25089, NM(134), SITE(16514), t25090, uint32_t(1)); }); });
}
}
(void)f1578(get(L2_14611, NM(267), SITE(16515)), Jmax(1.1, (0.4 * u_14281)), (0.8 * fin_14269), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262);
}
}
(void)({ Value t25091 = get(L2_14611, NM(519), SITE(16516)); f1578(t25091, (truthy(get(o_14260, NM(1003), SITE(16517))) ? Jmax(1.1, (0.42 * u_14281)) : (equal(lv_14268, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_14269), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262); });
(void)f1579(get(L2_14611, NM(1063), SITE(16518)), fin_14269, lit6_14290, ctx_14255, lum2_14276, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262);
if (equal(lv_14268, Value(2.0))) {
(void)({ Value t25092 = get(L2_14611, NM(1064), SITE(16519)); f1578(t25092, (truthy(get(o_14260, NM(1003), SITE(16520))) ? Jmax(0.8, (0.3 * u_14281)) : 0.8), (0.6 * fin2_14270), lit6_14290, lum2_14276, ctx_14255, o_14260, u_14281, base9_14283, topL_14286, footL_14287, fill_14275, d_14262); });
}
(void)f1570(get(p_14263, NM(892), SITE(16521)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
} else {
if (truthy(P14_14272)) {
{
(void)f1570(get(p_14263, NM(892), SITE(16522)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
} else {
if (truthy(lv_14268)) {
{
(void)({ Value t25093 = get(p_14263, NM(519), SITE(16523)); f1561(t25093, null, Value((equal(lv_14268, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
(void)f1561(get(p_14263, NM(1063), SITE(16524)), null, Value(0.9), Value((0.72 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
if (equal(lv_14268, Value(2.0))) {
(void)f1561(get(p_14263, NM(1064), SITE(16525)), null, Value(0.75), Value((0.5 * fin2_14270)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
}
}
}
}
if ((!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16526))))) {
{
(void)({ Value t25094 = get(p_14263, NM(550), SITE(16527)); f1561(t25094, fill_14275, Value((truthy(P14_14272) ? 0.0 : W6_14280)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25095 = P14_14272; !truthy(t25095) ? t25095 : get(p_14263, NM(550), SITE(16528)); }))) {
{
(void)f1573(get(p_14263, NM(550), SITE(16529)), undefined, P14_14272, d_14262, ctx_14255, base9_14283, tone3_14273, p_14263, lv_14268, o_14260, px3_14265, a2_14261, i_14256, lit6_14290, topL_14286, footL_14287, lum2_14276, rgb8_14293, sun_14277);
(void)f1570(get(p_14263, NM(550), SITE(16530)), P14_14272, lv_14268, W6_14280, edge5_14288, ctx_14255, lit6_14290, fin2_14270, u_14281, base9_14283, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
}
}
}
}
(void)f1584(get(p_14263, NM(1065), SITE(16531)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
if (truthy(get(o_14260, NM(26), SITE(16532)))) {
(void)f1561(get(p_14263, NM(603), SITE(16533)), fill_14275, Value(W6_14280), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}

if (truthy(get(p_14263, NM(509), SITE(16534)))) {
(void)({ Value t25098 = get(p_14263, NM(509), SITE(16535)); Value t25099 = (truthy(get(o_14260, NM(510), SITE(16538))) ? TX(1434) : (truthy(get(o_14260, NM(26), SITE(16537))) ? TX(1435) : (truthy(P14_14272) ? ({ Value t25097 = element(({ const Value t25096[] = {i_14256}; call(G.tailAt_1124, undefined, t25096, uint32_t(1)); }), 1.0); f1614(t25097, 11.0, (truthy(get(o_14260, NM(1003), SITE(16536))) ? listed({TX(1436), TX(1437), TX(1438), TX(1439), TX(1440)}) : listed({TX(1441), TX(1442), TX(1443)})), ctx_14255, tone3_14273); }) : TX(1444)))); f1561(t25098, t25099, Value((equal(lv_14268, Value(2.0)) ? 0.6 : 0.0)), Value(0.35), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(get(p_14263, NM(515), SITE(16539)))) {
(void)({ Value t25101 = get(p_14263, NM(515), SITE(16540)); Value t25102 = (truthy(get(o_14260, NM(26), SITE(16543))) ? TX(1445) : (truthy(P14_14272) ? ({ Value t25100 = element(get(d_14262, NM(217), SITE(16541)), 1.0); f1614(t25100, 13.0, (truthy(get(o_14260, NM(1003), SITE(16542))) ? listed({TX(1446), TX(1447), TX(1448), TX(1449), TX(1450)}) : listed({TX(1451), TX(1452), TX(1453)})), ctx_14255, tone3_14273); }) : (equal(lv_14268, Value(2.0)) ? TX(1454) : null))); f1561(t25101, t25102, Value((truthy(lv_14268) ? 0.8 : 0.0)), Value((0.7 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(({ const Value t25103 = get(p_14263, NM(1066), SITE(16544)); !truthy(t25103) ? t25103 : Value(equal(lv_14268, Value(2.0))); }))) {
(void)({ Value t25105 = get(p_14263, NM(1066), SITE(16545)); f1561(t25105, (truthy(get(o_14260, NM(26), SITE(16546))) ? TX(1455) : ({ const Value t25104[] = {TX(1456)}; call(tone3_14273, undefined, t25104, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_14270)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(({ const Value t25107 = ({ const Value t25106 = get(p_14263, NM(1067), SITE(16547)); !truthy(t25106) ? t25106 : P14_14272; }); !truthy(t25107) ? t25107 : lv_14268; }))) {
{
(void)({ const Value t25108 = base9_14283; set(ctx_14255, NM(151), t25108, SITE(16548)); t25108; });
(void)({ const Value t25110 = ({ const Value t25109[] = {TX(1457)}; call(tone3_14273, undefined, t25109, uint32_t(1)); }); set(ctx_14255, NM(49), t25110, SITE(16549)); t25110; });
(void)({ const Value t25111 = ctx_14255; ({ const Value t25112[] = {get(p_14263, NM(1067), SITE(16550))}; invoke(t25111, NM(134), SITE(16551), t25112, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25113 = get(p_14263, NM(544), SITE(16552)); !truthy(t25113) ? t25113 : lv_14268; }))) {
(void)({ Value t25115 = get(p_14263, NM(544), SITE(16553)); f1561(t25115, (truthy(P14_14272) ? ({ const Value t25114[] = {TX(1458)}; call(tone3_14273, undefined, t25114, uint32_t(1)); }) : TX(1459)), Value(0.7), Value((0.5 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(lv_14268)) {
{
(void)({ Value t25118 = get(p_14263, NM(1068), SITE(16554)); f1561(t25118, (truthy(({ const Value t25117 = get(d_14262, NM(1069), SITE(16556)); !truthy(t25117) ? t25117 : P14_14272; })) ? ({ const Value t25116[] = {get(d_14262, NM(1069), SITE(16555))}; call(tone3_14273, undefined, t25116, uint32_t(1)); }) : fill_14275), Value(0.9), Value((0.85 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25119 = P14_14272; !truthy(t25119) ? t25119 : get(p_14263, NM(1068), SITE(16557)); }))) {
{
Value B8_14620 = ({ const Value t25128 = ({ const Value t25126 = ({ const Value t25124 = ({ const Value t25122 = ({ const Value t25120 = Value(array()); ({ const Value t25121[] = {get(d_14262, NM(1068), SITE(16558))}; invoke(t25120, NM(360), SITE(16559), t25121, uint32_t(1)); }); }); ({ const Value t25123[] = {TX(183)}; invoke(t25122, NM(42), SITE(16560), t25123, uint32_t(1)); }); }); ({ const Value t25125[] = {regex(TX(1460), "")}; invoke(t25124, NM(45), SITE(16561), t25125, uint32_t(1)); }); }); ({ const Value t25127[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t25126, NM(4), SITE(16562), t25127, uint32_t(1)); }); }); ({ const Value t25129[] = {Value(function(w1617, "", 1, {}, 2))}; invoke(t25128, NM(41), SITE(16563), t25129, uint32_t(1)); }); }); double y02_14621 = num(({ const Value t25130 = global(NM(39), SITE(16564)); ({ Arr* t25131 = array(1); spread(t25131, B8_14620); const Value t25131r = invoke(t25130, NM(251), SITE(16565), t25131->a, uint32_t(t25131->n)); keep(t25131); t25131r; }); })); double y12_14622 = num(({ const Value t25132 = global(NM(39), SITE(16566)); ({ Arr* t25133 = array(1); spread(t25133, B8_14620); const Value t25133r = invoke(t25132, NM(252), SITE(16567), t25133->a, uint32_t(t25133->n)); keep(t25133); t25133r; }); })); Value g_14623 = ({ const Value t25134 = ctx_14255; ({ const Value t25135[] = {Value(0.0), Value(y12_14622), Value(0.0), Value(y02_14621)}; invoke(t25134, NM(225), SITE(16568), t25135, uint32_t(4)); }); });
(void)({ const Value t25136 = g_14623; ({ const Value t25137[] = {Value(0.0), glue({TX(73), rgb8_14293, TX(1461)})}; invoke(t25136, NM(226), SITE(16569), t25137, uint32_t(2)); }); });
(void)({ const Value t25138 = g_14623; ({ const Value t25139[] = {Value(0.35), glue({TX(73), rgb8_14293, TX(1462)})}; invoke(t25138, NM(226), SITE(16570), t25139, uint32_t(2)); }); });
(void)({ const Value t25140 = g_14623; ({ const Value t25141[] = {Value(0.55), TX(1463)}; invoke(t25140, NM(226), SITE(16571), t25141, uint32_t(2)); }); });
(void)({ const Value t25142 = g_14623; ({ const Value t25143[] = {Value(1.0), TX(1464)}; invoke(t25142, NM(226), SITE(16572), t25143, uint32_t(2)); }); });
(void)({ const Value t25144 = base9_14283; set(ctx_14255, NM(151), t25144, SITE(16573)); t25144; });
(void)({ const Value t25145 = g_14623; set(ctx_14255, NM(49), t25145, SITE(16574)); t25145; });
(void)({ const Value t25146 = ctx_14255; ({ const Value t25147[] = {get(p_14263, NM(1068), SITE(16575))}; invoke(t25146, NM(134), SITE(16576), t25147, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25148 = lv_14268; !truthy(t25148) ? t25148 : get(p_14263, NM(1024), SITE(16577)); }))) {
{
(void)({ Value t25150 = get(p_14263, NM(1024), SITE(16578)); f1561(t25150, (truthy(P14_14272) ? ({ const Value t25149[] = {TX(1431)}; call(tone3_14273, undefined, t25149, uint32_t(1)); }) : fill_14275), Value((W6_14280 * 0.6)), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(({ const Value t25151 = P14_14272; !truthy(t25151) ? t25151 : get(o_14260, NM(1003), SITE(16579)); }))) {
{
for (Walk t25152(get(p_14263, NM(1048), SITE(16580))); t25152.next();) { Value q2_14626 = t25152.now();
if ((({ Value t25153 = element(get(q2_14626, NM(33), SITE(16581)), 1.0); (num(t25153) - num(element(get(q2_14626, NM(33), SITE(16582)), 0.0))); }) > 1.5)) {
(void)f1489(ctx_14255, q2_14626, base9_14283, tone3_14273);
}
}
}
}
}
}
if (truthy(({ const Value t25155 = get(p_14263, NM(509), SITE(16583)); !truthy(t25155) ? t25155 : ({ const Value t25154 = get(o_14260, NM(510), SITE(16584)); truthy(t25154) ? t25154 : get(o_14260, NM(26), SITE(16585)); }); }))) {
{
const Value t25157 = listOf(({ const Value t25156[] = {i_14256}; call(G.tailAt_1124, undefined, t25156, uint32_t(1)); })); Value X_14627 = element(t25157, 0.0); Value Y_14628 = element(t25157, 1.0); Value hot3_14629 = get(o_14260, NM(510), SITE(16586)); double r_14630 = ({ double t25158 = (truthy(hot3_14629) ? 26.0 : 13.0); Jmax(t25158, ((truthy(hot3_14629) ? 8.0 : 3.6) / u_14281)); }); Value g_14631 = ({ const Value t25159 = ctx_14255; ({ const Value t25160[] = {X_14627, Y_14628, Value(0.0), X_14627, Y_14628, Value(r_14630)}; invoke(t25159, NM(236), SITE(16587), t25160, uint32_t(6)); }); });
for (Walk t25161((truthy(hot3_14629) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t25161.next();) { const Value t25162 = listOf(t25161.now()); Value q2_14632 = element(t25162, 0.0); Value v_14633 = element(t25162, 1.0);
(void)({ const Value t25163 = g_14631; ({ const Value t25164[] = {q2_14632, glue({TX(1465), Value((truthy(hot3_14629) ? 66.0 : 48.0)), TX(25), Value((truthy(hot3_14629) ? 52.0 : 40.0)), TX(25), v_14633, TX(74)})}; invoke(t25163, NM(226), SITE(16588), t25164, uint32_t(2)); }); });
}
(void)({ const Value t25165 = base9_14283; set(ctx_14255, NM(151), t25165, SITE(16589)); t25165; });
(void)({ const Value t25166 = g_14631; set(ctx_14255, NM(49), t25166, SITE(16590)); t25166; });
(void)({ const Value t25167 = ctx_14255; ({ const Value t25168[] = {Value((num(X_14627) - r_14630)), Value((num(Y_14628) - r_14630)), Value((2.0 * r_14630)), Value((2.0 * r_14630))}; invoke(t25167, NM(235), SITE(16591), t25168, uint32_t(4)); }); });
if (truthy(hot3_14629)) {
{
(void)({ const Value t25169 = TX(246); set(ctx_14255, NM(49), t25169, SITE(16592)); t25169; });
double c2_14634 = Jmax(2.4, (1.1 / u_14281)); double h4_14635 = Jmax(5.0, (1.7 / u_14281));
(void)({ const Value t25170 = ctx_14255; ({ const Value t25171[] = {Value((num(X_14627) - c2_14634)), Value((num(Y_14628) - h4_14635)), Value((2.0 * c2_14634)), Value((2.0 * h4_14635))}; invoke(t25170, NM(235), SITE(16593), t25171, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25172 = ctx_14255; invoke(t25172, NM(61), SITE(16594), nullptr, uint32_t(0)); });
if (equal(get(d_14262, NM(431), SITE(16595)), TX(1430))) {
(void)f1609(a2_14261, wheel5_14319, P14_14272, lv_14268, d_14262, o_14260, ctx_14255, base9_14283, fin_14269);
}
(void)({ const Value t25173 = ctx_14255; invoke(t25173, NM(54), SITE(16596), nullptr, uint32_t(0)); });
(void)f1585(o_14260, ctx_14255, lean5_14311, a2_14261, d_14262);
if (truthy(({ const bool t25174 = (!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16597)))); t25174 ? Value(t25174) : get(d_14262, NM(606), SITE(16598)); }))) {
(void)f1576(get(p_14263, NM(454), SITE(16599)), W6_14280, 1.0, undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
}
if (truthy(({ const Value t25176 = get(p_14263, NM(162), SITE(16600)); !truthy(t25176) ? t25176 : ({ const bool t25175 = (!tiny_14279 || !truthy(get(a2_14261, NM(425), SITE(16601)))); t25175 ? Value(t25175) : get(d_14262, NM(606), SITE(16602)); }); }))) {
{
(void)({ Value t25178 = get(p_14263, NM(162), SITE(16603)); f1561(t25178, (truthy(P14_14272) ? ({ const Value t25177[] = {TX(1466)}; call(tone3_14273, undefined, t25177, uint32_t(1)); }) : fill_14275), Value(W6_14280), Value(1.0), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(P14_14272)) {
{
Value g_14636 = ({ const Value t25179 = ctx_14255; ({ const Value t25180[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t25179, NM(225), SITE(16604), t25180, uint32_t(4)); }); });
(void)({ const Value t25181 = g_14636; ({ const Value t25182[] = {Value(0.0), TX(1427)}; invoke(t25181, NM(226), SITE(16605), t25182, uint32_t(2)); }); });
(void)({ const Value t25183 = g_14636; ({ const Value t25184[] = {Value(1.0), TX(1467)}; invoke(t25183, NM(226), SITE(16606), t25184, uint32_t(2)); }); });
(void)({ const Value t25185 = base9_14283; set(ctx_14255, NM(151), t25185, SITE(16607)); t25185; });
(void)({ const Value t25186 = g_14636; set(ctx_14255, NM(49), t25186, SITE(16608)); t25186; });
(void)({ const Value t25187 = ctx_14255; ({ const Value t25188[] = {get(p_14263, NM(162), SITE(16609))}; invoke(t25187, NM(134), SITE(16610), t25188, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_14268)) {
(void)f1561(get(p_14263, NM(1070), SITE(16611)), null, Value(0.85), Value((0.6 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
(void)f1584(get(p_14263, NM(1071), SITE(16612)), lv_14268, tiny_14279, o_14260, fin2_14270, fin_14269, bare6_14271, W6_14280, ink_14274, ctx_14255, P14_14272, fill_14275, base9_14283, d_14262, tone3_14273, p_14263, inked2_14309, u_14281, grey_14294, edge5_14288, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293, night10_14307);
if (!equal(get(o_14260, NM(1072), SITE(16613)), Value(false))) {
{
Value g_14637 = get(p_14263, NM(538), SITE(16614)); Value coat3_14638 = Value(function(w1618, "coat3", 0, {Value(tiny_14279), base9_14283, ctx_14255, ink_14274, grey_14294, Value(W6_14280), g_14637, P14_14272, tone3_14273, Value(u_14281)}, 2));
if (truthy(g_14637)) {
{
(void)({ const Value t25189[] = {get(g_14637, NM(742), SITE(16615)), get(g_14637, NM(1073), SITE(16616)), get(g_14637, NM(781), SITE(16617))}; call(coat3_14638, undefined, t25189, uint32_t(3)); });
(void)({ const Value t25190[] = {get(g_14637, NM(629), SITE(16618)), get(g_14637, NM(967), SITE(16619))}; call(coat3_14638, undefined, t25190, uint32_t(2)); });
}
}
if (truthy(get(d_14262, NM(1015), SITE(16620)))) {
{
const Value t25191 = listOf(get(d_14262, NM(1015), SITE(16621))); Value hx7_14643 = element(t25191, 0.0); Value hy2_14644 = element(t25191, 1.0); Value t_14645 = element(t25191, 2.0); Value kind3_14646 = element(t25191, 3.0);
(void)({ const Value t25192 = ctx_14255; invoke(t25192, NM(54), SITE(16622), nullptr, uint32_t(0)); });
(void)({ const Value t25193 = ctx_14255; ({ const Value t25194[] = {hx7_14643, hy2_14644}; invoke(t25193, NM(153), SITE(16623), t25194, uint32_t(2)); }); });
(void)({ const Value t25195 = ctx_14255; ({ const Value t25196[] = {Value((-num(t_14645)))}; invoke(t25195, NM(526), SITE(16624), t25196, uint32_t(1)); }); });
(void)({ Value t25197 = call(G.HAT_1113, undefined, nullptr, uint32_t(0)); f1561(t25197, (tiny_14279 ? ink_14274 : f1569(P14_14272, tone3_14273, d_14262)), Value((W6_14280 * 0.9)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
if (truthy(lv_14268)) {
(void)({ Value t25198 = call(G.VISOR_1114, undefined, nullptr, uint32_t(0)); f1561(t25198, G.GLASS_1094, Value((W6_14280 * 0.6)), Value((0.8 * fin_14269)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
if (truthy(kind3_14646)) {
(void)({ Value t25199 = call(G.PEAK_1115, undefined, nullptr, uint32_t(0)); f1561(t25199, f1569(P14_14272, tone3_14273, d_14262), Value((W6_14280 * 0.8)), undefined, base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281); });
}
(void)({ const Value t25200 = ctx_14255; invoke(t25200, NM(61), SITE(16625), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_14261, NM(895), SITE(16626)))) {
{
Value q2_14647 = get(a2_14261, NM(895), SITE(16627)); double X_14648 = (num(get(q2_14647, NM(0), SITE(16628))) * 100.0); double Y_14649 = (num(get(q2_14647, NM(33), SITE(16629))) * 100.0); double R3_14650 = (num(get(q2_14647, NM(97), SITE(16630))) * 100.0); Value t_14651 = ({ const Value t25201 = get(o_14260, NM(895), SITE(16631)); !t25201.none() ? t25201 : roll4_14282; }); Value s2_14652 = ({ const Value t25202 = get(o_14260, NM(505), SITE(16632)); truthy(t25202) ? t25202 : Value(0.0); });
(void)({ const Value t25203 = grey_14294; set(ctx_14255, NM(131), t25203, SITE(16633)); t25203; });
if (less(s2_14652, Value(1.0), 0)) {
for (Walk t25204((truthy(lv_14268) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t25204.next();) { Value tip2_14653 = t25204.now();
{
(void)({ const Value t25205 = ctx_14255; invoke(t25205, NM(132), SITE(16634), nullptr, uint32_t(0)); });
{ double n3_14654 = 0.0;
for (; ({ double t25207 = n3_14654; less(Value(t25207), get(q2_14647, NM(1074), SITE(16635)), 0); }); (n3_14654 = (n3_14654 + 1.0))) {
{
double h4_14655 = std::cos(num(add(t_14651, Value(({ double t25209 = ({ double t25208 = n3_14654; (t25208 * G.TAU21_1091); }); (t25209 / num(get(q2_14647, NM(1074), SITE(16636)))); }))))); double z_14656 = std::fabs(std::sin(num(add(t_14651, Value(({ double t25211 = ({ double t25210 = n3_14654; (t25210 * G.TAU21_1091); }); (t25211 / num(get(q2_14647, NM(1074), SITE(16637)))); })))))); double e_14657 = (R3_14650 * h4_14655);
if ((std::fabs(e_14657) < 12.0)) {
continue;
}
double c2_14658 = (6.5 + (4.0 * z_14656)); double f3_14659 = (((e_14657 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_14655) * 1.5))); double g_14660 = (e_14657 - f3_14659);
if (truthy(tip2_14653)) {
{
(void)({ const Value t25212 = ctx_14255; ({ const Value t25213[] = {Value((X_14648 - (c2_14658 * 0.62))), Value((Y_14649 + g_14660))}; invoke(t25212, NM(139), SITE(16638), t25213, uint32_t(2)); }); });
(void)({ const Value t25214 = ctx_14255; ({ const Value t25215[] = {Value((X_14648 - (c2_14658 * 0.5))), Value((Y_14649 + e_14657)), Value(X_14648), Value((Y_14649 + e_14657))}; invoke(t25214, NM(322), SITE(16639), t25215, uint32_t(4)); }); });
(void)({ const Value t25216 = ctx_14255; ({ const Value t25217[] = {Value((X_14648 + (c2_14658 * 0.4))), Value((Y_14649 + e_14657)), Value((X_14648 + (c2_14658 * 0.5))), Value((Y_14649 + g_14660))}; invoke(t25216, NM(322), SITE(16640), t25217, uint32_t(4)); }); });
(void)({ const Value t25218 = ctx_14255; invoke(t25218, NM(137), SITE(16641), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t25219 = ctx_14255; ({ const Value t25220[] = {Value((X_14648 - 4.0)), Value((Y_14649 + (e_14657 * 0.1)))}; invoke(t25219, NM(139), SITE(16642), t25220, uint32_t(2)); }); });
(void)({ const Value t25221 = ctx_14255; ({ const Value t25222[] = {Value((X_14648 - 4.0)), Value((Y_14649 + (e_14657 * 0.25))), Value((X_14648 - (c2_14658 * 1.25))), Value((Y_14649 + (e_14657 * 0.4))), Value((X_14648 - c2_14658)), Value((Y_14649 + (e_14657 * 0.66)))}; invoke(t25221, NM(334), SITE(16643), t25222, uint32_t(6)); }); });
(void)({ const Value t25223 = ctx_14255; ({ const Value t25224[] = {Value((X_14648 - (c2_14658 * 0.72))), Value((Y_14649 + e_14657)), Value(X_14648), Value((Y_14649 + e_14657))}; invoke(t25223, NM(322), SITE(16644), t25224, uint32_t(4)); }); });
(void)({ const Value t25225 = ctx_14255; ({ const Value t25226[] = {Value((X_14648 + (c2_14658 * 0.5))), Value((Y_14649 + e_14657)), Value((X_14648 + (c2_14658 * 0.62))), Value((Y_14649 + (e_14657 * 0.66)))}; invoke(t25225, NM(322), SITE(16645), t25226, uint32_t(4)); }); });
(void)({ const Value t25227 = ctx_14255; ({ const Value t25228[] = {Value((X_14648 + (c2_14658 * 0.75))), Value((Y_14649 + (e_14657 * 0.4))), Value((X_14648 + 4.0)), Value((Y_14649 + (e_14657 * 0.25))), Value((X_14648 + 4.0)), Value((Y_14649 + (e_14657 * 0.1)))}; invoke(t25227, NM(334), SITE(16646), t25228, uint32_t(6)); }); });
(void)({ const Value t25229 = ctx_14255; invoke(t25229, NM(137), SITE(16647), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_14653)) {
{
if (truthy(P14_14272)) {
{
(void)({ const double t25230 = (num(base9_14283) * (1.0 - num(s2_14652))); set(ctx_14255, NM(151), Value(t25230), SITE(16648)); t25230; });
(void)({ const Value t25232 = ({ const Value t25231[] = {TX(1468)}; call(tone3_14273, undefined, t25231, uint32_t(1)); }); set(ctx_14255, NM(49), t25232, SITE(16649)); t25232; });
(void)({ const Value t25233 = ctx_14255; invoke(t25233, NM(134), SITE(16650), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t25234 = (num(base9_14283) * (1.0 - num(s2_14652))); set(ctx_14255, NM(151), Value(t25234), SITE(16651)); t25234; });
(void)({ const Value t25236 = (truthy(P14_14272) ? ({ const Value t25235[] = {TX(1469)}; call(tone3_14273, undefined, t25235, uint32_t(1)); }) : fill_14275); set(ctx_14255, NM(49), t25236, SITE(16652)); t25236; });
(void)({ const Value t25237 = ctx_14255; invoke(t25237, NM(134), SITE(16653), nullptr, uint32_t(0)); });
(void)f1560(Value((W6_14280 * 0.9)), Value((0.9 * (1.0 - num(s2_14652)))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25238 = ctx_14255; invoke(t25238, NM(136), SITE(16654), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_14652, Value(0.0), 1)) {
{
(void)({ const Value t25239 = ctx_14255; invoke(t25239, NM(132), SITE(16655), nullptr, uint32_t(0)); });
(void)({ const Value t25240 = ctx_14255; ({ const Value t25241[] = {Value(X_14648), Value(Y_14649), Value(7.0), Value(R3_14650), Value(0.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25240, NM(133), SITE(16656), t25241, uint32_t(7)); }); });
(void)f1560(Value(0.8), Value((0.45 * num(s2_14652))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25242 = ctx_14255; invoke(t25242, NM(136), SITE(16657), nullptr, uint32_t(0)); });
(void)({ const Value t25243 = ctx_14255; invoke(t25243, NM(132), SITE(16658), nullptr, uint32_t(0)); });
(void)({ const Value t25244 = ctx_14255; ({ const Value t25245[] = {Value(X_14648), Value((Y_14649 - R3_14650))}; invoke(t25244, NM(139), SITE(16659), t25245, uint32_t(2)); }); });
(void)({ const Value t25246 = ctx_14255; ({ const Value t25247[] = {Value(X_14648), Value((Y_14649 + R3_14650))}; invoke(t25246, NM(138), SITE(16660), t25247, uint32_t(2)); }); });
(void)f1560(Value(2.2), Value((0.22 * num(s2_14652))), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25248 = ctx_14255; invoke(t25248, NM(136), SITE(16661), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25249 = ctx_14255; invoke(t25249, NM(61), SITE(16662), nullptr, uint32_t(0)); });
(void)({ const Value t25250 = ctx_14255; invoke(t25250, NM(61), SITE(16663), nullptr, uint32_t(0)); });
return undefined;
}
Value w1558(const Call& c) { (void)c;  return Value(f1558(c[0], c[1], c[2], c[3], c[4], c[5])); }
// trace3 43695
Value f1681(Value m3_15127, double s0_15128, Value c2_15051, Value PX_15052, Value PY_15053, Value H5_15061) { if (missing(s0_15128)) s0_15128 = 0.0; 
return ({ const Value t27381 = get(m3_15127, NM(571), SITE(18142)); ({ const Value t27382[] = {Value(function(w1682, "", 2, {m3_15127, Value(s0_15128), c2_15051, PX_15052, PY_15053, H5_15061}, 2))}; invoke(t27381, NM(12), SITE(18143), t27382, uint32_t(1)); }); });
}
// function 43912
Value w1719(const Call& c) { (void)c;     Value q2_15359 = c[0]; 
return Value(less(get(q2_15359, NM(160), SITE(18356)), Value(0.5), 2));
}
// put5 45768
Value f1797(Value r_16259, Value kind3_16260, double id_16261, double seed2_16262, Value z_16263, double m3_16264, Value X_16265, Value ww_16266, Value hh_16267, Value alt_16268, double come_16269, Value op_16270, Value p_16271, Value plane2_16272, Value t1_16273, Value f3_16194, Value yh_16193, Value dz_16195, Value box10_16190, double soon2_16213, Value right_16191, Value here3_16199, double clear_16206, Value L2_16189, Value H5_16202, Value K_16187, Value cx_16204, Value stay_16208, Value rain2_16207, Value carX_16201, Box* SPOT2_16222, Box* drawn_16217, Value time_16198, Value c2_16188) { Globals& G = *now_; 
Value W6_16274 = undefined; Value T4_16275 = undefined; Value y02_16276 = undefined; Value grow3_16277 = Value(1.0);
if (truthy(plane2_16272)) {
{
(void)(W6_16274 = plane2_16272);
(void)(T4_16275 = Value(((num(t1_16273) - num(element(get(r_16259, NM(93), SITE(19100)), 0.0))) * num(f3_16194))));
(void)(y02_16276 = Value((num(yh_16193) - (num(element(get(r_16259, NM(93), SITE(19101)), 0.0)) * num(f3_16194)))));
}
} else {
{
(void)(grow3_16277 = (truthy(get(r_16259, NM(1198), SITE(19102))) ? Value(1.0) : ({ const Value t29268[] = {Value(0.62), Value(1.0), Value(come_16269)}; call(G.mix_26, undefined, t29268, uint32_t(3)); })));
(void)(W6_16274 = Value((num(ww_16266) * m3_16264)));
(void)(T4_16275 = Value((num(W6_16274) * num(hh_16267))));
(void)(y02_16276 = Value((num(yh_16193) - ({ double t29269 = (num(alt_16268) * num(f3_16194)); (t29269 / num(add(z_16263, dz_16195))); }))));
}
}
double W1_16278 = ({ Value t29270 = W6_16274; (num(t29270) * num(grow3_16277)); }); double T1_16279 = ({ Value t29271 = T4_16275; (num(t29271) * num(grow3_16277)); }); double x02_16280 = (num(X_16265) - (W1_16278 / 2.0)); Value x12_16281 = add(X_16265, Value((W1_16278 / 2.0)));
if ((less(x12_16281, Value((num(get(box10_16190, NM(0), SITE(19103))) - soon2_16213)), 0) || less(Value(x02_16280), add(right_16191, Value(soon2_16213)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16276) - T1_16279)), yh_16193, 1) || ({ Value t29272 = y02_16276; less(t29272, Value((num(get(box10_16190, NM(33), SITE(19104))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16282 = (equal(kind3_16260, TX(1587)) || equal(kind3_16260, TX(1593))); Value res_16283 = ({ const Value t29273 = get(r_16259, NM(1206), SITE(19105)); truthy(t29273) ? t29273 : Value((equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 1.7 : (truthy(plane2_16272) ? 0.95 : 1.25))); }); Value cw_16284 = ({ const Value t29274[] = {Value((num(W6_16274) * num(res_16283))), Value((equal(kind3_16260, TX(1601)) ? 1024.0 : (truthy(plane2_16272) ? 576.0 : 512.0)))}; call(G.side2_1250, undefined, t29274, uint32_t(2)); }); Value ch2_16285 = ({ const Value t29275[] = {Value(({ double t29276 = (num(T4_16275) * num(res_16283)); (t29276 * (num(cw_16284) / Jmax(1.0, (num(W6_16274) * num(res_16283))))); })), Value(384.0)}; call(G.side2_1250, undefined, t29275, uint32_t(2)); }); double seen2_16286 = ({ double t29278 = Jmax(0.02, (Jmin(num(x12_16281), num(right_16191)) - Jmax(x02_16280, num(get(box10_16190, NM(0), SITE(19106)))))); (t29278 * Jmin(T1_16279, ({ Value t29277 = y02_16276; (num(t29277) - num(get(box10_16190, NM(33), SITE(19107)))); }))); });
Value tm_16287 = ({ const Value t29279[] = {Value(({ double t29280 = ((num(y02_16276) - (T1_16279 * 0.5)) - num(yh_16193)); (t29280 / (-num(f3_16194))); })), Value(0.02), Value(0.9)}; call(G.clamp_25, undefined, t29279, uint32_t(3)); }); double far6_16288 = (1.0 - std::exp(({ double t29282 = (-num(z_16263)); (t29282 / Jmax(3000.0, (num(({ const Value t29281 = get(here3_16199, NM(157), SITE(19108)); truthy(t29281) ? t29281 : Value(40000.0); })) * 1.9))); })));
double al_16289 = ({ double t29288 = ({ double t29285 = ((num(op_16270) * num((truthy(({ const Value t29284 = plane2_16272; truthy(t29284) ? t29284 : get(r_16259, NM(1198), SITE(19109)); })) ? Value(come_16269) : ({ const Value t29283[] = {Value(come_16269), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t29283, uint32_t(3)); })))) * clear_16206); (t29285 * (1.0 - ((great2_16282 ? 0.12 : (equal(kind3_16260, TX(1599)) ? 0.0 : (equal(element(G.KIN2_1248, kind3_16260), TX(1602)) ? 0.1 : (equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 0.24 : 0.45)))) * far6_16288))); }); (t29288 * (equal(kind3_16260, TX(1599)) ? 1.0 : (truthy(({ const Value t29287 = get(r_16259, NM(1198), SITE(19112)); !truthy(t29287) ? t29287 : Value(less(get(L2_16189, NM(292), SITE(19113)), Value(0.0), 1)); })) ? (1.0 - ({ double t29286 = (0.45 * num(get(L2_16189, NM(292), SITE(19110)))); (t29286 * (1.0 - num(get(L2_16189, NM(291), SITE(19111))))); })) : 1.0))); });
Value q2_16290 = ({ const Value t29289 = H5_16202; ({ const Value t29290[] = {Value(id_16261), kind3_16260, cw_16284, ch2_16285, Value(seed2_16262), p_16271, Value(((seen2_16286 > 0.0) ? seen2_16286 : 0.01)), made(SHAPE(315), {L2_16189, K_16187, Value(al_16289), ({ const Value t29291[] = {Value(((num(X_16265) - num(cx_16204)) / num(f3_16194))), Value((-(truthy(stay_16208) ? 3.0 : 1.2))), Value((truthy(stay_16208) ? 3.0 : 1.2))}; call(G.clamp_25, undefined, t29291, uint32_t(3)); }), tm_16287, get(r_16259, NM(1198), SITE(19114)), (truthy(get(r_16259, NM(1198), SITE(19115))) ? Value(0.0) : ({ const Value t29292[] = {Value(({ double t29294 = (0.9 * num(({ const Value t29293[] = {rain2_16207, Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t29293, uint32_t(3)); }))); (t29294 + (equal(kind3_16260, TX(1587)) ? 0.1 : 0.0)); }))}; call(G.clamp_25, undefined, t29292, uint32_t(1)); })), ({ const Value t29295[] = {Value(({ double t29296 = ((great2_16282 ? 0.42 : (equal(element(G.KIN2_1248, kind3_16260), TX(1602)) ? 0.34 : (equal(element(G.KIN2_1248, kind3_16260), TX(1600)) ? 0.46 : 0.62))) * far6_16288); (t29296 * (truthy(get(r_16259, NM(1198), SITE(19116))) ? 0.7 : 1.0)); }))}; call(G.clamp_25, undefined, t29295, uint32_t(1)); })})}; invoke(t29289, NM(147), SITE(19117), t29290, uint32_t(8)); }); });
if (((!truthy(q2_16290) || less(x12_16281, get(box10_16190, NM(0), SITE(19118)), 0)) || less(Value(x02_16280), right_16191, 1))) {
return undefined;
}
if ((al_16289 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29300 = ({ Value t29298; t29298 = ({ const Value t29299 = stay_16208; if (t29299.none()) goto L29297; get(t29299, NM(83), SITE(19119)); }); L29297: t29298; }); !truthy(t29300) ? t29300 : Value(!truthy(plane2_16272)); }))) {
{
(void)({ const Value t29301 = get(stay_16208, NM(83), SITE(19120)); ({ const Value t29302[] = {made(SHAPE(316), {Value(id_16261), q2_16290, Value(((num(X_16265) - num(carX_16201)) / num(f3_16194))), add(z_16263, dz_16195), alt_16268, Value((num(ww_16266) * num(grow3_16277))), Value(({ double t29303 = (num(ww_16266) * num(hh_16267)); (t29303 * num(grow3_16277)); })), Value(al_16289), get(SPOT2_16222->v, NM(571), SITE(19121)), get(SPOT2_16222->v, NM(142), SITE(19122)), Value(equal(kind3_16260, TX(1587)))})}; invoke(t29301, NM(5), SITE(19123), t29302, uint32_t(1)); }); });
(void)({ const Value t29304 = get(H5_16202, NM(1094), SITE(19124)); ({ const Value t29305[] = {listed({q2_16290, Value(x02_16280), Value((num(y02_16276) - T1_16279)), Value(W1_16278), Value(T1_16279), Value(al_16289)})}; invoke(t29304, NM(5), SITE(19125), t29305, uint32_t(1)); }); });
if (great2_16282) {
(void)({ const Value t29306 = get(H5_16202, NM(1196), SITE(19126)); ({ const Value t29307[] = {listed({kind3_16260, Value(x02_16280), Value(W1_16278), Value(al_16289)})}; invoke(t29306, NM(5), SITE(19127), t29307, uint32_t(1)); }); });
}
(drawn_16217->v = Value((num(drawn_16217->v) + 1.0)));
return undefined;
}
}
Value on13_16291 = ({ const Value t29308[] = {Value(((num(time_16198) - num(get(q2_16290, NM(1209), SITE(19128)))) / 1.4))}; call(G.clamp_25, undefined, t29308, uint32_t(1)); });
if (truthy(({ const Value t29309 = get(q2_16290, NM(1210), SITE(19129)); !truthy(t29309) ? t29309 : Value(less(on13_16291, Value(1.0), 3)); }))) {
{
(void)({ const Value t29310 = H5_16202; ({ const Value t29311[] = {get(q2_16290, NM(1210), SITE(19130))}; invoke(t29310, NM(445), SITE(19131), t29311, uint32_t(1)); }); });
(void)({ const Value t29312 = null; set(q2_16290, NM(1210), t29312, SITE(19132)); t29312; });
}
}
if (truthy(({ Value t29314; t29314 = ({ const Value t29315 = get(q2_16290, NM(1210), SITE(19133)); if (t29315.none()) goto L29313; get(t29315, NM(642), SITE(19134)); }); L29313: t29314; }))) {
{
(void)({ const double t29317 = (al_16289 * (1.0 - num(({ const Value t29316[] = {on13_16291, Value(0.45), Value(1.0)}; call(G.ease_28, undefined, t29316, uint32_t(3)); })))); set(c2_16188, NM(151), Value(t29317), SITE(19135)); t29317; });
double t_16294 = f1798(get(q2_16290, NM(1210), SITE(19136)), plane2_16272, r_16259, f3_16194, T1_16279);
(void)({ const Value t29318 = c2_16188; ({ const Value t29319[] = {get(get(q2_16290, NM(1210), SITE(19137)), NM(642), SITE(19138)), Value(x02_16280), Value((num(y02_16276) - t_16294)), Value(W1_16278), Value(t_16294)}; invoke(t29318, NM(152), SITE(19139), t29319, uint32_t(5)); }); });
}
}
(void)({ const double t29321 = (al_16289 * num(({ const Value t29320[] = {on13_16291, Value(0.0), Value((truthy(get(q2_16290, NM(1210), SITE(19140))) ? 0.55 : 1.0))}; call(G.ease_28, undefined, t29320, uint32_t(3)); }))); set(c2_16188, NM(151), Value(t29321), SITE(19141)); t29321; });
{
double t_16295 = f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279);
(void)({ const Value t29322 = c2_16188; ({ const Value t29323[] = {get(q2_16290, NM(642), SITE(19142)), Value(x02_16280), Value((num(y02_16276) - t_16295)), Value(W1_16278), Value(t_16295)}; invoke(t29322, NM(152), SITE(19143), t29323, uint32_t(5)); }); });
}
(drawn_16217->v = Value((num(drawn_16217->v) + 1.0)));
if (!equal(element(G.KIN2_1248, kind3_16260), TX(1603))) {
(void)({ const Value t29324 = get(H5_16202, NM(1094), SITE(19144)); ({ const Value t29325[] = {listed({q2_16290, Value(x02_16280), Value(({ Value t29326 = y02_16276; (num(t29326) - f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279)); })), Value(W1_16278), Value(f1798(q2_16290, plane2_16272, r_16259, f3_16194, T1_16279)), Value(al_16289)})}; invoke(t29324, NM(5), SITE(19145), t29325, uint32_t(1)); }); });
}
if (great2_16282) {
(void)({ const Value t29327 = get(H5_16202, NM(1196), SITE(19146)); ({ const Value t29328[] = {listed({kind3_16260, Value(x02_16280), Value(W1_16278), Value(al_16289)})}; invoke(t29327, NM(5), SITE(19147), t29328, uint32_t(1)); }); });
}
if (equal(kind3_16260, TX(1587))) {
(void)f1804(K_16187, H5_16202, q2_16290, Jmod(id_16261, 100000.0), x02_16280, (num(y02_16276) - T1_16279), W1_16278, T1_16279, al_16289);
}
return undefined;
}
// function 48746
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_16651 = c.fn->held_()[0]; const Value own__16649 = c.fn->held_()[1]; const Value az_16589 = c.fn->held_()[2]; const Value angle_16583 = c.fn->held_()[3]; const double D9_16582 = num(c.fn->held_()[4]);  Value x_16788 = c[0]; Value ve_16789 = c[1]; 
(void)f1837(x_16788, one7_16651, 0.0, own__16649, az_16589, angle_16583, D9_16582);
return ({ Arr* t30195 = array(1); spread(t30195, f1838(0.0, ({ const Value t30196[] = {ve_16789, Value(0.3), Value(45.0)}; call(G.clamp_25, undefined, t30196, uint32_t(3)); }), one7_16651)); const Value t30195r = call(G.rgb2_1324, undefined, t30195->a, uint32_t(t30195->n)); keep(t30195); t30195r; });
}
// tan 50143
double f1875(Value X_17348, Value box10_17094, Box* w_17098, Box* f3_17114) { 
return (({ double t32062 = (num(X_17348) - num(get(box10_17094, NM(0), SITE(20857)))); (t32062 - (num(w_17098->v) / 2.0)); }) / num(f3_17114->v));
}
Value w1875(const Call& c) { (void)c; const Value box10_17094 = c.fn->held_()[0]; Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1875(c[0], box10_17094, w_17098, f3_17114)); }
// function 51558
Value w1971(const Call& c) { (void)c;   const Value lit6_18059 = c.fn->held_()[0]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18049 = num(c.fn->held_()[3]); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18052 = c.fn->held_()[6]; Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18053 = num(c.fn->held_()[8]); const Value i_18048 = c.fn->held_()[9];  const Value t34329 = listOf(c[0]); Value a2_18098 = element(t34329, 0.0); Value b_18099 = element(t34329, 1.0); Value j_18100 = c[1]; 
(void)({ Value t34331 = c2_17093->v; ({ const Value t34330 = f1966(Value(0.9), j_18100, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34331, NM(49), t34330, SITE(22152)); t34330; }); });
(void)({ const Value t34332 = c2_17093->v; ({ const Value t34333[] = {({ Value t34334 = X_18050->v; add(t34334, Value(((num(a2_18098) * 1.2) * m3_18049))); }), Value(({ Value t34335 = y_18051->v; (num(t34335) - ((num(b_18099) * 1.2) * m3_18049)); })), Value(1.3), Value(1.6)}; invoke(t34332, NM(235), SITE(22153), t34333, uint32_t(4)); }); });
return undefined;
}
// shines 53177
Value f2075(Value q2_18863, Value T__18848, Box* L2_17146, Value z_18832, Box* airy2_17184, Value st4_17096, Box* here3_17117, Box* tone3_17186, Value o_18831, Box* ground4_17179) { Globals& G = *now_; 
Value b_18864 = f2071(q2_18863, L2_17146, z_18832, airy2_17184, st4_17096, here3_17117); Value l_18865 = listed({made(SHAPE(387), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t36223[] = {({ const Value t36224[] = {b_18864, f2071(f2070(TX(252), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.55)}; call(G.mixc_1313, undefined, t36224, uint32_t(3)); })}; call(G.css_1312, undefined, t36223, uint32_t(1)); })})});
if (truthy(T__18848)) {
(void)({ const Value t36225 = l_18865; ({ const Value t36226[] = {made(SHAPE(388), {get(T__18848, NM(0), SITE(23281)), get(T__18848, NM(33), SITE(23282)), get(T__18848, NM(107), SITE(23283)), ({ const Value t36227[] = {({ const Value t36228[] = {b_18864, ({ const Value t36229[] = {get(T__18848, NM(99), SITE(23284))}; call(G.hex2_1311, undefined, t36229, uint32_t(1)); }), Value(0.55)}; call(G.mixc_1313, undefined, t36228, uint32_t(3)); })}; call(G.css_1312, undefined, t36227, uint32_t(1)); })})}; invoke(t36225, NM(5), SITE(23285), t36226, uint32_t(1)); }); });
}
return l_18865;
}
// function 50418
Value w2154(const Call& c) { (void)c;   Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17094 = c.fn->held_()[8]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17095 = c.fn->held_()[10]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17096 = c.fn->held_()[12]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[77].b);  Value b_19260 = c[0]; 
return made(SHAPE(345), {Value((num(get(b_19260, NM(173), SITE(23704))) * 0.985)), Value(function(w2155, "draw", 0, {b_19260, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))});
}
// RZ 52355
Value f2170(double i_19348, Value z_19349) { 
return (equal(Value(kindOf(z_19349)), TX(1581)) ? z_19349 : element(z_19349, i_19348));
}
// function 53590
Value w2199(const Call& c) { (void)c;   const Value x_19485 = c.fn->held_()[0]; const Value dir_19478 = c.fn->held_()[1]; const Value a2_19515 = c.fn->held_()[2]; const double lean5_19496 = num(c.fn->held_()[3]);  Value b_19516 = c[0]; 
return ({ Value t37201 = add(x_19485, Value((num(dir_19478) * num(a2_19515)))); add(t37201, Value((lean5_19496 * num(b_19516)))); });
}
// function 54792
Value w2221(const Call& c) { (void)c;   const Value c2_19625 = c.fn->held_()[0];  Value p_19647 = c[0]; 
return ({ const Value t37610 = c2_19625; ({ Arr* t37611 = array(1); spread(t37611, p_19647); const Value t37611r = invoke(t37610, NM(138), SITE(24176), t37611->a, uint32_t(t37611->n)); keep(t37611); t37611r; }); });
}
// bottom 59876
Value f2400(Value K_20860, Value z_20861, Value i0_20862, Value N8_20863, Value x02_20864, Value dx_20865) { Globals& G = *now_; 
if ((!equal(z_20861, Value(15000.0)) || !(equal(get(({ Value t40023 = get(K_20860, NM(344), SITE(25624)); element(t40023, get(K_20860, NM(345), SITE(25625))); }), NM(1496), SITE(25626)), TX(1798)) || equal(get(({ Value t40024 = get(K_20860, NM(344), SITE(25627)); element(t40024, get(K_20860, NM(347), SITE(25628))); }), NM(1496), SITE(25629)), TX(1798))))) {
return undefined;
}
const Value t40025 = K_20860; needObject(t40025); Value c2_20866 = get(t40025, NM(99), SITE(25630)); Value css11_20867 = get(t40025, NM(188), SITE(25631)); Value L2_20868 = get(t40025, NM(190), SITE(25632)); Value on13_20869 = ({ const Value t40026[] = {K_20860, TX(1797)}; call(G.share2_1699, undefined, t40026, uint32_t(2)); }); Value al_20870 = ({ const Value t40027[] = {get(K_20860, NM(81), SITE(25633))}; call(on13_20869, undefined, t40027, uint32_t(1)); });
if (less(al_20870, Value(0.02), 0)) {
return undefined;
}
Value y02_20871 = ({ const Value t40028 = K_20860; ({ const Value t40029[] = {Value(1700.0), z_20861}; invoke(t40028, NM(261), SITE(25634), t40029, uint32_t(2)); }); }); Value y12_20872 = ({ const Value t40030 = K_20860; ({ const Value t40031[] = {Value(G.RIVER_1690), z_20861}; invoke(t40030, NM(261), SITE(25635), t40031, uint32_t(2)); }); }); Value g_20873 = ({ const Value t40032 = c2_20866; ({ const Value t40033[] = {Value(0.0), y02_20871, Value(0.0), y12_20872}; invoke(t40032, NM(225), SITE(25636), t40033, uint32_t(4)); }); });
(void)({ const Value t40034 = g_20873; ({ const Value t40035[] = {Value(0.0), ({ const Value t40036[] = {get(L2_20868, NM(238), SITE(25637)), Value(0.0)}; call(css11_20867, undefined, t40036, uint32_t(2)); })}; invoke(t40034, NM(226), SITE(25638), t40035, uint32_t(2)); }); });
(void)({ const Value t40037 = g_20873; ({ const Value t40038[] = {Value(1.0), ({ const Value t40039[] = {({ const Value t40040 = K_20860; ({ const Value t40041[] = {get(L2_20868, NM(238), SITE(25639)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L2_20868, NM(223), SITE(25640)))))}; invoke(t40040, NM(189), SITE(25641), t40041, uint32_t(3)); }); }), Value((0.34 * num(al_20870)))}; call(css11_20867, undefined, t40039, uint32_t(2)); })}; invoke(t40037, NM(226), SITE(25642), t40038, uint32_t(2)); }); });
(void)({ const Value t40042 = g_20873; set(c2_20866, NM(49), t40042, SITE(25643)); t40042; });
(void)({ const Value t40043 = c2_20866; ({ const Value t40044[] = {get(get(K_20860, NM(204), SITE(25644)), NM(0), SITE(25645)), y02_20871, Value(({ Value t40045 = get(K_20860, NM(264), SITE(25646)); (num(t40045) - num(get(get(K_20860, NM(204), SITE(25647)), NM(0), SITE(25648)))); })), Value((num(get(K_20860, NM(258), SITE(25649))) - num(y02_20871)))}; invoke(t40043, NM(235), SITE(25650), t40044, uint32_t(4)); }); });
double m3_20874 = ({ Value t40046 = get(K_20860, NM(154), SITE(25651)); (num(t40046) / num(add(z_20861, get(K_20860, NM(249), SITE(25652))))); }); Value sd_20875 = get(get(K_20860, NM(90), SITE(25653)), NM(72), SITE(25654)); double G14_20876 = 900.0;
(void)({ const Value t40047 = c2_20866; invoke(t40047, NM(132), SITE(25655), nullptr, uint32_t(0)); });
{ Box* j_20877 = box(Value((std::floor(((num(i0_20862) * num(dx_20865)) / G14_20876)) - 1.0)));
for (bool t40048 = false;; t40048 = true) { if (t40048) { j_20877 = box(j_20877->v); (j_20877->v = Value((num(j_20877->v) + 1.0)));
 } if (!({ Value t40049 = j_20877->v; less(t40049, Value((((num(add(i0_20862, N8_20863)) * num(dx_20865)) / G14_20876) + 1.0)), 2); })) break;
{

if (less(f2401(0.0, sd_20875, j_20877), Value(0.42), 1)) {
continue;
}
double X_20879 = (num(({ Value t40050 = j_20877->v; add(t40050, f2401(1.0, sd_20875, j_20877)); })) * G14_20876); Value x_20880 = ({ const Value t40051 = K_20860; ({ const Value t40052[] = {Value(X_20879), z_20861}; invoke(t40051, NM(260), SITE(25656), t40052, uint32_t(2)); }); }); double w_20881 = ((200.0 + (500.0 * num(f2401(2.0, sd_20875, j_20877)))) * m3_20874); Value y_20882 = ({ const Value t40053 = K_20860; ({ const Value t40054[] = {Value(({ double t40055 = (G.RIVER_1690 - 40.0); (t40055 + (90.0 * num(f2401(3.0, sd_20875, j_20877)))); })), z_20861}; invoke(t40053, NM(261), SITE(25657), t40054, uint32_t(2)); }); });
(void)({ const Value t40056 = c2_20866; ({ const Value t40057[] = {Value((num(x_20880) - (w_20881 / 2.0))), y_20882}; invoke(t40056, NM(139), SITE(25658), t40057, uint32_t(2)); }); });
(void)({ const Value t40058 = c2_20866; ({ const Value t40059[] = {x_20880, Value((num(y_20882) - 1.3)), add(x_20880, Value((w_20881 / 2.0))), add(y_20882, Value(0.4))}; invoke(t40058, NM(322), SITE(25659), t40059, uint32_t(4)); }); });
(void)({ const Value t40060 = c2_20866; ({ const Value t40061[] = {x_20880, add(y_20882, Value(1.0)), Value((num(x_20880) - (w_20881 / 2.0))), y_20882}; invoke(t40060, NM(322), SITE(25660), t40061, uint32_t(4)); }); });
}
} }
(void)({ const Value t40065 = ({ const Value t40062[] = {({ const Value t40063 = K_20860; ({ const Value t40064[] = {get(L2_20868, NM(238), SITE(25661)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L2_20868, NM(223), SITE(25662)))))}; invoke(t40063, NM(189), SITE(25663), t40064, uint32_t(3)); }); }), Value((0.6 * num(al_20870)))}; call(css11_20867, undefined, t40062, uint32_t(2)); }); set(c2_20866, NM(49), t40065, SITE(25664)); t40065; });
(void)({ const Value t40066 = c2_20866; invoke(t40066, NM(134), SITE(25665), nullptr, uint32_t(0)); });
return undefined;
}
// glitterFronts 63570
Value f2412(Value K_20962, Value cells3_20963) { 
Value L2_20964 = get(K_20962, NM(190), SITE(25778)); Value d_20965 = get(L2_20964, NM(179), SITE(25779));
(void)({ const Value t40236[] = {K_20962, TX(1779), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2413, "", 7, {L2_20964, d_20965}, 2))}; call(cells3_20963, undefined, t40236, uint32_t(6)); });
return undefined;
}
Value w2412(const Call& c) { (void)c;  return Value(f2412(c[0], c[1])); }
// hid 63754
Value f2435(Value X_21113, Value K_21092) { 
return ({ const Value t40656 = get(K_21092, NM(173), SITE(26066)); ({ const Value t40657[] = {Value(function(w2436, "", 1, {X_21113}, 2))}; invoke(t40656, NM(8), SITE(26067), t40657, uint32_t(1)); }); });
}
Value w2435(const Call& c) { (void)c; const Value K_21092 = c.fn->held_()[0]; return Value(f2435(c[0], K_21092)); }
// h4 67568
Value f2553(double q2_21977, Value sd_21946, Box* i_21959, Value n3_21927) { Globals& G = *now_; 
return ({ const Value t42393[] = {sd_21946, Value((1400.0 + q2_21977)), i_21959->v, n3_21927}; call(G.hash_29, undefined, t42393, uint32_t(4)); });
}
// function 67594
Value w2559(const Call& c) { (void)c;   const Value c2_21935 = c.fn->held_()[0];   
return ({ const Value t42412 = c2_21935; invoke(t42412, NM(134), SITE(27161), nullptr, uint32_t(0)); });
}
// h4 70012
Value f2643(double X_22742, Value dx_22726, Value i0_22723, Value N8_22724, Value Y_22728) { Globals& G = *now_; 
Value u_22743 = ({ const Value t44129[] = {Value(((X_22742 / num(dx_22726)) - num(i0_22723))), Value(0.0), Value((num(N8_22724) - 1.001))}; call(G.clamp_25, undefined, t44129, uint32_t(3)); }); double j_22744 = double(i32(num(u_22743)) | i32(0.0));
return ({ const Value t44130[] = {element(Y_22728, j_22744), element(Y_22728, (j_22744 + 1.0)), Value((num(u_22743) - j_22744))}; call(G.mix_26, undefined, t44130, uint32_t(3)); });
}
// function 70427
Value w2673(const Call& c) { (void)c;     Value __23033 = c[0]; Value e_23034 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_23034) * 3.3))}), listed({Value(20.0), Value((num(e_23034) * 3.3))})});
}
// function 70427
Value w2674(const Call& c) { (void)c;   const double fl_23032 = num(c.fn->held_()[0]);  Value __23035 = c[0]; Value e_23036 = c[1]; 
return listed({listed({Value((2.0 + (num(e_23036) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_23036) * 3.6))), Value(((fl_23032 * 3.3) + 1.5))})});
}
// mat5 71873
Value f2705(Value q2_23328, Value K_23315, Value z_23323) { 
return ({ const Value t45220 = K_23315; ({ const Value t45221[] = {({ const Value t45222 = K_23315; ({ const Value t45223[] = {({ const Value t45224 = K_23315; ({ const Value t45225[] = {z_23323, ({ const Value t45226 = get(K_23315, NM(190), SITE(28782)); ({ const Value t45227[] = {q2_23328}; invoke(t45226, NM(229), SITE(28783), t45227, uint32_t(1)); }); })}; invoke(t45224, NM(248), SITE(28784), t45225, uint32_t(2)); }); }), get(get(K_23315, NM(190), SITE(28785)), NM(62), SITE(28786)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23315, NM(190), SITE(28787)), NM(223), SITE(28788)))))))}; invoke(t45222, NM(189), SITE(28789), t45223, uint32_t(3)); }); })}; invoke(t45220, NM(188), SITE(28790), t45221, uint32_t(1)); }); });
}
Value w2705(const Call& c) { (void)c; const Value K_23315 = c.fn->held_()[0]; const Value z_23323 = c.fn->held_()[1]; return Value(f2705(c[0], K_23315, z_23323)); }
// boats 84450
Value f3020(Value K_25771, Value Q_25772) { Globals& G = *now_; 
if (truthy(get(K_25771, NM(1557), SITE(32091)))) {
return undefined;
}
for (Walk t50900(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t50900.next();) { const Value t50901 = listOf(t50900.now()); Value z_25773 = element(t50901, 0.0); Value v_25774 = element(t50901, 1.0); Value G14_25775 = element(t50901, 2.0);
{
const Value t50903 = listOf(({ const Value t50902[] = {K_25771, z_25773, Value(20.0)}; call(G.span3_2414, undefined, t50902, uint32_t(3)); })); Value x02_25776 = element(t50903, 0.0); Value x12_25777 = element(t50903, 1.0); double off3_25778 = (num(v_25774) * num(get(K_25771, NM(94), SITE(32092))));
{ Box* i_25779 = box(Value(std::floor(((num(x02_25776) - off3_25778) / num(G14_25775)))));
for (bool t50904 = false;; t50904 = true) { if (t50904) { i_25779 = box(i_25779->v); (i_25779->v = Value((num(i_25779->v) + 1.0)));
 } if (!({ Value t50905 = i_25779->v; less(t50905, Value(std::ceil(((num(x12_25777) - off3_25778) / num(G14_25775)))), 2); })) break;
{

if (less(f3021(0.0, Q_25772, z_25773, i_25779), Value(0.7), 1)) {
continue;
}
double X_25781 = ((num(({ Value t50906 = i_25779->v; add(t50906, f3021(1.0, Q_25772, z_25773, i_25779)); })) * num(G14_25775)) + off3_25778);
if ((less(Value(X_25781), add(({ const Value t50907 = Q_25772; ({ const Value t50908[] = {z_25773}; invoke(t50907, NM(100), SITE(32093), t50908, uint32_t(1)); }); }), Value(14.0)), 0) || (X_25781 > (num(({ const Value t50909 = Q_25772; ({ const Value t50910[] = {z_25773}; invoke(t50909, NM(169), SITE(32094), t50910, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_25782 = ({ Value t50911 = get(K_25771, NM(154), SITE(32095)); (num(t50911) / num(add(z_25773, get(K_25771, NM(249), SITE(32096))))); }); Value P14_25783 = ({ const Value t50912[] = {K_25771, ({ const Value t50913 = K_25771; ({ const Value t50914[] = {Value(X_25781), z_25773}; invoke(t50913, NM(260), SITE(32097), t50914, uint32_t(2)); }); }), ({ const Value t50915 = K_25771; ({ const Value t50916[] = {Value(({ double t50921 = ({ Value t50919 = ({ const Value t50917 = Q_25772; ({ const Value t50918[] = {Value(X_25781)}; invoke(t50917, NM(336), SITE(32098), t50918, uint32_t(1)); }); }); (num(t50919) - G.DEEP_2450); }); (t50921 + (0.06 * std::sin(num(({ double t50920 = (num(get(K_25771, NM(94), SITE(32099))) * 0.9); add(Value(t50920), i_25779->v); }))))); })), z_25773}; invoke(t50915, NM(261), SITE(32100), t50916, uint32_t(2)); }); }), Value(m3_25782), ({ const Value t50922 = K_25771; ({ const Value t50923[] = {get(K_25771, NM(195), SITE(32101)), Value(0.7)}; invoke(t50922, NM(188), SITE(32102), t50923, uint32_t(2)); }); }), Value(Jsign(num(v_25774)))}; call(G.pen4_1916, undefined, t50912, uint32_t(6)); }); bool big3_25785 = less(f3021(2.0, Q_25772, z_25773, i_25779), Value(0.4), 0);
(void)({ const double t50924 = 0.8; set(get(K_25771, NM(99), SITE(32103)), NM(135), Value(t50924), SITE(32104)); t50924; });
if (big3_25785) {
{
(void)({ const Value t50925 = P14_25783; ({ const Value t50926[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3022(listed({Value(206.0), Value(208.0), Value(204.0)}), K_25771)}; invoke(t50925, NM(456), SITE(32105), t50926, uint32_t(2)); }); });
(void)({ const Value t50927 = P14_25783; ({ const Value t50928[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t50929 = K_25771; ({ const Value t50930[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_25771, NM(190), SITE(32106)), NM(179), SITE(32107))))))}; invoke(t50929, NM(188), SITE(32108), t50930, uint32_t(2)); }); })}; invoke(t50927, NM(456), SITE(32109), t50928, uint32_t(2)); }); });
(void)({ const Value t50931 = P14_25783; ({ const Value t50932[] = {({ const Value t50933 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t50934[] = {Value(function(w3023, "", 1, {}, 2))}; invoke(t50933, NM(41), SITE(32110), t50934, uint32_t(1)); }); })}; invoke(t50931, NM(205), SITE(32111), t50932, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t50935 = P14_25783; ({ const Value t50936[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3022(({ const Value t50938 = ({ Value t50937 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t50937, double(i32(Jmod(num(i_25779->v), 3.0)) & i32(3.0))); }); truthy(t50938) ? t50938 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_25771)}; invoke(t50935, NM(456), SITE(32112), t50936, uint32_t(2)); }); });
(void)({ const Value t50939 = P14_25783; ({ const Value t50940[] = {Value((-0.6)), Value(1.5), Value(0.24), f3022(listed({Value(180.0), Value(140.0), Value(110.0)}), K_25771)}; invoke(t50939, NM(207), SITE(32113), t50940, uint32_t(4)); }); });
(void)({ const Value t50941 = P14_25783; ({ const Value t50942[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3022(listed({Value(70.0), Value(90.0), Value(120.0)}), K_25771), Value(Jmax(1.4, (0.4 * m3_25782)))}; invoke(t50941, NM(205), SITE(32114), t50942, uint32_t(3)); }); });
}
}
(void)({ Value t50946 = get(K_25771, NM(99), SITE(32116)); ({ const Value t50945 = ({ const Value t50943 = K_25771; ({ const Value t50944[] = {G.WARM17_2357, Value(0.28)}; invoke(t50943, NM(188), SITE(32115), t50944, uint32_t(2)); }); }); set(t50946, NM(49), t50945, SITE(32117)); t50945; }); });
{ double e_25789 = 0.0;
for (; (e_25789 < 4.0); (e_25789 = (e_25789 + 1.0))) {
(void)({ const Value t50948 = get(K_25771, NM(99), SITE(32118)); ({ const Value t50949[] = {Value(({ Value t50952 = ({ const Value t50950 = P14_25783; ({ const Value t50951[] = {Value(0.0)}; invoke(t50950, NM(76), SITE(32119), t50951, uint32_t(1)); }); }); (num(t50952) - (((4.0 - e_25789) * m3_25782) * 0.6)); })), ({ const Value t50953 = P14_25783; ({ const Value t50954[] = {Value(((-0.5) - (e_25789 * 0.7)))}; invoke(t50953, NM(198), SITE(32120), t50954, uint32_t(1)); }); }), Value((((4.0 - e_25789) * m3_25782) * 1.2)), Value(1.0)}; invoke(t50948, NM(235), SITE(32121), t50949, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// lockWalls 85633
Value f3114(Value K_26448) { Globals& G = *now_; 
for (Walk t52270(({ const Value t52271[] = {K_26448}; call(G.seen_2494, undefined, t52271, uint32_t(1)); })); t52270.next();) { Value q2_26449 = t52270.now();
{
Value S37_26450 = ({ const Value t52272[] = {get(K_26448, NM(90), SITE(33028)), q2_26449}; call(G.lockState_2330, undefined, t52272, uint32_t(2)); }); const Value t52273 = K_26448; needObject(t52273); Value c2_26451 = get(t52273, NM(99), SITE(33029)); Value f3_26452 = get(t52273, NM(154), SITE(33030)); Value dz_26453 = get(t52273, NM(249), SITE(33031)); Value PX_26454 = get(t52273, NM(260), SITE(33032)); Value PY_26455 = get(t52273, NM(261), SITE(33033)); Value world_26456 = get(t52273, NM(90), SITE(33034)); double m1_26457 = (num(f3_26452) / num(add(G.Z1_2481, dz_26453))); double m0_26458 = (num(f3_26452) / num(add(G.Z0_2480, dz_26453))); double a2_26460 = ({ Value t52274 = get(q2_26449, NM(100), SITE(33035)); Jmax(num(t52274), (num(get(K_26448, NM(88), SITE(33036))) - 14.0)); }); double b_26461 = ({ Value t52275 = get(q2_26449, NM(169), SITE(33037)); Jmin(num(t52275), num(add(get(K_26448, NM(89), SITE(33038)), Value(14.0)))); }); bool stone2_26462 = !equal(get(q2_26449, NM(9), SITE(33039)), TX(1394)); Value cold3_26463 = ({ const Value t52276[] = {Value(0.0)}; call(G.tone_2491, undefined, t52276, uint32_t(1)); });
if (!stone2_26462) {
(void)f3120(K_26448, q2_26449, a2_26460, b_26461);
} else {
(void)f3123(K_26448, q2_26449, a2_26460, b_26461);
}
{ double i_26465 = 0.0;
for (; ({ double t52278 = i_26465; less(Value(t52278), get(q2_26449, NM(1548), SITE(33040)), 0); }); (i_26465 = (i_26465 + 1.0))) {
{
Value x02_26466 = ({ Value t52279 = get(q2_26449, NM(1547), SITE(33041)); element(t52279, i_26465); }); Value x12_26467 = ({ Value t52280 = get(q2_26449, NM(1547), SITE(33042)); element(t52280, (i_26465 + 1.0)); });
if ((less(x12_26467, Value(a2_26460), 0) || less(x02_26466, Value(b_26461), 1))) {
continue;
}
Value p_26468 = ({ Value t52281 = get(S37_26450, NM(571), SITE(33043)); element(t52281, i_26465); }); Value T4_26469 = (truthy(get(q2_26449, NM(77), SITE(33044))) ? ({ const Value t52282[] = {p_26468}; call(G.tone_2491, undefined, t52282, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_26470 = Jround(({ double t52283 = (num(x12_26467) - num(x02_26466)); (t52283 / G.P12_2488); })); double W6_26471 = ((num(x12_26467) - num(x02_26466)) / n3_26470); Value u_26472 = ({ const Value t52284[] = {q2_26449, Value(i_26465)}; call(G.role_2492, undefined, t52284, uint32_t(2)); });
{ double j_26479 = 0.0;
for (; (j_26479 < n3_26470); (j_26479 = (j_26479 + 1.0))) {
{
Value X_26480 = add(x02_26466, Value(((j_26479 + 0.5) * W6_26471))); Value k_26481 = ({ const Value t52286[] = {q2_26449, Value(i_26465), Value(j_26479)}; call(G.panelAt_2503, undefined, t52286, uint32_t(3)); }); double sd_26482 = (equal(k_26481, TX(2025)) ? i_26465 : ({ double t52293 = Jmod(num(({ Value t52289 = ({ Value t52288 = ({ const Value t52287[] = {q2_26449}; call(G.sum2_2504, undefined, t52287, uint32_t(1)); }); add(t52288, Value((i_26465 * 5.0))); }); add(t52289, Value(j_26479)); })), 8.0); (t52293 + (!equal(k_26481, TX(2024)) ? 0.0 : (equal(({ Value t52291; t52291 = ({ const Value t52292 = get(q2_26449, NM(1546), SITE(33046)); if (t52292.none()) goto L52290; get(t52292, NM(9), SITE(33047)); }); L52290: t52291; }), TX(1639)) ? 8.0 : (less(get(q2_26449, NM(77), SITE(33045)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_26480, Value(7.0)), Value(a2_26460), 0) || ((num(X_26480) - 7.0) > b_26461))) {
continue;
}
Value x_26483 = ({ const Value t52294[] = {X_26480, G.Z1_2481}; call(PX_26454, undefined, t52294, uint32_t(2)); }); Value y_26484 = ({ const Value t52295[] = {f3115(X_26480, world_26456), G.Z1_2481}; call(PY_26455, undefined, t52295, uint32_t(2)); });
(void)({ const Value t52296[] = {K_26448, glue({TX(2026), k_26481, TX(470), Value(sd_26482)}), Value(12.02), Value(0.0), Value(G.H3_2482), x_26483, y_26484, Value(((m1_26457 * W6_26471) / 12.0)), Value(function(w3116, "", 1, {k_26481, Value(sd_26482)}, 2)), Value(0.3)}; call(G.lay_5622, undefined, t52296, uint32_t(10)); });
(void)f3117(K_26448, q2_26449, S37_26450, Value(i_26465), k_26481, X_26480, x_26483, y_26484, ((m1_26457 * W6_26471) / 12.0), p_26468, T4_26469);
}
} }
double l_26473 = Jmax(num(x02_26466), a2_26460); double r_26474 = Jmin(num(x12_26467), b_26461); double beat3_26475 = ((std::fabs(num(({ Value t52297 = get(S37_26450, NM(755), SITE(33049)); element(t52297, i_26465); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_26448, NM(94), SITE(33048))) * 7.0)))) : 0.0);
(void)({ const Value t52298 = c2_26451; invoke(t52298, NM(132), SITE(33050), nullptr, uint32_t(0)); });
(void)({ const Value t52299 = c2_26451; ({ const Value t52300[] = {({ const Value t52301[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52301, uint32_t(2)); }), ({ const Value t52302[] = {({ Value t52303 = f3115(Value(l_26473), world_26456); add(t52303, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52302, uint32_t(2)); })}; invoke(t52299, NM(139), SITE(33051), t52300, uint32_t(2)); }); });
(void)({ const Value t52304 = c2_26451; ({ const Value t52305[] = {({ const Value t52306[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52306, uint32_t(2)); }), ({ const Value t52307[] = {({ Value t52308 = f3115(Value(r_26474), world_26456); add(t52308, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52307, uint32_t(2)); })}; invoke(t52304, NM(138), SITE(33052), t52305, uint32_t(2)); }); });
(void)({ const Value t52309 = c2_26451; ({ const Value t52310[] = {({ const Value t52311[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52311, uint32_t(2)); }), ({ const Value t52312[] = {f3115(Value(r_26474), world_26456), G.Z1_2481}; call(PY_26455, undefined, t52312, uint32_t(2)); })}; invoke(t52309, NM(138), SITE(33053), t52310, uint32_t(2)); }); });
(void)({ const Value t52313 = c2_26451; ({ const Value t52314[] = {({ const Value t52315[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52315, uint32_t(2)); }), ({ const Value t52316[] = {f3115(Value(l_26473), world_26456), G.Z1_2481}; call(PY_26455, undefined, t52316, uint32_t(2)); })}; invoke(t52313, NM(138), SITE(33054), t52314, uint32_t(2)); }); });
(void)({ const Value t52317 = c2_26451; invoke(t52317, NM(137), SITE(33055), nullptr, uint32_t(0)); });
{ double j_26486 = 0.0;
for (; (j_26486 < n3_26470); (j_26486 = (j_26486 + 1.0))) {
if (equal(({ const Value t52319[] = {q2_26449, Value(i_26465), Value(j_26486)}; call(G.panelAt_2503, undefined, t52319, uint32_t(3)); }), TX(148))) {
for (Walk t52320(listed({Value((-5.1)), Value(0.5)})); t52320.next();) { Value e_26487 = t52320.now();
{
Value X_26488 = add(add(x02_26466, Value(((j_26486 + 0.5) * W6_26471))), e_26487);
if ((less(add(X_26488, Value(5.0)), Value(l_26473), 0) || less(X_26488, Value(r_26474), 1))) {
continue;
}
Value y_26489 = ({ const Value t52321[] = {add(f3115(X_26488, world_26456), Value(4.75)), G.Z1_2481}; call(PY_26455, undefined, t52321, uint32_t(2)); }); double h4_26490 = (3.0 * m1_26457);
(void)({ const Value t52322 = c2_26451; ({ const Value t52323[] = {({ const Value t52324[] = {X_26488, G.Z1_2481}; call(PX_26454, undefined, t52324, uint32_t(2)); }), y_26489}; invoke(t52322, NM(139), SITE(33056), t52323, uint32_t(2)); }); });
(void)({ const Value t52325 = c2_26451; ({ const Value t52326[] = {({ const Value t52327[] = {X_26488, G.Z1_2481}; call(PX_26454, undefined, t52327, uint32_t(2)); }), add(y_26489, Value(h4_26490))}; invoke(t52325, NM(138), SITE(33057), t52326, uint32_t(2)); }); });
(void)({ const Value t52328 = c2_26451; ({ const Value t52329[] = {({ const Value t52330[] = {add(X_26488, Value(4.6)), G.Z1_2481}; call(PX_26454, undefined, t52330, uint32_t(2)); }), add(y_26489, Value(h4_26490))}; invoke(t52328, NM(138), SITE(33058), t52329, uint32_t(2)); }); });
(void)({ const Value t52331 = c2_26451; ({ const Value t52332[] = {({ const Value t52333[] = {add(X_26488, Value(4.6)), G.Z1_2481}; call(PX_26454, undefined, t52333, uint32_t(2)); }), y_26489}; invoke(t52331, NM(138), SITE(33059), t52332, uint32_t(2)); }); });
(void)({ const Value t52334 = c2_26451; invoke(t52334, NM(137), SITE(33060), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t52337 = ({ const Value t52335 = K_26448; ({ const Value t52336[] = {T4_26469, Value(((0.06 + (0.2 * (1.0 - num(p_26468)))) + (0.08 * beat3_26475)))}; invoke(t52335, NM(188), SITE(33061), t52336, uint32_t(2)); }); }); set(c2_26451, NM(49), t52337, SITE(33062)); t52337; });
(void)({ const Value t52338 = c2_26451; ({ const Value t52339[] = {TX(194)}; invoke(t52338, NM(134), SITE(33063), t52339, uint32_t(1)); }); });
(void)({ const Value t52340 = c2_26451; invoke(t52340, NM(132), SITE(33064), nullptr, uint32_t(0)); });
(void)({ const Value t52341 = c2_26451; ({ const Value t52342[] = {({ const Value t52343[] = {Value(l_26473), G.Z0_2480}; call(PX_26454, undefined, t52343, uint32_t(2)); }), ({ const Value t52344[] = {({ Value t52345 = f3115(Value(l_26473), world_26456); add(t52345, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26455, undefined, t52344, uint32_t(2)); })}; invoke(t52341, NM(139), SITE(33065), t52342, uint32_t(2)); }); });
(void)({ const Value t52346 = c2_26451; ({ const Value t52347[] = {({ const Value t52348[] = {Value(r_26474), G.Z0_2480}; call(PX_26454, undefined, t52348, uint32_t(2)); }), ({ const Value t52349[] = {({ Value t52350 = f3115(Value(r_26474), world_26456); add(t52350, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26455, undefined, t52349, uint32_t(2)); })}; invoke(t52346, NM(138), SITE(33066), t52347, uint32_t(2)); }); });
(void)({ const Value t52351 = c2_26451; ({ const Value t52352[] = {({ const Value t52353[] = {Value(r_26474), G.Z1_2481}; call(PX_26454, undefined, t52353, uint32_t(2)); }), ({ const Value t52354[] = {({ Value t52355 = f3115(Value(r_26474), world_26456); add(t52355, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52354, uint32_t(2)); })}; invoke(t52351, NM(138), SITE(33067), t52352, uint32_t(2)); }); });
(void)({ const Value t52356 = c2_26451; ({ const Value t52357[] = {({ const Value t52358[] = {Value(l_26473), G.Z1_2481}; call(PX_26454, undefined, t52358, uint32_t(2)); }), ({ const Value t52359[] = {({ Value t52360 = f3115(Value(l_26473), world_26456); add(t52360, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26455, undefined, t52359, uint32_t(2)); })}; invoke(t52356, NM(138), SITE(33068), t52357, uint32_t(2)); }); });
(void)({ const Value t52361 = c2_26451; invoke(t52361, NM(137), SITE(33069), nullptr, uint32_t(0)); });
(void)({ const Value t52363 = ({ const Value t52362[] = {K_26448, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_26469}; call(G.lit3_2490, undefined, t52362, uint32_t(4)); }); set(c2_26451, NM(49), t52363, SITE(33070)); t52363; });
(void)({ const Value t52364 = c2_26451; invoke(t52364, NM(134), SITE(33071), nullptr, uint32_t(0)); });
double zl_26476 = 33.0; Value y02_26477 = ({ const Value t52365[] = {Value((num(({ Value t52366 = f3115(Value(l_26473), world_26456); add(t52366, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52365, uint32_t(2)); }); Value y12_26478 = ({ const Value t52367[] = {Value((num(({ Value t52368 = f3115(Value(r_26474), world_26456); add(t52368, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52367, uint32_t(2)); });
(void)({ const Value t52369 = c2_26451; invoke(t52369, NM(132), SITE(33072), nullptr, uint32_t(0)); });
{ double X_26491 = (std::ceil((l_26473 / 6.0)) * 6.0);
for (; (X_26491 < r_26474); (void)(X_26491 = (X_26491 + 6.0))) {
{
if ((({ double t52371 = (X_26491 - 1.9); less(Value(t52371), add(x02_26466, Value(1.0)), 0); }) || ({ double t52372 = (X_26491 + 1.9); (t52372 > (num(x12_26467) - 1.0)); }))) {
continue;
}
(void)({ const Value t52373 = c2_26451; ({ const Value t52374[] = {({ const Value t52375[] = {Value((X_26491 - 1.9)), Value(zl_26476)}; call(PX_26454, undefined, t52375, uint32_t(2)); }), ({ const Value t52376[] = {Value((num(({ Value t52377 = f3115(Value(X_26491), world_26456); add(t52377, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52376, uint32_t(2)); })}; invoke(t52373, NM(139), SITE(33073), t52374, uint32_t(2)); }); });
(void)({ const Value t52378 = c2_26451; ({ const Value t52379[] = {({ const Value t52380[] = {Value((X_26491 + 1.9)), Value(zl_26476)}; call(PX_26454, undefined, t52380, uint32_t(2)); }), ({ const Value t52381[] = {Value((num(({ Value t52382 = f3115(Value(X_26491), world_26456); add(t52382, Value(G.H3_2482)); })) - 0.06)), Value(zl_26476)}; call(PY_26455, undefined, t52381, uint32_t(2)); })}; invoke(t52378, NM(138), SITE(33074), t52379, uint32_t(2)); }); });
}
} }
(void)({ const Value t52387 = ({ const Value t52383 = K_26448; ({ const Value t52384[] = {({ const Value t52385 = K_26448; ({ const Value t52386[] = {T4_26469, G.WHITE19_2484, Value(0.45)}; invoke(t52385, NM(189), SITE(33075), t52386, uint32_t(3)); }); }), Value(0.95)}; invoke(t52383, NM(188), SITE(33076), t52384, uint32_t(2)); }); }); set(c2_26451, NM(131), t52387, SITE(33077)); t52387; });
(void)({ const double t52388 = Jmax(1.4, (0.14 * m0_26458)); set(c2_26451, NM(135), Value(t52388), SITE(33078)); t52388; });
(void)({ const Value t52389 = c2_26451; invoke(t52389, NM(136), SITE(33079), nullptr, uint32_t(0)); });
(void)({ const Value t52392 = ({ const Value t52390 = K_26448; ({ const Value t52391[] = {T4_26469, Value(0.22)}; invoke(t52390, NM(188), SITE(33080), t52391, uint32_t(2)); }); }); set(c2_26451, NM(131), t52392, SITE(33081)); t52392; });
(void)({ const double t52393 = Jmax(5.0, (0.7 * m0_26458)); set(c2_26451, NM(135), Value(t52393), SITE(33082)); t52393; });
(void)({ const Value t52394 = c2_26451; invoke(t52394, NM(136), SITE(33083), nullptr, uint32_t(0)); });
(void)({ y02_26477; undefined; });
(void)({ y12_26478; undefined; });
(void)({ u_26472; undefined; });
}
} }
for (Walk t52395(get(q2_26449, NM(1547), SITE(33084))); t52395.next();) { Value x_26492 = t52395.now();
if ((less(x_26492, Value((a2_26460 - 4.0)), 1) && less(x_26492, Value((b_26461 + 4.0)), 0))) {
(void)f3125(K_26448, q2_26449, S37_26450, x_26492);
}
}
(void)({ cold3_26463; undefined; });
}
}
return undefined;
}
// fit3 85709
Value f3118(Value t_26518, double h5_26519, Value q__26520, Value P14_26504, Value K_26493) { Globals& G = *now_; 
return ({ const Value t52499 = P14_26504; ({ const Value t52500[] = {t_26518, Value((-1.65)), Value(3.7), Value(Jmin(h5_26519, (4.5 / (num(lengthOf(t_26518, SITE(33143))) * 0.44)))), ({ const Value t52501[] = {K_26493, q__26520, Value(0.95)}; call(G.lit3_2490, undefined, t52501, uint32_t(3)); })}; invoke(t52499, NM(60), SITE(33144), t52500, uint32_t(5)); }); });
}
// function 85980
Value w3139(const Call& c) { (void)c;     Value v_26678 = c[0]; 
return Value((num(v_26678) * 0.7));
}
// house5 87924
Value f3215(Value K_27218, Value P14_27219, Value r_27220, Value mat5_27221, double i_27222, double G14_27223, Value name_27224) { Globals& G = *now_; 
const Value t54028 = K_27218; needObject(t54028); Value L2_27225 = get(t54028, NM(190), SITE(34089)); Value c2_27226 = get(t54028, NM(99), SITE(34090)); Value kind3_27228 = (truthy(double(i32(i_27222) & i32(1.0))) ? ({ const Value t54031 = ({ const Value t54029 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54030[] = {Value(function(w3217, "", 1, {Value(i_27222), K_27218}, 2))}; invoke(t54029, NM(41), SITE(34091), t54030, uint32_t(1)); }); }); ({ const Value t54032[] = {Value(function(w3218, "", 1, {Value(i_27222), K_27218}, 2))}; invoke(t54031, NM(326), SITE(34092), t54032, uint32_t(1)); }); }) : Value(f3216(i_27222, K_27218))); Value wall4_27229 = ({ const Value t54033[] = {({ Value t54035 = G.HULL4_2571; element(t54035, double(i32((num(({ const Value t54034[] = {Value(2.0)}; call(r_27220, undefined, t54034, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27221, undefined, t54033, uint32_t(1)); }); Value dark4_27230 = ({ const Value t54036[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_27221, undefined, t54036, uint32_t(1)); }); Value col_27231 = ({ Value t54038 = listed({G.CYAN2_2566, G.AMBER3_2568, G.ROSE3_2569, G.MINT2_2570, G.VIOLET2_2567}); element(t54038, double(i32((num(({ const Value t54037[] = {Value(3.0)}; call(r_27220, undefined, t54037, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm14_27232 = ({ const Value t54039 = K_27218; ({ const Value t54040[] = {({ const Value t54041 = K_27218; ({ const Value t54042[] = {({ const Value t54043 = mat5_27221; ({ const Value t54044[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t54043, NM(1593), SITE(34093), t54044, uint32_t(1)); }); }), G.WARM20_2563, Value((0.82 * num(({ const Value t54045 = L2_27225; ({ const Value t54046[] = {({ const Value t54047[] = {Value(4.0)}; call(r_27220, undefined, t54047, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t54045, NM(171), SITE(34094), t54046, uint32_t(4)); }); }))))}; invoke(t54041, NM(189), SITE(34095), t54042, uint32_t(3)); }); })}; invoke(t54039, NM(188), SITE(34096), t54040, uint32_t(1)); }); });

if (equal(kind3_27228, Value(0.0))) {
{
(void)f3196(K_27218, P14_27219, Value(9.0), Value(8.4), made(SHAPE(499), {mat5_27221, Value(i_27222), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, 8.6, 1.1, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(1.0))) {
{
for (Walk t54048(({ Arr* t54050 = array(3); t54050->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t54050->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t54050, (less(({ const Value t54051[] = {Value(6.0)}; call(r_27220, undefined, t54051, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t54050}; })); t54048.next();) { const Value t54049 = listOf(t54048.now()); Value x_27245 = element(t54049, 0.0); Value y_27246 = element(t54049, 1.0); Value w_27247 = element(t54049, 2.0);
{
(void)({ const Value t54052 = P14_27219; ({ const Value t54053[] = {listed({listed({add(x_27245, Value(1.0)), y_27246}), listed({x_27245, add(y_27246, Value(0.4)), x_27245, add(y_27246, Value(2.2))}), listed({x_27245, add(y_27246, Value(4.2)), add(x_27245, Value(1.2)), add(y_27246, Value(4.4))}), listed({Value((num(add(x_27245, w_27247)) - 1.2)), add(y_27246, Value(4.4))}), listed({add(x_27245, w_27247), add(y_27246, Value(4.2)), add(x_27245, w_27247), add(y_27246, Value(2.2))}), listed({add(x_27245, w_27247), add(y_27246, Value(0.4)), Value((num(add(x_27245, w_27247)) - 1.0)), y_27246})}), wall4_27229}; invoke(t54052, NM(456), SITE(34097), t54053, uint32_t(2)); }); });
(void)({ const Value t54054 = P14_27219; ({ const Value t54055[] = {listed({listed({listed({add(x_27245, Value((num(w_27247) * 0.3))), add(y_27246, Value(0.1))}), listed({add(x_27245, Value((num(w_27247) * 0.3))), add(y_27246, Value(4.3))})}), listed({listed({add(x_27245, Value((num(w_27247) * 0.7))), add(y_27246, Value(0.1))}), listed({add(x_27245, Value((num(w_27247) * 0.7))), add(y_27246, Value(4.3))})})}), null, Value(0.7)}; invoke(t54054, NM(205), SITE(34098), t54055, uint32_t(3)); }); });
{ double e_27248 = 0.0;
for (; ({ double t54057 = e_27248; (t54057 < std::floor((num(w_27247) / 3.4))); }); (e_27248 = (e_27248 + 1.0))) {
if (truthy(({ const Value t54059 = y_27246; truthy(t54059) ? t54059 : Value((std::fabs((num(({ Value t54058 = add(x_27245, Value(2.0)); add(t54058, Value((e_27248 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t54060 = P14_27219; ({ const Value t54061[] = {({ Value t54062 = add(x_27245, Value(2.0)); add(t54062, Value((e_27248 * 3.4))); }), add(y_27246, Value(2.5)), Value(0.85), ({ const Value t54063[] = {K_27218, ({ const Value t54064[] = {Value(i_27222), Value(e_27248), Value(double(i32(num(y_27246)) | i32(0.0)))}; call(G.hash_29, undefined, t54064, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54063, uint32_t(2)); }), Value(true)}; invoke(t54060, NM(207), SITE(34099), t54061, uint32_t(5)); }); });
}
} }
}
}
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, (less(({ const Value t54065[] = {Value(6.0)}; call(r_27220, undefined, t54065, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(2.0))) {
{
(void)({ const Value t54066 = P14_27219; ({ const Value t54067[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_27229}; invoke(t54066, NM(456), SITE(34100), t54067, uint32_t(2)); }); });
for (Walk t54068(listed({Value(0.82), Value(0.64)})); t54068.next();) { Value u_27249 = t54068.now();
(void)({ const Value t54069 = P14_27219; ({ const Value t54070[] = {listed({({ const Value t54071 = global(NM(126), SITE(34101)); ({ const Value t54072[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w3222, "", 2, {u_27249}, 2))}; invoke(t54071, NM(127), SITE(34102), t54072, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t54069, NM(205), SITE(34103), t54070, uint32_t(3)); }); });
}
(void)({ const Value t54073 = P14_27219; ({ const Value t54074[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm14_27232}; invoke(t54073, NM(456), SITE(34104), t54074, uint32_t(2)); }); });
(void)({ const Value t54075 = P14_27219; ({ const Value t54076[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t54075, NM(205), SITE(34105), t54076, uint32_t(3)); }); });
if (less(({ const Value t54077[] = {Value(7.0)}; call(r_27220, undefined, t54077, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54078 = P14_27219; ({ const Value t54079[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t54080[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_27221, undefined, t54080, uint32_t(1)); })}; invoke(t54078, NM(456), SITE(34106), t54079, uint32_t(2)); }); });
}
}
(void)f3219(9.0, 7.3, 1.05, 0.0, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
if (equal(kind3_27228, Value(3.0))) {
{
double h4_27253 = (8.0 + (5.0 * num(({ const Value t54081[] = {Value(8.0)}; call(r_27220, undefined, t54081, uint32_t(1)); }))));
(void)({ const Value t54082 = P14_27219; ({ const Value t54083[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_27253 * 0.6))}), listed({Value(1.6), Value(h4_27253), Value(5.0), Value(h4_27253)}), listed({Value(11.0), Value((h4_27253 * 1.04))}), listed({Value(16.6), Value(h4_27253), Value(16.8), Value((h4_27253 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_27229}; invoke(t54082, NM(456), SITE(34107), t54083, uint32_t(2)); }); });
(void)({ const Value t54084 = c2_27226; const Value t54086 = get(t54084, NM(151), SITE(34108)); const double t54087 = (num(t54086) * 0.45); set(t54084, NM(151), Value(t54087), SITE(34109)); t54087; });
(void)({ const Value t54088 = P14_27219; ({ const Value t54089[] = {({ const Value t54090 = global(NM(126), SITE(34110)); ({ const Value t54091[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3223, "", 2, {Value(h4_27253)}, 2))}; invoke(t54090, NM(127), SITE(34111), t54091, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t54088, NM(205), SITE(34112), t54089, uint32_t(3)); }); });
(void)({ const Value t54092 = c2_27226; const Value t54094 = get(t54092, NM(151), SITE(34113)); const double t54095 = (num(t54094) / 0.45); set(t54092, NM(151), Value(t54095), SITE(34114)); t54095; });
{ double y_27256 = 4.0;
for (; (y_27256 < (h4_27253 - 2.0)); (void)(y_27256 = (y_27256 + 3.4))) {
{ double e_27257 = 0.0;
for (; (e_27257 < 4.0); (e_27257 = (e_27257 + 1.0))) {
(void)({ const Value t54098 = P14_27219; ({ const Value t54099[] = {listed({listed({Value((3.4 + (e_27257 * 3.4))), Value(y_27256)}), listed({Value((3.4 + (e_27257 * 3.4))), Value((y_27256 + 1.7)), Value((4.2 + (e_27257 * 3.4))), Value((y_27256 + 1.7))}), listed({Value((5.0 + (e_27257 * 3.4))), Value((y_27256 + 1.7)), Value((5.0 + (e_27257 * 3.4))), Value(y_27256)})}), ({ const Value t54100[] = {K_27218, ({ const Value t54101[] = {Value(i_27222), Value(e_27257), Value(double(i32(y_27256) | i32(0.0)))}; call(G.hash_29, undefined, t54101, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54100, uint32_t(2)); })}; invoke(t54098, NM(456), SITE(34115), t54099, uint32_t(2)); }); });
} }
} }
(void)f3221(9.0, MISSING, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3219(9.0, (h4_27253 + 0.8), MISSING, MISSING, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
}
} else {
{
double tall_27258 = (2.0 + double(i32((num(({ const Value t54102[] = {Value(9.0)}; call(r_27220, undefined, t54102, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3219(9.0, (1.55 + (tall_27258 * 4.0)), 1.1, 0.7, P14_27219, name_27224, mat5_27221, K_27218, col_27231, L2_27225, r_27220);
{ double e_27259 = 0.0;
for (; (e_27259 < 3.0); (e_27259 = (e_27259 + 1.0))) {
{ double y_27260 = 0.0;
for (; (y_27260 < tall_27258); (y_27260 = (y_27260 + 1.0))) {
{
(void)({ const Value t54105 = P14_27219; ({ const Value t54106[] = {Value((0.6 + (e_27259 * 5.8))), Value((1.2 + (y_27260 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t54108 = double(i32(y_27260) & i32(1.0)); double(i32(t54108) ^ i32(double(i32(e_27259) & i32(1.0)))); })) ? wall4_27229 : ({ const Value t54107[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_27221, undefined, t54107, uint32_t(1)); }))}; invoke(t54105, NM(204), SITE(34116), t54106, uint32_t(5)); }); });
if (truthy(({ const bool t54109 = !(e_27259 == 1.0); t54109 ? Value(t54109) : Value(y_27260); }))) {
(void)({ const Value t54110 = P14_27219; ({ const Value t54111[] = {Value((1.6 + (e_27259 * 5.8))), Value((2.2 + (y_27260 * 4.0))), Value(3.2), Value(1.6), ({ const Value t54112[] = {K_27218, ({ const Value t54113[] = {Value(i_27222), Value(e_27259), Value(y_27260)}; call(G.hash_29, undefined, t54113, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54112, uint32_t(2)); })}; invoke(t54110, NM(204), SITE(34117), t54111, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t54114 = P14_27219; ({ const Value t54115[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t54114, NM(205), SITE(34118), t54115, uint32_t(3)); }); });
(void)({ const Value t54116 = P14_27219; ({ const Value t54117[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t54118[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_27221, undefined, t54118, uint32_t(1)); })}; invoke(t54116, NM(203), SITE(34119), t54117, uint32_t(2)); }); });
(void)f3221(9.0, 1.25, P14_27219, dark4_27230, warm14_27232, L2_27225, K_27218);
(void)f3200(K_27218, P14_27219, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t54119[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_27221, undefined, t54119, uint32_t(1)); }), dark4_27230);
}
}
}
}
}
return undefined;
}
// function 89162
Value w3266(const Call& c) { (void)c;   const double a2_27622 = num(c.fn->held_()[0]);  Value __27628 = c[0]; Value e_27629 = c[1]; 
return add(Value(a2_27622), e_27629);
}
// function 90213
Value w3366(const Call& c) { (void)c;   const Value X_28377 = c.fn->held_()[0];  Value e_28379 = c[0]; 
return Value(((equal(get(e_28379, NM(9), SITE(35535)), TX(17)) || equal(get(e_28379, NM(9), SITE(35536)), TX(18))) ? (std::fabs((num(X_28377) - num(get(e_28379, NM(81), SITE(35529))))) < 90.0) : (((!equal(get(e_28379, NM(9), SITE(35530)), TX(159)) && !equal(get(e_28379, NM(9), SITE(35531)), TX(97))) && less(X_28377, Value((num(get(e_28379, NM(81), SITE(35532))) - 4.0)), 1)) && less(X_28377, add(({ const Value t56817 = get(e_28379, NM(82), SITE(35533)); !t56817.none() ? t56817 : get(e_28379, NM(81), SITE(35534)); }), Value(4.0)), 0))));
}
// farwall 92368
Value f3466(Value K_29157) { Globals& G = *now_; 
if ((!truthy(get(({ Value t59074 = get(K_29157, NM(344), SITE(36623)); element(t59074, get(K_29157, NM(345), SITE(36624))); }), NM(1152), SITE(36625))) && !truthy(get(({ Value t59075 = get(K_29157, NM(344), SITE(36626)); element(t59075, get(K_29157, NM(347), SITE(36627))); }), NM(1152), SITE(36628))))) {
return undefined;
}
const Value t59076 = K_29157; needObject(t59076); Value L2_29158 = get(t59076, NM(190), SITE(36629)); Value css11_29159 = get(t59076, NM(188), SITE(36630)); Value mixc12_29160 = get(t59076, NM(189), SITE(36631)); Value f3_29161 = get(t59076, NM(154), SITE(36632)); Value dz_29162 = get(t59076, NM(249), SITE(36633)); Value PX_29163 = get(t59076, NM(260), SITE(36634)); Value PY_29164 = get(t59076, NM(261), SITE(36635)); Value world_29165 = get(t59076, NM(90), SITE(36636)); Value c2_29166 = get(t59076, NM(99), SITE(36637)); Value z_29167 = add(get(K_29157, NM(1359), SITE(36638)), Value(0.7)); double m3_29168 = (num(f3_29161) / num(add(z_29167, dz_29162))); Value F6_29169 = ({ const Value t59077[] = {K_29157}; call(G.near6_1913, undefined, t59077, uint32_t(1)); }); double thin2_29170 = (1.0 - (0.8 * num(({ const Value t59078[] = {Value(((num(get(K_29157, NM(343), SITE(36639))) * m3_29168) / 14.0))}; call(G.clamp_25, undefined, t59078, uint32_t(1)); }))));
for (Walk t59079(({ const Value t59081[] = {K_29157, Value(10.0), Value(function(w3467, "", 1, {K_29157}, 2))}; call(G.runs2_2775, undefined, t59081, uint32_t(3)); })); t59079.next();) { const Value t59080 = listOf(t59079.now()); Value a2_29172 = element(t59080, 0.0); Value b_29173 = element(t59080, 1.0);
{
(void)({ const Value t59082[] = {K_29157, a2_29172, b_29173, z_29167, Value((-0.2)), Value(1.05), ({ const Value t59083[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_29169, undefined, t59083, uint32_t(1)); })}; call(G.band2_2776, undefined, t59082, uint32_t(7)); });
(void)({ const Value t59084[] = {K_29157, a2_29172, b_29173, z_29167, Value(0.93), Value(1.05), ({ const Value t59085[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_29169, undefined, t59085, uint32_t(1)); })}; call(G.band2_2776, undefined, t59084, uint32_t(7)); });
for (Walk t59086(({ const Value t59088[] = {K_29157, Value(10.0), Value(function(w3468, "", 1, {a2_29172, b_29173, world_29165}, 2))}; call(G.runs2_2775, undefined, t59088, uint32_t(3)); })); t59086.next();) { const Value t59087 = listOf(t59086.now()); Value p_29175 = element(t59087, 0.0); Value q2_29176 = element(t59087, 1.0);
{
bool clear_29177 = less(({ const Value t59089[] = {get(world_29165, NM(72), SITE(36640)), Value(4812.0), Value(std::floor((num(p_29175) / 400.0)))}; call(G.hash_29, undefined, t59089, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t59090[] = {K_29157, p_29175, q2_29176, z_29167, Value(1.05), Value(3.1), (clear_29177 ? ({ const Value t59091[] = {({ const Value t59092[] = {({ const Value t59093 = L2_29158; ({ const Value t59094[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t59093, NM(229), SITE(36641), t59094, uint32_t(1)); }); }), get(L2_29158, NM(238), SITE(36642)), Value(0.5)}; call(mixc12_29160, undefined, t59092, uint32_t(3)); }), Value(0.34)}; call(css11_29159, undefined, t59091, uint32_t(2)); }) : ({ const Value t59095[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_29169, undefined, t59095, uint32_t(1)); }))}; call(G.band2_2776, undefined, t59090, uint32_t(7)); });
if (!clear_29177) {
(void)({ const Value t59096[] = {K_29157, p_29175, q2_29176, z_29167, Value(1.7), Value(1.86), ({ const Value t59097[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_29169, undefined, t59097, uint32_t(1)); })}; call(G.band2_2776, undefined, t59096, uint32_t(7)); });
}
(void)({ const Value t59098[] = {K_29157, p_29175, q2_29176, z_29167, Value(4.0), Value(1.05), Value(3.15), ({ const Value t59099[] = {({ const Value t59100[] = {({ const Value t59101 = L2_29158; ({ const Value t59102[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59101, NM(229), SITE(36643), t59102, uint32_t(1)); }); }), get(L2_29158, NM(62), SITE(36644)), Value(0.2)}; call(mixc12_29160, undefined, t59100, uint32_t(3)); }), Value((0.75 * thin2_29170))}; call(css11_29159, undefined, t59099, uint32_t(2)); }), Value(1.1)}; call(G.posts_2777, undefined, t59098, uint32_t(9)); });
(void)({ const Value t59103[] = {K_29157, p_29175, q2_29176, z_29167, Value(3.05), Value(3.2), ({ const Value t59104[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_29169, undefined, t59104, uint32_t(1)); })}; call(G.band2_2776, undefined, t59103, uint32_t(7)); });
}
}
(void)({ const Value t59105[] = {K_29157, a2_29172, b_29173, z_29167, Value(8.0), Value(0.0), Value(0.95), ({ const Value t59106[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_29170))}; call(css11_29159, undefined, t59106, uint32_t(2)); }), Value(1.0)}; call(G.posts_2777, undefined, t59105, uint32_t(9)); });
{ double X_29178 = (std::ceil((num(a2_29172) / 40.0)) * 40.0);
for (; less(Value(X_29178), b_29173, 0); (void)(X_29178 = (X_29178 + 40.0))) {
{
Value x_29179 = ({ const Value t59108[] = {Value(X_29178), z_29167}; call(PX_29163, undefined, t59108, uint32_t(2)); }); Value y_29180 = ({ const Value t59109[] = {add(({ const Value t59110 = world_29165; ({ const Value t59111[] = {Value(X_29178)}; invoke(t59110, NM(338), SITE(36645), t59111, uint32_t(1)); }); }), Value(9.4)), z_29167}; call(PY_29164, undefined, t59109, uint32_t(2)); });
(void)({ const Value t59112 = c2_29166; invoke(t59112, NM(132), SITE(36646), nullptr, uint32_t(0)); });
(void)({ const Value t59113 = c2_29166; ({ const Value t59114[] = {x_29179, ({ const Value t59115[] = {add(({ const Value t59116 = world_29165; ({ const Value t59117[] = {Value(X_29178)}; invoke(t59116, NM(338), SITE(36647), t59117, uint32_t(1)); }); }), Value(1.0)), z_29167}; call(PY_29164, undefined, t59115, uint32_t(2)); })}; invoke(t59113, NM(139), SITE(36648), t59114, uint32_t(2)); }); });
(void)({ const Value t59118 = c2_29166; ({ const Value t59119[] = {x_29179, y_29180}; invoke(t59118, NM(138), SITE(36649), t59119, uint32_t(2)); }); });
(void)({ const Value t59120 = c2_29166; ({ const Value t59121[] = {x_29179, Value((num(y_29180) - (0.7 * m3_29168))), add(x_29179, Value((1.9 * m3_29168))), Value((num(y_29180) - (0.8 * m3_29168)))}; invoke(t59120, NM(322), SITE(36650), t59121, uint32_t(4)); }); });
(void)({ const Value t59123 = ({ const Value t59122[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_29169, undefined, t59122, uint32_t(1)); }); set(c2_29166, NM(131), t59123, SITE(36651)); t59123; });
(void)({ const double t59124 = 1.5; set(c2_29166, NM(135), Value(t59124), SITE(36652)); t59124; });
(void)({ const Value t59125 = c2_29166; invoke(t59125, NM(136), SITE(36653), nullptr, uint32_t(0)); });
(void)({ const Value t59131 = ({ const Value t59126[] = {({ const Value t59127[] = {({ const Value t59128 = L2_29158; ({ const Value t59129[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t59128, NM(229), SITE(36654), t59129, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t59130[] = {K_29157}; call(G.eve3_2639, undefined, t59130, uint32_t(1)); })}; call(mixc12_29160, undefined, t59127, uint32_t(3)); })}; call(css11_29159, undefined, t59126, uint32_t(1)); }); set(c2_29166, NM(49), t59131, SITE(36655)); t59131; });
(void)({ const Value t59132 = c2_29166; ({ const Value t59133[] = {add(x_29179, Value((1.5 * m3_29168))), Value((num(y_29180) - (0.92 * m3_29168))), Value((1.1 * m3_29168)), Value((0.2 * m3_29168))}; invoke(t59132, NM(235), SITE(36656), t59133, uint32_t(4)); }); });
if (less(({ const Value t59134[] = {K_29157}; call(G.eve3_2639, undefined, t59134, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59135[] = {K_29157, add(x_29179, Value((2.0 * m3_29168))), Value((num(y_29180) - (0.7 * m3_29168))), Value((3.6 * m3_29168)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t59136[] = {K_29157}; call(G.eve3_2639, undefined, t59136, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t59135, uint32_t(6)); });
}
}
} }
if (less(({ const Value t59137[] = {K_29157}; call(G.eve3_2639, undefined, t59137, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_29181 = (std::ceil((num(a2_29172) / 8.0)) * 8.0);
for (; less(Value(X_29181), b_29173, 0); (void)(X_29181 = (X_29181 + 8.0))) {
{
(void)({ const Value t59141 = ({ const Value t59139[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t59140[] = {K_29157}; call(G.eve3_2639, undefined, t59140, uint32_t(1)); }))) * thin2_29170))}; call(css11_29159, undefined, t59139, uint32_t(2)); }); set(c2_29166, NM(49), t59141, SITE(36657)); t59141; });
(void)({ const Value t59142 = c2_29166; ({ const Value t59143[] = {Value((num(({ const Value t59144[] = {Value(X_29181), z_29167}; call(PX_29163, undefined, t59144, uint32_t(2)); })) - 1.0)), ({ const Value t59145[] = {add(({ const Value t59146 = world_29165; ({ const Value t59147[] = {Value(X_29181)}; invoke(t59146, NM(338), SITE(36658), t59147, uint32_t(1)); }); }), Value(0.8)), z_29167}; call(PY_29164, undefined, t59145, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t59142, NM(235), SITE(36659), t59143, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// closePath 94882
Value w3494(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];   
(void)(cur_29345->v = null);
(void)({ const Value t59590 = get(own8_29342, NM(137), SITE(36919)); ({ const Value t59591[] = {self}; invoke(t59590, NM(272), SITE(36920), t59591, uint32_t(1)); }); });
return undefined;
}
// cut3 95911
Value f3538(Value s2_29646, Value p_29634) { Globals& G = *now_; 
Value lo_29647 = Value(1000000000.0); Value hi_29648 = Value((-1000000000.0));
{ double i_29649 = 0.0;
for (; ({ double t59982 = i_29649; less(Value(t59982), lengthOf(p_29634, SITE(37098)), 0); }); (i_29649 = (i_29649 + 1.0))) {
{
Value q2_29650 = element(p_29634, i_29649); Value r_29651 = element(p_29634, ({ double t59983 = (i_29649 + 1.0); Jmod(t59983, num(lengthOf(p_29634, SITE(37099)))); })); double d_29652 = ({ Value t59984 = element(r_29651, 0.0); (num(t59984) - num(element(q2_29650, 0.0))); });
if ((std::fabs(d_29652) < 0.000001)) {
{
if ((std::fabs((num(element(q2_29650, 0.0)) - num(s2_29646))) < 0.002)) {
{
(void)(lo_29647 = ({ const Value t59985[] = {lo_29647, element(q2_29650, 1.0), element(r_29651, 1.0)}; call(G.min10_2909, undefined, t59985, uint32_t(3)); }));
(void)(hi_29648 = ({ const Value t59986[] = {hi_29648, element(q2_29650, 1.0), element(r_29651, 1.0)}; call(G.max10_2910, undefined, t59986, uint32_t(3)); }));
}
}
continue;
}
}
double u_29653 = ((num(s2_29646) - num(element(q2_29650, 0.0))) / d_29652);
if (((u_29653 < (-0.000001)) || (u_29653 > (1.0 + 0.000001)))) {
continue;
}
Value o_29654 = ({ Value t59988 = element(q2_29650, 1.0); add(t59988, Value((({ Value t59987 = element(r_29651, 1.0); (num(t59987) - num(element(q2_29650, 1.0))); }) * u_29653))); });
(void)(lo_29647 = ({ const Value t59989[] = {lo_29647, o_29654}; call(G.min10_2909, undefined, t59989, uint32_t(2)); }));
(void)(hi_29648 = ({ const Value t59990[] = {hi_29648, o_29654}; call(G.max10_2910, undefined, t59990, uint32_t(2)); }));
}
} }
return (({ Value t59991 = hi_29648; less(t59991, lo_29647, 3); }) ? listed({lo_29647, hi_29648}) : null);
}
// function 97947
Value w3578(const Call& c) { (void)c;     Value s2_30033 = c[0]; 
return listed({get(s2_30033, NM(598), SITE(37828)), (truthy(get(s2_30033, NM(209), SITE(37832))) ? get(get(s2_30033, NM(209), SITE(37829)), NM(599), SITE(37830)) : get(s2_30033, NM(599), SITE(37831)))});
}
// function 98335
Value w3641(const Call& c) { (void)c;     Value q2_30338 = c[0]; 
return get(q2_30338, NM(155), SITE(38328));
}
// p 99742
Value f3779(double q2_31125, double k_31126, double X_31116, Value o_31117, double r_31119, Value y_31118, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
return ({ Value t62704 = add(o_31117, Value(((std::cos(q2_31125) * r_31119) * k_31126))); f3781(Value(X_31116), t62704, add(y_31118, Value(((std::sin(q2_31125) * r_31119) * k_31126))), out7_31086, cache2_31091, sc_31084, S03_31088); });
}
// draw 101984
Value w3864(const Call& c) { (void)c;   const double tail3_31674 = num(c.fn->held_()[0]); const Value all6_31675 = c.fn->held_()[1];  Value c2_31677 = c[0]; Value k_31678 = c[1]; 
(void)({ const Value t63374 = c2_31677; invoke(t63374, NM(54), SITE(39612), nullptr, uint32_t(0)); });
(void)({ const Value t63375 = c2_31677; ({ const Value t63376[] = {Value((((-tail3_31674) * 100.0) * num(k_31678))), Value(0.0)}; invoke(t63375, NM(153), SITE(39613), t63376, uint32_t(2)); }); });
(void)({ const Value t63377 = all6_31675; ({ const Value t63378[] = {c2_31677, k_31678}; invoke(t63377, NM(271), SITE(39614), t63378, uint32_t(2)); }); });
(void)({ const Value t63379 = c2_31677; invoke(t63379, NM(61), SITE(39615), nullptr, uint32_t(0)); });
return undefined;
}
// function 102445
Value w3963(const Call& c) { (void)c;      
return null;
}
// function 102551
Value w3990(const Call& c) { (void)c;     Value q2_32341 = c[0]; 
return Value((({ Value t64531 = element(q2_32341, 0.0); (num(t64531) - (num(element(q2_32341, 2.0)) / 2.0)); }) - 1.0));
}
// function 102593
Value w3993(const Call& c) { (void)c;   const Value roof4_31973 = c.fn->held_()[0]; const double H5_32367 = num(c.fn->held_()[1]); Box* run9_32368 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_32354 = c.fn->held_()[3]; const double dz_32358 = num(c.fn->held_()[4]); Box* best2_32369 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_32370 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_32377 = c[0]; Value i_32378 = c[1]; 
(void)(run9_32368->v = (truthy(({ const Value t64533 = ({ const Value t64532 = t_32377; !truthy(t64532) ? t64532 : Value(less(t_32377, add(roof4_31973, Value(((H5_32367 - num(roof4_31973)) * 0.55))), 1)); }); !truthy(t64533) ? t64533 : Value((!truthy(run9_32368->v) || (std::fabs((num(t_32377) - num(element(top2_32354, (num(i_32378) - 1.0))))) < 9.0))); })) ? add(run9_32368->v, Value(dz_32358)) : Value(0.0)));
if (({ Value t64534 = run9_32368->v; less(t64534, best2_32369->v, 1); })) {
{
(void)(best2_32369->v = run9_32368->v);
(void)(end_32370->v = i_32378);
}
}
return undefined;
}
// function 131522
Value w4194(const Call& c) { (void)c;   const Value fun_33577 = c.fn->held_()[0];  Value c2_33582 = c[0]; 
return Value(!f4193(c2_33582));
}
// speed 132133
double f4220(double k_33700, Value pos_33689) { Globals& G = *now_; 
return (({ double t67565 = ({ Value t67564 = ({ const Value t67562[] = {pos_33689, Value(((k_33700 / 2.0) + 1.2))}; call(G.at8_3947, undefined, t67562, uint32_t(2)); }); (num(t67564) - num(({ const Value t67563[] = {pos_33689, Value(((k_33700 / 2.0) - 1.2))}; call(G.at8_3947, undefined, t67563, uint32_t(2)); }))); }); (t67565 / (Jmin(((k_33700 / 2.0) + 1.2), (num(lengthOf(pos_33689, SITE(41755))) - 1.0)) - Jmax(((k_33700 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 139736
Value w4377(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34266 = c.fn->held_()[0]; Box* n3_34263 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_34261 = c.fn->held_()[2]; const Value l_34262 = c.fn->held_()[3]; const Value s2_34260 = c.fn->held_()[4];  Value __34267 = c[0]; Value k_34268 = c[1]; 
Value w_34269 = get(element(G.CLASSES_4169, c2_34266), NM(877), SITE(43032)); double m3_34270 = ({ const double t68831 = num(n3_34263->v); n3_34263->v = Value((t68831 + 1.0)); t68831; });
return made(SHAPE(671), {glue({element(f3_34261, Jmod(m3_34270, 30.0)), TX(183), element(l_34262, Jmod((m3_34270 + (11.0 * std::floor((m3_34270 / 30.0)))), 30.0))}), ({ Value t68832 = element(G.LOCALCARS_4191, c2_34266); element(t68832, Jmod(num(k_34268), num(lengthOf(element(G.LOCALCARS_4191, c2_34266), SITE(43033))))); }), ({ const Value t68833[] = {Value(({ Value t68835 = get(w_34269, NM(1438), SITE(43034)); (num(t68835) * num(({ const Value t68834[] = {s2_34260, Value(0.6), Value(1.5)}; call(G.between5_4138, undefined, t68834, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68833, uint32_t(1)); }), ({ const Value t68836[] = {Value(({ Value t68838 = get(w_34269, NM(1913), SITE(43035)); (num(t68838) * num(({ const Value t68837[] = {s2_34260, Value(0.8), Value(1.3)}; call(G.between5_4138, undefined, t68837, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68836, uint32_t(1)); }), ({ const Value t68839[] = {Value(({ Value t68841 = get(w_34269, NM(172), SITE(43036)); (num(t68841) * num(({ const Value t68840[] = {s2_34260, Value(0.75), Value(1.4)}; call(G.between5_4138, undefined, t68840, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68839, uint32_t(1)); }), ({ const Value t68842[] = {({ const Value t68843[] = {s2_34260, Value(0.99), Value(1.04)}; call(G.between5_4138, undefined, t68843, uint32_t(3)); })}; call(G.r3_4130, undefined, t68842, uint32_t(1)); }), Value(0.01)});
}
// function 141508
Value w4493(const Call& c) { (void)c;   const Value e_34666 = c.fn->held_()[0];  Value k3_34674 = c[0]; 
return Value(({ Value t70294 = element(get(e_34666, NM(1969), SITE(44310)), k3_34674); !equal(t70294, get(e_34666, NM(1967), SITE(44311))); }));
}
// nextRun 141591
Value f4508(Value s2_34726) { Globals& G = *now_; 
Value e_34727 = get(s2_34726, NM(1899), SITE(44483));
if ((!truthy(e_34727) || !equal(get(e_34727, NM(1681), SITE(44484)), TX(494)))) {
return null;
}
Value car3_34728 = ({ const Value t70440[] = {s2_34726}; call(G.carOf_4303, undefined, t70440, uint32_t(1)); }); Value race_34729 = ({ const bool t70441 = equal(get(e_34727, NM(988), SITE(44485)), TX(2795)); !t70441 ? Value(t70441) : get(e_34727, NM(1967), SITE(44486)); }); Value t_34730 = (truthy(race_34729) ? get(e_34727, NM(1968), SITE(44487)) : null); double w_34731 = (truthy(({ const Value t70443 = race_34729; !truthy(t70443) ? t70443 : get(e_34727, NM(1920), SITE(44490)); })) ? ({ Value t70442 = get(e_34727, NM(1921), SITE(44488)); Jmax(num(t70442), num(get(t_34730, NM(1921), SITE(44489)))); }) : 0.0);
return made(SHAPE(715), {get(e_34727, NM(9), SITE(44491)), get(e_34727, NM(988), SITE(44492)), get(e_34727, NM(1300), SITE(44493)), (truthy(get(e_34727, NM(1664), SITE(44494))) ? TX(3079) : TX(639)), f4499(s2_34726, car3_34728), (truthy(({ const Value t70444 = get(e_34727, NM(1920), SITE(44496)); !truthy(t70444) ? t70444 : race_34729; })) ? get(e_34727, NM(1921), SITE(44495)) : null), get(s2_34726, NM(395), SITE(44497)), Value(!truthy(lengthOf(get(e_34727, NM(1802), SITE(44498)), SITE(44499)))), Value((truthy(get(e_34727, NM(1286), SITE(44501))) ? (truthy(get(e_34727, NM(1979), SITE(44500))) ? 30.0 : 12.0) : 45.0)), Value(!truthy(get(e_34727, NM(1971), SITE(44502)))), f4503(s2_34726), get(e_34727, NM(1920), SITE(44503)), Value(!!truthy(get(e_34727, NM(59), SITE(44504)))), get(e_34727, NM(894), SITE(44505)), (truthy(race_34729) ? made(SHAPE(716), {({ const Value t70445[] = {Value((truthy(get(e_34727, NM(1920), SITE(44508))) ? (w_34731 - num(get(e_34727, NM(1921), SITE(44506)))) : Jmax(0.0, (-num(get(e_34727, NM(894), SITE(44507)))))))}; call(G.r2_4129, undefined, t70445, uint32_t(1)); }), ({ const Value t70446[] = {Value((truthy(get(e_34727, NM(1920), SITE(44511))) ? (w_34731 - num(get(t_34730, NM(1921), SITE(44509)))) : Jmax(0.0, num(get(e_34727, NM(894), SITE(44510))))))}; call(G.r2_4129, undefined, t70446, uint32_t(1)); })}) : made(SHAPE(716), {Value(0.0), Value(0.0)})), (truthy(race_34729) ? made(SHAPE(717), {get(e_34727, NM(1967), SITE(44512)), (truthy(get(e_34727, NM(1976), SITE(44515))) ? ({ const Value t70447[] = {get(e_34727, NM(1976), SITE(44513))}; call(G.carName_4149, undefined, t70447, uint32_t(1)); }) : ({ const Value t70448[] = {s2_34726, get(e_34727, NM(1967), SITE(44514))}; call(G.nameOf_4231, undefined, t70448, uint32_t(2)); })), get(t_34730, NM(78), SITE(44516)), get(t_34730, NM(1438), SITE(44517)), get(t_34730, NM(1919), SITE(44518)), get(t_34730, NM(1921), SITE(44519)), (truthy(get(t_34730, NM(1919), SITE(44524))) ? ({ const Value t70449[] = {Value(({ Value t70452 = get(t_34730, NM(1919), SITE(44520)); (num(t70452) / num(({ Value t70451 = get(({ Value t70450 = G.T3_4148; element(t70450, get(t_34730, NM(78), SITE(44521))); }), NM(1774), SITE(44522)); element(t70451, get(e_34727, NM(1300), SITE(44523))); }))); }))}; call(G.r3_4130, undefined, t70449, uint32_t(1)); }) : Value(1.0))}) : null)});
}
// function 142033
Value w4534(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34852 = c.fn->held_()[0];  Value id_34869 = c[0]; 
return ({ const Value t71137[] = {s2_34852, id_34869}; call(G.nameOf_4231, undefined, t71137, uint32_t(2)); });
}
// build 142128
Value w4545(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];   
Value c2_34898 = element(({ const Value t71315 = ({ const Value t71313 = get(s2_34895, NM(1363), SITE(45456)); ({ const Value t71314[] = {Value(function(w4546, "", 1, {}, 2))}; invoke(t71313, NM(4), SITE(45457), t71314, uint32_t(1)); }); }); ({ const Value t71316[] = {Value(function(w4547, "", 2, {}, 2))}; invoke(t71315, NM(21), SITE(45458), t71316, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71317[] = {c2_34898, TX(3323)}; call(G.need2_4289, undefined, t71317, uint32_t(2)); });
Value p_34899 = ({ const Value t71318[] = {c2_34898}; call(G.buildPrice_4327, undefined, t71318, uint32_t(1)); });
(void)({ const Value t71319[] = {s2_34895, p_34899}; call(G.cash_4292, undefined, t71319, uint32_t(2)); });
(void)f4379(s2_34895, Value((-num(p_34899))), TX(2742));
(void)({ const double t71320 = Jmax(num(get(c2_34898, NM(1780), SITE(45459))), 95.0); set(c2_34898, NM(1780), Value(t71320), SITE(45460)); t71320; });
(void)({ const double t71321 = Jmax(num(get(c2_34898, NM(1800), SITE(45461))), 90.0); set(c2_34898, NM(1800), Value(t71321), SITE(45462)); t71321; });
(void)({ const double t71322 = Jmax(num(get(c2_34898, NM(1808), SITE(45463))), 90.0); set(c2_34898, NM(1808), Value(t71322), SITE(45464)); t71322; });
(void)({ const double t71324 = ({ Value t71323 = get(c2_34898, NM(31), SITE(45465)); Jmax(num(t71323), Jmin(92.0, num(add(get(c2_34898, NM(31), SITE(45466)), Value(20.0))))); }); set(c2_34898, NM(31), Value(t71324), SITE(45467)); t71324; });
(void)({ const Value t71325 = Value(array()); set(c2_34898, NM(1801), t71325, SITE(45468)); t71325; });
(void)eraseName(c2_34898, NM(376));
(void)({ const double t71326 = 0.8; set(c2_34898, NM(1809), Value(t71326), SITE(45469)); t71326; });
(void)({ const double t71327 = 0.0; set(c2_34898, NM(1025), Value(t71327), SITE(45470)); t71327; });
(void)({ const Value t71328 = null; set(c2_34898, NM(557), t71328, SITE(45471)); t71328; });
(void)({ const double t71329 = 9999.0; set(c2_34898, NM(1463), Value(t71329), SITE(45472)); t71329; });
(void)({ const Value t71330 = null; set(c2_34898, NM(1804), t71330, SITE(45473)); t71330; });
(void)({ const Value t71331[] = {c2_34898, Value(0.35)}; call(G.learn_4244, undefined, t71331, uint32_t(2)); });
(void)({ const Value t71334 = ({ const Value t71332[] = {({ Value t71333 = get(s2_34895, NM(1862), SITE(45474)); add(t71333, Value(((100.0 - num(get(s2_34895, NM(1862), SITE(45475)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t71332, uint32_t(3)); }); set(s2_34895, NM(1862), t71334, SITE(45476)); t71334; });
(void)({ const Value t71335[] = {s2_34895, glue({TX(3324), ({ const Value t71336[] = {get(c2_34898, NM(78), SITE(45477))}; call(G.the_4153, undefined, t71336, uint32_t(1)); }), TX(3325)})}; call(G.note_4199, undefined, t71335, uint32_t(2)); });
return undefined;
}
// function 143777
Value w4681(const Call& c) { (void)c;     Value q2_35356 = c[0]; 
return Value(!equal(get(q2_35356, NM(171), SITE(46277)), TX(189)));
}
// function 144446
Value w4739(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1]; const double top2_35567 = num(c.fn->held_()[2]); const Value X_35560 = c.fn->held_()[3]; const Value P14_35557 = c.fn->held_()[4];  Value p2_35580 = c[0]; 
double L2_35581 = (num(w_35562) / num(k_35559)); double up6_35582 = (top2_35567 / num(k_35559));
{ double a2_35583 = (Jmod((num(({ const Value t72925[] = {get(P14_35557, NM(99), SITE(46546))}; call(X_35560, undefined, t72925, uint32_t(1)); })) / num(k_35559)), 1.5) - 1.5);
for (; (a2_35583 < L2_35581); (void)(a2_35583 = (a2_35583 + 1.5))) {
{
(void)({ const Value t72926 = p2_35580; ({ const Value t72927[] = {Value(a2_35583), Value(0.0), Value(0.12), Value(up6_35582), TX(3679), Value(0.0)}; invoke(t72926, NM(97), SITE(46547), t72927, uint32_t(6)); }); });
if ((up6_35582 > 0.5)) {
(void)({ const Value t72928 = p2_35580; ({ const Value t72929[] = {listed({listed({Value((a2_35583 + 0.06)), Value(0.0)}), listed({Value((a2_35583 + 0.8)), Value(Jmin(up6_35582, 0.8))}), listed({Value((a2_35583 + 1.56)), Value(0.0)})}), TX(3680), Value(0.06)}; invoke(t72928, NM(156), SITE(46548), t72929, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 144537
Value w4753(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35621 = c[0]; 
(void)({ const Value t73002 = p2_35621; ({ const Value t73003[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3705)}; invoke(t73002, NM(97), SITE(46585), t73003, uint32_t(5)); }); });
{ double r_35622 = 0.0;
for (; (r_35622 < 4.0); (r_35622 = (r_35622 + 1.0))) {
{ double c2_35623 = 0.0;
for (; (c2_35623 < 6.0); (c2_35623 = (c2_35623 + 1.0))) {
{
double n3_35624 = ({ double t73006 = (r_35622 * 6.0); (t73006 + c2_35623); }); double a2_35625 = (0.01 + (c2_35623 * 0.198)); double b_35626 = (0.5 - (r_35622 * 0.163)); bool out7_35627 = equal(Value(n3_35624), ({ const Value t73007 = get(s2_35558, NM(425), SITE(46586)); !t73007.none() ? t73007 : Value(9.0); }));
(void)({ const Value t73008 = p2_35621; ({ const Value t73009[] = {Value(a2_35625), Value(b_35626), Value(0.186), Value(0.15), ({ const Value t73010 = p2_35621; ({ const Value t73011[] = {Value(0.0), Value(b_35626), Value(0.0), Value((b_35626 + 0.15)), listed({Value(0.0), TX(3706)}), listed({Value(1.0), TX(3707)})}; invoke(t73010, NM(192), SITE(46587), t73011, uint32_t(6)); }); })}; invoke(t73008, NM(97), SITE(46588), t73009, uint32_t(5)); }); });
(void)({ const Value t73012 = p2_35621; ({ const Value t73013[] = {Value((a2_35625 + 0.025)), Value((b_35626 + 0.075)), Value(0.136), Value(0.048), TX(3708), TX(3709), Value(0.005)}; invoke(t73012, NM(97), SITE(46589), t73013, uint32_t(7)); }); });
(void)({ const Value t73014 = p2_35621; ({ const Value t73015[] = {element(G.LABEL_4456, n3_35624), Value((a2_35625 + 0.093)), Value((b_35626 + 0.087)), Value((less(lengthOf(element(G.LABEL_4456, n3_35624), SITE(46590)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3710)}; invoke(t73014, NM(93), SITE(46591), t73015, uint32_t(5)); }); });
(void)({ const Value t73016 = p2_35621; ({ const Value t73017[] = {Value((a2_35625 + 0.093)), Value((b_35626 + 0.035)), Value(0.012), G.BRASS_4438}; invoke(t73016, NM(80), SITE(46592), t73017, uint32_t(4)); }); });
if (out7_35627) {
{
(void)({ const Value t73018 = p2_35621; ({ const Value t73019[] = {Value((a2_35625 - 0.006)), Value((b_35626 - 0.012)), Value(0.198), Value(0.03), TX(3711)}; invoke(t73018, NM(97), SITE(46593), t73019, uint32_t(5)); }); });
(void)({ const Value t73020 = p2_35621; ({ const Value t73021[] = {Value(a2_35625), Value((b_35626 + 0.138)), Value(0.186), Value(0.02), TX(3712), Value(0.0)}; invoke(t73020, NM(97), SITE(46594), t73021, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 144615
Value w4762(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35650 = c[0]; 
(void)({ const Value t73126 = p2_35650; ({ const Value t73127[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(3740)}; invoke(t73126, NM(97), SITE(46642), t73127, uint32_t(5)); }); });
(void)({ const Value t73128 = G.HAM_4458; ({ const Value t73129[] = {Value(function(w4763, "", 2, {p2_35650}, 2))}; invoke(t73128, NM(12), SITE(46643), t73129, uint32_t(1)); }); });
return undefined;
}
// function 145041
Value w4803(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35749 = truthy(c.fn->held_()[0]); const bool fresh4_35755 = truthy(c.fn->held_()[1]);  Value p2_35762 = c[0]; 
return (clu_35749 ? ({ const Value t73374[] = {p2_35762, made(SHAPE(761), {Value(fresh4_35755)})}; call(G.clutch_3730, undefined, t73374, uint32_t(2)); }) : ({ const Value t73375[] = {p2_35762}; call(G.gears_3767, undefined, t73375, uint32_t(1)); }));
}
// function 146287
Value w4895(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36083 = c.fn->held_()[0]; const double L2_36080 = num(c.fn->held_()[1]);   
return ({ const Value t74508[] = {p3_36083, Value(L2_36080), TX(3487)}; call(G.spanner_3742, undefined, t74508, uint32_t(3)); });
}
// function 147378
Value w4956(const Call& c) { (void)c;     Value p2_36250 = c[0]; 
(void)({ const Value t74983 = p2_36250; ({ const Value t74984[] = {TX(4080), TX(4071)}; invoke(t74983, NM(755), SITE(47600), t74984, uint32_t(2)); }); });
return undefined;
}
// function 148318
Value w5189(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37047 = c.fn->held_()[0];  Value p2_37056 = c[0]; 
return ({ const Value t76461[] = {p2_37056, made(SHAPE(883), {Value(less(t_37047, Value(2.18), 1)), Value((less(t_37047, Value(2.1), 0) ? (num(t_37047) * 9.0) : (num(t_37047) * 3.0)))})}; call(G.turbo_3731, undefined, t76461, uint32_t(2)); });
}
// function 149289
Value w5250(const Call& c) { (void)c;   Box* s2_37320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_37320->v = Value(Jmod((num(s2_37320->v) * 16807.0), 2147483647.0)));
return Value((num(s2_37320->v) / 2147483647.0));
}
// function 150786
Value w5262(const Call& c) { (void)c;     Value q2_37373 = c[0]; 
return element(q2_37373, 1.0);
}
// function 150792
Value w5265(const Call& c) { (void)c;     Value l_37386 = c[0]; 
return ({ const Value t77034 = global(NM(39), SITE(48932)); ({ Arr* t77035 = array(1); spread(t77035, ({ const Value t77036 = l_37386; ({ const Value t77037[] = {Value(function(w5266, "", 1, {}, 2))}; invoke(t77036, NM(41), SITE(48933), t77037, uint32_t(1)); }); })); const Value t77035r = invoke(t77034, NM(251), SITE(48934), t77035->a, uint32_t(t77035->n)); keep(t77035); t77035r; }); });
}
// book 151142
Value f5325(Value c2_37629, Value d_37630) { Globals& G = *now_; 
const Value t77435 = c2_37629; needObject(t77435); Value P14_37631 = get(t77435, NM(601), SITE(49246)); Value G14_37632 = get(t77435, NM(398), SITE(49247)); Value a2_37633 = ({ const Value t77436[] = {P14_37631, Value(1.6)}; call(G.spot5_4740, undefined, t77436, uint32_t(2)); }); double len_37634 = 10.6; double A3_37635 = 3.5; double B8_37636 = 7.2; Value view10_37637 = listed({Value((num(add(add(get(G14_37632, NM(509), SITE(49248)), a2_37633), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(795), {Value(len_37634), listed({Value(A3_37635), Value(B8_37636)}), Value(function(w5326, "view", 1, {Value(A3_37635), Value(B8_37636), P14_37631, view10_37637}, 2)), listed({listed({Value(0.5), TX(4136), TX(4315)})}), listed({listed({Value((B8_37636 + 0.5)), TX(965), Value(0.0), Value(0.7)})}), Value(function(w5327, "at", 1, {a2_37633, Value(B8_37636), Value(A3_37635), d_37630, P14_37631}, 0))});
}
// y 151186
double f5335(double u_37669) { 
return (2.5 - (0.34 * std::sin((u_37669 * M_PI))));
}
// buttons 157637
Value f5411() { Globals& G = *now_; 
(void)({ const Value t78388 = get(G.body2_4940, NM(43), SITE(50250)); ({ const Value t78389[] = {TX(2278), call(G.away2_5128, undefined, nullptr, uint32_t(0))}; invoke(t78388, NM(44), SITE(50251), t78389, uint32_t(2)); }); });
(void)({ Value t78391 = get(G.body2_4940, NM(2224), SITE(50254)); ({ const Value t78390 = (truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))) ? get(G.S36_4966, NM(988), SITE(50252)) : get(G.S36_4966, NM(288), SITE(50253))); set(t78391, NM(288), t78390, SITE(50255)); t78390; }); });
(void)({ Value t78393 = get(G.body2_4940, NM(2224), SITE(50257)); ({ const Value t78392 = get(G.S36_4966, NM(2235), SITE(50256)); set(t78393, NM(2235), t78392, SITE(50258)); t78392; }); });
(void)({ const Value t78396 = ({ const Value t78394 = global(NM(30), SITE(50259)); ({ const Value t78395[] = {TX(4453)}; invoke(t78394, NM(2234), SITE(50260), t78395, uint32_t(1)); }); }); ({ const Value t78397[] = {Value(function(w5412, "", 1, {}, 2))}; invoke(t78396, NM(12), SITE(50261), t78397, uint32_t(1)); }); });
(void)({ const Value t78400 = ({ const Value t78398 = global(NM(30), SITE(50262)); ({ const Value t78399[] = {TX(4454)}; invoke(t78398, NM(2234), SITE(50263), t78399, uint32_t(1)); }); }); ({ const Value t78401[] = {Value(function(w5413, "", 1, {}, 2))}; invoke(t78400, NM(12), SITE(50264), t78401, uint32_t(1)); }); });
Value R3_37923 = call(G.ruled_5010, undefined, nullptr, uint32_t(0));
(void)({ Value t78405 = ({ const Value t78403[] = {TX(4459)}; call(G.__4939, undefined, t78403, uint32_t(1)); }); ({ const Value t78404 = glue({TX(4455), ({ Value t78402 = listed({TX(4456), TX(4457), TX(4458)}); element(t78402, get(R3_37923, NM(204), SITE(50265))); })}); set(t78405, NM(2214), t78404, SITE(50266)); t78404; }); });
for (Walk t78406(listed({TX(4460), TX(4461)})); t78406.next();) { Value k_37926 = t78406.now();
{
(void)({ const Value t78408 = get(({ const Value t78407[] = {add(TX(1325), k_37926)}; call(G.__4939, undefined, t78407, uint32_t(1)); }), NM(43), SITE(50267)); ({ const Value t78409[] = {TX(2241), Value(!!truthy(element(R3_37923, k_37926)))}; invoke(t78408, NM(44), SITE(50268), t78409, uint32_t(2)); }); });
(void)({ const Value t78411 = ({ const Value t78410[] = {add(TX(1325), k_37926)}; call(G.__4939, undefined, t78410, uint32_t(1)); }); ({ const Value t78412[] = {TX(4452), Value(!!truthy(element(R3_37923, k_37926)))}; invoke(t78411, NM(2217), SITE(50269), t78412, uint32_t(2)); }); });
}
}
(void)({ Value t78419 = ({ const Value t78417[] = {TX(4463)}; call(G.__4939, undefined, t78417, uint32_t(1)); }); ({ const Value t78418 = ({ Value t78416 = ({ const Value t78414[] = {TX(4462)}; call(G.__4939, undefined, t78414, uint32_t(1)); }); ({ const Value t78415 = ({ Value t78413 = call(G.ears3_5063, undefined, nullptr, uint32_t(0)); element(t78413, get(G.S36_4966, NM(692), SITE(50270))); }); set(t78416, NM(2172), t78415, SITE(50271)); t78415; }); }); set(t78419, NM(2172), t78418, SITE(50272)); t78418; }); });
for (Walk t78420(listed({TX(4464), TX(4465)})); t78420.next();) { Value q2_37927 = t78420.now();
(void)({ Value t78423 = get(({ const Value t78421[] = {q2_37927}; call(G.__4939, undefined, t78421, uint32_t(1)); }), NM(2224), SITE(50274)); ({ const Value t78422 = get(G.S36_4966, NM(692), SITE(50273)); set(t78423, NM(1305), t78422, SITE(50275)); t78422; }); });
}
{
Value on13_37928 = ({ const bool t78424 = (equal(get(G.S36_4966, NM(288), SITE(50276)), TX(2607)) || equal(get(G.S36_4966, NM(288), SITE(50277)), TX(15))); !t78424 ? Value(t78424) : get(G.tour_5129, NM(2236), SITE(50278)); });
(void)({ const Value t78425 = get(G.body2_4940, NM(43), SITE(50279)); ({ const Value t78426[] = {TX(4466), on13_37928}; invoke(t78425, NM(44), SITE(50280), t78426, uint32_t(2)); }); });
(void)({ const Value t78427 = get(G.body2_4940, NM(43), SITE(50281)); ({ const Value t78428[] = {TX(4467), ({ const Value t78429 = on13_37928; !truthy(t78429) ? t78429 : Value(equal(get(G.S36_4966, NM(692), SITE(50282)), Value(2.0))); })}; invoke(t78427, NM(44), SITE(50283), t78428, uint32_t(2)); }); });
(void)({ Value t78432 = ({ const Value t78430[] = {TX(4468)}; call(G.__4939, undefined, t78430, uint32_t(1)); }); ({ const bool t78431 = (!truthy(on13_37928) || !equal(get(G.S36_4966, NM(288), SITE(50284)), TX(2607))); set(t78432, NM(919), Value(t78431), SITE(50285)); t78431; }); });
if (!equal(get(G.S36_4966, NM(288), SITE(50286)), TX(15))) {
(void)({ const Value t78433 = G.strip3_4958; invoke(t78433, NM(2237), SITE(50287), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_4966, NM(288), SITE(50288)), TX(2607))) {
(void)({ const Value t78434 = G.tour_5129; invoke(t78434, NM(2238), SITE(50289), nullptr, uint32_t(0)); });
}
for (Walk t78435(listed({TX(4469), TX(4470)})); t78435.next();) { Value q2_37929 = t78435.now();
(void)({ Value t78438 = get(({ const Value t78436[] = {q2_37929}; call(G.__4939, undefined, t78436, uint32_t(1)); }), NM(2224), SITE(50290)); ({ const double t78437 = (truthy(on13_37928) ? 1.0 : 0.0); set(t78438, NM(171), Value(t78437), SITE(50291)); t78437; }); });
}
}
(void)({ const Value t78439 = get(G.body2_4940, NM(43), SITE(50292)); ({ const Value t78440[] = {TX(4435), Value(!!truthy(get(R3_37923, NM(757), SITE(50293))))}; invoke(t78439, NM(44), SITE(50294), t78440, uint32_t(2)); }); });
(void)({ Value t78444 = ({ const Value t78442[] = {TX(4471)}; call(G.__4939, undefined, t78442, uint32_t(1)); }); ({ const Value t78443 = get(({ Value t78441 = G.LEVELS3_3519; element(t78441, get(G.S36_4966, NM(395), SITE(50295))); }), NM(18), SITE(50296)); set(t78444, NM(2172), t78443, SITE(50297)); t78443; }); });
(void)({ const Value t78446 = get(({ const Value t78445[] = {TX(4471)}; call(G.__4939, undefined, t78445, uint32_t(1)); }), NM(43), SITE(50298)); ({ const Value t78447[] = {TX(4472), Value(less(lengthOf(({ const Value t78448[] = {get(G.S36_4966, NM(395), SITE(50299)), R3_37923}; call(G.changed_3520, undefined, t78448, uint32_t(2)); }), SITE(50300)), Value(0.0), 1))}; invoke(t78446, NM(44), SITE(50301), t78447, uint32_t(2)); }); });
(void)({ Value t78452 = ({ const Value t78450[] = {TX(4471)}; call(G.__4939, undefined, t78450, uint32_t(1)); }); ({ const Value t78451 = add(TX(4473), ({ const Value t78449[] = {get(G.S36_4966, NM(395), SITE(50302)), R3_37923}; call(G.levelName_3521, undefined, t78449, uint32_t(2)); })); set(t78452, NM(1829), t78451, SITE(50303)); t78451; }); });
(void)({ const Value t78453 = get(G.body2_4940, NM(43), SITE(50304)); ({ const Value t78454[] = {TX(4474), Value(!truthy(get(R3_37923, NM(1017), SITE(50305))))}; invoke(t78453, NM(44), SITE(50306), t78454, uint32_t(2)); }); });
(void)({ const Value t78456 = get(({ const Value t78455[] = {TX(4475)}; call(G.__4939, undefined, t78455, uint32_t(1)); }), NM(43), SITE(50307)); ({ const Value t78457[] = {TX(2241), get(G.S36_4966, NM(2181), SITE(50308))}; invoke(t78456, NM(44), SITE(50309), t78457, uint32_t(2)); }); });
(void)({ Value t78460 = ({ const Value t78458[] = {TX(4475)}; call(G.__4939, undefined, t78458, uint32_t(1)); }); ({ const Value t78459 = (equal(get(G.S36_4966, NM(988), SITE(50310)), TX(2607)) ? TX(4476) : TX(4477)); set(t78460, NM(2172), t78459, SITE(50311)); t78459; }); });
(void)({ Value t78464 = ({ const Value t78462[] = {TX(4478)}; call(G.__4939, undefined, t78462, uint32_t(1)); }); ({ const Value t78463 = get(({ Value t78461 = G.DIST2_110; element(t78461, get(G.S36_4966, NM(1300), SITE(50312))); }), NM(18), SITE(50313)); set(t78464, NM(2172), t78463, SITE(50314)); t78463; }); });
(void)f5422();
return undefined;
}
// function 157641
Value w5412(const Call& c) { Globals& G = *now_; (void)c;     Value b_37924 = c[0]; 
return ({ const Value t78465 = get(b_37924, NM(43), SITE(50315)); ({ const Value t78466[] = {TX(2241), Value(({ Value t78467 = get(get(b_37924, NM(2224), SITE(50316)), NM(886), SITE(50317)); equal(t78467, (truthy(get(G.S36_4966, NM(2158), SITE(50319))) ? TX(4414) : get(G.S36_4966, NM(288), SITE(50318)))); }))}; invoke(t78465, NM(44), SITE(50320), t78466, uint32_t(2)); }); });
}
// padSet 158060
Value f5424() { Globals& G = *now_; 
Value c2_37943 = ({ const Value t78576 = G.store4_3934; ({ const Value t78577[] = {TX(82), Value(object())}; invoke(t78576, NM(147), SITE(50422), t78577, uint32_t(2)); }); });
if (truthy(({ const Value t78578 = get(c2_37943, NM(41), SITE(50423)); !truthy(t78578) ? t78578 : Value(isIn(TX(2570), get(c2_37943, NM(41), SITE(50424)))); }))) {
{
(void)eraseName(c2_37943, NM(41));
(void)({ const Value t78579 = G.store4_3934; ({ const Value t78580[] = {TX(82), c2_37943}; invoke(t78579, NM(150), SITE(50425), t78580, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78582; t78582 = ({ const Value t78583 = get(c2_37943, NM(41), SITE(50426)); if (t78583.none()) goto L78581; get(t78583, NM(167), SITE(50427)); }); L78581: t78582; }), TX(4513)) && equal(get(get(c2_37943, NM(41), SITE(50428)), NM(2246), SITE(50429)), TX(4514)))) {
{
(void)({ const Value t78584 = TX(4514); set(get(c2_37943, NM(41), SITE(50430)), NM(167), t78584, SITE(50431)); t78584; });
(void)({ const Value t78585 = TX(4513); set(get(c2_37943, NM(41), SITE(50432)), NM(2246), t78585, SITE(50433)); t78585; });
(void)({ const Value t78586 = G.store4_3934; ({ const Value t78587[] = {TX(82), c2_37943}; invoke(t78586, NM(150), SITE(50434), t78587, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78589; t78589 = ({ const Value t78590 = get(c2_37943, NM(41), SITE(50435)); if (t78590.none()) goto L78588; get(t78590, NM(753), SITE(50436)); }); L78588: t78589; }), TX(4515)) && equal(get(get(c2_37943, NM(41), SITE(50437)), NM(692), SITE(50438)), TX(4516)))) {
{
(void)({ const Value t78591 = TX(4516); set(get(c2_37943, NM(41), SITE(50439)), NM(753), t78591, SITE(50440)); t78591; });
(void)({ const Value t78592 = TX(4515); set(get(c2_37943, NM(41), SITE(50441)), NM(692), t78592, SITE(50442)); t78592; });
(void)({ const Value t78593 = G.store4_3934; ({ const Value t78594[] = {TX(82), c2_37943}; invoke(t78593, NM(150), SITE(50443), t78594, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78596; t78596 = ({ const Value t78597 = get(c2_37943, NM(41), SITE(50444)); if (t78597.none()) goto L78595; get(t78597, NM(692), SITE(50445)); }); L78595: t78596; }), TX(4515)) && equal(get(get(c2_37943, NM(41), SITE(50446)), NM(2236), SITE(50447)), TX(4517)))) {
{
(void)({ const Value t78598 = TX(4517); set(get(c2_37943, NM(41), SITE(50448)), NM(692), t78598, SITE(50449)); t78598; });
(void)({ const Value t78599 = TX(4515); set(get(c2_37943, NM(41), SITE(50450)), NM(2236), t78599, SITE(50451)); t78599; });
(void)({ const Value t78600 = G.store4_3934; ({ const Value t78601[] = {TX(82), c2_37943}; invoke(t78600, NM(150), SITE(50452), t78601, uint32_t(2)); }); });
}
}
Value own8_37944 = ({ const Value t78602 = get(c2_37943, NM(41), SITE(50453)); truthy(t78602) ? t78602 : Value(object()); }); Value used_37945 = ({ const Value t78605 = ({ const Value t78603 = global(NM(2), SITE(50454)); ({ const Value t78604[] = {own8_37944}; invoke(t78603, NM(1114), SITE(50455), t78604, uint32_t(1)); }); }); ({ const Value t78606[] = {G.codes_4108}; invoke(t78605, NM(447), SITE(50456), t78606, uint32_t(1)); }); });
(void)({ Value t78615 = G.pad_5152; ({ const Value t78614 = ({ Obj* t78607 = object(1); copyInto(t78607, ({ const Value t78608 = global(NM(2), SITE(50457)); ({ const Value t78609[] = {({ const Value t78612 = ({ const Value t78610 = global(NM(2), SITE(50458)); ({ const Value t78611[] = {G.STD_4110}; invoke(t78610, NM(3), SITE(50459), t78611, uint32_t(1)); }); }); ({ const Value t78613[] = {Value(function(w5425, "", 1, {own8_37944, used_37945}, 2))}; invoke(t78612, NM(41), SITE(50460), t78613, uint32_t(1)); }); })}; invoke(t78608, NM(1053), SITE(50461), t78609, uint32_t(1)); }); })); Value{t78607}; }); set(t78615, NM(41), t78614, SITE(50462)); t78614; }); });
(void)({ Value t78618 = G.pad_5152; ({ const Value t78617 = ({ const Value t78616 = get(c2_37943, NM(361), SITE(50463)); truthy(t78616) ? t78616 : TX(1426); }); set(t78618, NM(361), t78617, SITE(50464)); t78617; }); });
(void)({ Value t78621 = G.pad_5152; ({ const Value t78620 = ({ const Value t78619 = get(c2_37943, NM(456), SITE(50465)); !t78619.none() ? t78619 : Value(1.0); }); set(t78621, NM(456), t78620, SITE(50466)); t78620; }); });
(void)f5423();
return undefined;
}
// picture3 158472
Value f5432(Value now3_38015) { Globals& G = *now_; 
(void)({ const Value t79090 = G.beat2_5175; ({ const Value t79091[] = {now3_38015}; invoke(t79090, NM(2270), SITE(51068), t79091, uint32_t(1)); }); });
(void)({ Value t79093 = G.TICK_13; ({ const Value t79092 = get(G.beat2_5175, NM(93), SITE(51069)); set(t79093, NM(93), t79092, SITE(51070)); t79092; }); });
(void)({ const Value t79094 = now3_38015; set(G.TICK_13, NM(2272), t79094, SITE(51071)); t79094; });
double dt_38016 = Jmin(0.1, (num(get(G.beat2_5175, NM(2273), SITE(51072))) / 1000.0));
Box* t_38017 = box(({ const Value t79095 = G.host3_4947; ({ const Value t79096[] = {get(G.beat2_5175, NM(93), SITE(51073))}; invoke(t79095, NM(230), SITE(51074), t79096, uint32_t(1)); }); }));
if (truthy(({ const bool t79097 = (equal(get(G.S36_4966, NM(988), SITE(51075)), TX(2058)) && equal(get(G.S36_4966, NM(288), SITE(51076)), TX(2058))); !t79097 ? Value(t79097) : get(t_38017->v, NM(192), SITE(51077)); }))) {
(void)(t_38017->v = ({ Obj* t79098 = object(3); copyInto(t79098, t_38017->v); t79098->put(NM(5), get(t_38017->v, NM(192), SITE(51078))); t79098->put(NM(192), Value(0.0)); Value{t79098}; }));
}
if ((({ Value t79099 = get(t_38017->v, NM(28), SITE(51079)); equal(t79099, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_4966, NM(898), SITE(51080))))) {
return undefined;
}
(void)({ const Value t79100 = G.report_12; ({ const Value t79101[] = {TX(4599)}; invoke(t79100, NM(723), SITE(51081), t79101, uint32_t(1)); }); });
(void)f5430(t_38017->v, dt_38016);
(void)({ const Value t79102 = G.report_12; ({ const Value t79103[] = {TX(3355)}; invoke(t79102, NM(723), SITE(51082), t79103, uint32_t(1)); }); });
if ((equal(get(G.S36_4966, NM(288), SITE(51083)), TX(178)) || equal(get(G.S36_4966, NM(288), SITE(51084)), TX(4414)))) {
(void)({ Value t79105; t79105 = ({ const Value t79107 = ({ const Value t79106 = get(G.CHIP_125, NM(247), SITE(51085)); if (t79106.none()) goto L79104; get(t79106, NM(2052), SITE(51086)); }); if (t79107.none()) goto L79104; ({ const Value t79108[] = {Value(false)}; invoke(t79107, NM(2274), SITE(51087), t79108, uint32_t(1)); }); }); L79104: t79105; });
}
if (equal(get(G.S36_4966, NM(288), SITE(51088)), TX(178))) {
{
(void)({ const Value t79109 = G.garage2_5133; ({ const Value t79110[] = {t_38017->v}; invoke(t79109, NM(230), SITE(51089), t79110, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_4966, NM(288), SITE(51090)), TX(4414))) {
{
(void)({ const Value t79111 = G.career_5136; ({ const Value t79112[] = {Value(dt_38016)}; invoke(t79111, NM(230), SITE(51091), t79112, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_4966, NM(988), SITE(51092)), TX(2607))) {
{
(void)({ const Value t79113 = G.venue_5130; ({ const Value t79114[] = {Value(dt_38016), made(SHAPE(964), {Value(equal(get(G.S36_4966, NM(988), SITE(51093)), TX(15))), Value((!!truthy(get(G.S36_4966, NM(2158), SITE(51094))) || equal(get(G.S36_4966, NM(988), SITE(51095)), TX(2058)))), Value(function(w5433, "send", 2, {}, 2))})}; invoke(t79113, NM(370), SITE(51096), t79114, uint32_t(2)); }); });
if (truthy(({ const Value t79117 = ({ const Value t79116 = ({ const Value t79115 = get(G.S36_4966, NM(304), SITE(51097)); !truthy(t79115) ? t79115 : Value(less(get(t_38017->v, NM(1681), SITE(51098)), Value(1.0), 3)); }); !truthy(t79116) ? t79116 : Value(less(get(t_38017->v, NM(1681), SITE(51099)), Value(3.0), 2)); }); !truthy(t79117) ? t79117 : Value(!truthy(get(G.venue_5130, NM(319), SITE(51100)))); }))) {
(void)({ Value t79119 = get(G.S36_4966, NM(304), SITE(51102)); ({ const Value t79118 = get(G.venue_5130, NM(1476), SITE(51101)); set(t79119, NM(463), t79118, SITE(51103)); t79118; }); });
}
if (((equal(get(G.S36_4966, NM(988), SITE(51104)), TX(15)) && !less(get(t_38017->v, NM(1681), SITE(51105)), Value(0.0), 1)) && ({ Value t79120 = get(G.S36_4966, NM(364), SITE(51106)); !equal(t79120, get(G.venue_5130, NM(364), SITE(51107))); }))) {
{
Value first3_38021 = ({ const bool t79122 = ({ Value t79121 = get(G.S36_4966, NM(364), SITE(51108)); equal(t79121, ({ 0.0; undefined; })); }); !t79122 ? Value(t79122) : get(G.venue_5130, NM(319), SITE(51109)); });
(void)({ Value t79124 = G.S36_4966; ({ const Value t79123 = get(G.venue_5130, NM(364), SITE(51110)); set(t79124, NM(364), t79123, SITE(51111)); t79123; }); });
if (!truthy(first3_38021)) {
(void)f5382();
}
}
}
}
}
(void)({ const Value t79125[] = {t_38017->v, (equal(get(G.S36_4966, NM(988), SITE(51115)), TX(2607)) ? Value(!!truthy(get(G.tour_5129, NM(179), SITE(51112)))) : ({ const bool t79126 = equal(get(G.S36_4966, NM(988), SITE(51113)), TX(15)); !t79126 ? Value(t79126) : get(G.venue_5130, NM(179), SITE(51114)); }))}; call(G.lampStep_5036, undefined, t79125, uint32_t(2)); });
(void)({ Value t79134 = G.tour_5129; ({ const Value t79133 = ({ Value t79132 = get(G.strip3_4958, NM(2108), SITE(51120)); ({ const Value t79131 = ({ Value t79130 = get(G.stage_4959, NM(2108), SITE(51118)); ({ const Value t79129 = ({ Value t79128 = get(G.tour_5129, NM(2108), SITE(51116)); ({ const Value t79127 = G.lamps2_5029; set(t79128, NM(218), t79127, SITE(51117)); t79127; }); }); set(t79130, NM(218), t79129, SITE(51119)); t79129; }); }); set(t79132, NM(218), t79131, SITE(51121)); t79131; }); }); set(t79134, NM(218), t79133, SITE(51122)); t79133; }); });
if (((less(get(G.S36_4966, NM(1751), SITE(51123)), Value(0.0), 1) || less(get(G.S36_4966, NM(510), SITE(51124)), Value(0.0), 1)) && (({ Value t79136 = ({ const Value t79135 = global(NM(997), SITE(51125)); invoke(t79135, NM(907), SITE(51126), nullptr, uint32_t(0)); }); (num(t79136) - num(G.heldAt_4999)); }) > 250.0))) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_4966, NM(988), SITE(51127)), TX(2607))) {
{
{
Value q2_38023 = ({ const Value t79137[] = {TX(4468)}; call(G.__4939, undefined, t79137, uint32_t(1)); }); bool off3_38024 = !truthy(({ const Value t79141 = get(G.tour_5129, NM(2236), SITE(51128)); !truthy(t79141) ? t79141 : ({ Value t79139; t79139 = ({ const Value t79140 = get(G.tour_5129, NM(1441), SITE(51129)); if (t79140.none()) goto L79138; get(t79140, NM(2264), SITE(51130)); }); L79138: t79139; }); }));
if ((equal(get(G.S36_4966, NM(288), SITE(51131)), TX(2607)) && !equal(get(q2_38023, NM(919), SITE(51132)), Value(off3_38024)))) {
(void)({ const bool t79142 = off3_38024; set(q2_38023, NM(919), Value(t79142), SITE(51133)); t79142; });
}
}
(void)({ const Value t79143 = G.tour_5129; ({ const Value t79144[] = {t_38017->v, Value(dt_38016)}; invoke(t79143, NM(370), SITE(51134), t79144, uint32_t(2)); }); });
(void)({ const Value t79145 = G.report_12; ({ const Value t79146[] = {TX(141)}; invoke(t79145, NM(723), SITE(51135), t79146, uint32_t(1)); }); });
(void)({ Value t79148 = G.tour_5129; ({ const Value t79147 = G.trip2_5165; set(t79148, NM(2275), t79147, SITE(51136)); t79147; }); });
(void)({ Value t79155 = G.tour_5129; ({ const Value t79154 = ({ const Value t79153 = ({ const Value t79149 = get(G.body2_4940, NM(43), SITE(51137)); ({ const Value t79150[] = {TX(4427)}; invoke(t79149, NM(2207), SITE(51138), t79150, uint32_t(1)); }); }); !truthy(t79153) ? t79153 : Value(!truthy(({ const Value t79151 = get(G.body2_4940, NM(43), SITE(51139)); ({ const Value t79152[] = {TX(4428)}; invoke(t79151, NM(2207), SITE(51140), t79152, uint32_t(1)); }); }))); }); set(t79155, NM(149), t79154, SITE(51141)); t79154; }); });
(void)({ const Value t79156[] = {Value(function(w5434, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0)}, 2))}; call(G.safely_5174, undefined, t79156, uint32_t(1)); });
(void)({ const Value t79157 = G.report_12; ({ const Value t79158[] = {TX(2607)}; invoke(t79157, NM(723), SITE(51142), t79158, uint32_t(1)); }); });
Value c2_38022 = ({ const Value t79159[] = {TX(4475)}; call(G.__4939, undefined, t79159, uint32_t(1)); });
(void)({ const Value t79160 = get(c2_38022, NM(43), SITE(51143)); ({ const Value t79161[] = {TX(2241), Value(less(get(t_38017->v, NM(2276), SITE(51144)), Value(0.0), 1))}; invoke(t79160, NM(44), SITE(51145), t79161, uint32_t(2)); }); });
(void)({ const Value t79162[] = {c2_38022, (less(get(t_38017->v, NM(2276), SITE(51148)), Value(0.0), 1) ? glue({TX(4600), ({ const Value t79163 = G.U_107; ({ const Value t79164[] = {get(t_38017->v, NM(2276), SITE(51146))}; invoke(t79163, NM(141), SITE(51147), t79164, uint32_t(1)); }); })}) : TX(4476))}; call(G.text_5162, undefined, t79162, uint32_t(2)); });
}
}
(void)({ const Value t79165[] = {Value(dt_38016)}; call(G.showBuild_5069, undefined, t79165, uint32_t(1)); });
(void)({ const Value t79166 = G.radio2_4951; ({ const Value t79167[] = {({ const Value t79169 = ({ const bool t79168 = equal(get(G.S36_4966, NM(988), SITE(51149)), TX(2058)); !t79168 ? Value(t79168) : get(G.S36_4966, NM(2198), SITE(51150)); }); !truthy(t79169) ? t79169 : Value(!truthy(get(global(NM(30), SITE(51151)), NM(919), SITE(51152)))); })}; invoke(t79166, NM(370), SITE(51153), t79167, uint32_t(1)); }); });
(void)({ Value t79171 = G.curve5_4957; ({ const Value t79170 = (equal(get(G.S36_4966, NM(988), SITE(51154)), TX(2058)) ? G.stage_4959 : null); set(t79171, NM(304), t79170, SITE(51155)); t79170; }); });
if (equal(get(G.S36_4966, NM(988), SITE(51156)), TX(2058))) {
{
(void)({ const Value t79172 = G.stage_4959; ({ const Value t79173[] = {t_38017->v, Value(dt_38016)}; invoke(t79172, NM(370), SITE(51157), t79173, uint32_t(2)); }); });
if (truthy(get(get(G.stage_4959, NM(81), SITE(51158)), NM(32), SITE(51159)))) {
(void)({ const Value t79174[] = {Value(function(w5435, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0)}, 2))}; call(G.safely_5174, undefined, t79174, uint32_t(1)); });
}
}
}
(void)f5429(t_38017->v);
bool big3_38018 = (((!truthy(get(G.S36_4966, NM(2213), SITE(51160))) && equal(get(G.S36_4966, NM(288), SITE(51161)), TX(2058))) && ({ Value t79175 = get(get(G.tach_4952, NM(81), SITE(51162)), NM(155), SITE(51163)); less(t79175, Value((num(get(get(G.tach_4952, NM(81), SITE(51164)), NM(32), SITE(51165))) * 1.1)), 1); })) && less(({ Value t79177; t79177 = ({ const Value t79178 = get(G.mini_4954, NM(99), SITE(51166)); if (t79178.none()) goto L79176; lengthOf(t79178, SITE(51167)); }); L79176: t79177; }), Value(0.0), 1));
(void)({ const double t79179 = (big3_38018 ? 70.0 : 0.0); set(G.tach_4952, NM(349), Value(t79179), SITE(51168)); t79179; });
if (!equal(get(G.mini_4954, NM(1345), SITE(51169)), Value(big3_38018))) {
{
(void)({ const bool t79180 = big3_38018; set(G.mini_4954, NM(1345), Value(t79180), SITE(51170)); t79180; });
(void)({ const bool t79181 = true; set(get(G.mini_4954, NM(81), SITE(51171)), NM(2228), Value(t79181), SITE(51172)); t79181; });
}
}
{
Value seat3_38025 = ({ const Value t79190 = ({ const Value t79186 = ({ const Value t79184 = ({ const Value t79182 = get(G.body2_4940, NM(43), SITE(51173)); ({ const Value t79183[] = {TX(4467)}; invoke(t79182, NM(2207), SITE(51174), t79183, uint32_t(1)); }); }); !truthy(t79184) ? t79184 : Value(!!truthy(get(G.mini_4954, NM(99), SITE(51175)))); }); !truthy(t79186) ? t79186 : Value(!equal(get(({ const Value t79185[] = {get(get(G.mini_4954, NM(81), SITE(51177)), NM(290), SITE(51178))}; call(global(NM(2277), SITE(51176)), undefined, t79185, uint32_t(1)); }), NM(2278), SITE(51179)), TX(189))); }); !truthy(t79190) ? t79190 : Value(!!truthy(({ Value t79188; t79188 = ({ const Value t79189 = (equal(get(G.S36_4966, NM(988), SITE(51183)), TX(2607)) ? get(G.tour_5129, NM(1441), SITE(51180)) : (equal(get(G.S36_4966, NM(988), SITE(51182)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(51181)) : null)); if (t79189.none()) goto L79187; get(t79189, NM(2264), SITE(51184)); }); L79187: t79188; }))); });
if (!equal(({ const Value t79191 = get(G.body2_4940, NM(43), SITE(51185)); ({ const Value t79192[] = {TX(4601)}; invoke(t79191, NM(2207), SITE(51186), t79192, uint32_t(1)); }); }), seat3_38025)) {
{
(void)({ const Value t79193 = get(G.body2_4940, NM(43), SITE(51187)); ({ const Value t79194[] = {TX(4601), seat3_38025}; invoke(t79193, NM(44), SITE(51188), t79194, uint32_t(2)); }); });
(void)({ Value t79197 = G.tour_5129; ({ const double t79196 = ({ const double t79195 = 0.0; set(G.strip3_4958, NM(2227), Value(t79195), SITE(51189)); t79195; }); set(t79197, NM(2227), Value(t79196), SITE(51190)); t79196; }); });
(void)({ Value t79199 = G.mini_4954; ({ const Value t79198 = (truthy(seat3_38025) ? G.tach_4952 : null); set(t79199, NM(537), t79198, SITE(51191)); t79198; }); });
(void)({ Value t79202 = get(G.mini_4954, NM(81), SITE(51194)); ({ const bool t79201 = ({ const bool t79200 = true; set(get(G.tach_4952, NM(81), SITE(51192)), NM(2228), Value(t79200), SITE(51193)); t79200; }); set(t79202, NM(2228), Value(t79201), SITE(51195)); t79201; }); });
}
}
Value off3_38026 = ({ const Value t79206 = seat3_38025; !truthy(t79206) ? t79206 : Value(!!truthy(({ Value t79204; t79204 = ({ const Value t79205 = (equal(get(G.S36_4966, NM(988), SITE(51198)), TX(2607)) ? get(G.tour_5129, NM(1441), SITE(51196)) : get(G.strip3_4958, NM(1441), SITE(51197))); if (t79205.none()) goto L79203; get(t79205, NM(264), SITE(51199)); }); L79203: t79204; }))); });
if (!equal(({ const Value t79207 = get(G.body2_4940, NM(43), SITE(51200)); ({ const Value t79208[] = {TX(4602)}; invoke(t79207, NM(2207), SITE(51201), t79208, uint32_t(1)); }); }), off3_38026)) {
{
(void)({ const Value t79209 = get(G.body2_4940, NM(43), SITE(51202)); ({ const Value t79210[] = {TX(4602), off3_38026}; invoke(t79209, NM(44), SITE(51203), t79210, uint32_t(2)); }); });
(void)({ Value t79213 = G.tour_5129; ({ const double t79212 = ({ const double t79211 = 0.0; set(G.strip3_4958, NM(2227), Value(t79211), SITE(51204)); t79211; }); set(t79213, NM(2227), Value(t79212), SITE(51205)); t79212; }); });
}
}
}
{
(void)({ Value t79215 = G.EYE_145; ({ const bool t79214 = equal(get(G.S36_4966, NM(988), SITE(51206)), TX(15)); set(t79215, NM(2158), Value(t79214), SITE(51207)); t79214; }); });
Value run9_38027 = ({ const Value t79222 = ({ const Value t79219 = ({ const Value t79216 = get(G.EYE_145, NM(2158), SITE(51208)); !truthy(t79216) ? t79216 : Value((equal(get(t_38017->v, NM(1681), SITE(51209)), Value(1.0)) || equal(get(t_38017->v, NM(1681), SITE(51210)), Value(2.0)))); }); !truthy(t79219) ? t79219 : ({ const Value t79217 = get(G.body2_4940, NM(43), SITE(51211)); ({ const Value t79218[] = {TX(4427)}; invoke(t79217, NM(2207), SITE(51212), t79218, uint32_t(1)); }); }); }); !truthy(t79222) ? t79222 : Value(!truthy(({ const Value t79220 = get(G.body2_4940, NM(43), SITE(51213)); ({ const Value t79221[] = {TX(4428)}; invoke(t79220, NM(2207), SITE(51214), t79221, uint32_t(1)); }); }))); }); double e_38028 = Jmin(1.0, Jmax(0.0, num(({ Value t79223 = get(G.EYE_145, NM(171), SITE(51215)); add(t79223, Value(((truthy(run9_38027) ? dt_38016 : (-dt_38016)) * 4.0))); }))));
(void)({ const double t79224 = e_38028; set(G.EYE_145, NM(171), Value(t79224), SITE(51216)); t79224; });
if (!equal(({ const Value t79225 = get(G.body2_4940, NM(43), SITE(51217)); ({ const Value t79226[] = {TX(2718)}; invoke(t79225, NM(2207), SITE(51218), t79226, uint32_t(1)); }); }), run9_38027)) {
(void)({ const Value t79227 = get(G.body2_4940, NM(43), SITE(51219)); ({ const Value t79228[] = {TX(2718), run9_38027}; invoke(t79227, NM(44), SITE(51220), t79228, uint32_t(2)); }); });
}
}
(void)({ const Value t79229 = global(NM(2), SITE(51221)); ({ const Value t79230[] = {G.SEEN_201, made(SHAPE(965), {get(get(get(G.S36_4966, NM(898), SITE(51222)), NM(1983), SITE(51223)), NM(1803), SITE(51224)), Value((!!truthy(get(get(G.S36_4966, NM(2184), SITE(51225)), NM(233), SITE(51226))) && !equal(get(get(G.S36_4966, NM(1003), SITE(51227)), NM(233), SITE(51228)), Value(4.0)))), ({ Value t79231 = listed({TX(1335), TX(2805), TX(1318), TX(4603), TX(2984)}); element(t79231, get(get(G.S36_4966, NM(1003), SITE(51229)), NM(233), SITE(51230))); }), get(G.tach_4952, NM(73), SITE(51231)), get(G.tach_4952, NM(534), SITE(51232))})}; invoke(t79229, NM(400), SITE(51233), t79230, uint32_t(2)); }); });
if (less(get(G.HUD_142, NM(1545), SITE(51234)), Value(3.0), 0)) {
{
(void)({ const Value t79232 = G.tach_4952; ({ const Value t79233[] = {t_38017->v, G.SEEN_201, Value(dt_38016)}; invoke(t79232, NM(271), SITE(51235), t79233, uint32_t(3)); }); });
if (truthy(get(get(G.mini_4954, NM(81), SITE(51236)), NM(32), SITE(51237)))) {
(void)({ const Value t79234 = G.mini_4954; ({ const Value t79235[] = {t_38017->v}; invoke(t79234, NM(271), SITE(51238), t79235, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_4953, NM(81), SITE(51239)), NM(32), SITE(51240)))) {
(void)({ const Value t79236 = G.chan_4953; ({ const Value t79237[] = {t_38017->v, Value(dt_38016)}; invoke(t79236, NM(271), SITE(51241), t79237, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_4955, NM(81), SITE(51242)), NM(32), SITE(51243)))) {
(void)({ const Value t79238 = G.traces_4955; ({ const Value t79239[] = {t_38017->v}; invoke(t79238, NM(271), SITE(51244), t79239, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_4956, NM(81), SITE(51245)), NM(32), SITE(51246)))) {
(void)({ const Value t79240 = G.cyl_4956; ({ const Value t79241[] = {t_38017->v, get(G.host3_4947, NM(2280), SITE(51247))}; invoke(t79240, NM(271), SITE(51248), t79241, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve5_4957, NM(81), SITE(51249)), NM(32), SITE(51250)))) {
(void)({ const Value t79242 = G.curve5_4957; ({ const Value t79243[] = {t_38017->v}; invoke(t79242, NM(271), SITE(51251), t79243, uint32_t(1)); }); });
}
(void)({ const Value t79244 = G.report_12; ({ const Value t79245[] = {TX(4604)}; invoke(t79244, NM(723), SITE(51252), t79245, uint32_t(1)); }); });
if (truthy(({ const Value t79246 = get(get(G.strip3_4958, NM(81), SITE(51253)), NM(32), SITE(51254)); !truthy(t79246) ? t79246 : Value(equal(get(G.S36_4966, NM(988), SITE(51255)), TX(15))); }))) {
{
(void)({ const Value t79247[] = {Value(function(w5436, "", 0, {Value(reinterpret_cast<uint64_t>(t_38017), 0), Value(dt_38016)}, 2))}; call(G.safely_5174, undefined, t79247, uint32_t(1)); });
(void)({ const Value t79248 = G.report_12; ({ const Value t79249[] = {TX(15)}; invoke(t79248, NM(723), SITE(51256), t79249, uint32_t(1)); }); });
}
}
if (((G.slow3_5161 = (G.slow3_5161 + dt_38016)) > 0.5)) {
{
(void)(G.slow3_5161 = 0.0);
(void)({ Value t79252 = ({ const Value t79250[] = {TX(4607)}; call(G.__4939, undefined, t79250, uint32_t(1)); }); ({ const Value t79251 = glue({TX(4605), Value(Jround((num(get(G.host3_4947, NM(2281), SITE(51257))) * 100.0))), TX(4606)}); set(t79252, NM(2172), t79251, SITE(51258)); t79251; }); });
}
}
return undefined;
}
// function 95
Value w5467(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79411 = self; invoke(t79411, NM(195), SITE(51392), nullptr, uint32_t(0)); });
(void)({ const Value t79412 = self; ({ const Value t79413[] = {Value(true)}; invoke(t79412, NM(2174), SITE(51393), t79413, uint32_t(1)); }); });
return undefined;
}
// function 268
Value w5491(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows2_38120 = c.fn->held_()[0];  Value e_38124 = c[0]; 
if (((!equal(e_38124, Value(403.0)) && !equal(e_38124, Value(404.0))) && !equal(e_38124, Value(405.0)))) {
(void)({ const Value t79664 = get(self, NM(573), SITE(51647)); ({ Arr* t79665 = array(1); spread(t79665, ({ const Value t79666 = rows2_38120; ({ const Value t79667[] = {Value((-G.MOST_6))}; invoke(t79666, NM(187), SITE(51648), t79667, uint32_t(1)); }); })); const Value t79665r = invoke(t79664, NM(942), SITE(51649), t79665->a, uint32_t(t79665->n)); keep(t79665); t79665r; }); });
}
({ const Value t79668 = self; const Value t79670 = get(t79668, NM(2289), SITE(51650)); const double t79671 = (num(t79670) + 1.0); set(t79668, NM(2289), Value(t79671), SITE(51651)); t79671; });
(void)({ const Value t79673 = ({ Value t79672 = call(G.now_7, undefined, nullptr, uint32_t(0)); add(t79672, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2289), SITE(51652)))))))); }); set(self, NM(822), t79673, SITE(51653)); t79673; });
return undefined;
}
// say 379
Value w5506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_38162 = c[0]; 
(void)({ const Value t79756 = self; invoke(t79756, NM(820), SITE(51735), nullptr, uint32_t(0)); });
(void)({ const Value t79757 = words2_38162; set(self, NM(2354), t79757, SITE(51736)); t79757; });
(void)({ const double t79758 = 6.0; set(self, NM(37), Value(t79758), SITE(51737)); t79758; });
return undefined;
}
// trackZ 599
Value w5532(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38239 = c[0]; Value k_38240 = c[1]; 
double e_38241 = ({ double t79897 = (truthy(double(i32(num(k_38240)) & i32(1.0))) ? 1.0 : (-1.0)); (t79897 * G.TRACK_60); }); double l_38242 = double(i32(num(k_38240)) >> (u32(1.0) & 31)); double n3_38243 = Jround(num(add(get(q2_38239, NM(86), SITE(51819)), Value(0.3))));
return ((l_38242 < n3_38243) ? Value((({ double t79899 = G.OURS_33; (t79899 + ({ double t79898 = G.LANE_32; (t79898 * Jmin(l_38242, (num(get(q2_38239, NM(86), SITE(51820))) - 1.0))); })); }) + e_38241)) : add(({ Value t79902 = ({ const Value t79900[] = {q2_38239}; call(G.base_39, undefined, t79900, uint32_t(1)); }); add(t79902, Value(({ double t79901 = G.LANE_32; (t79901 * Jmin((l_38242 - n3_38243), Jmax(0.0, (num(get(q2_38239, NM(191), SITE(51821))) - 1.0)))); }))); }), Value(e_38241)));
}
// function 1850
Value w5662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_38967 = num(c.fn->held_()[0]); const Value x_38964 = c.fn->held_()[1]; const double cnt_38971 = num(c.fn->held_()[2]); const double W6_38970 = num(c.fn->held_()[3]); const double dx_38972 = num(c.fn->held_()[4]); const Value t_38963 = c.fn->held_()[5]; const Value w_38965 = c.fn->held_()[6];  const Value t81506 = listOf(c[0]); Value k_38977 = element(t81506, 0.0); Value top2_38978 = element(t81506, 2.0); Value col_38979 = element(t81506, 3.0); Value low9_38980 = element(t81506, 4.0); Value mul_38981 = element(t81506, 5.0); Value unit2_38982 = element(t81506, 6.0); Value t81507 = element(t81506, 7.0); if (t81507.undef()) t81507 = Value(0.0); Value plus2_38983 = t81507; Value dec_38984 = element(t81506, 8.0); Value q2_38985 = c[1]; 
double y02_38986 = ((num(add(q2_38985, Value(1.0))) * lh_38967) - 4.0); double H5_38987 = (lh_38967 - 9.0); Value B8_38988 = element(get(self, NM(2415), SITE(53266)), k_38977);
(void)({ const Value t81508 = col_38979; set(x_38964, NM(131), t81508, SITE(53267)); t81508; });
(void)({ const double t81509 = 1.5; set(x_38964, NM(135), Value(t81509), SITE(53268)); t81509; });
(void)({ const Value t81510 = TX(70); set(x_38964, NM(129), t81510, SITE(53269)); t81510; });
(void)({ const Value t81511 = x_38964; invoke(t81511, NM(132), SITE(53270), nullptr, uint32_t(0)); });
{ double j_38991 = 0.0;
for (; (j_38991 < cnt_38971); (j_38991 = (j_38991 + 1.0))) {
{
Value v2_38992 = element(B8_38988, ({ double t81514 = ({ double t81513 = (num(get(self, NM(78), SITE(53271))) - cnt_38971); (t81513 + j_38991); }); Jmod(t81514, num(get(self, NM(86), SITE(53272)))); })); double px3_38993 = (W6_38970 - (((cnt_38971 - 1.0) - j_38991) * dx_38972)); double py2_38994 = (y02_38986 - (num(({ const Value t81515[] = {Value(({ double t81516 = (num(v2_38992) - num(low9_38980)); (t81516 / (num(top2_38978) - num(low9_38980))); }))}; call(G.clamp2_117, undefined, t81515, uint32_t(1)); })) * H5_38987));
if (truthy(j_38991)) { (void)({ const Value t81517 = x_38964; ({ const Value t81518[] = {Value(px3_38993), Value(py2_38994)}; invoke(t81517, NM(138), SITE(53273), t81518, uint32_t(2)); }); });
 } else { (void)({ const Value t81519 = x_38964; ({ const Value t81520[] = {Value(px3_38993), Value(py2_38994)}; invoke(t81519, NM(139), SITE(53274), t81520, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t81521 = x_38964; invoke(t81521, NM(136), SITE(53275), nullptr, uint32_t(0)); });
Value v_38989 = ({ const Value t81522 = element(t_38963, k_38977); !t81522.none() ? t81522 : Value(0.0); });
(void)({ const Value t81523 = col_38979; set(x_38964, NM(49), t81523, SITE(53276)); t81523; });
(void)({ const Value t81524 = x_38964; invoke(t81524, NM(132), SITE(53277), nullptr, uint32_t(0)); });
(void)({ const Value t81525 = x_38964; ({ const Value t81526[] = {Value(W6_38970), Value((y02_38986 - (num(({ const Value t81527[] = {Value(({ double t81528 = (num(v_38989) - num(low9_38980)); (t81528 / (num(top2_38978) - num(low9_38980))); }))}; call(G.clamp2_117, undefined, t81527, uint32_t(1)); })) * H5_38987))), Value(2.6), Value(0.0), Value(G.TAU2_116)}; invoke(t81525, NM(146), SITE(53278), t81526, uint32_t(5)); }); });
(void)({ const Value t81529 = x_38964; invoke(t81529, NM(134), SITE(53279), nullptr, uint32_t(0)); });
Value D9_38990 = ({ const Value t81530 = dec_38984; !t81530.none() ? t81530 : Value((equal(k_38977, TX(1340)) ? 2.0 : 0.0)); });
(void)({ Value t81535 = ({ const Value t81531[] = {({ const Value t81532 = get(self, NM(726), SITE(53280)); ({ const Value t81533[] = {k_38977, add(Value((num(v_38989) * num(mul_38981))), plus2_38983), Value(((num(top2_38978) - num(low9_38980)) * num(mul_38981))), D9_38990}; invoke(t81532, NM(6), SITE(53281), t81533, uint32_t(4)); }); }), D9_38990}; call(G.fix_115, undefined, t81531, uint32_t(2)); }); double t81536 = (num(w_38965) - 2.0); double t81537 = ((num(q2_38985) * lh_38967) + Jmin((lh_38967 - 4.0), 32.0)); Value t81538 = ({ const Value t81534[] = {Value(16.0), Value(600.0)}; call(G.F_114, undefined, t81534, uint32_t(2)); }); f19(x_38964, t81535, Value(t81536), Value(t81537), t81538, get(G.C_113, NM(60), SITE(53282)), undefined); });
if ((lh_38967 > 52.0)) {
(void)({ const Value t81539[] = {x_38964, unit2_38982, Value((num(w_38965) - 2.0)), Value(((num(q2_38985) * lh_38967) + 45.0)), Value(11.0), get(G.C_113, NM(210), SITE(53283)), TX(32)}; call(G.label_132, undefined, t81539, uint32_t(7)); });
}
return undefined;
}
// function 1962
Value w5680(const Call& c) { (void)c;   const Value b_39042 = c.fn->held_()[0]; const Value X_39037 = c.fn->held_()[1]; const Value Y_39049 = c.fn->held_()[2]; const Value ys2_39056 = c.fn->held_()[3];  Value r_39060 = c[0]; Value i_39061 = c[1]; 
return (truthy(i_39061) ? ({ const Value t81713 = b_39042; ({ const Value t81714[] = {({ const Value t81715[] = {r_39060}; call(X_39037, undefined, t81715, uint32_t(1)); }), ({ const Value t81716[] = {element(ys2_39056, i_39061)}; call(Y_39049, undefined, t81716, uint32_t(1)); })}; invoke(t81713, NM(138), SITE(53432), t81714, uint32_t(2)); }); }) : ({ const Value t81717 = b_39042; ({ const Value t81718[] = {({ const Value t81719[] = {r_39060}; call(X_39037, undefined, t81719, uint32_t(1)); }), ({ const Value t81720[] = {element(ys2_39056, i_39061)}; call(Y_39049, undefined, t81720, uint32_t(1)); })}; invoke(t81717, NM(139), SITE(53433), t81718, uint32_t(2)); }); }));
}
// back 2851
Value w5757(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39546 = c[0]; Value S37_39547 = c[1]; Value D9_39548 = c[2]; 
Value W6_39549 = TX(5080); Value st4_39550 = made(SHAPE(1044), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t82951 = p_39546; ({ const Value t82952[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t82953 = p_39546; ({ const Value t82954[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5081), TX(5082), TX(231)}; invoke(t82953, NM(1031), SITE(54172), t82954, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t82951, NM(242), SITE(54173), t82952, uint32_t(5)); }); });
(void)({ const Value t82955 = p_39546; ({ const Value t82956[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5083), TX(4778), Value(1.2)}; invoke(t82955, NM(242), SITE(54174), t82956, uint32_t(5)); }); });
for (Walk t82957(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t82957.next();) { const Value t82958 = listOf(t82957.now()); Value X_39551 = element(t82958, 0.0); Value y_39552 = element(t82958, 1.0); Value r_39553 = element(t82958, 2.0);
{
(void)({ const Value t82959 = p_39546; ({ const Value t82960[] = {X_39551, y_39552, add(r_39553, Value(2.0)), TX(4778)}; invoke(t82959, NM(207), SITE(54175), t82960, uint32_t(4)); }); });
(void)({ const Value t82961 = p_39546; ({ const Value t82962[] = {X_39551, y_39552, r_39553, TX(5084), TX(5085)}; invoke(t82961, NM(650), SITE(54176), t82962, uint32_t(5)); }); });
(void)({ const Value t82963 = p_39546; ({ const Value t82964[] = {X_39551, y_39552, Value((num(r_39553) - 0.6)), Value(0.8), TX(5086)}; invoke(t82963, NM(306), SITE(54177), t82964, uint32_t(5)); }); });
}
}
(void)({ const Value t82965 = p_39546; ({ const Value t82966[] = {S37_39547, Value(58.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39549, W6_39549, W6_39549}), TX(5087)})}; invoke(t82965, NM(2431), SITE(54178), t82966, uint32_t(3)); }); });
(void)({ const Value t82967 = p_39546; ({ const Value t82968[] = {S37_39547, get(S37_39547, NM(1067), SITE(54179)), get(S37_39547, NM(252), SITE(54180)), Value(57.0), Value(3.2), TX(5088)}; invoke(t82967, NM(869), SITE(54181), t82968, uint32_t(6)); }); });
(void)({ const Value t82969 = p_39546; ({ const Value t82970[] = {S37_39547, Value(41.0), Value(13.0), W6_39549, made(SHAPE(1021), {st4_39550, TX(5089)})}; invoke(t82969, NM(2432), SITE(54182), t82970, uint32_t(5)); }); });
(void)({ const Value t82971 = p_39546; ({ const Value t82972[] = {add(add(TX(4794), get(S37_39547, NM(2433), SITE(54183))), TX(4808)), Value((-98.0)), Value(42.0), Value(6.6), W6_39549, made(SHAPE(1024), {Value(46.0)})}; invoke(t82971, NM(565), SITE(54184), t82972, uint32_t(6)); }); });
(void)({ const Value t82973[] = {p_39546, Value(28.0), Value(2.0), Value(58.0), Value(f5694(D9_39548)), made(SHAPE(1045), {Value((-126.0)), Value(126.0), Value(8.4), st4_39550, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39138, undefined, t82973, uint32_t(6)); });
(void)({ const Value t82974 = p_39546; ({ const Value t82975[] = {get(U2_39121, NM(86), SITE(54185)), Value(28.0), Value((-17.0)), Value(6.6), W6_39549}; invoke(t82974, NM(565), SITE(54186), t82975, uint32_t(5)); }); });
for (Walk t82976(get(self, NM(1121), SITE(54187))); t82976.next();) { const Value t82977 = listOf(t82976.now()); Value X_39554 = element(t82977, 0.0); Value y_39555 = element(t82977, 1.0); Value n3_39556 = element(t82977, 2.0); Value l_39557 = element(t82977, 3.0); Value r_39558 = element(t82977, 4.0);
{
(void)({ const Value t82978 = p_39546; ({ const Value t82979[] = {X_39554, y_39555, Value(32.0), TX(4778)}; invoke(t82978, NM(207), SITE(54188), t82979, uint32_t(4)); }); });
(void)({ const Value t82980 = p_39546; ({ const Value t82981[] = {X_39554, y_39555, Value(30.4), TX(5084), TX(5085)}; invoke(t82980, NM(650), SITE(54189), t82981, uint32_t(5)); }); });
{ double k_39559 = 0.0;
for (; (k_39559 <= 4.0); (k_39559 = (k_39559 + 1.0))) {
{
Value w_39560 = ({ const Value t82983[] = {Value(((-60.0) + (k_39559 * 30.0)))}; call(clk2_39110, undefined, t82983, uint32_t(1)); }); double c2_39561 = std::cos(num(w_39560)); double s2_39562 = std::sin(num(w_39560)); bool hot3_39563 = (equal(n3_39556, TX(4752)) ? (k_39559 == 4.0) : (k_39559 == 0.0));
(void)({ const Value t82984 = p_39546; ({ const Value t82985[] = {(hot3_39563 ? TX(5087) : W6_39549), Value((truthy(Jmod(k_39559, 2.0)) ? 1.1 : 2.2)), add(X_39554, Value((c2_39561 * 27.0))), add(add(y_39555, Value(4.0)), Value((s2_39562 * 27.0))), add(X_39554, Value((c2_39561 * 20.0))), add(add(y_39555, Value(4.0)), Value((s2_39562 * 20.0)))}; invoke(t82984, NM(195), SITE(54190), t82985, uint32_t(6)); }); });
}
} }
(void)({ const Value t82986 = p_39546; ({ const Value t82987[] = {l_39557, Value((num(X_39554) - 20.0)), add(y_39555, Value(12.0)), Value(7.0), W6_39549, st4_39550}; invoke(t82986, NM(2430), SITE(54191), t82987, uint32_t(6)); }); });
(void)({ const Value t82988 = p_39546; ({ const Value t82989[] = {r_39558, add(X_39554, Value(20.0)), add(y_39555, Value(12.0)), Value(7.0), W6_39549, st4_39550}; invoke(t82988, NM(2430), SITE(54192), t82989, uint32_t(6)); }); });
(void)({ const Value t82990 = p_39546; ({ const Value t82991[] = {n3_39556, X_39554, add(y_39555, Value(19.0)), Value(6.0), W6_39549, made(SHAPE(1024), {Value(28.0)})}; invoke(t82990, NM(565), SITE(54193), t82991, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3921
Value w5853(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40234 = c.fn->held_()[1]; const Value W6_40237 = c.fn->held_()[2];  const Value t84621 = listOf(c[0]); Value x_40240 = element(t84621, 0.0); Value y_40241 = element(t84621, 1.0); Value i_40242 = c[1]; 
{ double k_40243 = 0.0;
for (; (k_40243 <= 4.0); (k_40243 = (k_40243 + 1.0))) {
{
Value a2_40244 = ({ const Value t84623[] = {Value(((-58.0) + (k_40243 * 29.0)))}; call(clk2_39110, undefined, t84623, uint32_t(1)); }); double c2_40245 = std::cos(num(a2_40244)); double s2_40246 = std::sin(num(a2_40244));
(void)({ const Value t84624 = p_40234; ({ const Value t84625[] = {((equal(i_40242, Value(1.0)) ? (k_40243 == 0.0) : (less(i_40242, Value(1.0), 1) && (k_40243 == 4.0))) ? TX(5127) : W6_40237), Value((truthy(Jmod(k_40243, 2.0)) ? 1.1 : 2.0)), add(x_40240, Value((c2_40245 * 24.0))), add(add(y_40241, Value(9.0)), Value((s2_40246 * 24.0))), add(x_40240, Value((c2_40245 * 18.0))), add(add(y_40241, Value(9.0)), Value((s2_40246 * 18.0)))}; invoke(t84624, NM(195), SITE(55130), t84625, uint32_t(6)); }); });
}
} }
(void)({ const Value t84626 = p_40234; ({ const Value t84627[] = {element(listed({TX(3546), TX(4751), TX(4747), TX(4755)}), i_40242), x_40240, add(y_40241, Value(23.0)), Value(7.0), TX(4793), made(SHAPE(1032), {Value(5.4), Value(44.0)})}; invoke(t84626, NM(565), SITE(55131), t84627, uint32_t(6)); }); });
return undefined;
}
// function 5081
Value w5919(const Call& c) { (void)c;   const Value pitch_40702 = c.fn->held_()[0]; const double need3_40706 = num(c.fn->held_()[1]);  Value e_40707 = c[0]; 
return Value(((num(pitch_40702) * num(e_40707)) >= need3_40706));
}
// rnd5 5962
double f5993(Box* s2_41097) { 
return ((num((s2_41097->v = Value(Jmod((num(s2_41097->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// X 6677
Value w6065(const Call& c) { (void)c;     Value f3_41430 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_41430))));
}
// pos 6762
Value w6077(const Call& c) { (void)c; Value self = c.self;    Value S37_41469 = c[0]; Value r_41470 = c[1]; Value now3_41471 = c[2]; 
const Value t87960 = listOf(({ const Value t87958 = self; ({ const Value t87959[] = {S37_41469, r_41470, now3_41471}; invoke(t87958, NM(198), SITE(57253), t87959, uint32_t(3)); }); })); Value a2_41472 = element(t87960, 0.0); Value y_41473 = element(t87960, 1.0);
return ((std::fabs(num(a2_41472)) > 1.3) ? null : listed({Value(6.0), y_41473, Value(1.0), Value(0.0)}));
}
// make 7581
Value w6136(const Call& c) { Globals& G = *now_; (void)c;     Value r_41761 = c[0]; Value g_41762 = c[1]; Value b_41763 = c[2]; Value n3_41764 = c[3]; 
Value cv_41765 = ({ const Value t88743 = global(NM(30), SITE(57924)); ({ const Value t88744[] = {TX(303)}; invoke(t88743, NM(591), SITE(57925), t88744, uint32_t(1)); }); });
(void)({ const double t88746 = ({ const double t88745 = G.S2_227; set(cv_41765, NM(338), Value(t88745), SITE(57926)); t88745; }); set(cv_41765, NM(51), Value(t88746), SITE(57927)); t88746; });
Value c2_41766 = ({ const Value t88747 = cv_41765; ({ const Value t88748[] = {TX(304)}; invoke(t88747, NM(592), SITE(57928), t88748, uint32_t(1)); }); });
if (!truthy(({ Value t88750; t88750 = ({ const Value t88751 = c2_41766; if (t88751.none()) goto L88749; get(t88751, NM(236), SITE(57929)); }); L88749: t88750; }))) {
return null;
}
double turn4_41767 = (num(n3_41764) * 2.1); double q2_41768 = (1.0 + (0.12 * (num(n3_41764) - 1.0)));
for (Walk t88752(({ const Value t88755 = G.LOBES_228; invoke(t88755, NM(3), SITE(57930), nullptr, uint32_t(0)); })); t88752.next();) { const Value t88753 = listOf(t88752.now()); Value i_41769 = element(t88753, 0.0); const Value t88754 = listOf(element(t88753, 1.0)); Value x_41770 = element(t88754, 0.0); Value y_41771 = element(t88754, 1.0); Value w_41772 = element(t88754, 2.0);
{
double X_41773 = ({ double t88758 = (G.S2_227 / 2.0); (t88758 + ((({ double t88757 = ({ double t88756 = (num(x_41770) * std::cos(turn4_41767)); (t88756 - (num(y_41771) * std::sin(turn4_41767))); }); (t88757 * G.S2_227); }) / 2.0) * q2_41768)); }); double Y_41774 = ({ double t88761 = (G.S2_227 / 2.0); (t88761 + (({ double t88760 = ({ double t88759 = (num(x_41770) * std::sin(turn4_41767)); (t88759 + (num(y_41771) * std::cos(turn4_41767))); }); (t88760 * G.S2_227); }) / 2.0)); }); double R3_41775 = ({ double t88763 = ((num(w_41772) * G.S2_227) / 2.0); (t88763 * (1.0 + (0.1 * (Jmod(({ double t88762 = (num(i_41769) * 7.0); (t88762 + (num(n3_41764) * 3.0)); }), 3.0) - 1.0)))); }); Value t_41776 = ({ const Value t88764 = c2_41766; ({ const Value t88765[] = {Value(X_41773), Value(Y_41774), Value(0.0), Value(X_41773), Value(Y_41774), Value(R3_41775)}; invoke(t88764, NM(236), SITE(57931), t88765, uint32_t(6)); }); });
(void)({ const Value t88766 = t_41776; ({ const Value t88767[] = {Value(0.0), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(5951)})}; invoke(t88766, NM(226), SITE(57932), t88767, uint32_t(2)); }); });
(void)({ const Value t88768 = t_41776; ({ const Value t88769[] = {Value(0.55), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(1348)})}; invoke(t88768, NM(226), SITE(57933), t88769, uint32_t(2)); }); });
(void)({ const Value t88770 = t_41776; ({ const Value t88771[] = {Value(1.0), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(241)})}; invoke(t88770, NM(226), SITE(57934), t88771, uint32_t(2)); }); });
(void)({ const Value t88772 = t_41776; set(c2_41766, NM(49), t88772, SITE(57935)); t88772; });
(void)({ const Value t88773 = c2_41766; ({ const Value t88774[] = {Value(0.0), Value(0.0), Value(G.S2_227), Value(G.S2_227)}; invoke(t88773, NM(235), SITE(57936), t88774, uint32_t(4)); }); });
}
}
return cv_41765;
}
// partOf 8844
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value a2_41968 = c[0]; Value b_41969 = c[1]; Value d_41970 = c[2]; Value e_41971 = c[3]; Value f3_41972 = c[4]; 
if (!truthy(G.c_276)) {
return call(f3_41972, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_276, NM(278), SITE(58083)), Value(true))) {
{
Value o_41974 = G.c_276; Value was2_41975 = listed({get(o_41974, NM(2465), SITE(58084)), get(o_41974, NM(2466), SITE(58085)), get(o_41974, NM(2467), SITE(58086)), get(o_41974, NM(2468), SITE(58087))});
(void)({ const Value t89006 = a2_41968; set(o_41974, NM(2465), t89006, SITE(58088)); t89006; });
(void)({ const Value t89007 = b_41969; set(o_41974, NM(2466), t89007, SITE(58089)); t89007; });
(void)({ const Value t89008 = d_41970; set(o_41974, NM(2467), t89008, SITE(58090)); t89008; });
(void)({ const Value t89009 = e_41971; set(o_41974, NM(2468), t89009, SITE(58091)); t89009; });
(void)call(f3_41972, undefined, nullptr, uint32_t(0));
(void)({ const Value t89010 = was2_41975; const Value t89011 = listOf(t89010); ({ const Value t89012 = element(t89011, 0.0); set(o_41974, NM(2465), t89012, SITE(58092)); t89012; }); ({ const Value t89013 = element(t89011, 1.0); set(o_41974, NM(2466), t89013, SITE(58093)); t89013; }); ({ const Value t89014 = element(t89011, 2.0); set(o_41974, NM(2467), t89014, SITE(58094)); t89014; }); ({ const Value t89015 = element(t89011, 3.0); set(o_41974, NM(2468), t89015, SITE(58095)); t89015; }); t89010; });
return undefined;
}
}
Value was_41973 = listed({G.x0_277, G.y0_278, G.x1_279, G.y1_280});
(void)(G.x0_277 = a2_41968);
(void)(G.y0_278 = b_41969);
(void)(G.x1_279 = d_41970);
(void)(G.y1_280 = e_41971);
(void)call(f3_41972, undefined, nullptr, uint32_t(0));
(void)({ const Value t89016 = was_41973; const Value t89017 = listOf(t89016); G.x0_277 = element(t89017, 0.0); G.y0_278 = element(t89017, 1.0); G.x1_279 = element(t89017, 2.0); G.y1_280 = element(t89017, 3.0); t89016; });
return undefined;
}
// football 12078
Value w6441(const Call& c) { Globals& G = *now_; (void)c;     Value K_43488 = c[0]; Value q2_43489 = c[1]; Value T4_43490 = c[2]; 
const Value t92905 = K_43488; needObject(t92905); Value c2_43491 = get(t92905, NM(99), SITE(60767));
{ double j_43495 = 0.0;
for (; (j_43495 < 7.0); (j_43495 = (j_43495 + 1.0))) {
{
Value a2_43496 = ({ const Value t92907[] = {K_43488, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t92908 = T4_43490; ({ const Value t92909[] = {Value(j_43495)}; invoke(t92908, NM(97), SITE(60768), t92909, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t92910 = T4_43490; ({ const Value t92911[] = {Value((j_43495 + 9.0))}; invoke(t92910, NM(97), SITE(60769), t92911, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92907, uint32_t(5)); });
(void)({ const Value t92912 = K_43488; ({ const Value t92913[] = {({ Value t92915 = ({ Value t92914 = get(q2_43489, NM(81), SITE(60770)); add(t92914, Value(((j_43495 - 3.0) * 5.0))); }); add(t92915, get(a2_43496, NM(0), SITE(60771))); }), get(q2_43489, NM(74), SITE(60772)), ({ const Value t92916[] = {K_43488, ({ Value t92917 = get(q2_43489, NM(78), SITE(60773)); add(t92917, Value(j_43495)); }), made(SHAPE(1129), {Value((num(get(a2_43496, NM(1204), SITE(60774))) * 6.0)), get(a2_43496, NM(85), SITE(60775)), (truthy(double(i32(j_43495) & i32(1.0))) ? TX(6034) : TX(6035)), Value(0.72)})}; call(G.kid_425, undefined, t92916, uint32_t(3)); })}; invoke(t92912, NM(96), SITE(60776), t92913, uint32_t(3)); }); });
}
} }
double u_43492 = Jmod((num(get(K_43488, NM(94), SITE(60777))) * 0.35), 1.0); const Value t92921 = listOf(({ const Value t92918 = T4_43490; ({ const Value t92919[] = {({ Value t92920 = get(q2_43489, NM(81), SITE(60778)); add(t92920, Value((std::sin((num(get(K_43488, NM(94), SITE(60779))) * 0.5)) * 13.0))); })}; invoke(t92918, NM(6), SITE(60780), t92919, uint32_t(1)); }); })); Value x_43493 = element(t92921, 0.0); Value y_43494 = element(t92921, 1.0);
(void)({ const Value t92924 = ({ const Value t92922 = T4_43490; ({ const Value t92923[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t92922, NM(134), SITE(60781), t92923, uint32_t(1)); }); }); set(c2_43491, NM(49), t92924, SITE(60782)); t92924; });
(void)({ const Value t92925 = c2_43491; invoke(t92925, NM(132), SITE(60783), nullptr, uint32_t(0)); });
(void)({ const Value t92926 = c2_43491; ({ const Value t92927[] = {x_43493, Value((num(y_43494) - ((0.12 + ((2.2 * u_43492) * (1.0 - u_43492))) * num(get(T4_43490, NM(191), SITE(60784)))))), Value(Jmax(1.0, (0.13 * num(get(T4_43490, NM(191), SITE(60785)))))), Value(0.0), Value(G.TAU10_407)}; invoke(t92926, NM(146), SITE(60786), t92927, uint32_t(5)); }); });
(void)({ const Value t92928 = c2_43491; invoke(t92928, NM(134), SITE(60787), nullptr, uint32_t(0)); });
for (Walk t92929(listed({Value((-20.0)), Value(20.0)})); t92929.next();) { Value e_43497 = t92929.now();
{
const Value t92932 = listOf(({ const Value t92930 = T4_43490; ({ const Value t92931[] = {add(get(q2_43489, NM(81), SITE(60788)), e_43497)}; invoke(t92930, NM(6), SITE(60789), t92931, uint32_t(1)); }); })); Value gx_43498 = element(t92932, 0.0); Value gy_43499 = element(t92932, 1.0);
(void)({ const Value t92935 = ({ const Value t92933 = T4_43490; ({ const Value t92934[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t92933, NM(134), SITE(60790), t92934, uint32_t(1)); }); }); set(c2_43491, NM(131), t92935, SITE(60791)); t92935; });
(void)({ const double t92936 = 1.0; set(c2_43491, NM(135), Value(t92936), SITE(60792)); t92936; });
(void)({ const Value t92937 = c2_43491; invoke(t92937, NM(132), SITE(60793), nullptr, uint32_t(0)); });
(void)({ const Value t92938 = c2_43491; ({ const Value t92939[] = {gx_43498, gy_43499}; invoke(t92938, NM(139), SITE(60794), t92939, uint32_t(2)); }); });
(void)({ const Value t92940 = c2_43491; ({ const Value t92941[] = {gx_43498, Value((num(gy_43499) - (2.0 * num(get(T4_43490, NM(191), SITE(60795))))))}; invoke(t92940, NM(138), SITE(60796), t92941, uint32_t(2)); }); });
(void)({ const Value t92942 = c2_43491; ({ const Value t92943[] = {add(gx_43498, Value(((Jsign(num(e_43497)) * 1.2) * num(get(T4_43490, NM(191), SITE(60797)))))), gy_43499}; invoke(t92942, NM(138), SITE(60798), t92943, uint32_t(2)); }); });
(void)({ const Value t92944 = c2_43491; invoke(t92944, NM(136), SITE(60799), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12271
Value w6450(const Call& c) { (void)c;   const Value K_43581 = c.fn->held_()[0]; const Value q2_43582 = c.fn->held_()[1]; const Value P14_43584 = c.fn->held_()[2]; const Value T4_43583 = c.fn->held_()[3];  Value k_43585 = c[0]; Value j_43586 = c[1]; 
return ({ const Value t93269 = K_43581; ({ const Value t93270[] = {made(SHAPE(415), {k_43585, Value((num(({ Value t93271 = get(q2_43582, NM(81), SITE(61035)); add(t93271, Value((num(j_43586) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_43584, Jmod(num(add(j_43586, Value(double(i32(num(get(q2_43582, NM(78), SITE(61036)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_43582, NM(74), SITE(61037)), get(T4_43583, NM(1407), SITE(61038))}; invoke(t93269, NM(1442), SITE(61039), t93270, uint32_t(3)); }); });
}
// band 12274
Value w6451(const Call& c) { Globals& G = *now_; (void)c;     Value K_43588 = c[0]; Value q2_43589 = c[1]; Value T4_43590 = c[2]; 
const Value t93272 = K_43588; needObject(t93272); Value c2_43591 = get(t93272, NM(99), SITE(61040)); const Value t93273 = T4_43590; needObject(t93273); Value m3_43592 = get(t93273, NM(191), SITE(61041));
{ double j_43593 = 0.0;
for (; (j_43593 < 9.0); (j_43593 = (j_43593 + 1.0))) {
{
Value X_43594 = ({ Value t93275 = get(q2_43589, NM(81), SITE(61042)); add(t93275, Value(((j_43593 - 4.0) * 1.35))); }); const Value t93278 = listOf(({ const Value t93276 = T4_43590; ({ const Value t93277[] = {X_43594}; invoke(t93276, NM(6), SITE(61043), t93277, uint32_t(1)); }); })); Value x_43595 = element(t93278, 0.0); Value y_43596 = element(t93278, 1.0);
(void)({ const Value t93279 = K_43588; ({ const Value t93280[] = {X_43594, get(q2_43589, NM(74), SITE(61044)), made(SHAPE(1136), {TX(6050), TX(6051), Value(2.0), TX(6052), Value(1.0), TX(606)})}; invoke(t93279, NM(96), SITE(61045), t93280, uint32_t(3)); }); });
(void)({ const Value t93284 = ({ const Value t93283 = ({ const Value t93281 = T4_43590; ({ const Value t93282[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t93281, NM(134), SITE(61046), t93282, uint32_t(1)); }); }); set(c2_43591, NM(49), t93283, SITE(61047)); t93283; }); set(c2_43591, NM(131), t93284, SITE(61048)); t93284; });
if ((Jmod(j_43593, 4.0) == 3.0)) {
{
(void)({ const Value t93287 = ({ const Value t93285 = T4_43590; ({ const Value t93286[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t93285, NM(134), SITE(61049), t93286, uint32_t(1)); }); }); set(c2_43591, NM(49), t93287, SITE(61050)); t93287; });
(void)({ const Value t93288 = c2_43591; invoke(t93288, NM(132), SITE(61051), nullptr, uint32_t(0)); });
(void)({ const Value t93289 = c2_43591; ({ const Value t93290[] = {add(x_43595, Value((0.4 * num(m3_43592)))), Value((num(y_43596) - (1.05 * num(m3_43592)))), Value((0.2 * num(m3_43592))), Value((0.42 * num(m3_43592))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93289, NM(133), SITE(61052), t93290, uint32_t(7)); }); });
(void)({ const Value t93291 = c2_43591; invoke(t93291, NM(134), SITE(61053), nullptr, uint32_t(0)); });
(void)({ const Value t93292 = get(T4_43590, NM(196), SITE(61054)); set(c2_43591, NM(131), t93292, SITE(61055)); t93292; });
(void)({ const double t93293 = 0.7; set(c2_43591, NM(135), Value(t93293), SITE(61056)); t93293; });
(void)({ const Value t93294 = c2_43591; invoke(t93294, NM(136), SITE(61057), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t93295 = Jmax(1.0, (0.07 * num(m3_43592))); set(c2_43591, NM(135), Value(t93295), SITE(61058)); t93295; });
(void)({ const Value t93296 = c2_43591; invoke(t93296, NM(132), SITE(61059), nullptr, uint32_t(0)); });
(void)({ const Value t93297 = c2_43591; ({ const Value t93298[] = {add(x_43595, Value((0.16 * num(m3_43592)))), Value((num(y_43596) - (1.5 * num(m3_43592))))}; invoke(t93297, NM(139), SITE(61060), t93298, uint32_t(2)); }); });
(void)({ const Value t93299 = c2_43591; ({ const Value t93300[] = {add(x_43595, Value((0.7 * num(m3_43592)))), Value((num(y_43596) - (1.46 * num(m3_43592))))}; invoke(t93299, NM(138), SITE(61061), t93300, uint32_t(2)); }); });
(void)({ const Value t93301 = c2_43591; invoke(t93301, NM(136), SITE(61062), nullptr, uint32_t(0)); });
(void)({ const Value t93302 = c2_43591; invoke(t93302, NM(132), SITE(61063), nullptr, uint32_t(0)); });
(void)({ const Value t93303 = c2_43591; ({ const Value t93304[] = {add(x_43595, Value((0.66 * num(m3_43592)))), Value((num(y_43596) - (1.47 * num(m3_43592))))}; invoke(t93303, NM(139), SITE(61064), t93304, uint32_t(2)); }); });
(void)({ const Value t93305 = c2_43591; ({ const Value t93306[] = {add(x_43595, Value((0.92 * num(m3_43592)))), Value((num(y_43596) - (1.64 * num(m3_43592))))}; invoke(t93305, NM(138), SITE(61065), t93306, uint32_t(2)); }); });
(void)({ const Value t93307 = c2_43591; ({ const Value t93308[] = {add(x_43595, Value((0.92 * num(m3_43592)))), Value((num(y_43596) - (1.3 * num(m3_43592))))}; invoke(t93307, NM(138), SITE(61066), t93308, uint32_t(2)); }); });
(void)({ const Value t93309 = c2_43591; invoke(t93309, NM(134), SITE(61067), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t93310 = K_43588; ({ const Value t93311[] = {add(get(q2_43589, NM(81), SITE(61068)), Value(7.4)), get(q2_43589, NM(74), SITE(61069)), ({ Obj* t93312 = object(5); copyInto(t93312, ({ const Value t93313 = K_43588; ({ const Value t93314[] = {get(q2_43589, NM(78), SITE(61070))}; invoke(t93313, NM(323), SITE(61071), t93314, uint32_t(1)); }); })); t93312->put(NM(84), TX(940)); t93312->put(NM(85), Value((-1.0))); t93312->put(NM(115), Value(2.0)); t93312->put(NM(116), TX(6052)); Value{t93312}; })}; invoke(t93310, NM(96), SITE(61072), t93311, uint32_t(3)); }); });
return undefined;
}
// boxship 13012
Value w6492(const Call& c) { Globals& G = *now_; (void)c;     Value K_43947 = c[0]; Value i_43948 = c[1]; Value T4_43949 = c[2]; 
Value A3_43950 = ({ const Value t94407[] = {K_43947, i_43948, T4_43949, Value(4.2), Value(2400.0)}; call(G.afloat_433, undefined, t94407, uint32_t(5)); });
if ((!truthy(A3_43950) || ({ double t94409 = std::fabs((({ Value t94408 = get(A3_43950, NM(76), SITE(61857)); (num(t94408) - num(get(get(K_43947, NM(204), SITE(61858)), NM(0), SITE(61859)))); }) - 200.0)); (t94409 > (1100.0 + (240.0 * num(get(A3_43950, NM(191), SITE(61860)))))); }))) {
return undefined;
}
Value P14_43951 = ({ Value t94410 = get(A3_43950, NM(798), SITE(61861)); f89(K_43947, t94410, made(SHAPE(171), {get(A3_43950, NM(85), SITE(61862))})); }); double len_43952 = 366.0; Value col_43953 = ({ Value t94413 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t94413, double(i32((num(({ const Value t94411 = T4_43949; ({ const Value t94412[] = {Value(4.0)}; invoke(t94411, NM(97), SITE(61863), t94412, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_43954 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94414[] = {P14_43951, Value(len_43952), Value(17.0), col_43953, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_431, undefined, t94414, uint32_t(5)); });
(void)({ const Value t94415[] = {K_43947, P14_43951, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_432, undefined, t94415, uint32_t(5)); });
{ double e_43955 = 0.0;
for (; (e_43955 < 21.0); (e_43955 = (e_43955 + 1.0))) {
{
double a2_43956 = ((-168.0) + (e_43955 * 15.4));
if (((e_43955 == 4.0) || (e_43955 == 14.0))) {
{
(void)({ const Value t94417 = P14_43951; ({ const Value t94418[] = {Value(a2_43956), Value(17.0), Value(13.0), Value(((e_43955 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94417, NM(204), SITE(61864), t94418, uint32_t(5)); }); });
if ((e_43955 == 14.0)) {
{
(void)({ const Value t94419 = P14_43951; ({ const Value t94420[] = {Value((a2_43956 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94419, NM(204), SITE(61865), t94420, uint32_t(5)); }); });
(void)({ const Value t94421 = P14_43951; ({ const Value t94422[] = {Value((a2_43956 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_43948, NM(72), SITE(61866))}; invoke(t94421, NM(214), SITE(61867), t94422, uint32_t(9)); }); });
(void)({ const Value t94423 = P14_43951; ({ const Value t94424[] = {Value((a2_43956 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_43948, NM(72), SITE(61868)), Value(1.0))}; invoke(t94423, NM(214), SITE(61869), t94424, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_43957 = (5.0 + double(i32((num(({ const Value t94425 = T4_43949; ({ const Value t94426[] = {Value(5.0), Value(e_43955)}; invoke(t94425, NM(97), SITE(61870), t94426, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_43958 = 0.0;
for (; (q2_43958 < hh_43957); (q2_43958 = (q2_43958 + 1.0))) {
(void)({ const Value t94428 = P14_43951; ({ const Value t94429[] = {Value(a2_43956), Value((17.4 + (q2_43958 * 2.6))), Value(14.0), Value(2.6), element(BOX6_43954, double(i32((num(({ const Value t94430 = T4_43949; ({ const Value t94431[] = {Value(6.0), Value(({ double t94432 = (e_43955 * 11.0); (t94432 + q2_43958); }))}; invoke(t94430, NM(97), SITE(61871), t94431, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_43950, NM(191), SITE(61872)), Value(1.6), 1))}; invoke(t94428, NM(204), SITE(61873), t94429, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t94433 = P14_43951; ({ const Value t94434[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_261, Value(0.9)}; invoke(t94433, NM(217), SITE(61874), t94434, uint32_t(5)); }); });
(void)({ const Value t94435 = P14_43951; ({ const Value t94436[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_261, Value(0.9)}; invoke(t94435, NM(217), SITE(61875), t94436, uint32_t(5)); }); });
(void)({ const Value t94437[] = {K_43947, P14_43951, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_273, undefined, t94437, uint32_t(5)); });
for (Walk t94438(listed({Value(212.0), Value((-205.0))})); t94438.next();) { Value d_43959 = t94438.now();
{
(void)({ const Value t94439 = P14_43951; ({ const Value t94440[] = {listed({listed({Value((num(d_43959) - 14.0)), Value(0.0)}), listed({Value((num(d_43959) - 14.0)), Value(3.0)}), listed({add(d_43959, Value(9.0)), Value(3.0)}), listed({add(d_43959, Value(14.0)), Value(4.4)}), listed({add(d_43959, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t94439, NM(203), SITE(61876), t94440, uint32_t(2)); }); });
(void)({ const Value t94441 = P14_43951; ({ const Value t94442[] = {Value((num(d_43959) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t94441, NM(204), SITE(61877), t94442, uint32_t(5)); }); });
(void)({ const Value t94443 = P14_43951; ({ const Value t94444[] = {add(d_43959, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t94443, NM(204), SITE(61878), t94444, uint32_t(5)); }); });
(void)({ const Value t94445 = P14_43951; ({ const Value t94446[] = {listed({listed({listed({Value((num(d_43959) - 2.0)), Value(3.0)}), listed({Value((num(d_43959) - 2.0)), Value(12.0)})})}), get(P14_43951, NM(196), SITE(61879)), Value(0.8)}; invoke(t94445, NM(205), SITE(61880), t94446, uint32_t(3)); }); });
}
}
(void)({ const Value t94447 = P14_43951; ({ const Value t94448[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_43951, NM(196), SITE(61881)), Value(0.7)}; invoke(t94447, NM(205), SITE(61882), t94448, uint32_t(3)); }); });
return undefined;
}
// scouts 16093
Value w6732(const Call& c) { Globals& G = *now_; (void)c;     Value K_45461 = c[0]; Value q2_45462 = c[1]; Value T4_45463 = c[2]; 
Value P14_45464 = f89(K_45461, T4_45463, undefined);
for (Walk t98530(listed({Value((-5.0)), Value(1.6)})); t98530.next();) { Value a2_45465 = t98530.now();
{
(void)({ const Value t98531 = P14_45464; ({ const Value t98532[] = {listed({listed({Value((num(a2_45465) - 2.3)), Value(0.0)}), listed({Value((num(a2_45465) - 1.7)), Value(1.7)}), listed({Value((num(a2_45465) - 0.15)), Value(3.0)}), listed({add(a2_45465, Value(0.15)), Value(3.0)}), listed({add(a2_45465, Value(1.7)), Value(1.7)}), listed({add(a2_45465, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t98531, NM(203), SITE(64392), t98532, uint32_t(2)); }); });
(void)({ const Value t98533 = P14_45464; ({ const Value t98534[] = {listed({listed({Value((num(a2_45465) - 0.4)), Value(0.0)}), listed({a2_45465, Value(1.9)}), listed({add(a2_45465, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98533, NM(203), SITE(64393), t98534, uint32_t(2)); }); });
(void)({ const Value t98535 = P14_45464; ({ const Value t98536[] = {listed({listed({listed({Value((num(a2_45465) - 0.3)), Value(2.8)}), listed({add(a2_45465, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_45465, Value(0.3)), Value(2.8)}), listed({Value((num(a2_45465) - 0.4)), Value(3.5)})})}), get(P14_45464, NM(196), SITE(64394)), Value(1.0)}; invoke(t98535, NM(205), SITE(64395), t98536, uint32_t(3)); }); });
}
}
(void)({ const Value t98537 = P14_45464; ({ const Value t98538[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_45464, NM(196), SITE(64396)), Value(1.2)}; invoke(t98537, NM(205), SITE(64397), t98538, uint32_t(3)); }); });
(void)({ const Value t98539 = P14_45464; ({ const Value t98540[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_45461, NM(94), SITE(64398))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_45461, NM(94), SITE(64399))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t98539, NM(203), SITE(64400), t98540, uint32_t(2)); }); });
if (truthy(({ const Value t98542 = ({ const Value t98541[] = {K_45461}; call(G.warm2_497, undefined, t98541, uint32_t(1)); }); !truthy(t98542) ? t98542 : Value(less(get(get(K_45461, NM(190), SITE(64401)), NM(321), SITE(64402)), Value((-12.0)), 1)); }))) {
{
{ double e_45466 = 0.0;
for (; (e_45466 < 5.0); (e_45466 = (e_45466 + 1.0))) {
(void)({ const Value t98544 = K_45461; ({ const Value t98545[] = {Value(({ double t98546 = (num(get(q2_45462, NM(81), SITE(64403))) - 2.0); (t98546 + (e_45466 * 1.4)); })), get(q2_45462, NM(74), SITE(64404)), ({ const Value t98547[] = {K_45461, ({ Value t98548 = get(q2_45462, NM(78), SITE(64405)); add(t98548, Value(e_45466)); }), made(SHAPE(1182), {TX(6130), TX(6131), Value(0.0), (truthy(double(i32(e_45466) & i32(1.0))) ? TX(847) : TX(48)), TX(1833), Value(((e_45466 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_271, undefined, t98547, uint32_t(3)); })}; invoke(t98544, NM(96), SITE(64406), t98545, uint32_t(3)); }); });
} }
(void)({ const Value t98549 = P14_45464; ({ const Value t98550[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t98549, NM(219), SITE(64407), t98550, uint32_t(6)); }); });
(void)({ const Value t98551 = P14_45464; ({ const Value t98552[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t98551, NM(217), SITE(64408), t98552, uint32_t(6)); }); });
}
}
return undefined;
}
// terrace 16142
Value w6738(const Call& c) { Globals& G = *now_; (void)c;     Value sd_45487 = c[0]; Value X_45488 = c[1]; 
return ({ const Value t98595[] = {({ const Value t98596[] = {sd_45487, Value(1470.0), Value((num(X_45488) / 520.0))}; call(G.noise_30, undefined, t98596, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_28, undefined, t98595, uint32_t(3)); });
}
// species 16291
Value w6748(const Call& c) { (void)c;     Value r_45533 = c[0]; 
return (less(r_45533, Value(0.6), 0) ? listed({TX(70), Value(9.0), Value(18.0)}) : (less(r_45533, Value(0.82), 0) ? listed({TX(90), Value(12.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// rush 18334
Value w6808(const Call& c) { Globals& G = *now_; (void)c;     Value o_45682 = c[0]; 
return (equal(get(o_45682, NM(107), SITE(64557)), TX(927)) ? Value(24.0) : add(Value(20.0), ({ Value t98900 = G.PASS_596; element(t98900, ({ const Value t98899[] = {o_45682}; call(G.classOf_595, undefined, t98899, uint32_t(1)); })); })));
}
// hear 19091
Value w6875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_45964 = c[0]; 
Value T4_45965 = get(self, NM(798), SITE(65478)); Value t_45966 = get(T4_45965, NM(94), SITE(65479));
if ((less(t_45966, get(self, NM(1784), SITE(65480)), 3) && ((num(t_45966) - num(get(self, NM(1784), SITE(65481)))) < 0.095))) {
return undefined;
}
(void)({ const Value t99750 = t_45966; set(self, NM(1784), t99750, SITE(65482)); t99750; });
Value L2_45967 = get(T4_45965, NM(156), SITE(65483)); Value S37_45968 = get(self, NM(2525), SITE(65484)); Value gone2_45970 = Value(array());
for (Walk t99751(S37_45968); t99751.next();) { const Value t99752 = listOf(t99751.now()); Value o_45974 = element(t99752, 0.0); Value id_45975 = element(t99752, 1.0);
if (truthy(({ const Value t99759 = ({ const Value t99756 = ({ const bool t99755 = !truthy(({ const Value t99753 = L2_45967; ({ const Value t99754[] = {o_45974}; invoke(t99753, NM(241), SITE(65485), t99754, uint32_t(1)); }); })); t99755 ? Value(t99755) : get(o_45974, NM(497), SITE(65486)); }); truthy(t99756) ? t99756 : Value(!truthy(get(o_45974, NM(870), SITE(65487)))); }); truthy(t99759) ? t99759 : Value(({ double t99758 = std::fabs(({ Value t99757 = get(o_45974, NM(81), SITE(65488)); (num(t99757) - num(get(T4_45965, NM(81), SITE(65489)))); })); (t99758 > (f6876(o_45974) * 1.06)); })); }))) {
{
(void)({ const Value t99760 = S37_45968; ({ const Value t99761[] = {o_45974}; invoke(t99760, NM(471), SITE(65490), t99761, uint32_t(1)); }); });
(void)({ const Value t99762 = gone2_45970; ({ const Value t99763[] = {id_45975}; invoke(t99762, NM(5), SITE(65491), t99763, uint32_t(1)); }); });
}
}
}
Value want_45971 = ({ const Value t99766 = ({ const Value t99764 = L2_45967; ({ const Value t99765[] = {Value(function(w6877, "", 1, {S37_45968, T4_45965}, 2))}; invoke(t99764, NM(4), SITE(65492), t99765, uint32_t(1)); }); }); ({ const Value t99767[] = {Value(function(w6878, "", 2, {T4_45965}, 2))}; invoke(t99766, NM(21), SITE(65493), t99767, uint32_t(1)); }); });
for (Walk t99768(want_45971); t99768.next();) { Value o_45979 = t99768.now();
{
Value used_45980 = ({ const Value t99769[] = {({ Arr* t99770 = array(3); spread(t99770, ({ const Value t99771 = S37_45968; invoke(t99771, NM(1114), SITE(65494), nullptr, uint32_t(0)); })); spread(t99770, gone2_45970); spread(t99770, ({ const Value t99772 = get(self, NM(928), SITE(65495)); ({ const Value t99773[] = {Value(function(w6879, "", 1, {}, 2))}; invoke(t99772, NM(41), SITE(65496), t99773, uint32_t(1)); }); })); Value{t99770}; })}; construct(global(NM(428), SITE(65497)), t99769, uint32_t(1)); });
Value id_45981 = ({ const Value t99774 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t99775[] = {Value(function(w6880, "", 1, {used_45980}, 2))}; invoke(t99774, NM(326), SITE(65498), t99775, uint32_t(1)); }); });
if (truthy(({ const bool t99776 = !truthy(id_45981); !t99776 ? Value(t99776) : get(o_45979, NM(547), SITE(65499)); }))) {
{
Value b_45984 = element(({ const Value t99781 = ({ const Value t99779 = ({ Arr* t99777 = array(1); spread(t99777, ({ const Value t99778 = S37_45968; invoke(t99778, NM(415), SITE(65500), nullptr, uint32_t(0)); })); Value{t99777}; }); ({ const Value t99780[] = {Value(function(w6881, "", 1, {}, 2))}; invoke(t99779, NM(4), SITE(65501), t99780, uint32_t(1)); }); }); ({ const Value t99782[] = {Value(function(w6882, "", 2, {T4_45965}, 2))}; invoke(t99781, NM(21), SITE(65502), t99782, uint32_t(1)); }); }), 0.0);
if (truthy(b_45984)) {
{
(void)({ const Value t99783 = gone2_45970; ({ const Value t99784[] = {({ const Value t99785 = S37_45968; ({ const Value t99786[] = {b_45984}; invoke(t99785, NM(147), SITE(65503), t99786, uint32_t(1)); }); })}; invoke(t99783, NM(5), SITE(65504), t99784, uint32_t(1)); }); });
(void)({ const Value t99787 = S37_45968; ({ const Value t99788[] = {b_45984}; invoke(t99787, NM(471), SITE(65505), t99788, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_45981)) {
(void)({ const Value t99789 = S37_45968; ({ const Value t99790[] = {o_45979, id_45981}; invoke(t99789, NM(150), SITE(65506), t99790, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99793 = ({ const Value t99791 = get(self, NM(928), SITE(65507)); ({ const Value t99792[] = {Value(function(w6883, "", 1, {}, 2))}; invoke(t99791, NM(4), SITE(65508), t99792, uint32_t(1)); }); }); set(self, NM(928), t99793, SITE(65509)); t99793; });
for (Walk t99794(gone2_45970); t99794.next();) { Value id_45989 = t99794.now();
(void)({ const Value t99795 = get(self, NM(928), SITE(65510)); ({ const Value t99796[] = {made(SHAPE(1196), {id_45989, Value(3.0)})}; invoke(t99795, NM(5), SITE(65511), t99796, uint32_t(1)); }); });
}
Value out7_45972 = Value(array());
for (Walk t99797(S37_45968); t99797.next();) { const Value t99798 = listOf(t99797.now()); Value o_45990 = element(t99798, 0.0); Value id_45991 = element(t99798, 1.0);
{
double full_45992 = ({ Value t99799 = get(o_45990, NM(563), SITE(65512)); (num(t99799) / Jmax(5.0, num(get(o_45990, NM(141), SITE(65513))))); }); Value pull2_45993 = ({ Value t99802 = ({ const Value t99800 = get(o_45990, NM(100), SITE(65514)); truthy(t99800) ? t99800 : Value(0.0); }); add(t99802, Value((full_45992 * Jpow(({ Value t99801 = get(o_45990, NM(141), SITE(65515)); (num(t99801) / num(get(o_45990, NM(38), SITE(65516)))); }), 3.0)))); });
(void)({ const Value t99803 = out7_45972; ({ const Value t99804[] = {made(SHAPE(1197), {id_45991, get(o_45990, NM(870), SITE(65517)), Value(({ Value t99805 = get(o_45990, NM(81), SITE(65518)); (num(t99805) - num(get(T4_45965, NM(81), SITE(65519)))); })), ({ const Value t99806 = get(T4_45965, NM(1296), SITE(65520)); ({ const Value t99807[] = {o_45990}; invoke(t99806, NM(77), SITE(65521), t99807, uint32_t(1)); }); }), Value(({ Value t99808 = get(o_45990, NM(141), SITE(65522)); (num(t99808) * num(get(o_45990, NM(85), SITE(65523)))); })), (truthy(get(o_45990, NM(547), SITE(65524))) ? Value(1.0) : ({ const Value t99809[] = {Value((num(pull2_45993) / full_45992)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t99809, uint32_t(3)); }))})}; invoke(t99803, NM(5), SITE(65525), t99804, uint32_t(1)); }); });
}
}
for (Walk t99810(get(self, NM(928), SITE(65526))); t99810.next();) { Value q2_45994 = t99810.now();
(void)({ const Value t99811 = out7_45972; ({ const Value t99812[] = {made(SHAPE(1197), {get(q2_45994, NM(1), SITE(65527)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t99811, NM(5), SITE(65528), t99812, uint32_t(1)); }); });
}
(void)({ const Value t99813 = self; ({ const Value t99814[] = {out7_45972, t_45966}; invoke(t99813, NM(433), SITE(65529), t99814, uint32_t(2)); }); });
(void)({ const Value t99815 = out7_45972; set(T4_45965, NM(173), t99815, SITE(65530)); t99815; });
(void)({ st4_45964; undefined; });
return undefined;
}
// calm2 19355
Value f6910(Value o_46136, double u_46126, double dv2_46123) { 
(void)({ const double t100199 = Jmax(num(get(o_46136, NM(565), SITE(65964))), (u_46126 + dv2_46123)); set(o_46136, NM(565), Value(t100199), SITE(65965)); t100199; });
return undefined;
}
Value w6910(const Call& c) { (void)c; const double u_46126 = num(c.fn->held_()[0]); const double dv2_46123 = num(c.fn->held_()[1]); return Value(f6910(c[0], u_46126, dv2_46123)); }
// at 21330
Value w7040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47024 = c[0]; 
double q2_47025 = double(i32(num(i_47024)) & i32(1023.0));
if (equal(element(get(self, NM(78), SITE(69070)), q2_47025), i_47024)) {
return element(get(self, NM(155), SITE(69071)), q2_47025);
}
const Value t102906 = self; needObject(t102906); Value R3_47026 = get(t102906, NM(65), SITE(69072)); Value dx_47027 = get(t102906, NM(193), SITE(69073)); Value sd_47028 = get(t102906, NM(1561), SITE(69074)); Value n3_47029 = get(t102906, NM(86), SITE(69075)); double X_47030 = (num(i_47024) * num(dx_47027)); double c2_47031 = std::floor((X_47030 / num(get(R3_47026, NM(267), SITE(69076)))));
double h4_47032 = (-1000000000.0);
{ double e_47037 = (c2_47031 - 2.0);
for (; (e_47037 <= (c2_47031 + 2.0)); (e_47037 = (e_47037 + 1.0))) {
{
Value p_47038 = ({ const Value t102908 = self; ({ const Value t102909[] = {Value(e_47037)}; invoke(t102908, NM(393), SITE(69077), t102909, uint32_t(1)); }); }); double d_47039 = (X_47030 - num(get(p_47038, NM(76), SITE(69078)))); Value w_47040 = ((d_47039 < 0.0) ? get(p_47038, NM(156), SITE(69079)) : get(p_47038, NM(97), SITE(69080)));
double u_47041 = (std::fabs(d_47039) / num(w_47040)); double y_47042 = ({ Value t102912 = get(p_47038, NM(155), SITE(69081)); (num(t102912) - ({ double t102911 = ({ Value t102910 = get(p_47038, NM(155), SITE(69082)); (num(t102910) - num(get(R3_47026, NM(161), SITE(69083)))); }); (t102911 * Jpow(Jmin(1.6, u_47041), num(get(p_47038, NM(571), SITE(69084))))); })); });
if ((equal(get(p_47038, NM(9), SITE(69085)), TX(301)) && (std::fabs(d_47039) < (num(get(R3_47026, NM(267), SITE(69086))) * 0.3)))) {
{
double t_47043 = std::floor((((d_47039 / num(get(R3_47026, NM(267), SITE(69087)))) + 0.3) / 0.12)); double f3_47044 = Jmod((((d_47039 / num(get(R3_47026, NM(267), SITE(69088)))) + 0.3) / 0.12), 1.0);
(void)(y_47042 = ({ double t102915 = y_47042; Jmax(t102915, (({ double t102914 = (num(get(p_47038, NM(155), SITE(69089))) - 90.0); (t102914 - (260.0 * num(({ const Value t102913[] = {sd_47028, add(Value(1290.0), get(p_47038, NM(78), SITE(69090))), Value(t_47043)}; call(G.hash_29, undefined, t102913, uint32_t(3)); })))); }) - ((f3_47044 > 0.74) ? 420.0 : ((f3_47044 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_47044 - 0.4))))))); }));
}
}
(void)(h4_47032 = ({ double t102916 = h4_47032; Jmax(t102916, y_47042); }));
}
} }
double s2_47033 = (num(get(R3_47026, NM(267), SITE(69091))) / 9.0); double r12_47034 = (1.0 - std::fabs(num(({ const Value t102917[] = {sd_47028, add(Value(1240.0), n3_47029), Value((X_47030 / s2_47033))}; call(G.noise_30, undefined, t102917, uint32_t(3)); })))); double r22_47035 = (1.0 - std::fabs(num(({ const Value t102918[] = {sd_47028, add(Value(1260.0), n3_47029), Value((X_47030 / (s2_47033 * 0.36)))}; call(G.noise_30, undefined, t102918, uint32_t(3)); })))); double k_47036 = ({ double t102920 = ({ Value t102919 = get(R3_47026, NM(401), SITE(69092)); (num(t102919) - num(get(R3_47026, NM(161), SITE(69093)))); }); (t102920 * (truthy(get(R3_47026, NM(40), SITE(69094))) ? 0.05 : 0.1)); });
(void)(h4_47032 = (h4_47032 + ((k_47036 * ((r12_47034 * r12_47034) - 0.5)) + ((k_47036 * 0.55) * (r22_47035 - 0.6)))));
(void)({ const Value t102921 = i_47024; put(get(self, NM(78), SITE(69095)), Value(q2_47025), t102921); t102921; });
(void)({ Value t102923 = get(self, NM(155), SITE(69096)); ({ const double t102922 = h4_47032; put(t102923, Value(q2_47025), Value(t102922)); t102922; }); });
return Value(h4_47032);
}
// cheer 21751
Value w7103(const Call& c) { Globals& G = *now_; (void)c;     Value t_47141 = c[0]; 
return made(SHAPE(1251), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t103082[] = {Value((num(t_47141) * 12.0))}; call(G.sin2_668, undefined, t103082, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t103083[] = {({ const Value t103084[] = {Value((num(t_47141) * 7.0))}; call(G.sin2_668, undefined, t103084, uint32_t(1)); })}; call(G.abs_670, undefined, t103083, uint32_t(1)); }))))});
}
// back 21852
Value w7170(const Call& c) { (void)c;     Value t_47214 = c[0]; 
return made(SHAPE(1273), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// grow 24645
Value w7204(const Call& c) { (void)c;     Value l_47394 = c[0]; Value k_47395 = c[1]; Value x_47396 = c[2]; Value y_47397 = c[3]; 
return ({ const Value t103477 = l_47394; ({ const Value t103478[] = {Value(function(w7205, "", 1, {x_47396, k_47395, y_47397}, 2))}; invoke(t103477, NM(41), SITE(69222), t103478, uint32_t(1)); }); });
}
// r 25886
Value w7270(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47655 = c.fn->held_()[0]; const double id_47673 = num(c.fn->held_()[1]);  Value n4_47676 = c[0]; 
return ({ const Value t104029[] = {get(w_47655, NM(72), SITE(69603)), add(Value(964.0), n4_47676), Value(id_47673)}; call(G.hash_29, undefined, t104029, uint32_t(3)); });
}
// q 26115
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value l_47768 = c[0]; Value a2_47769 = restArgs(c, 1); 
return element(l_47768, std::floor(({ Value t104216 = ({ Arr* t104215 = array(1); spread(t104215, a2_47769); const Value t104215r = call(G.hash_29, undefined, t104215->a, uint32_t(t104215->n)); keep(t104215); t104215r; }); (num(t104216) * num(lengthOf(l_47768, SITE(69749)))); })));
}
// path 26205
Value w7310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_47790 = c[0]; Value z0_47791 = c[1]; Value x12_47792 = c[2]; Value z1_47793 = c[3]; 
Value G14_47794 = get(get(self, NM(571), SITE(69779)), NM(398), SITE(69780)); Value m3_47795 = get(G.IN_865, NM(836), SITE(69781)); Value out7_47796 = Value(array());
if (truthy(({ const Value t104263 = G14_47794; !truthy(t104263) ? t104263 : Value(((({ double t104261 = (num(z0_47791) - num(m3_47795)); (t104261 * (num(z1_47793) - num(m3_47795))); }) < 0.0) || less(({ const Value t104262[] = {Value((num(z0_47791) - num(m3_47795)))}; call(G.abs5_858, undefined, t104262, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_47797 = ({ const Value t104268 = element(({ const Value t104266 = ({ const Value t104264 = listed({x02_47790, x12_47792, get(get(self, NM(571), SITE(69782)), NM(827), SITE(69783)), Value((num(element(G14_47794, 0.0)) - 0.4)), add(element(G14_47794, 1.0), Value(0.4))}); ({ const Value t104265[] = {Value(function(w7311, "", 1, {G14_47794, self}, 2))}; invoke(t104264, NM(4), SITE(69784), t104265, uint32_t(1)); }); }); ({ const Value t104267[] = {Value(function(w7312, "", 2, {x02_47790, x12_47792}, 2))}; invoke(t104266, NM(21), SITE(69785), t104267, uint32_t(1)); }); }), 0.0); !t104268.none() ? t104268 : get(get(self, NM(571), SITE(69786)), NM(827), SITE(69787)); });
(void)({ const Value t104269 = out7_47796; ({ const Value t104270[] = {listed({c2_47797, z0_47791}), listed({c2_47797, z1_47793})}; invoke(t104269, NM(5), SITE(69788), t104270, uint32_t(2)); }); });
}
}
(void)({ const Value t104271 = out7_47796; ({ const Value t104272[] = {listed({x12_47792, z1_47793})}; invoke(t104271, NM(5), SITE(69789), t104272, uint32_t(1)); }); });
return ({ const Value t104273 = out7_47796; ({ const Value t104274[] = {Value(function(w7313, "", 1, {}, 2))}; invoke(t104273, NM(41), SITE(69790), t104274, uint32_t(1)); }); });
}
// function 26208
Value w7312(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_47790 = c.fn->held_()[0]; const Value x12_47792 = c.fn->held_()[1];  Value p_47799 = c[0]; Value q2_47800 = c[1]; 
return Value(({ double t104281 = ({ Value t104279 = ({ Value t104277 = ({ const Value t104275[] = {Value((num(x02_47790) - num(p_47799)))}; call(G.abs5_858, undefined, t104275, uint32_t(1)); }); add(t104277, ({ const Value t104276[] = {Value((num(x12_47792) - num(p_47799)))}; call(G.abs5_858, undefined, t104276, uint32_t(1)); })); }); (num(t104279) - num(({ const Value t104278[] = {Value((num(x02_47790) - num(q2_47800)))}; call(G.abs5_858, undefined, t104278, uint32_t(1)); }))); }); (t104281 - num(({ const Value t104280[] = {Value((num(x12_47792) - num(q2_47800)))}; call(G.abs5_858, undefined, t104280, uint32_t(1)); }))); }));
}
// front 26948
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value B8_47908 = c[0]; Value T4_47909 = c[1]; Value L2_47910 = c[2]; 
for (Walk t104768(L2_47910); t104768.next();) { const Value t104769 = listOf(t104768.now()); Value k_47911 = element(t104769, 0.0); Value x_47912 = element(t104769, 1.0);
{
if (equal(k_47911, TX(1603))) {
{
(void)({ const Value t104770 = B8_47908; ({ const Value t104771[] = {x_47912, Value(0.0), Value(1.3), Value(1.9), ({ const Value t104772 = T4_47909; ({ const Value t104773[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t104772, NM(601), SITE(70208), t104773, uint32_t(1)); }); })}; invoke(t104770, NM(227), SITE(70209), t104771, uint32_t(5)); }); });
(void)({ const Value t104774 = B8_47908; ({ const Value t104775[] = {add(x_47912, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t104776 = T4_47909; ({ const Value t104777[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t104776, NM(601), SITE(70210), t104777, uint32_t(1)); }); }), Value(false)}; invoke(t104774, NM(227), SITE(70211), t104775, uint32_t(6)); }); });
(void)({ const Value t104778 = B8_47908; ({ const Value t104779[] = {TX(6207), add(x_47912, Value(0.65)), Value(1.48), Value(0.3), TX(6208), Value(700.0), TX(34)}; invoke(t104778, NM(60), SITE(70212), t104779, uint32_t(7)); }); });
}
} else {
if (equal(k_47911, TX(4426))) {
{
(void)({ const Value t104780 = B8_47908; ({ const Value t104781[] = {x_47912, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t104780, NM(227), SITE(70213), t104781, uint32_t(5)); }); });
{ double e_47913 = 0.0;
for (; (e_47913 < 2.0); (e_47913 = (e_47913 + 1.0))) {
{ double q2_47914 = 0.0;
for (; (q2_47914 < 4.0); (q2_47914 = (q2_47914 + 1.0))) {
(void)({ const Value t104784 = B8_47908; ({ const Value t104785[] = {({ Value t104786 = add(x_47912, Value(0.08)); add(t104786, Value((q2_47914 * 0.35))); }), Value((0.06 + (e_47913 * 0.58))), Value(0.28), Value(0.46), ({ const Value t104787 = T4_47909; ({ const Value t104788[] = {(truthy(e_47913) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t104787, NM(601), SITE(70214), t104788, uint32_t(1)); }); }), Value(false)}; invoke(t104784, NM(227), SITE(70215), t104785, uint32_t(6)); }); });
} }
} }
(void)({ const Value t104789 = B8_47908; ({ const Value t104790[] = {listed({listed({listed({x_47912, Value(0.6)}), listed({add(x_47912, Value(1.5)), Value(0.6)})})})}; invoke(t104789, NM(205), SITE(70216), t104790, uint32_t(1)); }); });
}
} else {
if (equal(k_47911, TX(621))) {
{
(void)({ const Value t104791 = B8_47908; ({ const Value t104792[] = {x_47912, Value(0.0), Value(0.8), Value(1.25), ({ const Value t104793 = T4_47909; ({ const Value t104794[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t104793, NM(601), SITE(70217), t104794, uint32_t(1)); }); })}; invoke(t104791, NM(227), SITE(70218), t104792, uint32_t(5)); }); });
{ double e_47915 = 0.0;
for (; (e_47915 < 3.0); (e_47915 = (e_47915 + 1.0))) {
(void)({ const Value t104796 = B8_47908; ({ const Value t104797[] = {add(x_47912, Value(0.08)), Value((0.18 + (e_47915 * 0.36))), Value(0.64), Value(0.28), ({ const Value t104798 = T4_47909; ({ const Value t104799[] = {(truthy(double(i32(e_47915) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t104798, NM(601), SITE(70219), t104799, uint32_t(1)); }); }), Value(false)}; invoke(t104796, NM(227), SITE(70220), t104797, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_47911, TX(6209))) {
{
(void)({ const Value t104800 = B8_47908; ({ const Value t104801[] = {x_47912, Value(0.0), Value(0.6), Value(0.38), ({ const Value t104802 = T4_47909; ({ const Value t104803[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t104802, NM(601), SITE(70221), t104803, uint32_t(1)); }); })}; invoke(t104800, NM(227), SITE(70222), t104801, uint32_t(5)); }); });
{ double q2_47916 = 0.0;
for (; (q2_47916 < 5.0); (q2_47916 = (q2_47916 + 1.0))) {
(void)({ const Value t104805 = B8_47908; ({ const Value t104806[] = {({ Value t104807 = add(x_47912, Value(0.05)); add(t104807, Value((q2_47916 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_47916) & i32(1.0))))), Value(0.1), ({ const Value t104808 = T4_47909; ({ const Value t104809[] = {(truthy(Jmod(q2_47916, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t104810 = T4_47909; ({ const Value t104811[] = {Value(80.0)}; invoke(t104810, NM(97), SITE(70223), t104811, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t104808, NM(601), SITE(70224), t104809, uint32_t(1)); }); })}; invoke(t104805, NM(207), SITE(70225), t104806, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_47911, TX(911))) {
{
(void)({ const Value t104812 = B8_47908; ({ const Value t104813[] = {x_47912, Value(0.0), Value(0.42), Value(0.85), ({ const Value t104814 = T4_47909; ({ const Value t104815[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t104814, NM(601), SITE(70226), t104815, uint32_t(1)); }); })}; invoke(t104812, NM(227), SITE(70227), t104813, uint32_t(5)); }); });
(void)({ const Value t104816 = B8_47908; ({ const Value t104817[] = {Value((num(x_47912) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t104818 = T4_47909; ({ const Value t104819[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t104818, NM(601), SITE(70228), t104819, uint32_t(1)); }); })}; invoke(t104816, NM(227), SITE(70229), t104817, uint32_t(5)); }); });
}
} else {
if (equal(k_47911, TX(6210))) {
{
(void)({ const Value t104820 = B8_47908; ({ const Value t104821[] = {x_47912, Value(0.0), Value(0.95), Value(1.85), ({ const Value t104822 = T4_47909; ({ const Value t104823[] = {get(T4_47909, NM(833), SITE(70230))}; invoke(t104822, NM(601), SITE(70231), t104823, uint32_t(1)); }); })}; invoke(t104820, NM(227), SITE(70232), t104821, uint32_t(5)); }); });
(void)({ const Value t104824 = B8_47908; ({ const Value t104825[] = {add(x_47912, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t104826 = T4_47909; ({ const Value t104827[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t104826, NM(601), SITE(70233), t104827, uint32_t(1)); }); }), Value(false)}; invoke(t104824, NM(227), SITE(70234), t104825, uint32_t(6)); }); });
{ double e_47917 = 0.0;
for (; (e_47917 < 3.0); (e_47917 = (e_47917 + 1.0))) {
{ double q2_47918 = 0.0;
for (; (q2_47918 < 3.0); (q2_47918 = (q2_47918 + 1.0))) {
(void)({ const Value t104830 = B8_47908; ({ const Value t104831[] = {({ Value t104832 = add(x_47912, Value(0.14)); add(t104832, Value((q2_47918 * 0.17))); }), Value((0.64 + (e_47917 * 0.33))), Value(0.11), Value(0.22), ({ const Value t104833 = T4_47909; ({ const Value t104834[] = {({ Value t104836 = G.GOODS2_876; element(t104836, Jmod(({ double t104835 = (e_47917 * 3.0); (t104835 + q2_47918); }), 7.0)); })}; invoke(t104833, NM(601), SITE(70235), t104834, uint32_t(1)); }); }), Value(false)}; invoke(t104830, NM(227), SITE(70236), t104831, uint32_t(6)); }); });
} }
} }
}
}
}
}
}
}
}
}
}
return undefined;
}
// roof 27037
Value w7360(const Call& c) { (void)c;     Value K_47951 = c[0]; Value i_47952 = c[1]; Value B8_47953 = c[2]; Value T4_47954 = c[3]; 
(void)({ const Value t104941 = B8_47953; ({ const Value t104942[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t104943 = T4_47954; ({ const Value t104944[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t104943, NM(601), SITE(70287), t104944, uint32_t(1)); }); })}; invoke(t104941, NM(242), SITE(70288), t104942, uint32_t(2)); }); });
return undefined;
}
// berth 27131
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_47990 = c[0]; Value len_47991 = c[1]; Value t105109 = c[2]; if (t105109.undef()) t105109 = Value(less(({ const Value t105110 = self; invoke(t105110, NM(97), SITE(70460), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead2_47992 = t105109; Value t105111 = c[3]; if (t105111.undef()) t105111 = null; Value but_47993 = t105111; 
Value i_47994 = get(self, NM(78), SITE(70461)); bool rest5_47995 = equal(get(i_47994, NM(9), SITE(70462)), TX(18)); Value us_47996 = (less(get(self, NM(850), SITE(70464)), Value(0.0), 3) ? get(self, NM(850), SITE(70463)) : Value(2.0)); Value l_47997 = ({ const Value t105114 = ({ const Value t105112 = get(self, NM(156), SITE(70465)); ({ const Value t105113[] = {Value(function(w7373, "", 1, {but_47993, lane3_47990}, 2))}; invoke(t105112, NM(4), SITE(70466), t105113, uint32_t(1)); }); }); ({ const Value t105115[] = {Value(function(w7374, "", 1, {lane3_47990, self}, 2))}; invoke(t105114, NM(41), SITE(70467), t105115, uint32_t(1)); }); });
if (truthy(({ const Value t105117 = ({ const Value t105116 = get(self, NM(815), SITE(70468)); !truthy(t105116) ? t105116 : Value(equal(lane3_47990, TX(6188))); }); !truthy(t105117) ? t105117 : Value(less(get(get(self, NM(815), SITE(70469)), NM(820), SITE(70470)), Value(4.0), 1)); }))) {
(void)({ const Value t105118 = l_47997; ({ const Value t105119[] = {listed({get(get(self, NM(815), SITE(70471)), NM(81), SITE(70472)), get(get(self, NM(815), SITE(70473)), NM(11), SITE(70474))})}; invoke(t105118, NM(5), SITE(70475), t105119, uint32_t(1)); }); });
}
if (rest5_47995) {
{
for (Walk t105120(get(self, NM(156), SITE(70476))); t105120.next();) { Value g_48005 = t105120.now();
if (truthy(get(g_48005, NM(2620), SITE(70477)))) {
(void)({ const Value t105121 = l_47997; ({ const Value t105122[] = {listed({get(g_48005, NM(81), SITE(70478)), Value((num(get(g_48005, NM(11), SITE(70479))) - 4.0))})}; invoke(t105121, NM(5), SITE(70480), t105122, uint32_t(1)); }); });
}
}
}
}
Value docks_47999 = (rest5_47995 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t105127 = ({ const Value t105126 = ({ Arr* t105123 = array(1); spread(t105123, ({ const Value t105125 = ({ const Value t105124[] = {get(G.STOP_527, NM(842), SITE(70482))}; call(global(NM(126), SITE(70481)), undefined, t105124, uint32_t(1)); }); invoke(t105125, NM(415), SITE(70483), nullptr, uint32_t(0)); })); Value{t105123}; }); invoke(t105126, NM(177), SITE(70484), nullptr, uint32_t(0)); }); ({ const Value t105128[] = {Value(function(w7378, "", 1, {lane3_47990, us_47996, ahead2_47992}, 2))}; invoke(t105127, NM(4), SITE(70485), t105128, uint32_t(1)); }); })); Value beside4_48001 = Value(function(w7380, "beside4", 1, {len_47991, l_47997, self}, 2));
for (Walk t105129(docks_47999); t105129.next();) { Value q2_48015 = t105129.now();
{
Box* x_48016 = box(f7379(q2_48015, i_47994));
for (Walk t105130(l_47997); t105130.next();) { const Value t105131 = listOf(t105130.now()); Value s2_48017 = element(t105131, 0.0); Value n3_48018 = element(t105131, 1.0); Value t105132 = element(t105131, 2.0); if (t105132.undef()) t105132 = Value(0.0); Value in__48019 = t105132;
if (less(s2_48017, x_48016->v, 1)) {
(void)(x_48016->v = Value(({ Value t105136 = x_48016->v; Jmin(num(t105136), ({ double t105135 = (num(s2_48017) - (num(add(n3_48018, len_47991)) / 2.0)); (t105135 - ({ double t105134 = G.KEEP3_818; Jmax(Jmax(t105134, num(add(({ const Value t105133[] = {len_47991}; call(G.need_839, undefined, t105133, uint32_t(1)); }), Value(0.15)))), num(in__48019)); })); })); })));
}
}
if (truthy(({ const Value t105148 = ({ const Value t105143 = ({ const Value t105140 = ({ const bool t105138 = (({ Value t105137 = f7379(q2_48015, i_47994); (num(t105137) - num(x_48016->v)); }) < 1.6); !t105138 ? Value(t105138) : f7376(x_48016->v, l_47997, len_47991, lane3_47990, rest5_47995); }); !truthy(t105140) ? t105140 : Value(((!equal(lane3_47990, TX(1089)) || rest5_47995) || !truthy(({ const Value t105139[] = {x_48016->v}; call(beside4_48001, undefined, t105139, uint32_t(1)); })))); }); !truthy(t105143) ? t105143 : ({ const bool t105142 = (!equal(lane3_47990, TX(6188)) || rest5_47995); t105142 ? Value(t105142) : ({ const Value t105141[] = {x_48016->v, len_47991, get(i_47994, NM(81), SITE(70486)), get(self, NM(722), SITE(70487))}; call(G.opens_840, undefined, t105141, uint32_t(4)); }); }); }); !truthy(t105148) ? t105148 : ({ const Value t105147 = ({ const Value t105144 = ahead2_47992; truthy(t105144) ? t105144 : Value(rest5_47995); }); truthy(t105147) ? t105147 : Value(!truthy(({ const Value t105145 = l_47997; ({ const Value t105146[] = {Value(function(w7383, "", 1, {Value(reinterpret_cast<uint64_t>(x_48016), 0)}, 2))}; invoke(t105145, NM(8), SITE(70488), t105146, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1292), {q2_48015, x_48016->v});
}
}
}
return null;
}
// function 27149
Value w7386(const Call& c) { (void)c;   const Value i_48022 = c.fn->held_()[0];  Value g2_48033 = c[0]; 
return Value((equal(get(g2_48033, NM(493), SITE(70581)), TX(1089)) && (std::fabs(({ Value t105244 = get(g2_48033, NM(81), SITE(70582)); (num(t105244) - num(get(i_48022, NM(81), SITE(70583)))); })) < 60.0)));
}
// low2 27598
Value w7414(const Call& c) { (void)c;     Value g_48160 = c[0]; 
double y_48161 = 1.0;
for (Walk t105718((truthy(get(g_48160, NM(184), SITE(71129))) ? ({ const Value t105720 = get(g_48160, NM(184), SITE(71127)); invoke(t105720, NM(605), SITE(71128), nullptr, uint32_t(0)); }) : g_48160)); t105718.next();) { const Value t105719 = listOf(t105718.now()); Value a2_48162 = element(t105719, 0.0); Value b_48163 = element(t105719, 1.0);
if ((std::fabs(num(a2_48162)) > 0.035)) {
(void)(y_48161 = Jmin(y_48161, num(b_48163)));
}
}
return Value(y_48161);
}
// function 31135
Value w7473(const Call& c) { (void)c;   const Value S37_48330 = c.fn->held_()[0]; const Value who4_48331 = c.fn->held_()[1]; const Value from3_48333 = c.fn->held_()[2]; const Value gap3_48334 = c.fn->held_()[3];  Value __48335 = c[0]; Value i_48336 = c[1]; 
Value a2_48337 = ({ const Value t106466 = S37_48330; ({ const Value t106467[] = {(truthy(({ const Value t106470 = global(NM(126), SITE(71681)); ({ const Value t106471[] = {who4_48331}; invoke(t106470, NM(1505), SITE(71682), t106471, uint32_t(1)); }); })) ? ({ const Value t106468 = S37_48330; ({ const Value t106469[] = {who4_48331}; invoke(t106468, NM(887), SITE(71680), t106469, uint32_t(1)); }); }) : who4_48331), from3_48333}; invoke(t106466, NM(888), SITE(71683), t106467, uint32_t(2)); }); });
(void)({ const Value t106472 = ({ 0.0; undefined; }); set(a2_48337, NM(10), t106472, SITE(71684)); t106472; });
(void)({ const Value t106473 = a2_48337; const Value t106475 = get(t106473, NM(0), SITE(71685)); const double t106476 = (num(t106475) - ((num(get(a2_48337, NM(85), SITE(71686))) * num(i_48336)) * num(gap3_48334))); set(t106473, NM(0), Value(t106476), SITE(71687)); t106476; });
return a2_48337;
}
// function 32603
Value w7538(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0];  Value b_48538 = c[0]; 
return ({ const Value t107930 = Value(function(w7539, "", 0, {b_48538, S37_48523}, 0)); call(t107930, undefined, nullptr, uint32_t(0)); });
}
// step 34086
Value w7644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48855 = c[0]; 
(void)({ const Value t109255 = self; const Value t109257 = get(t109255, NM(93), SITE(73749)); const Value t109258 = add(t109257, dt_48855); set(t109255, NM(93), t109258, SITE(73750)); t109258; });
for (Walk t109259(({ Arr* t109260 = array(1); spread(t109260, get(self, NM(1358), SITE(73751))); Value{t109260}; })); t109259.next();) { Value q2_48856 = t109259.now();
if (truthy(({ const bool t109263 = !truthy(get(q2_48856, NM(825), SITE(73752))); !t109263 ? Value(t109263) : get(({ const Value t109261 = get(q2_48856, NM(910), SITE(73753)); ({ const Value t109262[] = {dt_48855}; invoke(t109261, NM(469), SITE(73754), t109262, uint32_t(1)); }); }), NM(825), SITE(73755)); }))) {
(void)({ const bool t109264 = true; set(q2_48856, NM(825), Value(t109264), SITE(73756)); t109264; });
}
}
(void)({ const Value t109267 = ({ const Value t109265 = get(self, NM(1358), SITE(73757)); ({ const Value t109266[] = {Value(function(w7645, "", 1, {}, 2))}; invoke(t109265, NM(4), SITE(73758), t109266, uint32_t(1)); }); }); set(self, NM(1358), t109267, SITE(73759)); t109267; });
for (Walk t109268(get(self, NM(156), SITE(73760))); t109268.next();) { Value a2_48858 = t109268.now();
{
if (less(get(a2_48858, NM(603), SITE(73761)), Value(0.0), 0)) {
(void)({ const double t109269 = 0.0; set(a2_48858, NM(603), Value(t109269), SITE(73762)); t109269; });
}
(void)({ const Value t109270 = a2_48858; const Value t109272 = get(t109270, NM(93), SITE(73763)); const Value t109273 = add(t109272, dt_48855); set(t109270, NM(93), t109273, SITE(73764)); t109273; });
if (truthy(({ const Value t109276 = ({ const Value t109274 = get(a2_48858, NM(914), SITE(73765)); !truthy(t109274) ? t109274 : Value(!truthy(get(a2_48858, NM(2633), SITE(73766)))); }); !truthy(t109276) ? t109276 : ({ Value t109275 = G.FOWL_737; element(t109275, get(a2_48858, NM(914), SITE(73767))); }); }))) {
{
double v_48859 = (less(dt_48855, Value(0.0), 1) ? (num(({ const Value t109277[] = {Value(({ Value t109281 = ({ const Value t109278 = get(a2_48858, NM(603), SITE(73768)); truthy(t109278) ? t109278 : Value(0.0); }); (num(t109281) - num(({ const Value t109280 = ({ const Value t109279 = get(a2_48858, NM(2644), SITE(73769)); !t109279.none() ? t109279 : get(a2_48858, NM(603), SITE(73770)); }); !t109280.none() ? t109280 : Value(0.0); }))); }))}; call(G.abs7_975, undefined, t109277, uint32_t(1)); })) / num(dt_48855)) : 0.0);
(void)({ const Value t109285 = ({ const Value t109282[] = {({ Value t109284 = ({ const Value t109283 = get(a2_48858, NM(550), SITE(73771)); truthy(t109283) ? t109283 : Value(0.0); }); add(t109284, Value(((v_48859 > 0.4) ? (num(dt_48855) / 0.15) : ((-num(dt_48855)) / 0.4)))); })}; call(G.clamp5_979, undefined, t109282, uint32_t(1)); }); set(a2_48858, NM(550), t109285, SITE(73772)); t109285; });
if (truthy(get(a2_48858, NM(550), SITE(73773)))) {
{
(void)({ const Value t109290 = ({ Value t109289 = ({ const Value t109286 = get(a2_48858, NM(788), SITE(73774)); truthy(t109286) ? t109286 : Value(0.0); }); add(t109289, Value(({ double t109288 = (num(dt_48855) * G.TAU18_978); (t109288 * num(get(({ Value t109287 = G.FOWL_737; element(t109287, get(a2_48858, NM(914), SITE(73775))); }), NM(2405), SITE(73776)))); }))); }); set(a2_48858, NM(788), t109290, SITE(73777)); t109290; });
(void)({ const double t109291 = ((v_48859 > 0.4) ? 1.0 : 0.0); set(a2_48858, NM(103), Value(t109291), SITE(73778)); t109291; });
}
}
}
}
(void)({ const Value t109293 = ({ const Value t109292 = get(a2_48858, NM(603), SITE(73779)); truthy(t109292) ? t109292 : Value(0.0); }); set(a2_48858, NM(2644), t109293, SITE(73780)); t109293; });
if (truthy(({ const Value t109294 = get(a2_48858, NM(924), SITE(73781)); !truthy(t109294) ? t109294 : Value(!truthy(get(a2_48858, NM(445), SITE(73782)))); }))) {
(void)({ const Value t109295 = self; ({ const Value t109296[] = {a2_48858, dt_48855}; invoke(t109295, NM(2406), SITE(73783), t109296, uint32_t(2)); }); });
}
}
}
(void)({ const Value t109299 = ({ const Value t109297 = get(self, NM(156), SITE(73784)); ({ const Value t109298[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t109297, NM(4), SITE(73785), t109298, uint32_t(1)); }); }); set(self, NM(156), t109299, SITE(73786)); t109299; });
if (((less(get(self, NM(93), SITE(73787)), Value(420.0), 1) && !truthy(get(get(self, NM(857), SITE(73788)), NM(392), SITE(73789)))) && !truthy(get(get(self, NM(857), SITE(73790)), NM(1115), SITE(73791))))) {
(void)({ const Value t109300 = Value(array()); set(self, NM(1358), t109300, SITE(73792)); t109300; });
}
return Value(less(lengthOf(get(self, NM(1358), SITE(73793)), SITE(73794)), Value(0.0), 1));
}
// cap 34363
Value w7679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M6_48968 = get(self, NM(1909), SITE(74185));
return (!truthy(M6_48968) ? Value(1.0) : (truthy(get(M6_48968, NM(726), SITE(74187))) ? Value(1.0) : get(M6_48968, NM(929), SITE(74186))));
}
// inside 34507
Value w7715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49098 = c[0]; Value z_49099 = c[1]; 
Value P14_49100 = get(get(self, NM(897), SITE(74481)), NM(81), SITE(74482));
return ({ const Value t109966 = ({ const Value t109964 = get(get(self, NM(1370), SITE(74483)), NM(156), SITE(74484)); ({ const Value t109965[] = {Value(function(w7716, "", 1, {x_49098, P14_49100, z_49099}, 2))}; invoke(t109964, NM(326), SITE(74485), t109965, uint32_t(1)); }); }); truthy(t109966) ? t109966 : null; });
}
// rnd 35136
Value w7819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110969[] = {get(get(self, NM(32), SITE(75039)), NM(72), SITE(75040)), Value(830.0), Value(({ const Value t110970 = self; const Value t110972 = get(t110970, NM(86), SITE(75041)); const double t110973 = (num(t110972) + 1.0); set(t110970, NM(86), Value(t110973), SITE(75042)); t110973; }))}; call(G.hash_29, undefined, t110969, uint32_t(3)); });
}
// near11 36423
bool f7864(double c2_50012, Value q2_49992) { Globals& G = *now_; 
return (({ double t111886 = std::fabs((num(get(q2_49992, NM(74), SITE(75816))) - c2_50012)); (t111886 < G.CLEAR_1026); }) || (equal(get(q2_49992, NM(988), SITE(75817)), TX(1332)) && ({ double t111889 = ({ double t111887 = (num(get(q2_49992, NM(849), SITE(75818))) - c2_50012); (t111887 * (num(get(q2_49992, NM(74), SITE(75819))) - c2_50012)); }); (t111889 <= ({ double t111888 = G.CLEAR_1026; (t111888 * std::fabs((num(get(q2_49992, NM(74), SITE(75820))) - c2_50012))); })); })));
}
// function 36476
Value w7872(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50031 = c.fn->held_()[0]; const double up6_50036 = num(c.fn->held_()[1]); const Value m3_50039 = c.fn->held_()[2];   
(void)({ const Value t111926 = get(K_50031, NM(99), SITE(75882)); invoke(t111926, NM(54), SITE(75883), nullptr, uint32_t(0)); });
(void)({ const double t111927 = up6_50036; set(get(K_50031, NM(99), SITE(75884)), NM(151), Value(t111927), SITE(75885)); t111927; });
(void)({ const Value t111928 = K_50031; ({ const Value t111929[] = {get(m3_50039, NM(76), SITE(75886)), get(m3_50039, NM(74), SITE(75887)), ({ const Value t111930[] = {m3_50039, K_50031}; call(G.herdsman_1032, undefined, t111930, uint32_t(2)); })}; invoke(t111928, NM(96), SITE(75888), t111929, uint32_t(3)); }); });
(void)({ const Value t111931 = get(K_50031, NM(99), SITE(75889)); invoke(t111931, NM(61), SITE(75890), nullptr, uint32_t(0)); });
return undefined;
}
// lowOf 41280
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value i_50453 = c[0]; 
return ({ const Value t112724 = G.LOW3_1125; const Value t112725 = i_50453; Value t112723 = element(t112724, t112725); if (t112723.none()) { t112723 = ({ const Value t112726 = global(NM(39), SITE(76301)); ({ Arr* t112727 = array(1); spread(t112727, ({ const Value t112736 = ({ const Value t112734 = ({ const Value t112732 = ({ const Value t112730 = ({ const Value t112728 = Value(array()); ({ const Value t112729[] = {get(element(G.D3_1098, i_50453), NM(892), SITE(76302))}; invoke(t112728, NM(360), SITE(76303), t112729, uint32_t(1)); }); }); ({ const Value t112731[] = {TX(183)}; invoke(t112730, NM(42), SITE(76304), t112731, uint32_t(1)); }); }); ({ const Value t112733[] = {regex(TX(1460), "")}; invoke(t112732, NM(45), SITE(76305), t112733, uint32_t(1)); }); }); ({ const Value t112735[] = {Value(function(w7976, "", 1, {}, 2))}; invoke(t112734, NM(4), SITE(76306), t112735, uint32_t(1)); }); }); ({ const Value t112737[] = {Value(function(w7977, "", 1, {}, 2))}; invoke(t112736, NM(41), SITE(76307), t112737, uint32_t(1)); }); })); const Value t112727r = invoke(t112726, NM(251), SITE(76308), t112727->a, uint32_t(t112727->n)); keep(t112727); t112727r; }); }); put(t112724, t112725, t112723); } t112723; });
}
// function 43365
Value w8058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value k0_50744 = c.fn->held_()[3]; const Value area5_50735 = c.fn->held_()[4]; const Value w_50727 = c.fn->held_()[5]; const Value free4_50737 = c.fn->held_()[6]; const Value N8_50730 = c.fn->held_()[7]; const Value out7_50726 = c.fn->held_()[8];  Value h4_50809 = c[0]; 
double X_50810 = (S03_50729 + (5.0 * num(({ const Value t113430[] = {Value((10.0 * num(({ const Value t113431[] = {Value(0.0)}; call(h4_50809, undefined, t113431, uint32_t(1)); }))))}; call(G.floor4_1149, undefined, t113430, uint32_t(1)); })))); double o_50811 = f8055(Value(X_50810), ({ const Value t113432[] = {Value(1.0)}; call(h4_50809, undefined, t113432, uint32_t(1)); }), w_50727);
if ((!truthy(f8057(Value(X_50810), Value((X_50810 + 5.0)), free4_50737, N8_50730)) || ({ Value t113435 = get(({ const Value t113433 = self; ({ const Value t113434[] = {Value(X_50810)}; invoke(t113433, NM(351), SITE(76810), t113434, uint32_t(1)); }); }), NM(20), SITE(76811)); !equal(t113435, get(k0_50744, NM(20), SITE(76812))); }))) {
return undefined;
}
double n3_50812 = (less(({ const Value t113436[] = {Value(2.0)}; call(h4_50809, undefined, t113436, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__50813 = ({ const Value t113437[] = {Value(3.0)}; call(h4_50809, undefined, t113437, uint32_t(1)); });
(void)({ Value t113438 = listed({listed({Value((X_50810 + 0.05)), Value((o_50811 - 1.8))}), listed({Value(((X_50810 + (5.0 * n3_50812)) - 0.05)), Value((o_50811 - 1.8))}), listed({Value(((X_50810 + (5.0 * n3_50812)) - 0.05)), Value((o_50811 + 1.8))}), listed({Value((X_50810 + 0.05)), Value((o_50811 + 1.8))})}); Value t113439 = (less(new__50813, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__50813, Value(0.7), 0) ? 1.1 : 0.9))); f8045(t113438, t113439, made(SHAPE(1379), {Value((less(new__50813, Value(0.34), 0) ? 0.5 : 0.25))}), out7_50726); });
return undefined;
}
// DOM7 44978
Value w8176(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77041)), NM(591), SITE(77042)))), TX(96))));
}
// function 47027
Value w8288(const Call& c) { (void)c;   const Value P14_52261 = c.fn->held_()[0]; const Value c2_52256 = c.fn->held_()[1]; const double side7_52274 = num(c.fn->held_()[2]); const Value fallen_52273 = c.fn->held_()[3]; const Value st4_52264 = c.fn->held_()[4]; const bool white2_52271 = truthy(c.fn->held_()[5]); const Value snow2_52272 = c.fn->held_()[6];   
(void)({ const Value t116770 = ({ const Value t116769[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_52261, undefined, t116769, uint32_t(1)); }); set(c2_52256, NM(49), t116770, SITE(78873)); t116770; });
(void)({ const Value t116771 = c2_52256; invoke(t116771, NM(54), SITE(78874), nullptr, uint32_t(0)); });
(void)({ const Value t116772 = c2_52256; ({ const Value t116773[] = {Value(({ double t116774 = (side7_52274 * num(fallen_52273)); (t116774 * (less(st4_52264, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t116772, NM(526), SITE(78875), t116773, uint32_t(1)); }); });
(void)({ const Value t116775 = c2_52256; invoke(t116775, NM(132), SITE(78876), nullptr, uint32_t(0)); });
(void)({ const Value t116776 = c2_52256; ({ const Value t116777[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t116776, NM(227), SITE(78877), t116777, uint32_t(4)); }); });
(void)({ const Value t116778 = c2_52256; ({ const Value t116779[] = {Value(0.0), Value(0.66)}; invoke(t116778, NM(139), SITE(78878), t116779, uint32_t(2)); }); });
(void)({ const Value t116780 = c2_52256; ({ const Value t116781[] = {Value(0.0), Value(0.0)}; invoke(t116780, NM(138), SITE(78879), t116781, uint32_t(2)); }); });
(void)({ const Value t116782 = c2_52256; ({ const Value t116783[] = {Value((-0.3)), Value(0.0)}; invoke(t116782, NM(139), SITE(78880), t116783, uint32_t(2)); }); });
(void)({ const Value t116784 = c2_52256; ({ const Value t116785[] = {Value(0.3), Value(0.0)}; invoke(t116784, NM(138), SITE(78881), t116785, uint32_t(2)); }); });
(void)({ const Value t116786 = c2_52256; invoke(t116786, NM(134), SITE(78882), nullptr, uint32_t(0)); });
(void)({ const Value t116787 = c2_52256; invoke(t116787, NM(136), SITE(78883), nullptr, uint32_t(0)); });
(void)({ const Value t116788 = c2_52256; invoke(t116788, NM(61), SITE(78884), nullptr, uint32_t(0)); });
if (white2_52271) {
{
(void)({ const Value t116789 = snow2_52272; set(c2_52256, NM(49), t116789, SITE(78885)); t116789; });
(void)({ const Value t116790 = c2_52256; invoke(t116790, NM(132), SITE(78886), nullptr, uint32_t(0)); });
(void)({ const Value t116791 = c2_52256; ({ const Value t116792[] = {Value((-0.55)), Value(0.73)}; invoke(t116791, NM(139), SITE(78887), t116792, uint32_t(2)); }); });
(void)({ const Value t116793 = c2_52256; ({ const Value t116794[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t116793, NM(322), SITE(78888), t116794, uint32_t(4)); }); });
(void)({ const Value t116795 = c2_52256; invoke(t116795, NM(134), SITE(78889), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wide3 48172
double f8378(Value z_53083, Value box10_53068, double E2_53074, Value f3_53069) { 
return ((({ Value t118538 = get(box10_53068, NM(32), SITE(80422)); (num(t118538) * num(add(z_53083, Value(E2_53074)))); }) / num(f3_53069)) + 6.0);
}
// css 48404
Value w8393(const Call& c) { (void)c;     Value c2_53388 = c[0]; Value t118976 = c[1]; if (t118976.undef()) t118976 = Value(1.0); Value a2_53389 = t118976; 
return glue({TX(73), Value(double(i32(num(element(c2_53388, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_53388, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_53388, 2.0))) | i32(0.0))), TX(25), (less(a2_53389, Value(0.004), 0) ? Value(0.0) : ({ const Value t118977 = a2_53389; ({ const Value t118978[] = {Value(3.0)}; invoke(t118977, NM(145), SITE(80733), t118978, uint32_t(1)); }); })), TX(74)});
}
// at3 54659
Value w8575(const Call& c) { Globals& G = *now_; (void)c;     Value K_54521 = c[0]; Value X_54522 = c[1]; Value z_54523 = c[2]; Value t121700 = c[3]; if (t121700.undef()) t121700 = Value(0.0); Value seed2_54524 = t121700; 
return f89(K_54521, made(SHAPE(29), {({ const Value t121701 = K_54521; ({ const Value t121702[] = {X_54522, z_54523}; invoke(t121701, NM(260), SITE(82361), t121702, uint32_t(2)); }); }), add(({ const Value t121703 = K_54521; ({ const Value t121704[] = {({ const Value t121705 = get(K_54521, NM(62), SITE(82362)); ({ const Value t121706[] = {X_54522, z_54523}; invoke(t121705, NM(6), SITE(82363), t121706, uint32_t(2)); }); }), z_54523}; invoke(t121703, NM(261), SITE(82364), t121704, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t121707 = get(K_54521, NM(154), SITE(82365)); (num(t121707) / num(add(z_54523, get(K_54521, NM(249), SITE(82366))))); })), ({ const Value t121708[] = {K_54521, z_54523}; call(G.matAt2_1465, undefined, t121708, uint32_t(2)); }), ({ const Value t121709 = K_54521; ({ const Value t121710[] = {({ const Value t121711 = K_54521; ({ const Value t121712[] = {get(K_54521, NM(195), SITE(82367)), get(get(K_54521, NM(190), SITE(82368)), NM(238), SITE(82369)), ({ const Value t121713 = K_54521; ({ const Value t121714[] = {z_54523}; invoke(t121713, NM(256), SITE(82370), t121714, uint32_t(1)); }); })}; invoke(t121711, NM(189), SITE(82371), t121712, uint32_t(3)); }); }), Value(0.55)}; invoke(t121709, NM(188), SITE(82372), t121710, uint32_t(2)); }); }), Value(function(w8576, "r", 1, {seed2_54524}, 2))}), undefined);
}
// function 54692
Value w8591(const Call& c) { (void)c;   const Value K_54568 = c.fn->held_()[0]; const Value X_54571 = c.fn->held_()[1]; const Value i_54569 = c.fn->held_()[2]; const double dir_54570 = num(c.fn->held_()[3]);  const Value t121761 = listOf(c[0]); Value z_54574 = element(t121761, 0.0); Value h4_54575 = element(t121761, 1.0); 
return listed({z_54574, add(({ const Value t121762 = get(K_54568, NM(62), SITE(82422)); ({ const Value t121763[] = {f8590(z_54574, i_54569, dir_54570), z_54574}; invoke(t121762, NM(6), SITE(82423), t121763, uint32_t(2)); }); }), h4_54575)});
}
// dorfkirche 54985
Value w8618(const Call& c) { (void)c;     Value K_54715 = c[0]; Value i_54716 = c[1]; Value T4_54717 = c[2]; 
Value m3_54718 = get(T4_54717, NM(191), SITE(82707));
(void)({ double t122255 = ({ Value t122254 = get(T4_54717, NM(76), SITE(82708)); (num(t122254) - (9.0 * num(m3_54718))); }); Value t122256 = get(T4_54717, NM(33), SITE(82709)); f200(K_54715, Value(t122255), t122256, m3_54718, made(SHAPE(1146), {get(i_54716, NM(72), SITE(82710)), Value((Jmod(num(get(i_54716, NM(72), SITE(82711))), 3.0) > 0.0)), get(T4_54717, NM(197), SITE(82712)), get(T4_54717, NM(195), SITE(82713))})); });
return undefined;
}
// function 55122
Value w8646(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54836 = c.fn->held_()[0];  Value K_54837 = c[0]; Value n3_54838 = c[1]; Value z_54839 = c[2]; Value i0_54840 = c[3]; Value N8_54841 = c[4]; Value x02_54842 = c[5]; Value dx_54843 = c[6]; Value SP_54844 = c[7]; Value Y_54845 = c[8]; 
(void)({ const Value t122438[] = {K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845}; call(first3_54836, undefined, t122438, uint32_t(9)); });
Value sd_54846 = get(get(K_54837, NM(90), SITE(82833)), NM(72), SITE(82834)); const Value t122439 = K_54837; needObject(t122439); Value c2_54847 = get(t122439, NM(99), SITE(82835)); Value css11_54848 = get(t122439, NM(188), SITE(82836)); double m3_54849 = ({ Value t122440 = get(K_54837, NM(154), SITE(82837)); (num(t122440) / num(add(z_54839, get(K_54837, NM(249), SITE(82838))))); });
if (truthy(({ const Value t122442 = ({ const Value t122441[] = {K_54837, TX(1590)}; call(G.has3_1501, undefined, t122441, uint32_t(2)); }); !truthy(t122442) ? t122442 : Value((equal(z_54839, Value(900.0)) || equal(z_54839, Value(1800.0)))); }))) {
(void)f120(K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845, made(SHAPE(1158), {Value(function(w8647, "share", 2, {K_54837, sd_54846, n3_54838}, 2)), Value((equal(z_54839, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_54839, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t122444 = ({ const Value t122443[] = {K_54837, TX(1603)}; call(G.has3_1501, undefined, t122443, uint32_t(2)); }); !truthy(t122444) ? t122444 : Value(equal(z_54839, Value(1800.0))); }))) {
(void)f120(K_54837, n3_54838, z_54839, i0_54840, N8_54841, x02_54842, dx_54843, SP_54844, Y_54845, made(SHAPE(1158), {Value(function(w8649, "share", 1, {sd_54846, K_54837}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t122447 = ({ const Value t122446 = ({ const Value t122445[] = {K_54837, TX(1603)}; call(G.has3_1501, undefined, t122445, uint32_t(2)); }); !truthy(t122446) ? t122446 : Value(less(get(K_54837, NM(300), SITE(82839)), Value(0.5), 0)); }); !truthy(t122447) ? t122447 : Value((((equal(z_54839, Value(260.0)) || equal(z_54839, Value(480.0))) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
double G14_54856 = (num(z_54839) * 0.2); double a2_54857 = (std::floor(((num(i0_54840) * num(dx_54843)) / G14_54856)) - 1.0); double b_54858 = (std::ceil(((num(add(i0_54840, N8_54841)) * num(dx_54843)) / G14_54856)) + 1.0); Value y02_54859 = ({ Value t122448 = get(get(K_54837, NM(204), SITE(82840)), NM(33), SITE(82841)); add(t122448, get(get(K_54837, NM(204), SITE(82842)), NM(155), SITE(82843))); });
(void)({ const Value t122449 = c2_54847; invoke(t122449, NM(132), SITE(82844), nullptr, uint32_t(0)); });
double any2_54860 = 0.0;
{ Box* g_54861 = box(Value(a2_54857));
for (bool t122450 = false;; t122450 = true) { if (t122450) { g_54861 = box(g_54861->v); (g_54861->v = Value((num(g_54861->v) + 1.0)));
 } if (!less(g_54861->v, Value(b_54858), 2)) break;
{
double X_54863 = (num(({ Value t122451 = g_54861->v; add(t122451, f8651(1.0, sd_54846, g_54861, n3_54838)); })) * G14_54856);
if ((less(f8651(0.0, sd_54846, g_54861, n3_54838), Value(0.5), 1) || less(({ const Value t122452 = get(K_54837, NM(90), SITE(82845)); ({ const Value t122453[] = {Value(X_54863), Value(function(w8652, "", 1, {}, 2))}; invoke(t122452, NM(266), SITE(82846), t122453, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_54864 = ({ const Value t122454 = K_54837; ({ const Value t122455[] = {Value(X_54863), z_54839}; invoke(t122454, NM(260), SITE(82847), t122455, uint32_t(2)); }); }); Value y_54865 = ({ Value t122460 = ({ const Value t122456 = K_54837; ({ const Value t122457[] = {({ const Value t122458 = get(K_54837, NM(62), SITE(82848)); ({ const Value t122459[] = {Value(X_54863), z_54839}; invoke(t122458, NM(6), SITE(82849), t122459, uint32_t(2)); }); }), z_54839}; invoke(t122456, NM(261), SITE(82850), t122457, uint32_t(2)); }); }); add(t122460, Value(((num(z_54839) * (0.02 + (0.045 * num(f8651(2.0, sd_54846, g_54861, n3_54838))))) * m3_54849))); }); double w_54866 = ((num(z_54839) * (0.03 + (0.05 * num(f8651(3.0, sd_54846, g_54861, n3_54838))))) * m3_54849); double h4_54867 = (w_54866 * (0.1 + (0.1 * num(f8651(4.0, sd_54846, g_54861, n3_54838)))));
if ((less(y_54865, y02_54859, 1) || (h4_54867 < 0.8))) {
continue;
}
(void)(any2_54860 = 1.0);
{ double e_54870 = 0.0;
for (; (e_54870 <= 9.0); (e_54870 = (e_54870 + 1.0))) {
{
double t_54871 = ({ double t122462 = (e_54870 / 9.0); (t122462 * G.TAU6_260); }); double k_54872 = (0.8 + (0.35 * num(({ const Value t122463[] = {sd_54846, g_54861->v, Value(Jmod(e_54870, 9.0))}; call(G.hash_29, undefined, t122463, uint32_t(3)); }))));
(void)({ const Value t122464 = c2_54847; const Value t122465 = element(t122464, (truthy(e_54870) ? TX(87) : TX(88))); ({ const Value t122466[] = {add(add(x_54864, Value(((std::cos(t_54871) * w_54866) * k_54872))), Value((h4_54867 * std::sin(t_54871)))), add(y_54865, Value(((std::sin(t_54871) * h4_54867) * k_54872)))}; call(t122465, t122464, t122466, uint32_t(2)); }); });
}
} }
(void)({ const Value t122467 = c2_54847; invoke(t122467, NM(137), SITE(82851), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_54860)) {
{
(void)({ const Value t122473 = ({ const Value t122468[] = {({ const Value t122469 = K_54837; ({ const Value t122470[] = {z_54839, ({ const Value t122471 = get(K_54837, NM(190), SITE(82852)); ({ const Value t122472[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t122471, NM(229), SITE(82853), t122472, uint32_t(1)); }); })}; invoke(t122469, NM(248), SITE(82854), t122470, uint32_t(2)); }); }), Value(0.85)}; call(css11_54848, undefined, t122468, uint32_t(2)); }); set(c2_54847, NM(49), t122473, SITE(82855)); t122473; });
(void)({ const Value t122474 = c2_54847; invoke(t122474, NM(134), SITE(82856), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t122476 = ({ const Value t122475[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122475, uint32_t(2)); }); !truthy(t122476) ? t122476 : Value((((equal(z_54839, Value(260.0)) || equal(z_54839, Value(480.0))) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
Value l_54873 = Value(array()); double gap3_54874 = (num(element(made(SHAPE(1442), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_54839)) * m3_54849); double rows2_54875 = (equal(z_54839, Value(260.0)) ? 5.0 : 7.0);
{ double q2_54876 = 0.0;
for (; (q2_54876 < rows2_54875); (q2_54876 = (q2_54876 + 1.0))) {
{
double G14_54877 = 14.0;
bool on13_54878 = false;
{ double i_54879 = 0.0;
for (; less(Value(i_54879), N8_54841, 0); (i_54879 = (i_54879 + 1.0))) {
{
double X_54880 = (num(add(i0_54840, Value(i_54879))) * num(dx_54843)); double g_54881 = std::floor((num(add(i0_54840, Value(i_54879))) / G14_54877)); bool yes_54882 = (less(({ const Value t122479[] = {sd_54846, Value((1680.0 + q2_54876)), Value(g_54881), n3_54838}; call(G.hash_29, undefined, t122479, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t122480 = get(K_54837, NM(90), SITE(82857)); ({ const Value t122481[] = {Value(X_54880), Value(function(w8653, "", 1, {}, 2))}; invoke(t122480, NM(266), SITE(82858), t122481, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_54882) {
{
(void)(on13_54878 = false);
continue;
}
}
Value x_54883 = add(x02_54842, Value((i_54879 * num(SP_54844)))); Value y_54884 = ({ Value t122486 = ({ Value t122484 = element(Y_54845, i_54879); add(t122484, Value((gap3_54874 * ({ double t122483 = (q2_54876 + 0.6); (t122483 + (0.3 * num(({ const Value t122482[] = {sd_54846, Value(1685.0), Value(g_54881), Value(q2_54876)}; call(G.hash_29, undefined, t122482, uint32_t(4)); })))); })))); }); add(t122486, Value((1.6 * num(({ const Value t122485[] = {sd_54846, Value((1690.0 + q2_54876)), Value((X_54880 / (num(z_54839) * 0.1)))}; call(G.noise_30, undefined, t122485, uint32_t(3)); }))))); });
(void)({ const Value t122487 = l_54873; ({ const Value t122488[] = {listed({x_54883, y_54884, Value(on13_54878)})}; invoke(t122487, NM(5), SITE(82859), t122488, uint32_t(1)); }); });
(void)(on13_54878 = true);
}
} }
}
} }
(void)({ const Value t122489 = c2_54847; invoke(t122489, NM(132), SITE(82860), nullptr, uint32_t(0)); });
for (Walk t122490(l_54873); t122490.next();) { const Value t122491 = listOf(t122490.now()); Value x_54886 = element(t122491, 0.0); Value y_54887 = element(t122491, 1.0); Value on13_54888 = element(t122491, 2.0);
(void)({ const Value t122492 = c2_54847; const Value t122493 = element(t122492, (truthy(on13_54888) ? TX(87) : TX(88))); ({ const Value t122494[] = {x_54886, y_54887}; call(t122493, t122492, t122494, uint32_t(2)); }); });
}
(void)({ const Value t122502 = ({ const Value t122495[] = {({ const Value t122496 = K_54837; ({ const Value t122497[] = {z_54839, ({ const Value t122498 = K_54837; ({ const Value t122499[] = {({ const Value t122500 = get(K_54837, NM(190), SITE(82861)); ({ const Value t122501[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t122500, NM(229), SITE(82862), t122501, uint32_t(1)); }); }), Value(0.5)}; invoke(t122498, NM(245), SITE(82863), t122499, uint32_t(2)); }); })}; invoke(t122496, NM(248), SITE(82864), t122497, uint32_t(2)); }); }), Value(0.62)}; call(css11_54848, undefined, t122495, uint32_t(2)); }); set(c2_54847, NM(131), t122502, SITE(82865)); t122502; });
(void)({ const double t122503 = Jmax(0.7, (1.1 * m3_54849)); set(c2_54847, NM(135), Value(t122503), SITE(82866)); t122503; });
(void)({ const Value t122504 = c2_54847; invoke(t122504, NM(136), SITE(82867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t122506 = ({ const Value t122505[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122505, uint32_t(2)); }); !truthy(t122506) ? t122506 : Value((equal(z_54839, Value(260.0)) || equal(z_54839, Value(150.0)))); }))) {
for (Walk t122507(({ const Value t122509 = (equal(z_54839, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t122509, NM(3), SITE(82868), nullptr, uint32_t(0)); })); t122507.next();) { const Value t122508 = listOf(t122507.now()); Value e_54889 = element(t122508, 0.0); Value zz_54890 = element(t122508, 1.0);
(void)f123(K_54837, made(SHAPE(1157), {zz_54890, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_54890) / 46.0)) | i32(0.0)))), Value(function(w8654, "has", 1, {}, 2)), G.strip_1505}));
}
}
if (truthy(({ const Value t122511 = ({ const Value t122510[] = {K_54837, TX(6478)}; call(G.has3_1501, undefined, t122510, uint32_t(2)); }); !truthy(t122511) ? t122511 : Value((equal(z_54839, Value(95.0)) || equal(z_54839, Value(68.0)))); }))) {
for (Walk t122512((equal(z_54839, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t122512.next();) { Value zz_54892 = t122512.now();
(void)f123(K_54837, made(SHAPE(1157), {zz_54892, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_54839, Value(68.0)) ? 1.0 : 0.0))), Value(function(w8655, "has", 1, {}, 2)), G.strip_1505}));
}
}
if (truthy(({ const Value t122514 = ({ const Value t122513[] = {K_54837, TX(2235)}; call(G.has3_1501, undefined, t122513, uint32_t(2)); }); !truthy(t122514) ? t122514 : Value(((equal(z_54839, Value(480.0)) || equal(z_54839, Value(900.0))) || equal(z_54839, Value(1800.0)))); }))) {
{
Value d_54895 = Value(array());
{ double i_54900 = 0.0;
for (; less(Value(i_54900), N8_54841, 0); (i_54900 = (i_54900 + 1.0))) {
{
double X_54901 = (num(add(i0_54840, Value(i_54900))) * num(dx_54843)); Value w_54902 = f8656(X_54901, K_54837);
(void)({ const Value t122516 = d_54895; ({ const Value t122517[] = {Value((truthy(w_54902) ? Jmax(0.0, (num(add(({ Value t122520 = ({ const Value t122518[] = {sd_54846, add(Value(1700.0), n3_54838), Value((X_54901 / (num(z_54839) * 0.34)))}; call(G.noise_30, undefined, t122518, uint32_t(3)); }); add(t122520, Value((0.5 * num(({ const Value t122519[] = {sd_54846, add(Value(1705.0), n3_54838), Value((X_54901 / (num(z_54839) * 0.1)))}; call(G.noise_30, undefined, t122519, uint32_t(3)); }))))); }), w_54902)) - 0.42)) : 0.0))}; invoke(t122516, NM(5), SITE(82869), t122517, uint32_t(1)); }); });
}
} }
Value q2_54896 = ({ const Value t122521 = K_54837; ({ const Value t122522[] = {z_54839, ({ const Value t122523 = K_54837; ({ const Value t122524[] = {({ const Value t122525 = get(K_54837, NM(190), SITE(82870)); ({ const Value t122526[] = {(truthy(({ const Value t122531[] = {K_54837, TX(6479)}; call(G.has3_1501, undefined, t122531, uint32_t(2)); })) ? ({ const Value t122527 = K_54837; ({ const Value t122528[] = {listed({Value(70.0), Value(92.0), Value(54.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_54837, NM(244), SITE(82871))) * 0.7))}; invoke(t122527, NM(189), SITE(82872), t122528, uint32_t(3)); }); }) : ({ const Value t122529 = K_54837; ({ const Value t122530[] = {listed({Value(50.0), Value(74.0), Value(52.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_54837, NM(244), SITE(82873))) * 0.35))}; invoke(t122529, NM(189), SITE(82874), t122530, uint32_t(3)); }); }))}; invoke(t122525, NM(229), SITE(82875), t122526, uint32_t(1)); }); }), Value(0.45)}; invoke(t122523, NM(245), SITE(82876), t122524, uint32_t(2)); }); })}; invoke(t122521, NM(248), SITE(82877), t122522, uint32_t(2)); }); });
double a2_54897 = (-1.0);
(void)({ const Value t122532 = c2_54847; invoke(t122532, NM(132), SITE(82878), nullptr, uint32_t(0)); });
{ double i_54903 = 0.0;
for (; less(Value(i_54903), N8_54841, 2); (i_54903 = (i_54903 + 1.0))) {
{
bool on13_54904 = (less(Value(i_54903), N8_54841, 0) && less(element(d_54895, i_54903), Value(0.03), 1));
if ((on13_54904 && (a2_54897 < 0.0))) {
(void)(a2_54897 = i_54903);
}
if ((on13_54904 || (a2_54897 < 0.0))) {
continue;
}
if ((({ double t122534 = i_54903; (t122534 - a2_54897); }) > 2.0)) {
{
{ double e_54905 = a2_54897;
for (; ({ double t122536 = e_54905; (t122536 < i_54903); }); (e_54905 = (e_54905 + 1.0))) {
(void)({ const Value t122537 = c2_54847; const Value t122538 = element(t122537, (({ double t122539 = e_54905; (t122539 == a2_54897); }) ? TX(88) : TX(87))); ({ const Value t122540[] = {add(x02_54842, Value((e_54905 * num(SP_54844)))), Value(({ Value t122543 = element(Y_54845, e_54905); (num(t122543) - (({ double t122542 = Jmin(1.0, (num(element(d_54895, e_54905)) * 5.0)); (t122542 * (6.0 + (9.0 * num(({ const Value t122541[] = {sd_54846, Value(1706.0), add(i0_54840, Value(e_54905))}; call(G.hash_29, undefined, t122541, uint32_t(3)); }))))); }) * m3_54849)); }))}; call(t122538, t122537, t122540, uint32_t(2)); }); });
} }
{ double e_54906 = (i_54903 - 1.0);
for (; ({ double t122545 = e_54906; (t122545 >= a2_54897); }); (e_54906 = (e_54906 - 1.0))) {
(void)({ const Value t122546 = c2_54847; ({ const Value t122547[] = {add(x02_54842, Value((e_54906 * num(SP_54844)))), ({ Value t122548 = element(Y_54845, e_54906); add(t122548, Value((((Jmin(1.0, (num(element(d_54895, e_54906)) * 1.9)) * num(z_54839)) * 0.07) * m3_54849))); })}; invoke(t122546, NM(138), SITE(82879), t122547, uint32_t(2)); }); });
} }
(void)({ const Value t122549 = c2_54847; invoke(t122549, NM(137), SITE(82880), nullptr, uint32_t(0)); });
}
}
(void)(a2_54897 = (-1.0));
}
} }
(void)({ const Value t122551 = ({ const Value t122550[] = {q2_54896}; call(css11_54848, undefined, t122550, uint32_t(1)); }); set(c2_54847, NM(49), t122551, SITE(82881)); t122551; });
(void)({ const Value t122552[] = {Value(function(w8658, "", 0, {c2_54847}, 2))}; call(G.row_305, undefined, t122552, uint32_t(1)); });
}
}
if (truthy(({ const Value t122554 = ({ const Value t122553[] = {K_54837, TX(6479)}; call(G.has3_1501, undefined, t122553, uint32_t(2)); }); !truthy(t122554) ? t122554 : Value(equal(z_54839, Value(53.0))); }))) {
(void)f123(K_54837, made(SHAPE(1112), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w8659, "has", 1, {}, 2)), G.shore_1504}));
}
return undefined;
}
// share 55125
Value w8647(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54837 = c.fn->held_()[0]; const Value sd_54846 = c.fn->held_()[1]; const Value n3_54838 = c.fn->held_()[2];  Value X_54850 = c[0]; Value zz_54851 = c[1]; 
Value o_54852 = ({ const Value t122555 = get(K_54837, NM(90), SITE(82882)); ({ const Value t122556[] = {X_54850, Value(function(w8648, "", 1, {}, 2))}; invoke(t122555, NM(266), SITE(82883), t122556, uint32_t(2)); }); });
return Value((less(o_54852, Value(0.5), 0) ? 0.0 : ({ double t122564 = ({ Value t122559 = ({ const Value t122557[] = {sd_54846, X_54850, zz_54851}; call(G.crag_1498, undefined, t122557, uint32_t(3)); }); (num(t122559) * num(({ const Value t122558[] = {o_54852, Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t122558, uint32_t(3)); }))); }); (t122564 * num(({ const Value t122560[] = {({ const Value t122561[] = {({ const Value t122562[] = {sd_54846, add(Value(700.0), n3_54838), X_54850, zz_54851}; call(G.jags_1497, undefined, t122562, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t122561, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t122563[] = {o_54852, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t122563, uint32_t(3)); }))))}; call(G.mix_26, undefined, t122560, uint32_t(3)); }))); })));
}
// chest 55390
Value w8677(const Call& c) { (void)c;     Value e_54965 = c[0]; 
return Value((less(get(e_54965, NM(301), SITE(82992)), Value(270.0), 1) && less(get(e_54965, NM(301), SITE(82993)), Value(358.0), 0)));
}
// function 55392
Value w8680(const Call& c) { (void)c;   const Value b_54968 = c.fn->held_()[0]; const Value u_54969 = c.fn->held_()[1];  Value q2_54970 = c[0]; Value i_54971 = c[1]; 
return add(q2_54970, Value(((num(element(b_54968, i_54971)) - num(q2_54970)) * num(u_54969))));
}
// flagthrower 55907
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value K_55159 = c[0]; Value q2_55160 = c[1]; Value T4_55161 = c[2]; 
if (!truthy(({ const Value t123077[] = {K_55159}; call(G.out3_1533, undefined, t123077, uint32_t(1)); }))) {
return undefined;
}
double u_55162 = (Jmod(num(get(K_55159, NM(94), SITE(83235))), 4.2) / 4.2); double up6_55163 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_55162 * 1.3)) * M_PI))))); double t_55164 = (num(get(K_55159, NM(94), SITE(83236))) * 7.0); Value P14_55165 = f89(K_55159, T4_55161, undefined); double s2_55166 = 0.6;
(void)({ const Value t123078[] = {K_55159, q2_55160, Value(0.0), made(SHAPE(1454), {TX(940), Value(1.0), TX(6107), TX(6592)})}; call(G.one3_1536, undefined, t123078, uint32_t(4)); });

(void)({ const Value t123079 = P14_55165; ({ const Value t123080[] = {listed({f8728((-s2_55166), (-s2_55166), t_55164, up6_55163), f8728(s2_55166, (-s2_55166), t_55164, up6_55163), f8728(s2_55166, s2_55166, t_55164, up6_55163), f8728((-s2_55166), s2_55166, t_55164, up6_55163)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t123079, NM(203), SITE(83237), t123080, uint32_t(2)); }); });
(void)({ const Value t123081 = P14_55165; ({ const Value t123082[] = {listed({f8728((-0.13), (-0.4), t_55164, up6_55163), f8728(0.13, (-0.4), t_55164, up6_55163), f8728(0.13, 0.4, t_55164, up6_55163), f8728((-0.13), 0.4, t_55164, up6_55163)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t123081, NM(203), SITE(83238), t123082, uint32_t(3)); }); });
(void)({ const Value t123083 = P14_55165; ({ const Value t123084[] = {listed({f8728((-0.4), (-0.13), t_55164, up6_55163), f8728(0.4, (-0.13), t_55164, up6_55163), f8728(0.4, 0.13, t_55164, up6_55163), f8728((-0.4), 0.13, t_55164, up6_55163)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t123083, NM(203), SITE(83239), t123084, uint32_t(3)); }); });
{ double e_55170 = 0.0;
for (; (e_55170 < 4.0); (e_55170 = (e_55170 + 1.0))) {
(void)({ const Value t123086[] = {K_55159, q2_55160, Value((4.0 + e_55170)), made(SHAPE(171), {Value((-1.0))}), Value((e_55170 + 1.0))}; call(G.one3_1536, undefined, t123086, uint32_t(5)); });
} }
return undefined;
}
// trunk 56667
Value w8807(const Call& c) { (void)c;     Value x_55486 = c[0]; Value y02_55487 = c[1]; Value y12_55488 = c[2]; Value w_55489 = c[3]; 
Value l_55490 = listed({listed({Value((num(x_55486) - num(w_55489))), y02_55487})});
{ double i_55491 = 0.0;
for (; (i_55491 <= 5.0); (i_55491 = (i_55491 + 1.0))) {
{
double a2_55492 = (M_PI * (1.0 - (i_55491 / 5.0)));
(void)({ const Value t123765 = l_55490; ({ const Value t123766[] = {listed({add(x_55486, Value((std::cos(a2_55492) * num(w_55489)))), Value(({ double t123767 = (num(y12_55488) - num(w_55489)); (t123767 + (std::sin(a2_55492) * num(w_55489))); }))})}; invoke(t123765, NM(5), SITE(83661), t123766, uint32_t(1)); }); });
}
} }
(void)({ const Value t123768 = l_55490; ({ const Value t123769[] = {listed({add(x_55486, w_55489), y02_55487})}; invoke(t123768, NM(5), SITE(83662), t123769, uint32_t(1)); }); });
return l_55490;
}
// prickly 56757
Value w8822(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123867[] = {Value(6.0), G.prickly_1582}; call(G.set3_1574, undefined, t123867, uint32_t(2)); });
}
// jeffrey 58421
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56417 = c[0]; 
double lean5_56418 = ((num(({ const Value t126335[] = {s2_56417, Value(1.0)}; call(G.hash_29, undefined, t126335, uint32_t(2)); })) - 0.5) * 0.03); Value m3_56419 = listed({({ const Value t126336[] = {Value(0.0), Value(0.0), Value(lean5_56418), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1635, undefined, t126336, uint32_t(6)); })});
{ double e_56421 = 0.0;
for (; (e_56421 < 9.0); (e_56421 = (e_56421 + 1.0))) {
{
double u_56422 = (e_56421 / 8.0); double w_56423 = ((0.155 - (0.115 * u_56422)) * (0.75 + (0.5 * num(({ const Value t126338[] = {s2_56417, Value(e_56421), Value(3.0)}; call(G.hash_29, undefined, t126338, uint32_t(3)); }))))); double d_56424 = (truthy(double(i32(e_56421) & i32(1.0))) ? 1.0 : (-1.0)); double y_56425 = (0.36 + (0.6 * u_56422));
(void)({ const Value t126339 = m3_56419; ({ const Value t126340[] = {({ const Value t126341 = listed({listed({Value(((d_56424 * w_56423) * 0.06)), Value((y_56425 + 0.045))}), listed({Value(((d_56424 * w_56423) * 0.6)), Value((y_56425 + 0.05))}), listed({Value(((d_56424 * w_56423) * 1.02)), Value((y_56425 + 0.012))}), listed({Value(((d_56424 * w_56423) * 0.84)), Value((y_56425 - 0.028))}), listed({Value(((d_56424 * w_56423) * 0.3)), Value((y_56425 - 0.034))}), listed({Value((((-d_56424) * w_56423) * 0.5)), Value((y_56425 - 0.02))}), listed({Value((((-d_56424) * w_56423) * 0.62)), Value((y_56425 + 0.014))}), listed({Value((((-d_56424) * w_56423) * 0.3)), Value((y_56425 + 0.04))})}); ({ const Value t126342[] = {Value(function(w8972, "", 1, {Value(lean5_56418), Value(y_56425)}, 2))}; invoke(t126341, NM(41), SITE(85246), t126342, uint32_t(1)); }); })}; invoke(t126339, NM(5), SITE(85247), t126340, uint32_t(1)); }); });
}
} }
(void)({ const Value t126343 = m3_56419; ({ const Value t126344[] = {listed({listed({Value(((-0.03) + lean5_56418)), Value(0.93)}), listed({Value(lean5_56418), Value(1.0)}), listed({Value((0.03 + lean5_56418)), Value(0.93)})})}; invoke(t126343, NM(5), SITE(85248), t126344, uint32_t(1)); }); });
Value g_56420 = ({ const Value t126345[] = {m3_56419}; call(G.group5_1636, undefined, t126345, uint32_t(1)); });
(void)({ const Value t126348 = listed({({ const Value t126346[] = {Value(0.0), Value(0.0), Value((lean5_56418 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1635, undefined, t126346, uint32_t(6)); }), ({ const Value t126347[] = {Value((lean5_56418 * 0.5)), Value(0.51), Value(lean5_56418), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1635, undefined, t126347, uint32_t(6)); })}); set(g_56420, NM(583), t126348, SITE(85249)); t126348; });
return g_56420;
}
// snowy5 59198
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value e_56593 = c[0]; 
return ({ const bool t126629 = less(get(e_56593, NM(300), SITE(85435)), Value(0.4), 1); !t126629 ? Value(t126629) : ({ const Value t126628[] = {e_56593}; call(G.day4_1676, undefined, t126628, uint32_t(1)); }); });
}
// function 60174
Value w9078(const Call& c) { (void)c;   const Value K_56731 = c.fn->held_()[0]; const Value z_56733 = c.fn->held_()[1];  Value X_56740 = c[0]; 
return ({ const Value t126789 = get(K_56731, NM(62), SITE(85518)); ({ const Value t126790[] = {X_56740, z_56733}; invoke(t126789, NM(6), SITE(85519), t126790, uint32_t(2)); }); });
}
// megachurch 60792
Value w9138(const Call& c) { Globals& G = *now_; (void)c;     Value K_57155 = c[0]; Value i_57156 = c[1]; Value T4_57157 = c[2]; 
(void)({ const Value t127932[] = {K_57155, i_57156, Value(function(w9139, "", 0, {K_57155, T4_57157, i_57156}, 2))}; call(G.rooted_1726, undefined, t127932, uint32_t(3)); });
(void)({ const Value t127933[] = {K_57155, i_57156, Value(Jmax(53.0, (num(get(i_57156, NM(74), SITE(86196))) - 5.0))), ({ const Value t127934 = global(NM(126), SITE(86197)); ({ const Value t127935[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9141, "", 2, {i_57156}, 2))}; invoke(t127934, NM(127), SITE(86198), t127935, uint32_t(2)); }); })}; call(G.cars2_1724, undefined, t127933, uint32_t(4)); });
return undefined;
}
// grainbins 61532
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value K_57597 = c[0]; Value i_57598 = c[1]; Value T4_57599 = c[2]; 
Value P14_57600 = ({ const Value t129236[] = {K_57597, T4_57599, made(SHAPE(171), {Value((less(({ const Value t129237 = T4_57599; ({ const Value t129238[] = {Value(1.0)}; invoke(t129237, NM(97), SITE(86966), t129238, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129236, uint32_t(3)); }); Value q2_57601 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_57602 = 0.0;
for (; (e_57602 < 4.0); (e_57602 = (e_57602 + 1.0))) {
{
double a2_57603 = ((-20.0) + (e_57602 * 8.6)); double w_57604 = 7.6; Value h4_57605 = ({ Value t129240 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t129240, e_57602); });
(void)({ const Value t129241 = P14_57600; ({ const Value t129242[] = {Value(a2_57603), Value((-0.5)), Value(w_57604), h4_57605, q2_57601}; invoke(t129241, NM(215), SITE(86967), t129242, uint32_t(5)); }); });
(void)({ const Value t129243 = P14_57600; ({ const Value t129244[] = {({ const Value t129245 = global(NM(126), SITE(86968)); ({ const Value t129246[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9208, "", 2, {Value(a2_57603), h4_57605, Value(w_57604)}, 2))}; invoke(t129245, NM(127), SITE(86969), t129246, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t129243, NM(205), SITE(86970), t129244, uint32_t(3)); }); });
(void)({ const Value t129247 = P14_57600; ({ const Value t129248[] = {listed({listed({Value((a2_57603 - 0.2)), Value((num(h4_57605) - 0.5))}), listed({Value((a2_57603 + (w_57604 * 0.42))), add(h4_57605, Value(2.6))}), listed({Value((a2_57603 + (w_57604 * 0.58))), add(h4_57605, Value(2.6))}), listed({Value(((a2_57603 + w_57604) + 0.2)), Value((num(h4_57605) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t129247, NM(203), SITE(86971), t129248, uint32_t(2)); }); });
}
} }
(void)({ const Value t129249 = P14_57600; ({ const Value t129250[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t129249, NM(204), SITE(86972), t129250, uint32_t(5)); }); });
(void)({ const Value t129251 = P14_57600; ({ const Value t129252[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t129251, NM(205), SITE(86973), t129252, uint32_t(3)); }); });
(void)({ const Value t129253 = P14_57600; ({ const Value t129254[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t129253, NM(217), SITE(86974), t129254, uint32_t(4)); }); });
(void)({ const Value t129255 = P14_57600; ({ const Value t129256[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t129255, NM(204), SITE(86975), t129256, uint32_t(5)); }); });
(void)({ const Value t129257 = P14_57600; ({ const Value t129258[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t129259 = P14_57600; ({ const Value t129260[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t129259, NM(209), SITE(86976), t129260, uint32_t(1)); }); })}; invoke(t129257, NM(203), SITE(86977), t129258, uint32_t(2)); }); });
(void)({ const Value t129261 = K_57597; ({ const Value t129262[] = {made(SHAPE(1135), {TX(6656), Value((num(get(i_57598, NM(81), SITE(86978))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1739), Value(0.0), Value(1.0)}), Value((num(get(i_57598, NM(74), SITE(86979))) - 1.0)), Value(function(w9209, "", 1, {K_57597, i_57598}, 2))}; invoke(t129261, NM(1442), SITE(86980), t129262, uint32_t(3)); }); });
return undefined;
}
// fire 61729
Value w9239(const Call& c) { (void)c;     Value K_57763 = c[0]; Value P14_57764 = c[1]; Value a2_57765 = c[2]; Value b_57766 = c[3]; Value t129588 = c[4]; if (t129588.undef()) t129588 = Value(1.0); Value k_57767 = t129588; 
(void)({ const Value t129589 = P14_57764; ({ const Value t129590[] = {listed({listed({listed({Value((num(a2_57765) - (0.5 * num(k_57767)))), b_57766}), listed({add(a2_57765, Value((0.5 * num(k_57767)))), add(b_57766, Value((0.2 * num(k_57767))))})}), listed({listed({add(a2_57765, Value((0.5 * num(k_57767)))), b_57766}), listed({Value((num(a2_57765) - (0.5 * num(k_57767)))), add(b_57766, Value((0.2 * num(k_57767))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t129589, NM(205), SITE(87224), t129590, uint32_t(3)); }); });
if (less(get(get(K_57763, NM(91), SITE(87225)), NM(69), SITE(87226)), Value(0.4), 1)) {
return undefined;
}
double f3_57768 = (num(get(K_57763, NM(94), SITE(87227))) * 7.0);
(void)({ const Value t129591 = P14_57764; ({ const Value t129592[] = {a2_57765, add(b_57766, Value(0.5)), Value((4.5 * num(k_57767))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_57763, NM(190), SITE(87228)), NM(179), SITE(87229)))))) * (1.0 + (0.1 * std::sin(f3_57768)))))}; invoke(t129591, NM(219), SITE(87230), t129592, uint32_t(5)); }); });
(void)({ const Value t129593 = P14_57764; ({ const Value t129594[] = {listed({listed({Value((num(a2_57765) - (0.36 * num(k_57767)))), add(b_57766, Value(0.1))}), listed({Value((num(a2_57765) - (0.18 * num(k_57767)))), add(b_57766, Value(((0.7 + (0.1 * std::sin(f3_57768))) * num(k_57767))))}), listed({a2_57765, add(b_57766, Value(((0.45 + (0.1 * std::sin((f3_57768 * 1.3)))) * num(k_57767))))}), listed({add(a2_57765, Value((0.12 * num(k_57767)))), add(b_57766, Value(((0.95 + (0.14 * std::sin((f3_57768 * 0.8)))) * num(k_57767))))}), listed({add(a2_57765, Value((0.36 * num(k_57767)))), add(b_57766, Value(0.1))})}), ({ const Value t129595 = K_57763; ({ const Value t129596[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t129595, NM(188), SITE(87231), t129596, uint32_t(2)); }); }), Value(false)}; invoke(t129593, NM(203), SITE(87232), t129594, uint32_t(3)); }); });
(void)({ const Value t129597 = P14_57764; ({ const Value t129598[] = {a2_57765, add(b_57766, Value((1.1 * num(k_57767)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t129597, NM(220), SITE(87233), t129598, uint32_t(7)); }); });
return undefined;
}
// function 61929
Value w9261(const Call& c) { (void)c;     Value a2_57884 = c[0]; 
return listed({listed({a2_57884, Value(0.3)}), listed({a2_57884, Value(2.2)})});
}
// h4 64222
Value f9460(double n4_59003, Value s2_58996) { Globals& G = *now_; 
return ({ const Value t132677[] = {s2_58996, Value(n4_59003)}; call(G.hash_29, undefined, t132677, uint32_t(2)); });
}
// sacks 64656
Value w9527(const Call& c) { (void)c;     Value c2_59279 = c[0]; Value a2_59280 = c[1]; Value b_59281 = c[2]; Value y_59282 = c[3]; 
{ double r_59283 = 0.0;
for (; (r_59283 < 3.0); (r_59283 = (r_59283 + 1.0))) {
{ Value x_59284 = add(a2_59280, Value((r_59283 * 0.22)));
for (; ({ Value t133064 = x_59284; less(t133064, Value(({ double t133063 = (num(b_59281) - 0.4); (t133063 - (r_59283 * 0.2)); })), 0); }); (void)(x_59284 = add(x_59284, Value(0.56)))) {
{
Value Y_59285 = add(y_59282, Value((r_59283 * 0.24)));
(void)({ const Value t133065 = c2_59279; ({ const Value t133066[] = {add(x_59284, Value(0.06)), Y_59285}; invoke(t133065, NM(139), SITE(89231), t133066, uint32_t(2)); }); });
(void)({ const Value t133067 = c2_59279; ({ const Value t133068[] = {Value((num(x_59284) - 0.03)), add(Y_59285, Value(0.12)), add(x_59284, Value(0.08)), add(Y_59285, Value(0.24))}; invoke(t133067, NM(322), SITE(89232), t133068, uint32_t(4)); }); });
(void)({ const Value t133069 = c2_59279; ({ const Value t133070[] = {add(x_59284, Value(0.48)), add(Y_59285, Value(0.24))}; invoke(t133069, NM(138), SITE(89233), t133070, uint32_t(2)); }); });
(void)({ const Value t133071 = c2_59279; ({ const Value t133072[] = {add(x_59284, Value(0.58)), add(Y_59285, Value(0.12)), add(x_59284, Value(0.48)), Y_59285}; invoke(t133071, NM(322), SITE(89234), t133072, uint32_t(4)); }); });
(void)({ const Value t133073 = c2_59279; invoke(t133073, NM(137), SITE(89235), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// zebras 64747
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value K_59349 = c[0]; Value q2_59350 = c[1]; Value T4_59351 = c[2]; 
(void)f2459(K_59349, q2_59350, T4_59351, TX(1329), ({ const Value t133131[] = {T4_59351, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1837, undefined, t133131, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// pupils 64942
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value K_59545 = c[0]; Value q2_59546 = c[1]; Value T4_59547 = c[2]; 
const Value t133496 = listOf(({ const Value t133495[] = {K_59545, q2_59546, T4_59547, Value(40.0), Value(1.1)}; call(G.walkOf_1844, undefined, t133495, uint32_t(5)); })); Value X_59548 = element(t133496, 0.0); Value dir_59549 = element(t133496, 1.0); Value walk4_59550 = element(t133496, 2.0); Value col_59551 = ({ Value t133499 = listed({listed({TX(7185), TX(7186)}), listed({TX(7187), TX(7188)}), listed({TX(539), TX(7189)})}); element(t133499, double(i32((num(({ const Value t133497 = T4_59547; ({ const Value t133498[] = {Value(3.0)}; invoke(t133497, NM(97), SITE(89500), t133498, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_59552 = ({ const Value t133500[] = {T4_59547, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133500, uint32_t(4)); });
{ double j_59553 = 0.0;
for (; less(Value(j_59553), n3_59552, 0); (j_59553 = (j_59553 + 1.0))) {
(void)({ const Value t133502 = K_59545; ({ const Value t133503[] = {Value((num(X_59548) - (num(dir_59549) * ({ double t133505 = (j_59553 * 0.95); (t133505 + (({ double t133504 = j_59553; (t133504 == (num(n3_59552) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_59545, NM(94), SITE(89501))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t133506 = get(q2_59546, NM(74), SITE(89502)); add(t133506, Value((0.5 * Jmod(j_59553, 3.0)))); })) - 0.4)), ({ Obj* t133507 = object(8); copyInto(t133507, ({ const Value t133508 = K_59545; ({ const Value t133509[] = {({ Value t133510 = get(q2_59546, NM(78), SITE(89503)); add(t133510, Value(j_59553)); })}; invoke(t133508, NM(323), SITE(89504), t133509, uint32_t(1)); }); })); t133507->put(NM(102), element(col_59551, 0.0)); t133507->put(NM(103), element(col_59551, 1.0)); t133507->put(NM(107), Value((0.66 + (0.18 * num(({ const Value t133511 = T4_59547; ({ const Value t133512[] = {Value((10.0 + j_59553))}; invoke(t133511, NM(97), SITE(89505), t133512, uint32_t(1)); }); })))))); t133507->put(NM(85), dir_59549); t133507->put(NM(79), Value(({ double t133513 = (num(walk4_59550) * 1.35); (t133513 + (j_59553 * 2.0)); }))); t133507->put(NM(10), (truthy(double(i32(j_59553) & i32(1.0))) ? TX(60) : ({ 0.0; undefined; }))); t133507->put(NM(119), TX(7190)); Value{t133507}; })}; invoke(t133502, NM(96), SITE(89506), t133503, uint32_t(3)); }); });
} }
return undefined;
}
// fireside 65033
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K_59609 = c[0]; Value q2_59610 = c[1]; Value T4_59611 = c[2]; 
Value P14_59612 = ({ const Value t133746[] = {K_59609, q2_59610, T4_59611}; call(G.straight2_1836, undefined, t133746, uint32_t(3)); });
(void)({ const Value t133747[] = {K_59609, P14_59612, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_1832, undefined, t133747, uint32_t(6)); });
{ double j_59613 = 0.0;
for (; (j_59613 < 3.0); (j_59613 = (j_59613 + 1.0))) {
(void)({ const Value t133749 = K_59609; ({ const Value t133750[] = {({ Value t133752 = get(q2_59610, NM(81), SITE(89655)); add(t133752, ({ Value t133751 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t133751, j_59613); })); }), ({ Value t133754 = get(q2_59610, NM(74), SITE(89656)); add(t133754, ({ Value t133753 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t133753, j_59613); })); }), ({ Obj* t133755 = object(4); copyInto(t133755, ({ const Value t133756 = K_59609; ({ const Value t133757[] = {({ Value t133758 = get(q2_59610, NM(78), SITE(89657)); add(t133758, Value(j_59613)); })}; invoke(t133756, NM(323), SITE(89658), t133757, uint32_t(1)); }); })); t133755->put(NM(84), TX(847)); t133755->put(NM(512), TX(1833)); t133755->put(NM(85), Value((truthy(j_59613) ? (-1.0) : 1.0))); Value{t133755}; })}; invoke(t133749, NM(96), SITE(89659), t133750, uint32_t(3)); }); });
} }
(void)f2457(K_59609, P14_59612, 0.0, 1.0);
(void)({ const Value t133759 = P14_59612; ({ const Value t133760[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t133761 = K_59609; ({ const Value t133762[] = {G.BLACK8_1826, Value(0.85)}; invoke(t133761, NM(188), SITE(89660), t133762, uint32_t(2)); }); })}; invoke(t133759, NM(203), SITE(89661), t133760, uint32_t(2)); }); });
if (less(({ const Value t133763 = T4_59611; ({ const Value t133764[] = {Value(3.0)}; invoke(t133763, NM(97), SITE(89662), t133764, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t133765 = K_59609; ({ const Value t133766[] = {Value((num(get(q2_59610, NM(81), SITE(89663))) - 2.9)), add(get(q2_59610, NM(74), SITE(89664)), Value(0.3)), ({ Obj* t133767 = object(2); copyInto(t133767, ({ const Value t133768 = K_59609; ({ const Value t133769[] = {add(get(q2_59610, NM(78), SITE(89665)), Value(6.0))}; invoke(t133768, NM(323), SITE(89666), t133769, uint32_t(1)); }); })); t133767->put(NM(84), TX(940)); Value{t133767}; })}; invoke(t133765, NM(96), SITE(89667), t133766, uint32_t(3)); }); });
}
return undefined;
}
// shoreline 66149
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value K_60298 = c[0]; Value i_60299 = c[1]; Value T4_60300 = c[2]; Value d_60301 = c[3]; 
Value z_60302 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t135954[] = {get(get(K_60298, NM(90), SITE(91148)), NM(72), SITE(91149)), Value(620.0), Value((num(get(i_60299, NM(81), SITE(91150))) / 900.0))}; call(G.noise_30, undefined, t135954, uint32_t(3)); })))))), d_60301); double m3_60303 = ({ Value t135955 = get(K_60298, NM(154), SITE(91151)); (num(t135955) / num(add(z_60302, get(K_60298, NM(249), SITE(91152))))); });
return ({ Obj* t135956 = object(4); copyInto(t135956, T4_60300); t135956->put(NM(74), z_60302); t135956->put(NM(191), Value(m3_60303)); t135956->put(NM(76), ({ const Value t135957 = K_60298; ({ const Value t135958[] = {get(i_60299, NM(81), SITE(91153)), z_60302}; invoke(t135957, NM(260), SITE(91154), t135958, uint32_t(2)); }); })); Value{t135956}; });
}
// tomatoes 66733
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60465 = c[0]; 
const Value t136385 = S37_60465; needObject(t136385); Value P14_60466 = get(t136385, NM(601), SITE(91428)); Value mat5_60467 = get(t136385, NM(197), SITE(91429));
if (less(({ const Value t136386 = S37_60465; ({ const Value t136387[] = {Value(1.0)}; invoke(t136386, NM(97), SITE(91430), t136387, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t136388[] = {S37_60465, Value(0.0), Value(3.8), Value(2.05), ({ const Value t136389 = S37_60465; ({ const Value t136390[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136389, NM(887), SITE(91431), t136390, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136388, uint32_t(5)); });
} else {
(void)({ const Value t136391[] = {S37_60465, Value(0.1), ({ const Value t136392 = S37_60465; ({ const Value t136393[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136392, NM(887), SITE(91432), t136393, uint32_t(2)); }); }), made(SHAPE(1613), {G.WHITE11_1876})}; call(G.sunshade_5525, undefined, t136391, uint32_t(4)); });
}
(void)({ const Value t136394[] = {S37_60465, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_1884, undefined, t136394, uint32_t(4)); });
(void)({ const Value t136395 = S37_60465; ({ const Value t136396[] = {Value(function(w9768, "", 0, {S37_60465}, 2))}; invoke(t136395, NM(1003), SITE(91433), t136396, uint32_t(1)); }); });
(void)({ const Value t136397[] = {S37_60465, Value(0.3)}; call(G.seller_1893, undefined, t136397, uint32_t(2)); });
(void)({ const Value t136398[] = {S37_60465, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_1894, undefined, t136398, uint32_t(2)); });
(void)({ const Value t136399 = S37_60465; ({ const Value t136400[] = {Value(0.0), Value(1.9)}; invoke(t136399, NM(1509), SITE(91434), t136400, uint32_t(2)); }); });
return undefined;
}
// function 66882
Value w9791(const Call& c) { (void)c;   const Value K_60536 = c.fn->held_()[0]; const Value S37_60533 = c.fn->held_()[1];   
(void)({ const Value t136633 = K_60536; ({ const Value t136634[] = {add(get(S37_60533, NM(76), SITE(91578)), Value(0.1)), add(get(S37_60533, NM(74), SITE(91579)), Value(0.5)), ({ Obj* t136635 = object(3); copyInto(t136635, ({ const Value t136636 = K_60536; ({ const Value t136637[] = {Value(double(i32(num(get(S37_60533, NM(78), SITE(91580)))) & i32(1023.0)))}; invoke(t136636, NM(323), SITE(91581), t136637, uint32_t(1)); }); })); t136635->put(NM(33), Value(0.0)); t136635->put(NM(85), Value(1.0)); Value{t136635}; })}; invoke(t136633, NM(96), SITE(91582), t136634, uint32_t(3)); }); });
(void)({ const Value t136638 = K_60536; ({ const Value t136639[] = {add(get(S37_60533, NM(76), SITE(91583)), Value(1.9)), Value((num(get(S37_60533, NM(74), SITE(91584))) - 0.6)), ({ Obj* t136640 = object(3); copyInto(t136640, ({ const Value t136641 = K_60536; ({ const Value t136642[] = {Value(double(i32(num(add(get(S37_60533, NM(78), SITE(91585)), Value(5.0)))) & i32(1023.0)))}; invoke(t136641, NM(323), SITE(91586), t136642, uint32_t(1)); }); })); t136640->put(NM(84), TX(46)); t136640->put(NM(85), Value((-1.0))); Value{t136640}; })}; invoke(t136638, NM(96), SITE(91587), t136639, uint32_t(3)); }); });
return undefined;
}
// fruits 67062
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60618 = c[0]; 
const Value t136907 = S37_60618; needObject(t136907); Value P14_60619 = get(t136907, NM(601), SITE(91728)); Value mat5_60620 = get(t136907, NM(197), SITE(91729)); Value r_60621 = get(t136907, NM(97), SITE(91730));
if (less(({ const Value t136908[] = {Value(1.0)}; call(r_60621, undefined, t136908, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t136909[] = {S37_60618, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t136912[] = {Value(2.0)}; call(r_60621, undefined, t136912, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t136910 = S37_60618; ({ const Value t136911[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136910, NM(887), SITE(91731), t136911, uint32_t(2)); }); }))}; call(G.tarp_5524, undefined, t136909, uint32_t(5)); });
} else {
(void)({ const Value t136913[] = {S37_60618, Value(0.0), ({ const Value t136914 = S37_60618; ({ const Value t136915[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136914, NM(887), SITE(91732), t136915, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136913, uint32_t(3)); });
}
(void)({ const Value t136916[] = {S37_60618, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_1884, undefined, t136916, uint32_t(4)); });
(void)({ const Value t136917 = S37_60618; ({ const Value t136918[] = {Value(function(w9816, "", 0, {S37_60618, r_60621, P14_60619, mat5_60620}, 2))}; invoke(t136917, NM(1003), SITE(91733), t136918, uint32_t(1)); }); });
(void)({ const Value t136919[] = {S37_60618, Value(0.4)}; call(G.seller_1893, undefined, t136919, uint32_t(2)); });
(void)({ const Value t136920[] = {S37_60618, listed({Value(2.2)})}; call(G.buyers_1894, undefined, t136920, uint32_t(2)); });
return undefined;
}
// nets 68563
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K_61215 = c[0]; Value i_61216 = c[1]; Value T4_61217 = c[2]; 
const Value t138397 = T4_61217; needObject(t138397); Value r_61218 = get(t138397, NM(97), SITE(92613)); Value lev_61219 = ({ const Value t138404 = ({ Value t138399; t138399 = ({ const Value t138403 = get(({ Value t138402 = get(K_61215, NM(344), SITE(92614)); element(t138402, get(({ const Value t138400 = get(K_61215, NM(90), SITE(92615)); ({ const Value t138401[] = {get(i_61216, NM(81), SITE(92616)), Value(12.0)}; invoke(t138400, NM(6), SITE(92617), t138401, uint32_t(2)); }); }), NM(348), SITE(92618))); }), NM(394), SITE(92619)); if (t138403.none()) goto L138398; get(t138403, NM(395), SITE(92620)); }); L138398: t138399; }); !t138404.none() ? t138404 : Value(0.0); }); Value y_61220 = ({ const Value t138405 = K_61215; ({ const Value t138406[] = {lev_61219, get(i_61216, NM(74), SITE(92621))}; invoke(t138405, NM(261), SITE(92622), t138406, uint32_t(2)); }); }); const Value t138407 = K_61215; needObject(t138407); Value c2_61221 = get(t138407, NM(99), SITE(92623)); Value css11_61222 = get(t138407, NM(188), SITE(92624)); Value L2_61223 = get(t138407, NM(190), SITE(92625));
{ double j_61224 = 0.0;
for (; (j_61224 < 2.0); (j_61224 = (j_61224 + 1.0))) {
{
Value P14_61225 = ({ const Value t138409[] = {K_61215, ({ Value t138411 = get(T4_61217, NM(76), SITE(92626)); add(t138411, Value(({ double t138410 = (j_61224 * 26.0); (t138410 * num(get(T4_61217, NM(191), SITE(92627)))); }))); }), y_61220, get(T4_61217, NM(191), SITE(92628)), get(T4_61217, NM(195), SITE(92629)), Value((truthy(j_61224) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t138409, uint32_t(6)); }); double lift6_61226 = (0.5 + (0.5 * std::sin(({ double t138414 = ({ double t138413 = (num(get(K_61215, NM(94), SITE(92630))) * 0.13); (t138413 + (num(({ const Value t138412[] = {Value(1.0)}; call(r_61218, undefined, t138412, uint32_t(1)); })) * 6.0)); }); (t138414 + (j_61224 * 2.0)); })))); double h4_61227 = (0.4 + (5.4 * num(({ const Value t138415[] = {Value(lift6_61226), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t138415, uint32_t(3)); })))); Value wood4_61228 = ({ const Value t138416 = T4_61217; ({ const Value t138417[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t138416, NM(197), SITE(92631), t138417, uint32_t(1)); }); });
(void)({ const double t138418 = 0.9; set(c2_61221, NM(135), Value(t138418), SITE(92632)); t138418; });
(void)({ const Value t138419 = P14_61225; ({ const Value t138420[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_61227 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_61228, Value(Jmax(1.1, (0.2 * num(get(T4_61217, NM(191), SITE(92633))))))}; invoke(t138419, NM(205), SITE(92634), t138420, uint32_t(3)); }); });
(void)({ const Value t138421 = P14_61225; ({ const Value t138422[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_61228}; invoke(t138421, NM(204), SITE(92635), t138422, uint32_t(5)); }); });
(void)({ const Value t138423 = P14_61225; ({ const Value t138424[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t138425 = T4_61217; ({ const Value t138426[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t138425, NM(197), SITE(92636), t138426, uint32_t(1)); }); })}; invoke(t138423, NM(203), SITE(92637), t138424, uint32_t(2)); }); });
(void)({ const Value t138427 = P14_61225; ({ const Value t138428[] = {listed({listed({Value((-6.4)), Value((h4_61227 + 1.0))}), listed({Value((-4.0)), Value((h4_61227 + 5.4)), Value(0.0), Value((h4_61227 + 6.0))}), listed({Value(4.0), Value((h4_61227 + 5.4)), Value(6.4), Value((h4_61227 + 1.0))})}), null, wood4_61228}; invoke(t138427, NM(456), SITE(92638), t138428, uint32_t(3)); }); });
(void)({ const Value t138429 = P14_61225; ({ const Value t138430[] = {listed({listed({Value((-4.0)), Value((h4_61227 + 1.6))}), listed({Value((-2.0)), Value((h4_61227 + 5.0)), Value(0.0), Value((h4_61227 + 6.0))}), listed({Value(2.0), Value((h4_61227 + 5.0)), Value(4.0), Value((h4_61227 + 1.6))})}), null, wood4_61228}; invoke(t138429, NM(456), SITE(92639), t138430, uint32_t(3)); }); });
(void)({ const Value t138431 = P14_61225; ({ const Value t138432[] = {listed({listed({Value((-6.4)), Value((h4_61227 + 1.0))}), listed({Value(0.0), Value((h4_61227 - 2.4)), Value(6.4), Value((h4_61227 + 1.0))}), listed({Value(0.0), Value((h4_61227 + 0.4)), Value((-6.4)), Value((h4_61227 + 1.0))})}), ({ const Value t138433[] = {({ const Value t138434 = K_61215; ({ const Value t138435[] = {get(L2_61223, NM(238), SITE(92640)), get(L2_61223, NM(195), SITE(92641)), Value(0.3)}; invoke(t138434, NM(189), SITE(92642), t138435, uint32_t(3)); }); }), Value(0.28)}; call(css11_61222, undefined, t138433, uint32_t(2)); })}; invoke(t138431, NM(456), SITE(92643), t138432, uint32_t(2)); }); });
if (less(get(T4_61217, NM(191), SITE(92644)), Value(1.6), 1)) {
{
Value l_61229 = Value(array());
{ double e_61230 = 1.0;
for (; (e_61230 < 8.0); (e_61230 = (e_61230 + 1.0))) {
(void)({ const Value t138437 = l_61229; ({ const Value t138438[] = {listed({listed({Value(((-6.4) + (e_61230 * 1.6))), Value(((h4_61227 + 0.8) - (std::sin(((e_61230 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_61230 * 1.6))), Value(((h4_61227 + 1.0) - (std::sin(((e_61230 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t138437, NM(5), SITE(92645), t138438, uint32_t(1)); }); });
} }
(void)({ const Value t138439 = P14_61225; ({ const Value t138440[] = {l_61229, ({ const Value t138441[] = {get(K_61215, NM(195), SITE(92646)), Value(0.3)}; call(css11_61222, undefined, t138441, uint32_t(2)); }), Value(0.6)}; invoke(t138439, NM(205), SITE(92647), t138440, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// rosehouses 72341
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value K_63182 = c[0]; Value i_63183 = c[1]; Value T4_63184 = c[2]; 
Value P14_63185 = ({ const Value t144034[] = {K_63182, T4_63184}; call(G.P02_2024, undefined, t144034, uint32_t(2)); }); const Value t144035 = K_63182; needObject(t144035); Value L2_63186 = get(t144035, NM(190), SITE(96158));
{ double y_63187 = 1.0;
for (; (y_63187 >= 0.0); (y_63187 = (y_63187 - 1.0))) {
{ double e_63188 = 0.0;
for (; (e_63188 < 11.0); (e_63188 = (e_63188 + 1.0))) {
{
double a2_63189 = ({ double t144038 = ((-46.0) + (e_63188 * 8.4)); (t144038 + (y_63187 * 3.0)); }); double b_63190 = (y_63187 * 2.6);
(void)({ const Value t144039 = P14_63185; ({ const Value t144040[] = {listed({listed({Value(a2_63189), Value(b_63190)}), listed({Value(a2_63189), Value((b_63190 + 2.6))}), listed({Value((a2_63189 + 1.0)), Value((b_63190 + 4.6)), Value((a2_63189 + 4.2)), Value((b_63190 + 4.7))}), listed({Value((a2_63189 + 7.4)), Value((b_63190 + 4.6)), Value((a2_63189 + 8.4)), Value((b_63190 + 2.6))}), listed({Value((a2_63189 + 8.4)), Value(b_63190)})}), ({ const Value t144041 = K_63182; ({ const Value t144042[] = {({ const Value t144043 = K_63182; ({ const Value t144044[] = {({ const Value t144045 = K_63182; ({ const Value t144046[] = {({ const Value t144047 = L2_63186; ({ const Value t144048[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t144047, NM(229), SITE(96159), t144048, uint32_t(1)); }); }), get(L2_63186, NM(238), SITE(96160)), Value(0.2)}; invoke(t144045, NM(189), SITE(96161), t144046, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t144052 = (0.5 * num(get(L2_63186, NM(179), SITE(96162)))); (t144052 * num(({ const Value t144049 = L2_63186; ({ const Value t144050[] = {({ const Value t144051[] = {Value(e_63188), Value(y_63187), get(i_63183, NM(72), SITE(96163))}; call(G.hash_29, undefined, t144051, uint32_t(3)); }), Value(0.4)}; invoke(t144049, NM(231), SITE(96164), t144050, uint32_t(2)); }); }))); }))}; invoke(t144043, NM(189), SITE(96165), t144044, uint32_t(3)); }); })}; invoke(t144041, NM(188), SITE(96166), t144042, uint32_t(1)); }); })}; invoke(t144039, NM(456), SITE(96167), t144040, uint32_t(2)); }); });
}
} }
} }
{ double e_63191 = 0.0;
for (; (e_63191 < 11.0); (e_63191 = (e_63191 + 1.0))) {
{
double a2_63192 = ((-46.0) + (e_63191 * 8.4));
(void)({ const Value t144054 = P14_63185; ({ const Value t144055[] = {Value((a2_63192 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t144056 = T4_63184; ({ const Value t144057[] = {listed({Value(92.0), Value(122.0), Value(78.0)})}; invoke(t144056, NM(197), SITE(96168), t144057, uint32_t(1)); }); }), Value(false)}; invoke(t144054, NM(204), SITE(96169), t144055, uint32_t(6)); }); });
{ double k_63193 = 0.0;
for (; (k_63193 < 11.0); (k_63193 = (k_63193 + 1.0))) {
(void)({ const Value t144059 = P14_63185; ({ const Value t144060[] = {Value(((a2_63192 + 1.3) + (k_63193 * 0.58))), Value((1.5 + (0.25 * double(i32(k_63193) & i32(1.0))))), Value(0.2), ({ const Value t144061 = T4_63184; ({ const Value t144062[] = {({ Value t144063 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t144063, Jmod(e_63191, 3.0)); })}; invoke(t144061, NM(197), SITE(96170), t144062, uint32_t(1)); }); }), Value(false)}; invoke(t144059, NM(207), SITE(96171), t144060, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t144064 = K_63182; ({ const Value t144065[] = {made(SHAPE(415), {TX(7082), Value((num(get(i_63183, NM(81), SITE(96172))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7210), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63183, NM(74), SITE(96173))) - 1.0)), Value(function(w10167, "", 1, {K_63182, i_63183}, 2))}; invoke(t144064, NM(1442), SITE(96174), t144065, uint32_t(3)); }); });
return undefined;
}
// clovemats 72947
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value K_63628 = c[0]; Value q2_63629 = c[1]; Value T4_63630 = c[2]; 
Value P14_63631 = ({ const Value t145426[] = {K_63628, get(T4_63630, NM(0), SITE(97014)), get(T4_63630, NM(33), SITE(97015)), get(T4_63630, NM(191), SITE(97016)), get(T4_63630, NM(196), SITE(97017))}; call(G.pen4_1916, undefined, t145426, uint32_t(5)); }); Value f3_63632 = get(T4_63630, NM(134), SITE(97018));
{ double e_63633 = 0.0;
for (; (e_63633 < 4.0); (e_63633 = (e_63633 + 1.0))) {
{
double a2_63634 = ((-5.0) + (e_63633 * 2.7));
(void)({ const Value t145428 = P14_63631; ({ const Value t145429[] = {listed({listed({Value(a2_63634), Value(0.0)}), listed({Value((a2_63634 + 0.5)), Value(0.34)}), listed({Value((a2_63634 + 2.7)), Value(0.34)}), listed({Value((a2_63634 + 2.3)), Value(0.0)})}), ({ const Value t145430[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_63632, undefined, t145430, uint32_t(1)); })}; invoke(t145428, NM(203), SITE(97019), t145429, uint32_t(2)); }); });
(void)({ const Value t145431 = P14_63631; ({ const Value t145432[] = {listed({listed({Value((a2_63634 + 0.3)), Value(0.06)}), listed({Value((a2_63634 + 0.62)), Value(0.28)}), listed({Value((a2_63634 + 2.4)), Value(0.28)}), listed({Value((a2_63634 + 2.1)), Value(0.06)})}), ({ const Value t145433[] = {({ Value t145435 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t145435, Jmod(double(i32(num(({ double t145434 = e_63633; add(Value(t145434), get(q2_63629, NM(78), SITE(97020))); }))) & i32(255.0)), 4.0)); })}; call(f3_63632, undefined, t145433, uint32_t(1)); }), Value(false)}; invoke(t145431, NM(203), SITE(97021), t145432, uint32_t(3)); }); });
}
} }
(void)({ const Value t145436 = K_63628; ({ const Value t145437[] = {Value((num(get(q2_63629, NM(81), SITE(97022))) - 2.4)), Value((num(get(q2_63629, NM(74), SITE(97023))) - 0.3)), ({ Obj* t145438 = object(3); copyInto(t145438, ({ const Value t145439 = K_63628; ({ const Value t145440[] = {get(q2_63629, NM(78), SITE(97024))}; invoke(t145439, NM(323), SITE(97025), t145440, uint32_t(1)); }); })); t145438->put(NM(84), TX(608)); t145438->put(NM(85), Value(1.0)); Value{t145438}; })}; invoke(t145436, NM(96), SITE(97026), t145437, uint32_t(3)); }); });
{ double e_63635 = 0.0;
for (; (e_63635 < 7.0); (e_63635 = (e_63635 + 1.0))) {
(void)({ const Value t145442 = P14_63631; ({ const Value t145443[] = {Value((6.6 + (Jmod(e_63635, 4.0) * 0.34))), Value((0.17 + (double(i32(e_63635) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t145444[] = {listed({Value(124.0), Value(132.0), Value(74.0)})}; call(f3_63632, undefined, t145444, uint32_t(1)); })}; invoke(t145442, NM(207), SITE(97027), t145443, uint32_t(4)); }); });
} }
(void)({ const Value t145445 = K_63628; ({ const Value t145446[] = {add(get(q2_63629, NM(81), SITE(97028)), Value(8.6)), get(q2_63629, NM(74), SITE(97029)), ({ Obj* t145447 = object(4); copyInto(t145447, ({ const Value t145448 = K_63628; ({ const Value t145449[] = {add(get(q2_63629, NM(78), SITE(97030)), Value(1.0))}; invoke(t145448, NM(323), SITE(97031), t145449, uint32_t(1)); }); })); t145447->put(NM(84), TX(847)); t145447->put(NM(512), TX(909)); t145447->put(NM(85), Value((-1.0))); Value{t145447}; })}; invoke(t145445, NM(96), SITE(97032), t145446, uint32_t(3)); }); });
return undefined;
}
// sand2 73088
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value X_63795 = c[0]; Value z_63796 = c[1]; Value base9_63797 = c[2]; Value k_63798 = c[3]; Value sd_63799 = c[4]; 
Value n3_63800 = ({ const Value t145710[] = {sd_63799, k_63798, X_63795, z_63796}; call(G.roll2_2067, undefined, t145710, uint32_t(4)); }); double off3_63801 = Jmax(0.0, (num(z_63796) - 45.0)); Value low9_63802 = add(add(base9_63797, Value(((num(({ const Value t145711[] = {Value(off3_63801), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t145711, uint32_t(3)); })) * 1.2) * num(n3_63800)))), Value((off3_63801 * 0.003)));
if (less(z_63796, Value(420.0), 0)) {
return low9_63802;
}
double w_63803 = ((num(z_63796) * 0.2) + 260.0); double a2_63804 = (1.0 - std::fabs(num(({ const Value t145712[] = {sd_63799, add(k_63798, Value(100.0)), Value((num(X_63795) / w_63803))}; call(G.noise_30, undefined, t145712, uint32_t(3)); })))); double b_63805 = (1.0 - std::fabs(num(({ const Value t145713[] = {sd_63799, add(k_63798, Value(120.0)), Value((num(X_63795) / (w_63803 * 0.42)))}; call(G.noise_30, undefined, t145713, uint32_t(3)); })))); Value on13_63806 = ({ const Value t145714[] = {({ const Value t145715[] = {sd_63799, add(k_63798, Value(160.0)), Value((num(X_63795) / 5200.0))}; call(G.noise_30, undefined, t145715, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_28, undefined, t145714, uint32_t(3)); }); double tall_63807 = (less(z_63796, Value(700.0), 0) ? 26.0 : (less(z_63796, Value(1300.0), 0) ? 70.0 : (less(z_63796, Value(2600.0), 0) ? 130.0 : (less(z_63796, Value(5000.0), 0) ? 200.0 : (less(z_63796, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_63802, Value(({ double t145716 = ((tall_63807 * num(on13_63806)) * ((0.1 + (0.66 * Jpow(a2_63804, 2.2))) + (((0.26 * b_63805) * b_63805) * a2_63804))); (t145716 * (less(z_63796, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 74359
Value w10310(const Call& c) { (void)c;   const Value l_63878 = c.fn->held_()[0]; const Value S37_63877 = c.fn->held_()[1];   
return ({ const Value t145787 = l_63878; ({ const Value t145788[] = {Value(function(w10311, "", 2, {S37_63877}, 2))}; invoke(t145787, NM(12), SITE(97189), t145788, uint32_t(1)); }); });
}
// function 74433
Value w10321(const Call& c) { (void)c;   const Value P14_63911 = c.fn->held_()[0]; const Value mat5_63912 = c.fn->held_()[1]; const Value S37_63910 = c.fn->held_()[2]; const Value K_63913 = c.fn->held_()[3];   
{ double e_63914 = 0.0;
for (; (e_63914 < 4.0); (e_63914 = (e_63914 + 1.0))) {
{
double x_63915 = ((-1.5) + e_63914);
(void)({ const Value t145910 = P14_63911; ({ const Value t145911[] = {listed({listed({Value((x_63915 - 0.38)), Value(0.0)}), listed({Value((x_63915 - 0.46)), Value(0.26)}), listed({Value((x_63915 + 0.46)), Value(0.26)}), listed({Value((x_63915 + 0.38)), Value(0.0)})}), ({ const Value t145912[] = {({ Value t145914 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t145914, Jmod(num(({ double t145913 = e_63914; add(Value(t145913), get(S37_63910, NM(78), SITE(97254))); })), 3.0)); })}; call(mat5_63912, undefined, t145912, uint32_t(1)); })}; invoke(t145910, NM(203), SITE(97255), t145911, uint32_t(2)); }); });
(void)({ const Value t145915 = P14_63911; ({ const Value t145916[] = {Value((x_63915 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t145917 = K_63913; ({ const Value t145918[] = {({ const Value t145919 = K_63913; ({ const Value t145920[] = {get(get(K_63913, NM(190), SITE(97256)), NM(238), SITE(97257)), ({ const Value t145921 = get(K_63913, NM(190), SITE(97258)); ({ const Value t145922[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t145921, NM(229), SITE(97259), t145922, uint32_t(1)); }); }), Value(0.5)}; invoke(t145919, NM(189), SITE(97260), t145920, uint32_t(3)); }); })}; invoke(t145917, NM(188), SITE(97261), t145918, uint32_t(1)); }); }), Value(false)}; invoke(t145915, NM(204), SITE(97262), t145916, uint32_t(6)); }); });
{ double k_63916 = 0.0;
for (; (k_63916 < 3.0); (k_63916 = (k_63916 + 1.0))) {
{
double a2_63917 = ({ double t145926 = ((x_63915 - 0.22) + (k_63916 * 0.2)); (t145926 + (0.03 * std::sin(({ double t145925 = ({ double t145924 = (num(get(K_63913, NM(94), SITE(97263))) * 2.0); (t145924 + k_63916); }); (t145925 + e_63914); })))); }); double y_63918 = 0.27;
(void)({ const Value t145927 = P14_63911; ({ const Value t145928[] = {listed({listed({Value((a2_63917 - 0.1)), Value(y_63918)}), listed({Value(a2_63917), Value((y_63918 + 0.07))}), listed({Value((a2_63917 + 0.1)), Value((y_63918 + 0.01))}), listed({Value((a2_63917 + 0.15)), Value((y_63918 + 0.07))}), listed({Value((a2_63917 + 0.15)), Value((y_63918 - 0.02))})}), ({ const Value t145929[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_63912, undefined, t145929, uint32_t(1)); }), Value(false)}; invoke(t145927, NM(203), SITE(97264), t145928, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// cane 74466
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63924 = c[0]; 
const Value t145963 = S37_63924; needObject(t145963); Value P14_63925 = get(t145963, NM(601), SITE(97286)); Value mat5_63926 = get(t145963, NM(197), SITE(97287)); Value K_63927 = get(t145963, NM(956), SITE(97288));
(void)({ const Value t145964[] = {S37_63924, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2095, undefined, t145964, uint32_t(4)); });
(void)({ const Value t145965 = P14_63925; ({ const Value t145966[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t145967[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_63926, undefined, t145967, uint32_t(1)); })}; invoke(t145965, NM(204), SITE(97289), t145966, uint32_t(5)); }); });
(void)({ const Value t145968 = P14_63925; ({ const Value t145969[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t145970[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_63926, undefined, t145970, uint32_t(1)); })}; invoke(t145968, NM(207), SITE(97290), t145969, uint32_t(4)); }); });
(void)({ const Value t145971 = P14_63925; ({ const Value t145972[] = {({ const Value t145973 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t145974[] = {Value(function(w10325, "", 1, {K_63927, S37_63924}, 2))}; invoke(t145973, NM(41), SITE(97291), t145974, uint32_t(1)); }); }), get(S37_63924, NM(196), SITE(97292)), Value(1.0)}; invoke(t145971, NM(205), SITE(97293), t145972, uint32_t(3)); }); });
(void)({ const Value t145975 = S37_63924; ({ const Value t145976[] = {Value(function(w10326, "", 0, {P14_63925, S37_63924, mat5_63926}, 2))}; invoke(t145975, NM(1003), SITE(97294), t145976, uint32_t(1)); }); });
(void)({ const Value t145977[] = {S37_63924, Value(0.1), ({ const Value t145978 = S37_63924; ({ const Value t145979[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145978, NM(887), SITE(97295), t145979, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.6)})}; call(G.sunshade_5525, undefined, t145977, uint32_t(4)); });
(void)({ const Value t145980[] = {S37_63924, listed({Value(0.5)})}; call(G.buyers2_2093, undefined, t145980, uint32_t(2)); });
return undefined;
}
// fronts10 74672
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value K_64021 = c[0]; Value look7_64022 = c[1]; 
Value sd_64023 = get(get(K_64021, NM(90), SITE(97467)), NM(72), SITE(97468));
if (equal(look7_64022, TX(7361))) {
{
(void)({ const Value t146234[] = {K_64021, Value(60.0), Value(4.4), Value(function(w10359, "", 3, {K_64021, sd_64023}, 2))}; call(G.each2_2103, undefined, t146234, uint32_t(4)); });
}
} else {
(void)({ const Value t146235[] = {K_64021, Value(60.0), Value(5.2), Value(function(w10360, "", 3, {K_64021, sd_64023}, 2))}; call(G.each2_2103, undefined, t146235, uint32_t(4)); });
}
(void)f2628(K_64021);
return undefined;
}
// species 75331
Value w10411(const Call& c) { (void)c;     Value r_64222 = c[0]; 
return (less(r_64222, Value(0.34), 0) ? listed({TX(6739), Value(7.0), Value(13.0)}) : (less(r_64222, Value(0.62), 0) ? listed({TX(7380), Value(6.0), Value(12.0)}) : (less(r_64222, Value(0.8), 0) ? listed({TX(1017), Value(2.4), Value(4.4)}) : listed({TX(7382), Value(1.0), Value(2.4)}))));
}
// roadboards 76925
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value K_64889 = c[0]; Value i_64890 = c[1]; Value T4_64891 = c[2]; 
const Value t148611 = T4_64891; needObject(t148611); Value r_64892 = get(t148611, NM(97), SITE(98815)); Value P14_64893 = ({ const Value t148612[] = {K_64889, i_64890, T4_64891}; call(G.begin_2153, undefined, t148612, uint32_t(3)); }); Value mat5_64894 = ({ const Value t148613[] = {K_64889}; call(G.near6_1913, undefined, t148613, uint32_t(1)); }); const Value t148614 = K_64889; needObject(t148614); Value c2_64895 = get(t148614, NM(99), SITE(98816)); Value L2_64896 = get(t148614, NM(190), SITE(98817));
{ double j_64897 = 0.0;
for (; (j_64897 < 3.0); (j_64897 = (j_64897 + 1.0))) {
{
double a2_64898 = ((-22.0) + (j_64897 * 17.0)); double h4_64899 = (5.0 + (2.0 * num(({ const Value t148616[] = {Value(j_64897)}; call(r_64892, undefined, t148616, uint32_t(1)); })))); double k_64900 = Jmod(num(({ Value t148617 = get(i_64890, NM(72), SITE(98818)); add(t148617, Value((j_64897 * 3.0))); })), 9.0); Value back4_64901 = ({ const Value t148618[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_64900)}; call(mat5_64894, undefined, t148618, uint32_t(1)); });
(void)({ const Value t148619 = P14_64893; ({ const Value t148620[] = {listed({listed({listed({Value((a2_64898 + 2.5)), Value(0.0)}), listed({Value((a2_64898 + 2.5)), Value(h4_64899)})}), listed({listed({Value((a2_64898 + 10.5)), Value(0.0)}), listed({Value((a2_64898 + 10.5)), Value(h4_64899)})})}), ({ const Value t148621[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_64894, undefined, t148621, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_64893, NM(191), SITE(98819))))))}; invoke(t148619, NM(205), SITE(98820), t148620, uint32_t(3)); }); });
(void)({ const Value t148622 = P14_64893; ({ const Value t148623[] = {Value(a2_64898), Value(h4_64899), Value(13.0), Value(4.6), back4_64901}; invoke(t148622, NM(204), SITE(98821), t148623, uint32_t(5)); }); });
Value t_64902 = element(listed({listed({TX(7482), TX(7483)}), listed({TX(7484), TX(7485)}), listed({TX(7486), TX(7487)}), listed({TX(7471), TX(7488)}), listed({TX(7489), TX(7490)}), listed({TX(7491), TX(7492)}), listed({TX(7493), TX(7494)}), listed({TX(7495), TX(7496)}), listed({TX(7497), TX(7498)})}), k_64900); Value dark4_64903 = (truthy(({ const Value t148624 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t148625[] = {Value(k_64900)}; invoke(t148624, NM(241), SITE(98822), t148625, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t148626 = P14_64893; ({ const Value t148627[] = {element(t_64902, 0.0), Value((a2_64898 + 6.5)), Value((h4_64899 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_64902, 0.0), SITE(98823)))))), ({ const Value t148628 = K_64889; ({ const Value t148629[] = {dark4_64903, Value(0.97)}; invoke(t148628, NM(188), SITE(98824), t148629, uint32_t(2)); }); })}; invoke(t148626, NM(60), SITE(98825), t148627, uint32_t(5)); }); });
(void)({ const Value t148630 = P14_64893; ({ const Value t148631[] = {element(t_64902, 1.0), Value((a2_64898 + 6.5)), Value((h4_64899 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_64902, 1.0), SITE(98826)))))), ({ const Value t148632 = K_64889; ({ const Value t148633[] = {dark4_64903, Value(0.9)}; invoke(t148632, NM(188), SITE(98827), t148633, uint32_t(2)); }); })}; invoke(t148630, NM(60), SITE(98828), t148631, uint32_t(5)); }); });
if (less(get(L2_64896, NM(179), SITE(98829)), Value(0.02), 1)) {
{
(void)({ const Value t148636 = ({ const Value t148634 = K_64889; ({ const Value t148635[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L2_64896, NM(179), SITE(98830)))))}; invoke(t148634, NM(188), SITE(98831), t148635, uint32_t(2)); }); }); set(c2_64895, NM(49), t148636, SITE(98832)); t148636; });
(void)({ const Value t148637 = c2_64895; ({ const Value t148638[] = {({ const Value t148639 = P14_64893; ({ const Value t148640[] = {Value(a2_64898)}; invoke(t148639, NM(76), SITE(98833), t148640, uint32_t(1)); }); }), ({ const Value t148641 = P14_64893; ({ const Value t148642[] = {Value((h4_64899 + 4.6))}; invoke(t148641, NM(198), SITE(98834), t148642, uint32_t(1)); }); }), Value((13.0 * num(get(P14_64893, NM(191), SITE(98835))))), Value((4.6 * num(get(P14_64893, NM(191), SITE(98836)))))}; invoke(t148637, NM(235), SITE(98837), t148638, uint32_t(4)); }); });
}
}
(void)({ const Value t148643[] = {K_64889, P14_64893, listed({listed({Value((a2_64898 + 2.0)), Value((h4_64899 - 0.3))}), listed({Value((a2_64898 + 6.5)), Value((h4_64899 - 0.3))}), listed({Value((a2_64898 + 11.0)), Value((h4_64899 - 0.3))})}), G.WARM14_2143, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t148643, uint32_t(6)); });
}
} }
return undefined;
}
// grid 78137
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65597 = c[0]; Value P14_65598 = c[1]; Value a2_65599 = c[2]; Value y_65600 = c[3]; Value w_65601 = c[4]; Value h4_65602 = c[5]; Value n3_65603 = c[6]; Value fl_65604 = c[7]; Value col_65605 = c[8]; Value s2_65606 = c[9]; Value t150661 = c[10]; if (t150661.undef()) t150661 = Value(0.68); Value u_65607 = t150661; Value t150662 = c[11]; if (t150662.undef()) t150662 = Value(0.56); Value v_65608 = t150662; 
Value g_65609 = Value(object()); const Value t150663 = K_65597; needObject(t150663); Value L2_65610 = get(t150663, NM(190), SITE(100175)); Value c2_65611 = get(t150663, NM(99), SITE(100176));
{ double e_65612 = 0.0;
for (; less(Value(e_65612), fl_65604, 0); (e_65612 = (e_65612 + 1.0))) {
{ double k_65613 = 0.0;
for (; less(Value(k_65613), n3_65603, 0); (k_65613 = (k_65613 + 1.0))) {
(void)({ const Value t150670 = ({ const Value t150667 = g_65609; const Value t150668 = Value(std::floor((num(({ const Value t150669[] = {s2_65606, Value(e_65612), Value(k_65613)}; call(G.hash_29, undefined, t150669, uint32_t(3)); })) * 6.0))); Value t150666 = element(t150667, t150668); if (!truthy(t150666)) { t150666 = Value(array()); put(t150667, t150668, t150666); } t150666; }); ({ const Value t150671[] = {listed({add(a2_65599, Value(((({ double t150672 = k_65613; (t150672 + ((1.0 - num(u_65607)) / 2.0)); }) * num(w_65601)) / num(n3_65603)))), add(y_65600, Value((((e_65612 + 0.24) * num(h4_65602)) / num(fl_65604))))})}; invoke(t150670, NM(5), SITE(100177), t150671, uint32_t(1)); }); });
} }
} }
for (Keys t150673(g_65609); t150673.next();) { Value key7_65614 = t150673.now();
{
(void)({ const Value t150674 = c2_65611; invoke(t150674, NM(132), SITE(100178), nullptr, uint32_t(0)); });
for (Walk t150675(element(g_65609, key7_65614)); t150675.next();) { const Value t150676 = listOf(t150675.now()); Value x_65615 = element(t150676, 0.0); Value b_65616 = element(t150676, 1.0);
(void)({ const Value t150677 = c2_65611; ({ const Value t150678[] = {({ const Value t150679 = P14_65598; ({ const Value t150680[] = {x_65615}; invoke(t150679, NM(76), SITE(100179), t150680, uint32_t(1)); }); }), ({ const Value t150681 = P14_65598; ({ const Value t150682[] = {add(b_65616, Value(((num(h4_65602) / num(fl_65604)) * num(v_65608))))}; invoke(t150681, NM(198), SITE(100180), t150682, uint32_t(1)); }); }), Value(({ double t150683 = ((num(w_65601) / num(n3_65603)) * num(u_65607)); (t150683 * num(get(P14_65598, NM(191), SITE(100181)))); })), Value(({ double t150684 = ((num(h4_65602) / num(fl_65604)) * num(v_65608)); (t150684 * num(get(P14_65598, NM(191), SITE(100182)))); }))}; invoke(t150677, NM(227), SITE(100183), t150678, uint32_t(4)); }); });
}
(void)({ const Value t150695 = ({ const Value t150685 = K_65597; ({ const Value t150686[] = {({ const Value t150687 = K_65597; ({ const Value t150688[] = {({ const Value t150689 = K_65597; ({ const Value t150690[] = {({ const Value t150691 = L2_65610; ({ const Value t150692[] = {col_65605}; invoke(t150691, NM(229), SITE(100184), t150692, uint32_t(1)); }); }), get(L2_65610, NM(238), SITE(100185)), Value((0.16 + (0.05 * num(key7_65614))))}; invoke(t150689, NM(189), SITE(100186), t150690, uint32_t(3)); }); }), ((Jmod(num(key7_65614), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2210), Value((0.9 * num(({ const Value t150693 = L2_65610; ({ const Value t150694[] = {Value(((num(key7_65614) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_65614))))}; invoke(t150693, NM(231), SITE(100187), t150694, uint32_t(2)); }); }))))}; invoke(t150687, NM(189), SITE(100188), t150688, uint32_t(3)); }); })}; invoke(t150685, NM(188), SITE(100189), t150686, uint32_t(1)); }); }); set(c2_65611, NM(49), t150695, SITE(100190)); t150695; });
(void)({ const Value t150696 = c2_65611; invoke(t150696, NM(134), SITE(100191), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 80406
Value w10817(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66845 = c.fn->held_()[0];  Value n3_66851 = c[0]; 
return ({ const Value t154397[] = {seed2_66845, n3_66851}; call(G.hash_29, undefined, t154397, uint32_t(2)); });
}
// function 80486
Value w10826(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66868 = c.fn->held_()[0]; const Value K_66867 = c.fn->held_()[1]; const double z_66869 = num(c.fn->held_()[2]);  Value i_66872 = c[0]; Value X_66873 = c[1]; Value m3_66874 = c[2]; 
double b_66875 = std::floor(({ Value t154448 = add(X_66873, Value(9.0)); (num(t154448) / G.BLOCK_2272); })); Value kind3_66876 = ({ const Value t154449[] = {sd_66868, Value(b_66875)}; call(G.kindOf3_2274, undefined, t154449, uint32_t(2)); });
if (truthy(({ const Value t154458 = ({ const bool t154456 = (!truthy(({ const Value t154450[] = {K_66867, add(X_66873, Value(9.0))}; call(G.isCity_2276, undefined, t154450, uint32_t(2)); })) || !truthy(({ const Value t154451[] = {K_66867, add(X_66873, Value(9.0))}; call(G.inTown_2275, undefined, t154451, uint32_t(2)); }))); t154456 ? Value(t154456) : ({ const Value t154455 = ({ const bool t154453 = equal(kind3_66876, TX(7604)); !t154453 ? Value(t154453) : ({ const Value t154452[] = {K_66867, Value(((b_66875 * G.BLOCK_2272) + 72.0)), Value(40.0)}; call(G.free_2278, undefined, t154452, uint32_t(3)); }); }); !truthy(t154455) ? t154455 : ({ const Value t154454[] = {K_66867, Value(((b_66875 * G.BLOCK_2272) + 72.0)), Value(150.0)}; call(G.inTown_2275, undefined, t154454, uint32_t(3)); }); }); }); truthy(t154458) ? t154458 : Value(!truthy(({ const Value t154457[] = {K_66867, add(X_66873, Value(9.0)), Value(10.0)}; call(G.free_2278, undefined, t154457, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_66876, TX(83))) {
{
if ((Jmod(Jmod((Jmod(num(i_66872), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2843(K_66867, i_66872, X_66873, m3_66874);
}
return undefined;
}
}
(void)({ const double t154459 = 0.9; set(get(K_66867, NM(99), SITE(102192)), NM(135), Value(t154459), SITE(102193)); t154459; });
(void)({ Value t154470 = ({ const Value t154460[] = {K_66867, ({ const Value t154461 = K_66867; ({ const Value t154462[] = {X_66873, Value(z_66869)}; invoke(t154461, NM(260), SITE(102194), t154462, uint32_t(2)); }); }), add(({ const Value t154463 = K_66867; ({ const Value t154464[] = {({ const Value t154465 = get(K_66867, NM(90), SITE(102195)); ({ const Value t154466[] = {add(X_66873, Value(9.0))}; invoke(t154465, NM(338), SITE(102196), t154466, uint32_t(1)); }); }), Value(z_66869)}; invoke(t154463, NM(261), SITE(102197), t154464, uint32_t(2)); }); }), Value(2.0)), m3_66874, ({ const Value t154467 = K_66867; ({ const Value t154468[] = {get(K_66867, NM(195), SITE(102198)), Value(0.7)}; invoke(t154467, NM(188), SITE(102199), t154468, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154460, uint32_t(5)); }); Value t154471 = Value(function(w10827, "", 1, {sd_66868, i_66872}, 2)); f2784(K_66867, t154470, t154471, ({ const Value t154469[] = {K_66867}; call(G.near6_1913, undefined, t154469, uint32_t(1)); }), i_66872, Value(18.0), X_66873); });
(void)({ const Value t154472[] = {K_66867, i_66872, X_66873, m3_66874}; call(G.terrace3_2284, undefined, t154472, uint32_t(4)); });
return undefined;
}
// reach2 81603
Value w10918(const Call& c) { (void)c;     Value v_67078 = c[0]; Value t154777 = c[1]; if (t154777.undef()) t154777 = Value(0.0); Value a2_67079 = t154777; 
Value u_67080 = add(v_67078, Value((Jmax(0.0, num(a2_67079)) * 0.8)));
return Value(({ double t154778 = ((num(u_67080) * 1.42) + 7.0); Jmax(t154778, Jmin(13.0, ((num(u_67080) * 3.0) + 6.0))); }));
}
// may 83296
Value w11114(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value X_67990 = c[0]; Value z_67991 = c[1]; 
return Value(({ double t156649 = (num(get(d_67984, NM(401), SITE(103462))) * 0.8); (t156649 * std::sqrt(Jmax(0.0, (1.0 - ({ double t156648 = ({ double t156647 = Jpow((num(X_67990) - num(get(d_67984, NM(1027), SITE(103463)))), 2.0); (t156647 + Jpow((num(z_67991) - num(get(d_67984, NM(1584), SITE(103464)))), 2.0)); }); (t156648 / Jpow(num(get(d_67984, NM(65), SITE(103465))), 2.0)); }))))); }));
}
// mural 85562
Value w11193(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68233 = c[0]; Value w_68234 = c[1]; Value h4_68235 = c[2]; Value sd_68236 = c[3]; 
(void)({ const Value t157151[] = {B8_68233, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157151, uint32_t(3)); });
{ Box* i_68237 = box(Value(0.0));
for (bool t157152 = false;; t157152 = true) { if (t157152) { i_68237 = box(i_68237->v); (i_68237->v = Value((num(i_68237->v) + 1.0)));
 } if (!less(i_68237->v, Value(5.0), 0)) break;
{
double x_68238 = ((-5.1) + (num(i_68237->v) * 2.1)); double y_68239 = (1.9 + (0.3 * num(({ const Value t157153[] = {sd_68236, i_68237->v}; call(G.hash_29, undefined, t157153, uint32_t(2)); }))));
(void)({ const Value t157154 = B8_68233; ({ const Value t157155[] = {Value((x_68238 - 0.06)), Value((y_68239 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t157154, NM(204), SITE(103770), t157155, uint32_t(6)); }); });
(void)({ const Value t157156 = B8_68233; ({ const Value t157157[] = {Value(x_68238), Value(y_68239), Value(1.74), Value(1.38), ({ Value t157158 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t157158, Jmod(num(add(sd_68236, i_68237->v)), 5.0)); }), Value(0.0)}; invoke(t157156, NM(204), SITE(103771), t157157, uint32_t(6)); }); });
double t_68241 = Jmod(num(add(sd_68236, i_68237->v)), 5.0); Value bright2_68242 = ({ Value t157159 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t157159, std::floor((5.0 * num(f11194(1.0, sd_68236, i_68237))))); });
if (((t_68241 == 0.0) || (t_68241 == 3.0))) {
{
(void)({ const Value t157160 = B8_68233; ({ const Value t157161[] = {Value((x_68238 + 1.3)), Value((y_68239 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t157160, NM(207), SITE(103772), t157161, uint32_t(4)); }); });
(void)({ const Value t157162 = B8_68233; ({ const Value t157163[] = {listed({listed({Value(x_68238), Value(y_68239)}), listed({Value(x_68238), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value((y_68239 + 0.24))}), listed({Value((x_68238 + 1.74)), Value(y_68239)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t157162, NM(203), SITE(103773), t157163, uint32_t(3)); }); });
(void)({ const Value t157164 = B8_68233; ({ const Value t157165[] = {listed({listed({Value((x_68238 + 0.4)), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 0.4)), Value((y_68239 + 0.8))}), listed({Value((x_68238 + 0.55)), Value((y_68239 + 1.1))}), listed({Value((x_68238 + 0.7)), Value((y_68239 + 0.8))}), listed({Value((x_68238 + 0.7)), Value((y_68239 + 0.3))})}), bright2_68242, Value(0.0)}; invoke(t157164, NM(203), SITE(103774), t157165, uint32_t(3)); }); });
}
} else {
if ((t_68241 == 1.0)) {
{
(void)({ const Value t157166 = B8_68233; ({ const Value t157167[] = {listed({listed({Value(x_68238), Value(y_68239)}), listed({Value(x_68238), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value((y_68239 + 0.3))}), listed({Value((x_68238 + 1.74)), Value(y_68239)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t157166, NM(203), SITE(103775), t157167, uint32_t(3)); }); });
(void)({ const Value t157168 = B8_68233; ({ const Value t157169[] = {Value((x_68238 + 0.3)), Value((y_68239 + 0.3)), Value(0.6), Value(0.4), bright2_68242, Value(0.0)}; invoke(t157168, NM(204), SITE(103776), t157169, uint32_t(6)); }); });
(void)({ const Value t157170 = B8_68233; ({ const Value t157171[] = {listed({listed({Value((x_68238 + 0.2)), Value((y_68239 + 0.7))}), listed({Value((x_68238 + 0.6)), Value((y_68239 + 1.05))}), listed({Value((x_68238 + 1.0)), Value((y_68239 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t157170, NM(203), SITE(103777), t157171, uint32_t(3)); }); });
(void)({ const Value t157172 = B8_68233; ({ const Value t157173[] = {Value((x_68238 + 1.4)), Value((y_68239 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t157172, NM(207), SITE(103778), t157173, uint32_t(4)); }); });
}
} else {
if ((t_68241 == 2.0)) {
{
(void)({ const Value t157174 = B8_68233; ({ const Value t157175[] = {Value((x_68238 + 0.3)), Value((y_68239 + 0.3)), Value(1.1), Value(0.3), bright2_68242, Value(0.0)}; invoke(t157174, NM(204), SITE(103779), t157175, uint32_t(6)); }); });
(void)({ const Value t157176 = B8_68233; ({ const Value t157177[] = {Value((x_68238 + 0.55)), Value((y_68239 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t157176, NM(207), SITE(103780), t157177, uint32_t(4)); }); });
(void)({ const Value t157178 = B8_68233; ({ const Value t157179[] = {Value((x_68238 + 1.15)), Value((y_68239 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t157178, NM(207), SITE(103781), t157179, uint32_t(4)); }); });
(void)({ const Value t157180 = B8_68233; ({ const Value t157181[] = {Value((x_68238 + 0.6)), Value((y_68239 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t157180, NM(204), SITE(103782), t157181, uint32_t(6)); }); });
}
} else {
{
for (Walk t157182(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t157182.next();) { const Value t157183 = listOf(t157182.now()); Value e_68244 = element(t157183, 0.0); Value k_68245 = element(t157183, 1.0);
{
(void)({ const Value t157184 = B8_68233; ({ const Value t157185[] = {listed({listed({add(Value(x_68238), e_68244), Value((y_68239 + 0.1))}), listed({add(Value(x_68238), e_68244), add(Value((y_68239 + 0.1)), k_68245)})}), bright2_68242, Value(0.1)}; invoke(t157184, NM(195), SITE(103783), t157185, uint32_t(3)); }); });
(void)({ const Value t157186 = B8_68233; ({ const Value t157187[] = {add(Value(x_68238), e_68244), add(Value((y_68239 + 0.2)), k_68245), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t157186, NM(207), SITE(103784), t157187, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t157188 = B8_68233; ({ const Value t157189[] = {add(add(TX(7750), Value((1.0 + Jmod(num(sd_68236), 4.0)))), TX(1089)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157188, NM(60), SITE(103785), t157189, uint32_t(5)); }); });
(void)({ const Value t157190 = B8_68233; ({ const Value t157191[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_68236, Value(1.0)), Value(0.8)}; invoke(t157190, NM(25), SITE(103786), t157191, uint32_t(6)); }); });
(void)({ const Value t157192 = B8_68233; ({ const Value t157193[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157192, NM(204), SITE(103787), t157193, uint32_t(5)); }); });
for (Walk t157194(listed({Value((-1.8)), Value(1.7)})); t157194.next();) { Value x_68246 = t157194.now();
(void)({ const Value t157195 = B8_68233; ({ const Value t157196[] = {x_68246, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157195, NM(204), SITE(103788), t157196, uint32_t(5)); }); });
}
(void)({ const Value t157197[] = {B8_68233, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157197, uint32_t(2)); });
return undefined;
}
// r 85565
Value f11194(double n3_68243, Value sd_68236, Box* i_68237) { Globals& G = *now_; 
return ({ const Value t157198[] = {sd_68236, add(Value(20.0), i_68237->v), Value(n3_68243)}; call(G.hash_29, undefined, t157198, uint32_t(3)); });
}
// q2 87605
Value f11324(double p_68980, double w_68981, double u_68977, double v_68978) { 
return listed({Value(((3.6 + (p_68980 * u_68977)) - (w_68981 * v_68978))), Value(((14.0 + (p_68980 * v_68978)) + (w_68981 * u_68977)))});
}
// post2 88487
Value f11421(double d_69475, Value P210_69473, Value x_69462, double s2_69469, double w_69470, double y_69472, Value col_69467) { 
return ({ const Value t160284 = P210_69473; ({ const Value t160285[] = {listed({listed({Value((num(add(x_69462, Value((d_69475 * s2_69469)))) - w_69470)), Value(0.0)}), listed({Value((num(add(x_69462, Value(((d_69475 * s2_69469) * 0.95)))) - (w_69470 * 0.84))), Value(y_69472)}), listed({add(add(x_69462, Value(((d_69475 * s2_69469) * 0.95))), Value((w_69470 * 0.84))), Value(y_69472)}), listed({add(add(x_69462, Value((d_69475 * s2_69469))), Value(w_69470)), Value(0.0)})}), col_69467}; invoke(t160284, NM(203), SITE(105580), t160285, uint32_t(2)); }); });
}
// function 89175
Value w11473(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69766 = c.fn->held_()[0];  Value K2_69767 = c[0]; Value P15_69768 = c[1]; 
return ({ Arr* t160786 = array(3); t160786->push(K2_69767); t160786->push(P15_69768); spread(t160786, o_69766); const Value t160786r = call(G.side3_2701, undefined, t160786->a, uint32_t(t160786->n)); keep(t160786); t160786r; });
}
// q2 89275
double f11485(double z_69874) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t160940[] = {Value(z_69874)}; call(G.clamp_25, undefined, t160940, uint32_t(1)); }))));
}
// function 89827
Value w11498(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69904 = c.fn->held_()[0]; const Value P14_69905 = c.fn->held_()[1]; const Value G14_69908 = c.fn->held_()[2]; const double n3_69910 = num(c.fn->held_()[3]); const Value X_69909 = c.fn->held_()[4]; const Value r_69906 = c.fn->held_()[5];   
return ({ const Value t160976[] = {K_69904, P14_69905, Value((num(G14_69908) * 0.48)), Value((num(G14_69908) * 0.52)), Value((n3_69910 + 2.0)), X_69909, made(SHAPE(1753), {Value((7.0 + double(i32((num(({ const Value t160977[] = {Value(4.0)}; call(r_69906, undefined, t160977, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2716, undefined, t160976, uint32_t(7)); });
}
// pleasureship 91815
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value K_70472 = c[0]; Value i_70473 = c[1]; Value T4_70474 = c[2]; 
const Value t162327 = listOf(({ const Value t162323[] = {({ Value t162326 = get(K_70472, NM(94), SITE(106565)); add(t162326, Value((300.0 * num(({ const Value t162324 = T4_70474; ({ const Value t162325[] = {Value(1.0)}; invoke(t162324, NM(97), SITE(106566), t162325, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_1712, undefined, t162323, uint32_t(4)); })); Value u_70475 = element(t162327, 0.0); Value off3_70476 = element(t162327, 1.0); Value h4_70477 = element(t162327, 2.0); Value z_70478 = add(get(i_70473, NM(74), SITE(106567)), off3_70476); Value P14_70479 = ({ const Value t162328[] = {K_70472, ({ const Value t162329 = K_70472; ({ const Value t162330[] = {add(get(i_70473, NM(81), SITE(106568)), u_70475), z_70478}; invoke(t162329, NM(260), SITE(106569), t162330, uint32_t(2)); }); }), ({ const Value t162331 = K_70472; ({ const Value t162332[] = {Value(0.0), z_70478}; invoke(t162331, NM(261), SITE(106570), t162332, uint32_t(2)); }); }), Value(({ Value t162333 = get(K_70472, NM(154), SITE(106571)); (num(t162333) / num(add(z_70478, get(K_70472, NM(249), SITE(106572))))); })), get(T4_70474, NM(195), SITE(106573)), ({ const Value t162334[] = {h4_70477, Value(0.26)}; call(G.broad_1713, undefined, t162334, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162328, uint32_t(6)); }); Value q2_70480 = get(T4_70474, NM(197), SITE(106574));
(void)({ const Value t162335 = P14_70479; ({ const Value t162336[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t162337[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_70480, undefined, t162337, uint32_t(1)); })}; invoke(t162335, NM(203), SITE(106575), t162336, uint32_t(2)); }); });
(void)({ const Value t162338 = P14_70479; ({ const Value t162339[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t162340[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_70480, undefined, t162340, uint32_t(1)); })}; invoke(t162338, NM(203), SITE(106576), t162339, uint32_t(2)); }); });
(void)({ const Value t162341 = P14_70479; ({ const Value t162342[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t162343[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_70480, undefined, t162343, uint32_t(1)); })}; invoke(t162341, NM(204), SITE(106577), t162342, uint32_t(5)); }); });
(void)({ const Value t162344 = P14_70479; ({ const Value t162345[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t162346[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_70480, undefined, t162346, uint32_t(1)); })}; invoke(t162344, NM(204), SITE(106578), t162345, uint32_t(5)); }); });
(void)({ const Value t162347[] = {K_70472, P14_70479, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_70473, NM(72), SITE(106579)), made(SHAPE(512), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2646, undefined, t162347, uint32_t(10)); });
(void)({ const Value t162348[] = {K_70472, P14_70479, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_70473, NM(72), SITE(106580)), Value(1.0)), made(SHAPE(512), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2646, undefined, t162348, uint32_t(10)); });
(void)({ const Value t162349 = P14_70479; ({ const Value t162350[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t162351[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_70480, undefined, t162351, uint32_t(1)); })}; invoke(t162349, NM(204), SITE(106581), t162350, uint32_t(5)); }); });
(void)({ const Value t162352 = P14_70479; ({ const Value t162353[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_70474, NM(195), SITE(106582)), Value(1.0)}; invoke(t162352, NM(205), SITE(106583), t162353, uint32_t(3)); }); });
(void)({ const Value t162354 = P14_70479; ({ const Value t162355[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t162356[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_70480, undefined, t162356, uint32_t(1)); }), Value(false)}; invoke(t162354, NM(204), SITE(106584), t162355, uint32_t(6)); }); });
return undefined;
}
// veil3 92460
Value w11630(const Call& c) { (void)c;     Value K_70869 = c[0]; 
(void)f3469(K_70869);
(void)f3471(K_70869);
return undefined;
}
// vending 92594
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_70962 = c[0]; Value q2_70963 = c[1]; Value T4_70964 = c[2]; 
Value P14_70965 = ({ const Value t163677[] = {K_70962, T4_70964}; call(G.at7_2782, undefined, t163677, uint32_t(2)); }); double n3_70966 = (1.0 + double(i32((num(({ const Value t163678 = T4_70964; ({ const Value t163679[] = {Value(1.0)}; invoke(t163678, NM(97), SITE(107270), t163679, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_70967 = ({ const Value t163680[] = {K_70962}; call(G.near6_1913, undefined, t163680, uint32_t(1)); }); const Value t163681 = K_70962; needObject(t163681); Value L2_70968 = get(t163681, NM(190), SITE(107271));
(void)({ const Value t163682 = T4_70964; ({ const Value t163683[] = {get(T4_70964, NM(0), SITE(107272)), get(T4_70964, NM(33), SITE(107273)), Value((n3_70966 * 0.7))}; invoke(t163682, NM(281), SITE(107274), t163683, uint32_t(3)); }); });
(void)({ const Value t163684 = P14_70965; ({ const Value t163685[] = {Value((((-n3_70966) * 0.55) - 0.1)), Value(0.0), Value(((n3_70966 * 1.1) + 0.2)), Value(0.08), ({ const Value t163686[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_70967, undefined, t163686, uint32_t(1)); })}; invoke(t163684, NM(204), SITE(107275), t163685, uint32_t(5)); }); });
{ double e_70969 = 0.0;
for (; (e_70969 < n3_70966); (e_70969 = (e_70969 + 1.0))) {
(void)({ double t163689 = (((-n3_70966) * 0.55) + (e_70969 * 1.1)); f3298(K_70962, P14_70965, Value(t163689), ({ Value t163688 = get(q2_70963, NM(78), SITE(107276)); add(t163688, Value(e_70969)); }), MISSING); });
} }
(void)({ const Value t163690 = P14_70965; ({ const Value t163691[] = {Value(((n3_70966 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t163692[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_70967, undefined, t163692, uint32_t(1)); })}; invoke(t163690, NM(204), SITE(107277), t163691, uint32_t(5)); }); });
(void)({ const Value t163693 = P14_70965; ({ const Value t163694[] = {Value(((n3_70966 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t163695[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_70967, undefined, t163695, uint32_t(1)); }), Value(false)}; invoke(t163693, NM(207), SITE(107278), t163694, uint32_t(5)); }); });
(void)({ const Value t163696 = P14_70965; ({ const Value t163697[] = {Value(((n3_70966 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t163698[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_70967, undefined, t163698, uint32_t(1)); }), Value(false)}; invoke(t163696, NM(207), SITE(107279), t163697, uint32_t(5)); }); });
if (less(({ const Value t163699[] = {K_70962}; call(G.eve3_2639, undefined, t163699, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t163700 = get(K_70962, NM(99), SITE(107280)); invoke(t163700, NM(54), SITE(107281), nullptr, uint32_t(0)); });
(void)({ const Value t163701 = get(K_70962, NM(99), SITE(107282)); ({ const Value t163702[] = {({ const Value t163703 = P14_70965; ({ const Value t163704[] = {Value(0.0)}; invoke(t163703, NM(76), SITE(107283), t163704, uint32_t(1)); }); }), ({ const Value t163705 = P14_70965; ({ const Value t163706[] = {Value((-0.05))}; invoke(t163705, NM(198), SITE(107284), t163706, uint32_t(1)); }); })}; invoke(t163701, NM(153), SITE(107285), t163702, uint32_t(2)); }); });
(void)({ const Value t163707 = get(K_70962, NM(99), SITE(107286)); ({ const Value t163708[] = {Value(1.0), Value(0.16)}; invoke(t163707, NM(128), SITE(107287), t163708, uint32_t(2)); }); });
(void)({ const Value t163709[] = {K_70962, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_70965, NM(191), SITE(107288))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t163710[] = {K_70962}; call(G.eve3_2639, undefined, t163710, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t163709, uint32_t(6)); });
(void)({ const Value t163711 = get(K_70962, NM(99), SITE(107289)); invoke(t163711, NM(61), SITE(107290), nullptr, uint32_t(0)); });
{ double e_70970 = 0.0;
for (; (e_70970 < 4.0); (e_70970 = (e_70970 + 1.0))) {
{
double a2_70971 = ({ double t163714 = ({ Value t163713 = get(K_70962, NM(94), SITE(107291)); (num(t163713) * (1.7 + (e_70970 * 0.3))); }); (t163714 + (e_70970 * 2.0)); });
(void)({ const Value t163715 = P14_70965; ({ const Value t163716[] = {Value((std::sin(a2_70971) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_70971 * 1.7) + e_70970))))), Value(0.03), ({ const Value t163717 = K_70962; ({ const Value t163718[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t163719[] = {K_70962}; call(G.eve3_2639, undefined, t163719, uint32_t(1)); }))))}; invoke(t163717, NM(188), SITE(107292), t163718, uint32_t(2)); }); }), Value(false)}; invoke(t163715, NM(207), SITE(107293), t163716, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t163720 = T4_70964; ({ const Value t163721[] = {Value(3.0)}; invoke(t163720, NM(97), SITE(107294), t163721, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t163722[] = {K_70962}; call(G.hourOf_2628, undefined, t163722, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t163723 = K_70962; ({ const Value t163724[] = {Value((num(get(q2_70963, NM(81), SITE(107295))) - 0.3)), Value((num(get(q2_70963, NM(74), SITE(107296))) - 0.3)), ({ Obj* t163725 = object(3); copyInto(t163725, ({ const Value t163726 = K_70962; ({ const Value t163727[] = {get(q2_70963, NM(78), SITE(107297))}; invoke(t163726, NM(323), SITE(107298), t163727, uint32_t(1)); }); })); t163725->put(NM(84), TX(638)); t163725->put(NM(85), Value(1.0)); Value{t163725}; })}; invoke(t163723, NM(96), SITE(107299), t163724, uint32_t(3)); }); });
}
return undefined;
}
// function 92925
Value w11687(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71197 = c.fn->held_()[0]; const Value q2_71198 = c.fn->held_()[1]; const Value T4_71199 = c.fn->held_()[2];  Value X_71200 = c[0]; Value j_71201 = c[1]; Value dir_71202 = c[2]; Value u_71203 = c[3]; 
(void)({ Value t164447 = get(q2_71198, NM(74), SITE(107721)); Value t164448 = add(get(q2_71198, NM(78), SITE(107722)), j_71201); f3476(K_71197, X_71200, t164447, t164448, made(SHAPE(1769), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_71202, add(({ const Value t164446[] = {u_71203}; call(G.step2_2787, undefined, t164446, uint32_t(1)); }), j_71201), made(SHAPE(92), {TX(915)})})); });
Value P14_71204 = ({ const Value t164449[] = {K_71197, ({ const Value t164450 = K_71197; ({ const Value t164451[] = {X_71200, get(q2_71198, NM(74), SITE(107723))}; invoke(t164450, NM(260), SITE(107724), t164451, uint32_t(2)); }); }), ({ const Value t164452 = K_71197; ({ const Value t164453[] = {({ const Value t164454 = get(K_71197, NM(90), SITE(107725)); ({ const Value t164455[] = {X_71200}; invoke(t164454, NM(338), SITE(107726), t164455, uint32_t(1)); }); }), get(q2_71198, NM(74), SITE(107727))}; invoke(t164452, NM(261), SITE(107728), t164453, uint32_t(2)); }); }), get(T4_71199, NM(191), SITE(107729)), get(T4_71199, NM(196), SITE(107730)), dir_71202}; call(G.pen5_2630, undefined, t164449, uint32_t(6)); });
(void)({ const Value t164456 = P14_71204; ({ const Value t164457[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t164459 = ({ const Value t164458[] = {K_71197}; call(G.near6_1913, undefined, t164458, uint32_t(1)); }); ({ const Value t164460[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t164459, undefined, t164460, uint32_t(1)); }); })}; invoke(t164456, NM(203), SITE(107731), t164457, uint32_t(2)); }); });
(void)({ const Value t164461 = P14_71204; ({ const Value t164462[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t164464 = ({ const Value t164463[] = {K_71197}; call(G.near6_1913, undefined, t164463, uint32_t(1)); }); ({ const Value t164465[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t164464, undefined, t164465, uint32_t(1)); }); }), Value(false)}; invoke(t164461, NM(204), SITE(107732), t164462, uint32_t(6)); }); });
return undefined;
}
// cherrypicnic 93229
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K_71421 = c[0]; Value q2_71422 = c[1]; Value T4_71423 = c[2]; 
Value P14_71424 = ({ const Value t165168[] = {K_71421, T4_71423}; call(G.at7_2782, undefined, t165168, uint32_t(2)); }); Value f3_71425 = ({ const Value t165169[] = {K_71421}; call(G.near6_1913, undefined, t165169, uint32_t(1)); });
(void)({ const Value t165170[] = {K_71421, P14_71424, Value((-1.4)), Value(7.0), TX(2170), ({ const Value t165171[] = {get(q2_71422, NM(78), SITE(108170)), Value(6.0)}; call(G.mod2_2693, undefined, t165171, uint32_t(2)); })}; call(G.grow2_2680, undefined, t165170, uint32_t(6)); });
(void)({ const Value t165172[] = {K_71421, P14_71424, Value(4.6), Value(6.0), TX(2170), ({ const Value t165173[] = {add(get(q2_71422, NM(78), SITE(108171)), Value(1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t165173, uint32_t(2)); })}; call(G.grow2_2680, undefined, t165172, uint32_t(6)); });
(void)({ const Value t165174 = P14_71424; ({ const Value t165175[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t165176[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_71425, undefined, t165176, uint32_t(1)); })}; invoke(t165174, NM(203), SITE(108172), t165175, uint32_t(2)); }); });
{ double e_71426 = 0.0;
for (; (e_71426 < 5.0); (e_71426 = (e_71426 + 1.0))) {
(void)({ const Value t165178[] = {K_71421, Value(({ double t165179 = (num(get(q2_71422, NM(81), SITE(108173))) - 2.5); (t165179 + (e_71426 * 1.25)); })), Value((num(get(q2_71422, NM(74), SITE(108174))) - 0.25)), ({ Obj* t165180 = object(3); copyInto(t165180, ({ const Value t165181 = K_71421; ({ const Value t165182[] = {({ Value t165183 = get(q2_71422, NM(78), SITE(108175)); add(t165183, Value((e_71426 * 13.0))); })}; invoke(t165181, NM(323), SITE(108176), t165182, uint32_t(1)); }); })); t165180->put(NM(84), ({ Value t165186 = listed({TX(1130), TX(7719), TX(7719), TX(1130), TX(7719)}); element(t165186, ({ const Value t165184[] = {({ double t165185 = e_71426; add(Value(t165185), get(q2_71422, NM(78), SITE(108177))); }), Value(5.0)}; call(G.mod2_2693, undefined, t165184, uint32_t(2)); })); })); t165180->put(NM(85), Value((((e_71426 > 2.0) || (e_71426 == 1.0)) ? (-1.0) : 1.0))); Value{t165180}; })}; call(G.onFloor_2781, undefined, t165178, uint32_t(4)); });
} }
(void)({ const Value t165187 = P14_71424; ({ const Value t165188[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t165189[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_71425, undefined, t165189, uint32_t(1)); })}; invoke(t165187, NM(204), SITE(108178), t165188, uint32_t(5)); }); });
(void)({ const Value t165190 = P14_71424; ({ const Value t165191[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t165192[] = {listed({Value(110.0), Value(150.0), Value(90.0)})}; call(f3_71425, undefined, t165192, uint32_t(1)); })}; invoke(t165190, NM(204), SITE(108179), t165191, uint32_t(5)); }); });
return undefined;
}
// ribs2 93972
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71805 = c[0]; Value k_71806 = c[1]; Value X_71807 = c[2]; Value a2_71808 = c[3]; 
Value r_71809 = ({ const Value t166109[] = {sd_71805, k_71806, X_71807, a2_71808}; call(G.ridge5_2831, undefined, t166109, uint32_t(4)); });
return Value(({ double t166111 = ((num(r_71809) * num(r_71809)) * 0.62); (t166111 + ((0.38 * Jpow(num(({ const Value t166110[] = {sd_71805, add(k_71806, Value(31.0)), X_71807, Value((num(a2_71808) * 0.34))}; call(G.ridge5_2831, undefined, t166110, uint32_t(4)); })), 2.0)) * num(r_71809))); }));
}
// valley3 94025
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value X_71878 = c[0]; Value z_71879 = c[1]; Value base9_71880 = c[2]; Value k_71881 = c[3]; Value sd_71882 = c[4]; 
Value n3_71883 = ({ const Value t166180[] = {sd_71882, k_71881, X_71878, Value(((num(z_71879) * 0.42) + 200.0)), Value(((num(z_71879) * 0.15) + 60.0)), Value(((num(z_71879) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166180, uint32_t(6)); }); double edge5_71884 = (210.0 + (90.0 * num(({ const Value t166181[] = {sd_71882, Value(611.0), Value((num(X_71878) / 1100.0))}; call(G.noise_30, undefined, t166181, uint32_t(3)); })))); double off3_71885 = Jmax(0.0, (num(z_71879) - edge5_71884)); Value r_71886 = ({ const Value t166182[] = {sd_71882, add(k_71881, Value(100.0)), X_71878, Value(((num(z_71879) * 0.24) + 260.0))}; call(G.ribs2_2832, undefined, t166182, uint32_t(4)); });
return Value(({ double t166187 = ({ double t166186 = ({ double t166185 = ({ double t166184 = ({ double t166183 = (num(base9_71880) - 0.5); (t166183 + ((Jmin(num(z_71879), 260.0) * 0.006) * num(n3_71883))); }); (t166184 + ((Jmin(off3_71885, 900.0) * 0.5) * (0.3 + (1.0 * num(r_71886))))); }); (t166185 + (less(z_71879, Value(1500.0), 1) ? (200.0 * num(r_71886)) : 0.0)); }); (t166186 + (less(z_71879, Value(5000.0), 1) ? (460.0 * num(r_71886)) : 0.0)); }); (t166187 + (less(z_71879, Value(12000.0), 1) ? (700.0 * num(r_71886)) : 0.0)); }));
}
// leftHand 94984
Value w11848(const Call& c) { (void)c;     Value w_71983 = c[0]; 
return Value((equal(({ Value t166393; t166393 = ({ const Value t166394 = get(w_71983, NM(62), SITE(108814)); if (t166394.none()) goto L166392; get(t166394, NM(77), SITE(108815)); }); L166392: t166393; }), TX(35)) && !truthy(get(w_71983, NM(63), SITE(108816)))));
}
// function 95054
Value w11862(const Call& c) { (void)c;   const Value oy2_72045 = c.fn->held_()[0]; const Value k22_72047 = c.fn->held_()[1]; const Value m4_72043 = c.fn->held_()[2];  Value Y_72056 = c[0]; 
return Value(((num(oy2_72045) - (num(Y_72056) / num(k22_72047))) / num(m4_72043)));
}
// p 95815
Value f11938(double q2_72467) { 
return listed({Value((1.5 * std::cos((((q2_72467 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_72467 * M_PI) / 5.0) - 0.5)))))});
}
// function 96886
Value w12096(const Call& c) { (void)c;     Value f3_73204 = c[0]; 
return add(get(f3_73204, NM(1630), SITE(110187)), Value(0.5));
}
// STRIP 98866
Value w12315(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3075;
}
// colours 100193
Value w12398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74548 = c[0]; Value z_74549 = c[1]; Value h4_74550 = c[2]; Value side7_74551 = c[3]; Value s0_74552 = c[4]; 
Value w_74553 = get(self, NM(32), SITE(111794)); const Value t170523 = listOf(({ const Value t170521 = w_74553; ({ const Value t170522[] = {X_74548}; invoke(t170521, NM(373), SITE(111795), t170522, uint32_t(1)); }); })); Value a2_74554 = element(t170523, 0.0); Value b_74555 = element(t170523, 1.0); Value t_74556 = element(t170523, 2.0); Value R3_74557 = ({ Value t170525 = get(get(self, NM(62), SITE(111796)), NM(344), SITE(111797)); element(t170525, (less(({ const Value t170524[] = {get(w_74553, NM(72), SITE(111798)), Value(77.0), Value(std::floor((num(X_74548) / 9.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170524, uint32_t(4)); }), t_74556, 0) ? b_74555 : a2_74554)); });
if ((less(z_74549, Value(34.0), 0) && false)) {
return get(R3_74557, NM(336), SITE(111799));
}
Value c2_74558 = undefined;
if (truthy(get(self, NM(291), SITE(111800)))) {
{
Value A3_74561 = element(get(get(self, NM(62), SITE(111801)), NM(344), SITE(111802)), a2_74554); Value B8_74562 = element(get(get(self, NM(62), SITE(111803)), NM(344), SITE(111804)), b_74555); double d2_74563 = (0.95 + (0.1 * num(({ const Value t170526[] = {get(w_74553, NM(72), SITE(111805)), Value(22.0), Value(std::floor((num(X_74548) / 20.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170526, uint32_t(4)); }))));
return made(SHAPE(1820), {({ const Value t170532 = ({ const Value t170527[] = {({ const Value t170528 = self; ({ const Value t170529[] = {get(A3_74561, NM(336), SITE(111806))}; invoke(t170528, NM(907), SITE(111807), t170529, uint32_t(1)); }); }), ({ const Value t170530 = self; ({ const Value t170531[] = {get(B8_74562, NM(336), SITE(111808))}; invoke(t170530, NM(907), SITE(111809), t170531, uint32_t(1)); }); }), t_74556}; call(G.mixc6_3112, undefined, t170527, uint32_t(3)); }); ({ const Value t170533[] = {Value(function(w12399, "", 1, {Value(d2_74563)}, 2))}; invoke(t170532, NM(41), SITE(111810), t170533, uint32_t(1)); }); }), ({ const Value t170534[] = {({ const Value t170537 = ({ const Value t170535 = self; ({ const Value t170536[] = {get(A3_74561, NM(308), SITE(111811))}; invoke(t170535, NM(907), SITE(111812), t170536, uint32_t(1)); }); }); truthy(t170537) ? t170537 : G.ROCK2_3118; }), ({ const Value t170540 = ({ const Value t170538 = self; ({ const Value t170539[] = {get(B8_74562, NM(308), SITE(111813))}; invoke(t170538, NM(907), SITE(111814), t170539, uint32_t(1)); }); }); truthy(t170540) ? t170540 : G.ROCK2_3118; }), t_74556}; call(G.mixc6_3112, undefined, t170534, uint32_t(3)); }), ({ Value t170541 = get(get(self, NM(62), SITE(111815)), NM(344), SITE(111816)); element(t170541, (less(t_74556, Value(0.5), 0) ? a2_74554 : b_74555)); })});
}
}
if (truthy(({ const Value t170543 = ({ const bool t170542 = less(z_74549, Value(62.0), 1); !t170542 ? Value(t170542) : get(R3_74557, NM(1347), SITE(111817)); }); !truthy(t170543) ? t170543 : Value(!truthy(get(R3_74557, NM(66), SITE(111818)))); }))) {
{
double W6_74565 = ((num(z_74549) * 0.42) + 26.0); double cell3_74566 = std::floor(num(({ double t170545 = (num(X_74548) / W6_74565); add(Value(t170545), ({ const Value t170544[] = {get(w_74553, NM(72), SITE(111819)), Value(9.0), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170544, uint32_t(3)); })); }))); Value F6_74567 = get(R3_74557, NM(1347), SITE(111820)); Value q2_74568 = ({ const Value t170546 = self; ({ const Value t170547[] = {element(F6_74567, ({ double t170550 = std::floor(({ Value t170549 = ({ const Value t170548[] = {get(w_74553, NM(72), SITE(111821)), Value(21.0), Value(cell3_74566), Value(double(i32(num(z_74549)) | i32(0.0))), side7_74551}; call(G.hash_29, undefined, t170548, uint32_t(5)); }); (num(t170549) * num(lengthOf(F6_74567, SITE(111822)))); })); Jmod(t170550, num(lengthOf(F6_74567, SITE(111823)))); }))}; invoke(t170546, NM(907), SITE(111824), t170547, uint32_t(1)); }); });
(void)(c2_74558 = (truthy(({ const Value t170553 = global(NM(126), SITE(111827)); ({ const Value t170554[] = {q2_74568}; invoke(t170553, NM(1505), SITE(111828), t170554, uint32_t(1)); }); })) ? q2_74568 : ({ const Value t170551 = self; ({ const Value t170552[] = {get(R3_74557, NM(336), SITE(111825))}; invoke(t170551, NM(907), SITE(111826), t170552, uint32_t(1)); }); })));
if (truthy(get(R3_74557, NM(453), SITE(111829)))) {
(void)(c2_74558 = ({ const Value t170555[] = {({ const Value t170556 = self; ({ const Value t170557[] = {get(R3_74557, NM(336), SITE(111830))}; invoke(t170556, NM(907), SITE(111831), t170557, uint32_t(1)); }); }), c2_74558, Value((0.4 + (0.45 * num(({ const Value t170558[] = {z_74549, Value(150.0), Value(900.0)}; call(G.ease_28, undefined, t170558, uint32_t(3)); })))))}; call(G.mixc6_3112, undefined, t170555, uint32_t(3)); }));
}
}
} else {
(void)(c2_74558 = ({ const Value t170559 = self; ({ const Value t170560[] = {get(R3_74557, NM(336), SITE(111832))}; invoke(t170559, NM(907), SITE(111833), t170560, uint32_t(1)); }); }));
}
double d_74559 = (0.94 + (0.12 * num(({ const Value t170561[] = {get(w_74553, NM(72), SITE(111834)), Value(22.0), Value(std::floor((num(X_74548) / 20.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170561, uint32_t(4)); }))));
(void)(c2_74558 = listed({Value((num(element(c2_74558, 0.0)) * d_74559)), Value((num(element(c2_74558, 1.0)) * d_74559)), Value((num(element(c2_74558, 2.0)) * d_74559))}));
Value rock2_74560 = ({ const Value t170562 = self; ({ const Value t170563[] = {get(R3_74557, NM(308), SITE(111835))}; invoke(t170562, NM(907), SITE(111836), t170563, uint32_t(1)); }); });
return made(SHAPE(1820), {c2_74558, rock2_74560, R3_74557});
}
// U2 100302
Value f12423(Value q3_74710) { 
return listed({element(get(q3_74710, NM(571), SITE(112173)), 0.0), add(element(get(q3_74710, NM(571), SITE(112174)), 1.0), Value(0.7)), element(get(q3_74710, NM(571), SITE(112175)), 2.0)});
}
// open10 100369
Value f12435(Value p_74743, Value off3_74627) { 
return ({ const Value t170925 = off3_74627; ({ const Value t170926[] = {Value(function(w12436, "", 1, {p_74743}, 2))}; invoke(t170925, NM(8), SITE(112191), t170926, uint32_t(1)); }); });
}
// back 100564
Value w12472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74917 = c[0]; Value m3_74918 = c[1]; 
return ({ Obj* t171320 = object(3); copyInto(t171320, p_74917); t171320->put(NM(0), Value(({ Value t171321 = get(p_74917, NM(0), SITE(112498)); (num(t171321) - (num(get(p_74917, NM(86), SITE(112499))) * num(m3_74918))); }))); t171320->put(NM(74), ({ Value t171322 = get(p_74917, NM(74), SITE(112500)); add(t171322, Value((num(get(p_74917, NM(99), SITE(112501))) * num(m3_74918)))); })); Value{t171320}; });
}
// function 100760
Value w12510(const Call& c) { (void)c;     Value i_75161 = c[0]; 
return Value((equal(get(i_75161, NM(9), SITE(112931)), TX(97)) && !truthy(get(i_75161, NM(1115), SITE(112932)))));
}
// size2 100785
double f12514(Value q2_75188, Value f3_75177) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_75188) * num(f3_75177))));
}
// run9 100989
double f12540(double d_75363) { 
return (1.0 + (d_75363 * 1.5));
}
// wall4 101071
Value f12555(Value a3_75473, Value b_75474, Value ha_75475, Value hb_75476, Value V3_75452, Value lean5_75447) { 
for (Walk t172395(listed({listed({a3_75473, Value(0.0)}), listed({b_75474, Value(0.0)}), listed({b_75474, hb_75476}), listed({a3_75473, Value(0.0)}), listed({b_75474, hb_75476}), listed({a3_75473, ha_75475})})); t172395.next();) { const Value t172396 = listOf(t172395.now()); Value q2_75477 = element(t172396, 0.0); Value y_75478 = element(t172396, 1.0);
(void)({ const Value t172397 = V3_75452; ({ Arr* t172398 = array(6); spread(t172398, q2_75477); t172398->push(Value((-1.0))); t172398->push(Value((-1.0))); t172398->push(Value(0.0)); t172398->push(y_75478); spread(t172398, lean5_75447); const Value t172398r = invoke(t172397, NM(5), SITE(113677), t172398->a, uint32_t(t172398->n)); keep(t172398); t172398r; }); });
}
return undefined;
}
// lamp 101668
Value w12626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_75843 = c[0]; Value d_75844 = c[1]; Value t173275 = c[2]; if (t173275.undef()) t173275 = (equal(kind3_75843, TX(1711)) ? TX(1410) : (truthy(({ const Value t173276 = regex(TX(7999), ""); ({ const Value t173277[] = {kind3_75843}; invoke(t173276, NM(186), SITE(114582), t173277, uint32_t(1)); }); })) ? TX(22) : TX(1591))); Value col_75845 = t173275; 
Value p_75846 = ({ Value t173279 = ({ const Value t173278[] = {d_75844}; call(G.path3_3142, undefined, t173278, uint32_t(1)); }); element(t173279, (equal(kind3_75843, TX(1405)) ? 0.0 : 1.0)); }); Value on13_75847 = (equal(get(get(self, NM(80), SITE(114585)), NM(180), SITE(114586)), TX(8001)) ? Value(1.0) : ({ const Value t173283 = ({ Value t173281; t173281 = ({ const Value t173282 = get(get(self, NM(80), SITE(114583)), NM(180), SITE(114584)); if (t173282.none()) goto L173280; element(t173282, (equal(kind3_75843, TX(23)) ? TX(142) : (equal(kind3_75843, TX(1405)) ? TX(4490) : (equal(kind3_75843, TX(8000)) ? TX(166) : kind3_75843)))); }); L173280: t173281; }); truthy(t173283) ? t173283 : Value(0.0); }));
(void)({ const Value t173284 = self; ({ const Value t173285[] = {p_75846, col_75845, Value(1.0)}; invoke(t173284, NM(2994), SITE(114587), t173285, uint32_t(3)); }); });
(void)({ const Value t173286 = self; ({ const Value t173287[] = {p_75846, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t173286, NM(195), SITE(114588), t173287, uint32_t(4)); }); });
if (truthy(get(get(self, NM(80), SITE(114589)), NM(451), SITE(114590)))) {
{
Value n3_75848 = ({ const Value t173288[] = {d_75844}; call(G.nums2_3143, undefined, t173288, uint32_t(1)); }); Value x_75849 = ({ const Value t173289 = n3_75848; ({ const Value t173290[] = {Value(function(w12627, "", 2, {}, 2))}; invoke(t173289, NM(4), SITE(114591), t173290, uint32_t(1)); }); }); Value y_75850 = ({ const Value t173291 = n3_75848; ({ const Value t173292[] = {Value(function(w12628, "", 2, {}, 2))}; invoke(t173291, NM(4), SITE(114592), t173292, uint32_t(1)); }); });
(void)({ const Value t173293 = get(get(self, NM(80), SITE(114593)), NM(451), SITE(114594)); ({ const Value t173294[] = {made(SHAPE(1861), {kind3_75843, ({ const Value t173305 = ({ const Value t173295 = self; ({ const Value t173296[] = {d_75844}; invoke(t173295, NM(204), SITE(114595), t173296, uint32_t(1)); }); }); truthy(t173305) ? t173305 : listed({({ const Value t173297 = global(NM(39), SITE(114596)); ({ Arr* t173298 = array(1); spread(t173298, x_75849); const Value t173298r = invoke(t173297, NM(251), SITE(114597), t173298->a, uint32_t(t173298->n)); keep(t173298); t173298r; }); }), ({ const Value t173299 = global(NM(39), SITE(114598)); ({ Arr* t173300 = array(1); spread(t173300, y_75850); const Value t173300r = invoke(t173299, NM(251), SITE(114599), t173300->a, uint32_t(t173300->n)); keep(t173300); t173300r; }); }), ({ const Value t173301 = global(NM(39), SITE(114600)); ({ Arr* t173302 = array(1); spread(t173302, x_75849); const Value t173302r = invoke(t173301, NM(252), SITE(114601), t173302->a, uint32_t(t173302->n)); keep(t173302); t173302r; }); }), ({ const Value t173303 = global(NM(39), SITE(114602)); ({ Arr* t173304 = array(1); spread(t173304, y_75850); const Value t173304r = invoke(t173303, NM(252), SITE(114603), t173304->a, uint32_t(t173304->n)); keep(t173304); t173304r; }); })}); })})}; invoke(t173293, NM(5), SITE(114604), t173294, uint32_t(1)); }); });
}
}
if (less(on13_75847, Value(0.01), 1)) {
{
(void)({ const Value t173306 = self; ({ const Value t173307[] = {p_75846, element(G.GLOW_3147, kind3_75843), on13_75847}; invoke(t173306, NM(2994), SITE(114605), t173307, uint32_t(3)); }); });
(void)({ const Value t173308 = self; ({ const Value t173309[] = {p_75846, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_75843, TX(142)) || (equal(kind3_75843, TX(23)) && !truthy(({ Value t173311; t173311 = ({ const Value t173312 = get(get(self, NM(80), SITE(114606)), NM(180), SITE(114607)); if (t173312.none()) goto L173310; get(t173312, NM(510), SITE(114608)); }); L173310: t173311; })))) ? 0.04 : 0.12) * num(on13_75847)))}; invoke(t173308, NM(2994), SITE(114609), t173309, uint32_t(3)); }); });
}
}
return undefined;
}
// back 104820
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76368 = c[0]; 
(void)({ const Value t175658[] = {P14_76368, TX(8147)}; call(G.line5_3185, undefined, t175658, uint32_t(2)); });
(void)({ const Value t175659 = P14_76368; ({ const Value t175660[] = {({ const Value t175661[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_3164, undefined, t175661, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t175659, NM(154), SITE(115283), t175660, uint32_t(3)); }); });
(void)({ const Value t175662 = P14_76368; ({ const Value t175663[] = {({ const Value t175664[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3162, undefined, t175664, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t175662, NM(154), SITE(115284), t175663, uint32_t(3)); }); });
(void)({ const Value t175665[] = {P14_76368, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8148), Value(true), Value(3.0), TX(8024)}; call(G.lam_5878, undefined, t175665, uint32_t(6)); });
(void)({ const Value t175666 = P14_76368; ({ const Value t175667[] = {TX(1405), ({ const Value t175668[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3162, undefined, t175668, uint32_t(5)); })}; invoke(t175666, NM(217), SITE(115285), t175667, uint32_t(2)); }); });
(void)({ const Value t175669 = P14_76368; ({ const Value t175670[] = {({ const Value t175671[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3162, undefined, t175671, uint32_t(5)); }), TX(8024)}; invoke(t175669, NM(169), SITE(115286), t175670, uint32_t(2)); }); });
return undefined;
}
// back 104862
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76371 = c[0]; 
(void)({ const Value t175690[] = {P14_76371, TX(8149)}; call(G.line5_3185, undefined, t175690, uint32_t(2)); });
(void)({ const Value t175691 = P14_76371; ({ const Value t175692[] = {({ const Value t175693[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_3164, undefined, t175693, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t175691, NM(154), SITE(115291), t175692, uint32_t(3)); }); });
(void)({ const Value t175694[] = {P14_76371, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8150), Value(true), Value(2.6), TX(8024)}; call(G.lam_5878, undefined, t175694, uint32_t(6)); });
(void)({ const Value t175695 = P14_76371; ({ const Value t175696[] = {TX(1405), ({ const Value t175697[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3162, undefined, t175697, uint32_t(5)); })}; invoke(t175695, NM(217), SITE(115292), t175696, uint32_t(2)); }); });
(void)({ const Value t175698 = P14_76371; ({ const Value t175699[] = {({ const Value t175700[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3162, undefined, t175700, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t175698, NM(154), SITE(115293), t175699, uint32_t(3)); }); });
(void)f4058(P14_76371);
(void)({ const Value t175701[] = {P14_76371, Value(76.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t175701, uint32_t(5)); });
return undefined;
}
// back 104996
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76409 = c[0]; 
(void)({ const Value t175787 = P14_76409; ({ const Value t175788[] = {({ const Value t175789[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3162, undefined, t175789, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.12), TX(1551), Value(0.1)}), listed({Value(0.3), TX(1408), Value(0.04)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.7), TX(1551), Value(0.08)}), listed({Value(0.9), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t175787, NM(1708), SITE(115314), t175788, uint32_t(4)); }); });
(void)f4059(P14_76409, 121.0, 122.0, 390.0, made(SHAPE(1866), {listed({Value(30.0), Value(74.0)})}));
{ double y_76410 = 140.0;
for (; (y_76410 < 380.0); (void)(y_76410 = (y_76410 + 22.0))) {
(void)({ const Value t175791 = P14_76409; ({ const Value t175792[] = {glue({TX(8151), Value(y_76410), TX(8152), Value((y_76410 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t175791, NM(1709), SITE(115315), t175792, uint32_t(4)); }); });
} }
(void)f4060(P14_76409, 118.0, undefined);
(void)({ const Value t175793[] = {P14_76409, Value(128.0)}; call(G.sheets_3239, undefined, t175793, uint32_t(2)); });
(void)({ const Value t175794[] = {P14_76409, Value(118.0), Value(393.4)}; call(G.tops_3241, undefined, t175794, uint32_t(3)); });
(void)({ const Value t175795[] = {P14_76409, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3240, undefined, t175795, uint32_t(4)); });
return undefined;
}
// back 105441
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76471 = c[0]; 
(void)({ const Value t176140 = P14_76471; ({ const Value t176141[] = {({ const Value t176142[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3162, undefined, t176142, uint32_t(5)); }), Value(1.2), TX(2299), Value(0.8)}; invoke(t176140, NM(156), SITE(115424), t176141, uint32_t(4)); }); });
(void)f4074(P14_76471, 126.0, 146.0, MISSING);
Value f3_76472 = ({ const Value t176143[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_3164, undefined, t176143, uint32_t(5)); });
(void)({ const Value t176144 = P14_76471; ({ const Value t176145[] = {f3_76472, TX(2318)}; invoke(t176144, NM(154), SITE(115425), t176145, uint32_t(2)); }); });
(void)({ const Value t176146 = P14_76471; ({ const Value t176147[] = {f3_76472, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176146, NM(192), SITE(115426), t176147, uint32_t(4)); }); });
(void)({ const Value t176148 = P14_76471; ({ const Value t176149[] = {f3_76472, Value(0.7), TX(1408), Value(0.7)}; invoke(t176148, NM(156), SITE(115427), t176149, uint32_t(4)); }); });
(void)({ const Value t176150 = P14_76471; ({ const Value t176151[] = {({ const Value t176152[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3162, undefined, t176152, uint32_t(5)); }), TX(2317)}; invoke(t176150, NM(154), SITE(115428), t176151, uint32_t(2)); }); });
(void)({ const Value t176153 = P14_76471; ({ const Value t176154[] = {({ const Value t176155[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3163, undefined, t176155, uint32_t(4)); }), TX(2317)}; invoke(t176153, NM(154), SITE(115429), t176154, uint32_t(2)); }); });
(void)({ const Value t176156 = P14_76471; ({ const Value t176157[] = {({ const Value t176158[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3163, undefined, t176158, uint32_t(4)); }), Value(0.8), TX(1408), Value(0.7)}; invoke(t176156, NM(156), SITE(115430), t176157, uint32_t(4)); }); });
(void)({ const Value t176159 = P14_76471; ({ const Value t176160[] = {({ const Value t176161[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3162, undefined, t176161, uint32_t(5)); }), TX(2304)}; invoke(t176159, NM(154), SITE(115431), t176160, uint32_t(2)); }); });
(void)({ const Value t176162 = P14_76471; ({ const Value t176163[] = {({ const Value t176164[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3162, undefined, t176164, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t176162, NM(154), SITE(115432), t176163, uint32_t(2)); }); });
(void)({ const Value t176165 = P14_76471; ({ const Value t176166[] = {({ const Value t176167[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3161, undefined, t176167, uint32_t(3)); }), TX(22)}; invoke(t176165, NM(154), SITE(115433), t176166, uint32_t(2)); }); });
(void)({ const Value t176168 = P14_76471; ({ const Value t176169[] = {({ const Value t176170[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3161, undefined, t176170, uint32_t(3)); }), TX(1551)}; invoke(t176168, NM(154), SITE(115434), t176169, uint32_t(2)); }); });
(void)f4073(P14_76471, 104.0, made(SHAPE(1872), {Value((-45.0))}));
return undefined;
}
// face 106275
Value w12932(const Call& c) { (void)c;     Value P14_76643 = c[0]; 
(void)({ const Value t177101 = P14_76643; ({ const Value t177102[] = {TX(8233), TX(2349), Value(0.9)}; invoke(t177101, NM(154), SITE(115729), t177102, uint32_t(3)); }); });
return undefined;
}
// function 106683
Value w12954(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76731 = c.fn->held_()[0]; const Value s2_76733 = c.fn->held_()[1];  const Value t177681 = listOf(c[0]); Value x_76734 = element(t177681, 0.0); Value y_76735 = element(t177681, 1.0); Value t177682 = element(t177681, 2.0); if (t177682.undef()) t177682 = Value(0.0); Value c2_76736 = t177682; 
if (truthy(get(get(P14_76731, NM(80), SITE(115937)), NM(514), SITE(115938)))) {
return undefined;
}
Value d_76737 = glue({TX(2295), ({ const Value t177683[] = {Value((num(x_76734) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177683, uint32_t(1)); }), TX(25), ({ const Value t177684[] = {Value((num(y_76735) - (44.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177684, uint32_t(1)); }), TX(2312), ({ const Value t177685[] = {Value((num(x_76734) - (21.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177685, uint32_t(1)); }), TX(25), ({ const Value t177686[] = {Value((num(y_76735) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177686, uint32_t(1)); }), TX(183), ({ const Value t177687[] = {Value((num(x_76734) - (10.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177687, uint32_t(1)); }), TX(25), ({ const Value t177688[] = {Value((num(y_76735) - (16.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177688, uint32_t(1)); }), TX(183), x_76734, TX(25), ({ const Value t177689[] = {Value((num(y_76735) - (15.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177689, uint32_t(1)); }), TX(2312), ({ const Value t177690[] = {add(x_76734, Value((10.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177690, uint32_t(1)); }), TX(25), ({ const Value t177691[] = {Value((num(y_76735) - (16.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177691, uint32_t(1)); }), TX(183), ({ const Value t177692[] = {add(x_76734, Value((21.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177692, uint32_t(1)); }), TX(25), ({ const Value t177693[] = {Value((num(y_76735) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177693, uint32_t(1)); }), TX(183), ({ const Value t177694[] = {add(x_76734, Value((20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177694, uint32_t(1)); }), TX(25), ({ const Value t177695[] = {Value((num(y_76735) - (44.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177695, uint32_t(1)); }), TX(2297)});
(void)({ const Value t177696 = P14_76731; ({ const Value t177697[] = {d_76737, ({ Value t177698 = G.COATS22_3274; element(t177698, Jmod(num(c2_76736), 5.0)); })}; invoke(t177696, NM(154), SITE(115939), t177697, uint32_t(2)); }); });
(void)({ const Value t177699 = P14_76731; ({ const Value t177700[] = {({ const Value t177701[] = {x_76734, y_76735, Value((7.8 * num(s2_76733))), Value((10.0 * num(s2_76733)))}; call(G.ov_3163, undefined, t177701, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t177699, NM(154), SITE(115940), t177700, uint32_t(2)); }); });
(void)({ const Value t177702 = P14_76731; ({ const Value t177703[] = {d_76737, Value((num(y_76735) - (44.0 * num(s2_76733)))), Value((num(y_76735) - (14.0 * num(s2_76733)))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t177702, NM(192), SITE(115941), t177703, uint32_t(4)); }); });
return undefined;
}
// back 107057
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76799 = c[0]; 
Value d_76800 = ({ const Value t178134[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3162, undefined, t178134, uint32_t(5)); });
(void)({ const Value t178135 = P14_76799; ({ const Value t178136[] = {d_76800, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t178135, NM(154), SITE(116089), t178136, uint32_t(2)); }); });
(void)({ const Value t178137 = P14_76799; ({ const Value t178138[] = {({ const Value t178139[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3162, undefined, t178139, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178137, NM(154), SITE(116090), t178138, uint32_t(3)); }); });
{ double y_76801 = 74.0;
for (; (y_76801 < 204.0); (void)(y_76801 = (y_76801 + 14.0))) {
{
(void)({ const Value t178141 = P14_76799; ({ const Value t178142[] = {glue({TX(8308), Value(y_76801), TX(8309), Value(y_76801)}), Value(0.9), TX(1408), Value(0.3)}; invoke(t178141, NM(156), SITE(116091), t178142, uint32_t(4)); }); });
(void)({ const Value t178143 = P14_76799; ({ const Value t178144[] = {glue({TX(8308), Value((y_76801 - 1.2)), TX(8309), Value((y_76801 - 1.2))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t178143, NM(156), SITE(116092), t178144, uint32_t(4)); }); });
}
} }
(void)({ const Value t178145 = P14_76799; ({ const Value t178146[] = {d_76800, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t178145, NM(192), SITE(116093), t178146, uint32_t(4)); }); });
(void)({ const Value t178147 = P14_76799; ({ const Value t178148[] = {d_76800, Value(1.2), TX(2304), Value(0.8)}; invoke(t178147, NM(156), SITE(116094), t178148, uint32_t(4)); }); });
(void)({ const Value t178149 = P14_76799; ({ const Value t178150[] = {({ const Value t178151[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3162, undefined, t178151, uint32_t(5)); }), TX(2304)}; invoke(t178149, NM(154), SITE(116095), t178150, uint32_t(2)); }); });
(void)({ const Value t178152[] = {P14_76799, TX(23), ({ const Value t178153[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t178153, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178152, uint32_t(3)); });
(void)({ const Value t178154[] = {P14_76799, TX(1711), ({ const Value t178155[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3162, undefined, t178155, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178154, uint32_t(3)); });
(void)({ const Value t178156 = P14_76799; ({ const Value t178157[] = {TX(1405), ({ const Value t178158[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3162, undefined, t178158, uint32_t(5)); })}; invoke(t178156, NM(217), SITE(116096), t178157, uint32_t(2)); }); });
(void)({ const Value t178159[] = {P14_76799, Value(36.0), Value(54.0), TX(2318), Value(86.0), Value(80.0)}; call(G.bump2_5881, undefined, t178159, uint32_t(6)); });
(void)({ const Value t178160 = P14_76799; ({ const Value t178161[] = {TX(2329), ({ const Value t178162[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3162, undefined, t178162, uint32_t(5)); })}; invoke(t178160, NM(217), SITE(116097), t178161, uint32_t(2)); }); });
return undefined;
}
// knob2 109344
Value f13103(double x_77332, double y_77333, Value c2_77334, double r_77335, Value P14_77325) { Globals& G = *now_; if (missing(r_77335)) r_77335 = 1.7; 
(void)({ const Value t182189 = P14_77325; ({ const Value t182190[] = {({ const Value t182191[] = {Value(x_77332), Value(y_77333), Value(r_77335)}; call(G.ring3_3294, undefined, t182191, uint32_t(3)); }), c2_77334}; invoke(t182189, NM(154), SITE(117455), t182190, uint32_t(2)); }); });
(void)({ const Value t182192 = P14_77325; ({ const Value t182193[] = {({ const Value t182194[] = {Value(x_77332), Value(y_77333), Value((r_77335 * 0.55))}; call(G.ring3_3294, undefined, t182194, uint32_t(3)); }), TX(1408)}; invoke(t182192, NM(154), SITE(117456), t182193, uint32_t(2)); }); });
(void)({ const Value t182195 = P14_77325; ({ const Value t182196[] = {glue({TX(2295), Value(x_77332), TX(25), Value(y_77333), TX(2296), Value((x_77332 - (r_77335 * 0.5))), TX(25), Value((y_77333 + (r_77335 * 0.75)))}), Value(0.35), TX(1551), Value(0.9)}; invoke(t182195, NM(156), SITE(117457), t182196, uint32_t(4)); }); });
return undefined;
}
// draw 109880
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77476 = c[0]; 
Value R3_77477 = ({ const Value t183233[] = {TX(9240)}; call(G.m_3292, undefined, t183233, uint32_t(1)); });
(void)({ const Value t183234 = P14_77476; ({ const Value t183235[] = {R3_77477, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t183234, NM(156), SITE(117816), t183235, uint32_t(4)); }); });
(void)({ const Value t183236 = P14_77476; ({ const Value t183237[] = {R3_77477, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t183236, NM(156), SITE(117817), t183237, uint32_t(4)); }); });
(void)({ const Value t183238 = P14_77476; ({ const Value t183239[] = {({ const Value t183240[] = {TX(9241)}; call(G.s_3291, undefined, t183240, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t183238, NM(156), SITE(117818), t183239, uint32_t(4)); }); });
(void)({ const Value t183241 = P14_77476; ({ const Value t183242[] = {({ const Value t183243[] = {TX(9242)}; call(G.s_3291, undefined, t183243, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t183241, NM(156), SITE(117819), t183242, uint32_t(4)); }); });
(void)({ const Value t183244 = P14_77476; ({ const Value t183245[] = {({ const Value t183246[] = {TX(9243)}; call(G.s_3291, undefined, t183246, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t183244, NM(156), SITE(117820), t183245, uint32_t(4)); }); });
(void)({ const Value t183247 = P14_77476; ({ const Value t183248[] = {({ const Value t183249[] = {TX(9244)}; call(G.s_3291, undefined, t183249, uint32_t(1)); }), TX(1408)}; invoke(t183247, NM(154), SITE(117821), t183248, uint32_t(2)); }); });
(void)({ const Value t183250 = P14_77476; ({ const Value t183251[] = {({ const Value t183252[] = {TX(9245)}; call(G.s_3291, undefined, t183252, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t183250, NM(1709), SITE(117822), t183251, uint32_t(4)); }); });
(void)({ const Value t183253 = P14_77476; ({ const Value t183254[] = {({ const Value t183255[] = {TX(9246)}; call(G.s_3291, undefined, t183255, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t183253, NM(1709), SITE(117823), t183254, uint32_t(4)); }); });
Value F6_77478 = ({ const Value t183256[] = {TX(9247)}; call(G.s_3291, undefined, t183256, uint32_t(1)); });
(void)({ const Value t183257 = P14_77476; ({ const Value t183258[] = {F6_77478, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t183257, NM(154), SITE(117824), t183258, uint32_t(2)); }); });
(void)({ const Value t183259 = P14_77476; ({ const Value t183260[] = {F6_77478, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1408), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t183259, NM(192), SITE(117825), t183260, uint32_t(4)); }); });
(void)({ const Value t183261 = P14_77476; ({ const Value t183262[] = {F6_77478, Value(0.3), TX(1408), Value(0.8)}; invoke(t183261, NM(156), SITE(117826), t183262, uint32_t(4)); }); });
(void)({ const Value t183263 = P14_77476; ({ const Value t183264[] = {({ const Value t183265[] = {TX(9248)}; call(G.s_3291, undefined, t183265, uint32_t(1)); }), TX(1408)}; invoke(t183263, NM(169), SITE(117827), t183264, uint32_t(2)); }); });
(void)({ const Value t183266 = P14_77476; ({ const Value t183267[] = {({ const Value t183268[] = {TX(9249)}; call(G.s_3291, undefined, t183268, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t183266, NM(1709), SITE(117828), t183267, uint32_t(4)); }); });
(void)({ const Value t183269 = P14_77476; ({ const Value t183270[] = {({ const Value t183271[] = {TX(9250)}; call(G.s_3291, undefined, t183271, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183269, NM(169), SITE(117829), t183270, uint32_t(2)); }); });
(void)({ const Value t183272 = P14_77476; ({ const Value t183273[] = {({ const Value t183274[] = {TX(9250)}; call(G.s_3291, undefined, t183274, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t183272, NM(1709), SITE(117830), t183273, uint32_t(4)); }); });
Value A3_77479 = ({ const Value t183275[] = {TX(9251)}; call(G.m_3292, undefined, t183275, uint32_t(1)); });
(void)({ const Value t183276 = P14_77476; ({ const Value t183277[] = {A3_77479, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t183276, NM(154), SITE(117831), t183277, uint32_t(2)); }); });
(void)({ const Value t183278 = P14_77476; ({ const Value t183279[] = {A3_77479, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t183278, NM(192), SITE(117832), t183279, uint32_t(4)); }); });
(void)({ const Value t183280 = P14_77476; ({ const Value t183281[] = {A3_77479, Value(0.35), TX(1408), Value(0.8)}; invoke(t183280, NM(156), SITE(117833), t183281, uint32_t(4)); }); });
(void)({ const Value t183282 = P14_77476; ({ const Value t183283[] = {({ const Value t183284[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3294, undefined, t183284, uint32_t(3)); }), TX(1408)}; invoke(t183282, NM(154), SITE(117834), t183283, uint32_t(2)); }); });
(void)({ const Value t183285 = P14_77476; ({ const Value t183286[] = {({ const Value t183287[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3294, undefined, t183287, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t183285, NM(154), SITE(117835), t183286, uint32_t(2)); }); });
(void)({ const Value t183288 = P14_77476; ({ const Value t183289[] = {({ const Value t183290[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3294, undefined, t183290, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t183288, NM(154), SITE(117836), t183289, uint32_t(2)); }); });
(void)({ const Value t183291 = P14_77476; ({ const Value t183292[] = {({ const Value t183293[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3294, undefined, t183293, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t183291, NM(156), SITE(117837), t183292, uint32_t(4)); }); });
(void)({ const Value t183294 = P14_77476; ({ const Value t183295[] = {({ const Value t183296[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3294, undefined, t183296, uint32_t(3)); }), TX(1408)}; invoke(t183294, NM(154), SITE(117838), t183295, uint32_t(2)); }); });
(void)({ const Value t183297 = P14_77476; ({ const Value t183298[] = {({ const Value t183299[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3294, undefined, t183299, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t183297, NM(156), SITE(117839), t183298, uint32_t(4)); }); });
(void)({ const Value t183300 = P14_77476; ({ const Value t183301[] = {({ const Value t183302[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3294, undefined, t183302, uint32_t(3)); }), TX(1408)}; invoke(t183300, NM(154), SITE(117840), t183301, uint32_t(2)); }); });
(void)({ const Value t183303 = P14_77476; ({ const Value t183304[] = {({ const Value t183305[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3294, undefined, t183305, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t183303, NM(156), SITE(117841), t183304, uint32_t(4)); }); });
(void)({ const Value t183306 = P14_77476; ({ const Value t183307[] = {TX(9252), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t183306, NM(156), SITE(117842), t183307, uint32_t(4)); }); });
(void)({ const Value t183308 = P14_77476; ({ const Value t183309[] = {({ const Value t183310[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box4_3295, undefined, t183310, uint32_t(5)); }), TX(1408)}; invoke(t183308, NM(154), SITE(117843), t183309, uint32_t(2)); }); });
(void)({ const Value t183311 = P14_77476; ({ const Value t183312[] = {TX(9253), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t183311, NM(156), SITE(117844), t183312, uint32_t(4)); }); });
return undefined;
}
// bonnet 113821
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78430 = c[0]; 
Value T4_78431 = (truthy(get(get(P14_78430, NM(80), SITE(120459)), NM(1025), SITE(120460))) ? TX(2349) : TX(1430)); Value N8_78432 = TX(10700);
(void)({ const Value t190667 = P14_78430; ({ const Value t190668[] = {N8_78432}; invoke(t190667, NM(154), SITE(120461), t190668, uint32_t(1)); }); });
(void)({ const Value t190669 = P14_78430; ({ const Value t190670[] = {N8_78432, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t190669, NM(192), SITE(120462), t190670, uint32_t(4)); }); });
(void)({ const Value t190671 = P14_78430; ({ const Value t190672[] = {TX(10701), T4_78431}; invoke(t190671, NM(154), SITE(120463), t190672, uint32_t(2)); }); });
(void)({ const Value t190673 = P14_78430; ({ const Value t190674[] = {TX(10702), T4_78431}; invoke(t190673, NM(154), SITE(120464), t190674, uint32_t(2)); }); });
(void)({ const Value t190675 = P14_78430; ({ const Value t190676[] = {TX(10703), Value(0.4), TX(2299), Value(0.6)}; invoke(t190675, NM(156), SITE(120465), t190676, uint32_t(4)); }); });
for (Walk t190677(listed({Value(34.6), Value((-86.6))})); t190677.next();) { Value x_78433 = t190677.now();
{
(void)({ const Value t190678 = P14_78430; ({ const Value t190679[] = {glue({TX(2295), Value((num(x_78433) - 0.7)), TX(10704), add(x_78433, Value(0.7)), TX(10704), add(x_78433, Value(0.5)), TX(10705), Value((num(x_78433) - 0.5)), TX(10706)})}; invoke(t190678, NM(154), SITE(120466), t190679, uint32_t(1)); }); });
(void)({ const Value t190680 = P14_78430; ({ const Value t190681[] = {({ const Value t190682[] = {x_78433, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3371, undefined, t190682, uint32_t(5)); })}; invoke(t190680, NM(154), SITE(120467), t190681, uint32_t(1)); }); });
(void)({ const Value t190683 = P14_78430; ({ const Value t190684[] = {({ const Value t190685[] = {x_78433, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box6_3371, undefined, t190685, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t190683, NM(154), SITE(120468), t190684, uint32_t(2)); }); });
(void)({ const Value t190686 = P14_78430; ({ const Value t190687[] = {({ const Value t190688[] = {x_78433, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3371, undefined, t190688, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t190686, NM(156), SITE(120469), t190687, uint32_t(4)); }); });
}
}
(void)({ const Value t190689 = P14_78430; ({ const Value t190690[] = {TX(10707), Value(0.9), TX(1408), Value(1.0)}; invoke(t190689, NM(156), SITE(120470), t190690, uint32_t(4)); }); });
return undefined;
}
// p 114613
Value f13348(double r_78678, double o_78679, double c2_78674, double s2_78675) { 
return glue({Value(((r_78678 * c2_78674) - (o_78679 * s2_78675))), TX(25), Value(((r_78678 * s2_78675) + (o_78679 * c2_78674)))});
}
// bonnet 115461
Value w13376(const Call& c) { (void)c;     Value P14_78873 = c[0]; 
(void)({ const Value t193522 = P14_78873; ({ const Value t193523[] = {TX(11229), TX(1408)}; invoke(t193522, NM(154), SITE(121550), t193523, uint32_t(2)); }); });
Value d_78874 = TX(11230);
(void)({ const Value t193524 = P14_78873; ({ const Value t193525[] = {d_78874, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193524, NM(192), SITE(121551), t193525, uint32_t(4)); }); });
(void)({ const Value t193526 = P14_78873; ({ const Value t193527[] = {d_78874, Value(0.35), TX(2299), Value(0.5)}; invoke(t193526, NM(156), SITE(121552), t193527, uint32_t(4)); }); });
(void)({ const Value t193528 = P14_78873; ({ const Value t193529[] = {TX(11231), TX(1408)}; invoke(t193528, NM(154), SITE(121553), t193529, uint32_t(2)); }); });
(void)({ const Value t193530 = P14_78873; ({ const Value t193531[] = {TX(11232), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t193530, NM(156), SITE(121554), t193531, uint32_t(4)); }); });
return undefined;
}
// function 118627
Value w13487(const Call& c) { (void)c;     Value v_79674 = c[0]; 
return Value((num(v_79674) * 0.5));
}
// N5 119265
Value w13507(const Call& c) { (void)c;     Value v_79841 = c[0]; 
return Value(num(({ const Value t200489 = v_79841; ({ const Value t200490[] = {Value(2.0)}; invoke(t200489, NM(145), SITE(124105), t200490, uint32_t(1)); }); })));
}
// draw 119552
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80087 = c[0]; Value L2_80088 = c[1]; Value X_80089 = c[2]; 
const Value t201052 = listOf(({ const Value t201051[] = {P14_80087, L2_80088, X_80089, made(SHAPE(1895), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3483, undefined, t201051, uint32_t(4)); })); Value x_80090 = element(t201052, 0.0); Value y_80091 = element(t201052, 1.0); Value d_80092 = ({ const Value t201053[] = {Value((num(x_80090) * 0.2)), Value(0.0), Value((num(x_80090) * 0.05)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.between4_3493, undefined, t201053, uint32_t(5)); });
(void)({ const Value t201054[] = {P14_80087, d_80092, Value(0.0), Value((num(L2_80088) * 0.72)), Value(0.16)}; call(G.raise_3486, undefined, t201054, uint32_t(5)); });
(void)({ const Value t201055[] = {P14_80087, ({ const Value t201056[] = {Value((num(x_80090) * 0.2)), Value(0.0), Value((num(x_80090) * 0.05)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.two5_3491, undefined, t201056, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3485, undefined, t201055, uint32_t(4)); });
(void)({ const Value t201057[] = {P14_80087, ({ const Value t201058[] = {Value((num(x_80090) * 0.24)), Value(0.0), Value((num(x_80090) * 0.08)), Value((num(L2_80088) * 0.72)), Value(3.0)}; call(G.two5_3491, undefined, t201058, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim5_3482, undefined, t201057, uint32_t(4)); });
(void)({ const Value t201059[] = {P14_80087, Value((num(x_80090) * 1.0)), Value((num(x_80090) * 0.92)), Value(0.0), add(L2_80088, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(5.0)})}; call(G.wing_3481, undefined, t201059, uint32_t(8)); });
(void)({ const Value t201060[] = {P14_80087, Value((num(x_80090) * 0.22)), Value((num(x_80090) * 0.08)), Value(0.0), Value((num(L2_80088) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1906), {Value(3.0), Value(24.0)})}; call(G.swell_3480, undefined, t201060, uint32_t(8)); });
(void)({ const Value t201061[] = {P14_80087, ({ const Value t201062[] = {Value((num(x_80090) * 0.7)), Value((num(L2_80088) * 0.04)), Value((num(x_80090) * 0.56)), Value((num(L2_80088) * 0.7)), Value(6.0)}; call(G.two5_3491, undefined, t201062, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3485, undefined, t201061, uint32_t(4)); });
(void)({ const Value t201063[] = {P14_80087, Value((num(x_80090) * 0.47)), Value((num(L2_80088) * 0.07)), Value((num(L2_80088) * 0.21)), Value((num(x_80090) * 0.115)), Value(9.0)}; call(G.slits_3487, undefined, t201063, uint32_t(6)); });
return undefined;
}
// sheet 120425
Value w13650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_80429 = c[0]; 
Value i_80430 = ({ const Value t202107 = get(self, NM(445), SITE(124967)); ({ const Value t202108[] = {Value(function(w13651, "", 1, {size2_80429}, 2))}; invoke(t202107, NM(475), SITE(124968), t202108, uint32_t(1)); }); });
return (less(i_80430, Value(0.0), 0) ? ({ const Value t202109 = get(self, NM(278), SITE(124969)); ({ const Value t202110[] = {size2_80429, size2_80429}; invoke(t202109, NM(1283), SITE(124970), t202110, uint32_t(2)); }); }) : element(({ const Value t202111 = get(self, NM(445), SITE(124971)); ({ const Value t202112[] = {i_80430, Value(1.0)}; invoke(t202111, NM(284), SITE(124972), t202112, uint32_t(2)); }); }), 0.0));
}
// function 120712
Value w13686(const Call& c) { (void)c;   const Value s2_80653 = c.fn->held_()[0];  Value h4_80656 = c[0]; 
return Value((less(s2_80653, get(h4_80656, NM(100), SITE(125339)), 1) && less(s2_80653, Value((num(get(h4_80656, NM(169), SITE(125340))) - 100.0)), 0)));
}
// paint 121242
Value w13727(const Call& c) { (void)c;   const Value life_80984 = c.fn->held_()[0]; const Value K_80977 = c.fn->held_()[1]; const Value a2_80997 = c.fn->held_()[2]; const Value dir_81025 = c.fn->held_()[3]; const Value air_81021 = c.fn->held_()[4]; const Value walk4_81017 = c.fn->held_()[5]; const Value pose3_81018 = c.fn->held_()[6];   
return ({ const Value t203454 = life_80984; ({ const Value t203455[] = {K_80977, ({ const Value t203456 = global(NM(2), SITE(126058)); ({ const Value t203457[] = {({ const Value t203458 = global(NM(2), SITE(126059)); ({ const Value t203459[] = {({ const Value t203460 = global(NM(2), SITE(126060)); ({ const Value t203461[] = {a2_80997}; invoke(t203460, NM(1396), SITE(126061), t203461, uint32_t(1)); }); })}; invoke(t203458, NM(1454), SITE(126062), t203459, uint32_t(1)); }); }), a2_80997, made(SHAPE(4), {dir_81025, (truthy(air_81021) ? ({ 0.0; undefined; }) : walk4_81017), pose3_81018}), (truthy(air_81021) ? made(SHAPE(1932), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t203456, NM(400), SITE(126063), t203457, uint32_t(4)); }); })}; invoke(t203454, NM(1494), SITE(126064), t203455, uint32_t(2)); }); });
}
// function 122261
Value w13809(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0]; const Value back4_81518 = c.fn->held_()[1];  Value q2_81590 = c[0]; 
return ({ const Value t205295 = get(q2_81590, NM(859), SITE(127734)); !truthy(t205295) ? t205295 : Value(({ Value t205294 = add(get(q2_81590, NM(81), SITE(127735)), Value(200.0)); less(t205294, Value(((num(s2_81506) - num(back4_81518)) - 4.0)), 1); })); });
}
// depth 123464
Value w13944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82203 = c[0]; Value c2_82204 = c[1]; 
Value g_82205 = ({ const Value t206549 = x_82203; ({ const Value t206550[] = {Value(0.0), Value(({ Value t206551 = get(c2_82204, NM(198), SITE(128886)); (num(t206551) - num(get(c2_82204, NM(97), SITE(128887)))); })), Value(0.0), Value(({ Value t206552 = get(c2_82204, NM(198), SITE(128888)); (num(t206552) - (num(get(c2_82204, NM(97), SITE(128889))) * 0.35)); }))}; invoke(t206549, NM(225), SITE(128890), t206550, uint32_t(4)); }); });
(void)({ const Value t206553 = g_82205; ({ const Value t206554[] = {Value(0.0), TX(12718)}; invoke(t206553, NM(226), SITE(128891), t206554, uint32_t(2)); }); });
(void)({ const Value t206555 = g_82205; ({ const Value t206556[] = {Value(1.0), TX(1427)}; invoke(t206555, NM(226), SITE(128892), t206556, uint32_t(2)); }); });
(void)({ const Value t206557 = g_82205; set(x_82203, NM(49), t206557, SITE(128893)); t206557; });
(void)({ const Value t206558 = x_82203; invoke(t206558, NM(132), SITE(128894), nullptr, uint32_t(0)); });
(void)({ const Value t206559 = x_82203; ({ const Value t206560[] = {get(c2_82204, NM(0), SITE(128895)), get(c2_82204, NM(198), SITE(128896)), get(c2_82204, NM(97), SITE(128897)), Value(0.0), Value(G.TAU55_3596)}; invoke(t206559, NM(146), SITE(128898), t206560, uint32_t(5)); }); });
(void)({ const Value t206561 = x_82203; invoke(t206561, NM(134), SITE(128899), nullptr, uint32_t(0)); });
return undefined;
}
// felt 123879
Value w13998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207273 = c[0]; if (t207273.undef()) t207273 = Value(0.9); Value w_82560 = t207273; Value t207274 = c[1]; if (t207274.undef()) t207274 = TX(1408); Value col_82561 = t207274; 
Value e_82562 = Value(array());
{ Value u_82563 = add(element(get(get(self, NM(524), SITE(129489)), NM(161), SITE(129490)), 0.0), Value(3.0));
for (; less(u_82563, Value(100.0), 2); (void)(u_82563 = add(u_82563, Value(6.0)))) {
(void)({ const Value t207276 = e_82562; ({ const Value t207277[] = {listed({u_82563, ({ Value t207280 = ({ const Value t207278 = self; ({ const Value t207279[] = {u_82563}; invoke(t207278, NM(38), SITE(129491), t207279, uint32_t(1)); }); }); add(t207280, Value((num(w_82560) * 0.3))); })})}; invoke(t207276, NM(5), SITE(129492), t207277, uint32_t(1)); }); });
} }
(void)({ const Value t207281 = get(self, NM(601), SITE(129493)); ({ const Value t207282[] = {({ const Value t207283 = self; ({ const Value t207284[] = {e_82562, Value(false)}; invoke(t207283, NM(571), SITE(129494), t207284, uint32_t(2)); }); }), w_82560, col_82561, Value(0.95)}; invoke(t207281, NM(156), SITE(129495), t207282, uint32_t(4)); }); });
return undefined;
}
// function 124472
Value w14049(const Call& c) { (void)c;   const Value r_82757 = c.fn->held_()[0];  Value q2_82758 = c[0]; Value i_82759 = c[1]; 
return listed({({ Value t208095 = element(r_82757, 0.0); add(t208095, Value((4.0 * std::cos((num(i_82759) * 0.628))))); }), ({ Value t208096 = element(r_82757, 1.0); add(t208096, Value((4.0 * std::sin((num(i_82759) * 0.628))))); })});
}
// door 125121
Value w14092(const Call& c) { (void)c;     Value D9_82890 = c[0]; 
Value I2_82891 = TX(12947);
(void)({ const Value t208920 = D9_82890; ({ const Value t208921[] = {I2_82891, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t208920, NM(154), SITE(130302), t208921, uint32_t(2)); }); });
(void)({ const Value t208922 = D9_82890; ({ const Value t208923[] = {I2_82891, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t208922, NM(192), SITE(130303), t208923, uint32_t(2)); }); });
(void)({ const Value t208924 = D9_82890; ({ const Value t208925[] = {TX(12948), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t208924, NM(156), SITE(130304), t208925, uint32_t(4)); }); });
(void)({ const Value t208926 = D9_82890; ({ const Value t208927[] = {TX(12949), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t208926, NM(154), SITE(130305), t208927, uint32_t(4)); }); });
(void)({ const Value t208928 = D9_82890; ({ const Value t208929[] = {TX(12950), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t208928, NM(156), SITE(130306), t208929, uint32_t(5)); }); });
(void)({ const Value t208930 = D9_82890; ({ const Value t208931[] = {TX(12951), TX(1408), Value(1.0), Value(1.0)}; invoke(t208930, NM(154), SITE(130307), t208931, uint32_t(4)); }); });
(void)({ const Value t208932 = D9_82890; ({ const Value t208933[] = {TX(12952), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t208932, NM(156), SITE(130308), t208933, uint32_t(5)); }); });
(void)({ const Value t208934 = D9_82890; ({ const Value t208935[] = {({ const Value t208936 = D9_82890; ({ const Value t208937[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t208936, NM(40), SITE(130309), t208937, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t208934, NM(154), SITE(130310), t208935, uint32_t(4)); }); });
(void)({ const Value t208938 = D9_82890; ({ const Value t208939[] = {({ const Value t208940 = D9_82890; ({ const Value t208941[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t208940, NM(40), SITE(130311), t208941, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4), Value(2.0)}; invoke(t208938, NM(306), SITE(130312), t208939, uint32_t(5)); }); });
return undefined;
}
// function 125807
Value w14156(const Call& c) { (void)c;   const Value x_83131 = c.fn->held_()[0];  Value a2_83157 = c[0]; Value b_83158 = c[1]; Value r_83159 = c[2]; Value s2_83160 = c[3]; 
if (less(r_83159, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t209819 = x_83131; ({ const Value t209820[] = {add(a2_83157, Value((num(r_83159) * std::cos((-2.9))))), add(b_83158, Value((num(s2_83160) * std::sin((-2.9)))))}; invoke(t209819, NM(139), SITE(130976), t209820, uint32_t(2)); }); });
(void)({ const Value t209821 = x_83131; ({ const Value t209822[] = {a2_83157, b_83158, r_83159, s2_83160, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t209821, NM(133), SITE(130977), t209822, uint32_t(7)); }); });
return undefined;
}
// television 126072
Value w14232(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_3748;
}
// wallfan 126077
Value w14237(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_3750;
}
// r 126176
Value w14249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83208 = c[0]; Value b_83209 = c[1]; Value w_83210 = c[2]; Value h4_83211 = c[3]; Value f3_83212 = c[4]; Value t209888 = c[5]; if (t209888.undef()) t209888 = Value(1.0); Value s2_83213 = t209888; Value t209889 = c[6]; if (t209889.undef()) t209889 = Value(0.0); Value r_83214 = t209889; Value lw_83215 = c[7]; 
Value x_83216 = get(self, NM(0), SITE(131023));
(void)({ const Value t209890 = x_83216; invoke(t209890, NM(132), SITE(131024), nullptr, uint32_t(0)); });
if (truthy(r_83214)) {
(void)({ const Value t209891 = x_83216; ({ const Value t209892[] = {a2_83208, b_83209, w_83210, h4_83211, r_83214}; invoke(t209891, NM(1468), SITE(131025), t209892, uint32_t(5)); }); });
} else {
(void)({ const Value t209893 = x_83216; ({ const Value t209894[] = {a2_83208, b_83209, w_83210, h4_83211}; invoke(t209893, NM(227), SITE(131026), t209894, uint32_t(4)); }); });
}
if (truthy(f3_83212)) {
{
(void)({ const Value t209895 = f3_83212; set(x_83216, NM(49), t209895, SITE(131027)); t209895; });
(void)({ const Value t209896 = x_83216; invoke(t209896, NM(134), SITE(131028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209897 = self; ({ const Value t209898[] = {s2_83213, lw_83215}; invoke(t209897, NM(196), SITE(131029), t209898, uint32_t(2)); }); });
return undefined;
}
// jacket 126773
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value p_83468 = c[0]; 
(void)({ const Value t210604 = p_83468; ({ const Value t210605[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL6_3709}; invoke(t210604, NM(80), SITE(131430), t210605, uint32_t(4)); }); });
(void)({ const Value t210606 = p_83468; ({ const Value t210607[] = {TX(13095), ({ const Value t210608 = p_83468; ({ const Value t210609[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(13096)}), listed({Value(0.5), TX(13097)}), listed({Value(1.0), TX(13098)})}; invoke(t210608, NM(192), SITE(131431), t210609, uint32_t(7)); }); })}; invoke(t210606, NM(755), SITE(131432), t210607, uint32_t(2)); }); });
(void)({ const Value t210610 = p_83468; ({ const Value t210611[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(13099), Value(0.012)}; invoke(t210610, NM(156), SITE(131433), t210611, uint32_t(3)); }); });
(void)({ const Value t210612 = p_83468; ({ const Value t210613[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2275)}; invoke(t210612, NM(97), SITE(131434), t210613, uint32_t(5)); }); });
(void)({ const Value t210614 = p_83468; ({ const Value t210615[] = {TX(13100), Value((-0.1)), Value(0.508), Value(0.034), TX(3534)}; invoke(t210614, NM(93), SITE(131435), t210615, uint32_t(5)); }); });
(void)({ const Value t210616 = p_83468; ({ const Value t210617[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(13101), Value(0.01)}; invoke(t210616, NM(156), SITE(131436), t210617, uint32_t(3)); }); });
(void)({ const Value t210618 = p_83468; ({ const Value t210619[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(13101), Value(0.01)}; invoke(t210618, NM(156), SITE(131437), t210619, uint32_t(3)); }); });
return undefined;
}
// function 126952
Value w14354(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83572 = c.fn->held_()[0]; const Value r_83569 = c.fn->held_()[1];  Value p2_83573 = c[0]; 
if (equal(n3_83572, Value(0.0))) {
(void)({ const Value t210897 = p2_83573; ({ const Value t210898[] = {({ const Value t210899[] = {r_83569}; call(G.hex9_3780, undefined, t210899, uint32_t(1)); }), TX(2428), G.INK6_3773, Value(0.003)}; invoke(t210897, NM(571), SITE(131593), t210898, uint32_t(4)); }); });
}
if (equal(n3_83572, Value(1.0))) {
{
(void)({ const Value t210900 = p2_83573; ({ const Value t210901[] = {Value(0.0), Value(0.0), r_83569, TX(2403), G.INK6_3773, Value(0.003)}; invoke(t210900, NM(80), SITE(131594), t210901, uint32_t(6)); }); });
(void)({ const Value t210902 = p2_83573; ({ const Value t210903[] = {({ const Value t210904[] = {Value((num(r_83569) * 0.48))}; call(G.hex9_3780, undefined, t210904, uint32_t(1)); }), TX(4060), Value(0.0)}; invoke(t210902, NM(571), SITE(131595), t210903, uint32_t(3)); }); });
}
}
if (equal(n3_83572, Value(2.0))) {
{
(void)({ const Value t210905 = p2_83573; ({ const Value t210906[] = {Value(0.0), Value(0.0), r_83569, TX(2427), G.INK6_3773, Value(0.003)}; invoke(t210905, NM(80), SITE(131596), t210906, uint32_t(6)); }); });
(void)({ const Value t210907 = p2_83573; ({ const Value t210908[] = {listed({listed({Value(((-num(r_83569)) * 0.7)), Value(((-num(r_83569)) * 0.3))}), listed({Value((num(r_83569) * 0.7)), Value((num(r_83569) * 0.3))})}), TX(4063), Value((num(r_83569) * 0.34))}; invoke(t210907, NM(156), SITE(131597), t210908, uint32_t(3)); }); });
}
}
if (equal(n3_83572, Value(3.0))) {
{
(void)({ const Value t210909 = p2_83573; ({ const Value t210910[] = {Value(0.0), Value(0.0), Value((num(r_83569) * 0.6)), TX(4061), G.INK6_3773, Value(0.003)}; invoke(t210909, NM(80), SITE(131598), t210910, uint32_t(6)); }); });
for (Walk t210911(listed({Value((-1.0)), Value(1.0)})); t210911.next();) { Value d_83574 = t210911.now();
(void)({ const Value t210912 = p2_83573; ({ const Value t210913[] = {Value(((num(d_83574) * num(r_83569)) * 1.12)), Value((num(r_83569) * 0.3)), Value((num(r_83569) * 0.7)), Value((num(r_83569) * 0.45)), TX(4062), G.INK6_3773, Value(0.003)}; invoke(t210912, NM(586), SITE(131599), t210913, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 127580
Value w14410(const Call& c) { (void)c;     Value p_83828 = c[0]; 
return ({ const Value t211372 = ({ const Value t211370 = p_83828; ({ const Value t211371[] = {TX(25)}; invoke(t211370, NM(45), SITE(131918), t211371, uint32_t(1)); }); }); ({ const Value t211373[] = {Value(function(w14411, "", 1, {}, 2))}; invoke(t211372, NM(41), SITE(131919), t211373, uint32_t(1)); }); });
}
// spray 127809
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value o_83918 = c[0]; Value u_83919 = c[1]; 
(void)({ const Value t211556[] = {o_83918, Value((G.STAND2_3829 - 0.1)), Value(9.0), Value(8.0), TX(900), TX(661)}; call(G.pose2_3845, undefined, t211556, uint32_t(6)); });
(void)({ const double t211557 = 0.24; put(o_83918, Value(3.0), Value(t211557)); t211557; });
(void)({ const double t211558 = (-0.26); put(o_83918, Value(6.0), Value(t211558)); t211558; });
(void)({ const double t211559 = ((-18.0) * G.D5_3805); put(o_83918, Value(8.0), Value(t211559)); t211559; });
(void)({ const double t211560 = (G.AN_3825 + 0.05); put(o_83918, Value(7.0), Value(t211560)); t211560; });
(void)({ const Value t211561 = o_83918; const Value t211562 = Value(11.0); const Value t211563 = element(t211561, t211562); const Value t211564 = add(t211563, Value((0.05 * std::sin((num(u_83919) * 2.7))))); put(t211561, t211562, t211564); t211564; });
(void)({ const Value t211565 = o_83918; const Value t211566 = Value(12.0); const Value t211567 = element(t211565, t211566); const Value t211568 = add(t211567, Value((0.06 * std::sin((num(u_83919) * 3.9))))); put(t211565, t211566, t211568); t211568; });
return undefined;
}
// P14 130556
Value f14614(double u_85181, double v_85182, double w_85183, Value E12_85184, Value E2_85185, Value E32_85186, double dx_85156, double dy_85157, double dz_85158) { 
return listed({Value(({ double t215489 = ({ double t215488 = (dx_85156 + (num(element(E12_85184, 0.0)) * u_85181)); (t215488 + (num(element(E2_85185, 0.0)) * v_85182)); }); (t215489 + (num(element(E32_85186, 0.0)) * w_85183)); })), Value(({ double t215491 = ({ double t215490 = (dy_85157 + (num(element(E12_85184, 1.0)) * u_85181)); (t215490 + (num(element(E2_85185, 1.0)) * v_85182)); }); (t215491 + (num(element(E32_85186, 1.0)) * w_85183)); })), Value(({ double t215493 = ({ double t215492 = (dz_85158 + (num(element(E12_85184, 2.0)) * u_85181)); (t215492 + (num(element(E2_85185, 2.0)) * v_85182)); }); (t215493 + (num(element(E32_85186, 2.0)) * w_85183)); }))});
}
// function 131895
Value w14765(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_85758 = c.fn->held_()[0];  Value inp_85785 = c[0]; 
Value k_85786 = get(get(inp_85785, NM(2224), SITE(137161)), NM(107), SITE(137162)); double g_85787 = ((equal(element(k_85786, 0.0), TX(1340)) && less(lengthOf(k_85786, SITE(137164)), Value(4.0), 0)) ? num(({ const Value t217293 = k_85786; ({ const Value t217294[] = {Value(1.0)}; invoke(t217293, NM(187), SITE(137163), t217294, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t217296 = ((g_85787 >= 0.0) ? ({ const Value t217295 = element(get(t_85758, NM(2168), SITE(137165)), g_85787); !t217295.none() ? t217295 : Value(1.0); }) : element(t_85758, k_85786)); set(inp_85785, NM(470), t217296, SITE(137166)); t217296; });
(void)({ const Value t217297 = Value(function(w14766, "", 0, {Value(g_85787), inp_85785, t_85758, k_85786, self}, 2)); set(inp_85785, NM(3315), t217297, SITE(137167)); t217297; });
return undefined;
}
// lim2 132206
Value w14791(const Call& c) { (void)c;     Value x_85869 = c[0]; Value t217518 = c[1]; if (t217518.undef()) t217518 = Value(0.0); Value a2_85870 = t217518; Value t217519 = c[2]; if (t217519.undef()) t217519 = Value(1.0); Value b_85871 = t217519; 
return (less(x_85869, a2_85870, 0) ? a2_85870 : (less(x_85869, b_85871, 1) ? b_85871 : x_85869));
}
// alarmed 132571
Value w14815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t217923 = get(self, NM(907), SITE(137795)); ({ const Value t217922 = ({ Value t217921 = add(get(self, NM(93), SITE(137793)), Value(4.0)); add(t217921, Value((3.0 * num(({ const Value t217920 = self; invoke(t217920, NM(1274), SITE(137794), nullptr, uint32_t(0)); }))))); }); set(t217923, NM(3362), t217922, SITE(137796)); t217922; }); });
(void)({ const double t217924 = 0.0; set(get(self, NM(907), SITE(137797)), NM(3363), Value(t217924), SITE(137798)); t217924; });
return undefined;
}
// function 133146
Value w14892(const Call& c) { (void)c;   const Value g_86169 = c.fn->held_()[0]; const Value s2_86168 = c.fn->held_()[1];   
{ try {
(void)({ const Value t218914 = g_86169; invoke(t218914, NM(3313), SITE(138781), nullptr, uint32_t(0)); });
(void)({ const Value t218915 = s2_86168; invoke(t218915, NM(3313), SITE(138782), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218913) { (void)t218913; 
} }
return undefined;
}
// week 133239
Value w14901(const Call& c) { (void)c;     Value e_86206 = c[0]; 
return Value(((less(get(e_86206, NM(1789), SITE(138903)), Value(0.0), 1) && less(get(e_86206, NM(1789), SITE(138904)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 133272
Value w14931(const Call& c) { Globals& G = *now_; (void)c;     Value e_86238 = c[0]; 
return Value((({ double t219299 = ({ Value t219296 = ({ const Value t219294[] = {e_86238, TX(6071), TX(12723), TX(6074)}; call(G.at9_3975, undefined, t219294, uint32_t(4)); }); (num(t219296) * num(({ Value t219295 = get(e_86238, NM(292), SITE(139028)); add(t219295, Value((0.8 * num(get(e_86238, NM(3415), SITE(139029)))))); }))); }); (t219299 * num(add(Value(0.25), ({ const Value t219297 = e_86238; ({ const Value t219298[] = {Value(35.0), Value(130.0)}; invoke(t219297, NM(368), SITE(139030), t219298, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133388
Value w15037(const Call& c) { Globals& G = *now_; (void)c;     Value e_86344 = c[0]; 
return Value((({ double t220038 = ({ Value t220036 = ({ Value t220034 = ({ const Value t220030 = e_86344; ({ const Value t220031[] = {Value(1800.0)}; invoke(t220030, NM(173), SITE(139380), t220031, uint32_t(1)); }); }); add(t220034, Value((0.5 * num(({ const Value t220032 = e_86344; ({ const Value t220033[] = {TX(97)}; invoke(t220032, NM(6), SITE(139381), t220033, uint32_t(1)); }); }))))); }); (num(t220036) * num(({ const Value t220035[] = {e_86344}; call(G.work_3978, undefined, t220035, uint32_t(1)); }))); }); (t220038 * num(({ const Value t220037[] = {get(e_86344, NM(70), SITE(139382)), Value((-4.0)), Value(3.0)}; call(G.up3_3973, undefined, t220037, uint32_t(3)); }))); }) * 0.5));
}
// function 133414
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value e_86370 = c[0]; 
return Value((({ Value t220281 = ({ const Value t220278[] = {e_86370, TX(7656), TX(6575)}; call(G.at9_3975, undefined, t220278, uint32_t(3)); }); (num(t220281) * num(({ const Value t220279 = e_86370; ({ const Value t220280[] = {Value(6.0), Value(14.0)}; invoke(t220279, NM(350), SITE(139479), t220280, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133569
Value w15158(const Call& c) { (void)c;     Value e_86473 = c[0]; 
return Value(({ double t220771 = ({ double t220770 = ({ Value t220767 = ({ const Value t220763 = e_86473; ({ const Value t220764[] = {TX(191), TX(1654), TX(13486)}; invoke(t220763, NM(6), SITE(139724), t220764, uint32_t(3)); }); }); (num(t220767) * num(({ const Value t220765 = e_86473; ({ const Value t220766[] = {Value(3.0), Value(8.0)}; invoke(t220765, NM(350), SITE(139725), t220766, uint32_t(2)); }); }))); }); (t220770 * num(({ const Value t220768 = e_86473; ({ const Value t220769[] = {Value(65.0), Value(310.0)}; invoke(t220768, NM(368), SITE(139726), t220769, uint32_t(2)); }); }))); }); (t220771 * (truthy(get(e_86473, NM(3417), SITE(139727))) ? 0.05 : 0.4)); }));
}
// function 133630
Value w15214(const Call& c) { (void)c;     Value e_86529 = c[0]; 
return Value((({ Value t221120 = ({ const Value t221117 = e_86529; ({ const Value t221118[] = {TX(97), TX(168)}; invoke(t221117, NM(6), SITE(139929), t221118, uint32_t(2)); }); }); (num(t221120) * num(({ Value t221119 = get(e_86529, NM(223), SITE(139930)); add(t221119, get(e_86529, NM(3415), SITE(139931))); }))); }) * 0.4));
}
// function 133647
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value e_86545 = c[0]; 
return Value(({ double t221248 = ({ double t221245 = ({ Value t221243 = ({ const Value t221239 = e_86545; ({ const Value t221240[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t221239, NM(368), SITE(139996), t221240, uint32_t(3)); }); }); (num(t221243) * num(({ const Value t221241 = e_86545; ({ const Value t221242[] = {TX(168)}; invoke(t221241, NM(6), SITE(139997), t221242, uint32_t(1)); }); }))); }); (t221245 * num(({ const Value t221244[] = {get(e_86545, NM(237), SITE(139998)), Value(0.8), Value(2.5)}; call(G.up4_3995, undefined, t221244, uint32_t(3)); }))); }); (t221248 * num(({ Value t221247 = ({ Value t221246 = get(e_86545, NM(223), SITE(139999)); add(t221246, get(e_86545, NM(3415), SITE(140000))); }); add(t221247, Value((0.4 * num(get(e_86545, NM(292), SITE(140001)))))); }))); }));
}
// function 133654
Value w15236(const Call& c) { (void)c;     Value e_86551 = c[0]; 
return Value((({ double t221285 = ({ Value t221282 = ({ const Value t221278 = e_86551; ({ const Value t221279[] = {TX(13503), TX(1904)}; invoke(t221278, NM(6), SITE(140014), t221279, uint32_t(2)); }); }); (num(t221282) * num(({ const Value t221280 = e_86551; ({ const Value t221281[] = {Value((-2.0)), Value(3.0)}; invoke(t221280, NM(350), SITE(140015), t221281, uint32_t(2)); }); }))); }); (t221285 * num(add(Value(0.3), ({ const Value t221283 = e_86551; ({ const Value t221284[] = {Value(35.0), Value(200.0)}; invoke(t221283, NM(368), SITE(140016), t221284, uint32_t(2)); }); })))); }) * 1.4));
}
// lim6 135465
Value w15466(const Call& c) { (void)c;     Value v_87400 = c[0]; Value a2_87401 = c[1]; Value b_87402 = c[2]; 
return Value(Jmax(num(a2_87401), Jmin(num(b_87402), num(v_87400))));
}
// poll 138694
Value w15790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88840 = c[0]; 
Value p_88841 = ({ const Value t228844 = self; invoke(t228844, NM(326), SITE(147300), nullptr, uint32_t(0)); });
if (!truthy(p_88841)) {
{
if (truthy(get(self, NM(171), SITE(147301)))) {
{
(void)({ const bool t228845 = false; set(self, NM(171), Value(t228845), SITE(147302)); t228845; });
(void)({ const Value t228846 = self; invoke(t228846, NM(3578), SITE(147303), nullptr, uint32_t(0)); });
(void)({ const Value t228847 = get(self, NM(155), SITE(147304)); ({ const Value t228848[] = {Value(false)}; invoke(t228847, NM(1094), SITE(147305), t228848, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(171), SITE(147306))) || ({ Value t228849 = get(p_88841, NM(1), SITE(147307)); !equal(t228849, get(self, NM(1), SITE(147308))); }))) {
{
(void)({ const Value t228850 = get(p_88841, NM(1), SITE(147309)); set(self, NM(1), t228850, SITE(147310)); t228850; });
(void)({ const bool t228851 = true; set(self, NM(171), Value(t228851), SITE(147311)); t228851; });
(void)({ const bool t228852 = equal(get(p_88841, NM(3579), SITE(147312)), TX(13783)); set(self, NM(2383), Value(t228852), SITE(147313)); t228852; });
(void)({ const Value t228853 = Value(object()); set(self, NM(433), t228853, SITE(147314)); t228853; });
(void)({ const Value t228854 = get(p_88841, NM(3577), SITE(147315)); ({ const Value t228855[] = {Value(function(w15791, "", 2, {self}, 2))}; invoke(t228854, NM(12), SITE(147316), t228855, uint32_t(1)); }); });
(void)({ const Value t228856 = Value(object()); set(self, NM(1205), t228856, SITE(147317)); t228856; });
(void)({ const Value t228859 = ({ const Value t228857 = get(p_88841, NM(2393), SITE(147318)); ({ const Value t228858[] = {Value(function(w15792, "", 1, {}, 2))}; invoke(t228857, NM(41), SITE(147319), t228858, uint32_t(1)); }); }); set(self, NM(3580), t228859, SITE(147320)); t228859; });
(void)({ const Value t228860 = get(self, NM(155), SITE(147321)); ({ const Value t228861[] = {Value(true)}; invoke(t228860, NM(1094), SITE(147322), t228861, uint32_t(1)); }); });
}
}
Value now3_88842 = Value(object()); Value code_88843 = Value(function(w15793, "code", 1, {p_88841, self}, 2));
if (truthy(get(self, NM(822), SITE(147323)))) {
{
(void)({ const Value t228863 = self; Value t228862 = get(t228863, NM(799), SITE(147324)); if (!truthy(t228862)) { t228862 = made(SHAPE(2216), {({ const Value t228864 = get(p_88841, NM(2393), SITE(147326)); ({ const Value t228865[] = {Value(function(w15794, "", 1, {}, 2))}; invoke(t228864, NM(41), SITE(147327), t228865, uint32_t(1)); }); }), ({ Arr* t228866 = array(1); spread(t228866, get(p_88841, NM(3577), SITE(147328))); Value{t228866}; })}); set(t228863, NM(799), t228862, SITE(147325)); } t228862; });
Box* hit2_88849 = box(null);
(void)({ const Value t228867 = get(p_88841, NM(2393), SITE(147329)); ({ const Value t228868[] = {Value(function(w15795, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_88849), 0), self}, 2))}; invoke(t228867, NM(12), SITE(147330), t228868, uint32_t(1)); }); });
(void)({ const Value t228869 = get(p_88841, NM(3577), SITE(147331)); ({ const Value t228870[] = {Value(function(w15796, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_88849), 0), self}, 2))}; invoke(t228869, NM(12), SITE(147332), t228870, uint32_t(1)); }); });
if (truthy(hit2_88849->v)) {
{
Value f3_88855 = get(self, NM(822), SITE(147333));
(void)({ const Value t228871 = null; set(self, NM(822), t228871, SITE(147334)); t228871; });
(void)({ const bool t228872 = true; set(self, NM(474), Value(t228872), SITE(147335)); t228872; });
(void)({ const Value t228873[] = {hit2_88849->v}; call(f3_88855, undefined, t228873, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(155), SITE(147336)), NM(180), SITE(147337)))) {
{
Value l_88856 = ({ const Value t228878 = ({ const Value t228876 = ({ const Value t228874 = get(p_88841, NM(2393), SITE(147338)); ({ const Value t228875[] = {Value(function(w15797, "", 2, {}, 2))}; invoke(t228874, NM(41), SITE(147339), t228875, uint32_t(1)); }); }); ({ const Value t228877[] = {Value(function(w15798, "", 1, {}, 2))}; invoke(t228876, NM(4), SITE(147340), t228877, uint32_t(1)); }); }); invoke(t228878, NM(42), SITE(147341), nullptr, uint32_t(0)); });
if (!equal(l_88856, get(self, NM(180), SITE(147342)))) {
{
(void)({ const Value t228879 = l_88856; set(self, NM(180), t228879, SITE(147343)); t228879; });
(void)({ const Value t228880 = get(self, NM(155), SITE(147344)); ({ const Value t228881[] = {(truthy(l_88856) ? ({ const Value t228882 = l_88856; ({ const Value t228883[] = {TX(25)}; invoke(t228882, NM(45), SITE(147345), t228883, uint32_t(1)); }); }) : Value(array()))}; invoke(t228880, NM(180), SITE(147346), t228881, uint32_t(1)); }); });
}
}
}
}
Value any2_88844 = ({ const Value t228884 = get(p_88841, NM(2393), SITE(147347)); ({ const Value t228885[] = {Value(function(w15799, "", 1, {}, 2))}; invoke(t228884, NM(8), SITE(147348), t228885, uint32_t(1)); }); });
if (truthy(get(self, NM(474), SITE(147349)))) {
{
if (truthy(any2_88844)) {
return undefined;
}
(void)({ const bool t228886 = false; set(self, NM(474), Value(t228886), SITE(147350)); t228886; });
}
}
if (truthy(({ const Value t228887 = get(self, NM(155), SITE(147351)); invoke(t228887, NM(2246), SITE(147352), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3581), SITE(147353)))) {
{
(void)({ const bool t228888 = true; set(self, NM(3581), Value(t228888), SITE(147354)); t228888; });
(void)({ const Value t228889 = self; invoke(t228889, NM(3578), SITE(147355), nullptr, uint32_t(0)); });
(void)({ const Value t228890 = any2_88844; set(self, NM(474), t228890, SITE(147356)); t228890; });
if (truthy(any2_88844)) {
return undefined;
}
}
}
(void)({ const Value t228891 = self; ({ const Value t228892[] = {p_88841, dt_88840}; invoke(t228891, NM(2246), SITE(147357), t228892, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3581), SITE(147358)))) {
{
(void)({ const bool t228893 = false; set(self, NM(3581), Value(t228893), SITE(147359)); t228893; });
(void)({ const Value t228894 = Value(object()); set(self, NM(1205), t228894, SITE(147360)); t228894; });
(void)({ const Value t228895 = any2_88844; set(self, NM(474), t228895, SITE(147361)); t228895; });
if (truthy(any2_88844)) {
return undefined;
}
}
}
for (Walk t228896(listed({TX(4426), TX(4490)})); t228896.next();) { Value n3_88861 = t228896.now();
{
Value v_88862 = ({ const Value t228897 = self; ({ const Value t228898[] = {p_88841, n3_88861, dt_88840}; invoke(t228897, NM(3582), SITE(147362), t228898, uint32_t(3)); }); });
if (((std::fabs((num(v_88862) - num(({ const Value t228899 = element(get(self, NM(141), SITE(147363)), n3_88861); truthy(t228899) ? t228899 : Value(0.0); })))) > 0.004) || (!equal(v_88862, element(get(self, NM(141), SITE(147364)), n3_88861)) && (equal(v_88862, Value(0.0)) || equal(v_88862, Value(1.0)))))) {
{
(void)({ const Value t228900 = v_88862; put(get(self, NM(141), SITE(147365)), n3_88861, t228900); t228900; });
(void)({ const Value t228901 = get(self, NM(155), SITE(147366)); ({ const Value t228902[] = {n3_88861, v_88862}; invoke(t228901, NM(517), SITE(147367), t228902, uint32_t(2)); }); });
}
}
}
}
{
Value v_88863 = ({ const Value t228903[] = {Value(((num(({ const Value t228904 = self; ({ const Value t228905[] = {p_88841, get(get(self, NM(41), SITE(147368)), NM(522), SITE(147369))}; invoke(t228904, NM(1593), SITE(147370), t228905, uint32_t(2)); }); })) - 0.12) / 0.8))}; call(G.clamp26_4113, undefined, t228903, uint32_t(1)); });
if (((std::fabs((num(v_88863) - num(({ const Value t228906 = get(get(self, NM(141), SITE(147371)), NM(522), SITE(147372)); truthy(t228906) ? t228906 : Value(0.0); })))) > 0.02) || (!equal(v_88863, ({ const Value t228907 = get(get(self, NM(141), SITE(147373)), NM(522), SITE(147374)); truthy(t228907) ? t228907 : Value(0.0); })) && (equal(v_88863, Value(0.0)) || equal(v_88863, Value(1.0)))))) {
{
(void)({ const Value t228908 = v_88863; set(get(self, NM(141), SITE(147375)), NM(522), t228908, SITE(147376)); t228908; });
(void)({ const Value t228909 = get(self, NM(155), SITE(147377)); ({ const Value t228910[] = {TX(4336), v_88863}; invoke(t228909, NM(517), SITE(147378), t228910, uint32_t(2)); }); });
}
}
}
for (Keys t228911(get(self, NM(41), SITE(147379))); t228911.next();) { Value a2_88864 = t228911.now();
if (((!equal(a2_88864, TX(4426)) && !equal(a2_88864, TX(4490))) && !equal(a2_88864, TX(4336)))) {
{
(void)({ const Value t228913 = ({ const Value t228912[] = {element(get(self, NM(41), SITE(147380)), a2_88864)}; call(code_88843, undefined, t228912, uint32_t(1)); }); put(now3_88842, a2_88864, t228913); t228913; });
if (truthy(({ const Value t228914 = element(now3_88842, a2_88864); !truthy(t228914) ? t228914 : Value(!truthy(element(get(self, NM(1205), SITE(147381)), a2_88864))); }))) {
(void)({ Value t228916; t228916 = ({ const Value t228917 = element(get(get(self, NM(155), SITE(147382)), NM(1868), SITE(147383)), a2_88864); if (t228917.none()) goto L228915; const Value t228918 = get(t228917, NM(730), SITE(147384)); if (t228918.none()) goto L228915; call(t228918, t228917, nullptr, uint32_t(0)); }); L228915: t228916; });
}
if (truthy(({ const bool t228919 = !truthy(element(now3_88842, a2_88864)); !t228919 ? Value(t228919) : element(get(self, NM(1205), SITE(147385)), a2_88864); }))) {
(void)({ Value t228921; t228921 = ({ const Value t228922 = element(get(get(self, NM(155), SITE(147386)), NM(1868), SITE(147387)), a2_88864); if (t228922.none()) goto L228920; const Value t228923 = get(t228922, NM(603), SITE(147388)); if (t228923.none()) goto L228920; call(t228923, t228922, nullptr, uint32_t(0)); }); L228920: t228921; });
}
}
}
}
(void)({ const Value t228924 = now3_88842; set(self, NM(1205), t228924, SITE(147389)); t228924; });
return undefined;
}
// function 138954
Value w15818(const Call& c) { (void)c;      
return undefined;
}
// expected 139864
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89063 = c[0]; Value t229341 = c[1]; if (t229341.undef()) t229341 = Value(2.0); Value dist_89064 = t229341; 
Value l_89065 = ({ const Value t229342[] = {car3_89063, dist_89064}; call(G.lastRuns_4221, undefined, t229342, uint32_t(2)); });
if (less(lengthOf(l_89065, SITE(147718)), Value(2.0), 3)) {
return f15892(l_89065);
}
for (Walk t229343(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t229343.next();) { Value d_89071 = t229343.now();
if (!equal(d_89071, dist_89064)) {
{
Value o_89072 = ({ const Value t229344[] = {car3_89063, d_89071}; call(G.lastRuns_4221, undefined, t229344, uint32_t(2)); });
if (less(lengthOf(o_89072, SITE(147719)), Value(2.0), 3)) {
return Value((({ double t229348 = ({ Value t229346 = f15892(o_89072); (num(t229346) * num(element(get(({ Value t229345 = G.T3_4148; element(t229345, get(car3_89063, NM(78), SITE(147720))); }), NM(1774), SITE(147721)), dist_89064))); }); (t229348 / num(element(get(({ Value t229347 = G.T3_4148; element(t229347, get(car3_89063, NM(78), SITE(147722))); }), NM(1774), SITE(147723)), d_89071))); }) * 1.004));
}
}
}
}
if (truthy(lengthOf(l_89065, SITE(147724)))) {
return element(l_89065, 0.0);
}
double w_89067 = std::sin(({ double t229353 = ({ double t229351 = (num((equal(get(car3_89063, NM(1), SITE(147726)), TX(13799)) ? Value(7.0) : ({ const Value t229349 = get(car3_89063, NM(1), SITE(147725)); truthy(t229349) ? t229349 : Value(1.0); }))) * 12.9898); (t229351 + (num(lengthOf(({ const Value t229350[] = {car3_89063}; call(G.setting_4219, undefined, t229350, uint32_t(1)); }), SITE(147727))) * 4.1)); }); (t229353 + (num(({ const Value t229352 = get(car3_89063, NM(1811), SITE(147728)); truthy(t229352) ? t229352 : Value(1.0); })) * 31.0)); }));
return Value(({ double t229355 = f4384(car3_89063, dist_89064, undefined); (t229355 * (1.0 + ((0.01 + (0.02 * w_89067)) * (1.0 - (num(({ const Value t229354 = get(car3_89063, NM(1863), SITE(147729)); truthy(t229354) ? t229354 : Value(0.0); })) / 100.0))))); }));
}
// function 139940
Value w15909(const Call& c) { (void)c;     Value x_89102 = c[0]; Value y_89103 = c[1]; 
return Value((num(y_89103) - num(x_89102)));
}
// function 139973
Value w15914(const Call& c) { (void)c;   const Value n3_89113 = c.fn->held_()[0];  Value h4_89114 = c[0]; 
return Value(equal(get(h4_89114, NM(86), SITE(147772)), n3_89113));
}
// function 139997
Value w15930(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_89132 = c.fn->held_()[0];  Value x_89133 = c[0]; 
return ({ const bool t229471 = (!truthy(get(x_89133, NM(1763), SITE(147802))) && !truthy(get(x_89133, NM(1784), SITE(147803)))); !t229471 ? Value(t229471) : ({ const Value t229470[] = {car3_89132, x_89133}; call(G.plain10_4253, undefined, t229470, uint32_t(2)); }); });
}
// ok 140395
Value w16019(const Call& c) { (void)c;     Value s2_89223 = c[0]; 
return ({ const Value t229650 = get(s2_89223, NM(1363), SITE(147953)); ({ const Value t229651[] = {Value(function(w16020, "", 1, {s2_89223}, 2))}; invoke(t229650, NM(8), SITE(147954), t229651, uint32_t(1)); }); });
}
// look 140711
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89340 = c[0]; Value id_89341 = c[1]; 
(void)({ const Value t230041[] = {s2_89340}; call(G.free2_4290, undefined, t230041, uint32_t(1)); });
Value c2_89342 = ({ const Value t230042[] = {s2_89340, id_89341}; call(G.own7_4226, undefined, t230042, uint32_t(2)); });
(void)({ const Value t230043[] = {({ const Value t230047 = ({ const Value t230044 = c2_89342; !truthy(t230044) ? t230044 : Value(!truthy(get(c2_89342, NM(1804), SITE(148243)))); }); !truthy(t230047) ? t230047 : Value(({ Value t230046 = get(c2_89342, NM(892), SITE(148244)); less(t230046, ({ const Value t230045[] = {s2_89340}; call(G.stamp2_4225, undefined, t230045, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230043, uint32_t(2)); });
if (truthy(get(c2_89342, NM(1818), SITE(148245)))) {
{
(void)({ const Value t230048 = G.W5_4348; ({ const Value t230049[] = {s2_89340, c2_89342, TX(2727)}; invoke(t230048, NM(1792), SITE(148246), t230049, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230050[] = {s2_89340}; call(G.evening_4291, undefined, t230050, uint32_t(1)); });
(void)({ const Value t230051[] = {c2_89342, Value(0.05)}; call(G.learn_4244, undefined, t230051, uint32_t(2)); });
double n3_89343 = 0.0;
for (Walk t230052(get(c2_89342, NM(1801), SITE(148247))); t230052.next();) { Value x_89344 = t230052.now();
{
if (truthy(({ const bool t230054 = !truthy(get(x_89344, NM(1784), SITE(148248))); !t230054 ? Value(t230054) : ({ const Value t230053[] = {c2_89342, x_89344}; call(G.plain10_4253, undefined, t230053, uint32_t(2)); }); }))) {
{
(void)({ const bool t230055 = true; set(x_89344, NM(1784), Value(t230055), SITE(148249)); t230055; });
(n3_89343 = (n3_89343 + 1.0));
}
}
if (truthy(({ const Value t230056 = get(x_89344, NM(1784), SITE(148250)); !truthy(t230056) ? t230056 : Value(!truthy(get(x_89344, NM(1763), SITE(148251)))); }))) {
{
(void)({ const Value t230060 = ({ const Value t230057[] = {({ Value t230059 = add(({ const Value t230058 = get(x_89344, NM(86), SITE(148252)); truthy(t230058) ? t230058 : Value(0.0); }), Value(0.1)); add(t230059, Value(((0.5 * num(get(c2_89342, NM(1863), SITE(148253)))) / 100.0))); })}; call(G.r2_4129, undefined, t230057, uint32_t(1)); }); set(x_89344, NM(86), t230060, SITE(148254)); t230060; });
if ((less(get(c2_89342, NM(1863), SITE(148255)), Value(70.0), 3) || less(get(x_89344, NM(86), SITE(148256)), Value(1.0), 3))) {
{
(void)({ const bool t230061 = true; set(x_89344, NM(1763), Value(t230061), SITE(148257)); t230061; });
(n3_89343 = (n3_89343 + 1.0));
}
}
}
}
}
}
(void)({ const Value t230063 = ({ const Value t230062[] = {s2_89340}; call(G.stamp2_4225, undefined, t230062, uint32_t(1)); }); set(c2_89342, NM(1813), t230063, SITE(148258)); t230063; });
if (truthy(n3_89343)) {
(void)({ const Value t230064[] = {s2_89340, glue({TX(13922), ({ const Value t230065[] = {get(c2_89342, NM(78), SITE(148259))}; call(G.the_4153, undefined, t230065, uint32_t(1)); }), TX(2582), ({ const Value t230072 = ({ const Value t230070 = ({ const Value t230068 = ({ const Value t230066 = get(c2_89342, NM(1801), SITE(148260)); ({ const Value t230067[] = {Value(function(w16077, "", 1, {}, 2))}; invoke(t230066, NM(4), SITE(148261), t230067, uint32_t(1)); }); }); ({ const Value t230069[] = {Value(function(w16078, "", 1, {s2_89340, c2_89342}, 2))}; invoke(t230068, NM(41), SITE(148262), t230069, uint32_t(1)); }); }); ({ const Value t230071[] = {Value((-2.0))}; invoke(t230070, NM(187), SITE(148263), t230071, uint32_t(1)); }); }); ({ const Value t230073[] = {TX(183)}; invoke(t230072, NM(42), SITE(148264), t230073, uint32_t(1)); }); })})}; call(G.note_4199, undefined, t230064, uint32_t(2)); });
}
return undefined;
}
// swap 140805
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89374 = c[0]; Value id_89375 = c[1]; Value k_89376 = c[2]; 
(void)({ const Value t230188[] = {s2_89374}; call(G.free2_4290, undefined, t230188, uint32_t(1)); });
Value c2_89377 = ({ const Value t230189[] = {s2_89374, id_89375}; call(G.own7_4226, undefined, t230189, uint32_t(2)); }); Value n3_89378 = ({ Value t230191; t230191 = ({ Value t230193 = ({ const Value t230192 = c2_89377; if (t230192.none()) goto L230190; get(t230192, NM(836), SITE(148353)); }); element(t230193, num(k_89376)); }); L230190: t230191; });
(void)({ const Value t230194[] = {n3_89378, TX(2747)}; call(G.need2_4289, undefined, t230194, uint32_t(2)); });
(void)({ Value t230196 = get(c2_89377, NM(836), SITE(148355)); double t230197 = num(k_89376); ({ const Value t230195 = get(c2_89377, NM(1824), SITE(148354)); put(t230196, Value(t230197), t230195); t230195; }); });
(void)({ const Value t230198 = n3_89378; set(c2_89377, NM(1824), t230198, SITE(148356)); t230198; });
return undefined;
}
// function 142333
Value w16203(const Call& c) { (void)c;     Value c2_89655 = c[0]; 
return ({ const Value t231153 = get(c2_89655, NM(1804), SITE(149223)); !truthy(t231153) ? t231153 : Value(less(get(get(c2_89655, NM(1804), SITE(149224)), NM(37), SITE(149225)), Value(0.0), 1)); });
}
// function 142439
Value w16270(const Call& c) { (void)c;   const Value now3_89796 = c.fn->held_()[0];  Value h4_89798 = c[0]; 
return Value(!equal(h4_89798, now3_89796));
}
// function 142452
Value w16281(const Call& c) { Globals& G = *now_; (void)c;     Value x_89812 = c[0]; 
return get(element(G.GEAR_4227, x_89812), NM(18), SITE(150024));
}
// at 145239
Value w16701(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90803 = c.fn->held_()[0]; const Value t0_90804 = c.fn->held_()[1];  Value t_90805 = c[0]; 
return made(SHAPE(2353), {({ const Value t234598 = w_90803; ({ const Value t234599[] = {t_90805}; invoke(t234598, NM(6), SITE(152524), t234599, uint32_t(1)); }); }), made(SHAPE(2354), {TX(3660), ({ const Value t234600[] = {t_90805, add(t0_90804, Value(0.6)), add(t0_90804, Value(5.0))}; call(G.on4_4428, undefined, t234600, uint32_t(3)); })})});
}
// OWNED 145265
Value w16718(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_4527;
}
// function 148789
Value w17094(const Call& c) { (void)c;     Value l_91715 = c[0]; 
return listed({element(l_91715, 0.0), l_91715});
}
// at 148875
Value w17114(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91755 = c.fn->held_()[0]; const double hit2_91757 = num(c.fn->held_()[1]);  Value t_91758 = c[0]; 
Value m3_91759 = ({ const Value t237039 = w_91755; ({ const Value t237040[] = {t_91758}; invoke(t237039, NM(6), SITE(154182), t237040, uint32_t(1)); }); });
if (equal(get(m3_91759, NM(84), SITE(154183)), TX(15026))) {
(void)({ const Value t237042 = made(SHAPE(73), {listed({Value((0.32 - (0.24 * num((less(t_91758, Value(hit2_91757), 0) ? Value(Jmin(1.0, ((hit2_91757 - num(t_91758)) / 0.1))) : ({ const Value t237041[] = {Value(((num(t_91758) - hit2_91757) / 0.25))}; call(G.clamp40_4645, undefined, t237041, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_91758, Value(hit2_91757), 0) ? Jmin(1.0, ((hit2_91757 - num(t_91758)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_91759, NM(601), t237042, SITE(154184)); t237042; });
}
return made(SHAPE(2353), {m3_91759, made(SHAPE(2384), {Value((less(t_91758, Value(hit2_91757), 0) ? 0.08 : 1.0)), Value((less(t_91758, Value((hit2_91757 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_91758) - hit2_91757) - 0.4)))))})});
}
// function 148948
Value w17141(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91828 = c[0]; 
const Value t237176 = c2_91828; needObject(t237176); Value P14_91829 = get(t237176, NM(601), SITE(154301)); double x_91830 = (num(get(get(get(P14_91829, NM(6), SITE(154302)), NM(353), SITE(154303)), NM(0), SITE(154304))) - 0.3); Value w_91831 = ({ const Value t237177[] = {TX(2705), get(P14_91829, NM(420), SITE(154305)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237177, uint32_t(3)); }); Value h4_91832 = ({ const Value t237178[] = {TX(2705), get(P14_91829, NM(420), SITE(154306))}; construct(G.Way2_4405, t237178, uint32_t(2)); });
(void)({ const Value t237191 = ({ const Value t237189 = ({ const Value t237187 = ({ const Value t237185 = ({ const Value t237183 = ({ const Value t237181 = ({ const Value t237179 = w_91831; ({ const Value t237180[] = {Value(x_91830)}; invoke(t237179, NM(886), SITE(154307), t237180, uint32_t(1)); }); }); ({ const Value t237182[] = {Value(1.0)}; invoke(t237181, NM(613), SITE(154308), t237182, uint32_t(1)); }); }); ({ const Value t237184[] = {TX(743), Value(1.4)}; invoke(t237183, NM(890), SITE(154309), t237184, uint32_t(2)); }); }); ({ const Value t237186[] = {TX(771), Value(1.6), made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t237185, NM(890), SITE(154310), t237186, uint32_t(3)); }); }); ({ const Value t237188[] = {TX(743), Value(2.0)}; invoke(t237187, NM(890), SITE(154311), t237188, uint32_t(2)); }); }); ({ const Value t237190[] = {get(P14_91829, NM(420), SITE(154312))}; invoke(t237189, NM(886), SITE(154313), t237190, uint32_t(1)); }); }); invoke(t237191, NM(82), SITE(154314), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91831, NM(93), SITE(154315)), listed({listed({Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154316)))) / 1.15) + 3.4)), TX(2705), TX(15034)})}), Value(array()), Value(function(w17142, "at", 1, {w_91831, Value(x_91830), P14_91829}, 2))});
}
// function 148965
Value w17149(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91849 = c.fn->held_()[0]; const Value a2_91845 = c.fn->held_()[1]; const Value P14_91844 = c.fn->held_()[2];  Value p_91850 = c[0]; 
Value u_91851 = ({ const Value t237236[] = {t_91849, Value(0.6), Value(4.8)}; call(G.S23_4649, undefined, t237236, uint32_t(3)); }); Value x_91852 = ({ const Value t237237[] = {add(a2_91845, Value(0.3)), Value((num(get(P14_91844, NM(156), SITE(154356))) - 1.3)), u_91851}; call(G.mix27_4646, undefined, t237237, uint32_t(3)); });
{ double n3_91853 = 0.0;
for (; (n3_91853 < 9.0); (n3_91853 = (n3_91853 + 1.0))) {
(void)({ const Value t237239 = p_91850; ({ const Value t237240[] = {Value((num(add(x_91852, Value((Jmod(n3_91853, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_91853 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_91853) & i32(1.0))) ? TX(3584) : TX(15037)), Value(0.0)}; invoke(t237239, NM(80), SITE(154357), t237240, uint32_t(5)); }); });
} }
return undefined;
}
// at 149026
Value w17162(const Call& c) { (void)c;   const Value t1_91899 = c.fn->held_()[0]; const Value k_91896 = c.fn->held_()[1]; const Value k2_91900 = c.fn->held_()[2]; const Value h4_91897 = c.fn->held_()[3]; const Value r_91893 = c.fn->held_()[4]; const Value G14_91892 = c.fn->held_()[5]; const Value c2_91890 = c.fn->held_()[6];  Value t_91902 = c[0]; 
Value m3_91903 = (less(t_91902, t1_91899, 0) ? ({ const Value t237376 = k_91896; ({ const Value t237377[] = {t_91902}; invoke(t237376, NM(6), SITE(154466), t237377, uint32_t(1)); }); }) : ({ const Value t237378 = k2_91900; ({ const Value t237379[] = {t_91902}; invoke(t237378, NM(6), SITE(154467), t237379, uint32_t(1)); }); })); Value hold4_91904 = ({ const Value t237380 = m3_91903; !truthy(t237380) ? t237380 : m3_91903; });
if (truthy(({ const Value t237382 = m3_91903; !truthy(t237382) ? t237382 : Value(({ Value t237381 = get(m3_91903, NM(79), SITE(154468)); !equal(t237381, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t237383 = 1.0; set(m3_91903, NM(606), Value(t237383), SITE(154469)); t237383; });
(void)({ const Value t237384 = made(SHAPE(566), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_91903, NM(601), t237384, SITE(154470)); t237384; });
}
}
return made(SHAPE(2400), {({ const Value t237385 = h4_91897; ({ const Value t237386[] = {t_91902}; invoke(t237385, NM(6), SITE(154471), t237386, uint32_t(1)); }); }), listed({m3_91903}), (truthy(m3_91903) ? listed({Value(function(w17163, "", 1, {m3_91903, r_91893, G14_91892, c2_91890}, 2))}) : Value(array()))});
}
// function 149330
Value w17241(const Call& c) { (void)c;     Value r_92070 = c[0]; 
if (!truthy(get(r_92070, NM(1220), SITE(154823)))) {
throw Thrown{get(r_92070, NM(2351), SITE(154824))};
}
return ({ const Value t237807 = r_92070; invoke(t237807, NM(1221), SITE(154825), nullptr, uint32_t(0)); });
}
// back 150880
Value w17479(const Call& c) { (void)c;     Value p_92757 = c[0]; Value P14_92758 = c[1]; 
return ({ const Value t240178 = p_92757; ({ const Value t240179[] = {add(get(P14_92758, NM(97), SITE(157124)), Value(0.15)), Value(0.02), Value(function(w17480, "", 1, {}, 2))}; invoke(t240178, NM(404), SITE(157125), t240179, uint32_t(3)); }); });
}
// hem 151616
double f17598(Value a2_93077, Value u_93070) { 
return ({ double t240936 = ({ double t240933 = (0.2 + (0.035 * std::sin((num(a2_93077) * 5.1)))); (t240933 + (0.02 * std::sin(((num(a2_93077) * 11.0) + 1.0)))); }); (t240936 + ({ double t240935 = (0.05 * std::sin(({ double t240934 = (num(u_93070) * 9.0); (t240934 + (num(a2_93077) * 2.0)); }))); (t240935 * Jmin(1.0, (num(u_93070) * 6.0))); })); });
}
// lit6 151836
double f17617(double a2_93207, Value y_93208) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_93207 - 0.7), 2.0) / 14.0) + (Jpow((num(y_93208) - 1.4), 2.0) / 7.0))))));
}
// function 152277
Value w17684(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_93463 = c[0]; 
(void)({ const Value t241885 = e_93463; invoke(t241885, NM(3322), SITE(158192), nullptr, uint32_t(0)); });
Value q2_93464 = ({ const Value t241886 = get(e_93463, NM(3299), SITE(158193)); ({ const Value t241887[] = {TX(13329)}; invoke(t241886, NM(3300), SITE(158194), t241887, uint32_t(1)); }); });
if (truthy(q2_93464)) {
(void)({ const Value t241888 = self; ({ const Value t241889[] = {get(get(q2_93464, NM(2224), SITE(158195)), NM(1193), SITE(158196))}; invoke(t241888, NM(3732), SITE(158197), t241889, uint32_t(1)); }); });
} else {
(void)({ const Value t241890 = self; invoke(t241890, NM(1600), SITE(158198), nullptr, uint32_t(0)); });
}
return undefined;
}
// still 152287
Value w17686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(({ const Value t241896 = ({ Value t241893; t241893 = ({ const Value t241894 = get(self, NM(3283), SITE(158200)); const Value t241895 = get(t241894, NM(2230), SITE(158201)); if (t241895.none()) goto L241892; call(t241895, t241894, nullptr, uint32_t(0)); }); L241892: t241893; }); !t241896.none() ? t241896 : Value(2.0); })) || !!truthy(({ Value t241898; t241898 = get(({ const Value t241899 = global(NM(1080), SITE(158202)); const Value t241900 = get(t241899, NM(3741), SITE(158203)); if (t241900.none()) goto L241897; ({ const Value t241901[] = {TX(15391)}; call(t241900, t241899, t241901, uint32_t(1)); }); }), NM(2223), SITE(158204)); L241897: t241898; }))));
}
// clock 152847
Value w17730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242744 = self; needObject(t242744); Value x_93727 = get(t242744, NM(0), SITE(159076)); Value L2_93728 = get(t242744, NM(190), SITE(159077)); Value T4_93729 = get(t242744, NM(798), SITE(159078)); Value q2_93730 = get(L2_93728, NM(2457), SITE(159079)); Value p_93731 = ({ const Value t242745[] = {x_93727, get(q2_93730, NM(97), SITE(159080))}; construct(G.Pen5_4812, t242745, uint32_t(2)); });
(void)({ const Value t242746 = p_93731; ({ const Value t242747[] = {add(get(q2_93730, NM(0), SITE(159081)), Value(2.0)), add(get(q2_93730, NM(33), SITE(159082)), Value(3.0)), Value(function(w17731, "", 1, {}, 2))}; invoke(t242746, NM(6), SITE(159083), t242747, uint32_t(3)); }); });
(void)({ const Value t242748 = p_93731; ({ const Value t242749[] = {get(q2_93730, NM(0), SITE(159084)), get(q2_93730, NM(33), SITE(159085)), Value(function(w17732, "", 1, {T4_93729}, 2))}; invoke(t242748, NM(6), SITE(159086), t242749, uint32_t(3)); }); });
return undefined;
}
// starter 154252
Value w17933(const Call& c) { (void)c;     Value q2_94590 = c[0]; 
return made(SHAPE(2488), {Value(10.5), Value(8.4), listed({TX(3061), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(610), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(610), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(610), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4088), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1203), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4307), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w17934, "back", 1, {}, 2)), Value(function(w17935, "live", 2, {}, 2))});
}
// function 154417
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94647 = c[0]; 
(void)({ const Value t244942 = p2_94647; ({ const Value t244943[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(15722), G.INK21_4886, Value(0.01)}; invoke(t244942, NM(97), SITE(160391), t244943, uint32_t(7)); }); });
{ Box* i_94648 = box(Value(0.0));
for (bool t244944 = false;; t244944 = true) { if (t244944) { i_94648 = box(i_94648->v); (i_94648->v = Value((num(i_94648->v) + 1.0)));
 } if (!less(i_94648->v, Value(11.0), 0)) break;
(void)({ const Value t244945 = p2_94647; ({ const Value t244946[] = {Value((0.09 + (num(i_94648->v) * 0.13))), Value(0.16), Value(function(w17962, "", 1, {Value(reinterpret_cast<uint64_t>(i_94648), 0)}, 2)), Value(0.0)}; invoke(t244945, NM(404), SITE(160392), t244946, uint32_t(4)); }); });
} }
return undefined;
}
// back 154491
Value w17979(const Call& c) { Globals& G = *now_; (void)c;   const Value la_94681 = c.fn->held_()[0]; const Value lb_94682 = c.fn->held_()[1];  Value p_94688 = c[0]; Value w2_94689 = c[1]; Value h4_94690 = c[2]; 
return ({ const Value t244997[] = {p_94688, w2_94689, h4_94690, made(SHAPE(2509), {Value((num(w2_94689) * 0.62)), listed({listed({Value(1.0), Value((num(la_94681) * 0.45))}), listed({Value(2.0), add(add(la_94681, Value(3.6)), Value((Jmin(num(lb_94682), 4.0) * 0.5)))})}), listed({add(la_94681, Value(1.05))})})}; call(G.fore_4910, undefined, t244997, uint32_t(4)); });
}
// back 154530
Value w17985(const Call& c) { Globals& G = *now_; (void)c;     Value p_94707 = c[0]; 
(void)({ const Value t245026[] = {p_94707, Value(1.5), Value(0.42)}; call(G.board8_4916, undefined, t245026, uint32_t(3)); });
(void)({ const double t245027 = 0.4; set(get(p_94707, NM(0), SITE(160418)), NM(151), Value(t245027), SITE(160419)); t245027; });
(void)({ const Value t245028 = p_94707; ({ const Value t245029[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(5893), Value(0.006)}; invoke(t245028, NM(146), SITE(160420), t245029, uint32_t(7)); }); });
(void)({ const double t245030 = 1.0; set(get(p_94707, NM(0), SITE(160421)), NM(151), Value(t245030), SITE(160422)); t245030; });
(void)({ const Value t245031 = p_94707; ({ const Value t245032[] = {Value(1.27), Value(0.1), Value(function(w17986, "", 1, {}, 2))}; invoke(t245031, NM(404), SITE(160423), t245032, uint32_t(3)); }); });
(void)({ const Value t245033 = p_94707; ({ const Value t245034[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(3874), Value(0.004)}; invoke(t245033, NM(156), SITE(160424), t245034, uint32_t(3)); }); });
(void)({ const Value t245035 = p_94707; ({ const Value t245036[] = {Value(0.4), Value(0.07), Value(function(w17987, "", 1, {}, 2)), Value(0.25)}; invoke(t245035, NM(404), SITE(160425), t245036, uint32_t(4)); }); });
return undefined;
}
// function 154876
Value w18042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94847 = c[0]; 
(void)({ const Value t245477 = p2_94847; ({ const Value t245478[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(15737), G.INK21_4886, Value(0.01)}; invoke(t245477, NM(97), SITE(160604), t245478, uint32_t(7)); }); });
(void)({ const Value t245479 = p2_94847; ({ const Value t245480[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(3822), Value(0.0)}; invoke(t245479, NM(97), SITE(160605), t245480, uint32_t(6)); }); });
return undefined;
}
// live 155080
Value w18077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94932 = c.fn->held_()[0];  Value p_94939 = c[0]; Value t_94940 = c[1]; 
Value u_94941 = ({ const Value t245775[] = {t_94940, Value(0.3), Value(1.2)}; call(G.st3_4843, undefined, t245775, uint32_t(3)); });
(void)({ const Value t245776[] = {p_94939, get(q2_94932, NM(815), SITE(160701)), Value((6.6 + (num(({ const Value t245777[] = {get(q2_94932, NM(815), SITE(160702))}; call(G.long2_4898, undefined, t245777, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_4900, undefined, t245776, uint32_t(4)); });
if (equal(get(q2_94932, NM(1752), SITE(160703)), TX(2596))) {
(void)({ const Value t245778[] = {p_94939, t_94940, TX(2596), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t245779 = object(2); t245779->put(NM(84), TX(922)); copyInto(t245779, (less(t_94940, Value(4.6), 1) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245780[] = {Value(0.2), Value(0.4), ({ const Value t245781[] = {t_94940, Value(4.6), Value(5.1)}; call(G.st3_4843, undefined, t245781, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245780, uint32_t(3)); }), ({ const Value t245782[] = {Value((-0.22)), Value((-0.14)), ({ const Value t245783[] = {t_94940, Value(4.6), Value(5.1)}; call(G.st3_4843, undefined, t245783, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245782, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t245784[] = {Value((num(t_94940) * 3.0))}; call(G.sin9_4891, undefined, t245784, uint32_t(1)); }))))})}) : Value(0.0))); Value{t245779}; })}; call(G.walk3_4897, undefined, t245778, uint32_t(5)); });
} else {
(void)({ const Value t245785[] = {p_94939, t_94940, TX(2615), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(532), {TX(45)})}; call(G.walk3_4897, undefined, t245785, uint32_t(5)); });
}
(void)({ const Value t245786[] = {p_94939, Value(4.45), TX(2701), made(SHAPE(2492), {add(t_94940, Value(2.0)), Value((-1.0)), (less(t_94940, Value(4.0), 0) ? TX(48) : TX(922)), (less(t_94940, Value(4.0), 0) ? TX(762) : Value(0.0))})}; call(G.man2_4896, undefined, t245786, uint32_t(4)); });
return undefined;
}
// now 155274
Value w18111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95022 = get(get(self, NM(399), SITE(160807)), NM(82), SITE(160808)); Value u_95023 = ({ const Value t246020[] = {Value(((num(get(self, NM(93), SITE(160809))) - num(e_95022)) + 0.5))}; call(G.clamp49_4887, undefined, t246020, uint32_t(1)); });
return (({ Value t246022 = get(self, NM(93), SITE(160811)); less(t246022, Value((num(e_95022) - 0.5)), 0); }) ? get(self, NM(93), SITE(160810)) : Value(({ Value t246021 = add(Value((num(e_95022) - 0.5)), u_95023); (num(t246021) - ((num(u_95023) * num(u_95023)) / 2.0)); })));
}
// X 155294
Value w18114(const Call& c) { (void)c;   const Value P14_95036 = c.fn->held_()[0]; const Value cx_95033 = c.fn->held_()[1]; const double M6_95029 = num(c.fn->held_()[2]);  Value a2_95037 = c[0]; 
return Value((num(add(Value((num(a2_95037) - num(get(P14_95036, NM(99), SITE(160883))))), cx_95033)) * M6_95029));
}
// click 155558
Value w18164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95122 = c[0]; 
Value b_95123 = ({ const Value t246396 = get(e_95122, NM(3299), SITE(161200)); ({ const Value t246397[] = {TX(13329)}; invoke(t246396, NM(3300), SITE(161201), t246397, uint32_t(1)); }); });
if (truthy(({ const Value t246401 = ({ const bool t246398 = !truthy(b_95123); t246398 ? Value(t246398) : get(b_95123, NM(2250), SITE(161202)); }); truthy(t246401) ? t246401 : Value(!truthy(({ const Value t246399 = get(self, NM(290), SITE(161203)); ({ const Value t246400[] = {b_95123}; invoke(t246399, NM(2207), SITE(161204), t246400, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_95124 = get(b_95123, NM(2224), SITE(161205));
if (!looseEqual(get(d_95124, NM(753), SITE(161206)), null)) {
{
if (!truthy(get(e_95122, NM(1056), SITE(161207)))) {
{
(void)({ Value t246403; t246403 = ({ const Value t246404 = get(G.Runs_4357, NM(907), SITE(161208)); if (t246404.none()) goto L246402; ({ const Value t246405[] = {Value(num(get(d_95124, NM(753), SITE(161209))))}; invoke(t246404, NM(2495), SITE(161210), t246405, uint32_t(1)); }); }); L246402: t246403; });
(void)({ const Value t246406[] = {Value(function(w18165, "", 0, {}, 2)), Value(700.0)}; call(global(NM(999), SITE(161211)), undefined, t246406, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_95124, NM(3760), SITE(161212)), null)) {
{
if (!truthy(get(e_95122, NM(1056), SITE(161213)))) {
{
(void)({ Value t246408; t246408 = ({ const Value t246409 = get(self, NM(3283), SITE(161214)); const Value t246410 = get(t246409, NM(3760), SITE(161215)); if (t246410.none()) goto L246407; ({ const Value t246411[] = {Value(true)}; call(t246410, t246409, t246411, uint32_t(1)); }); }); L246407: t246408; });
(void)({ const Value t246412[] = {Value(function(w18166, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(999), SITE(161216)), undefined, t246412, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_95123, get(get(self, NM(82), SITE(161217)), NM(204), SITE(161218)))) {
return ({ ({ const Value t246413 = get(self, NM(82), SITE(161219)); invoke(t246413, NM(1600), SITE(161220), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95123, get(get(self, NM(907), SITE(161221)), NM(204), SITE(161222)))) {
return ({ ({ const Value t246414 = get(self, NM(907), SITE(161223)); invoke(t246414, NM(1600), SITE(161224), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95123, get(get(self, NM(3755), SITE(161225)), NM(204), SITE(161226)))) {
{
if (truthy(({ const Value t246416 = ({ const Value t246415 = get(self, NM(3755), SITE(161227)); invoke(t246415, NM(1600), SITE(161228), nullptr, uint32_t(0)); }); truthy(t246416) ? t246416 : Value(!truthy(get(d_95124, NM(886), SITE(161229)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_95124, NM(392), SITE(161230)), null)) {
{
(void)({ const Value t246417 = get(self, NM(331), SITE(161231)); ({ const Value t246418[] = {get(d_95124, NM(392), SITE(161232))}; invoke(t246417, NM(899), SITE(161233), t246418, uint32_t(1)); }); });
return ({ const Value t246419 = self; ({ const Value t246420[] = {Value(true)}; invoke(t246419, NM(271), SITE(161234), t246420, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(484), SITE(161235)), null)) {
{
(void)({ const Value t246421 = self; invoke(t246421, NM(1971), SITE(161236), nullptr, uint32_t(0)); });
Value f3_95125 = (equal(get(d_95124, NM(484), SITE(161241)), TX(70)) ? ({ const Value t246422[] = {get(self, NM(81), SITE(161237)), element(get(self, NM(6), SITE(161238)), 1.0)}; call(G.walkRound_4754, undefined, t246422, uint32_t(2)); }) : ({ Value t246423 = get(self, NM(3763), SITE(161239)); element(t246423, num(get(d_95124, NM(484), SITE(161240)))); }));
if (truthy(({ const bool t246424 = equal(get(d_95124, NM(484), SITE(161242)), TX(70)); !t246424 ? Value(t246424) : f3_95125; }))) {
{
Value l_95126 = ({ const Value t246425 = get(get(self, NM(81), SITE(161243)), NM(1654), SITE(161244)); ({ const Value t246426[] = {Value(function(w18167, "", 1, {self}, 2))}; invoke(t246425, NM(326), SITE(161245), t246426, uint32_t(1)); }); });
if (truthy(l_95126)) {
{
(void)({ const Value t246431 = ({ const Value t246429 = ({ const Value t246427 = global(NM(2), SITE(161246)); ({ const Value t246428[] = {get(get(f3_95125, NM(755), SITE(161247)), NM(191), SITE(161248))}; invoke(t246427, NM(415), SITE(161249), t246428, uint32_t(1)); }); }); ({ const Value t246430[] = {Value(function(w18168, "", 1, {f3_95125}, 2))}; invoke(t246429, NM(4), SITE(161250), t246430, uint32_t(1)); }); }); set(l_95126, NM(3314), t246431, SITE(161251)); t246431; });
(void)({ const Value t246432 = self; invoke(t246432, NM(54), SITE(161252), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_95125)) {
(void)({ const Value t246433 = get(self, NM(484), SITE(161253)); ({ const Value t246434[] = {f3_95125, Value(function(w18169, "", 0, {self}, 2))}; invoke(t246433, NM(425), SITE(161254), t246434, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_95124, NM(886), SITE(161255)), null)) {
{
(void)({ const Value t246435 = e_95122; invoke(t246435, NM(3322), SITE(161256), nullptr, uint32_t(0)); });
return ({ const Value t246436 = self; ({ Arr* t246437 = array(1); spread(t246437, ({ const Value t246438 = global(NM(2313), SITE(161257)); ({ const Value t246439[] = {get(d_95124, NM(886), SITE(161258))}; invoke(t246438, NM(3291), SITE(161259), t246439, uint32_t(1)); }); })); const Value t246437r = invoke(t246436, NM(3758), SITE(161260), t246437->a, uint32_t(t246437->n)); keep(t246437); t246437r; }); });
}
}
if (!looseEqual(get(d_95124, NM(1738), SITE(161261)), null)) {
{
(void)({ Value t246442 = get(self, NM(1738), SITE(161264)); Value t246443 = get(d_95124, NM(1738), SITE(161265)); ({ const bool t246441 = !truthy(({ Value t246440 = get(self, NM(1738), SITE(161262)); element(t246440, get(d_95124, NM(1738), SITE(161263))); })); put(t246442, t246443, Value(t246441)); t246441; }); });
return ({ const Value t246444 = self; ({ const Value t246445[] = {Value(true)}; invoke(t246444, NM(271), SITE(161266), t246445, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(1921), SITE(161267)), null)) {
{
(void)({ const double t246447 = (Jround((num(({ Value t246446 = get(self, NM(1921), SITE(161268)); add(t246446, Value(num(get(d_95124, NM(1921), SITE(161269))))); })) * 100.0)) / 100.0); set(self, NM(1921), Value(t246447), SITE(161270)); t246447; });
return ({ const Value t246448 = self; ({ const Value t246449[] = {Value(true)}; invoke(t246448, NM(271), SITE(161271), t246449, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(150), SITE(161272)), null)) {
{
(void)({ const double t246450 = num(get(d_95124, NM(150), SITE(161273))); set(self, NM(1921), Value(t246450), SITE(161274)); t246450; });
return ({ const Value t246451 = self; ({ const Value t246452[] = {Value(true)}; invoke(t246451, NM(271), SITE(161275), t246452, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(1313), SITE(161276)), null)) {
{
if (!equal(get(self, NM(265), SITE(161277)), TX(4525))) {
{
(void)({ const Value t246453 = TX(4525); set(self, NM(265), t246453, SITE(161278)); t246453; });
return ({ const Value t246454 = self; ({ const Value t246455[] = {Value(true)}; invoke(t246454, NM(271), SITE(161279), t246455, uint32_t(1)); }); });
}
}
(void)({ Value t246457; t246457 = ({ const Value t246458 = get(self, NM(3283), SITE(161280)); const Value t246459 = get(t246458, NM(3764), SITE(161281)); if (t246459.none()) goto L246456; call(t246459, t246458, nullptr, uint32_t(0)); }); L246456: t246457; });
return ({ const Value t246460 = self; invoke(t246460, NM(425), SITE(161282), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_95124, NM(1859), SITE(161283)), null)) {
{
(void)({ const double t246461 = num(get(d_95124, NM(1859), SITE(161284))); set(self, NM(171), Value(t246461), SITE(161285)); t246461; });
Value l_95129 = ({ const Value t246462 = get(get(self, NM(81), SITE(161286)), NM(1654), SITE(161287)); ({ const Value t246463[] = {Value(function(w18170, "", 1, {self}, 2))}; invoke(t246462, NM(326), SITE(161288), t246463, uint32_t(1)); }); });
if (truthy(l_95129)) {
{
(void)({ const Value t246465 = ({ const Value t246464[] = {get(self, NM(81), SITE(161289)), TX(14433), get(l_95129, NM(1), SITE(161290))}; call(G.act2_5988, undefined, t246464, uint32_t(3)); }); set(self, NM(81), t246465, SITE(161291)); t246465; });
(void)({ const Value t246466 = self; invoke(t246466, NM(54), SITE(161292), nullptr, uint32_t(0)); });
}
}
Value own8_95130 = (truthy(l_95129) ? null : ({ const Value t246467 = get(get(self, NM(81), SITE(161293)), NM(1363), SITE(161294)); ({ const Value t246468[] = {Value(function(w18171, "", 1, {self}, 2))}; invoke(t246467, NM(326), SITE(161295), t246468, uint32_t(1)); }); }));
(void)({ Value t246470; t246470 = ({ const Value t246471 = get(self, NM(3283), SITE(161296)); const Value t246472 = get(t246471, NM(1859), SITE(161297)); if (t246472.none()) goto L246469; ({ const Value t246473[] = {({ Value t246475 = get(self, NM(81), SITE(161298)); f4499(t246475, ({ const Value t246474 = own8_95130; truthy(t246474) ? t246474 : get(l_95129, NM(898), SITE(161299)); })); }), (truthy(({ Value t246477; t246477 = ({ const Value t246478 = own8_95130; if (t246478.none()) goto L246476; get(t246478, NM(1818), SITE(161300)); }); L246476: t246477; })) ? Value(function(w18172, "", 0, {own8_95130, self}, 2)) : null)}; call(t246472, t246471, t246473, uint32_t(2)); }); }); L246469: t246470; });
return ({ const Value t246479 = self; ({ const Value t246480[] = {Value(true)}; invoke(t246479, NM(271), SITE(161301), t246480, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(200), SITE(161302)), null)) {
{
(void)({ Value t246482; t246482 = ({ const Value t246483 = get(self, NM(3283), SITE(161303)); const Value t246484 = get(t246483, NM(200), SITE(161304)); if (t246484.none()) goto L246481; ({ const Value t246485[] = {Value(num(get(d_95124, NM(200), SITE(161305))))}; call(t246484, t246483, t246485, uint32_t(1)); }); }); L246481: t246482; });
return ({ const Value t246486 = self; ({ const Value t246487[] = {Value(true)}; invoke(t246486, NM(271), SITE(161306), t246487, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(2158), SITE(161307)), null)) {
return ({ const Value t246488 = self; invoke(t246488, NM(2158), SITE(161308), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_95124, NM(1459), SITE(161309)), null)) {
{
Value a2_95133 = listed({TX(2025)});
if (truthy(get(self, NM(1921), SITE(161310)))) {
(void)({ const Value t246489 = a2_95133; ({ const Value t246490[] = {get(self, NM(1921), SITE(161311))}; invoke(t246489, NM(5), SITE(161312), t246490, uint32_t(1)); }); });
}
return ({ const Value t246491 = self; ({ const Value t246492[] = {a2_95133}; invoke(t246491, NM(890), SITE(161313), t246492, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95124, NM(86), SITE(161314)), null)) {
{
Value c2_95134 = ({ Value t246493 = get(self, NM(83), SITE(161315)); element(t246493, num(get(d_95124, NM(86), SITE(161316)))); });
if (!truthy(c2_95134)) {
return undefined;
}
if (truthy(get(c2_95134, NM(479), SITE(161317)))) {
return ({ const Value t246494 = self; ({ Arr* t246495 = array(1); spread(t246495, get(c2_95134, NM(479), SITE(161318))); const Value t246495r = invoke(t246494, NM(3758), SITE(161319), t246495->a, uint32_t(t246495->n)); keep(t246495); t246495r; }); });
}
if (!looseEqual(get(c2_95134, NM(385), SITE(161320)), null)) {
return ({ const Value t246496 = self; ({ const Value t246497[] = {c2_95134}; invoke(t246496, NM(892), SITE(161321), t246497, uint32_t(1)); }); });
}
Value key7_95135 = ({ const Value t246498 = global(NM(2313), SITE(161322)); ({ const Value t246499[] = {get(c2_95134, NM(890), SITE(161323))}; invoke(t246498, NM(2314), SITE(161324), t246499, uint32_t(1)); }); });
if (truthy(({ const Value t246501 = ({ Value t246500 = G.SURE_4935; element(t246500, element(get(c2_95134, NM(890), SITE(161325)), 0.0)); }); !truthy(t246501) ? t246501 : Value(!equal(get(self, NM(265), SITE(161326)), key7_95135)); }))) {
{
(void)({ const Value t246502 = key7_95135; set(self, NM(265), t246502, SITE(161327)); t246502; });
return ({ const Value t246503 = self; ({ const Value t246504[] = {Value(true)}; invoke(t246503, NM(271), SITE(161328), t246504, uint32_t(1)); }); });
}
}
return ({ const Value t246505 = self; ({ const Value t246506[] = {get(c2_95134, NM(890), SITE(161329))}; invoke(t246505, NM(890), SITE(161330), t246506, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155875
Value w18250(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95291 = c.fn->held_()[0];   
return ({ const Value t247123 = ({ const Value t247121 = l_95291; ({ const Value t247122[] = {Value(function(w18251, "", 1, {self}, 2))}; invoke(t247121, NM(41), SITE(161994), t247122, uint32_t(1)); }); }); ({ const Value t247124[] = {TX(26)}; invoke(t247123, NM(42), SITE(161995), t247124, uint32_t(1)); }); });
}
// shifting 155890
Value w18255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_95317 = ({ const Value t247161 = ({ Value t247158; t247158 = get(({ const Value t247159 = get(self, NM(3283), SITE(162037)); const Value t247160 = get(t247159, NM(3744), SITE(162038)); if (t247160.none()) goto L247157; call(t247160, t247159, nullptr, uint32_t(0)); }), NM(204), SITE(162039)); L247157: t247158; }); truthy(t247161) ? t247161 : Value(1.0); });
return glue({TX(16032), ({ const Value t247164 = ({ const Value t247162 = listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(16033)})}); ({ const Value t247163[] = {Value(function(w18256, "", 1, {b_95317}, 2))}; invoke(t247162, NM(41), SITE(162040), t247163, uint32_t(1)); }); }); ({ const Value t247165[] = {TX(26)}; invoke(t247164, NM(42), SITE(162041), t247165, uint32_t(1)); }); }), TX(4392)});
}
// season 155942
Value w18281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95383 = c[0]; 
Value g_95384 = element(get(v_95383, NM(1847), SITE(162197)), 0.0); Value main_95385 = ({ const Value t247293 = get(g_95384, NM(1843), SITE(162198)); ({ const Value t247294[] = {Value(function(w18282, "", 1, {}, 2))}; invoke(t247293, NM(326), SITE(162199), t247294, uint32_t(1)); }); });
return made(SHAPE(2546), {get(v_95383, NM(1829), SITE(162200)), TX(16099), glue({({ const Value t247295 = self; invoke(t247295, NM(310), SITE(162201), nullptr, uint32_t(0)); }), TX(15986), ({ const Value t247296[] = {get(v_95383, NM(60), SITE(162202))}; call(G.h3_4931, undefined, t247296, uint32_t(1)); }), TX(16075), ({ const Value t247297 = self; ({ const Value t247298[] = {g_95384, ({ const Value t247299 = get(g_95384, NM(1843), SITE(162203)); ({ const Value t247300[] = {Value(function(w18283, "", 1, {main_95385}, 2))}; invoke(t247299, NM(4), SITE(162204), t247300, uint32_t(1)); }); })}; invoke(t247297, NM(204), SITE(162205), t247298, uint32_t(2)); }); }), TX(16086), ({ const Value t247303 = ({ const Value t247301 = get(v_95383, NM(1846), SITE(162206)); ({ const Value t247302[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t247301, NM(41), SITE(162207), t247302, uint32_t(1)); }); }); ({ const Value t247304[] = {TX(26)}; invoke(t247303, NM(42), SITE(162208), t247304, uint32_t(1)); }); }), TX(16087)}), (truthy(main_95385) ? ({ const Value t247305 = self; ({ const Value t247306[] = {main_95385, get(main_95385, NM(451), SITE(162209))}; invoke(t247305, NM(1852), SITE(162210), t247306, uint32_t(2)); }); }) : TX(26))});
}
// read5 156006
Value w18302(const Call& c) { (void)c;     Value f3_95416 = c[0]; 
return ({ const Value t247483 = ({ const Value t247481[] = {({ const Value t247482[] = {glue({TX(16134), f3_95416, TX(13614)}), TX(12602)}; construct(global(NM(3009), SITE(162379)), t247482, uint32_t(2)); })}; call(global(NM(1213), SITE(162378)), undefined, t247481, uint32_t(1)); }); ({ const Value t247484[] = {Value(function(w18303, "", 1, {}, 2))}; invoke(t247483, NM(1224), SITE(162380), t247484, uint32_t(1)); }); });
}
// bDown 156921
Value w18399(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.auto2_5054, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5055, undefined, nullptr, uint32_t(0)) : call(G.down4_5052, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t248042 = less(get(get(G.host3_4947, NM(907), SITE(162890)), NM(1366), SITE(162891)), Value(0.0), 1); t248042 ? Value(t248042) : ({ const Value t248041[] = {Value(true)}; call(G.power_5044, undefined, t248041, uint32_t(1)); }); }); (({ const Value t248043[] = {Value(true)}; call(G.crank6_5051, undefined, t248043, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5004, undefined, nullptr, uint32_t(0))) ? f5398(Value(true)) : (truthy(({ const Value t248047 = ({ const bool t248046 = equal(get(G.S36_4966, NM(988), SITE(162893)), TX(15)); !t248046 ? Value(t248046) : get(get(get(G.S36_4966, NM(898), SITE(162894)), NM(1405), SITE(162895)), NM(2251), SITE(162896)); }); !truthy(t248047) ? t248047 : Value(less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t248044 = G.host3_4947; ({ const Value t248045[] = {TX(2806)}; invoke(t248044, NM(2174), SITE(162892), t248045, uint32_t(1)); }); }) : (truthy(call(G.auto2_5054, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5055, undefined, nullptr, uint32_t(0)) : call(G.down4_5052, undefined, nullptr, uint32_t(0)))))));
}
// function 157097
Value w18437(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_95545 = c.fn->held_()[0];  Value e_95548 = c[0]; 
if (equal(get(G.S36_4966, NM(288), SITE(163049)), TX(2607))) {
{
(void)f18436(e_95548);
{ try {
(void)({ const Value t248200 = f3_95545; ({ const Value t248201[] = {get(e_95548, NM(2220), SITE(163050))}; invoke(t248200, NM(2221), SITE(163051), t248201, uint32_t(1)); }); });
}
 catch (Thrown& t248199) { (void)t248199; 
} }
}
}
return undefined;
}
// function 157574
Value w18548(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5122 = Value(0.0));
if (truthy(({ const Value t248915 = G.sheet8_5089; !truthy(t248915) ? t248915 : Value(!equal(G.sheet8_5089, TX(4433))); }))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f35, "townfolk.js:54 h4"},
{(const void*)w163, "germanyview.js:108 function"},
{(const void*)f176, "germanchurches.js:49 h4"},
{(const void*)f208, "alpsview.js:108 line8"},
{(const void*)w303, "road.js:155 function"},
{(const void*)f328, "road.js:37 sea"},
{(const void*)f338, "road.js:48 code"},
{(const void*)w521, "figure.js:195 broom"},
{(const void*)w565, "figure.js:199 gun"},
{(const void*)w810, "restplace.js:69 function"},
{(const void*)w863, "stationlocal.js:70 function"},
{(const void*)g901, "stationlocal.js:96 function"}, {(const void*)w901, "stationlocal.js:96 function"},
{(const void*)g911, "stationlocal.js:109 function"}, {(const void*)w911, "stationlocal.js:109 function"},
{(const void*)g944, "stationlocal.js:123 function"}, {(const void*)w944, "stationlocal.js:123 function"},
{(const void*)w1059, "stationwild.js:28 function"},
{(const void*)w1064, "stationwild.js:30 function"},
{(const void*)w1086, "stationwild.js:39 function"},
{(const void*)g1283, "stationmoonrest.js:40 function"}, {(const void*)w1283, "stationmoonrest.js:40 function"},
{(const void*)w1331, "stationmoon.js:17 function"},
{(const void*)w1368, "stationmoon.js:31 function"},
{(const void*)f1417, "stationlife.js:236 leash"},
{(const void*)f1435, "africabeasts.js:105 paintMarks"},
{(const void*)w1440, "africabeasts.js:109 function"},
{(const void*)w1522, "carart.js:1235 bezierCurveTo"},
{(const void*)f1558, "carart.js:1334 drawCar"}, {(const void*)w1558, "carart.js:1334 drawCar"},
{(const void*)f1681, "roadpaint.js:30 trace3"},
{(const void*)w1719, "roadpaint.js:67 function"},
{(const void*)f1797, "clouds.js:195 put5"},
{(const void*)w1841, "light.js:109 function"},
{(const void*)f1875, "roadview.js:203 tan"}, {(const void*)w1875, "roadview.js:203 tan"},
{(const void*)w1971, "roadview.js:428 function"},
{(const void*)f2075, "roadview.js:643 shines"},
{(const void*)w2154, "roadview.js:261 function"},
{(const void*)f2170, "roadview.js:519 RZ"},
{(const void*)w2199, "roadview.js:707 function"},
{(const void*)w2221, "alpsvillage.js:35 function"},
{(const void*)f2400, "nevadacanyon.js:49 bottom"},
{(const void*)f2412, "nevadacity.js:130 glitterFronts"}, {(const void*)w2412, "nevadacity.js:130 glitterFronts"},
{(const void*)f2435, "nevadacity.js:160 hid"}, {(const void*)w2435, "nevadacity.js:160 hid"},
{(const void*)f2553, "asiaview.js:83 h4"},
{(const void*)w2559, "asiaview.js:87 function"},
{(const void*)f2643, "asiaplaces.js:58 h4"},
{(const void*)w2673, "asiaplaces.js:125 function"},
{(const void*)w2674, "asiaplaces.js:125 function"},
{(const void*)f2705, "africaplaces.js:72 mat5"}, {(const void*)w2705, "africaplaces.js:72 mat5"},
{(const void*)f3020, "mooncity.js:180 boats"},
{(const void*)f3114, "moonlockview.js:37 lockWalls"},
{(const void*)f3118, "moonlockview.js:54 fit3"},
{(const void*)w3139, "moonlockview.js:101 function"},
{(const void*)f3215, "dreamview.js:171 house5"},
{(const void*)w3266, "japantokyo.js:15 function"},
{(const void*)w3366, "japantokyo.js:209 function"},
{(const void*)f3466, "japanroad.js:14 farwall"},
{(const void*)w3494, "mould.js:14 closePath"},
{(const void*)f3538, "mend.js:17 cut3"},
{(const void*)w3578, "form3.js:62 function"},
{(const void*)w3641, "form3.js:114 function"},
{(const void*)f3779, "meet.js:43 p"},
{(const void*)w3864, "solid.js:9 draw"},
{(const void*)w3963, "solid.js:72 function"},
{(const void*)w3990, "solid.js:97 function"},
{(const void*)w3993, "solid.js:103 function"},
{(const void*)w4194, "order.js:10 function"},
{(const void*)f4220, "rival.js:29 speed"},
{(const void*)w4377, "career.js:169 function"},
{(const void*)w4493, "career.js:664 function"},
{(const void*)f4508, "career.js:695 nextRun"},
{(const void*)w4534, "career.js:784 function"},
{(const void*)w4545, "career.js:816 build"},
{(const void*)w4681, "shopmarta.js:13 function"},
{(const void*)w4739, "shopollie.js:55 function"},
{(const void*)w4753, "shopollie.js:66 function"},
{(const void*)w4762, "shopollie.js:70 function"},
{(const void*)w4803, "shopollie.js:144 function"},
{(const void*)w4895, "shophome.js:64 function"},
{(const void*)w4956, "shopshed.js:130 function"},
{(const void*)w5189, "shopacts.js:84 function"},
{(const void*)w5250, "shopvoice.js:30 function"},
{(const void*)w5262, "shopdeal.js:26 function"},
{(const void*)w5265, "shopdeal.js:27 function"},
{(const void*)f5325, "shopbig.js:40 book"},
{(const void*)f5335, "shopbig.js:54 y"},
{(const void*)f5411, "main.js:380 buttons"},
{(const void*)w5412, "main.js:381 function"},
{(const void*)f5424, "main.js:444 padSet"},
{(const void*)f5432, "main.js:545 picture3"},
{(const void*)w5467, "report.js:18 function"},
{(const void*)w5491, "report.js:47 function"},
{(const void*)w5506, "ready.js:15 say"},
{(const void*)w5532, "roadshape.js:83 trackZ"},
{(const void*)w5662, "draw.js:195 function"},
{(const void*)w5680, "draw.js:233 function"},
{(const void*)w5757, "dials2.js:169 back"},
{(const void*)w5853, "dials2.js:402 function"},
{(const void*)w5919, "dials.js:100 function"},
{(const void*)f5993, "dials.js:276 rnd5"},
{(const void*)w6065, "dials.js:380 X"},
{(const void*)w6077, "dials.js:391 pos"},
{(const void*)w6136, "puff.js:3 make"},
{(const void*)w6192, "form.js:54 partOf"},
{(const void*)w6441, "alpsview.js:135 football"},
{(const void*)w6450, "alpsview.js:143 function"},
{(const void*)w6451, "alpsview.js:144 band"},
{(const void*)w6492, "germanysights.js:53 boxship"},
{(const void*)w6732, "germanylittles.js:118 scouts"},
{(const void*)w6738, "europe.js:15 terrace"},
{(const void*)w6748, "europe.js:39 species"},
{(const void*)w6808, "roadhorn.js:10 rush"},
{(const void*)w6875, "roadfast.js:75 hear"},
{(const void*)f6910, "roadclose.js:54 calm2"}, {(const void*)w6910, "roadclose.js:54 calm2"},
{(const void*)w7040, "massif.js:11 at"},
{(const void*)w7103, "figure.js:67 cheer"},
{(const void*)w7170, "figure.js:135 back"},
{(const void*)w7204, "wildkin.js:25 grow"},
{(const void*)w7270, "roadside.js:88 r"},
{(const void*)w7299, "moonsuit.js:6 q"},
{(const void*)w7310, "stationroom.js:22 path"},
{(const void*)w7312, "stationroom.js:22 function"},
{(const void*)w7351, "roadstop.js:79 front"},
{(const void*)w7360, "roadstop.js:98 roof"},
{(const void*)w7372, "roadstop.js:125 berth"},
{(const void*)w7386, "roadstop.js:134 function"},
{(const void*)w7414, "restplace.js:55 low2"},
{(const void*)w7473, "stationmoonrest.js:7 function"},
{(const void*)w7538, "stationplays.js:106 function"},
{(const void*)w7644, "stationlife.js:111 step"},
{(const void*)w7679, "stationlife.js:162 cap"},
{(const void*)w7715, "stationlife.js:198 inside"},
{(const void*)w7819, "roadsky.js:32 rnd"},
{(const void*)f7864, "roadherd.js:50 near11"},
{(const void*)w7872, "roadherd.js:65 function"},
{(const void*)w7975, "carart.js:1331 lowOf"},
{(const void*)w8058, "roadage.js:103 function"},
{(const void*)w8176, "skylight.js:14 DOM7"},
{(const void*)w8288, "wild.js:91 function"},
{(const void*)f8378, "weatherview.js:144 wide3"},
{(const void*)w8393, "light.js:10 css"},
{(const void*)w8575, "alpsvillage.js:6 at3"},
{(const void*)w8591, "alpsvillage.js:18 function"},
{(const void*)w8618, "alpsvillage.js:76 dorfkirche"},
{(const void*)w8646, "alpsland.js:22 function"},
{(const void*)w8647, "alpsland.js:24 share"},
{(const void*)w8677, "alpsregions.js:5 chest"},
{(const void*)w8680, "alpsregions.js:7 function"},
{(const void*)w8727, "alpslittles.js:47 flagthrower"},
{(const void*)w8807, "nevadaview.js:29 trunk"},
{(const void*)w8822, "nevadaview.js:39 prickly"},
{(const void*)w8971, "nevadaland.js:28 jeffrey"},
{(const void*)w9025, "nevadaregions.js:6 snowy5"},
{(const void*)w9078, "nevadasights.js:8 function"},
{(const void*)w9138, "nevadasights.js:81 megachurch"},
{(const void*)w9207, "nevadasights.js:159 grainbins"},
{(const void*)w9239, "nevadalittles.js:25 fire"},
{(const void*)w9261, "nevadalittles.js:62 function"},
{(const void*)f9460, "africaplants.js:9 h4"},
{(const void*)w9527, "africahouses.js:59 sacks"},
{(const void*)w9541, "africalittles.js:31 zebras"},
{(const void*)w9590, "africalittles.js:62 pupils"},
{(const void*)w9604, "africalittles.js:73 fireside"},
{(const void*)w9718, "africaview.js:104 shoreline"},
{(const void*)w9767, "africamarket.js:10 tomatoes"},
{(const void*)w9791, "africamarket.js:27 function"},
{(const void*)w9815, "africamarket.js:46 fruits"},
{(const void*)w9916, "asiaview.js:254 nets"},
{(const void*)w10166, "africaplaces.js:144 rosehouses"},
{(const void*)w10229, "africaplaces.js:223 clovemats"},
{(const void*)w10257, "africa.js:29 sand2"},
{(const void*)w10310, "asiabazaar.js:9 function"},
{(const void*)w10321, "asiabazaar.js:19 function"},
{(const void*)w10324, "asiabazaar.js:23 cane"},
{(const void*)w10358, "asiabazaar.js:56 fronts10"},
{(const void*)w10411, "asia.js:76 species"},
{(const void*)w10523, "floridaview.js:199 roadboards"},
{(const void*)w10631, "floridaplaces.js:16 grid"},
{(const void*)w10817, "floridacity.js:25 r"},
{(const void*)w10826, "floridacity.js:44 function"},
{(const void*)w10918, "moonlock.js:37 reach2"},
{(const void*)w11114, "mooncity.js:16 may"},
{(const void*)w11193, "moonlockview.js:28 mural"},
{(const void*)f11194, "moonlockview.js:28 r"},
{(const void*)f11324, "dreamview.js:117 q2"},
{(const void*)f11421, "japankit.js:74 post2"},
{(const void*)w11473, "japantokyo.js:21 function"},
{(const void*)f11485, "japantokyo.js:35 q2"},
{(const void*)w11498, "japantokyo.js:153 function"},
{(const void*)w11579, "japanplaces.js:52 pleasureship"},
{(const void*)w11630, "japanroad.js:27 veil3"},
{(const void*)w11656, "japanlittles.js:51 vending"},
{(const void*)w11687, "japanlittles.js:80 function"},
{(const void*)w11722, "japanlittles.js:114 cherrypicnic"},
{(const void*)w11797, "japan.js:8 ribs2"},
{(const void*)w11809, "japan.js:28 valley3"},
{(const void*)w11848, "stamps.js:8 leftHand"},
{(const void*)w11862, "stamps.js:24 function"},
{(const void*)f11938, "rails.js:80 p"},
{(const void*)w12096, "moon.js:100 function"},
{(const void*)w12315, "meet.js:1 STRIP"},
{(const void*)w12398, "scene.js:55 colours"},
{(const void*)f12423, "scene.js:80 U2"},
{(const void*)f12435, "scene.js:90 open10"},
{(const void*)w12472, "scene.js:121 back"},
{(const void*)w12510, "scene.js:166 function"},
{(const void*)f12514, "scene.js:172 size2"},
{(const void*)f12540, "scene.js:204 run9"},
{(const void*)f12555, "scene.js:221 wall4"},
{(const void*)w12626, "pen.js:26 lamp"},
{(const void*)w12821, "traffic.js:320 back"},
{(const void*)w12823, "traffic.js:324 back"},
{(const void*)w12835, "traffic.js:355 back"},
{(const void*)w12864, "traffic.js:415 back"},
{(const void*)w12932, "traffic.js:515 face"},
{(const void*)w12954, "traffic.js:567 function"},
{(const void*)w12979, "traffic.js:612 back"},
{(const void*)f13103, "eight.js:577 knob2"},
{(const void*)w13116, "v12.js:89 draw"},
{(const void*)w13300, "street.js:526 bonnet"},
{(const void*)f13348, "icons.js:311 p"},
{(const void*)w13376, "icons.js:640 bonnet"},
{(const void*)w13487, "groupc.js:5 function"},
{(const void*)w13507, "hoods.js:5 N5"},
{(const void*)w13552, "hoods.js:73 draw"},
{(const void*)w13650, "herd.js:9 sheet"},
{(const void*)w13686, "moonview.js:51 function"},
{(const void*)w13727, "yard.js:26 paint"},
{(const void*)w13809, "view.js:47 function"},
{(const void*)w13944, "clocks.js:255 depth"},
{(const void*)w13998, "room.js:43 felt"},
{(const void*)w14049, "eight.js:8 function"},
{(const void*)w14092, "cars3.js:38 door"},
{(const void*)w14156, "glass.js:21 function"},
{(const void*)w14232, "shopthings.js:1 television"},
{(const void*)w14237, "shopthings.js:1 wallfan"},
{(const void*)w14249, "shopthings.js:25 r"},
{(const void*)w14312, "shopthings.js:116 jacket"},
{(const void*)w14354, "shopwrecks.js:8 function"},
{(const void*)w14410, "scene.js:87 function"},
{(const void*)w14443, "scene.js:149 spray"},
{(const void*)f14614, "crash.js:95 P14"},
{(const void*)w14765, "garage.js:66 function"},
{(const void*)w14791, "crowd.js:24 lim2"},
{(const void*)w14815, "crowd.js:131 alarmed"},
{(const void*)w14892, "crowd.js:290 function"},
{(const void*)w14901, "surroundlife.js:7 week"},
{(const void*)w14931, "surroundlife.js:38 function"},
{(const void*)w15037, "surroundlife.js:151 function"},
{(const void*)w15063, "surroundlife.js:177 function"},
{(const void*)w15158, "surround.js:66 function"},
{(const void*)w15214, "surround.js:125 function"},
{(const void*)w15230, "surround.js:142 function"},
{(const void*)w15236, "surround.js:149 function"},
{(const void*)w15466, "radio.js:18 lim6"},
{(const void*)w15790, "pad.js:31 poll"},
{(const void*)w15818, "rumble.js:39 function"},
{(const void*)w15891, "career.js:225 expected"},
{(const void*)w15909, "career.js:267 function"},
{(const void*)w15914, "career.js:279 function"},
{(const void*)w15930, "career.js:299 function"},
{(const void*)w16019, "career.js:462 ok"},
{(const void*)w16076, "career.js:530 look"},
{(const void*)w16084, "career.js:538 swap"},
{(const void*)w16203, "career.js:877 function"},
{(const void*)w16270, "career.js:927 function"},
{(const void*)w16281, "career.js:932 function"},
{(const void*)w16701, "shopollie.js:188 at"},
{(const void*)w16718, "shophome.js:1 OWNED"},
{(const void*)w17094, "shoplines.js:36 function"},
{(const void*)w17114, "shoplife.js:22 at"},
{(const void*)w17141, "shoplife.js:29 function"},
{(const void*)w17149, "shoplife.js:31 function"},
{(const void*)w17162, "shoplife.js:36 at"},
{(const void*)w17241, "shopvoice.js:40 function"},
{(const void*)w17479, "shopdeal.js:50 back"},
{(const void*)f17598, "firstplaces.js:48 hem"},
{(const void*)f17617, "firstplaces.js:91 lit6"},
{(const void*)w17684, "firstevening.js:40 function"},
{(const void*)w17686, "firstevening.js:42 still"},
{(const void*)w17730, "firstevening.js:143 clock"},
{(const void*)w17933, "weekcard.js:73 starter"},
{(const void*)w17961, "weekcard.js:98 function"},
{(const void*)w17979, "weekcard.js:106 back"},
{(const void*)w17985, "weekcard.js:112 back"},
{(const void*)w18042, "weekcard.js:145 function"},
{(const void*)w18077, "weekcard.js:172 live"},
{(const void*)w18111, "weekcard.js:196 now"},
{(const void*)w18114, "weekcard.js:201 X"},
{(const void*)w18164, "careerview.js:101 click"},
{(const void*)w18250, "careerview.js:193 function"},
{(const void*)w18255, "careerview.js:203 shifting"},
{(const void*)w18281, "careerview.js:238 season"},
{(const void*)w18302, "main.js:20 read5"},
{(const void*)w18399, "main.js:234 bDown"},
{(const void*)w18437, "main.js:260 function"},
{(const void*)w18548, "main.js:367 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
