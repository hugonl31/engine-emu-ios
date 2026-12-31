#include "game.hpp"
// function 10568
Value w126(const Call& c) { (void)c; Value self = c.self;  const Value only2_8189 = c.fn->held_()[0]; const Value was_8310 = c.fn->held_()[1]; const Value own__8311 = c.fn->held_()[2];   
return ({ const Value t1244 = (truthy(({ const Value t1243 = only2_8189; !truthy(t1243) ? t1243 : Value(!equal(self, only2_8189)); })) ? was_8310 : own__8311); ({ const Value t1245[] = {self, argumentsOf(c)}; invoke(t1244, NM(242), SITE(844), t1245, uint32_t(2)); }); });
}
// dim15 17657
Value f281(Value q2_9651, Value css12_9630, Value mixc17_9631, Value K_9624, Value o_9628, Value L3_9632) { 
return ({ const Value t4041[] = {({ const Value t4042[] = {({ const Value t4043 = K_9624; ({ const Value t4044[] = {get(o_9628, NM(133), SITE(2582)), ({ const Value t4045 = L3_9632; ({ const Value t4046[] = {q2_9651}; invoke(t4045, NM(282), SITE(2583), t4046, uint32_t(1)); }); })}; invoke(t4043, NM(299), SITE(2584), t4044, uint32_t(2)); }); }), get(L3_9632, NM(78), SITE(2585)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9632, NM(278), SITE(2586)))))))}; call(mixc17_9631, undefined, t4042, uint32_t(3)); })}; call(css12_9630, undefined, t4041, uint32_t(1)); });
}
Value w281(const Call& c) { (void)c; const Value css12_9630 = c.fn->held_()[0]; const Value mixc17_9631 = c.fn->held_()[1]; const Value K_9624 = c.fn->held_()[2]; const Value o_9628 = c.fn->held_()[3]; const Value L3_9632 = c.fn->held_()[4]; return Value(f281(c[0], css12_9630, mixc17_9631, K_9624, o_9628, L3_9632)); }
// trip 20673
Value f469(Value o_10616, double m3_10617, Value acc_10618, double top3_10619) { 
Value k_10620 = get(o_10616, NM(554), SITE(3732));
if (truthy(({ const Value t5724 = ({ const Value t5723 = ({ const Value t5722 = ({ const Value t5721 = ({ const Value t5719 = ({ const Value t5717 = k_10620; !truthy(t5717) ? t5717 : Value(({ Value t5716 = get(k_10620, NM(7), SITE(3733)); equal(t5716, get(o_10616, NM(53), SITE(3734))); })); }); !truthy(t5719) ? t5719 : Value(({ Value t5718 = get(k_10620, NM(549), SITE(3735)); equal(t5718, get(o_10616, NM(545), SITE(3736))); })); }); !truthy(t5721) ? t5721 : Value(({ Value t5720 = get(k_10620, NM(196), SITE(3737)); equal(t5720, get(o_10616, NM(546), SITE(3738))); })); }); !truthy(t5722) ? t5722 : Value(equal(get(k_10620, NM(250), SITE(3739)), Value(m3_10617))); }); !truthy(t5723) ? t5723 : Value(equal(get(k_10620, NM(120), SITE(3740)), acc_10618)); }); !truthy(t5724) ? t5724 : Value(equal(get(k_10620, NM(13), SITE(3741)), Value(top3_10619))); }))) {
return get(k_10620, NM(555), SITE(3742));
}
Value C6_10621 = f466((({ Value t5725 = get(o_10616, NM(546), SITE(3745)); equal(t5725, ({ 0.0; undefined; })); }) ? made(SHAPE(78), {get(o_10616, NM(158), SITE(3743)), get(o_10616, NM(545), SITE(3744)), Value(0.0), Value(0.0)}) : o_10616), m3_10617, acc_10618, top3_10619, Value(2.0));
(void)({ const Value t5726 = made(SHAPE(79), {get(o_10616, NM(53), SITE(3746)), get(o_10616, NM(545), SITE(3747)), get(o_10616, NM(546), SITE(3748)), Value(m3_10617), acc_10618, Value(top3_10619), C6_10621}); set(o_10616, NM(554), t5726, SITE(3749)); t5726; });
return C6_10621;
}
// function 21220
Value w493(const Call& c) { (void)c;   const Value o_10823 = c.fn->held_()[0];  Value e_10825 = c[0]; 
return add(element(e_10825, 0.0), o_10823);
}
// guitar 27066
Value w647(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value L3_11538 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value disc_11546 = c.fn->held_()[3]; const Value o_11548 = c.fn->held_()[4]; const Value line8_11543 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
Value a2_11602 = listed({add(element(S37_11547, 0.0), Value(0.02)), Value((num(element(S37_11547, 1.0)) - 0.42))}); Value b_11603 = L3_11538;
(void)({ Value t8496 = listed({a2_11602, listed({add(element(b_11603, 0.0), Value(0.16)), add(element(b_11603, 1.0), Value(0.08))})}); f580(t8496, 0.05, ({ const Value t8495[] = {TX(451)}; call(tint4_11542, undefined, t8495, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8497[] = {add(element(a2_11602, 0.0), Value(0.02)), add(element(a2_11602, 1.0), Value(0.0)), Value(0.17), ({ const Value t8498[] = {({ const Value t8499 = get(o_11548, NM(165), SITE(5746)); truthy(t8499) ? t8499 : TX(452); })}; call(tint4_11542, undefined, t8498, uint32_t(1)); })}; call(disc_11546, undefined, t8497, uint32_t(4)); });
(void)({ const Value t8500[] = {add(element(a2_11602, 0.0), Value(0.17)), add(element(a2_11602, 1.0), Value(0.06)), Value(0.125), ({ const Value t8501[] = {({ const Value t8502 = get(o_11548, NM(165), SITE(5747)); truthy(t8502) ? t8502 : TX(452); })}; call(tint4_11542, undefined, t8501, uint32_t(1)); })}; call(disc_11546, undefined, t8500, uint32_t(4)); });
(void)({ const Value t8503[] = {add(element(a2_11602, 0.0), Value(0.11)), add(element(a2_11602, 1.0), Value(0.04)), Value(0.045), ({ const Value t8504[] = {TX(453)}; call(tint4_11542, undefined, t8504, uint32_t(1)); }), Value(false)}; call(disc_11546, undefined, t8503, uint32_t(5)); });
return undefined;
}
// box 27136
Value w665(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value o_11548 = c.fn->held_()[3]; const Value area5_11545 = c.fn->held_()[4];   
return ({ Value t8595 = add(element(S37_11547, 0.0), Value(0.12)); double t8596 = (num(y_11551) - 0.06); f579(t8595, Value(t8596), 0.42, 0.34, ({ const Value t8593[] = {({ const Value t8594 = get(o_11548, NM(165), SITE(5748)); truthy(t8594) ? t8594 : TX(470); })}; call(tint4_11542, undefined, t8593, uint32_t(1)); }), undefined, area5_11545); });
}
// function 27936
Value w702(const Call& c) { (void)c;   Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_11637 = c.fn->held_()[1];   
(void)({ const Value t9589 = c2_11631->v; ({ const Value t9590[] = {get(q2_11637, NM(826), SITE(6306))}; invoke(t9589, NM(178), SITE(6307), t9590, uint32_t(1)); }); });
if (truthy(get(q2_11637, NM(62), SITE(6308)))) {
{
(void)f701(q2_11637, c2_11631);
(void)({ const Value t9591 = c2_11631->v; invoke(t9591, NM(178), SITE(6309), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// far7 31870
Value f841(Value X_13032, Value i_13008) { Globals& G = *now_; 
double d_13033 = std::fabs((num(X_13032) - num(get(i_13008, NM(77), SITE(8705)))));
return ({ const Value t13397[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t13400 = ({ const Value t13398[] = {Value(d_13033), get(G.STOP_774, NM(879), SITE(8706))}; call(G.laneZ_1232, undefined, t13398, uint32_t(2)); }); add(t13400, ({ const Value t13399[] = {Value(d_13033)}; call(G.inner_1164, undefined, t13399, uint32_t(1)); })); })))), ({ const Value t13401[] = {Value(d_13033), Value(54.0), Value(74.0)}; call(G.ease_227, undefined, t13401, uint32_t(3)); })}; call(G.mix3_225, undefined, t13397, uint32_t(3)); });
}
Value w841(const Call& c) { (void)c; const Value i_13008 = c.fn->held_()[0]; return Value(f841(c[0], i_13008)); }
// function 32001
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13148 = c.fn->held_()[0]; const Value i_13139 = c.fn->held_()[1]; const Value K_13138 = c.fn->held_()[2]; const Value T5_13153 = c.fn->held_()[3]; const Value box10_13150 = c.fn->held_()[4]; const Value hush2_13142 = c.fn->held_()[5];  Value B13_13154 = c[0]; 
Value R4_13155 = ({ const Value t13592[] = {world_13148, i_13139}; call(G.roomOf_1241, undefined, t13592, uint32_t(2)); });
if (!truthy(R4_13155)) {
return undefined;
}
Value go4_13156 = Value(function(w865, "go4", 0, {K_13138, B13_13154, T5_13153, R4_13155, i_13139, box10_13150}, 2));
if (!truthy(hush2_13142)) {
{
(void)f865(K_13138, B13_13154, T5_13153, R4_13155, i_13139, box10_13150);
return undefined;
}
}
for (Walk t13593(get(R4_13155, NM(284), SITE(8821))); t13593.next();) { const Value t13594 = listOf(t13593.now()); Value x_13157 = element(t13594, 0.0); Value w_13158 = element(t13594, 2.0);
for (Walk t13595(listed({Value(0.2), Value(0.6)})); t13595.next();) { Value u_13159 = t13595.now();
(void)({ const Value t13596 = B13_13154; ({ const Value t13597[] = {add(x_13157, Value((num(w_13158) * num(u_13159)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t13598 = T5_13153; ({ const Value t13599[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t13598, NM(663), SITE(8822), t13599, uint32_t(1)); }); }), Value(false)}; invoke(t13596, NM(229), SITE(8823), t13597, uint32_t(6)); }); });
}
}
(void)({ const Value t13600[] = {go4_13156}; call(hush2_13142, undefined, t13600, uint32_t(1)); });
return undefined;
}
// far7 32663
Value f885(Value X_13282, Value i_13255) { Globals& G = *now_; 
double d_13283 = std::fabs((num(X_13282) - num(get(i_13255, NM(77), SITE(9095)))));
return ({ const Value t13947[] = {Value(G.KERB2_1271), Value(Jmin(28.1, num(({ Value t13950 = ({ const Value t13948[] = {Value(d_13283)}; call(G.laneZ2_1270, undefined, t13948, uint32_t(1)); }); add(t13950, ({ const Value t13949[] = {Value(d_13283)}; call(G.inner_1164, undefined, t13949, uint32_t(1)); })); })))), ({ const Value t13951[] = {Value(d_13283), Value(44.0), Value(78.0)}; call(G.ease_227, undefined, t13951, uint32_t(3)); })}; call(G.mix3_225, undefined, t13947, uint32_t(3)); });
}
Value w885(const Call& c) { (void)c; const Value i_13255 = c.fn->held_()[0]; return Value(f885(c[0], i_13255)); }
// function 34087
Value w1092(const Call& c) { (void)c;     Value a2_13857 = c[0]; 
return ({ const Value t16528 = a2_13857; ({ const Value t16529[] = {Value(1.0)}; invoke(t16528, NM(951), SITE(10708), t16529, uint32_t(1)); }); });
}
// function 35599
Value w1282(const Call& c) { (void)c;     Value a2_14279 = c[0]; 
return ({ const Value t19827 = a2_14279; ({ const Value t19828[] = {TX(202), Value(3.0)}; invoke(t19827, NM(949), SITE(12953), t19828, uint32_t(2)); }); });
}
// function 36314
static Sleeper g1362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14498 = c.fn->held_()[0]; const Value k_14499 = c.fn->held_()[1]; const Value l_14502 = c.fn->held_()[2];  
{ double i_14505 = 0.0;
for (; (i_14505 < 4.0); (i_14505 = (i_14505 + 1.0))) {
{
(void)(co_await Each{({ const Value t21254 = S37_14498; ({ const Value t21255[] = {({ const Value t21256 = S37_14498; ({ const Value t21257[] = {Value(4.0), Value(8.0)}; invoke(t21256, NM(140), SITE(13859), t21257, uint32_t(2)); }); })}; invoke(t21254, NM(881), SITE(13860), t21255, uint32_t(1)); }); })});
(void)({ const Value t21258 = S37_14498; ({ const Value t21259[] = {k_14499, Value((-18.0)), ({ const Value t21260 = S37_14498; ({ const Value t21261[] = {l_14502}; invoke(t21260, NM(946), SITE(13861), t21261, uint32_t(1)); }); })}; invoke(t21258, NM(930), SITE(13862), t21259, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36690
Value w1411(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14655 = c[0]; 
return ({ const Value t22132 = a2_14655; ({ const Value t22133[] = {Value((-1.0)), G.slow2_1299}; invoke(t22132, NM(951), SITE(14395), t22133, uint32_t(2)); }); });
}
// function 38337
static Sleeper g1464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14855 = c[0]; 
Value v_14856 = ({ const Value t23352 = S37_14855; ({ const Value t23353[] = {({ Obj* t23354 = object(4); copyInto(t23354, ({ const Value t23355 = S37_14855; ({ const Value t23356[] = {TX(715)}; invoke(t23355, NM(936), SITE(15207), t23356, uint32_t(1)); }); })); t23354->put(NM(98), Value(0.0)); t23354->put(NM(159), Value(0.0)); t23354->put(NM(160), Value(0.0)); Value{t23354}; }), TX(9)}; invoke(t23352, NM(947), SITE(15208), t23353, uint32_t(2)); }); });
(void)({ const double t23357 = 0.82; set(v_14856, NM(158), Value(t23357), SITE(15209)); t23357; });
(void)({ const double t23358 = 1.0; set(v_14856, NM(997), Value(t23358), SITE(15210)); t23358; });
(void)(co_await Each{({ const Value t23359 = v_14856; ({ const Value t23360[] = {add(get(S37_14855, NM(7), SITE(15211)), Value(1.6)), get(S37_14855, NM(133), SITE(15212)), made(SHAPE(207), {Value(0.5)})}; invoke(t23359, NM(945), SITE(15213), t23360, uint32_t(3)); }); })});
(void)({ const double t23361 = (-1.0); set(v_14856, NM(139), Value(t23361), SITE(15214)); t23361; });
Value a2_14857 = ({ const Value t23362 = S37_14855; ({ const Value t23363[] = {TX(722), TX(12), Value(14.1)}; invoke(t23362, NM(947), SITE(15215), t23363, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23364 = S37_14855; ({ const Value t23365[] = {({ const Value t23366 = v_14856; ({ const Value t23367[] = {TX(65), Value(9.0)}; invoke(t23366, NM(949), SITE(15216), t23367, uint32_t(2)); }); }), ({ const Value t23368 = a2_14857; ({ const Value t23369[] = {Value((num(get(S37_14855, NM(7), SITE(15217))) - 3.0)), Value(14.1), G.slow3_1317}; invoke(t23368, NM(945), SITE(15218), t23369, uint32_t(3)); }); })}; invoke(t23364, NM(285), SITE(15219), t23365, uint32_t(2)); }); })});
(void)({ const double t23370 = 1.0; set(a2_14857, NM(139), Value(t23370), SITE(15220)); t23370; });
(void)(co_await Each{({ const Value t23371 = a2_14857; ({ const Value t23372[] = {TX(983), Value(1.6)}; invoke(t23371, NM(949), SITE(15221), t23372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23373 = S37_14855; ({ const Value t23374[] = {({ const Value t23375 = v_14856; ({ const Value t23376[] = {TX(835), Value(2.6)}; invoke(t23375, NM(949), SITE(15222), t23376, uint32_t(2)); }); }), ({ const Value t23377 = a2_14857; ({ const Value t23378[] = {TX(64), Value(3.0)}; invoke(t23377, NM(949), SITE(15223), t23378, uint32_t(2)); }); })}; invoke(t23373, NM(285), SITE(15224), t23374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23379 = a2_14857; ({ const Value t23380[] = {TX(1015), Value(2.4)}; invoke(t23379, NM(949), SITE(15225), t23380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23381 = v_14856; ({ const Value t23382[] = {TX(965), Value(2.2)}; invoke(t23381, NM(949), SITE(15226), t23382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23383 = a2_14857; ({ const Value t23384[] = {TX(780), Value(4.0), made(SHAPE(213), {Value((-1.0)), TX(63)})}; invoke(t23383, NM(949), SITE(15227), t23384, uint32_t(3)); }); })});
(void)({ const double t23385 = 1.0; set(v_14856, NM(139), Value(t23385), SITE(15228)); t23385; });
(void)(co_await Each{({ const Value t23386 = v_14856; ({ const Value t23387[] = {add(element(get(S37_14855, NM(337), SITE(15229)), 1.0), Value(3.0)), get(S37_14855, NM(133), SITE(15230)), made(SHAPE(207), {Value(0.9)})}; invoke(t23386, NM(945), SITE(15231), t23387, uint32_t(3)); }); })});
(void)({ const bool t23388 = true; set(v_14856, NM(955), Value(t23388), SITE(15232)); t23388; });
(void)(co_await Each{({ const Value t23389 = a2_14857; ({ const Value t23390[] = {TX(725), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23389, NM(949), SITE(15233), t23390, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23391 = a2_14857; ({ const Value t23392[] = {TX(1044), Value(2.4)}; invoke(t23391, NM(949), SITE(15234), t23392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23393 = a2_14857; ({ const Value t23394[] = {TX(837), Value(2.0)}; invoke(t23393, NM(949), SITE(15235), t23394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23395 = a2_14857; ({ const Value t23396[] = {Value((-1.0)), G.slow3_1317}; invoke(t23395, NM(951), SITE(15236), t23396, uint32_t(2)); }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38403
static Sleeper g1474(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14877 = c[0]; 
Value a2_14878 = ({ const Value t23508 = S37_14877; ({ const Value t23509[] = {TX(1330), Value((num(element(get(S37_14877, NM(337), SITE(15312)), 0.0)) - 2.0)), get(S37_14877, NM(133), SITE(15313)), made(SHAPE(209), {Value(1.0)})}; invoke(t23508, NM(954), SITE(15314), t23509, uint32_t(4)); }); }); Value b_14879 = ({ const Value t23510 = S37_14877; ({ const Value t23511[] = {TX(1330), add(element(get(S37_14877, NM(337), SITE(15315)), 1.0), Value(2.0)), add(get(S37_14877, NM(133), SITE(15316)), Value(0.06)), made(SHAPE(292), {Value((-1.0)), TX(1382)})}; invoke(t23510, NM(954), SITE(15317), t23511, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23512 = S37_14877; ({ const Value t23513[] = {({ const Value t23514 = S37_14877; ({ const Value t23515[] = {a2_14878, Value((num(get(S37_14877, NM(7), SITE(15318))) - 0.55)), Value(1.3)}; invoke(t23514, NM(996), SITE(15319), t23515, uint32_t(3)); }); }), ({ const Value t23516 = S37_14877; ({ const Value t23517[] = {b_14879, add(get(S37_14877, NM(7), SITE(15320)), Value(0.55)), Value(1.3)}; invoke(t23516, NM(996), SITE(15321), t23517, uint32_t(3)); }); })}; invoke(t23512, NM(285), SITE(15322), t23513, uint32_t(2)); }); })});
{ double i_14880 = 0.0;
for (; ({ double t23521 = i_14880; less(Value(t23521), ({ const Value t23519 = S37_14877; ({ const Value t23520[] = {Value(2.0), Value(3.0)}; invoke(t23519, NM(946), SITE(15323), t23520, uint32_t(2)); }); }), 0); }); (i_14880 = (i_14880 + 1.0))) {
{
(void)(co_await Each{({ const Value t23522 = S37_14877; ({ const Value t23523[] = {Value(0.7)}; invoke(t23522, NM(881), SITE(15324), t23523, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23524 = S37_14877; ({ const Value t23525[] = {({ const Value t23526 = S37_14877; ({ const Value t23527[] = {a2_14878, Value((num(get(S37_14877, NM(7), SITE(15325))) - 0.8)), Value(0.8), Value(true)}; invoke(t23526, NM(996), SITE(15326), t23527, uint32_t(4)); }); }), ({ const Value t23528 = S37_14877; ({ const Value t23529[] = {b_14879, add(get(S37_14877, NM(7), SITE(15327)), Value(0.8)), Value(0.8), Value(true)}; invoke(t23528, NM(996), SITE(15328), t23529, uint32_t(4)); }); })}; invoke(t23524, NM(285), SITE(15329), t23525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23530 = S37_14877; ({ const Value t23531[] = {Value(0.5)}; invoke(t23530, NM(881), SITE(15330), t23531, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23532 = S37_14877; ({ const Value t23533[] = {({ const Value t23534 = S37_14877; ({ const Value t23535[] = {a2_14878, Value((num(get(S37_14877, NM(7), SITE(15331))) - 0.5)), Value(0.8)}; invoke(t23534, NM(996), SITE(15332), t23535, uint32_t(3)); }); }), ({ const Value t23536 = S37_14877; ({ const Value t23537[] = {b_14879, add(get(S37_14877, NM(7), SITE(15333)), Value(0.5)), Value(0.8)}; invoke(t23536, NM(996), SITE(15334), t23537, uint32_t(3)); }); })}; invoke(t23532, NM(285), SITE(15335), t23533, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t23538 = S37_14877; ({ const Value t23539[] = {Value(1.4)}; invoke(t23538, NM(881), SITE(15336), t23539, uint32_t(1)); }); })});
(void)({ const double t23540 = (num(get(S37_14877, NM(133), SITE(15337))) - 0.2); set(b_14879, NM(133), Value(t23540), SITE(15338)); t23540; });
(void)(co_await Each{({ const Value t23541 = S37_14877; ({ const Value t23542[] = {b_14879, Value((num(element(get(S37_14877, NM(337), SITE(15339)), 0.0)) - 2.0)), Value(1.3)}; invoke(t23541, NM(996), SITE(15340), t23542, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23543 = S37_14877; ({ const Value t23544[] = {Value(0.4)}; invoke(t23543, NM(881), SITE(15341), t23544, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23545 = S37_14877; ({ const Value t23546[] = {a2_14878, add(element(get(S37_14877, NM(337), SITE(15342)), 1.0), Value(2.0)), Value(1.3)}; invoke(t23545, NM(996), SITE(15343), t23546, uint32_t(3)); }); })});
(void)({ const bool t23548 = ({ const bool t23547 = true; set(b_14879, NM(955), Value(t23547), SITE(15344)); t23547; }); set(a2_14878, NM(955), Value(t23548), SITE(15345)); t23548; });
co_return undefined;
}
Value w1474(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1474(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38469
static Sleeper g1483(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14904 = c[0]; 
Value g_14905 = ({ const Value t23653 = S37_14904; ({ const Value t23654[] = {TX(714), TX(12)}; invoke(t23653, NM(947), SITE(15415), t23654, uint32_t(2)); }); }); Value l_14906 = ({ const Value t23655[] = {S37_14904, listed({TX(715), TX(943), TX(39), TX(762), TX(969)}), Value(4.0)}; call(G.group4_1318, undefined, t23655, uint32_t(3)); });
(void)({ const Value t23656 = TX(990); set(g_14905, NM(57), t23656, SITE(15416)); t23656; });
(void)({ const Value t23657 = l_14906; ({ const Value t23658[] = {Value(function(w1484, "", 1, {}, 2))}; invoke(t23657, NM(21), SITE(15417), t23658, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23659 = S37_14904; ({ Arr* t23660 = array(2); t23660->push(({ const Value t23661 = g_14905; ({ const Value t23662[] = {add(get(S37_14904, NM(7), SITE(15418)), Value(2.4)), get(S37_14904, NM(133), SITE(15419))}; invoke(t23661, NM(945), SITE(15420), t23662, uint32_t(2)); }); })); spread(t23660, ({ const Value t23663 = l_14906; ({ const Value t23664[] = {Value(function(w1485, "", 2, {S37_14904}, 2))}; invoke(t23663, NM(16), SITE(15421), t23664, uint32_t(1)); }); })); const Value t23660r = invoke(t23659, NM(285), SITE(15422), t23660->a, uint32_t(t23660->n)); keep(t23660); t23660r; }); })});
(void)({ const double t23665 = (-1.0); set(g_14905, NM(139), Value(t23665), SITE(15423)); t23665; });
(void)(co_await Each{({ const Value t23666 = S37_14904; ({ Arr* t23667 = array(2); t23667->push(({ const Value t23668 = g_14905; ({ const Value t23669[] = {TX(835), Value(3.0)}; invoke(t23668, NM(949), SITE(15424), t23669, uint32_t(2)); }); })); spread(t23667, ({ const Value t23670 = l_14906; ({ const Value t23671[] = {Value(function(w1486, "", 1, {}, 2))}; invoke(t23670, NM(16), SITE(15425), t23671, uint32_t(1)); }); })); const Value t23667r = invoke(t23666, NM(285), SITE(15426), t23667->a, uint32_t(t23667->n)); keep(t23667); t23667r; }); })});
(void)(co_await Each{({ const Value t23672 = S37_14904; ({ Arr* t23673 = array(2); t23673->push(({ const Value t23674 = g_14905; ({ const Value t23675[] = {TX(62), Value(7.0)}; invoke(t23674, NM(949), SITE(15427), t23675, uint32_t(2)); }); })); spread(t23673, ({ const Value t23676 = l_14906; ({ const Value t23677[] = {Value(function(w1487, "", 2, {}, 2))}; invoke(t23676, NM(16), SITE(15428), t23677, uint32_t(1)); }); })); const Value t23673r = invoke(t23672, NM(285), SITE(15429), t23673->a, uint32_t(t23673->n)); keep(t23673); t23673r; }); })});
(void)(co_await Each{({ const Value t23678 = S37_14904; ({ Arr* t23679 = array(2); t23679->push(({ const Value t23680 = g_14905; ({ const Value t23681[] = {TX(511), Value(3.0)}; invoke(t23680, NM(949), SITE(15430), t23681, uint32_t(2)); }); })); spread(t23679, ({ const Value t23682 = l_14906; ({ const Value t23683[] = {Value(function(w1488, "", 1, {S37_14904}, 2))}; invoke(t23682, NM(16), SITE(15431), t23683, uint32_t(1)); }); })); const Value t23679r = invoke(t23678, NM(285), SITE(15432), t23679->a, uint32_t(t23679->n)); keep(t23679); t23679r; }); })});
(void)(co_await Each{({ const Value t23684 = S37_14904; ({ Arr* t23685 = array(2); t23685->push(({ const Value t23686 = g_14905; ({ const Value t23687[] = {Value(1.0)}; invoke(t23686, NM(951), SITE(15433), t23687, uint32_t(1)); }); })); spread(t23685, ({ const Value t23688 = l_14906; ({ const Value t23689[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t23688, NM(16), SITE(15434), t23689, uint32_t(1)); }); })); const Value t23685r = invoke(t23684, NM(285), SITE(15435), t23685->a, uint32_t(t23685->n)); keep(t23685); t23685r; }); })});
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 38700
Value w1520(const Call& c) { Globals& G = *now_; (void)c;     Value L3_15019 = c[0]; Value a2_15020 = c[1]; Value x_15021 = c[2]; Value z_15022 = c[3]; Value t24003 = c[4]; if (t24003.undef()) t24003 = Value(object()); const Value t24004 = t24003; needObject(t24004); Value t24005 = get(t24004, NM(541), SITE(15649)); if (t24005.undef()) t24005 = Value(false); Value still12_15023 = t24005; Value t24006 = get(t24004, NM(1006), SITE(15650)); if (t24006.undef()) t24006 = Value(true); Value solid3_15024 = t24006; Value t24007 = get(t24004, NM(1007), SITE(15651)); if (t24007.undef()) t24007 = Value(true); Value others_15025 = t24007; 
const Value t24009 = listOf(({ const Value t24008 = f1507(a2_15020); truthy(t24008) ? t24008 : listed({Value(0.2), Value(0.15)}); })); Value w_15026 = element(t24009, 0.0); Value d_15027 = element(t24009, 1.0);
if (truthy(solid3_15024)) {
{
for (Walk t24010(({ const Value t24011 = L3_15019; invoke(t24011, NM(1008), SITE(15652), nullptr, uint32_t(0)); })); t24010.next();) { Value s2_15028 = t24010.now();
if ((({ Value t24014 = ({ const Value t24012[] = {Value((num(x_15021) - num(get(s2_15028, NM(7), SITE(15653)))))}; call(G.abs6_1324, undefined, t24012, uint32_t(1)); }); less(t24014, ({ Value t24013 = get(s2_15028, NM(4), SITE(15654)); add(t24013, Value((num(w_15026) * 0.8))); }), 0); }) && ({ Value t24017 = ({ const Value t24015[] = {Value((num(z_15022) - num(get(s2_15028, NM(133), SITE(15655)))))}; call(G.abs6_1324, undefined, t24015, uint32_t(1)); }); less(t24017, ({ Value t24016 = get(s2_15028, NM(232), SITE(15656)); add(t24016, Value((num(d_15027) * 0.8))); }), 0); }))) {
return s2_15028;
}
}
}
}
if (!truthy(others_15025)) {
return null;
}
for (Walk t24018(f1519(L3_15019)); t24018.next();) { Value b_15029 = t24018.now();
if ((((((!equal(get(b_15029, NM(120), SITE(15657)), a2_15020) && !truthy(({ const Value t24020 = still12_15023; !truthy(t24020) ? t24020 : Value(({ Value t24019 = get(get(b_15029, NM(120), SITE(15658)), NM(136), SITE(15659)); !equal(t24019, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_15029, NM(120), SITE(15660)), NM(984), SITE(15661)), a2_15020)) && ({ Value t24021 = get(a2_15020, NM(984), SITE(15662)); !equal(t24021, get(b_15029, NM(120), SITE(15663))); })) && !truthy(({ const Value t24022[] = {a2_15020, get(b_15029, NM(120), SITE(15664))}; call(G.own4_1336, undefined, t24022, uint32_t(2)); }))) && less(({ const Value t24023[] = {x_15021, z_15022, b_15029, get(get(b_15029, NM(120), SITE(15665)), NM(7), SITE(15666)), get(get(b_15029, NM(120), SITE(15667)), NM(133), SITE(15668)), ({ Value t24024 = add(w_15026, get(b_15029, NM(4), SITE(15669))); add(t24024, Value(G.AIR4_1335)); }), ({ Value t24025 = add(d_15027, get(b_15029, NM(232), SITE(15670))); add(t24025, Value(G.AIR4_1335)); })}; call(G.deep_1337, undefined, t24023, uint32_t(7)); }), Value(1.0), 0))) {
return b_15029;
}
}
return null;
}
// shape3 42885
Value f1588(Value i_15593, Value d_15594, Value p_15595, Value foot8_15596, double s2_15597, Value now4_15598, Value gloss_15599) { Globals& G = *now_; 
Value key7_15600 = ({ Value t25322 = add(add(i_15593, TX(220)), Value(s2_15597)); add(t25322, (truthy(gloss_15599) ? TX(1410) : TX(2))); });
Value m3_15601 = ({ const Value t25323 = G.kept3_1423; ({ const Value t25324[] = {key7_15600}; invoke(t25323, NM(191), SITE(16813), t25324, uint32_t(1)); }); });
if (truthy(m3_15601)) {
{
(void)({ const Value t25325 = G.kept3_1423; ({ const Value t25326[] = {key7_15600}; invoke(t25325, NM(516), SITE(16814), t25326, uint32_t(1)); }); });
(void)({ const Value t25327 = G.kept3_1423; ({ const Value t25328[] = {key7_15600, m3_15601}; invoke(t25327, NM(194), SITE(16815), t25328, uint32_t(2)); }); });
(void)({ const double t25331 = (truthy(get(m3_15601, NM(53), SITE(16819))) ? Jmin(1.0, (({ Value t25330 = ({ const Value t25329 = global(NM(1058), SITE(16816)); invoke(t25329, NM(966), SITE(16817), nullptr, uint32_t(0)); }); (num(t25330) - num(get(m3_15601, NM(53), SITE(16818)))); }) / 450.0)) : 1.0); set(m3_15601, NM(126), Value(t25331), SITE(16820)); t25331; });
return m3_15601;
}
}
if ((equal(m3_15601, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_15602 = Value(function(w1589, "make6", 1, {d_15594, p_15595, foot8_15596, Value(s2_15597), gloss_15599, key7_15600}, 2));
if (truthy(now4_15598)) {
return f1589(Value(false), d_15594, p_15595, foot8_15596, s2_15597, gloss_15599, key7_15600);
}
if (!truthy(({ const Value t25332 = G.queue_1424; ({ const Value t25333[] = {Value(function(w1590, "", 1, {key7_15600}, 2))}; invoke(t25332, NM(55), SITE(16821), t25333, uint32_t(1)); }); }))) {
(void)({ const Value t25334 = G.queue_1424; ({ const Value t25335[] = {made(SHAPE(315), {key7_15600, make6_15602})}; invoke(t25334, NM(2), SITE(16822), t25335, uint32_t(1)); }); });
}
if (!G.busy2_1428) {
{
(void)(G.busy2_1428 = true);
(void)({ const Value t25336[] = {G.next_6445, Value(40.0)}; call(global(NM(1060), SITE(16823)), undefined, t25336, uint32_t(2)); });
}
}
return null;
}
// make6 42895
Value f1589(Value at15_15603, Value d_15594, Value p_15595, Value foot8_15596, double s2_15597, Value gloss_15599, Value key7_15600) { Globals& G = *now_; 
Value q2_15604 = null;
{ try {
(void)(q2_15604 = f1592(d_15594, p_15595, foot8_15596, s2_15597, gloss_15599));
}
 catch (Thrown& t25337) { (void)t25337; 
(void)(q2_15604 = null);
} }
if (truthy(q2_15604)) {
{
(void)({ Value t25340 = q2_15604; ({ const Value t25339 = (truthy(at15_15603) ? ({ const Value t25338 = global(NM(1058), SITE(16824)); invoke(t25338, NM(966), SITE(16825), nullptr, uint32_t(0)); }) : Value(0.0)); set(t25340, NM(53), t25339, SITE(16826)); t25339; }); });
(void)({ Value t25342 = q2_15604; ({ const double t25341 = (truthy(at15_15603) ? 0.0 : 1.0); set(t25342, NM(126), Value(t25341), SITE(16827)); t25341; }); });
}
}
(void)({ const Value t25343 = G.kept3_1423; ({ const Value t25344[] = {key7_15600, q2_15604}; invoke(t25343, NM(194), SITE(16828), t25344, uint32_t(2)); }); });
(void)call(G.room_1426, undefined, nullptr, uint32_t(0));
return q2_15604;
}
Value w1589(const Call& c) { (void)c; const Value d_15594 = c.fn->held_()[0]; const Value p_15595 = c.fn->held_()[1]; const Value foot8_15596 = c.fn->held_()[2]; const double s2_15597 = num(c.fn->held_()[3]); const Value gloss_15599 = c.fn->held_()[4]; const Value key7_15600 = c.fn->held_()[5]; return Value(f1589(c[0], d_15594, p_15595, foot8_15596, s2_15597, gloss_15599, key7_15600)); }
// next 42918
Value f1591() { Globals& G = *now_; 
Value q2_15606 = ({ const Value t25345 = G.queue_1424; invoke(t25345, NM(257), SITE(16830), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25348 = q2_15606; !truthy(t25348) ? t25348 : Value(!truthy(({ const Value t25346 = G.kept3_1423; ({ const Value t25347[] = {get(q2_15606, NM(208), SITE(16831))}; invoke(t25346, NM(57), SITE(16832), t25347, uint32_t(1)); }); }))); }))) {
(void)({ const Value t25349 = q2_15606; ({ const Value t25350[] = {Value(true)}; invoke(t25349, NM(1059), SITE(16833), t25350, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1424, SITE(16834)))) {
(void)({ const Value t25351[] = {G.next_6445, Value(60.0)}; call(global(NM(1060), SITE(16835)), undefined, t25351, uint32_t(2)); });
} else {
(void)(G.busy2_1428 = false);
}
return undefined;
}
Value w1591(const Call& c) { (void)c;  return Value(f1591()); }
// is 49691
Value f1773(Value k_17354, Value R4_17320) { 
return (truthy(get(R4_17320, NM(1212), SITE(19317))) ? ({ const Value t29516 = R4_17320; ({ const Value t29517[] = {k_17354}; invoke(t29516, NM(1212), SITE(19316), t29517, uint32_t(1)); }); }) : Value((truthy(element(R4_17320, k_17354)) ? 1.0 : 0.0)));
}
// cutface 54335
Value f1842(Value K_17917, Value q2_17918, Value o_17919) { Globals& G = *now_; 
const Value t30533 = K_17917; needObject(t30533); Value c2_17920 = get(t30533, NM(154), SITE(20023)); Value css12_17921 = get(t30533, NM(248), SITE(20024)); Value mixc17_17922 = get(t30533, NM(249), SITE(20025)); Value L3_17923 = get(t30533, NM(186), SITE(20026)); Value PX_17924 = get(t30533, NM(311), SITE(20027)); Value PY_17925 = get(t30533, NM(312), SITE(20028)); Value world_17926 = get(t30533, NM(144), SITE(20029)); Value frost_17927 = get(t30533, NM(296), SITE(20030)); Value white2_17928 = get(t30533, NM(347), SITE(20031)); const Value t30534 = o_17919; needObject(t30534); Value pts3_17929 = get(t30534, NM(350), SITE(20032)); Value z_17930 = get(t30534, NM(133), SITE(20033)); Value m3_17931 = get(t30534, NM(250), SITE(20034)); Value a2_17932 = get(t30534, NM(120), SITE(20035)); Value b_17933 = get(t30534, NM(121), SITE(20036)); Value top3_17934 = get(t30534, NM(13), SITE(20037)); Value col_17935 = get(t30534, NM(188), SITE(20038)); Value ground5_17936 = get(t30534, NM(381), SITE(20039)); Value sno_17937 = get(t30534, NM(1305), SITE(20040)); Value crisp_17938 = get(t30534, NM(1306), SITE(20041)); Value blur3_17939 = get(t30534, NM(1307), SITE(20042)); bool soil_17940 = ({ Value t30536 = ({ const Value t30535[] = {get(get(world_17926, NM(78), SITE(20043)), NM(49), SITE(20044)), get(q2_17918, NM(56), SITE(20045))}; call(G.soilOf2_1782, undefined, t30535, uint32_t(2)); }); !equal(t30536, ({ 0.0; undefined; })); }); Value sd_17941 = get(world_17926, NM(131), SITE(20046)); Value dip2_17943 = (soil_17940 ? Value(0.0) : get(q2_17918, NM(868), SITE(20047))); double mid5_17944 = (num(({ Value t30537 = get(q2_17918, NM(120), SITE(20048)); add(t30537, get(q2_17918, NM(121), SITE(20049))); })) / 2.0); double day17_17945 = (0.3 + (0.7 * num(get(L3_17923, NM(278), SITE(20050))))); double high4_17946 = ((num(get(q2_17918, NM(444), SITE(20051))) * 1.35) + 0.4);
double yt_17947 = 1000000000.0; double yb_17948 = (-1000000000.0);
for (Walk t30538(pts3_17929); t30538.next();) { Value p_17958 = t30538.now();
{
(void)(yt_17947 = ({ double t30540 = yt_17947; Jmin(t30540, ({ Value t30539 = element(p_17958, 1.0); (num(t30539) - num(element(p_17958, 2.0))); })); }));
(void)(yb_17948 = ({ double t30541 = yb_17948; Jmax(t30541, num(element(p_17958, 1.0))); }));
}
}
Value x02_17949 = element(element(pts3_17929, 0.0), 0.0); Value x12_17950 = element(({ const Value t30542 = pts3_17929; ({ const Value t30543[] = {Value((-1.0))}; invoke(t30542, NM(53), SITE(20052), t30543, uint32_t(1)); }); }), 0.0);
{
Value g_17959 = ({ const Value t30544 = c2_17920; ({ const Value t30545[] = {Value(0.0), Value(yt_17947), Value(0.0), Value(yb_17948)}; invoke(t30544, NM(280), SITE(20053), t30545, uint32_t(4)); }); });
(void)({ const Value t30546 = g_17959; ({ const Value t30547[] = {Value(0.0), ({ const Value t30548[] = {({ const Value t30549[] = {col_17935, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc17_17922, undefined, t30549, uint32_t(3)); }), Value((0.55 * day17_17945))}; call(css12_17921, undefined, t30548, uint32_t(2)); })}; invoke(t30546, NM(43), SITE(20054), t30547, uint32_t(2)); }); });
(void)({ const Value t30550 = g_17959; ({ const Value t30551[] = {Value(0.45), ({ const Value t30552[] = {col_17935, Value(0.0)}; call(css12_17921, undefined, t30552, uint32_t(2)); })}; invoke(t30550, NM(43), SITE(20055), t30551, uint32_t(2)); }); });
(void)({ const Value t30553 = g_17959; ({ const Value t30554[] = {Value(1.0), ({ const Value t30555[] = {({ const Value t30556[] = {col_17935, G.BLACK6_1780, Value(0.55)}; call(mixc17_17922, undefined, t30556, uint32_t(3)); }), Value(0.62)}; call(css12_17921, undefined, t30555, uint32_t(2)); })}; invoke(t30553, NM(43), SITE(20056), t30554, uint32_t(2)); }); });
(void)({ const Value t30557 = g_17959; set(c2_17920, NM(25), t30557, SITE(20057)); t30557; });
(void)({ const Value t30558 = c2_17920; ({ const Value t30559[] = {x02_17949, Value((yt_17947 - 1.0)), Value((num(x12_17950) - num(x02_17949))), Value((({ double t30560 = yb_17948; (t30560 - yt_17947); }) + 4.0))}; invoke(t30558, NM(44), SITE(20058), t30559, uint32_t(4)); }); });
}

if (soil_17940) {
{
double v_17966 = (1.1 + (2.2 * num(({ const Value t30561[] = {get(q2_17918, NM(135), SITE(20059)), Value(31.0)}; call(G.hash_228, undefined, t30561, uint32_t(2)); }))));
(void)({ Value t30564 = Value(function(w1846, "", 1, {Value(v_17966), sd_17941, m3_17931}, 2)); Value t30565 = Value(function(w1847, "", 1, {sd_17941}, 2)); f1844(t30564, t30565, ({ const Value t30562[] = {({ const Value t30563[] = {col_17935, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc17_17922, undefined, t30563, uint32_t(3)); }), Value((0.3 * day17_17945))}; call(css12_17921, undefined, t30562, uint32_t(2)); }), c2_17920, pts3_17929, m3_17931); });
if (less(({ const Value t30566[] = {get(q2_17918, NM(135), SITE(20060)), Value(32.0)}; call(G.hash_228, undefined, t30566, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t30569 = Value(function(w1848, "", 1, {Value(v_17966), sd_17941, m3_17931}, 2)); Value t30570 = Value(function(w1849, "", 1, {sd_17941}, 2)); f1844(t30569, t30570, ({ const Value t30567[] = {({ const Value t30568[] = {col_17935, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc17_17922, undefined, t30568, uint32_t(3)); }), Value((0.3 * day17_17945))}; call(css12_17921, undefined, t30567, uint32_t(2)); }), c2_17920, pts3_17929, m3_17931); });
}
}
} else {
{ Box* e_17971 = box(Value((-9.0)));
for (bool t30571 = false;; t30571 = true) { if (t30571) { e_17971 = box(e_17971->v); (e_17971->v = Value((num(e_17971->v) + 1.0)));
 } if (!less(e_17971->v, Value(14.0), 0)) break;
{
double base10_17972 = ({ double t30573 = (num(e_17971->v) * 1.35); (t30573 + (0.7 * num(({ const Value t30572[] = {get(q2_17918, NM(135), SITE(20061)), e_17971->v}; call(G.hash_228, undefined, t30572, uint32_t(2)); })))); }); Value t_17973 = ({ const Value t30574[] = {get(q2_17918, NM(135), SITE(20062)), e_17971->v, Value(2.0)}; call(G.hash_228, undefined, t30574, uint32_t(3)); });
(void)({ Value t30578 = Value(function(w1850, "", 1, {Value(base10_17972), Value(mid5_17944), dip2_17943, sd_17941, Value(reinterpret_cast<uint64_t>(e_17971), 0), m3_17931}, 2)); Value t30579 = Value(function(w1851, "", 1, {t_17973, sd_17941, Value(reinterpret_cast<uint64_t>(e_17971), 0)}, 2)); f1844(t30578, t30579, ({ const Value t30575[] = {(less(t_17973, Value(0.5), 0) ? ({ const Value t30576[] = {col_17935, G.BLACK6_1780, Value(0.4)}; call(mixc17_17922, undefined, t30576, uint32_t(3)); }) : ({ const Value t30577[] = {col_17935, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc17_17922, undefined, t30577, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_17973) - 0.5))) * 2.0)) * day17_17945))}; call(css12_17921, undefined, t30575, uint32_t(2)); }), c2_17920, pts3_17929, m3_17931); });
}
} }
}
double side7_17952 = ({ Value t30584 = ({ const Value t30580[] = {({ const Value t30581 = get(L3_17923, NM(109), SITE(20063)); truthy(t30581) ? t30581 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t30580, uint32_t(3)); }); (num(t30584) * num(({ const Value t30582[] = {add(({ const Value t30583 = get(L3_17923, NM(297), SITE(20064)); truthy(t30583) ? t30583 : Value(0.0); }), Value(0.3))}; call(G.clamp4_224, undefined, t30582, uint32_t(1)); }))); }); double see3_17953 = ((0.4 + (0.6 * num(crisp_17938))) * day17_17945); Value tones_17954 = listed({Value(array()), Value(array())});
if (!soil_17940) {
{
double G17_17982 = 3.4; Value joints_17983 = Value(array());
{ double e_17986 = (-9.0);
for (; (e_17986 < 14.0); (e_17986 = (e_17986 + 1.0))) {
{ double i_17987 = (std::floor((num(a2_17932) / G17_17982)) - 1.0);
for (; ({ double t30587 = i_17987; (t30587 <= (num(b_17933) / G17_17982)); }); (i_17987 = (i_17987 + 1.0))) {
{
Value R4_17988 = ({ const Value t30588[] = {get(q2_17918, NM(135), SITE(20065)), Value(e_17986), Value(i_17987)}; call(G.hash_228, undefined, t30588, uint32_t(3)); });
if (less(R4_17988, Value(0.3), 1)) {
{
if (less(R4_17988, Value(0.62), 0)) {
(void)({ const Value t30589 = joints_17983; ({ const Value t30590[] = {listed({Value((({ double t30592 = i_17987; (t30592 + (0.5 * num(({ const Value t30591[] = {add(sd_17941, Value(e_17986)), Value(1090.0), Value(i_17987)}; call(G.hash_228, undefined, t30591, uint32_t(3)); })))); }) * G17_17982)), Value(e_17986), Value(((num(({ const Value t30593[] = {add(sd_17941, Value(e_17986)), Value(1092.0), Value(i_17987)}; call(G.hash_228, undefined, t30593, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t30589, NM(2), SITE(20066), t30590, uint32_t(1)); }); });
}
continue;
}
}
double X_17989 = (({ double t30595 = i_17987; (t30595 + (0.5 * num(({ const Value t30594[] = {add(sd_17941, Value(e_17986)), Value(1090.0), Value(i_17987)}; call(G.hash_228, undefined, t30594, uint32_t(3)); })))); }) * G17_17982); double W9_17990 = (G17_17982 * (0.45 + (0.8 * num(({ const Value t30596[] = {add(sd_17941, Value(e_17986)), Value(1091.0), Value(i_17987)}; call(G.hash_228, undefined, t30596, uint32_t(3)); }))))); double lo_17991 = f1855(Value(e_17986), Value(X_17989), q2_17918, mid5_17944, dip2_17943, sd_17941); double hi_17992 = f1855(Value((e_17986 + 1.0)), Value(X_17989), q2_17918, mid5_17944, dip2_17943, sd_17941); double lean5_17993 = ((num(({ const Value t30597[] = {add(sd_17941, Value(e_17986)), Value(1092.0), Value(i_17987)}; call(G.hash_228, undefined, t30597, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_17992 < 0.0) || (lo_17991 > high4_17946)) || ((hi_17992 - lo_17991) < 0.4))) {
continue;
}
double mid__17994 = (X_17989 + (W9_17990 * (0.35 + (0.3 * num(({ const Value t30598[] = {add(sd_17941, Value(e_17986)), Value(1093.0), Value(i_17987)}; call(G.hash_228, undefined, t30598, uint32_t(3)); }))))));
(void)({ const Value t30599 = element(tones_17954, (less(R4_17988, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t30600[] = {listed({f1852(Value(X_17989), Value(lo_17991), PX_17924, z_17930, m3_17931, PY_17925, world_17926), f1852(Value(mid__17994), Value(f1855(Value(e_17986), Value(mid__17994), q2_17918, mid5_17944, dip2_17943, sd_17941)), PX_17924, z_17930, m3_17931, PY_17925, world_17926), f1852(Value((X_17989 + W9_17990)), Value(f1855(Value(e_17986), Value((X_17989 + W9_17990)), q2_17918, mid5_17944, dip2_17943, sd_17941)), PX_17924, z_17930, m3_17931, PY_17925, world_17926), f1852(Value(((X_17989 + W9_17990) + lean5_17993)), Value(f1855(Value((e_17986 + 1.0)), Value(((X_17989 + W9_17990) + lean5_17993)), q2_17918, mid5_17944, dip2_17943, sd_17941)), PX_17924, z_17930, m3_17931, PY_17925, world_17926), f1852(Value((X_17989 + lean5_17993)), Value(f1855(Value((e_17986 + 1.0)), Value((X_17989 + lean5_17993)), q2_17918, mid5_17944, dip2_17943, sd_17941)), PX_17924, z_17930, m3_17931, PY_17925, world_17926)})}; invoke(t30599, NM(2), SITE(20067), t30600, uint32_t(1)); }); });
}
} }
} }
{ Box* e_17995 = box(Value((-9.0)));
for (bool t30601 = false;; t30601 = true) { if (t30601) { e_17995 = box(e_17995->v); (e_17995->v = Value((num(e_17995->v) + 1.0)));
 } if (!less(e_17995->v, Value(14.0), 0)) break;
if (less(({ const Value t30602[] = {get(q2_17918, NM(135), SITE(20068)), e_17995->v, Value(5.0)}; call(G.hash_228, undefined, t30602, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t30603 = c2_17920; invoke(t30603, NM(174), SITE(20069), nullptr, uint32_t(0)); });
(void)({ const Value t30604 = pts3_17929; ({ const Value t30605[] = {Value(function(w1857, "", 2, {c2_17920, Value(reinterpret_cast<uint64_t>(e_17995), 0), m3_17931, q2_17918, Value(mid5_17944), dip2_17943, sd_17941}, 2))}; invoke(t30604, NM(21), SITE(20070), t30605, uint32_t(1)); }); });
{ Value i_18000 = lengthOf(pts3_17929, SITE(20071));
for (; truthy(({ const double t30607 = num(i_18000); i_18000 = Value((t30607 - 1.0)); t30607; })); ) {
(void)({ const Value t30608 = c2_17920; ({ const Value t30609[] = {element(element(pts3_17929, i_18000), 0.0), Value(({ Value t30612 = element(element(pts3_17929, i_18000), 1.0); (num(t30612) - (({ double t30611 = ({ Value t30610 = e_17995->v; f1855(t30610, element(element(pts3_17929, i_18000), 3.0), q2_17918, mid5_17944, dip2_17943, sd_17941); }); (t30611 - f1856(element(element(pts3_17929, i_18000), 3.0), sd_17941, e_17995)); }) * num(m3_17931))); }))}; invoke(t30608, NM(180), SITE(20072), t30609, uint32_t(2)); }); });
} }
(void)({ const Value t30613 = c2_17920; invoke(t30613, NM(179), SITE(20073), nullptr, uint32_t(0)); });
(void)({ const Value t30616 = ({ const Value t30614[] = {({ const Value t30615[] = {col_17935, G.BLACK6_1780, Value(0.6)}; call(mixc17_17922, undefined, t30615, uint32_t(3)); }), Value((0.55 * see3_17953))}; call(css12_17921, undefined, t30614, uint32_t(2)); }); set(c2_17920, NM(25), t30616, SITE(20074)); t30616; });
(void)({ const Value t30617 = c2_17920; invoke(t30617, NM(176), SITE(20075), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t30618 = c2_17920; invoke(t30618, NM(174), SITE(20076), nullptr, uint32_t(0)); });
for (Walk t30619(joints_17983); t30619.next();) { const Value t30620 = listOf(t30619.now()); Value X_18001 = element(t30620, 0.0); Value e_18002 = element(t30620, 1.0); Value lean5_18003 = element(t30620, 2.0);
{
double v_18004 = f1855(e_18002, X_18001, q2_17918, mid5_17944, dip2_17943, sd_17941); double v2_18005 = ({ Value t30621 = add(e_18002, Value(1.0)); f1855(t30621, add(X_18001, lean5_18003), q2_17918, mid5_17944, dip2_17943, sd_17941); });
if (((v2_18005 < 0.0) || (v_18004 > high4_17946))) {
continue;
}
Value p_18006 = f1852(X_18001, Value(v_18004), PX_17924, z_17930, m3_17931, PY_17925, world_17926); Value q__18007 = f1852(add(add(X_18001, Value((num(lean5_18003) * 0.3))), Value(0.12)), Value(((v_18004 + v2_18005) / 2.0)), PX_17924, z_17930, m3_17931, PY_17925, world_17926); Value n3_18008 = f1852(add(X_18001, lean5_18003), Value(v2_18005), PX_17924, z_17930, m3_17931, PY_17925, world_17926);
(void)({ const Value t30622 = c2_17920; ({ const Value t30623[] = {element(p_18006, 0.0), element(p_18006, 1.0)}; invoke(t30622, NM(181), SITE(20077), t30623, uint32_t(2)); }); });
(void)({ const Value t30624 = c2_17920; ({ const Value t30625[] = {element(q__18007, 0.0), element(q__18007, 1.0)}; invoke(t30624, NM(180), SITE(20078), t30625, uint32_t(2)); }); });
(void)({ const Value t30626 = c2_17920; ({ const Value t30627[] = {element(n3_18008, 0.0), element(n3_18008, 1.0)}; invoke(t30626, NM(180), SITE(20079), t30627, uint32_t(2)); }); });
}
}
(void)({ const Value t30630 = ({ const Value t30628[] = {({ const Value t30629[] = {col_17935, G.BLACK6_1780, Value(0.5)}; call(mixc17_17922, undefined, t30629, uint32_t(3)); }), Value((0.5 * see3_17953))}; call(css12_17921, undefined, t30628, uint32_t(2)); }); set(c2_17920, NM(173), t30630, SITE(20080)); t30630; });
(void)({ const double t30631 = Jmax(0.6, (0.05 * num(m3_17931))); set(c2_17920, NM(177), Value(t30631), SITE(20081)); t30631; });
(void)({ const Value t30632 = c2_17920; invoke(t30632, NM(178), SITE(20082), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30633 = c2_17920; invoke(t30633, NM(174), SITE(20083), nullptr, uint32_t(0)); });
double G17_18009 = 4.4;
{ double i_18010 = (std::floor((num(a2_17932) / G17_18009)) - 1.0);
for (; ({ double t30635 = i_18010; (t30635 <= ((num(b_17933) / G17_18009) + 1.0)); }); (i_18010 = (i_18010 + 1.0))) {
{
if (less(({ const Value t30636[] = {get(q2_17918, NM(135), SITE(20084)), Value(i_18010), Value(7.0)}; call(G.hash_228, undefined, t30636, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_18011 = (({ double t30638 = i_18010; (t30638 + (0.7 * num(({ const Value t30637[] = {sd_17941, Value(1095.0), Value(i_18010)}; call(G.hash_228, undefined, t30637, uint32_t(3)); })))); }) * G17_18009); Value t_18012 = ({ const Value t30639[] = {Value(X_18011)}; call(top3_17934, undefined, t30639, uint32_t(1)); }); Value h4_18013 = ({ const Value t30640[] = {sd_17941, Value(1096.0), Value(i_18010)}; call(G.hash_228, undefined, t30640, uint32_t(3)); }); double H6_18014 = (num(t_18012) * (0.4 + (0.42 * num(({ const Value t30641[] = {sd_17941, Value(1097.0), Value(i_18010)}; call(G.hash_228, undefined, t30641, uint32_t(3)); }))))); double sw_18015 = (num(({ const Value t30642[] = {sd_17941, Value(1098.0), Value(i_18010)}; call(G.hash_228, undefined, t30642, uint32_t(3)); })) - 0.5); double w_18016 = (0.05 + (0.09 * num(h4_18013)));
if (less(t_18012, Value(2.0), 0)) {
continue;
}
Value P15_18017 = ({ const Value t30643 = listed({listed({Value((sw_18015 * 0.9)), Value(H6_18014)}), listed({Value(((sw_18015 * 0.5) + 0.16)), Value((H6_18014 * 0.74))}), listed({Value(((sw_18015 * 0.5) - 0.1)), Value((H6_18014 * 0.5))}), listed({Value(((sw_18015 * 0.1) + 0.12)), Value((H6_18014 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t30644[] = {Value(function(w1858, "", 1, {Value(X_18011)}, 2))}; invoke(t30643, NM(16), SITE(20085), t30644, uint32_t(1)); }); });
(void)({ const Value t30645 = P15_18017; ({ const Value t30646[] = {Value(function(w1859, "", 2, {Value(w_18016), c2_17920, PX_17924, z_17930, m3_17931, PY_17925, world_17926}, 2))}; invoke(t30645, NM(21), SITE(20086), t30646, uint32_t(1)); }); });
{ double e_18024 = 4.0;
for (; (e_18024 >= 0.0); (e_18024 = (e_18024 - 1.0))) {
{
Value g_18025 = ({ Value t30649 = ({ Value t30648 = element(element(P15_18017, e_18024), 0.0); add(t30648, Value(((w_18016 * e_18024) / 4.0))); }); f1852(t30649, element(element(P15_18017, e_18024), 1.0), PX_17924, z_17930, m3_17931, PY_17925, world_17926); });
(void)({ const Value t30650 = c2_17920; ({ const Value t30651[] = {element(g_18025, 0.0), element(g_18025, 1.0)}; invoke(t30650, NM(180), SITE(20087), t30651, uint32_t(2)); }); });
}
} }
if (less(h4_18013, Value(0.45), 1)) {
{
Value u_18026 = ({ Value t30652 = element(element(P15_18017, 2.0), 0.0); f1852(t30652, element(element(P15_18017, 2.0), 1.0), PX_17924, z_17930, m3_17931, PY_17925, world_17926); }); Value v_18027 = f1852(Value((X_18011 + (((sw_18015 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_18013)))))), Value((H6_18014 * 0.8)), PX_17924, z_17930, m3_17931, PY_17925, world_17926); Value k_18028 = ({ Value t30653 = add(element(element(P15_18017, 2.0), 0.0), Value(0.1)); f1852(t30653, Value((num(element(element(P15_18017, 2.0), 1.0)) - 0.3)), PX_17924, z_17930, m3_17931, PY_17925, world_17926); });
(void)({ const Value t30654 = c2_17920; ({ const Value t30655[] = {element(u_18026, 0.0), element(u_18026, 1.0)}; invoke(t30654, NM(181), SITE(20088), t30655, uint32_t(2)); }); });
(void)({ const Value t30656 = c2_17920; ({ const Value t30657[] = {element(v_18027, 0.0), element(v_18027, 1.0)}; invoke(t30656, NM(180), SITE(20089), t30657, uint32_t(2)); }); });
(void)({ const Value t30658 = c2_17920; ({ const Value t30659[] = {element(k_18028, 0.0), element(k_18028, 1.0)}; invoke(t30658, NM(180), SITE(20090), t30659, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t30662 = ({ const Value t30660[] = {({ const Value t30661[] = {col_17935, G.BLACK6_1780, Value(0.45)}; call(mixc17_17922, undefined, t30661, uint32_t(3)); }), Value((0.38 * see3_17953))}; call(css12_17921, undefined, t30660, uint32_t(2)); }); set(c2_17920, NM(25), t30662, SITE(20091)); t30662; });
(void)({ const Value t30663 = c2_17920; invoke(t30663, NM(176), SITE(20092), nullptr, uint32_t(0)); });
for (Walk t30664(listed({Value(0.0), Value(1.0)})); t30664.next();) { Value o2_18029 = t30664.now();
{
(void)({ const Value t30665 = c2_17920; invoke(t30665, NM(174), SITE(20093), nullptr, uint32_t(0)); });
double G22_18030 = 7.5;
{ double i_18031 = (std::floor((num(a2_17932) / G22_18030)) - 1.0);
for (; ({ double t30667 = i_18031; (t30667 <= ((num(b_17933) / G22_18030) + 1.0)); }); (i_18031 = (i_18031 + 1.0))) {
{
if (less(({ const Value t30668[] = {get(q2_17918, NM(135), SITE(20094)), Value(i_18031), Value(8.0)}; call(G.hash_228, undefined, t30668, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_18032 = (({ double t30670 = i_18031; (t30670 + (0.6 * num(({ const Value t30669[] = {sd_17941, Value(1099.0), Value(i_18031)}; call(G.hash_228, undefined, t30669, uint32_t(3)); })))); }) * G22_18030); Value t_18033 = ({ const Value t30671[] = {Value(X_18032)}; call(top3_17934, undefined, t30671, uint32_t(1)); }); double W9_18034 = (1.6 + (2.4 * num(({ const Value t30672[] = {sd_17941, Value(1100.0), Value(i_18031)}; call(G.hash_228, undefined, t30672, uint32_t(3)); })))); double H6_18035 = ({ double t30674 = (num(t_18033) * 0.5); Jmin(t30674, (W9_18034 * (0.24 + (0.16 * num(({ const Value t30673[] = {sd_17941, Value(1101.0), Value(i_18031)}; call(G.hash_228, undefined, t30673, uint32_t(3)); })))))); }); Value l_18036 = f1852(Value((X_18032 - W9_18034)), Value((-0.1)), PX_17924, z_17930, m3_17931, PY_17925, world_17926); Value r__18037 = f1852(Value((X_18032 + W9_18034)), Value((-0.1)), PX_17924, z_17930, m3_17931, PY_17925, world_17926); Value h4_18038 = f1852(Value(X_18032), Value(H6_18035), PX_17924, z_17930, m3_17931, PY_17925, world_17926); Value f__18039 = f1852(Value((X_18032 + (0.25 * W9_18034))), Value((-0.1)), PX_17924, z_17930, m3_17931, PY_17925, world_17926);
if (less(t_18033, Value(2.0), 0)) {
continue;
}
(void)({ const Value t30675 = c2_17920; ({ const Value t30676[] = {element(h4_18038, 0.0), element(h4_18038, 1.0)}; invoke(t30675, NM(181), SITE(20095), t30676, uint32_t(2)); }); });
if (equal(o2_18029, Value(((side7_17952 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t30677 = c2_17920; ({ const Value t30678[] = {Value(({ Value t30679 = element(h4_18038, 0.0); (num(t30679) - ((W9_18034 * 0.42) * num(m3_17931))); })), element(h4_18038, 1.0), Value(({ Value t30680 = element(h4_18038, 0.0); (num(t30680) - ((W9_18034 * 0.55) * num(m3_17931))); })), ({ Value t30681 = element(h4_18038, 1.0); add(t30681, Value(((H6_18035 * 0.92) * num(m3_17931)))); }), element(l_18036, 0.0), element(l_18036, 1.0)}; invoke(t30677, NM(228), SITE(20096), t30678, uint32_t(6)); }); });
(void)({ const Value t30682 = c2_17920; ({ const Value t30683[] = {element(f__18039, 0.0), element(f__18039, 1.0)}; invoke(t30682, NM(180), SITE(20097), t30683, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30684 = c2_17920; ({ const Value t30685[] = {({ Value t30686 = element(h4_18038, 0.0); add(t30686, Value(((W9_18034 * 0.42) * num(m3_17931)))); }), element(h4_18038, 1.0), ({ Value t30687 = element(h4_18038, 0.0); add(t30687, Value(((W9_18034 * 0.55) * num(m3_17931)))); }), ({ Value t30688 = element(h4_18038, 1.0); add(t30688, Value(((H6_18035 * 0.92) * num(m3_17931)))); }), element(r__18037, 0.0), element(r__18037, 1.0)}; invoke(t30684, NM(228), SITE(20098), t30685, uint32_t(6)); }); });
(void)({ const Value t30689 = c2_17920; ({ const Value t30690[] = {element(f__18039, 0.0), element(f__18039, 1.0)}; invoke(t30689, NM(180), SITE(20099), t30690, uint32_t(2)); }); });
}
}
(void)({ const Value t30691 = c2_17920; invoke(t30691, NM(179), SITE(20100), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t30695 = ({ const Value t30692[] = {(truthy(o2_18029) ? ({ const Value t30693[] = {col_17935, G.BLACK6_1780, Value(0.16)}; call(mixc17_17922, undefined, t30693, uint32_t(3)); }) : ({ const Value t30694[] = {col_17935, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_17945))}; call(mixc17_17922, undefined, t30694, uint32_t(3)); })), Value(0.92)}; call(css12_17921, undefined, t30692, uint32_t(2)); }); set(c2_17920, NM(25), t30695, SITE(20101)); t30695; });
(void)({ const Value t30696 = c2_17920; invoke(t30696, NM(176), SITE(20102), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t30697 = tones_17954; ({ const Value t30698[] = {Value(function(w1860, "", 2, {Value(side7_17952), Value(see3_17953), c2_17920, css12_17921, mixc17_17922, col_17935}, 2))}; invoke(t30697, NM(21), SITE(20103), t30698, uint32_t(1)); }); });
if (less(crisp_17938, Value(0.04), 1)) {
{
Value deep4_18045 = ({ const Value t30699[] = {col_17935, G.BLACK6_1780, Value(0.52)}; call(mixc17_17922, undefined, t30699, uint32_t(3)); }); Value up6_18046 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_17940) {
for (Walk t30700(listed({Value(0.0), Value(1.0)})); t30700.next();) { Value lit7_18058 = t30700.now();
{
(void)({ const Value t30701 = c2_17920; invoke(t30701, NM(174), SITE(20104), nullptr, uint32_t(0)); });
(void)f1862(3.1, 1020.0, 0.34, Value(function(w1863, "", 3, {sd_17941, m3_17931, lit7_18058, dip2_17943, c2_17920, PX_17924, z_17930, PY_17925, world_17926}, 2)), a2_17932, b_17933, sd_17941, top3_17934, q2_17918);
(void)({ const Value t30704 = ({ const Value t30702[] = {(truthy(lit7_18058) ? ({ const Value t30703[] = {col_17935, up6_18046, Value((0.4 * day17_17945))}; call(mixc17_17922, undefined, t30703, uint32_t(3)); }) : deep4_18045), Value(((truthy(lit7_18058) ? 0.35 : 0.62) * num(crisp_17938)))}; call(css12_17921, undefined, t30702, uint32_t(2)); }); set(c2_17920, NM(25), t30704, SITE(20105)); t30704; });
(void)({ const Value t30705 = c2_17920; invoke(t30705, NM(176), SITE(20106), nullptr, uint32_t(0)); });
}
}
}
if (soil_17940) {
{
Value S37_18069 = Value(array()); double line8_18070 = (1.1 + (2.2 * num(({ const Value t30706[] = {get(q2_17918, NM(135), SITE(20107)), Value(31.0)}; call(G.hash_228, undefined, t30706, uint32_t(2)); }))));
(void)f1862(0.62, 1030.0, 0.5, Value(function(w1864, "", 3, {sd_17941, Value(line8_18070), S37_18069}, 2)), a2_17932, b_17933, sd_17941, top3_17934, q2_17918);
(void)f1862(1.25, 1040.0, 0.55, Value(function(w1865, "", 3, {sd_17941, S37_18069}, 2)), a2_17932, b_17933, sd_17941, top3_17934, q2_17918);
Value tint4_18072 = listed({({ const Value t30707[] = {({ const Value t30708[] = {({ const Value t30709 = L3_17923; ({ const Value t30710[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t30709, NM(282), SITE(20108), t30710, uint32_t(1)); }); }), Value(0.2)}; call(frost_17927, undefined, t30708, uint32_t(2)); }), col_17935, Value(0.35)}; call(mixc17_17922, undefined, t30707, uint32_t(3)); }), ({ const Value t30711[] = {({ const Value t30712[] = {({ const Value t30713 = L3_17923; ({ const Value t30714[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t30713, NM(282), SITE(20109), t30714, uint32_t(1)); }); }), Value(0.2)}; call(frost_17927, undefined, t30712, uint32_t(2)); }), col_17935, Value(0.35)}; call(mixc17_17922, undefined, t30711, uint32_t(3)); })});
(void)({ const Value t30715 = c2_17920; invoke(t30715, NM(174), SITE(20110), nullptr, uint32_t(0)); });
for (Walk t30716(S37_18069); t30716.next();) { Value s2_18099 = t30716.now();
(void)f1866(s2_18099, 0.0, (num(element(s2_18099, 2.0)) * 0.28), 1.18, m3_17931, c2_17920, PX_17924, z_17930, PY_17925, world_17926);
}
(void)({ const Value t30718 = ({ const Value t30717[] = {deep4_18045, Value((0.55 * num(crisp_17938)))}; call(css12_17921, undefined, t30717, uint32_t(2)); }); set(c2_17920, NM(25), t30718, SITE(20111)); t30718; });
(void)({ const Value t30719 = c2_17920; invoke(t30719, NM(176), SITE(20112), nullptr, uint32_t(0)); });
for (Walk t30720(listed({Value(0.0), Value(1.0)})); t30720.next();) { Value e_18100 = t30720.now();
{
(void)({ const Value t30721 = c2_17920; invoke(t30721, NM(174), SITE(20113), nullptr, uint32_t(0)); });
for (Walk t30722(S37_18069); t30722.next();) { Value s2_18101 = t30722.now();
if (equal(Value(double(i32(num(element(s2_18101, 3.0))) & i32(1.0))), e_18100)) {
(void)f1866(s2_18101, 0.0, 0.0, 1.0, m3_17931, c2_17920, PX_17924, z_17930, PY_17925, world_17926);
}
}
(void)({ const Value t30724 = ({ const Value t30723[] = {element(tint4_18072, e_18100), crisp_17938}; call(css12_17921, undefined, t30723, uint32_t(2)); }); set(c2_17920, NM(25), t30724, SITE(20114)); t30724; });
(void)({ const Value t30725 = c2_17920; invoke(t30725, NM(176), SITE(20115), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30726 = c2_17920; invoke(t30726, NM(174), SITE(20116), nullptr, uint32_t(0)); });
for (Walk t30727(S37_18069); t30727.next();) { Value s2_18102 = t30727.now();
(void)({ double t30728 = ((-0.12) * num(element(s2_18102, 2.0))); f1866(s2_18102, t30728, ((-0.26) * num(element(s2_18102, 2.0))), 0.6, m3_17931, c2_17920, PX_17924, z_17930, PY_17925, world_17926); });
}
(void)({ const Value t30731 = ({ const Value t30729[] = {({ const Value t30730[] = {element(tint4_18072, 0.0), up6_18046, Value((0.5 * day17_17945))}; call(mixc17_17922, undefined, t30730, uint32_t(3)); }), Value((0.5 * num(crisp_17938)))}; call(css12_17921, undefined, t30729, uint32_t(2)); }); set(c2_17920, NM(25), t30731, SITE(20117)); t30731; });
(void)({ const Value t30732 = c2_17920; invoke(t30732, NM(176), SITE(20118), nullptr, uint32_t(0)); });
}
}
if (soil_17940) {
{
for (Walk t30733(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t30733.next();) { const Value t30734 = listOf(t30733.now()); Value d_18103 = element(t30734, 0.0); Value al_18104 = element(t30734, 1.0);
{
(void)({ const Value t30735 = c2_17920; invoke(t30735, NM(174), SITE(20119), nullptr, uint32_t(0)); });
(void)({ const Value t30736 = pts3_17929; ({ const Value t30737[] = {Value(function(w1867, "", 2, {c2_17920}, 2))}; invoke(t30736, NM(21), SITE(20120), t30737, uint32_t(1)); }); });
{ Value i_18107 = lengthOf(pts3_17929, SITE(20121));
for (; truthy(({ const double t30739 = num(i_18107); i_18107 = Value((t30739 - 1.0)); t30739; })); ) {
{
Value p_18108 = element(pts3_17929, i_18107); Value X_18109 = element(p_18108, 3.0);
(void)({ const Value t30740 = c2_17920; ({ const Value t30741[] = {element(p_18108, 0.0), Value(({ double t30747 = ({ Value t30742 = element(p_18108, 1.0); (num(t30742) - num(element(p_18108, 2.0))); }); (t30747 + ({ Value t30746 = element(p_18108, 2.0); Jmin(num(t30746), ((num(d_18103) * ({ double t30745 = (0.62 + (0.22 * num(({ const Value t30743[] = {sd_17941, Value(987.0), Value((num(X_18109) / 2.6))}; call(G.noise_229, undefined, t30743, uint32_t(3)); })))); (t30745 + (0.16 * num(({ const Value t30744[] = {sd_17941, Value(988.0), Value((num(X_18109) / 0.9))}; call(G.noise_229, undefined, t30744, uint32_t(3)); })))); })) * num(m3_17931))); })); }))}; invoke(t30740, NM(180), SITE(20122), t30741, uint32_t(2)); }); });
}
} }
(void)({ const Value t30748 = c2_17920; invoke(t30748, NM(179), SITE(20123), nullptr, uint32_t(0)); });
(void)({ const Value t30751 = ({ const Value t30749[] = {({ const Value t30750[] = {col_17935, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc17_17922, undefined, t30750, uint32_t(3)); }), al_18104}; call(css12_17921, undefined, t30749, uint32_t(2)); }); set(c2_17920, NM(25), t30751, SITE(20124)); t30751; });
(void)({ const Value t30752 = c2_17920; invoke(t30752, NM(176), SITE(20125), nullptr, uint32_t(0)); });
}
}
if ((less(white2_17928, Value(0.4), 2) && less(m3_17931, Value(6.0), 1))) {
{
(void)({ const Value t30753 = c2_17920; invoke(t30753, NM(174), SITE(20126), nullptr, uint32_t(0)); });
(void)f1862(0.8, 1050.0, 0.5, Value(function(w1868, "", 3, {sd_17941, c2_17920, m3_17931, PX_17924, z_17930, PY_17925, world_17926}, 2)), a2_17932, b_17933, sd_17941, top3_17934, q2_17918);
(void)({ const Value t30756 = ({ const Value t30754[] = {({ const Value t30755[] = {col_17935, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc17_17922, undefined, t30755, uint32_t(3)); }), Value((0.6 * num(crisp_17938)))}; call(css12_17921, undefined, t30754, uint32_t(2)); }); set(c2_17920, NM(173), t30756, SITE(20127)); t30756; });
(void)({ const double t30757 = Jmax(0.7, (0.045 * num(m3_17931))); set(c2_17920, NM(177), Value(t30757), SITE(20128)); t30757; });
(void)({ const Value t30758 = c2_17920; invoke(t30758, NM(178), SITE(20129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30759 = c2_17920; invoke(t30759, NM(174), SITE(20130), nullptr, uint32_t(0)); });
(void)f1862(2.3, 1060.0, 0.42, Value(function(w1869, "", 3, {sd_17941, c2_17920, m3_17931, PX_17924, z_17930, PY_17925, world_17926}, 2)), a2_17932, b_17933, sd_17941, top3_17934, q2_17918);
(void)({ const Value t30762 = ({ const Value t30760[] = {({ const Value t30761[] = {ground5_17936, G.BLACK6_1780, Value(0.12)}; call(mixc17_17922, undefined, t30761, uint32_t(3)); }), Value((0.9 * num(crisp_17938)))}; call(css12_17921, undefined, t30760, uint32_t(2)); }); set(c2_17920, NM(25), t30762, SITE(20131)); t30762; });
(void)({ const Value t30763 = c2_17920; invoke(t30763, NM(176), SITE(20132), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_17928, Value(0.4), 1)) {
{
(void)({ const Value t30764 = c2_17920; invoke(t30764, NM(174), SITE(20133), nullptr, uint32_t(0)); });
{ double e_18125 = (-9.0);
for (; (e_18125 < 14.0); (e_18125 = (e_18125 + 1.0))) {
{
double base10_18126 = (soil_17940 ? (0.6 + ((e_18125 + 9.0) * 1.5)) : ({ double t30767 = (e_18125 * 1.35); (t30767 + (0.7 * num(({ const Value t30766[] = {get(q2_17918, NM(135), SITE(20134)), Value(e_18125)}; call(G.hash_228, undefined, t30766, uint32_t(2)); })))); })); double th2_18127 = ((0.12 + (0.26 * num(({ const Value t30768[] = {get(q2_17918, NM(135), SITE(20135)), Value(e_18125), Value(3.0)}; call(G.hash_228, undefined, t30768, uint32_t(3)); })))) * num(white2_17928));
if ((soil_17940 && (base10_18126 > high4_17946))) {
break;
}
Value run9_18129 = Value(array()); double was_18130 = 0.0; Value last4_18131 = null;
for (Walk t30769(pts3_17929); t30769.next();) { Value p_18138 = t30769.now();
{
Value X_18139 = element(p_18138, 3.0); double on13_18140 = (num(({ const Value t30770[] = {sd_17941, Value((996.0 + double(i32(e_18125) & i32(3.0)))), Value(({ double t30771 = (num(X_18139) / (soil_17940 ? 2.4 : 5.0)); (t30771 + (e_18125 * 3.0)); }))}; call(G.noise_229, undefined, t30770, uint32_t(3)); })) - (soil_17940 ? 0.42 : (-0.06))); double y_18141 = ({ Value t30776 = element(p_18138, 1.0); (num(t30776) - (({ double t30775 = (base10_18126 + ((num(X_18139) - mid5_17944) * num(dip2_17943))); (t30775 + (soil_17940 ? (1.1 * num(({ const Value t30772[] = {sd_17941, Value((1070.0 + double(i32(e_18125) & i32(7.0)))), Value((num(X_18139) / 4.0))}; call(G.noise_229, undefined, t30772, uint32_t(3)); }))) : (0.5 * num(({ const Value t30773[] = {sd_17941, Value(995.0), Value(({ double t30774 = (num(X_18139) / 14.0); (t30774 + (e_18125 * 0.3)); }))}; call(G.noise_229, undefined, t30773, uint32_t(3)); }))))); }) * num(m3_17931))); });
if (truthy(({ const Value t30777 = last4_18131; !truthy(t30777) ? t30777 : Value(!((on13_18140 > 0.0) == (was_18130 > 0.0))); }))) {
{
double u_18142 = ({ double t30778 = was_18130; (t30778 / (was_18130 - on13_18140)); });
(void)({ const Value t30779 = run9_18129; ({ const Value t30780[] = {listed({({ const Value t30781[] = {element(last4_18131, 0.0), element(p_18138, 0.0), Value(u_18142)}; call(G.mix3_225, undefined, t30781, uint32_t(3)); }), ({ const Value t30782[] = {element(last4_18131, 1.0), Value(y_18141), Value(u_18142)}; call(G.mix3_225, undefined, t30782, uint32_t(3)); }), Value(0.0)})}; invoke(t30779, NM(2), SITE(20136), t30780, uint32_t(1)); }); });
if ((on13_18140 <= 0.0)) {
{
(void)f1870(run9_18129, c2_17920);
(void)(run9_18129 = Value(array()));
}
}
}
}
if ((on13_18140 > 0.0)) {
(void)({ const Value t30783 = run9_18129; ({ const Value t30784[] = {listed({element(p_18138, 0.0), Value(y_18141), Value(({ double t30786 = (th2_18127 * num(m3_17931)); (t30786 * num(({ const Value t30785[] = {Value(on13_18140), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t30785, uint32_t(3)); }))); }))})}; invoke(t30783, NM(2), SITE(20137), t30784, uint32_t(1)); }); });
}
(void)(was_18130 = on13_18140);
(void)(last4_18131 = listed({element(p_18138, 0.0), Value(y_18141)}));
}
}
(void)f1870(run9_18129, c2_17920);
}
} }
(void)({ const Value t30788 = ({ const Value t30787[] = {sno_17937, Value(0.85)}; call(css12_17921, undefined, t30787, uint32_t(2)); }); set(c2_17920, NM(25), t30788, SITE(20138)); t30788; });
(void)({ const Value t30789 = c2_17920; invoke(t30789, NM(176), SITE(20139), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t30790 = c2_17920; invoke(t30790, NM(174), SITE(20140), nullptr, uint32_t(0)); });
(void)({ const Value t30791 = c2_17920; ({ const Value t30792[] = {x02_17949, Value((yb_17948 + 4.0))}; invoke(t30791, NM(181), SITE(20141), t30792, uint32_t(2)); }); });
for (Walk t30793(pts3_17929); t30793.next();) { Value p_18145 = t30793.now();
(void)({ const Value t30794 = c2_17920; ({ const Value t30795[] = {element(p_18145, 0.0), Value(({ Value t30797 = element(p_18145, 1.0); (num(t30797) - ({ Value t30796 = element(p_18145, 2.0); Jmin(num(t30796), (f1872(element(p_18145, 3.0), sd_17941) * num(m3_17931))); })); }))}; invoke(t30794, NM(180), SITE(20142), t30795, uint32_t(2)); }); });
}
(void)({ const Value t30798 = c2_17920; ({ const Value t30799[] = {x12_17950, Value((yb_17948 + 4.0))}; invoke(t30798, NM(180), SITE(20143), t30799, uint32_t(2)); }); });
(void)({ const Value t30800 = c2_17920; invoke(t30800, NM(179), SITE(20144), nullptr, uint32_t(0)); });
(void)({ const Value t30803 = ({ const Value t30801[] = {(less(white2_17928, Value(0.4), 1) ? sno_17937 : ({ const Value t30802[] = {col_17935, G.BLACK6_1780, Value(0.18)}; call(mixc17_17922, undefined, t30802, uint32_t(3)); })), Value((less(white2_17928, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_17921, undefined, t30801, uint32_t(2)); }); set(c2_17920, NM(25), t30803, SITE(20145)); t30803; });
(void)({ const Value t30804 = c2_17920; invoke(t30804, NM(176), SITE(20146), nullptr, uint32_t(0)); });
}
return undefined;
}
// grow3 54602
Value f1874(double i_18194, Value sd_18175, double n3_18147, Value G17_18174, Value world_18157, Value RG_18165, Value z_18148, Value z2_18149, Value land2_18158, Value seaNow_18172, Value rill_18173) { Globals& G = *now_; 
double X_18195 = (num(add(Value(i_18194), ({ const Value t31021[] = {sd_18175, Value((1200.0 + n3_18147)), Value(i_18194)}; call(G.hash_228, undefined, t31021, uint32_t(3)); }))) * num(G17_18174)); const Value t31024 = listOf(({ const Value t31022 = world_18157; ({ const Value t31023[] = {Value(X_18195)}; invoke(t31022, NM(416), SITE(20250), t31023, uint32_t(1)); }); })); Value ka_18196 = element(t31024, 0.0); Value kb_18197 = element(t31024, 1.0); Value t_18198 = element(t31024, 2.0); Value R4_18199 = element(RG_18165, (less(({ const Value t31025[] = {sd_18175, Value((1220.0 + n3_18147)), Value(i_18194)}; call(G.hash_228, undefined, t31025, uint32_t(3)); }), t_18198, 0) ? kb_18197 : ka_18196));
if (truthy(({ const Value t31026 = get(R4_18199, NM(124), SITE(20251)); truthy(t31026) ? t31026 : get(R4_18199, NM(900), SITE(20252)); }))) {
return null;
}
double u_18200 = (0.06 + (0.88 * num(({ const Value t31027[] = {sd_18175, Value((1240.0 + n3_18147)), Value(i_18194)}; call(G.hash_228, undefined, t31027, uint32_t(3)); })))); Value zz_18201 = ({ const Value t31028[] = {z_18148, z2_18149, Value(u_18200)}; call(G.mix3_225, undefined, t31028, uint32_t(3)); });
if (truthy(({ const Value t31033 = ({ const Value t31029 = get(land2_18158, NM(349), SITE(20253)); ({ const Value t31030[] = {Value(X_18195), zz_18201}; invoke(t31029, NM(508), SITE(20254), t31030, uint32_t(2)); }); }); truthy(t31033) ? t31033 : Value(less(({ const Value t31031 = land2_18158; ({ const Value t31032[] = {Value(X_18195), zz_18201}; invoke(t31031, NM(321), SITE(20255), t31032, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_18203 = ({ const Value t31034 = land2_18158; ({ const Value t31035[] = {Value(X_18195), z_18148}; invoke(t31034, NM(53), SITE(20256), t31035, uint32_t(2)); }); }); Value h22_18204 = f1875(X_18195, z2_18149, world_18157, land2_18158);
if (truthy(({ const Value t31038 = ({ const Value t31036 = seaNow_18172; !truthy(t31036) ? t31036 : Value((Jmin(num(h1_18203), num(h22_18204)) < 2.0)); }); truthy(t31038) ? t31038 : ({ const Value t31037 = rill_18173; !truthy(t31037) ? t31037 : Value(less(Value(Jmin(num(h1_18203), num(h22_18204))), add(rill_18173, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_18205 = ({ const Value t31039[] = {R4_18199}; call(G.bears_1784, undefined, t31039, uint32_t(1)); }); Value r_18206 = ({ const Value t31040[] = {sd_18175, Value((1260.0 + n3_18147)), Value(i_18194)}; call(G.hash_228, undefined, t31040, uint32_t(3)); }); Value k_18207 = (less(r_18206, element(q2_18205, 0.0), 0) ? TX(1793) : (less(r_18206, ({ Value t31046 = element(q2_18205, 0.0); add(t31046, element(q2_18205, 1.0)); }), 0) ? TX(93) : (less(r_18206, ({ Value t31045 = ({ Value t31044 = element(q2_18205, 0.0); add(t31044, element(q2_18205, 1.0)); }); add(t31045, element(q2_18205, 2.0)); }), 0) ? TX(1794) : (less(r_18206, ({ Value t31043 = ({ Value t31042 = ({ Value t31041 = element(q2_18205, 0.0); add(t31041, element(q2_18205, 1.0)); }); add(t31042, element(q2_18205, 2.0)); }); add(t31043, element(q2_18205, 3.0)); }), 0) ? TX(175) : null)))); double W9_18208 = (5.0 + (15.0 * Jpow(num(({ const Value t31047[] = {sd_18175, Value((1280.0 + n3_18147)), Value(i_18194)}; call(G.hash_228, undefined, t31047, uint32_t(3)); })), 2.0))); Value e_18209 = ({ const Value t31048 = land2_18158; ({ const Value t31049[] = {Value((X_18195 + W9_18208)), z_18148}; invoke(t31048, NM(53), SITE(20257), t31049, uint32_t(2)); }); }); Value e2_18210 = f1875((X_18195 + W9_18208), z2_18149, world_18157, land2_18158);
return made(SHAPE(361), {Value(X_18195), Value(u_18200), zz_18201, listed({h1_18203, h22_18204}), listed({e_18209, e2_18210}), k_18207, Value(W9_18208), Value((less(({ const Value t31050[] = {sd_18175, Value(1300.0), Value(((X_18195 / 60.0) + (n3_18147 * 5.0)))}; call(G.noise_229, undefined, t31050, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t31051[] = {sd_18175, Value((1310.0 + n3_18147)), Value(i_18194)}; call(G.hash_228, undefined, t31051, uint32_t(3)); }), Value(i_18194)});
}
// function 54708
Value w1887(const Call& c) { (void)c;   const Value o_18150 = c.fn->held_()[0]; const Value c2_18151 = c.fn->held_()[1];  Value p_18288 = c[0]; Value x_18289 = c[1]; Value y_18290 = c[2]; Value k_18291 = c[3]; 
if (equal(get(p_18288, NM(158), SITE(20322)), TX(1793))) {
(void)f1885(p_18288, x_18289, y_18290, k_18291, true, o_18150, c2_18151);
}
return undefined;
}
// some2 55234
Value f1932(Value f3_18610, bool uniform_18530, Value Q4_18521, Value M7_18522) { 
return (uniform_18530 ? ({ const Value t31702[] = {element(Q4_18521, 0.0)}; call(f3_18610, undefined, t31702, uint32_t(1)); }) : ({ const Value t31703 = Q4_18521; ({ const Value t31704[] = {Value(function(w1933, "", 2, {M7_18522, f3_18610}, 2))}; invoke(t31703, NM(55), SITE(20734), t31704, uint32_t(1)); }); }));
}
// foam 58490
double f2104(double i_20213, Value world_19384, double n3_20188, double i0_20191, Box* time_19397, Value z_20189) { Globals& G = *now_; 
return ({ Value t35600 = ({ const Value t35596[] = {Value(({ double t35598 = (0.35 + (0.9 * num(({ const Value t35597[] = {get(world_19384, NM(131), SITE(22965)), Value((759.0 + n3_20188)), Value(((i0_20191 + i_20213) * 0.83))}; call(G.noise_229, undefined, t35597, uint32_t(3)); })))); (t35598 + (0.35 * std::sin(((num(time_19397->v) * 0.8) + ((i0_20191 + i_20213) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_224, undefined, t35596, uint32_t(3)); }); (num(t35600) * num(({ const Value t35599[] = {Value((1500.0 / num(z_20189))), Value(0.5), Value(1.5)}; call(G.clamp4_224, undefined, t35599, uint32_t(3)); }))); });
}
// zf 60258
Value f2218(Value X_21116, Value world_19384) { 
return add(f2362(X_21116, world_19384), Value(0.75));
}
// cutOf 60441
Value f2247(Value t_21229, Box* X02_19517, Box* X12_19518, Box* PX_19418, Box* PY_19419, Value world_19384, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double TZ2_21230 = 29.0; Value a2_21231 = get(t_21229, NM(77), SITE(24588)); Value b_21232 = get(t_21229, NM(75), SITE(24589)); double xa_21233 = Jmax(num(X02_19517->v), (num(a2_21231) - 8.0)); double xb_21234 = Jmin(num(X12_19518->v), num(add(b_21232, Value(8.0))));
if ((xb_21234 <= xa_21233)) {
return null;
}
double n3_21235 = Jmax(2.0, std::ceil(((xb_21234 - xa_21233) / 2.5))); Value top3_21236 = Value(array());
{ double i_21237 = 0.0;
for (; (i_21237 <= n3_21235); (i_21237 = (i_21237 + 1.0))) {
{
double X_21238 = (xa_21233 + (((xb_21234 - xa_21233) * i_21237) / n3_21235)); double q2_21239 = (less(Value(X_21238), a2_21231, 0) ? ((X_21238 - num(a2_21231)) + 8.0) : (less(Value(X_21238), b_21232, 1) ? (num(add(b_21232, Value(8.0))) - X_21238) : 0.0));
(void)({ const Value t38416 = top3_21236; ({ const Value t38417[] = {listed({f2318(Value(X_21238), Value(TZ2_21230), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ Value t38423 = ({ const Value t38418 = world_19384; ({ const Value t38419[] = {Value(X_21238)}; invoke(t38418, NM(40), SITE(24590), t38419, uint32_t(1)); }); }); add(t38423, Value(((less(Value(X_21238), a2_21231, 0) || less(Value(X_21238), b_21232, 1)) ? (q2_21239 * 0.95) : ({ double t38422 = (8.0 + (({ double t38420 = (X_21238 - num(a2_21231)); Jmin(t38420, (num(b_21232) - X_21238)); }) * 1.15)); (t38422 + (2.2 * num(({ const Value t38421[] = {get(world_19384, NM(131), SITE(24591)), Value(670.0), Value((X_21238 / 9.0))}; call(G.noise_229, undefined, t38421, uint32_t(3)); })))); })))); }), Value(TZ2_21230), yh_19415, H0_19412, f3_19403, dz_19395))})}; invoke(t38416, NM(2), SITE(24592), t38417, uint32_t(1)); }); });
}
} }
return top3_21236;
}
// H6 61322
double f2309(Value X_21739, Value world_19384) { 
return (num(({ const Value t39893 = world_19384; ({ const Value t39894[] = {X_21739}; invoke(t39893, NM(40), SITE(25492), t39894, uint32_t(1)); }); })) - 0.12);
}
// farAt 57649
Value f2362(Value X_21966, Value world_19384) { Globals& G = *now_; 
return ({ const Value t40186[] = {({ const Value t40187 = world_19384; ({ const Value t40188[] = {X_21966}; invoke(t40187, NM(141), SITE(25643), t40188, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t40186, uint32_t(1)); });
}
// function 57698
Value w2375(const Call& c) { (void)c;   Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21996 = c[0]; 
return ({ const Value t40217 = get(element(RG_19396->v, q2_21996), NM(477), SITE(25686)); !truthy(t40217) ? t40217 : get(element(RG_19396->v, q2_21996), NM(437), SITE(25687)); });
}
// function 57848
Value w2392(const Call& c) { (void)c;   const Value R4_22043 = c.fn->held_()[0]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22040 = num(c.fn->held_()[4]);  Value k2_22070 = c[0]; 
return ({ Value t40296 = get(R4_22043, NM(477), SITE(25729)); element(t40296, ({ const Value t40294 = land2_19400->v; ({ const Value t40295[] = {n3_22037->v, f3_19403->v, add(Value(i0_22040), k2_22070)}; invoke(t40294, NM(1404), SITE(25730), t40295, uint32_t(3)); }); })); });
}
// function 66100
Value w2546(const Call& c) { Globals& G = *now_; (void)c;   const double X_22991 = num(c.fn->held_()[0]);  Value q3_22997 = c[0]; 
return Value((((equal(get(q3_22997, NM(56), SITE(26876)), TX(194)) && less(get(q3_22997, NM(133), SITE(26877)), Value(90.0), 0)) && ((X_22991 + 14.0) > ({ Value t41909 = get(q3_22997, NM(77), SITE(26878)); (num(t41909) - num(element(({ const Value t41908 = ({ Value t41907 = G.WIDE5_2125; element(t41907, get(q3_22997, NM(110), SITE(26879))); }); truthy(t41908) ? t41908 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_22991), ({ Value t41912 = get(q3_22997, NM(77), SITE(26880)); add(t41912, element(({ const Value t41911 = ({ Value t41910 = G.WIDE5_2125; element(t41910, get(q3_22997, NM(110), SITE(26881))); }); truthy(t41911) ? t41911 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 67127
Value w2629(const Call& c) { Globals& G = *now_; (void)c;   const Value i_23529 = c.fn->held_()[0];  Value K3_23573 = c[0]; Value P16_23574 = c[1]; 
return ({ const Value t43182 = P16_23574; ({ const Value t43183[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t43184 = K3_23573; ({ const Value t43185[] = {({ const Value t43186 = K3_23573; ({ const Value t43187[] = {({ const Value t43188 = get(K3_23573, NM(186), SITE(27598)); ({ const Value t43189[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t43188, NM(282), SITE(27599), t43189, uint32_t(1)); }); }), ({ const Value t43190[] = {K3_23573, Value(double(i32(num(i_23529)) & i32(7.0))), Value(11.0)}; call(G.hue2_2165, undefined, t43190, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_23573, NM(186), SITE(27600)), NM(218), SITE(27601))))))}; invoke(t43186, NM(249), SITE(27602), t43187, uint32_t(3)); }); })}; invoke(t43184, NM(248), SITE(27603), t43185, uint32_t(1)); }); })}; invoke(t43182, NM(107), SITE(27604), t43183, uint32_t(5)); }); });
}
// side7 67855
double f2651(double i_23704, Value i0_23635, Value dx_23638, Value w_23696, Value sun_23668, Value k_23697, Value sd_23648, Value n3_23633) { 
return ({ double t43476 = (({ Value t43475 = f2650(({ double t43473 = (num(add(i0_23635, Value(i_23704))) * num(dx_23638)); (t43473 + (num(w_23696) * 0.2)); }), sd_23648, n3_23633, w_23696); (num(t43475) - num(f2650(({ double t43474 = (num(add(i0_23635, Value(i_23704))) * num(dx_23638)); (t43474 - (num(w_23696) * 0.2)); }), sd_23648, n3_23633, w_23696))); }) * num(sun_23668)); (t43476 * (truthy(k_23697) ? 1.0 : (-1.0))); });
}
// skyrow 71739
Value f2676(Value K_23907, Value zr_23908) { Globals& G = *now_; 
if (!truthy(({ const Value t43954 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t43955[] = {zr_23908}; invoke(t43954, NM(292), SITE(28066), t43955, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_23909 = ({ const Value t43957 = get(({ Value t43956 = get(K_23907, NM(389), SITE(28067)); element(t43956, get(K_23907, NM(390), SITE(28068))); }), NM(1564), SITE(28069)); truthy(t43957) ? t43957 : Value(0.0); }); Value B13_23910 = ({ const Value t43959 = get(({ Value t43958 = get(K_23907, NM(389), SITE(28070)); element(t43958, get(K_23907, NM(392), SITE(28071))); }), NM(1564), SITE(28072)); truthy(t43959) ? t43959 : Value(0.0); });
if ((!truthy(A3_23909) && !truthy(B13_23910))) {
return undefined;
}
Value sd_23911 = get(get(K_23907, NM(144), SITE(28073)), NM(131), SITE(28074)); Value L3_23912 = get(K_23907, NM(186), SITE(28075)); Value set8_23913 = element(made(SHAPE(456), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_23908); const Value t43960 = listOf(set8_23913); Value z_23914 = element(t43960, 0.0); Value G17_23915 = element(t43960, 1.0); Value lo_23916 = element(t43960, 2.0); Value hi_23917 = element(t43960, 3.0); double m3_23919 = ({ Value t43961 = get(K_23907, NM(196), SITE(28076)); (num(t43961) / num(add(z_23914, get(K_23907, NM(300), SITE(28077))))); }); Value xl_23920 = ({ const Value t43962 = K_23907; ({ const Value t43963[] = {get(K_23907, NM(77), SITE(28078)), z_23914}; invoke(t43962, NM(311), SITE(28079), t43963, uint32_t(2)); }); }); double a2_23921 = (std::floor((({ Value t43964 = get(K_23907, NM(77), SITE(28080)); (num(t43964) - ((num(xl_23920) - num(get(get(K_23907, NM(107), SITE(28081)), NM(7), SITE(28082)))) / m3_23919)); }) / num(G17_23915))) - 1.0); double b_23922 = (std::ceil((num(({ Value t43965 = get(K_23907, NM(77), SITE(28083)); add(t43965, Value(((num(get(K_23907, NM(315), SITE(28084))) - num(xl_23920)) / m3_23919))); })) / num(G17_23915))) + 1.0);
double mid5_23923 = 0.0;
{ Box* g_23930 = box(Value(a2_23921));
for (bool t43966 = false;; t43966 = true) { if (t43966) { g_23930 = box(g_23930->v); (g_23930->v = Value((num(g_23930->v) + 1.0)));
 } if (!less(g_23930->v, Value(b_23922), 2)) break;
{
Value r_23931 = Value(function(w2678, "r", 1, {sd_23911, zr_23908, Value(reinterpret_cast<uint64_t>(g_23930), 0)}, 2)); double X_23932 = (num(({ Value t43967 = g_23930->v; add(t43967, Value((0.3 * num(f2678(Value(1.0), sd_23911, zr_23908, g_23930))))); })) * num(G17_23915)); double W9_23933 = (num(G17_23915) * (0.42 + (0.4 * num(f2678(Value(2.0), sd_23911, zr_23908, g_23930))))); Value crowd4_23934 = (less(zr_23908, Value(1000.0), 0) ? Value(0.5) : ({ const Value t43968[] = {({ const Value t43969[] = {sd_23911, Value(1921.0), Value((X_23932 / (num(z_23914) * 1.6)))}; call(G.noise_229, undefined, t43969, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_227, undefined, t43968, uint32_t(3)); }));
if (((f2677(X_23932, K_23907, zr_23908) < 0.6) || ({ Value t43970 = f2678(Value(0.0), sd_23911, zr_23908, g_23930); less(t43970, Value((0.35 + (0.6 * num(crowd4_23934)))), 1); }))) {
continue;
}
double H6_23935 = ({ Value t43972 = ({ const Value t43971[] = {lo_23916, hi_23917, Value(Jpow(num(f2678(Value(3.0), sd_23911, zr_23908, g_23930)), 1.5))}; call(G.mix3_225, undefined, t43971, uint32_t(3)); }); (num(t43972) * (0.55 + (0.45 * num(crowd4_23934)))); }); Value x_23936 = ({ const Value t43973 = K_23907; ({ const Value t43974[] = {Value(X_23932), z_23914}; invoke(t43973, NM(311), SITE(28085), t43974, uint32_t(2)); }); }); Value y_23937 = add(({ const Value t43975 = K_23907; ({ const Value t43976[] = {({ const Value t43977 = get(K_23907, NM(78), SITE(28086)); ({ const Value t43978[] = {Value((X_23932 + (W9_23933 / 2.0))), z_23914}; invoke(t43977, NM(53), SITE(28087), t43978, uint32_t(2)); }); }), z_23914}; invoke(t43975, NM(312), SITE(28088), t43976, uint32_t(2)); }); }), Value(2.0));
(mid5_23923 = (mid5_23923 + 1.0));
if ((less(x_23936, add(get(K_23907, NM(315), SITE(28089)), Value(20.0)), 1) || ({ Value t43979 = add(x_23936, Value((W9_23933 * m3_23919))); less(t43979, Value((num(get(get(K_23907, NM(107), SITE(28090)), NM(7), SITE(28091))) - 20.0)), 0); }))) {
continue;
}
Value mk_23938 = Value(function(w2679, "mk", 1, {x_23936, y_23937, Value(m3_23919), z_23914, L3_23912, zr_23908, r_23931}, 2));
if (less(zr_23908, Value(480.0), 2)) {
{
(void)({ const Value t43980 = K_23907; ({ const Value t43981[] = {glue({TX(2013), zr_23908, TX(119), g_23930->v}), x_23936, y_23937, Value(m3_23919), listed({Value((-2.0)), Value((H6_23935 + 6.0)), Value((W9_23933 + 3.0)), Value(31.0)}), Value(function(w2680, "", 2, {Value(W9_23933), Value(H6_23935), r_23931, Value(reinterpret_cast<uint64_t>(g_23930), 0), zr_23908, sd_23911}, 2)), mk_23938}; invoke(t43980, NM(668), SITE(28092), t43981, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t43982 = K_23907; ({ const Value t43983[] = {glue({TX(2013), zr_23908, TX(119), g_23930->v}), x_23936, y_23937, Value(m3_23919), listed({Value(((-3.0) / m3_23919)), Value((H6_23935 + (3.0 / m3_23919))), Value((W9_23933 + (3.0 / m3_23919))), Value(10.0)}), Value(function(w2681, "", 2, {r_23931, Value(H6_23935), Value(W9_23933), L3_23912, Value(reinterpret_cast<uint64_t>(g_23930), 0), Value(m3_23919), sd_23911, zr_23908}, 2)), mk_23938}; invoke(t43982, NM(668), SITE(28093), t43983, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t43986 = ({ const Value t43985 = ({ const double t43984 = mid5_23923; !truthy(t43984) ? Value(t43984) : Value(less(get(L3_23912, NM(218), SITE(28094)), Value(0.05), 1)); }); !truthy(t43985) ? t43985 : Value(less(zr_23908, Value(900.0), 3)); }); !truthy(t43986) ? t43986 : Value(!truthy(get(K_23907, NM(404), SITE(28095)))); }))) {
{
Value y_23957 = ({ const Value t43987 = K_23907; ({ const Value t43988[] = {({ const Value t43989 = get(K_23907, NM(78), SITE(28096)); ({ const Value t43990[] = {get(K_23907, NM(77), SITE(28097)), z_23914}; invoke(t43989, NM(53), SITE(28098), t43990, uint32_t(2)); }); }), z_23914}; invoke(t43987, NM(312), SITE(28099), t43988, uint32_t(2)); }); }); double al_23958 = ({ double t43992 = ({ Value t43991 = get(L3_23912, NM(218), SITE(28100)); (num(t43991) * Jmin(1.0, (mid5_23923 / 6.0))); }); (t43992 * (less(zr_23908, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_23959 = get(K_23907, NM(154), SITE(28101)); Value g_23960 = ({ const Value t43993 = c2_23959; ({ const Value t43994[] = {Value(0.0), Value((num(y_23957) - 90.0)), Value(0.0), add(y_23957, Value(6.0))}; invoke(t43993, NM(280), SITE(28102), t43994, uint32_t(4)); }); });
(void)({ const Value t43995 = g_23960; ({ const Value t43996[] = {Value(0.0), ({ const Value t43997 = K_23907; ({ const Value t43998[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t43997, NM(248), SITE(28103), t43998, uint32_t(2)); }); })}; invoke(t43995, NM(43), SITE(28104), t43996, uint32_t(2)); }); });
(void)({ const Value t43999 = g_23960; ({ const Value t44000[] = {Value(1.0), ({ const Value t44001 = K_23907; ({ const Value t44002[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_23958)}; invoke(t44001, NM(248), SITE(28105), t44002, uint32_t(2)); }); })}; invoke(t43999, NM(43), SITE(28106), t44000, uint32_t(2)); }); });
(void)({ const Value t44003 = g_23960; set(c2_23959, NM(25), t44003, SITE(28107)); t44003; });
(void)({ const Value t44004 = c2_23959; ({ const Value t44005[] = {get(get(K_23907, NM(107), SITE(28108)), NM(7), SITE(28109)), Value((num(y_23957) - 90.0)), Value(({ Value t44006 = get(K_23907, NM(315), SITE(28110)); (num(t44006) - num(get(get(K_23907, NM(107), SITE(28111)), NM(7), SITE(28112)))); })), Value(96.0)}; invoke(t44004, NM(44), SITE(28113), t44005, uint32_t(4)); }); });
}
}
return undefined;
}
// function 71791
Value w2693(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23969 = num(c.fn->held_()[0]); const double b_23970 = num(c.fn->held_()[1]);  Value u_23986 = c[0]; 
return ({ const Value t44131[] = {Value(a2_23969), Value(b_23970), u_23986}; call(G.mix3_225, undefined, t44131, uint32_t(3)); });
}
// shops 78485
Value f2922(double a2_25873, double w_25874, double h4_25875, double i_25846, Value P15_25843, Value K_25842, Value L3_25849, bool big3_25852, double X_25848) { Globals& G = *now_; if (missing(h4_25875)) h4_25875 = 3.4; 
double n3_25876 = Jmax(2.0, double(i32((w_25874 / 4.6)) | i32(0.0)));
{ double e_25877 = 0.0;
for (; (e_25877 < n3_25876); (e_25877 = (e_25877 + 1.0))) {
{
double x_25878 = (a2_25873 + ((w_25874 * e_25877) / n3_25876)); double ww_25879 = ((w_25874 / n3_25876) - 0.15); Value q2_25880 = ({ Value t48215 = G.NEON3_2422; element(t48215, ({ Value t48214 = G.COLS3_2423; element(t48214, Jmod(double(i32((i_25846 + e_25877)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t48216 = P15_25843; ({ const Value t48217[] = {Value(x_25878), Value(0.0), Value(ww_25879), Value(h4_25875), ({ const Value t48218 = K_25842; ({ const Value t48219[] = {({ const Value t48220 = K_25842; ({ const Value t48221[] = {({ const Value t48222 = L3_25849; ({ const Value t48223[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t48222, NM(282), SITE(30581), t48223, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t48226 = (0.8 * num(get(L3_25849, NM(218), SITE(30582)))); (t48226 * num(({ const Value t48224 = L3_25849; ({ const Value t48225[] = {Value(0.3), Value(0.6)}; invoke(t48224, NM(284), SITE(30583), t48225, uint32_t(2)); }); }))); }))}; invoke(t48220, NM(249), SITE(30584), t48221, uint32_t(3)); }); })}; invoke(t48218, NM(248), SITE(30585), t48219, uint32_t(1)); }); })}; invoke(t48216, NM(107), SITE(30586), t48217, uint32_t(5)); }); });
(void)({ const Value t48227 = P15_25843; ({ const Value t48228[] = {Value(x_25878), Value((h4_25875 - 0.75)), Value(ww_25879), Value(0.75), ({ const Value t48229 = K_25842; ({ const Value t48230[] = {({ const Value t48231 = K_25842; ({ const Value t48232[] = {({ const Value t48233 = L3_25849; ({ const Value t48234[] = {({ const Value t48235 = K_25842; ({ const Value t48236[] = {q2_25880, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t48235, NM(249), SITE(30587), t48236, uint32_t(3)); }); })}; invoke(t48233, NM(282), SITE(30588), t48234, uint32_t(1)); }); }), q2_25880, Value((0.55 * num(get(L3_25849, NM(218), SITE(30589)))))}; invoke(t48231, NM(249), SITE(30590), t48232, uint32_t(3)); }); })}; invoke(t48229, NM(248), SITE(30591), t48230, uint32_t(1)); }); })}; invoke(t48227, NM(107), SITE(30592), t48228, uint32_t(5)); }); });
if (big3_25852) {
{
Value name_25881 = ({ const Value t48237[] = {K_25842, Value((X_25848 + x_25878)), Value(((i_25846 * 3.0) + e_25877))}; call(G.shopAt_2467, undefined, t48237, uint32_t(3)); });
(void)({ const Value t48238 = P15_25843; ({ const Value t48239[] = {name_25881, Value((x_25878 + (ww_25879 / 2.0))), Value((h4_25875 - 0.58)), ({ const Value t48240[] = {name_25881, Value((ww_25879 - 0.4)), Value(0.44)}; call(G.fitOf_316, undefined, t48240, uint32_t(3)); }), ({ const Value t48241 = K_25842; ({ const Value t48242[] = {G.WHITE14_2498, Value(0.95)}; invoke(t48241, NM(248), SITE(30593), t48242, uint32_t(2)); }); })}; invoke(t48238, NM(37), SITE(30594), t48239, uint32_t(5)); }); });
if (less(({ const Value t48243[] = {Value(i_25846), Value(e_25877), Value(4.0)}; call(G.hash_228, undefined, t48243, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t48244 = K_25842; ({ const Value t48245[] = {Value(((X_25848 + x_25878) + (ww_25879 * 0.5))), Value(60.0), ({ Obj* t48246 = object(3); copyInto(t48246, ({ const Value t48247 = K_25842; ({ const Value t48248[] = {Value(((i_25846 * 5.0) + e_25877))}; invoke(t48247, NM(368), SITE(30595), t48248, uint32_t(1)); }); })); t48246->put(NM(138), (less(({ const Value t48249[] = {Value(i_25846), Value(e_25877), Value(5.0)}; call(G.hash_228, undefined, t48249, uint32_t(3)); }), Value(0.4), 0) ? TX(63) : TX(65))); t48246->put(NM(139), Value((truthy(double(i32(e_25877) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t48246}; })}; invoke(t48244, NM(151), SITE(30596), t48245, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// clayhouse 80248
Value f2979(Value K_26393, Value P15_26394, Value r_26395, Value mat5_26396, Value i_26397, Value W9_26398, Value X_26399) { Globals& G = *now_; 
if (less(({ const Value t49204[] = {Value(1.0)}; call(r_26395, undefined, t49204, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t49209 = (less(({ const Value t49205[] = {Value(2.0)}; call(r_26395, undefined, t49205, uint32_t(1)); }), Value(0.5), 0) ? TX(2079) : TX(2028)); Value t49210 = add(X_26399, Value(4.0)); double t49211 = (6.0 + (2.0 * num(({ const Value t49206[] = {Value(3.0)}; call(r_26395, undefined, t49206, uint32_t(1)); })))); double t49212 = double(i32(num(i_26397)) & i32(15.0)); Value t49213 = ({ 0.0; undefined; }); f2711(K_26393, t49209, t49210, Value(61.0), Value(t49211), Value(t49212), mat5_26396, t49213, ({ const Value t49207 = P15_26394; ({ const Value t49208[] = {Value(0.0)}; invoke(t49207, NM(256), SITE(31117), t49208, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_26400 = (less(({ const Value t49216[] = {Value(4.0)}; call(r_26395, undefined, t49216, uint32_t(1)); }), Value(0.6), 0) ? add(W9_26398, Value(0.03)) : Value(({ double t49215 = (num(W9_26398) - 0.6); (t49215 - (1.4 * num(({ const Value t49214[] = {Value(4.0)}; call(r_26395, undefined, t49214, uint32_t(1)); })))); }))); Value h4_26401 = (truthy(({ const double t49220 = double(i32(num(i_26397)) & i32(1.0)); !truthy(t49220) ? Value(t49220) : Value(less(({ const Value t49219[] = {Value(5.0)}; call(r_26395, undefined, t49219, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t49217[] = {Value(6.0)}; call(r_26395, undefined, t49217, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t49218[] = {Value(6.0)}; call(r_26395, undefined, t49218, uint32_t(1)); })))))); Value Q4_26402 = ({ Obj* t49221 = object(3); copyInto(t49221, P15_26394); t49221->put(NM(108), Value(function(w2980, "X", 1, {P15_26394, w_26400}, 2))); t49221->put(NM(256), get(P15_26394, NM(256), SITE(31118))); Value{t49221}; });
(void)({ Q4_26402; undefined; });
if (less(({ const Value t49222[] = {Value(7.0)}; call(r_26395, undefined, t49222, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2787(K_26393, P15_26394, Value(function(w2981, "", 1, {r_26395}, 2)), mat5_26396, i_26397, w_26400, X_26399, TX(2080));
return undefined;
}
}
Value q2_26403 = ({ const Value t49223[] = {K_26393, ({ const Value t49224 = P15_26394; ({ const Value t49225[] = {Value((num(w_26400) / 2.0))}; invoke(t49224, NM(108), SITE(31119), t49225, uint32_t(1)); }); }), ({ const Value t49226 = P15_26394; ({ const Value t49227[] = {Value(0.0)}; invoke(t49226, NM(256), SITE(31120), t49227, uint32_t(1)); }); }), get(P15_26394, NM(250), SITE(31121)), get(P15_26394, NM(254), SITE(31122))}; call(G.pen5_2427, undefined, t49223, uint32_t(5)); });
(void)({ Value t49230 = ({ Value t49229 = G.MUD_2557; element(t49229, double(i32((num(({ const Value t49228[] = {Value(20.0)}; call(r_26395, undefined, t49228, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2958(K_26393, q2_26403, mat5_26396, r_26395, w_26400, h4_26401, t49230, less(get(P15_26394, NM(250), SITE(31123)), Value(3.0), 1)); });
if (less(h4_26401, Value(6.0), 1)) {
{
{ double e_26406 = 0.0;
for (; (e_26406 < 4.0); (e_26406 = (e_26406 + 1.0))) {
{
(void)({ const Value t49232 = q2_26403; ({ const Value t49233[] = {listed({listed({Value(({ double t49235 = (((-num(w_26400)) / 2.0) + 0.5); (t49235 + (({ double t49234 = e_26406; (t49234 * (num(w_26400) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t49237 = (((-num(w_26400)) / 2.0) + 0.6); (t49237 + (({ double t49236 = e_26406; (t49236 * (num(w_26400) - 1.4)); }) / 3.0)); })), add(h4_26401, Value(0.9))}), listed({Value(({ double t49239 = (((-num(w_26400)) / 2.0) + 0.9); (t49239 + (({ double t49238 = e_26406; (t49238 * (num(w_26400) - 1.4)); }) / 3.0)); })), add(h4_26401, Value(1.2))}), listed({Value(({ double t49241 = (((-num(w_26400)) / 2.0) + 1.0); (t49241 + (({ double t49240 = e_26406; (t49240 * (num(w_26400) - 1.4)); }) / 3.0)); })), add(h4_26401, Value(0.9))}), listed({Value(({ double t49243 = (((-num(w_26400)) / 2.0) + 1.1); (t49243 + (({ double t49242 = e_26406; (t49242 * (num(w_26400) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t49244[] = {({ const Value t49247 = ({ Value t49246 = G.MUD_2557; element(t49246, double(i32((num(({ const Value t49245[] = {Value(20.0)}; call(r_26395, undefined, t49245, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t49248[] = {Value(function(w2982, "", 1, {}, 2))}; invoke(t49247, NM(16), SITE(31124), t49248, uint32_t(1)); }); })}; call(mat5_26396, undefined, t49244, uint32_t(1)); }), Value(less(get(P15_26394, NM(250), SITE(31125)), Value(3.0), 1))}; invoke(t49232, NM(260), SITE(31126), t49233, uint32_t(3)); }); });
{ double k_26408 = 0.0;
for (; (k_26408 < 2.0); (k_26408 = (k_26408 + 1.0))) {
(void)({ const Value t49250 = q2_26403; ({ const Value t49251[] = {listed({listed({listed({Value(({ double t49253 = (((-num(w_26400)) / 2.0) + 0.5); (t49253 + (({ double t49252 = e_26406; (t49252 * (num(w_26400) - 1.4)); }) / 3.0)); })), Value((num(h4_26401) * (0.5 + (0.3 * k_26408))))}), listed({Value(({ double t49255 = (((-num(w_26400)) / 2.0) + 1.5); (t49255 + (({ double t49254 = e_26406; (t49254 * (num(w_26400) - 1.4)); }) / 3.0)); })), Value((num(h4_26401) * (0.5 + (0.3 * k_26408))))})})}), ({ const Value t49256[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_26396, undefined, t49256, uint32_t(1)); }), Value(1.3)}; invoke(t49250, NM(261), SITE(31127), t49251, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2979(const Call& c) { (void)c;  return Value(f2979(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// domes 84322
Value f3007(Value K_26663, Value n3_26664, Value z_26665, Value i0_26666, Value N8_26667, Value x02_26668, Value dx_26669, Value SP_26670, Value Y_26671) { Globals& G = *now_; 
const Value t49772 = K_26663; needObject(t49772); Value c2_26672 = get(t49772, NM(154), SITE(31464)); Value css12_26673 = get(t49772, NM(248), SITE(31465)); Value L3_26674 = get(t49772, NM(186), SITE(31466)); Value f3_26675 = get(t49772, NM(196), SITE(31467)); Value dz_26676 = get(t49772, NM(300), SITE(31468)); Value world_26677 = get(t49772, NM(144), SITE(31469)); Value land2_26678 = get(t49772, NM(78), SITE(31470)); double m3_26679 = (num(f3_26675) / num(add(z_26665, dz_26676))); Value G17_26680 = element(G.DOME_2698, z_26665); Value col_26681 = ({ const Value t49773 = K_26663; ({ const Value t49774[] = {z_26665, ({ const Value t49775 = L3_26674; ({ const Value t49776[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t49775, NM(282), SITE(31471), t49776, uint32_t(1)); }); })}; invoke(t49773, NM(299), SITE(31472), t49774, uint32_t(2)); }); }); double a2_26682 = (std::floor(((num(i0_26666) * num(dx_26669)) / num(G17_26680))) - 1.0); double b_26683 = (std::ceil(((num(add(i0_26666, N8_26667)) * num(dx_26669)) / num(G17_26680))) + 1.0);
(void)({ const double t49777 = 0.8; set(c2_26672, NM(177), Value(t49777), SITE(31473)); t49777; });
{ Box* i_26684 = box(Value(a2_26682));
for (bool t49778 = false;; t49778 = true) { if (t49778) { i_26684 = box(i_26684->v); (i_26684->v = Value((num(i_26684->v) + 1.0)));
 } if (!less(i_26684->v, Value(b_26683), 2)) break;
{

if (less(f3008(0.0, world_26677, n3_26664, i_26684), Value(0.52), 1)) {
continue;
}
double X_26686 = (num(({ Value t49779 = i_26684->v; add(t49779, f3008(1.0, world_26677, n3_26664, i_26684)); })) * num(G17_26680));
if (less(({ const Value t49780[] = {K_26663, Value(X_26686), TX(2088)}; call(G.share4_2696, undefined, t49780, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_26687 = (num(G17_26680) * (0.16 + (0.26 * num(f3008(2.0, world_26677, n3_26664, i_26684))))); double H6_26688 = (less(z_26665, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3008(3.0, world_26677, n3_26664, i_26684))))); double k_26689 = Jmax(10.0, Jround(((W9_26687 * 2.0) / 5.0))); Value y_26690 = add(({ const Value t49781 = K_26663; ({ const Value t49782[] = {({ Value t49785 = get(element(get(land2_26678, NM(641), SITE(31474)), n3_26664), NM(197), SITE(31475)); element(t49785, ({ const Value t49783 = land2_26678; ({ const Value t49784[] = {n3_26664, f3_26675, Value(Jround((X_26686 / num(dx_26669))))}; invoke(t49783, NM(1404), SITE(31476), t49784, uint32_t(3)); }); })); }), z_26665}; invoke(t49781, NM(312), SITE(31477), t49782, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t49788 = ({ const Value t49786 = K_26663; ({ const Value t49787[] = {Value((X_26686 + W9_26687)), z_26665}; invoke(t49786, NM(311), SITE(31478), t49787, uint32_t(2)); }); }); less(t49788, get(get(K_26663, NM(107), SITE(31479)), NM(7), SITE(31480)), 0); }) || ({ Value t49791 = ({ const Value t49789 = K_26663; ({ const Value t49790[] = {Value((X_26686 - W9_26687)), z_26665}; invoke(t49789, NM(311), SITE(31481), t49790, uint32_t(2)); }); }); less(t49791, get(K_26663, NM(315), SITE(31482)), 1); }))) {
continue;
}
(void)({ const Value t49792 = c2_26672; invoke(t49792, NM(174), SITE(31483), nullptr, uint32_t(0)); });
(void)({ const Value t49793 = c2_26672; ({ const Value t49794[] = {({ const Value t49795 = K_26663; ({ const Value t49796[] = {Value((X_26686 - W9_26687)), z_26665}; invoke(t49795, NM(311), SITE(31484), t49796, uint32_t(2)); }); }), y_26690}; invoke(t49793, NM(181), SITE(31485), t49794, uint32_t(2)); }); });
{ double e_26692 = 0.0;
for (; (e_26692 <= k_26689); (e_26692 = (e_26692 + 1.0))) {
{
double u_26693 = (((e_26692 / k_26689) * 2.0) - 1.0); double h4_26694 = ({ double t49799 = ((H6_26688 * (1.0 - ((u_26693 * u_26693) * 0.82))) * (0.72 + (0.28 * num(({ const Value t49798[] = {i_26684->v, Value(e_26692), n3_26664}; call(G.hash_228, undefined, t49798, uint32_t(3)); }))))); (t49799 * (truthy(double(i32(e_26692) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t49800 = c2_26672; ({ const Value t49801[] = {({ const Value t49802 = K_26663; ({ const Value t49803[] = {Value((X_26686 + (u_26693 * W9_26687))), z_26665}; invoke(t49802, NM(311), SITE(31486), t49803, uint32_t(2)); }); }), Value((num(y_26690) - (h4_26694 * m3_26679)))}; invoke(t49800, NM(180), SITE(31487), t49801, uint32_t(2)); }); });
}
} }
(void)({ const Value t49804 = c2_26672; ({ const Value t49805[] = {({ const Value t49806 = K_26663; ({ const Value t49807[] = {Value((X_26686 + W9_26687)), z_26665}; invoke(t49806, NM(311), SITE(31488), t49807, uint32_t(2)); }); }), y_26690}; invoke(t49804, NM(180), SITE(31489), t49805, uint32_t(2)); }); });
(void)({ const Value t49808 = c2_26672; invoke(t49808, NM(179), SITE(31490), nullptr, uint32_t(0)); });
(void)({ const Value t49812 = ({ const Value t49809[] = {(less(f3008(4.0, world_26677, n3_26664, i_26684), Value(0.4), 0) ? ({ const Value t49810 = K_26663; ({ const Value t49811[] = {col_26681, get(L3_26674, NM(78), SITE(31491)), Value(0.2)}; invoke(t49810, NM(249), SITE(31492), t49811, uint32_t(3)); }); }) : col_26681)}; call(css12_26673, undefined, t49809, uint32_t(1)); }); set(c2_26672, NM(25), t49812, SITE(31493)); t49812; });
(void)({ const Value t49813 = c2_26672; invoke(t49813, NM(176), SITE(31494), nullptr, uint32_t(0)); });
(void)({ const Value t49819 = ({ const Value t49814[] = {({ const Value t49815 = K_26663; ({ const Value t49816[] = {get(K_26663, NM(48), SITE(31495)), get(L3_26674, NM(289), SITE(31496)), Value((num(({ const Value t49817 = K_26663; ({ const Value t49818[] = {z_26665}; invoke(t49817, NM(307), SITE(31497), t49818, uint32_t(1)); }); })) * 0.8))}; invoke(t49815, NM(249), SITE(31498), t49816, uint32_t(3)); }); }), Value(0.5)}; call(css12_26673, undefined, t49814, uint32_t(2)); }); set(c2_26672, NM(173), t49819, SITE(31499)); t49819; });
(void)({ const Value t49820 = c2_26672; invoke(t49820, NM(178), SITE(31500), nullptr, uint32_t(0)); });
if ((less(z_26665, Value(1000.0), 0) && less(get(L3_26674, NM(278), SITE(31501)), Value(0.05), 1))) {
{
(void)({ const Value t49821 = c2_26672; invoke(t49821, NM(174), SITE(31502), nullptr, uint32_t(0)); });
{ double e_26695 = 1.0;
for (; (e_26695 < k_26689); (void)(e_26695 = (e_26695 + 2.0))) {
{
double u_26696 = (((e_26695 / k_26689) * 2.0) - 1.0); Value x_26697 = ({ const Value t49823 = K_26663; ({ const Value t49824[] = {Value((X_26686 + (u_26696 * W9_26687))), z_26665}; invoke(t49823, NM(311), SITE(31503), t49824, uint32_t(2)); }); }); double h4_26698 = ((H6_26688 * (1.0 - ((u_26696 * u_26696) * 0.82))) * m3_26679);
(void)({ const Value t49825 = c2_26672; ({ const Value t49826[] = {x_26697, y_26690}; invoke(t49825, NM(181), SITE(31504), t49826, uint32_t(2)); }); });
(void)({ const Value t49827 = c2_26672; ({ const Value t49828[] = {x_26697, Value((num(y_26690) - (h4_26698 * 0.55)))}; invoke(t49827, NM(180), SITE(31505), t49828, uint32_t(2)); }); });
}
} }
(void)({ const Value t49834 = ({ const Value t49829[] = {({ const Value t49830 = K_26663; ({ const Value t49831[] = {({ const Value t49832 = L3_26674; ({ const Value t49833[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t49832, NM(282), SITE(31506), t49833, uint32_t(1)); }); }), get(L3_26674, NM(78), SITE(31507)), Value(0.3)}; invoke(t49830, NM(249), SITE(31508), t49831, uint32_t(3)); }); }), Value(0.55)}; call(css12_26673, undefined, t49829, uint32_t(2)); }); set(c2_26672, NM(173), t49834, SITE(31509)); t49834; });
(void)({ const Value t49835 = c2_26672; invoke(t49835, NM(178), SITE(31510), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 86131
Value w3047(const Call& c) { (void)c;   const double y_27015 = num(c.fn->held_()[0]); const double w_26996 = num(c.fn->held_()[1]);  Value x_27019 = c[0]; 
return listed({listed({listed({x_27019, Value((y_27015 + 2.3))}), listed({add(x_27019, Value(0.5)), Value((y_27015 + 2.8))})}), listed({listed({add(x_27019, Value(((w_26996 + 1.0) / 4.0))), Value((y_27015 + 2.3))}), listed({Value((num(add(x_27019, Value(((w_26996 + 1.0) / 4.0)))) - 0.5)), Value((y_27015 + 2.8))})})});
}
// downs 89933
Value f3117(Box* S37_27607) { 
return ({ const Value t52256 = get(S37_27607->v, NM(137), SITE(32879)); ({ const Value t52257[] = {Value(function(w3118, "", 3, {Value(reinterpret_cast<uint64_t>(S37_27607), 0)}, 2)), Value(0.0)}; invoke(t52256, NM(459), SITE(32880), t52257, uint32_t(2)); }); });
}
// tone 91821
Value w3177(const Call& c) { (void)c;   const Value K_28136 = c.fn->held_()[0];  Value v_28149 = c[0]; 
return f3176(v_28149, K_28136);
}
// r 91831
Value f3180(Value n3_28177, Value Q4_28156, double key7_28161, Box* i_28168) { Globals& G = *now_; 
return ({ const Value t53164[] = {add(get(Q4_28156, NM(131), SITE(33525)), Value(key7_28161)), add(Value(7320.0), n3_28177), i_28168->v}; call(G.hash_228, undefined, t53164, uint32_t(3)); });
}
Value w3180(const Call& c) { (void)c; const Value Q4_28156 = c.fn->held_()[0]; const double key7_28161 = num(c.fn->held_()[1]); Box* i_28168 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3180(c[0], Q4_28156, key7_28161, i_28168)); }
// function 92393
Value w3252(const Call& c) { Globals& G = *now_; (void)c;   const double z_28516 = num(c.fn->held_()[0]); const double d_28517 = num(c.fn->held_()[1]);  Value k_28524 = c[0]; Value q2_28525 = c[1]; 
return f3251(k_28524, ({ Obj* t54166 = object(2); copyInto(t54166, q2_28525); t54166->put(NM(131), Value(G.LUCKY_2964)); Value{t54166}; }), z_28516, d_28517, 0.0, 1000000000.0);
}
// function 95942
Value w3462(const Call& c) { (void)c;   const Value x_30105 = c.fn->held_()[0]; const double C6_30117 = num(c.fn->held_()[1]); const double S37_30118 = num(c.fn->held_()[2]); const double R4_30107 = num(c.fn->held_()[3]); const double y_30106 = num(c.fn->held_()[4]);  const Value t57648 = listOf(c[0]); Value u_30120 = element(t57648, 0.0); Value v_30121 = element(t57648, 1.0); 
return listed({add(x_30105, Value((({ double t57649 = (num(u_30120) * C6_30117); (t57649 - (num(v_30121) * S37_30118)); }) * R4_30107))), Value((y_30106 + (({ double t57650 = (num(u_30120) * S37_30118); (t57650 + (num(v_30121) * C6_30117)); }) * R4_30107)))});
}
// paint4 97024
Value f3484(Value c2_30208, double al_30227, Value x_30219, double u_30220, Value base10_30223, Value css12_30210, Value rock3_30229, Value mixc17_30211, Value L3_30209, Value d_30222, Value snow2_30230, Value far7_30215, double sun_30225) { Globals& G = *now_; 
(void)({ const Value t57885 = c2_30208; invoke(t57885, NM(31), SITE(36415), nullptr, uint32_t(0)); });
(void)({ const Value t57886 = c2_30208; const Value t57888 = get(t57886, NM(45), SITE(36416)); const double t57889 = (num(t57888) * al_30227); set(t57886, NM(45), Value(t57889), SITE(36417)); t57889; });
double R4_30243 = 24.0; double n3_30244 = 90.0;
(void)({ const Value t57890 = c2_30208; invoke(t57890, NM(174), SITE(36418), nullptr, uint32_t(0)); });
{ double i_30250 = 0.0;
for (; (i_30250 <= n3_30244); (i_30250 = (i_30250 + 1.0))) {
(void)({ const Value t57892 = c2_30208; const Value t57893 = element(t57892, (truthy(i_30250) ? TX(106) : TX(107))); ({ const Value t57894[] = {add(x_30219, Value((f3485(i_30250, n3_30244, R4_30243) * u_30220))), Value(f3482((f3483(Value(f3485(i_30250, n3_30244, R4_30243)), far7_30215) - 380.0), base10_30223, u_30220))}; call(t57893, t57892, t57894, uint32_t(2)); }); });
} }
(void)({ const Value t57895 = c2_30208; ({ const Value t57896[] = {add(x_30219, Value((R4_30243 * u_30220))), add(base10_30223, Value(40.0))}; invoke(t57895, NM(180), SITE(36419), t57896, uint32_t(2)); }); });
(void)({ const Value t57897 = c2_30208; ({ const Value t57898[] = {Value((num(x_30219) - (R4_30243 * u_30220))), add(base10_30223, Value(40.0))}; invoke(t57897, NM(180), SITE(36420), t57898, uint32_t(2)); }); });
(void)({ const Value t57899 = c2_30208; invoke(t57899, NM(179), SITE(36421), nullptr, uint32_t(0)); });
Value g_30246 = ({ const Value t57900 = c2_30208; ({ const Value t57901[] = {Value(0.0), Value(f3482(3400.0, base10_30223, u_30220)), Value(0.0), add(base10_30223, Value(6.0))}; invoke(t57900, NM(280), SITE(36422), t57901, uint32_t(4)); }); });
(void)({ const Value t57902 = g_30246; ({ const Value t57903[] = {Value(0.0), ({ const Value t57904[] = {rock3_30229}; call(css12_30210, undefined, t57904, uint32_t(1)); })}; invoke(t57902, NM(43), SITE(36423), t57903, uint32_t(2)); }); });
(void)({ const Value t57905 = g_30246; ({ const Value t57906[] = {Value(0.6), ({ const Value t57907[] = {({ const Value t57908[] = {rock3_30229, get(L3_30209, NM(289), SITE(36424)), Value(0.12)}; call(mixc17_30211, undefined, t57908, uint32_t(3)); })}; call(css12_30210, undefined, t57907, uint32_t(1)); })}; invoke(t57905, NM(43), SITE(36425), t57906, uint32_t(2)); }); });
(void)({ const Value t57909 = g_30246; ({ const Value t57910[] = {Value(1.0), ({ const Value t57911[] = {({ const Value t57912[] = {rock3_30229, get(L3_30209, NM(289), SITE(36426)), Value(0.55)}; call(mixc17_30211, undefined, t57912, uint32_t(3)); })}; call(css12_30210, undefined, t57911, uint32_t(1)); })}; invoke(t57909, NM(43), SITE(36427), t57910, uint32_t(2)); }); });
(void)({ const Value t57913 = g_30246; set(c2_30208, NM(25), t57913, SITE(36428)); t57913; });
(void)({ const Value t57914 = c2_30208; invoke(t57914, NM(176), SITE(36429), nullptr, uint32_t(0)); });
Value line8_30247 = ({ const Value t57915[] = {d_30222}; call(G.snowOn2_3201, undefined, t57915, uint32_t(1)); });
if (less(line8_30247, Value(3780.0), 0)) {
{
(void)({ const Value t57916 = c2_30208; invoke(t57916, NM(174), SITE(36430), nullptr, uint32_t(0)); });
Value l_30251 = Value(array());
{ double i_30252 = 0.0;
for (; (i_30252 <= n3_30244); (i_30252 = (i_30252 + 1.0))) {
{
double r_30253 = f3485(i_30252, n3_30244, R4_30243);
if (({ double t57918 = f3483(Value(r_30253), far7_30215); (t57918 > (num(line8_30247) - 260.0)); })) {
(void)({ const Value t57919 = l_30251; ({ const Value t57920[] = {Value(r_30253)}; invoke(t57919, NM(2), SITE(36431), t57920, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_30251, SITE(36432)), Value(2.0), 1)) {
{
(void)({ const Value t57921 = l_30251; ({ const Value t57922[] = {Value(function(w3486, "", 2, {c2_30208, x_30219, Value(u_30220), far7_30215, base10_30223}, 2))}; invoke(t57921, NM(21), SITE(36433), t57922, uint32_t(1)); }); });
Value a2_30254 = element(l_30251, 0.0); Value b_30255 = ({ const Value t57923 = l_30251; ({ const Value t57924[] = {Value((-1.0))}; invoke(t57923, NM(53), SITE(36434), t57924, uint32_t(1)); }); }); double k_30256 = 46.0;
{ double i_30259 = k_30256;
for (; (i_30259 >= 0.0); (i_30259 = (i_30259 - 1.0))) {
{
Value r_30260 = ({ const Value t57926[] = {a2_30254, b_30255, Value((i_30259 / k_30256))}; call(G.mix3_225, undefined, t57926, uint32_t(3)); }); double t_30261 = (truthy(double(i32(i_30259) & i32(1.0))) ? 1.0 : 0.0); double h4_30262 = ({ double t57930 = f3483(r_30260, far7_30215); Jmin(t57930, num(({ Value t57929 = add(line8_30247, Value(((truthy(t_30261) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t57927[] = {Value(9.0), Value(i_30259)}; call(G.hash_228, undefined, t57927, uint32_t(2)); }))))))); add(t57929, Value((160.0 * num(({ const Value t57928[] = {Value(3.0), Value(8.0), Value((num(r_30260) * 2.0))}; call(G.noise_229, undefined, t57928, uint32_t(3)); }))))); }))); });
(void)({ const Value t57931 = c2_30208; ({ const Value t57932[] = {add(x_30219, Value(({ double t57934 = (num(r_30260) * u_30220); (t57934 * num(({ const Value t57933[] = {Value(0.9), Value(1.0), Value(t_30261)}; call(G.mix3_225, undefined, t57933, uint32_t(3)); }))); }))), Value(f3482((h4_30262 - 380.0), base10_30223, u_30220))}; invoke(t57931, NM(180), SITE(36435), t57932, uint32_t(2)); }); });
}
} }
(void)({ const Value t57935 = c2_30208; invoke(t57935, NM(179), SITE(36436), nullptr, uint32_t(0)); });
(void)({ const Value t57937 = ({ const Value t57936[] = {snow2_30230}; call(css12_30210, undefined, t57936, uint32_t(1)); }); set(c2_30208, NM(25), t57937, SITE(36437)); t57937; });
(void)({ const Value t57938 = c2_30208; invoke(t57938, NM(176), SITE(36438), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_30215)) {
{
(void)({ const Value t57939 = c2_30208; invoke(t57939, NM(174), SITE(36439), nullptr, uint32_t(0)); });
{ double i_30263 = 0.0;
for (; (i_30263 <= 30.0); (i_30263 = (i_30263 + 1.0))) {
{
double r_30264 = ((i_30263 / 30.0) * 9.0);
(void)({ const Value t57941 = c2_30208; const Value t57942 = element(t57941, (truthy(i_30263) ? TX(106) : TX(107))); ({ const Value t57943[] = {Value((num(x_30219) - ((sun_30225 * r_30264) * u_30220))), Value(f3482((f3483(Value(((-sun_30225) * r_30264)), far7_30215) - 380.0), base10_30223, u_30220))}; call(t57942, t57941, t57943, uint32_t(2)); }); });
}
} }
(void)({ const Value t57944 = c2_30208; ({ const Value t57945[] = {Value((num(x_30219) - ((sun_30225 * 3.2) * u_30220))), base10_30223}; invoke(t57944, NM(180), SITE(36440), t57945, uint32_t(2)); }); });
(void)({ const Value t57946 = c2_30208; ({ const Value t57947[] = {add(x_30219, Value(((sun_30225 * 0.5) * u_30220))), base10_30223}; invoke(t57946, NM(180), SITE(36441), t57947, uint32_t(2)); }); });
(void)({ const Value t57948 = c2_30208; ({ const Value t57949[] = {Value((num(x_30219) - ((sun_30225 * 0.5) * u_30220))), Value(f3482(1700.0, base10_30223, u_30220))}; invoke(t57948, NM(180), SITE(36442), t57949, uint32_t(2)); }); });
(void)({ const Value t57950 = c2_30208; ({ const Value t57951[] = {add(x_30219, Value(((sun_30225 * 0.12) * u_30220))), Value(f3482(2700.0, base10_30223, u_30220))}; invoke(t57950, NM(180), SITE(36443), t57951, uint32_t(2)); }); });
(void)({ const Value t57952 = c2_30208; invoke(t57952, NM(179), SITE(36444), nullptr, uint32_t(0)); });
(void)({ const Value t57956 = ({ const Value t57953[] = {({ const Value t57954[] = {rock3_30229, ({ const Value t57955[] = {get(L3_30209, NM(13), SITE(36445)), get(L3_30209, NM(78), SITE(36446)), Value(0.4)}; call(mixc17_30211, undefined, t57955, uint32_t(3)); }), Value(0.5)}; call(mixc17_30211, undefined, t57954, uint32_t(3)); }), Value(((0.3 * num(get(L3_30209, NM(277), SITE(36447)))) + 0.1))}; call(css12_30210, undefined, t57953, uint32_t(2)); }); set(c2_30208, NM(25), t57956, SITE(36448)); t57956; });
(void)({ const Value t57957 = c2_30208; invoke(t57957, NM(176), SITE(36449), nullptr, uint32_t(0)); });
(void)({ const Value t57958 = c2_30208; invoke(t57958, NM(174), SITE(36450), nullptr, uint32_t(0)); });
{ double i_30265 = 0.0;
for (; (i_30265 < 13.0); (i_30265 = (i_30265 + 1.0))) {
{
double q2_30266 = (((i_30265 / 12.0) * 2.0) - 1.0); double r0_30267 = (q2_30266 * 0.9); double r12_30268 = (q2_30266 * (2.4 + (1.4 * num(({ const Value t57960[] = {Value(4.0), Value(i_30265)}; call(G.hash_228, undefined, t57960, uint32_t(2)); }))))); double h0_30269 = ({ double t57962 = ((f3483(Value(r0_30267), far7_30215) - 380.0) - 250.0); (t57962 - (300.0 * num(({ const Value t57961[] = {Value(5.0), Value(i_30265)}; call(G.hash_228, undefined, t57961, uint32_t(2)); })))); });
(void)({ const Value t57963 = c2_30208; ({ const Value t57964[] = {add(x_30219, Value((r0_30267 * u_30220))), Value(f3482(Jmin(h0_30269, (f3483(Value(r0_30267), far7_30215) - 420.0)), base10_30223, u_30220))}; invoke(t57963, NM(181), SITE(36451), t57964, uint32_t(2)); }); });
(void)({ const Value t57965 = c2_30208; ({ const Value t57966[] = {add(x_30219, Value((r12_30268 * u_30220))), Value(f3482(({ double t57968 = (f3483(Value(r12_30268), far7_30215) - 520.0); Jmin(t57968, ((h0_30269 - 700.0) - (500.0 * num(({ const Value t57967[] = {Value(6.0), Value(i_30265)}; call(G.hash_228, undefined, t57967, uint32_t(2)); }))))); }), base10_30223, u_30220))}; invoke(t57965, NM(180), SITE(36452), t57966, uint32_t(2)); }); });
}
} }
(void)({ const Value t57971 = ({ const Value t57969[] = {({ const Value t57970[] = {rock3_30229, get(L3_30209, NM(13), SITE(36453)), Value(0.5)}; call(mixc17_30211, undefined, t57970, uint32_t(3)); }), Value(0.22)}; call(css12_30210, undefined, t57969, uint32_t(2)); }); set(c2_30208, NM(173), t57971, SITE(36454)); t57971; });
(void)({ const double t57972 = 0.9; set(c2_30208, NM(177), Value(t57972), SITE(36455)); t57972; });
(void)({ const Value t57973 = c2_30208; invoke(t57973, NM(178), SITE(36456), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57974 = c2_30208; invoke(t57974, NM(38), SITE(36457), nullptr, uint32_t(0)); });
return undefined;
}
// function 97437
Value w3523(const Call& c) { (void)c;   const double mid5_30588 = num(c.fn->held_()[0]); const Value B13_30579 = c.fn->held_()[1]; const double G17_30560 = num(c.fn->held_()[2]);  Value q2_30591 = c[0]; 
return Value(({ double t58559 = std::fabs((mid5_30588 - num(get(q2_30591, NM(77), SITE(36791))))); (t58559 < (((num(({ const Value t58558 = ({ Value t58556; t58556 = element(({ const Value t58557 = element(B13_30579, get(q2_30591, NM(110), SITE(36792))); if (t58557.none()) goto L58555; get(t58557, NM(192), SITE(36793)); }), 0.0); L58555: t58556; }); truthy(t58558) ? t58558 : Value(14.0); })) / 2.0) + (G17_30560 / 2.0)) + 0.5)); }));
}
// function 97857
Value w3556(const Call& c) { (void)c;     Value v_30864 = c[0]; 
return Value((num(v_30864) * 0.7));
}
// frontsCity 98598
Value f3642(Value K_31422) { Globals& G = *now_; 
Value l_31423 = ({ const Value t60657 = listed({Value((num(get(K_31422, NM(142), SITE(37824))) - 40.0)), get(K_31422, NM(77), SITE(37825)), add(get(K_31422, NM(143), SITE(37826)), Value(40.0))}); ({ const Value t60658[] = {Value(function(w3643, "", 1, {K_31422}, 2))}; invoke(t60657, NM(16), SITE(37827), t60658, uint32_t(1)); }); });
if (truthy(({ const Value t60659 = l_31423; ({ const Value t60660[] = {TX(2249)}; invoke(t60659, NM(292), SITE(37828), t60660, uint32_t(1)); }); }))) {
(void)({ Value t60661 = listed({TX(2249)}); Value t60662 = get(G.cellOf_3240, NM(523), SITE(37829)); f3519(K_31422, 62.0, 16.0, t60661, t60662, made(SHAPE(453), {Value(true)})); });
}
return undefined;
}
Value w3642(const Call& c) { (void)c;  return Value(f3642(c[0])); }
// either3 98612
Value f3646(Value k_31439, Value A3_31436, Value B13_31437) { 
return ({ const Value t60700 = element(A3_31436, k_31439); truthy(t60700) ? t60700 : element(B13_31437, k_31439); });
}
// bathhouse 98916
Value f3671(Value K_31602, Value P15_31603, double x_31604, double w_31605, Value s2_31606) { Globals& G = *now_; 
Value f3_31607 = ({ const Value t61117[] = {K_31602}; call(G.near6_2424, undefined, t61117, uint32_t(1)); }); Value wood4_31608 = ({ const Value t61118[] = {element(G.WOOD4_3253, 1.0)}; call(f3_31607, undefined, t61118, uint32_t(1)); }); Value tile_31609 = ({ const Value t61119[] = {({ Value t61121 = G.TILE5_3252; element(t61121, ({ const Value t61120[] = {s2_31606, Value(3.0)}; call(G.mod2_3211, undefined, t61120, uint32_t(2)); })); })}; call(f3_31607, undefined, t61119, uint32_t(1)); });
(void)({ const Value t61122 = P15_31603; ({ const Value t61123[] = {listed({listed({listed({Value((x_31604 + (w_31605 * 0.4))), Value(4.0)}), listed({Value((x_31604 + (w_31605 * 0.4))), Value(19.0)})})}), ({ const Value t61124[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_31607, undefined, t61124, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_31603, NM(250), SITE(38037))))))}; invoke(t61122, NM(261), SITE(38038), t61123, uint32_t(3)); }); });
(void)({ const Value t61125 = P15_31603; ({ const Value t61126[] = {TX(2325), Value((x_31604 + (w_31605 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t61125, NM(37), SITE(38039), t61126, uint32_t(5)); }); });
(void)({ const Value t61127 = P15_31603; ({ const Value t61128[] = {Value((x_31604 - (w_31605 / 2.0))), Value(0.0), Value(w_31605), Value(3.6), ({ const Value t61129[] = {G.PLASTER4_3254}; call(f3_31607, undefined, t61129, uint32_t(1)); })}; invoke(t61127, NM(107), SITE(38040), t61128, uint32_t(5)); }); });
(void)({ const Value t61130[] = {K_31602, P15_31603, Value((x_31604 - (w_31605 * 0.44))), Value(0.8), Value((w_31605 * 0.22)), Value(1.8), Value(3.0), s2_31606, wood4_31608}; call(G.shoji_3256, undefined, t61130, uint32_t(9)); });
(void)({ const Value t61131[] = {K_31602, P15_31603, Value((x_31604 + (w_31605 * 0.22))), Value(0.8), Value((w_31605 * 0.22)), Value(1.8), Value(3.0), add(s2_31606, Value(1.0)), wood4_31608}; call(G.shoji_3256, undefined, t61131, uint32_t(9)); });
(void)({ const Value t61132[] = {K_31602, P15_31603, Value(x_31604), Value(w_31605), Value(3.5), Value(2.8), tile_31609, made(SHAPE(564), {Value(1.0)})}; call(G.roof2_3166, undefined, t61132, uint32_t(8)); });
double y_31610 = 3.2;
(void)({ const Value t61133 = P15_31603; ({ const Value t61134[] = {Value((x_31604 - (w_31605 * 0.2))), Value(0.0), Value((w_31605 * 0.4)), Value(2.7), ({ const Value t61135 = K_31602; ({ const Value t61136[] = {({ const Value t61137 = K_31602; ({ const Value t61138[] = {({ const Value t61139 = get(K_31602, NM(186), SITE(38041)); ({ const Value t61140[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t61139, NM(282), SITE(38042), t61140, uint32_t(1)); }); }), G.WARM24_3138, Value((0.85 * num(({ const Value t61141[] = {K_31602}; call(G.eve3_3157, undefined, t61141, uint32_t(1)); }))))}; invoke(t61137, NM(249), SITE(38043), t61138, uint32_t(3)); }); })}; invoke(t61135, NM(248), SITE(38044), t61136, uint32_t(1)); }); })}; invoke(t61133, NM(107), SITE(38045), t61134, uint32_t(5)); }); });
(void)({ const Value t61142 = P15_31603; ({ const Value t61143[] = {listed({listed({Value((x_31604 - (w_31605 * 0.3))), Value(y_31610)}), listed({Value((x_31604 - (w_31605 * 0.2))), Value(y_31610), Value((x_31604 - (w_31605 * 0.1))), Value((y_31610 + 1.0))}), listed({Value(x_31604), Value((y_31610 + 2.0)), Value((x_31604 + (w_31605 * 0.1))), Value((y_31610 + 1.0))}), listed({Value((x_31604 + (w_31605 * 0.2))), Value(y_31610), Value((x_31604 + (w_31605 * 0.3))), Value(y_31610)}), listed({Value((x_31604 + (w_31605 * 0.2))), Value((y_31610 - 0.6)), Value((x_31604 + (w_31605 * 0.1))), Value((y_31610 + 0.4))}), listed({Value(x_31604), Value((y_31610 + 1.0)), Value((x_31604 - (w_31605 * 0.1))), Value((y_31610 + 0.4))}), listed({Value((x_31604 - (w_31605 * 0.2))), Value((y_31610 - 0.6)), Value((x_31604 - (w_31605 * 0.3))), Value(y_31610)})}), tile_31609}; invoke(t61142, NM(501), SITE(38046), t61143, uint32_t(2)); }); });
(void)({ const Value t61144[] = {K_31602, P15_31603, Value((x_31604 - (w_31605 * 0.19))), Value(2.8), Value((w_31605 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2336)}; call(G.noren_3171, undefined, t61144, uint32_t(8)); });
(void)({ const Value t61145[] = {K_31602, P15_31603, Value((x_31604 + (w_31605 * 0.01))), Value(2.8), Value((w_31605 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2337)}; call(G.noren_3171, undefined, t61145, uint32_t(8)); });
(void)({ const Value t61146[] = {K_31602, P15_31603, Value((x_31604 + (w_31605 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_31606}; call(G.steam_3206, undefined, t61146, uint32_t(8)); });
return undefined;
}
// commuter 99397
Value f3701(Value K_31898, Value P15_31899, double x_31900, double dir_31901, bool head6_31902, bool tail3_31903, Value k_31904) { Globals& G = *now_; 
Value f3_31905 = ({ const Value t62052[] = {K_31898}; call(G.near6_2424, undefined, t62052, uint32_t(1)); }); Value q2_31906 = ({ Value t62053 = G.LINE2_3276; element(t62053, double(i32(num(k_31904)) & i32(3.0))); }); const Value t62054 = K_31898; needObject(t62054); Value L3_31907 = get(t62054, NM(186), SITE(38439)); double a2_31908 = (x_31900 - 9.9);
if ((({ Value t62057 = ({ const Value t62055 = P15_31899; ({ const Value t62056[] = {Value((a2_31908 + 20.0))}; invoke(t62055, NM(108), SITE(38440), t62056, uint32_t(1)); }); }); less(t62057, Value((num(get(get(K_31898, NM(107), SITE(38441)), NM(7), SITE(38442))) - 5.0)), 0); }) || ({ Value t62060 = ({ const Value t62058 = P15_31899; ({ const Value t62059[] = {Value(a2_31908)}; invoke(t62058, NM(108), SITE(38443), t62059, uint32_t(1)); }); }); less(t62060, add(get(K_31898, NM(315), SITE(38444)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t62061 = P15_31899; ({ const Value t62062[] = {Value(a2_31908), Value(1.0), Value(19.8), Value(2.75), ({ const Value t62063[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_31905, undefined, t62063, uint32_t(1)); })}; invoke(t62061, NM(107), SITE(38445), t62062, uint32_t(5)); }); });
(void)({ const Value t62064 = P15_31899; ({ const Value t62065[] = {Value(a2_31908), Value(3.3), Value(19.8), Value(0.3), ({ const Value t62066[] = {q2_31906}; call(f3_31905, undefined, t62066, uint32_t(1)); }), Value(false)}; invoke(t62064, NM(107), SITE(38446), t62065, uint32_t(6)); }); });
(void)({ const Value t62067 = P15_31899; ({ const Value t62068[] = {Value(a2_31908), Value(1.5), Value(19.8), Value(0.22), ({ const Value t62069[] = {q2_31906}; call(f3_31905, undefined, t62069, uint32_t(1)); }), Value(false)}; invoke(t62067, NM(107), SITE(38447), t62068, uint32_t(6)); }); });
Value l_31909 = ({ const Value t62070 = K_31898; ({ const Value t62071[] = {({ const Value t62072 = K_31898; ({ const Value t62073[] = {({ const Value t62074 = K_31898; ({ const Value t62075[] = {({ const Value t62076 = L3_31907; ({ const Value t62077[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t62076, NM(282), SITE(38448), t62077, uint32_t(1)); }); }), get(L3_31907, NM(289), SITE(38449)), Value(0.25)}; invoke(t62074, NM(249), SITE(38450), t62075, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t62078[] = {K_31898}; call(G.eve3_3157, undefined, t62078, uint32_t(1)); }))))}; invoke(t62072, NM(249), SITE(38451), t62073, uint32_t(3)); }); })}; invoke(t62070, NM(248), SITE(38452), t62071, uint32_t(1)); }); });
{ double e_31910 = 0.0;
for (; (e_31910 < 4.0); (e_31910 = (e_31910 + 1.0))) {
{
(void)({ const Value t62080 = P15_31899; ({ const Value t62081[] = {Value(((a2_31908 + 1.0) + (e_31910 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t62082[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_31905, undefined, t62082, uint32_t(1)); })}; invoke(t62080, NM(107), SITE(38453), t62081, uint32_t(5)); }); });
(void)({ const Value t62083 = P15_31899; ({ const Value t62084[] = {Value(((a2_31908 + 1.15) + (e_31910 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_31909, Value(false)}; invoke(t62083, NM(107), SITE(38454), t62084, uint32_t(6)); }); });
(void)({ const Value t62085 = P15_31899; ({ const Value t62086[] = {Value(((a2_31908 + 2.7) + (e_31910 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_31909, Value(false)}; invoke(t62085, NM(107), SITE(38455), t62086, uint32_t(6)); }); });
}
} }
if ((head6_31902 || tail3_31903)) {
{
double e_31911 = ((((head6_31902 ? 1.0 : (-1.0)) * dir_31901) > 0.0) ? (a2_31908 + 18.9) : (a2_31908 - 0.05));
(void)({ const Value t62087 = P15_31899; ({ const Value t62088[] = {Value(e_31911), Value(2.2), Value(0.95), Value(1.2), ({ const Value t62089[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_31905, undefined, t62089, uint32_t(1)); })}; invoke(t62087, NM(107), SITE(38456), t62088, uint32_t(5)); }); });
if ((less(({ const Value t62090[] = {K_31898}; call(G.eve3_3157, undefined, t62090, uint32_t(1)); }), Value(0.05), 1) || head6_31902)) {
(void)({ const Value t62091[] = {K_31898, ({ const Value t62092 = P15_31899; ({ const Value t62093[] = {Value(((((head6_31902 ? 1.0 : (-1.0)) * dir_31901) > 0.0) ? (a2_31908 + 19.9) : a2_31908))}; invoke(t62092, NM(108), SITE(38457), t62093, uint32_t(1)); }); }), ({ const Value t62094 = P15_31899; ({ const Value t62095[] = {Value(1.6)}; invoke(t62094, NM(256), SITE(38458), t62095, uint32_t(1)); }); }), Value((2.4 * num(get(P15_31899, NM(250), SITE(38459))))), (head6_31902 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED16_3141), Value((0.3 + (0.5 * num(({ const Value t62096[] = {K_31898}; call(G.eve3_3157, undefined, t62096, uint32_t(1)); })))))}; call(G.glow3_2428, undefined, t62091, uint32_t(6)); });
}
}
}
(void)({ const Value t62097 = P15_31899; ({ const Value t62098[] = {Value((a2_31908 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62099[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31905, undefined, t62099, uint32_t(1)); })}; invoke(t62097, NM(107), SITE(38460), t62098, uint32_t(5)); }); });
(void)({ const Value t62100 = P15_31899; ({ const Value t62101[] = {Value((a2_31908 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62102[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31905, undefined, t62102, uint32_t(1)); })}; invoke(t62100, NM(107), SITE(38461), t62101, uint32_t(5)); }); });
(void)({ const Value t62103 = P15_31899; ({ const Value t62104[] = {listed({listed({listed({Value((a2_31908 + 9.0)), Value(3.75)}), listed({Value((a2_31908 + 9.8)), Value(4.7)}), listed({Value((a2_31908 + 10.6)), Value(3.75)})})}), ({ const Value t62105[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_31905, undefined, t62105, uint32_t(1)); }), Value(1.0)}; invoke(t62103, NM(261), SITE(38462), t62104, uint32_t(3)); }); });
return undefined;
}
// function 99577
Value w3712(const Call& c) { (void)c;   const Value a2_32022 = c.fn->held_()[0];  Value __32023 = c[0]; Value e_32024 = c[1]; 
return listed({listed({Value(({ double t62544 = (num(a2_32022) - 15.0); (t62544 + (num(e_32024) * 5.0)); })), Value(0.7)}), listed({Value(({ double t62545 = (num(a2_32022) - 15.0); (t62545 + (num(e_32024) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_32024) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 100498
Value w3727(const Call& c) { (void)c;   const Value x_32081 = c.fn->held_()[0]; const double e_32096 = num(c.fn->held_()[1]); const double h4_32090 = num(c.fn->held_()[2]); const double R4_32091 = num(c.fn->held_()[3]);  Value __32097 = c[0]; Value q2_32098 = c[1]; 
return listed({listed({Value(({ double t62716 = (num(x_32081) - e_32096); (t62716 + ((num(add(q2_32098, Value(1.0))) * e_32096) * 0.2)); })), Value((h4_32090 + (R4_32091 * 0.1)))}), listed({Value((({ double t62717 = (num(x_32081) - e_32096); (t62717 + ((num(add(q2_32098, Value(1.0))) * e_32096) * 0.2)); }) + 0.1)), Value((h4_32090 + (R4_32091 * 0.9)))})});
}
// function 103633
Value w3769(const Call& c) { (void)c;     Value q2_32451 = c[0]; 
return ({ const Value t63445 = ({ const Value t63444 = ({ const Value t63443 = get(q2_32451, NM(1578), SITE(39153)); truthy(t63443) ? t63443 : get(q2_32451, NM(1577), SITE(39154)); }); truthy(t63444) ? t63444 : get(q2_32451, NM(1316), SITE(39155)); }); truthy(t63445) ? t63445 : Value(0.0); });
}
// mantle 103999
Value w3813(const Call& c) { Globals& G = *now_; (void)c;     Value sc_32901 = c[0]; Value out10_32902 = c[1]; Value S03_32903 = c[2]; Value S110_32904 = c[3]; Value all6_32905 = c[4]; const Value t64066 = c[5]; needObject(t64066); Value tun_32906 = get(t64066, NM(1699), SITE(39518)); Value bri_32907 = get(t64066, NM(1700), SITE(39519)); Value town2_32908 = get(t64066, NM(124), SITE(39520)); Value stops2_32909 = get(t64066, NM(1701), SITE(39521)); Value rl2_32910 = c[6]; 
Value w_32911 = get(sc_32901, NM(4), SITE(39522)); Value st4_32912 = get(sc_32901, NM(146), SITE(39523)); Value sd_32913 = get(w_32911, NM(131), SITE(39524)); Value land2_32914 = get(sc_32901, NM(78), SITE(39525)); Value keep4_32915 = ({ const Value t64075 = ({ const Value t64069 = ({ const Value t64068 = out10_32902; Value t64067 = get(t64068, NM(668), SITE(39526)); if (!truthy(t64067)) { t64067 = construct(global(NM(412), SITE(39528)), nullptr, uint32_t(0)); set(t64068, NM(668), t64067, SITE(39527)); } t64067; }); ({ const Value t64070[] = {S03_32903}; invoke(t64069, NM(191), SITE(39529), t64070, uint32_t(1)); }); }); truthy(t64075) ? t64075 : ({ const Value t64073 = ({ const Value t64071 = get(out10_32902, NM(668), SITE(39530)); ({ const Value t64072[] = {S03_32903, f3820(sc_32901, S03_32903, S110_32904)}; invoke(t64071, NM(194), SITE(39531), t64072, uint32_t(2)); }); }); ({ const Value t64074[] = {S03_32903}; invoke(t64073, NM(191), SITE(39532), t64074, uint32_t(1)); }); }); }); Value look7_32916 = ({ Value t64077 = (less(get(sc_32901, NM(347), SITE(39533)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t64077, ({ const Value t64076 = get(st4_32912, NM(1370), SITE(39534)); truthy(t64076) ? t64076 : TX(2); })); }); const Value t64080 = listOf(({ const Value t64078 = w_32911; ({ const Value t64079[] = {Value((num(add(S03_32903, S110_32904)) / 2.0))}; invoke(t64078, NM(416), SITE(39535), t64079, uint32_t(1)); }); })); Value ra_32917 = element(t64080, 0.0); Value rb_32918 = element(t64080, 1.0); Value rt_32919 = element(t64080, 2.0); bool hill2_32920 = (equal(get(get(w_32911, NM(78), SITE(39536)), NM(49), SITE(39537)), TX(74)) && !!truthy(get(({ Value t64081 = get(land2_32914, NM(389), SITE(39538)); element(t64081, (less(rt_32919, Value(0.5), 0) ? ra_32917 : rb_32918)); }), NM(1579), SITE(39539)))); Value kinds4_32921 = ({ Value t64082 = G.CROWNS_3421; element(t64082, (hill2_32920 ? TX(890) : get(get(w_32911, NM(78), SITE(39540)), NM(49), SITE(39541)))); });
{ Box* j_32922 = box(Value(0.0)); double d_32923 = 5.0;
for (bool t64084 = false;; t64084 = true) { if (t64084) { j_32922 = box(j_32922->v); (j_32922->v = Value((num(j_32922->v) + 1.0)));
(void)(d_32923 = ({ double t64083 = d_32923; (t64083 + (5.4 + (d_32923 * 0.042))); }));
 } if (!(d_32923 < 185.0)) break;
for (Walk t64085(listed({Value((-1.0)), Value(1.0)})); t64085.next();) { Value side7_32924 = t64085.now();
{
double G17_32925 = (5.6 + (d_32923 * 0.038));
{ Box* i_32926 = box(Value(std::ceil((num(S03_32903) / G17_32925))));
for (bool t64086 = false;; t64086 = true) { if (t64086) { i_32926 = box(i_32926->v); (i_32926->v = Value((num(i_32926->v) + 1.0)));
 } if (!less(Value((num(i_32926->v) * G17_32925)), S110_32904, 0)) break;
{
if (less(({ const Value t64087 = get(out10_32902, NM(1696), SITE(39542)); truthy(t64087) ? t64087 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_32927 = Value(function(w3814, "r", 1, {sd_32913, Value(reinterpret_cast<uint64_t>(i_32926), 0), Value(reinterpret_cast<uint64_t>(j_32922), 0), side7_32924}, 2)); double X_32928 = ({ double t64089 = (num(S110_32904) - 0.01); Jmin(t64089, (num(({ Value t64088 = i_32926->v; add(t64088, Value((0.9 * num(f3814(Value(0.0), sd_32913, i_32926, j_32922, side7_32924))))); })) * G17_32925)); });
if (truthy(({ const Value t64099 = ({ const Value t64095 = ({ const Value t64090 = tun_32906; ({ const Value t64091[] = {Value(function(w3815, "", 1, {Value(X_32928)}, 2))}; invoke(t64090, NM(55), SITE(39543), t64091, uint32_t(1)); }); }); truthy(t64095) ? t64095 : ({ const bool t64094 = less(side7_32924, Value(0.0), 1); !t64094 ? Value(t64094) : ({ const Value t64092 = stops2_32909; ({ const Value t64093[] = {Value(function(w3816, "", 1, {Value(X_32928)}, 2))}; invoke(t64092, NM(55), SITE(39544), t64093, uint32_t(1)); }); }); }); }); truthy(t64099) ? t64099 : ({ const bool t64098 = (d_32923 < 60.0); !t64098 ? Value(t64098) : ({ const Value t64096 = town2_32908; ({ const Value t64097[] = {Value(function(w3817, "", 1, {Value(X_32928)}, 2))}; invoke(t64096, NM(55), SITE(39545), t64097, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_32929 = ({ const Value t64100 = sc_32901; ({ const Value t64101[] = {Value(X_32928), out10_32902}; invoke(t64100, NM(188), SITE(39546), t64101, uint32_t(2)); }); }); double D10_32930 = ({ double t64102 = d_32923; (t64102 * (1.0 + (0.1 * (num(f3814(Value(1.0), sd_32913, i_32926, j_32922, side7_32924)) - 0.5)))); }); Value o_32931 = add((less(side7_32924, Value(0.0), 0) ? get(p_32929, NM(1688), SITE(39547)) : get(p_32929, NM(1689), SITE(39548))), Value(D10_32930)); Value z_32932 = ({ const Value t64103 = sc_32901; ({ const Value t64104[] = {p_32929, Value((num(side7_32924) * num(o_32931)))}; invoke(t64103, NM(1697), SITE(39549), t64104, uint32_t(2)); }); }); Value h4_32933 = ({ const Value t64105 = sc_32901; ({ const Value t64106[] = {p_32929, side7_32924, o_32931, Value(X_32928)}; invoke(t64105, NM(1194), SITE(39550), t64106, uint32_t(4)); }); }); double hx7_32934 = (num(({ const Value t64107 = sc_32901; ({ const Value t64108[] = {({ const Value t64109 = sc_32901; ({ const Value t64110[] = {Value((X_32928 + 3.0)), out10_32902}; invoke(t64109, NM(188), SITE(39551), t64110, uint32_t(2)); }); }), side7_32924, o_32931, Value((X_32928 + 3.0))}; invoke(t64107, NM(1194), SITE(39552), t64108, uint32_t(4)); }); })) - num(h4_32933)); double hd_32935 = (num(({ const Value t64111 = sc_32901; ({ const Value t64112[] = {p_32929, side7_32924, add(o_32931, Value(3.0)), Value(X_32928)}; invoke(t64111, NM(1194), SITE(39553), t64112, uint32_t(4)); }); })) - num(h4_32933)); double steep3_32936 = (Jhypot(hx7_32934, hd_32935) / 3.0);
if (truthy(({ const bool t64114 = ((steep3_32936 < 0.32) || (steep3_32936 > 2.4)); t64114 ? Value(t64114) : ({ const Value t64113[] = {keep4_32915, Value(X_32928), Value(D10_32930), side7_32924}; call(G.held3_3431, undefined, t64113, uint32_t(4)); }); }))) {
continue;
}
double k_32937 = f3765(sc_32901, Value(X_32928), z_32932, Value(D10_32930), Value(steep3_32936));
if (((k_32937 < 0.3) || ({ Value t64122 = f3814(Value(2.0), sd_32913, i_32926, j_32922, side7_32924); less(t64122, Value(({ double t64121 = ({ double t64118 = (0.94 * num(({ const Value t64115[] = {Value(k_32937), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t64115, uint32_t(3)); }))); (t64118 * num((hill2_32920 ? ({ const Value t64116[] = {Value(0.62), Value(0.16), ({ const Value t64117[] = {Value(steep3_32936), Value(0.65), Value(1.25)}; call(G.ease_227, undefined, t64117, uint32_t(3)); })}; call(G.mix3_225, undefined, t64116, uint32_t(3)); }) : Value(1.0)))); }); (t64121 * num(({ const Value t64119 = land2_32914; ({ const Value t64120[] = {Value(X_32928), z_32932}; invoke(t64119, NM(388), SITE(39554), t64120, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t64127 = less(({ const Value t64123 = land2_32914; ({ const Value t64124[] = {Value(X_32928), Value(((less(side7_32924, Value(0.0), 0) ? 36.0 : 49.0) + D10_32930)), side7_32924}; invoke(t64123, NM(321), SITE(39555), t64124, uint32_t(3)); }); }), Value(1.4), 1); !t64127 ? Value(t64127) : ({ const Value t64125 = bri_32907; ({ const Value t64126[] = {Value(function(w3818, "", 1, {Value(X_32928)}, 2))}; invoke(t64125, NM(55), SITE(39556), t64126, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t64137 = ({ const bool t64134 = !equal(({ const Value t64128 = sc_32901; ({ const Value t64129[] = {Value(X_32928), z_32932, h4_32933}; invoke(t64128, NM(1497), SITE(39557), t64129, uint32_t(3)); }); }), null); t64134 ? Value(t64134) : ({ const Value t64133 = ({ const bool t64130 = less(side7_32924, Value(0.0), 0); !t64130 ? Value(t64130) : lengthOf(rl2_32910, SITE(39558)); }); !truthy(t64133) ? t64133 : Value(less(({ const Value t64131 = get(sc_32901, NM(1096), SITE(39559)); ({ const Value t64132[] = {rl2_32910, Value(X_32928), add(Value(30.0), o_32931)}; invoke(t64131, NM(193), SITE(39560), t64132, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64137) ? t64137 : get(({ const Value t64135 = sc_32901; ({ const Value t64136[] = {Value(X_32928), z_32932, h4_32933, side7_32924}; invoke(t64135, NM(1693), SITE(39561), t64136, uint32_t(4)); }); }), NM(298), SITE(39562)); }))) {
continue;
}
bool deep4_32938 = (less(j_32922->v, Value(1.0), 1) && ({ double t64143 = ({ Value t64142 = ({ const Value t64138 = sc_32901; ({ const Value t64139[] = {p_32929, side7_32924, add(o_32931, Value(12.0)), Value(X_32928)}; invoke(t64138, NM(1194), SITE(39563), t64139, uint32_t(4)); }); }); Jmax(num(t64142), num(({ const Value t64140 = sc_32901; ({ const Value t64141[] = {p_32929, side7_32924, Value((num(o_32931) - 12.0)), Value(X_32928)}; invoke(t64140, NM(1194), SITE(39564), t64141, uint32_t(4)); }); }))); }); less(Value(t64143), add(h4_32933, Value(3.0)), 1); })); Value kind3_32939 = ({ const Value t64144[] = {sc_32901, Value(X_32928), z_32932, f3814(Value(12.0), sd_32913, i_32926, j_32922, side7_32924), kinds4_32921}; call(G.kindAt2_3430, undefined, t64144, uint32_t(5)); }); Value at15_32940 = ({ const Value t64145[] = {Value(D10_32930), Value((num(get(p_32929, NM(215), SITE(39565))) - num(h4_32933)))}; call(G.stood_3428, undefined, t64145, uint32_t(2)); }); Value name_32941 = ({ const Value t64146[] = {kind3_32939, at15_32940, ({ Value t64147 = G.LOW8_3424; element(t64147, (hill2_32920 ? TX(890) : get(get(w_32911, NM(78), SITE(39566)), NM(49), SITE(39567)))); }), Value(D10_32930), Value((num(get(p_32929, NM(215), SITE(39568))) - num(h4_32933)))}; call(G.young_3429, undefined, t64146, uint32_t(5)); });
{ Box* m3_32947 = box(Value(0.0));
for (bool t64148 = false;; t64148 = true) { if (t64148) { m3_32947 = box(m3_32947->v); (m3_32947->v = Value((num(m3_32947->v) + 1.0)));
 } if (!({ Value t64149 = m3_32947->v; less(t64149, Value(((less(at15_32940, Value(28.0), 0) && less(j_32922->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_32948 = (truthy(m3_32947->v) ? ({ const Value t64150[] = {Value((X_32928 + (((num(f3814(add(Value(20.0), m3_32947->v), sd_32913, i_32926, j_32922, side7_32924)) - 0.5) * 1.7) * G17_32925))), S03_32903, Value((num(S110_32904) - 0.01))}; call(G.clamp4_224, undefined, t64150, uint32_t(3)); }) : Value(X_32928)); Value o2_32949 = (truthy(m3_32947->v) ? Value(({ double t64151 = ((num(o_32931) - D10_32930) + 3.6); Jmax(t64151, num(add(o_32931, Value((((num(f3814(add(Value(24.0), m3_32947->v), sd_32913, i_32926, j_32922, side7_32924)) - 0.5) * 1.5) * G17_32925))))); })) : o_32931); Value p2_32950 = (truthy(m3_32947->v) ? ({ const Value t64152 = sc_32901; ({ const Value t64153[] = {X2_32948, out10_32902}; invoke(t64152, NM(188), SITE(39569), t64153, uint32_t(2)); }); }) : p_32929); Value h22_32951 = (truthy(m3_32947->v) ? ({ const Value t64154 = sc_32901; ({ const Value t64155[] = {p2_32950, side7_32924, o2_32949, X2_32948}; invoke(t64154, NM(1194), SITE(39570), t64155, uint32_t(4)); }); }) : h4_32933);
if (truthy(({ const Value t64163 = m3_32947->v; !truthy(t64163) ? t64163 : ({ const Value t64162 = ({ const Value t64157 = ({ const Value t64156[] = {keep4_32915, X2_32948, Value(((num(o2_32949) - num(o_32931)) + D10_32930)), side7_32924}; call(G.held3_3431, undefined, t64156, uint32_t(4)); }); truthy(t64157) ? t64157 : Value((std::fabs((num(h22_32951) - num(h4_32933))) > 9.0)); }); truthy(t64162) ? t64162 : Value(!equal(({ const Value t64158 = sc_32901; ({ const Value t64159[] = {X2_32948, ({ const Value t64160 = sc_32901; ({ const Value t64161[] = {p2_32950, Value((num(side7_32924) * num(o2_32949)))}; invoke(t64160, NM(1697), SITE(39571), t64161, uint32_t(2)); }); }), h22_32951}; invoke(t64158, NM(1497), SITE(39572), t64159, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t64168 = (less(at15_32940, Value(12.0), 0) ? (1.3 + (1.3 * num(f3814(add(Value(5.0), m3_32947->v), sd_32913, i_32926, j_32922, side7_32924)))) : ({ Value t64165 = ({ const Value t64164[] = {name_32941, f3814(add(Value(5.0), m3_32947->v), sd_32913, i_32926, j_32922, side7_32924), Value(steep3_32936), at15_32940}; call(G.grown2_3426, undefined, t64164, uint32_t(4)); }); (num(t64165) * (truthy(m3_32947->v) ? 0.8 : 1.0)); })); Value t64169 = ({ const Value t64166[] = {name_32941, at15_32940}; call(G.below_3427, undefined, t64166, uint32_t(2)); }); Value t64170 = (truthy(m3_32947->v) ? Value(function(w3819, "", 1, {r_32927, Value(reinterpret_cast<uint64_t>(m3_32947), 0), sd_32913, Value(reinterpret_cast<uint64_t>(i_32926), 0), Value(reinterpret_cast<uint64_t>(j_32922), 0), side7_32924}, 2)) : r_32927); Value t64171 = ({ Value t64167 = i_32926->v; add(t64167, m3_32947->v); }); f3824(out10_32902, all6_32905, st4_32912, p2_32950, side7_32924, o2_32949, X2_32948, h22_32951, hx7_32934, hd_32935, name_32941, t64168, t64169, t64170, num(t64171), look7_32916, Value(0.0), Value((deep4_32938 || less(m3_32947->v, Value(0.0), 1)))); });
}
} }
}
} }
}
}
} }
return undefined;
}
// function 104400
Value w3880(const Call& c) { (void)c;     Value e_33445 = c[0]; 
return get(get(e_33445, NM(1016), SITE(40167)), NM(152), SITE(40168));
}
// function 104574
Value w3947(const Call& c) { (void)c;     Value e_33644 = c[0]; 
return ({ const Value t65310 = get(e_33644, NM(580), SITE(40531)); truthy(t65310) ? t65310 : Value(equal(get(e_33644, NM(508), SITE(40532)), null)); });
}
// face5 104934
Value f3966(Value d0_33815, Value d1_33816, Value c2_33817, double z_33818, Value S37_33780, double mid5_33788, Value p_33811, Value q2_33812, Value L3_33778, Value a2_33781, Value m3_33783, Value k_33813) { Globals& G = *now_; if (missing(z_33818)) z_33818 = 0.0; 
Value u_33820 = f3967(p_33811, S37_33780, z_33818, mid5_33788); Value w_33821 = f3967(q2_33812, S37_33780, z_33818, mid5_33788);
(void)({ const Value t65568 = L3_33778; ({ const Value t65569[] = {({ const Value t65570[] = {add(m3_33783, element(w_33821, 0.0)), element(w_33821, 1.0), add(({ const Value t65571 = S37_33780; ({ const Value t65572[] = {element(q2_33812, 1.0)}; invoke(t65571, NM(197), SITE(40714), t65572, uint32_t(1)); }); }), d0_33815)}; call(a2_33781, undefined, t65570, uint32_t(3)); }), ({ const Value t65573[] = {add(m3_33783, element(u_33820, 0.0)), element(u_33820, 1.0), add(({ const Value t65574 = S37_33780; ({ const Value t65575[] = {element(p_33811, 1.0)}; invoke(t65574, NM(197), SITE(40715), t65575, uint32_t(1)); }); }), d0_33815)}; call(a2_33781, undefined, t65573, uint32_t(3)); }), ({ const Value t65576[] = {add(m3_33783, element(u_33820, 0.0)), element(u_33820, 1.0), add(({ const Value t65577 = S37_33780; ({ const Value t65578[] = {element(p_33811, 1.0)}; invoke(t65577, NM(197), SITE(40716), t65578, uint32_t(1)); }); }), d1_33816)}; call(a2_33781, undefined, t65576, uint32_t(3)); }), ({ const Value t65579[] = {add(m3_33783, element(w_33821, 0.0)), element(w_33821, 1.0), add(({ const Value t65580 = S37_33780; ({ const Value t65581[] = {element(q2_33812, 1.0)}; invoke(t65580, NM(197), SITE(40717), t65581, uint32_t(1)); }); }), d1_33816)}; call(a2_33781, undefined, t65579, uint32_t(3)); }), ({ const Value t65582[] = {c2_33817, k_33813}; call(G.dim4_3474, undefined, t65582, uint32_t(2)); }), Value(3.0)}; invoke(t65568, NM(1650), SITE(40718), t65569, uint32_t(6)); }); });
return undefined;
}
// frost 105311
Value f3993(Value c2_34065, Value sc_34037) { 
return ({ const Value t65985 = sc_34037; ({ const Value t65986[] = {c2_34065, Value(0.9)}; invoke(t65985, NM(296), SITE(40907), t65986, uint32_t(2)); }); });
}
// function 105319
Value w3998(const Call& c) { (void)c;   const Value ro_34053 = c.fn->held_()[0];  Value p2_34079 = c[0]; 
return add(f3992(p2_34079), Value(0.4));
}
// under7 108907
double f4156(Value v_35282, double d_35283, double across3_35284) { Globals& G = *now_; 
double W9_35285 = ((2.0 * G.ROWS6_3607) + 1.0); double u_35286 = Jmax(0.0, ({ double t67790 = ((2.0 * G.FEET_3605) - 0.001); Jmin(t67790, ({ double t67789 = (d_35283 / G.STEP10_3606); (t67789 + G.FEET_3605); })); })); double q2_35287 = Jmax(0.0, ({ double t67792 = ((2.0 * G.ROWS6_3607) - 0.001); Jmin(t67792, ({ double t67791 = (across3_35284 / G.APART2_3608); (t67791 + G.ROWS6_3607); })); })); double i_35288 = std::floor(u_35286); double j_35289 = std::floor(q2_35287); double a2_35290 = (u_35286 - i_35288); double b_35291 = (q2_35287 - j_35289); Value F6_35292 = get(v_35282, NM(1751), SITE(41682)); double n3_35293 = ((i_35288 * W9_35285) + j_35289);
return ({ double t67795 = (({ double t67793 = (num(element(F6_35292, n3_35293)) * (1.0 - b_35291)); (t67793 + (num(element(F6_35292, (n3_35293 + 1.0))) * b_35291)); }) * (1.0 - a2_35290)); (t67795 + (({ double t67794 = (num(element(F6_35292, (n3_35293 + W9_35285))) * (1.0 - b_35291)); (t67794 + (num(element(F6_35292, ((n3_35293 + W9_35285) + 1.0))) * b_35291)); }) * a2_35290)); });
}
// line8 109036
Value f4168(double s0_35399, Value s1_35400, Value f3_35401, double w_35402, Value c2_35403, bool seen2_35391, Value S03_35386, Value S110_35387, Value flat11_35384) { Globals& G = *now_; if (missing(w_35402)) w_35402 = 0.07; if (missing(c2_35403)) c2_35403 = G.WHITE27_3614; 
if (seen2_35391) {
{ double s2_35404 = Jmax(s0_35399, num(S03_35386));
for (; (s2_35404 < (Jmin(num(s1_35400), num(S110_35387)) - 0.01)); (void)(s2_35404 = (s2_35404 + 5.0))) {
{
double e_35405 = Jmin(Jmin((s2_35404 + 5.0), num(s1_35400)), num(S110_35387)); Value o_35406 = ({ const Value t68018[] = {Value(s2_35404)}; call(f3_35401, undefined, t68018, uint32_t(1)); }); Value q2_35407 = ({ const Value t68019[] = {Value(e_35405)}; call(f3_35401, undefined, t68019, uint32_t(1)); });
if ((equal(o_35406, null) || equal(q2_35407, null))) {
continue;
}
(void)({ const Value t68020[] = {Value(s2_35404), Value(e_35405), Value((num(o_35406) - w_35402)), add(o_35406, Value(w_35402)), c2_35403, Value(0.03), Value(3.0), Value((num(q2_35407) - w_35402)), add(q2_35407, Value(w_35402))}; call(flat11_35384, undefined, t68020, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 111594
Value w4288(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_35857 = c.fn->held_()[0]; const Value s2_35867 = c.fn->held_()[1]; const Value c0_35851 = c.fn->held_()[2]; const Value c1_35852 = c.fn->held_()[3]; const Value b0_36167 = c.fn->held_()[4]; const Value b1_36168 = c.fn->held_()[5]; const Value card4_35846 = c.fn->held_()[6]; const double W9_35855 = num(c.fn->held_()[7]); const double T5_35856 = num(c.fn->held_()[8]);  Value a2_36173 = c[0]; Value y_36174 = c[1]; Value b_36175 = c[2]; 
return f4230(({ const Value t69554[] = {Value(Jmax(num(get(s2_35867, NM(237), SITE(43153))), num(c0_35851))), Value(Jmin(num(get(s2_35867, NM(238), SITE(43154))), num(c1_35852))), Value(({ double t69555 = (num(b_36175) - num(b0_36167)); (t69555 / (num(b1_36168) - num(b0_36167))); }))}; call(G.mix3_225, undefined, t69554, uint32_t(3)); }), y_36174, card4_35846, W9_35855, T5_35856);
}
// carla 112824
Value w4403(const Call& c) { Globals& G = *now_; (void)c;     Value K_36890 = c[0]; const Value t70685 = c[1]; needObject(t70685); Value X_36891 = get(t70685, NM(108), SITE(44052)); Value d_36892 = get(t70685, NM(232), SITE(44053)); 
(void)({ const Value t70686 = K_36890; ({ const Value t70687[] = {X_36891, d_36892}; invoke(t70686, NM(53), SITE(44054), t70687, uint32_t(2)); }); });

(void)({ Value t70688 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4404(t70688, get(G.C3_3754, NM(92), SITE(44055)), MISSING, K_36890, X_36891, d_36892); });
(void)({ Value t70690 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4404(t70690, ({ const Value t70689[] = {get(G.C3_3754, NM(92), SITE(44056)), Value(0.9)}; call(G.dim11_3753, undefined, t70689, uint32_t(2)); }), MISSING, K_36890, X_36891, d_36892); });
(void)({ Value t70692 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4404(t70692, ({ const Value t70691[] = {get(G.C3_3754, NM(92), SITE(44057)), Value(0.9)}; call(G.dim11_3753, undefined, t70691, uint32_t(2)); }), MISSING, K_36890, X_36891, d_36892); });
(void)({ Value t70693 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4404(t70693, get(G.C3_3754, NM(1784), SITE(44058)), MISSING, K_36890, X_36891, d_36892); });
(void)({ Value t70694 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4404(t70694, get(G.C3_3754, NM(1784), SITE(44059)), MISSING, K_36890, X_36891, d_36892); });
(void)({ Value t70695 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4404(t70695, get(G.C3_3754, NM(1049), SITE(44060)), 0.01, K_36890, X_36891, d_36892); });
(void)({ Value t70696 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4404(t70696, get(G.C3_3754, NM(86), SITE(44061)), 0.015, K_36890, X_36891, d_36892); });
(void)({ Value t70698 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4404(t70698, ({ const Value t70697[] = {get(G.C3_3754, NM(1049), SITE(44062)), Value(0.84)}; call(G.dim11_3753, undefined, t70697, uint32_t(2)); }), 0.02, K_36890, X_36891, d_36892); });
(void)({ Value t70700 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4404(t70700, ({ const Value t70699[] = {get(G.C3_3754, NM(1049), SITE(44063)), Value(0.9)}; call(G.dim11_3753, undefined, t70699, uint32_t(2)); }), 0.025, K_36890, X_36891, d_36892); });
(void)({ const Value t70701 = K_36890; ({ const Value t70702[] = {add(X_36891, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_36892) - 0.035)), get(G.C3_3754, NM(687), SITE(44064))}; invoke(t70701, NM(246), SITE(44065), t70702, uint32_t(5)); }); });
(void)({ Value t70704 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4404(t70704, ({ const Value t70703[] = {get(G.C3_3754, NM(84), SITE(44066)), Value(0.85)}; call(G.dim11_3753, undefined, t70703, uint32_t(2)); }), 0.01, K_36890, X_36891, d_36892); });
(void)({ const Value t70705 = K_36890; ({ const Value t70706[] = {add(X_36891, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_36892) - 0.012)), get(G.C3_3754, NM(156), SITE(44067))}; invoke(t70705, NM(246), SITE(44068), t70706, uint32_t(5)); }); });
(void)({ const Value t70707 = K_36890; ({ const Value t70708[] = {Value((num(X_36891) - 0.01)), Value(1.63), Value(0.105), Value((num(d_36892) - 0.02)), get(G.C3_3754, NM(84), SITE(44069))}; invoke(t70707, NM(246), SITE(44070), t70708, uint32_t(5)); }); });
(void)({ Value t70709 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4404(t70709, get(G.C3_3754, NM(156), SITE(44071)), 0.03, K_36890, X_36891, d_36892); });
(void)({ Value t70711 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4404(t70711, ({ const Value t70710[] = {get(G.C3_3754, NM(156), SITE(44072)), Value(0.9)}; call(G.dim11_3753, undefined, t70710, uint32_t(2)); }), 0.008, K_36890, X_36891, d_36892); });
return undefined;
}
// function 113096
Value w4420(const Call& c) { (void)c;   const Value c2_36973 = c.fn->held_()[0]; const Value x_36974 = c.fn->held_()[1]; const double e_36982 = num(c.fn->held_()[2]); const Value y_36975 = c.fn->held_()[3]; const Value m3_36976 = c.fn->held_()[4];  const Value t70984 = listOf(c[0]); Value a2_36986 = element(t70984, 0.0); Value b_36987 = element(t70984, 1.0); Value i_36988 = c[1]; 
return (truthy(i_36988) ? ({ const Value t70985 = c2_36973; ({ const Value t70986[] = {add(x_36974, Value((num(a2_36986) * e_36982))), Value((num(y_36975) - ((num(b_36987) * num(m3_36976)) * 1.18)))}; invoke(t70985, NM(180), SITE(44286), t70986, uint32_t(2)); }); }) : ({ const Value t70987 = c2_36973; ({ const Value t70988[] = {add(x_36974, Value((num(a2_36986) * e_36982))), Value((num(y_36975) - ((num(b_36987) * num(m3_36976)) * 1.18)))}; invoke(t70987, NM(181), SITE(44287), t70988, uint32_t(2)); }); }));
}
// sky 113220
Value w4428(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37021 = c.fn->held_()[0]; const Value a0_37026 = c.fn->held_()[1];  Value t_37032 = c[0]; 
return ({ const Value t71040[] = {({ const Value t71041 = w_37021; ({ const Value t71042[] = {t_37032}; invoke(t71041, NM(336), SITE(44324), t71042, uint32_t(1)); }); }), Value((num(a0_37026) - (M_PI / 2.0)))}; call(G.swing_1864, undefined, t71040, uint32_t(2)); });
}
// places2 113319
Value f4439(Value S37_37060, Value E2_37058, double a2_37047, Value b_37048, Value L3_37043, Value F6_37059, bool home2_37061, Value m3_37045, Value sc_37042, Value S03_37046, Value seats2_37062, Value out10_37044, Value cache2_37049) { Globals& G = *now_; 
if (truthy(get(S37_37060, NM(264), SITE(44379)))) {
(void)f4440(S37_37060, E2_37058, a2_37047, b_37048, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
}
Value wide4_37067 = ({ const Value t71295 = get(S37_37060, NM(314), SITE(44380)); truthy(t71295) ? t71295 : Value(12.1); });
{ double X_37083 = a2_37047;
for (; less(Value(X_37083), b_37048, 0); (void)(X_37083 = (X_37083 + 20.0))) {
if ((({ double t71297 = X_37083; less(Value(t71297), add(E2_37058, Value(40.0)), 0); }) && ({ double t71298 = X_37083; (t71298 > ((-G.BACK2_3775) - 20.0)); }))) {
for (Walk t71299(listed({Value((-1.0)), Value(1.0)})); t71299.next();) { Value s2_37084 = t71299.now();
{
double o_37085 = (less(s2_37084, Value(0.0), 0) ? G.EL2_3770 : G.ER2_3771);
(void)({ double t71300 = X_37083; double t71301 = (X_37083 + 20.0); double t71302 = (o_37085 + (num(s2_37084) * (truthy(get(S37_37060, NM(264), SITE(44381))) ? 17.2 : 12.2))); f4462(Value(t71300), Value(t71301), o_37085, Value(t71302), Value((-0.005)), f4441(X_37083, S37_37060, sc_37042), 0.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
}
}
} }
(void)({ wide4_37067; undefined; });
for (Walk t71303(listed({Value((-1.0)), Value(1.0)})); t71303.next();) { Value s2_37086 = t71303.now();
{ Box* n3_37087 = box(Value(std::floor(((a2_37047 - 45.0) / G.G13_3778))));
for (bool t71304 = false;; t71304 = true) { if (t71304) { n3_37087 = box(n3_37087->v); (n3_37087->v = Value((num(n3_37087->v) + 1.0)));
 } if (!less(Value((({ Value t71305 = n3_37087->v; (num(t71305) * G.G13_3778); }) - 10.0)), b_37048, 0)) break;
{
Value K_37088 = f4085(S37_37060, n3_37087->v, s2_37086, F6_37059, 1.0);
if (truthy(({ const bool t71306 = home2_37061; !t71306 ? Value(t71306) : get(m3_37045, NM(936), SITE(44382)); }))) {
{
if ((less(s2_37086, Value(0.0), 0) && equal(n3_37087->v, Value(1.0)))) {
{
(void)({ const Value t71309 = ({ const Value t71307 = get(K_37088, NM(196), SITE(44383)); ({ const Value t71308[] = {Value(function(w4442, "", 1, {}, 2))}; invoke(t71307, NM(52), SITE(44384), t71308, uint32_t(1)); }); }); set(K_37088, NM(196), t71309, SITE(44385)); t71309; });
(void)({ const double t71310 = 0.0; set(get(K_37088, NM(151), SITE(44386)), NM(54), Value(t71310), SITE(44387)); t71310; });
}
}
(void)f4400(K_37088, f4399(m3_37045, get(m3_37045, NM(936), SITE(44388))));
}
}
Value low9_37090 = construct(global(NM(412), SITE(44389)), nullptr, uint32_t(0));
for (Walk t71311(get(K_37088, NM(196), SITE(44390))); t71311.next();) { Value f3_37099 = t71311.now();
{
double X_37100 = (num(({ Value t71312 = element(element(get(f3_37099, NM(236), SITE(44391)), 0.0), 0.0); add(t71312, element(element(get(f3_37099, NM(236), SITE(44392)), 2.0), 0.0)); })) / 2.0);
if (!f4459(Value(X_37100), a2_37047, b_37048)) {
continue;
}
Value y_37101 = f4444(get(f3_37099, NM(251), SITE(44393)), S37_37060, low9_37090, a2_37047, b_37048, sc_37042, s2_37086, S03_37046, cache2_37049, out10_37044); Value q2_37102 = ({ const Value t71313 = get(f3_37099, NM(236), SITE(44394)); ({ const Value t71314[] = {Value(function(w4445, "", 1, {y_37101, s2_37086, out10_37044, cache2_37049, sc_37042, S03_37046}, 2))}; invoke(t71313, NM(16), SITE(44395), t71314, uint32_t(1)); }); });
(void)({ const Value t71315 = L3_37043; ({ const Value t71316[] = {element(q2_37102, 0.0), element(q2_37102, 1.0), element(q2_37102, 2.0), element(q2_37102, 3.0), (truthy(get(f3_37099, NM(147), SITE(44404))) ? f4460(get(f3_37099, NM(154), SITE(44396)), sc_37042) : (((equal(get(f3_37099, NM(158), SITE(44399)), Value(2.0)) && (std::fabs(({ Value t71319 = element(element(get(f3_37099, NM(236), SITE(44400)), 1.0), 0.0); (num(t71319) - num(element(element(get(f3_37099, NM(236), SITE(44401)), 0.0), 0.0))); })) > 0.5)) && (({ Value t71320 = element(element(get(f3_37099, NM(236), SITE(44402)), 2.0), 1.0); (num(t71320) - num(element(element(get(f3_37099, NM(236), SITE(44403)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t71317 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71318[] = {Value(function(w4446, "", 1, {f3_37099}, 2))}; invoke(t71317, NM(16), SITE(44397), t71318, uint32_t(1)); }); }) : get(f3_37099, NM(154), SITE(44398)))), get(f3_37099, NM(158), SITE(44405))}; invoke(t71315, NM(1650), SITE(44406), t71316, uint32_t(6)); }); });
}
}
(void)({ const Value t71321 = get(K_37088, NM(151), SITE(44407)); ({ const Value t71322[] = {Value(function(w4447, "", 1, {seats2_37062, Value(a2_37047), b_37048, s2_37086, S37_37060, low9_37090, sc_37042, S03_37046, cache2_37049, out10_37044}, 2))}; invoke(t71321, NM(21), SITE(44408), t71322, uint32_t(1)); }); });
(void)({ const Value t71323 = get(K_37088, NM(273), SITE(44409)); ({ const Value t71324[] = {Value(function(w4448, "", 2, {S37_37060, out10_37044, Value(reinterpret_cast<uint64_t>(n3_37087), 0), s2_37086, Value(a2_37047), b_37048, cache2_37049, sc_37042, S03_37046}, 2))}; invoke(t71323, NM(21), SITE(44410), t71324, uint32_t(1)); }); });
}
} }
}
{
double n3_37114 = 0.0;
for (Walk t71325(f4086(S37_37060, Value(a2_37047), Value(Jmin(num(b_37048), num(E2_37058))), F6_37059)); t71325.next();) { Value q2_37115 = t71325.now();
if (truthy(({ const Value t71328 = ({ const Value t71326 = get(q2_37115, NM(154), SITE(44411)); !truthy(t71326) ? t71326 : Value(f4459(element(element(get(q2_37115, NM(236), SITE(44412)), 0.0), 0.0), a2_37047, b_37048)); }); !truthy(t71328) ? t71328 : Value(({ Value t71327 = element(element(get(q2_37115, NM(236), SITE(44413)), 1.0), 0.0); less(t71327, Value((-G.BACK2_3775)), 1); })); }))) {
{
double h4_37116 = (truthy(get(q2_37115, NM(133), SITE(44415))) ? (0.01 + (0.004 * num(get(q2_37115, NM(133), SITE(44414))))) : (0.008 + (0.004 * Jmod(({ const double t71329 = n3_37114; n3_37114 = (t71329 + 1.0); t71329; }), 3.0))));
(void)({ const Value t71330 = L3_37043; ({ Arr* t71331 = array(3); spread(t71331, ({ const Value t71332 = get(q2_37115, NM(236), SITE(44416)); ({ const Value t71333[] = {Value(function(w4449, "", 2, {Value(h4_37116), q2_37115, out10_37044, cache2_37049, sc_37042, S03_37046}, 2))}; invoke(t71332, NM(16), SITE(44417), t71333, uint32_t(1)); }); })); t71331->push(f4460(get(q2_37115, NM(154), SITE(44418)), sc_37042)); t71331->push(Value(0.0)); const Value t71331r = invoke(t71330, NM(1650), SITE(44419), t71331->a, uint32_t(t71331->n)); keep(t71331); t71331r; }); });
}
}
}
}
if (equal(get(S37_37060, NM(66), SITE(44420)), Value(1.0))) {
{
Value lime_37120 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t71334(listed({Value((G.EL2_3770 + 0.2)), Value((G.ER2_3771 - 0.2)), Value(G.MID2_3776)})); t71334.next();) { Value o_37121 = t71334.now();
{ double X_37122 = (std::ceil((a2_37047 / 5.0)) * 5.0);
for (; less(Value(X_37122), b_37048, 0); (void)(X_37122 = (X_37122 + 5.0))) {
if ((({ double t71336 = X_37122; (t71336 > (-G.BACK2_3775)); }) && less(Value(X_37122), E2_37058, 0))) {
(void)({ double t71338 = X_37122; double t71339 = ({ double t71337 = X_37122; (t71337 + (equal(o_37121, Value(G.MID2_3776)) ? 2.4 : 5.0)); }); double t71340 = (num(o_37121) - 0.05); f4462(Value(t71338), Value(t71339), t71340, add(o_37121, Value(0.05)), Value(0.012), lime_37120, 3.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
} }
}
if (f4459(Value(0.0), a2_37047, b_37048)) {
{
(void)({ double t71341 = (G.EL2_3770 + 0.2); f4462(Value((-0.1)), Value(0.1), t71341, Value((G.ER2_3771 - 0.2)), Value(0.014), lime_37120, 3.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71342 = (G.EL2_3770 + 0.2); f4462(Value((-0.4)), Value((-0.34)), t71342, Value((G.ER2_3771 - 0.2)), Value(0.014), lime_37120, 3.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
}
if (f4459(F6_37059, a2_37047, b_37048)) {
{ double i_37123 = 0.0;
for (; (i_37123 < 16.0); (i_37123 = (i_37123 + 1.0))) {
for (Walk t71344(listed({Value(0.0), Value(1.0)})); t71344.next();) { Value j_37124 = t71344.now();
(void)({ Value t71347 = add(F6_37059, Value((num(j_37124) * 0.6))); Value t71348 = add(add(F6_37059, Value((num(j_37124) * 0.6))), Value(0.6)); double t71349 = ({ double t71345 = (G.EL2_3770 + 0.2); (t71345 + (i_37123 * 0.62)); }); double t71350 = (({ double t71346 = (G.EL2_3770 + 0.2); (t71346 + (i_37123 * 0.62)); }) + 0.62); f4462(t71347, t71348, t71349, Value(t71350), Value(0.014), (truthy(double(i32(num(add(Value(i_37123), j_37124))) & i32(1.0))) ? lime_37120 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
} }
}
}
}
return undefined;
}
// top3 117331
Value f4673(double m4_38498, Value Ol_38411, Value len2_38403) { Globals& G = *now_; 
return element(({ const Value t73984 = Ol_38411; ({ const Value t73985[] = {({ const Value t73986[] = {Value((num(len2_38403) - m4_38498)), Value(1.0), Value((num(len2_38403) - 1.0))}; call(G.clamp4_224, undefined, t73986, uint32_t(3)); })}; invoke(t73984, NM(53), SITE(46033), t73985, uint32_t(1)); }); }), 0.0);
}
// function 117892
Value w4793(const Call& c) { (void)c;   const Value rod3_38667 = c.fn->held_()[0];   
return rod3_38667;
}
// function 117999
Value w4813(const Call& c) { (void)c;   const double dir_39342 = num(c.fn->held_()[0]); const Value V4_38442 = c.fn->held_()[1]; const Value len2_38403 = c.fn->held_()[2]; const Value E2_38391 = c.fn->held_()[3];  Value q2_39343 = c[0]; 
double x02_39344 = (num(({ Value t74551 = element(get(q2_39343, NM(107), SITE(46274)), 0.0); add(t74551, element(get(q2_39343, NM(107), SITE(46275)), 2.0)); })) / 200.0); const Value t74554 = listOf(({ double t74553 = (num(({ Value t74552 = element(get(q2_39343, NM(107), SITE(46276)), 1.0); add(t74552, element(get(q2_39343, NM(107), SITE(46277)), 3.0)); })) / 200.0); f4811(x02_39344, t74553, dir_39342, get(q2_39343, NM(56), SITE(46278)), V4_38442, len2_38403, E2_38391); })); Value x_39345 = element(t74554, 0.0); Value y_39346 = element(t74554, 1.0); Value z_39347 = element(t74554, 2.0);
return made(SHAPE(692), {get(q2_39343, NM(56), SITE(46279)), ((x02_39344 < 0.0) ? Value((-num(x_39345))) : x_39345), y_39346, Value((({ double t74557 = ({ Value t74555 = element(get(q2_39343, NM(107), SITE(46280)), 2.0); (num(t74555) - num(element(get(q2_39343, NM(107), SITE(46281)), 0.0))); }); Jmax(t74557, ({ Value t74556 = element(get(q2_39343, NM(107), SITE(46282)), 3.0); (num(t74556) - num(element(get(q2_39343, NM(107), SITE(46283)), 1.0))); })); }) / 200.0)), z_39347});
}
// rack 120553
Value f4869(Value P15_39555, double back5_39556) { Globals& G = *now_; 
(void)({ const Value t75221[] = {P15_39555, ({ const Value t75222[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3900, undefined, t75222, uint32_t(4)); }), Value(function(w4870, "", 0, {P15_39555}, 2))}; call(G.inside10_3907, undefined, t75221, uint32_t(3)); });
Value B13_39557 = (truthy(back5_39556) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4861(P15_39555, (truthy(back5_39556) ? TX(2297) : TX(2099)), 0.0, 112.0, 1.0, element(B13_39557, 0.0), !truthy(back5_39556));
(void)({ const Value t75223[] = {P15_39555, Value(262.0), Value(122.0), TX(1499)}; call(G.deck3_3984, undefined, t75223, uint32_t(4)); });
(void)f4861(P15_39555, (truthy(back5_39556) ? TX(2006) : TX(2297)), 0.0, 270.0, 0.84, element(B13_39557, 1.0), !truthy(back5_39556));
(void)({ const Value t75224[] = {P15_39555, Value(104.0), Value(124.0), TX(1499)}; call(G.deck3_3984, undefined, t75224, uint32_t(4)); });
for (Walk t75225(listed({listed({Value(106.0), Value(396.0)})})); t75225.next();) { const Value t75226 = listOf(t75225.now()); Value y02_39558 = element(t75226, 0.0); Value y12_39559 = element(t75226, 1.0);
{
Value p_39560 = ({ const Value t75227[] = {Value(112.0), y02_39558, Value(125.0), y12_39559, Value(2.0)}; call(G.bx_3900, undefined, t75227, uint32_t(5)); });
(void)({ const Value t75228 = P15_39555; ({ const Value t75229[] = {p_39560, TX(1499)}; invoke(t75228, NM(121), SITE(46582), t75229, uint32_t(2)); }); });
(void)({ const Value t75230 = P15_39555; ({ const Value t75231[] = {p_39560, y02_39558, y12_39559, listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t75230, NM(1848), SITE(46583), t75231, uint32_t(4)); }); });
(void)({ const Value t75232 = P15_39555; ({ const Value t75233[] = {p_39560, Value(0.6), TX(2550), Value(0.7)}; invoke(t75232, NM(1847), SITE(46584), t75233, uint32_t(4)); }); });
{ double y_39561 = 128.0;
for (; (y_39561 < 390.0); (void)(y_39561 = (y_39561 + 18.0))) {
(void)({ const Value t75235 = P15_39555; ({ const Value t75236[] = {({ const Value t75237[] = {Value(118.4), Value(y_39561), Value(3.2)}; call(G.ov_3901, undefined, t75237, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t75235, NM(121), SITE(46585), t75236, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t75238 = P15_39555; ({ const Value t75239[] = {TX(2585), Value(4.0), TX(2576), Value(1.0)}; invoke(t75238, NM(1847), SITE(46586), t75239, uint32_t(4)); }); });
if (truthy(back5_39556)) {
for (Walk t75240(listed({Value(58.0)})); t75240.next();) { Value x_39562 = t75240.now();
{
Value r_39563 = ({ const Value t75241[] = {Value((num(x_39562) - 20.0)), Value(92.0), add(x_39562, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3900, undefined, t75241, uint32_t(5)); });
(void)({ const Value t75242 = P15_39555; ({ const Value t75243[] = {r_39563, TX(2577)}; invoke(t75242, NM(121), SITE(46587), t75243, uint32_t(2)); }); });
{ double q2_39564 = (-14.0);
for (; (q2_39564 < 18.0); (void)(q2_39564 = (q2_39564 + 8.0))) {
(void)({ const Value t75245 = P15_39555; ({ const Value t75246[] = {glue({TX(1694), add(x_39562, Value(q2_39564)), TX(2586), add(x_39562, Value(q2_39564)), TX(2587)}), Value(2.0), TX(1477), Value(0.7)}; invoke(t75245, NM(1847), SITE(46588), t75246, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// stripes22 121655
Value f4877(Value P15_39626) { Globals& G = *now_; 
Value b_39627 = ({ const Value t75487[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3900, undefined, t75487, uint32_t(5)); });
(void)({ const Value t75488 = P15_39626; ({ const Value t75489[] = {b_39627, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t75488, NM(196), SITE(46691), t75489, uint32_t(2)); }); });
(void)({ const Value t75490[] = {P15_39626, b_39627, Value(function(w4878, "", 0, {P15_39626}, 2))}; call(G.inside10_3907, undefined, t75490, uint32_t(3)); });
(void)({ const Value t75491 = P15_39626; ({ const Value t75492[] = {b_39627, Value(0.5), TX(1477), Value(0.6)}; invoke(t75491, NM(198), SITE(46692), t75492, uint32_t(4)); }); });
return undefined;
}
// at15 138312
Value f4958(double v_40199, Value l_40187, Value r_40189, Value a2_40186, Value b_40188) { 
return add(l_40187, Value(({ double t76739 = ({ double t76737 = (num(r_40189) - num(l_40187)); (t76737 * (v_40199 - num(a2_40186))); }); (t76739 / ({ const double t76738 = (num(b_40188) - num(a2_40186)); truthy(t76738) ? t76738 : 1.0; })); })));
}
// function 145388
Value w5002(const Call& c) { (void)c;   const Value x_40575 = c.fn->held_()[0]; const Value P15_40590 = c.fn->held_()[1];  Value p_40607 = c[0]; Value n4_40608 = c[1]; 
return ({ const Value t77474 = x_40575; const Value t77475 = element(t77474, (truthy(n4_40608) ? TX(106) : TX(107))); ({ Arr* t77476 = array(1); spread(t77476, ({ Arr* t77477 = array(1); spread(t77477, p_40607); const Value t77477r = call(P15_40590, undefined, t77477->a, uint32_t(t77477->n)); keep(t77477); t77477r; })); const Value t77476r = call(t77475, t77474, t77476->a, uint32_t(t77476->n)); keep(t77476); t77476r; }); });
}
// P15 145421
Value f5007(Value X_40631, Value Y_40632, Value cx_40620, Value k_40619, Value cy_40621) { 
return listed({add(cx_40620, Value((num(X_40631) * num(k_40619)))), Value((num(cy_40621) - (num(Y_40632) * num(k_40619))))});
}
// function 156279
Value w5088(const Call& c) { (void)c;   const Value x_41141 = c.fn->held_()[0];  Value y_41142 = c[0]; 
return Value(({ Value t78380 = get(y_41142, NM(196), SITE(48579)); equal(t78380, get(x_41141, NM(196), SITE(48580))); }));
}
// worthOf 156272
Value f5153(Value e_41329, Box* round53_41082) { Globals& G = *now_; 
return ({ const Value t78903[] = {Value((({ double t78907 = ({ double t78906 = ({ double t78905 = G.SHARE4_4883; (t78905 * num(get(get(get(({ Value t78904 = G.KITS_94; element(t78904, get(e_41329, NM(158), SITE(49181))); }), NM(125), SITE(49182)), NM(1441), SITE(49183)), NM(496), SITE(49184)))); }); (t78906 * (truthy(get(e_41329, NM(1778), SITE(49185))) ? 0.6 : 1.0)); }); (t78907 * num(get(e_41329, NM(1973), SITE(49186)))); }) / 100.0))}; call(round53_41082->v, undefined, t78903, uint32_t(1)); });
}
// engine 156351
Value w5163(const Call& c) { (void)c;   const Value free4_41087 = c.fn->held_()[0]; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41058 = c.fn->held_()[2]; Box* ready7_41063 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_41057 = c.fn->held_()[4]; Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_41090 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_41073 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_41056 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_41055 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41065 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_41089 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_41064 = c.fn->held_()[13]; Box* pick7_41066 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_41081 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_41348 = c[0]; Value id_41349 = c[1]; Value k_41350 = c[2]; Value from3_41351 = c[3]; 
(void)({ const Value t78946[] = {s2_41348}; call(free4_41087, undefined, t78946, uint32_t(1)); });
Value c2_41352 = ({ const Value t78947[] = {s2_41348, id_41349}; call(own9_41062->v, undefined, t78947, uint32_t(2)); }); Value q2_41353 = f5160(s2_41348, c2_41352, k_41350, need3_41058, stamp3_41061); const Value t78950 = listOf(({ const Value t78948 = Value(toStr(from3_41351)); ({ const Value t78949[] = {TX(119)}; invoke(t78948, NM(20), SITE(49219), t78949, uint32_t(1)); }); })); Value w_41354 = element(t78950, 0.0); Value donor_41355 = element(t78950, 1.0); Value f3_41356 = element(get(q2_41353, NM(125), SITE(49220)), w_41354);
(void)({ const Value t78951[] = {f3_41356, TX(2958)}; call(need3_41058, undefined, t78951, uint32_t(2)); });
(void)({ const Value t78952[] = {Value(less(lengthOf(f5134(s2_41348), SITE(49221)), Value(2.0), 0)), TX(2959)}; call(need3_41058, undefined, t78952, uint32_t(2)); });
Value e_41357 = made(SHAPE(761), {Value(({ const Value t78953 = s2_41348; const double t78955 = num(get(t78953, NM(49), SITE(49222))); const double t78956 = (t78955 + 1.0); set(t78953, NM(49), Value(t78956), SITE(49223)); t78955; })), k_41350, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_41354, TX(1405))) {
{
Value d_41358 = ({ const Value t78957[] = {s2_41348, donor_41355}; call(own9_41062->v, undefined, t78957, uint32_t(2)); });
(void)({ const Value t78958[] = {({ const Value t78969 = ({ const Value t78964 = ({ const Value t78963 = ({ const Value t78961 = ({ const Value t78959 = f5138(s2_41348, d_41358, stamp3_41061); !truthy(t78959) ? t78959 : Value(!equal(d_41358, c2_41352)); }); !truthy(t78961) ? t78961 : Value(({ Value t78960 = get(d_41358, NM(135), SITE(49224)); equal(t78960, get(q2_41353, NM(1893), SITE(49225))); })); }); !truthy(t78963) ? t78963 : ({ const Value t78962[] = {s2_41348, d_41358}; call(ready7_41063->v, undefined, t78962, uint32_t(2)); }); }); !truthy(t78964) ? t78964 : Value(!truthy(get(d_41358, NM(2014), SITE(49226)))); }); !truthy(t78969) ? t78969 : Value(({ Value t78968 = ({ Value t78966; t78966 = ({ const Value t78967 = get(s2_41348, NM(2015), SITE(49227)); if (t78967.none()) goto L78965; get(t78967, NM(126), SITE(49228)); }); L78965: t78966; }); !equal(t78968, get(d_41358, NM(49), SITE(49229))); })); }), TX(2960)}; call(need3_41058, undefined, t78958, uint32_t(2)); });
(void)({ const Value t78970[] = {s2_41348}; call(evening2_41057, undefined, t78970, uint32_t(1)); });
Value mine5_41359 = Value(function(w5164, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2));
(void)({ const Value t78971 = global(NM(50), SITE(49230)); ({ const Value t78972[] = {e_41357, made(SHAPE(762), {Value(Jround(num(get(d_41358, NM(1893), SITE(49231))))), Value(Jround(num(get(d_41358, NM(1977), SITE(49232))))), get(d_41358, NM(1526), SITE(49233)), get(d_41358, NM(1976), SITE(49234)), ({ const Value t78973 = get(d_41358, NM(1968), SITE(49235)); ({ const Value t78974[] = {mine5_41359}; invoke(t78973, NM(52), SITE(49236), t78974, uint32_t(1)); }); }), Value(1.0)})}; invoke(t78971, NM(443), SITE(49237), t78972, uint32_t(2)); }); });
(void)({ const Value t78977 = ({ const Value t78975 = get(d_41358, NM(1968), SITE(49238)); ({ const Value t78976[] = {Value(function(w5165, "", 1, {mine5_41359, Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2))}; invoke(t78975, NM(52), SITE(49239), t78976, uint32_t(1)); }); }); set(d_41358, NM(1968), t78977, SITE(49240)); t78977; });
(void)({ const Value t78978 = global(NM(50), SITE(49241)); ({ const Value t78979[] = {d_41358, made(SHAPE(763), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t78978, NM(443), SITE(49242), t78979, uint32_t(2)); }); });
(void)({ const Value t78982 = ({ const Value t78980 = get(s2_41348, NM(1990), SITE(49243)); ({ const Value t78981[] = {Value(function(w5166, "", 1, {d_41358}, 2))}; invoke(t78980, NM(52), SITE(49244), t78981, uint32_t(1)); }); }); set(s2_41348, NM(1990), t78982, SITE(49245)); t78982; });
(void)({ const Value t78983[] = {s2_41348, TX(2925), get(d_41358, NM(135), SITE(49246)), TX(2961), listed({TX(1165)}), Value(3.0)}; call(show4_41090->v, undefined, t78983, uint32_t(6)); });
(void)({ const Value t78984[] = {s2_41348, glue({TX(2962), ({ const Value t78985[] = {get(d_41358, NM(135), SITE(49247))}; call(the2_41073->v, undefined, t78985, uint32_t(1)); }), TX(2963)})}; call(note2_41054->v, undefined, t78984, uint32_t(2)); });
}
} else {
{
(void)({ const Value t78986[] = {s2_41348, get(f3_41356, NM(496), SITE(49248))}; call(cash3_41056->v, undefined, t78986, uint32_t(2)); });
(void)({ const Value t78987[] = {s2_41348, Value((-num(get(f3_41356, NM(496), SITE(49249))))), TX(2964)}; call(pay2_41055->v, undefined, t78987, uint32_t(3)); });
const Value t78988 = listOf(get(f3_41356, NM(1973), SITE(49250))); Value l_41363 = element(t78988, 0.0); Value h4_41364 = element(t78988, 1.0);
(void)({ const double t78990 = Jround(num(({ const Value t78989[] = {s2_41348, l_41363, h4_41364}; call(between6_41065->v, undefined, t78989, uint32_t(3)); }))); set(e_41357, NM(1973), Value(t78990), SITE(49251)); t78990; });
if (truthy(get(f3_41356, NM(2031), SITE(49252)))) {
(void)({ const double t78991 = 0.0; set(e_41357, NM(1526), Value(t78991), SITE(49253)); t78991; });
} else {
{
(void)({ const double t78992 = 1.0; set(e_41357, NM(419), Value(t78992), SITE(49254)); t78992; });
(void)({ const double t78994 = Jround(num(({ const Value t78993[] = {s2_41348, Value(35.0), Value(90.0)}; call(between6_41065->v, undefined, t78993, uint32_t(3)); }))); set(e_41357, NM(1974), Value(t78994), SITE(49255)); t78994; });
Value can5_41365 = ({ const Value t78996 = ({ const Value t78995[] = {get(q2_41353, NM(956), SITE(49256))}; call(canHave2_41089->v, undefined, t78995, uint32_t(1)); }); ({ const Value t78997[] = {Value(function(w5167, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2))}; invoke(t78996, NM(52), SITE(49257), t78997, uint32_t(1)); }); });
if (truthy(({ const Value t78998[] = {s2_41348, Value(0.4)}; call(hit2_41064, undefined, t78998, uint32_t(2)); }))) {
(void)({ const Value t78999 = get(e_41357, NM(1968), SITE(49258)); ({ const Value t79000[] = {made(SHAPE(733), {({ const Value t79001[] = {s2_41348, can5_41365}; call(pick7_41066->v, undefined, t79001, uint32_t(2)); }), Value(false)})}; invoke(t78999, NM(2), SITE(49259), t79000, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79002[] = {s2_41348, (truthy(get(f3_41356, NM(2031), SITE(49264))) ? glue({({ const Value t79003[] = {get(q2_41353, NM(95), SITE(49260))}; call(cap4_41079->v, undefined, t79003, uint32_t(1)); }), TX(2965), ({ const Value t79004[] = {get(f3_41356, NM(496), SITE(49261))}; call(money2_41081->v, undefined, t79004, uint32_t(1)); }), TX(2966)}) : glue({({ const Value t79005[] = {get(q2_41353, NM(95), SITE(49262))}; call(cap4_41079->v, undefined, t79005, uint32_t(1)); }), TX(2967), ({ const Value t79006[] = {get(f3_41356, NM(496), SITE(49263))}; call(money2_41081->v, undefined, t79006, uint32_t(1)); }), TX(2968)}))}; call(note2_41054->v, undefined, t79002, uint32_t(2)); });
}
}
(void)f5136(s2_41348, TX(2784), e_41357);
return undefined;
}
// safety 156638
Value f5199(Value s2_41442, Value c2_41443, Value place9_41444, Box* needs2_41086, Box* par_41085, Value K_41048, Box* sec7_41084, Box* GEAR2_41052) { 
Value l_41445 = ({ const Value t79262[] = {s2_41442, ({ Obj* t79263 = object(4); copyInto(t79263, c2_41443); t79263->put(NM(135), place9_41444); t79263->put(NM(1742), get(c2_41443, NM(1742), SITE(49493))); t79263->put(NM(1969), Value(array())); Value{t79263}; }), ({ const Value t79264[] = {place9_41444}; call(par_41085->v, undefined, t79264, uint32_t(1)); }), ({ const Value t79265 = K_41048; ({ const Value t79266[] = {place9_41444}; invoke(t79265, NM(1915), SITE(49494), t79266, uint32_t(1)); }); })}; call(needs2_41086->v, undefined, t79262, uint32_t(4)); });
return (truthy(lengthOf(l_41445, SITE(49497))) ? glue({TX(2995), ({ const Value t79267[] = {({ const Value t79268[] = {place9_41444}; call(par_41085->v, undefined, t79268, uint32_t(1)); })}; call(sec7_41084->v, undefined, t79267, uint32_t(1)); }), TX(2996), ({ const Value t79271 = ({ const Value t79269 = l_41445; ({ const Value t79270[] = {Value(function(w5200, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_41052), 0)}, 2))}; invoke(t79269, NM(16), SITE(49495), t79270, uint32_t(1)); }); }); ({ const Value t79272[] = {TX(2726)}; invoke(t79271, NM(17), SITE(49496), t79272, uint32_t(1)); }); }), TX(2846)}) : TX(2));
}
// function 157660
Value w5232(const Call& c) { (void)c;     const Value t79518 = listOf(c[0]); Value i_41566 = element(t79518, 0.0); Value v_41567 = element(t79518, 1.0); 
return listed({i_41566, v_41567});
}
// away3 157844
Value f5244(Value s2_41601, Value half5_41602, Value D10_41467, Value TRIPS_41489) { 
if ((!truthy(get(s2_41601, NM(2039), SITE(49807))) || ({ Value t79572 = ({ const Value t79570 = D10_41467; ({ const Value t79571[] = {s2_41601}; invoke(t79570, NM(1365), SITE(49808), t79571, uint32_t(1)); }); }); less(t79572, get(get(s2_41601, NM(2039), SITE(49809)), NM(53), SITE(49810)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_41489, Jmod(({ Value t79574 = get(s2_41601, NM(411), SITE(49811)); (num(t79574) - std::ceil(({ Value t79573 = get(get(s2_41601, NM(2039), SITE(49812)), NM(53), SITE(49813)); (num(t79573) / num(get(D10_41467, NM(2051), SITE(49814)))); }))); }), 4.0)), half5_41602);
}
Value w5244(const Call& c) { (void)c; const Value D10_41467 = c.fn->held_()[0]; const Value TRIPS_41489 = c.fn->held_()[1]; return Value(f5244(c[0], c[1], D10_41467, TRIPS_41489)); }
// function 158444
Value w5291(const Call& c) { (void)c;   const Value s2_41769 = c.fn->held_()[0]; const Value now4_41771 = c.fn->held_()[1];  Value id_41776 = c[0]; 
return Value(less(get(element(get(s2_41769, NM(2006), SITE(50226)), id_41776), NM(951), SITE(50227)), now4_41771, 2));
}
// function 160065
Value w5397(const Call& c) { (void)c;     Value x_42131 = c[0]; 
return get(x_42131, NM(196), SITE(51455));
}
// winter2 160664
Value f5440(Value s2_42331, Value k_42332) { Globals& G = *now_; 
Value w_42333 = element(made(SHAPE(859), {Value(function(w5441, "work", 0, {s2_42331}, 2)), Value(function(w5442, "build", 0, {s2_42331}, 2)), Value(function(w5445, "south", 0, {s2_42331}, 2))}), k_42332);
(void)({ const Value t82402[] = {w_42333, TX(3640)}; call(G.need2_5104, undefined, t82402, uint32_t(2)); });
(void)call(w_42333, undefined, nullptr, uint32_t(0));
(void)({ const Value t82403 = null; set(s2_42331, NM(499), t82403, SITE(52552)); t82403; });
({ const Value t82404 = s2_42331; const Value t82406 = get(t82404, NM(411), SITE(52553)); const double t82407 = (num(t82406) + 1.0); set(t82404, NM(411), Value(t82407), SITE(52554)); t82407; });
(void)({ const double t82408 = 1.0; set(s2_42331, NM(1957), Value(t82408), SITE(52555)); t82408; });
(void)({ const Value t82409 = Value(object()); set(s2_42331, NM(2004), t82409, SITE(52556)); t82409; });
(void)({ const Value t82412 = ({ const Value t82410 = global(NM(50), SITE(52557)); ({ const Value t82411[] = {G.CLASSES_4964}; invoke(t82410, NM(458), SITE(52558), t82411, uint32_t(1)); }); }); ({ const Value t82413[] = {Value(function(w5447, "", 1, {s2_42331}, 2))}; invoke(t82412, NM(21), SITE(52559), t82413, uint32_t(1)); }); });
for (Keys t82414(get(s2_42331, NM(2006), SITE(52560))); t82414.next();) { Value id_42347 = t82414.now();
{
Value m3_42348 = element(get(s2_42331, NM(2006), SITE(52561)), id_42347);
(void)({ const Value t82415 = get(element(G.RIVALS_4981, id_42347), NM(2074), SITE(52562)); set(m3_42348, NM(2074), t82415, SITE(52563)); t82415; });
(void)({ const double t82416 = 0.0; set(m3_42348, NM(951), Value(t82416), SITE(52564)); t82416; });
(void)({ const double t82417 = 0.0; set(m3_42348, NM(2099), Value(t82417), SITE(52565)); t82417; });
(void)({ const double t82418 = 0.0; set(m3_42348, NM(2203), Value(t82418), SITE(52566)); t82418; });
(void)({ const double t82419 = Jmax(0.0, (num(get(m3_42348, NM(2097), SITE(52567))) - 1.0)); set(m3_42348, NM(2097), Value(t82419), SITE(52568)); t82419; });
}
}
(void)({ const double t82420 = Jmax(0.0, (num(get(s2_42331, NM(2083), SITE(52569))) - 1.0)); set(s2_42331, NM(2083), Value(t82420), SITE(52570)); t82420; });
(void)({ const double t82421 = 0.0; set(s2_42331, NM(2084), Value(t82421), SITE(52571)); t82421; });
(void)({ const Value t82422 = Value(array()); set(s2_42331, NM(1984), t82422, SITE(52572)); t82422; });
(void)({ const Value t82423 = Value(array()); set(s2_42331, NM(1983), t82423, SITE(52573)); t82423; });
(void)({ const double t82424 = 0.0; set(s2_42331, NM(2089), Value(t82424), SITE(52574)); t82424; });
for (Walk t82425(get(s2_42331, NM(1417), SITE(52575))); t82425.next();) { Value c2_42349 = t82425.now();
{
(void)({ const double t82426 = 0.0; set(c2_42349, NM(951), Value(t82426), SITE(52576)); t82426; });
(void)({ const Value t82427 = null; set(c2_42349, NM(1934), t82427, SITE(52577)); t82427; });
(void)eraseName(c2_42349, NM(2139));
if (truthy(({ const Value t82428 = get(c2_42349, NM(1971), SITE(52578)); !truthy(t82428) ? t82428 : Value(!equal(get(get(c2_42349, NM(1971), SITE(52579)), NM(110), SITE(52580)), TX(2787))); }))) {
(void)({ Value t82430 = get(c2_42349, NM(1971), SITE(52583)); ({ const double t82429 = Jmax(1.0, num(get(get(c2_42349, NM(1971), SITE(52581)), NM(12), SITE(52582)))); set(t82430, NM(12), Value(t82429), SITE(52584)); t82429; }); });
}
}
}
for (Walk t82431(({ const Value t82432 = global(NM(50), SITE(52585)); ({ const Value t82433[] = {get(s2_42331, NM(1982), SITE(52586))}; invoke(t82432, NM(458), SITE(52587), t82433, uint32_t(1)); }); })); t82431.next();) { Value x_42350 = t82431.now();
if (truthy(({ const Value t82436 = ({ const Value t82434 = x_42350; ({ const Value t82435[] = {TX(2828)}; invoke(t82434, NM(369), SITE(52588), t82435, uint32_t(1)); }); }); !truthy(t82436) ? t82436 : Value(!equal(x_42350, TX(3641))); }))) {
(void)eraseAt(get(s2_42331, NM(1982), SITE(52589)), x_42350);
}
}
(void)f5320(s2_42331);
(void)({ const Value t82437[] = {s2_42331, glue({TX(3642), get(s2_42331, NM(411), SITE(52590)), TX(2807), ({ const Value t82438[] = {s2_42331, TX(2756), listed({TX(3643), TX(3644), TX(3645)})}; call(G.say3_4926, undefined, t82438, uint32_t(3)); })})}; call(G.note_4994, undefined, t82437, uint32_t(2)); });
return undefined;
}
// function 162832
Value w5628(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42957 = c[0]; 
return ({ const Value t83966[] = {p2_42957}; call(G.silencer_1706, undefined, t83966, uint32_t(1)); });
}
// v10 165461
Value f5834(Value p_43618, Value s2_43619) { Globals& G = *now_; if (missing(s2_43619)) s2_43619 = Value(object()); 
(void)f1820(p_43618, Value(5.0), made(SHAPE(357), {Value(0.0), TX(240)}));
double a2_43620 = (-0.4175);
(void)({ const Value t85948 = p_43618; ({ const Value t85949[] = {Value((a2_43620 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4381), Value(0.0)}; invoke(t85948, NM(152), SITE(54715), t85949, uint32_t(6)); }); });
for (Walk t85950(listed({Value(1.0), Value(0.0)})); t85950.next();) { Value far7_43624 = t85950.now();
{ double q2_43625 = 0.0;
for (; (q2_43625 < 5.0); (q2_43625 = (q2_43625 + 1.0))) {
{
double x_43626 = ({ double t85952 = f5835(q2_43625, a2_43620); (t85952 + (truthy(far7_43624) ? 0.05 : 0.0)); }); double y_43627 = (truthy(far7_43624) ? 0.515 : 0.49); Value c2_43628 = (truthy(far7_43624) ? TX(4382) : TX(1712)); double h4_43629 = 0.115;
(void)({ const Value t85953 = p_43618; ({ const Value t85954[] = {glue({TX(1694), Value((x_43626 - 0.02)), TX(220), Value(y_43627), TX(1578), Value((x_43626 - 0.02)), TX(220), Value((y_43627 + (h4_43629 * 0.6))), TX(220), Value((x_43626 - 0.036)), TX(220), Value((y_43627 + h4_43629)), TX(1938), Value((x_43626 + 0.036)), TX(1578), Value((x_43626 + 0.02)), TX(220), Value((y_43627 + (h4_43629 * 0.6))), TX(220), Value((x_43626 + 0.02)), TX(220), Value(y_43627), TX(3739)}), ({ const Value t85955 = p_43618; ({ const Value t85956[] = {Value((x_43626 - 0.036)), Value(0.0), Value((x_43626 + 0.036)), Value(0.0), listed({Value(0.0), TX(1709)}), listed({Value(0.45), c2_43628}), listed({Value(1.0), TX(1730)})}; invoke(t85955, NM(251), SITE(54716), t85956, uint32_t(7)); }); }), G.INK14_5400, Value(0.005)}; invoke(t85953, NM(232), SITE(54717), t85954, uint32_t(4)); }); });
(void)({ const Value t85957 = p_43618; ({ const Value t85958[] = {Value(x_43626), Value((y_43627 + h4_43629)), Value(0.036), Value(0.009), TX(1742), G.INK14_5400, Value(0.004)}; invoke(t85957, NM(231), SITE(54718), t85958, uint32_t(7)); }); });
if ((!truthy(far7_43624) && ((q2_43625 == 1.0) || (q2_43625 == 3.0)))) {
{
(void)({ const Value t85959 = p_43618; ({ const Value t85960[] = {glue({TX(1694), Value((x_43626 - 0.031)), TX(220), Value((y_43627 + h4_43629)), TX(1578), Value((x_43626 - 0.02)), TX(220), Value(((y_43627 + h4_43629) + 0.02)), TX(220), Value((x_43626 - 0.006)), TX(220), Value(((y_43627 + h4_43629) + 0.012)), TX(1578), Value((x_43626 + 0.008)), TX(220), Value(((y_43627 + h4_43629) + 0.026)), TX(220), Value((x_43626 + 0.031)), TX(220), Value((y_43627 + h4_43629)), TX(1578), Value(x_43626), TX(220), Value(((y_43627 + h4_43629) - 0.012)), TX(220), Value((x_43626 - 0.031)), TX(220), Value((y_43627 + h4_43629)), TX(3739)}), TX(4383), Value(0.0)}; invoke(t85959, NM(232), SITE(54719), t85960, uint32_t(3)); }); });
(void)({ const Value t85961 = p_43618; ({ const Value t85962[] = {Value((x_43626 + 0.01)), Value(((y_43627 + h4_43629) + 0.008)), Value(0.005), TX(4384), Value(0.0)}; invoke(t85961, NM(137), SITE(54720), t85962, uint32_t(5)); }); });
if ((q2_43625 == 3.0)) {
{
(void)({ const Value t85963 = p_43618; ({ const Value t85964[] = {glue({TX(1694), Value(x_43626), TX(220), Value(((y_43627 + h4_43629) + 0.012)), TX(1578), Value((x_43626 - 0.006)), TX(220), Value(((y_43627 + h4_43629) + 0.05)), TX(220), Value((x_43626 - 0.024)), TX(220), Value(((y_43627 + h4_43629) + 0.062)), TX(1694), Value(x_43626), TX(220), Value(((y_43627 + h4_43629) + 0.012)), TX(1578), Value((x_43626 + 0.004)), TX(220), Value(((y_43627 + h4_43629) + 0.04)), TX(220), Value((x_43626 + 0.02)), TX(220), Value(((y_43627 + h4_43629) + 0.046))}), Value(0.0), TX(4385), Value(0.005)}; invoke(t85963, NM(232), SITE(54721), t85964, uint32_t(4)); }); });
}
}
(void)({ const Value t85965 = p_43618; ({ const Value t85966[] = {glue({TX(1694), Value((x_43626 - 0.024)), TX(220), Value(((y_43627 + h4_43629) - 0.02)), TX(4386)}), Value(0.0), TX(4383), Value(0.006)}; invoke(t85965, NM(232), SITE(54722), t85966, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t85967 = p_43618; ({ const Value t85968[] = {Value((a2_43620 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1727), Value(0.0)}; invoke(t85967, NM(152), SITE(54723), t85968, uint32_t(6)); }); });
Value R4_43622 = ({ const Value t85969[] = {Value(5.0)}; call(G.rng6_5403, undefined, t85969, uint32_t(1)); });
{ double n3_43630 = 0.0;
for (; (n3_43630 < 16.0); (n3_43630 = (n3_43630 + 1.0))) {
{
double x_43631 = ((a2_43620 + 0.06) + (num(call(R4_43622, undefined, nullptr, uint32_t(0))) * 0.66)); double y_43632 = (0.274 + (num(call(R4_43622, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t85971 = p_43618; ({ const Value t85972[] = {listed({listed({Value(x_43631), Value(y_43632)}), listed({Value(((x_43631 + 0.02) + (num(call(R4_43622, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_43632 + ((num(call(R4_43622, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1763), Value(0.0025)}; invoke(t85971, NM(198), SITE(54724), t85972, uint32_t(3)); }); });
}
} }
for (Walk t85973(listed({listed({Value(0.0), Value((a2_43620 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_43620 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_43620 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_43620 + 0.15)), Value(0.135)})})); t85973.next();) { const Value t85974 = listOf(t85973.now()); Value n3_43633 = element(t85974, 0.0); Value x_43634 = element(t85974, 1.0); Value y_43635 = element(t85974, 2.0);
(void)({ const Value t85975 = p_43618; ({ const Value t85976[] = {x_43634, y_43635, Value(function(w5836, "", 1, {n3_43633}, 2))}; invoke(t85975, NM(447), SITE(54725), t85976, uint32_t(3)); }); });
}
(void)({ const Value t85977 = p_43618; ({ const Value t85978[] = {Value((a2_43620 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1716), Value(0.0), Value(0.008)}; invoke(t85977, NM(152), SITE(54726), t85978, uint32_t(7)); }); });
(void)({ const Value t85979 = p_43618; ({ const Value t85980[] = {Value((a2_43620 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4100), Value(0.0)}; invoke(t85979, NM(152), SITE(54727), t85980, uint32_t(6)); }); });
(void)({ const Value t85981 = p_43618; ({ const Value t85982[] = {glue({TX(1694), Value((a2_43620 + 0.31)), TX(4387), Value((a2_43620 + 0.42)), TX(4388)}), Value(0.0), TX(1716), Value(0.007)}; invoke(t85981, NM(232), SITE(54728), t85982, uint32_t(4)); }); });
if ((({ Value t85983 = get(p_43618, NM(158), SITE(54729)); (num(t85983) * num(get(G.Pen2_1682, NM(133), SITE(54730)))); }) > 190.0)) {
(void)({ const Value t85984 = p_43618; ({ const Value t85985[] = {TX(4389), Value((a2_43620 + 0.37)), Value(0.172), Value(0.034), TX(1719), TX(11), Value(600.0)}; invoke(t85984, NM(147), SITE(54731), t85985, uint32_t(7)); }); });
}
return undefined;
}
Value w5834(const Call& c) { (void)c;  return Value(f5834(c[0], c[1])); }
// function 166037
Value w5861(const Call& c) { (void)c;     Value p2_43708 = c[0]; 
(void)({ const Value t86209 = p2_43708; ({ const Value t86210[] = {TX(4410), TX(4401)}; invoke(t86209, NM(232), SITE(54827), t86210, uint32_t(2)); }); });
return undefined;
}
// stops 166246
Value f5905(Value c2_43838, Value d_43839) { 
const Value t86507 = c2_43838; needObject(t86507); Value P15_43840 = get(t86507, NM(663), SITE(55009)); Value G17_43841 = get(t86507, NM(441), SITE(55010)); bool v_43842 = equal(get(d_43839, NM(158), SITE(55011)), TX(4421)); double dead2_43844 = 1.6; Value X_43845 = (v_43842 ? add(get(G17_43841, NM(561), SITE(55012)), Value(0.35)) : add(get(G17_43841, NM(154), SITE(55013)), Value(0.1))); double len2_43846 = 11.5;
return made(SHAPE(940), {Value(len2_43846), listed({Value(0.6)}), Value((v_43842 ? dead2_43844 : (len2_43846 - 0.2))), (v_43842 ? listed({Value(7.0)}) : Value(array())), Value(function(w5908, "view", 1, {Value(v_43842), G17_43841, P15_43840}, 2)), (v_43842 ? Value(array()) : listed({listed({Value(7.6), TX(4380), TX(4448)})})), ({ Arr* t86508 = array(3); t86508->push(listed({Value(dead2_43844), TX(1460), Value(5.0), Value(0.3)})); spread(t86508, (v_43842 ? Value(array()) : listed({listed({Value((dead2_43844 - 0.05)), TX(4445), Value(6.0), Value(0.4), Value((dead2_43844 + 0.9))}), listed({Value((dead2_43844 + 0.9)), TX(4446), Value(3.0), Value(0.5)}), listed({Value((dead2_43844 + 0.91)), TX(3980), Value(2.0), Value(0.5)})}))); t86508->push(listed({Value(4.5), TX(1182)})); Value{t86508}; }), Value(function(w5909, "at", 1, {G17_43841, Value(v_43842), X_43845, P15_43840, Value(dead2_43844), d_43839}, 0))});
}
Value w5905(const Call& c) { (void)c;  return Value(f5905(c[0], c[1])); }
// lamp7 166690
Value f6034(Value p_44273, Value X_44274, double y_44275, Value hot3_44276, Value G17_44277) { 
(void)({ const Value t87214 = p_44273; ({ const Value t87215[] = {X_44274, Value(0.0), Value(function(w6035, "", 1, {}, 2))}; invoke(t87214, NM(447), SITE(55538), t87215, uint32_t(3)); }); });
(void)({ const Value t87216 = p_44273; ({ const Value t87217[] = {listed({listed({Value((num(X_44274) - 0.42)), Value(0.075)}), listed({add(X_44274, Value(0.34)), Value(0.075)})}), TX(3939), Value(0.05)}; invoke(t87216, NM(270), SITE(55539), t87217, uint32_t(3)); }); });
for (Walk t87218(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t87218.next();) { Value q2_44279 = t87218.now();
(void)({ const Value t87219 = p_44273; ({ const Value t87220[] = {add(X_44274, q2_44279), Value(0.035), Value(0.035), TX(410)}; invoke(t87219, NM(137), SITE(55540), t87220, uint32_t(4)); }); });
}
(void)({ const Value t87221 = p_44273; ({ const Value t87222[] = {listed({listed({X_44274, Value(0.08)}), listed({X_44274, Value((y_44275 + 0.34))})}), TX(4459), Value(0.055)}; invoke(t87221, NM(270), SITE(55541), t87222, uint32_t(3)); }); });
(void)({ const Value t87223 = p_44273; ({ const Value t87224[] = {Value((num(X_44274) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1680), Value(1.0), Value(0.015)}; invoke(t87223, NM(152), SITE(55542), t87224, uint32_t(7)); }); });
(void)({ const Value t87225 = p_44273; ({ const Value t87226[] = {add(X_44274, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_44276, Value(0.5), 1) ? TX(4517) : TX(1616)), Value(0.5)}; invoke(t87225, NM(137), SITE(55543), t87226, uint32_t(5)); }); });
(void)({ const Value t87227 = p_44273; ({ const Value t87228[] = {listed({listed({add(X_44274, Value(0.16)), Value((y_44275 + 0.26))}), listed({X_44274, Value((y_44275 + 0.3))}), listed({Value((num(X_44274) - 0.95)), Value((y_44275 + 0.18))})}), TX(3939), Value(0.04)}; invoke(t87227, NM(270), SITE(55544), t87228, uint32_t(3)); }); });
(void)({ const Value t87229 = p_44273; ({ const Value t87230[] = {listed({listed({X_44274, Value((y_44275 - 0.12))}), listed({Value((num(X_44274) - 0.42)), Value((y_44275 + 0.2))})}), TX(1615), Value(0.022)}; invoke(t87229, NM(270), SITE(55545), t87230, uint32_t(3)); }); });
(void)({ const Value t87231 = p_44273; ({ const Value t87232[] = {listed({listed({Value((num(X_44274) - 1.05)), Value((y_44275 + 0.19))}), listed({Value((num(X_44274) - 1.05)), Value((y_44275 + 0.06))})}), TX(1687), Value(0.035)}; invoke(t87231, NM(270), SITE(55546), t87232, uint32_t(3)); }); });
(void)({ const Value t87233 = p_44273; ({ const Value t87234[] = {listed({listed({Value((num(X_44274) - 1.6)), Value((y_44275 + 0.09))}), listed({Value((num(X_44274) - 0.5)), Value((y_44275 + 0.09))}), listed({Value((num(X_44274) - 0.44)), Value((y_44275 - 0.03))}), listed({Value((num(X_44274) - 1.66)), Value((y_44275 - 0.03))})}), TX(4518)}; invoke(t87233, NM(236), SITE(55547), t87234, uint32_t(2)); }); });
(void)({ const Value t87235 = p_44273; ({ const Value t87236[] = {Value((num(X_44274) - 1.62)), Value((y_44275 - 0.055)), Value(1.14), Value(0.035), (less(hot3_44276, Value(0.05), 1) ? glue({TX(4519), Value(double(i32((120.0 + (90.0 * num(hot3_44276)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_44276)))) | i32(0.0))), TX(21)}) : TX(4520)), Value(0.6)}; invoke(t87235, NM(152), SITE(55548), t87236, uint32_t(6)); }); });
{ double n3_44280 = 0.0;
for (; (n3_44280 < 6.0); (n3_44280 = (n3_44280 + 1.0))) {
(void)({ const Value t87238 = p_44273; ({ const Value t87239[] = {listed({listed({Value(({ double t87240 = (num(X_44274) - 1.52); (t87240 + (n3_44280 * 0.19)); })), Value((y_44275 - 0.06))}), listed({Value(({ double t87241 = (num(X_44274) - 1.52); (t87241 + (n3_44280 * 0.19)); })), Value((y_44275 - 0.02))})}), TX(4521), Value(0.01)}; invoke(t87238, NM(198), SITE(55549), t87239, uint32_t(3)); }); });
} }
return undefined;
}
// function 166805
Value w6045(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44335 = c.fn->held_()[0]; const Value hx7_44321 = c.fn->held_()[1]; const Value hy2_44322 = c.fn->held_()[2]; const Value G17_44317 = c.fn->held_()[3]; const bool off3_44336 = truthy(c.fn->held_()[4]); const Value ox_44339 = c.fn->held_()[5]; const Value oy_44341 = c.fn->held_()[6]; const Value r_44323 = c.fn->held_()[7]; const Value n3_44318 = c.fn->held_()[8]; const Value c2_44316 = c.fn->held_()[9]; const Value nx_44343 = c.fn->held_()[10]; const Value ny_44344 = c.fn->held_()[11]; const double wait_44326 = num(c.fn->held_()[12]);  Value p_44352 = c[0]; 
if (less(t_44335, Value(0.95), 0)) {
(void)({ const Value t87399[] = {p_44352, hx7_44321, hy2_44322, t_44335, Value(0.054), Value(equal(get(G17_44317, NM(56), SITE(55628)), TX(1279)))}; call(G.nuts_5465, undefined, t87399, uint32_t(6)); });
}
if (off3_44336) {
{
if (less(ox_44339, add(hx7_44321, Value(5.0)), 0)) {
{
if (less(oy_44341, add(r_44323, Value(0.02)), 0)) {
(void)({ const Value t87400 = p_44352; ({ const Value t87401[] = {ox_44339, Value(0.0), Value(function(w6046, "", 1, {}, 2))}; invoke(t87400, NM(447), SITE(55629), t87401, uint32_t(3)); }); });
}
(void)({ const Value t87402 = p_44352; ({ const Value t87403[] = {ox_44339, oy_44341, Value(function(w6047, "", 1, {G17_44317, n3_44318, ox_44339, hx7_44321, r_44323, c2_44316}, 2))}; invoke(t87402, NM(447), SITE(55630), t87403, uint32_t(3)); }); });
}
}
}
}
if (less(t_44335, Value(2.98), 0)) {
{
(void)({ const Value t87404 = p_44352; ({ const Value t87405[] = {nx_44343, Value(0.0), Value(function(w6048, "", 1, {t_44335}, 2))}; invoke(t87404, NM(447), SITE(55631), t87405, uint32_t(3)); }); });
(void)({ const Value t87406 = p_44352; ({ const Value t87407[] = {nx_44343, ny_44344, Value(function(w6049, "", 1, {G17_44317, n3_44318, nx_44343, Value(wait_44326), r_44323, c2_44316}, 2))}; invoke(t87406, NM(447), SITE(55632), t87407, uint32_t(3)); }); });
}
}
return undefined;
}
// at 166948
Value w6085(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_44481 = truthy(c.fn->held_()[0]); const double y02_44483 = num(c.fn->held_()[1]); const double y12_44484 = num(c.fn->held_()[2]); const Value what_44476 = c.fn->held_()[3]; const Value c2_44475 = c.fn->held_()[4]; const Value mx_44485 = c.fn->held_()[5]; const double dir_44486 = num(c.fn->held_()[6]); const double F6_44480 = num(c.fn->held_()[7]); const Value X_44482 = c.fn->held_()[8]; const double up6_44479 = num(c.fn->held_()[9]); const bool lift6_44478 = truthy(c.fn->held_()[10]); const Value G17_44477 = c.fn->held_()[11];  Value t_44488 = c[0]; 
double down5_44489 = ({ Value t87636 = ({ const Value t87632[] = {t_44488, Value(0.8), Value(1.9)}; call(G.S21_5459, undefined, t87632, uint32_t(3)); }); (num(t87636) * (1.0 - (engine3_44481 ? 0.0 : ({ double t87635 = (0.5 * num(({ const Value t87633[] = {t_44488, Value(3.34), Value(3.66)}; call(G.S21_5459, undefined, t87633, uint32_t(3)); }))); (t87635 + (0.5 * num(({ const Value t87634[] = {t_44488, Value(3.78), Value(4.12)}; call(G.S21_5459, undefined, t87634, uint32_t(3)); })))); })))); }); Value y_44490 = ({ const Value t87637[] = {Value(y02_44483), Value(y12_44484), Value(down5_44489)}; call(G.mix27_5455, undefined, t87637, uint32_t(3)); }); Value show4_44491 = ({ const bool t87639 = equal(what_44476, TX(2774)); !t87639 ? Value(t87639) : ({ const Value t87638[] = {t_44488, Value(1.95), Value(3.25)}; call(G.on8_5460, undefined, t87638, uint32_t(3)); }); }); bool fresh4_44492 = less(t_44488, Value(2.6), 1); Value m3_44493 = ({ Value t87640 = get(c2_44475, NM(936), SITE(55762)); Value t87641 = listed({listed({Value(0.0), mx_44485, TX(1472), made(SHAPE(118), {TX(3975)})}), listed({Value(0.85), mx_44485, TX(4125)}), listed({Value((equal(what_44476, TX(2774)) ? 1.95 : 2.2)), mx_44485, TX(65), made(SHAPE(118), {TX(826)})}), listed({Value(3.3), mx_44485, TX(4125)}), listed({Value(4.2), mx_44485, (engine3_44481 ? TX(807) : TX(1472)), (engine3_44481 ? Value(object()) : made(SHAPE(118), {TX(3975)}))})}); f5602(t_44488, t87640, t87641, made(SHAPE(1005), {Value(dir_44486), Value(F6_44480)})); });
if ((engine3_44481 && less(t_44488, Value(4.2), 1))) {
} else {
if ((less(t_44488, Value(0.85), 0) || less(t_44488, Value(4.2), 1))) {
{
double e_44494 = (Jmin((y02_44483 + 0.06), (F6_44480 + 1.9)) + (0.035 * num(({ const Value t87642[] = {t_44488, Value((less(t_44488, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5236, undefined, t87642, uint32_t(2)); }))));
(void)f5603(m3_44493, Value((num(X_44482) - (dir_44486 * 0.22))), Value(e_44494), undefined);
}
} else {
if (!truthy(show4_44491)) {
(void)({ double t87643 = (num(X_44482) - (dir_44486 * (engine3_44481 ? 0.42 : 0.34))); Value t87644 = add(y_44490, Value(0.14)); f5603(m3_44493, Value(t87643), t87644, made(SHAPE(893), {Value(1.0)})); });
} else {
{
(void)f5603(m3_44493, add(mx_44485, Value((dir_44486 * 0.34))), Value((F6_44480 + 1.42)), undefined);
(void)({ const Value t87645 = null; set(m3_44493, NM(57), t87645, SITE(55763)); t87645; });
}
}
}
}
return made(SHAPE(1015), {made(SHAPE(1016), {Value(up6_44479), Value(0.0)}), Value((lift6_44478 ? up6_44479 : 0.0)), Value(!lift6_44478), Value(array()), listed({m3_44493}), listed({Value(function(w6086, "", 1, {X_44482, Value(F6_44480), y_44490, Value(engine3_44481), G17_44477, Value(down5_44489), show4_44491, mx_44485, Value(dir_44486), Value(fresh4_44492)}, 2))})});
}
// at15 169448
Value f6168(Value l_44838, Value y_44839) { Globals& G = *now_; 
Value s2_44840 = ({ const Value t88255 = ({ Arr* t88254 = array(1); spread(t88254, l_44838); Value{t88254}; }); ({ const Value t88256[] = {Value(function(w6169, "", 2, {}, 2))}; invoke(t88255, NM(67), SITE(56159), t88256, uint32_t(1)); }); });
{ double n3_44843 = 1.0;
for (; ({ double t88258 = n3_44843; less(Value(t88258), lengthOf(s2_44840, SITE(56160)), 0); }); (n3_44843 = (n3_44843 + 1.0))) {
if (less(element(element(s2_44840, n3_44843), 1.0), y_44839, 3)) {
return ({ const Value t88259[] = {element(element(s2_44840, (n3_44843 - 1.0)), 0.0), element(element(s2_44840, n3_44843), 0.0), Value(({ double t88262 = (num(y_44839) - num(element(element(s2_44840, (n3_44843 - 1.0)), 1.0))); (t88262 / ({ const double t88261 = ({ Value t88260 = element(element(s2_44840, n3_44843), 1.0); (num(t88260) - num(element(element(s2_44840, (n3_44843 - 1.0)), 1.0))); }); truthy(t88261) ? t88261 : 1.0; })); }))}; call(G.mix30_5542, undefined, t88259, uint32_t(3)); });
}
} }
return element(({ const Value t88263 = s2_44840; ({ const Value t88264[] = {Value((-1.0))}; invoke(t88263, NM(53), SITE(56161), t88264, uint32_t(1)); }); }), 0.0);
}
// function 169748
Value w6208(const Call& c) { (void)c;      
return Value(0.3);
}
// at 169752
Value w6212(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45005 = c.fn->held_()[0]; const Value b_45006 = c.fn->held_()[1]; const double cut3_45007 = num(c.fn->held_()[2]); const Value e_45004 = c.fn->held_()[3];  Value t_45010 = c[0]; 
double j_45011 = (0.006 * std::sin((num(t_45010) * 88.0))); Value men_45012 = listed({made(SHAPE(959), {TX(2925), a2_45005, Value((-1.0)), (less(t_45010, Value(4.0), 0) ? TX(997) : TX(861)), t_45010}), made(SHAPE(959), {TX(4380), add(a2_45005, Value(1.2)), Value((-1.0)), (less(t_45010, Value(3.2), 0) ? TX(807) : TX(4405)), t_45010})});
if (!equal(b_45006, TX(2925))) {
(void)({ const Value t88594 = men_45012; ({ const Value t88595[] = {made(SHAPE(1049), {b_45006, add(a2_45005, Value(0.56)), Value((-1.0)), (less(t_45010, Value(3.4), 0) ? TX(997) : TX(861)), Value(Jmax(0.0, (num(t_45010) - 3.4))), Value(1.0)})}; invoke(t88594, NM(2), SITE(56437), t88595, uint32_t(1)); }); });
}
return made(SHAPE(1052), {made(SHAPE(1053), {Value(1.0), Value(true), Value(j_45011)}), men_45012, made(SHAPE(935), {({ const Value t88596[] = {t_45010, Value((cut3_45007 - 0.4)), Value((cut3_45007 + 1.0))}; call(G.S35_5571, undefined, t88596, uint32_t(3)); })}), Value(function(w6213, "fx", 2, {t_45010, e_45004}, 2))});
}
// function 179589
Value w6342(const Call& c) { (void)c;   const Value k_45523 = c.fn->held_()[0];  const Value t90035 = listOf(c[0]); Value v_45526 = element(t90035, 0.0); Value n3_45527 = element(t90035, 1.0); 
return glue({TX(4880), v_45526, TX(4881), (equal(v_45526, k_45523) ? TX(2461) : TX(2)), TX(4839), n3_45527, TX(4882)});
}
// pastel 684
Value w6482(const Call& c) { Globals& G = *now_; (void)c;      
Value p_45905 = get(G.EYE_77, NM(32), SITE(59788));
return (less(p_45905, Value(0.02), 0) ? get(G.C_30, NM(882), SITE(59789)) : glue({TX(2448), Value(Jround((185.0 + (52.0 * num(p_45905))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_45905))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_45905))))), TX(21)}));
}
// push 874
Value w6511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46045 = c[0]; Value idx_46046 = c[1]; Value still12_46047 = c[2]; 
double i_46048 = ({ double t92148 = ({ const Value t92144 = self; const double t92146 = num(get(t92144, NM(135), SITE(60073))); const double t92147 = (t92146 + 1.0); set(t92144, NM(135), Value(t92147), SITE(60074)); t92146; }); Jmod(t92148, num(get(self, NM(140), SITE(60075)))); });
for (Keys t92149(get(self, NM(2526), SITE(60076))); t92149.next();) { Value k_46049 = t92149.now();
(void)({ Value t92152 = element(get(self, NM(2526), SITE(60077)), k_46049); ({ const Value t92151 = (truthy(({ const Value t92150 = still12_46047; !truthy(t92150) ? t92150 : Value(equal(k_46049, TX(1410))); })) ? Value(0.0) : element(row7_46045, element(idx_46046, k_46049))); put(t92152, Value(i_46048), t92151); t92151; }); });
}
return undefined;
}
// draw 879
Value w6512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46050 = c[0]; 
Value x_46051 = ({ const Value t92153 = get(self, NM(77), SITE(60078)); invoke(t92153, NM(1215), SITE(60079), nullptr, uint32_t(0)); });
if ((!truthy(x_46051) || !truthy(get(self, NM(417), SITE(60080))))) {
return undefined;
}
const Value t92154 = get(self, NM(77), SITE(60081)); needObject(t92154); Value w_46052 = get(t92154, NM(4), SITE(60082)); Value h4_46053 = get(t92154, NM(197), SITE(60083)); double lh_46054 = (num(h4_46053) / num(lengthOf(get(self, NM(417), SITE(60084)), SITE(60085)))); double L3_46055 = 0.0; double R4_46056 = ((lh_46054 < 40.0) ? 84.0 : 62.0); double W9_46057 = (num(w_46052) - R4_46056);
(void)({ const Value t92155 = get(self, NM(77), SITE(60086)); ({ const Value t92156[] = {Value(function(w6513, "", 1, {Value(L3_46055), Value(lh_46054), w_46052, Value(R4_46056), Value(W9_46057), h4_46053, self}, 2))}; invoke(t92155, NM(2518), SITE(60087), t92156, uint32_t(1)); }); });
double cnt_46058 = ({ Value t92157 = get(self, NM(135), SITE(60088)); Jmin(num(t92157), num(get(self, NM(140), SITE(60089)))); }); double dx_46059 = (W9_46057 / (num(get(self, NM(140), SITE(60090))) - 1.0));
(void)({ const Value t92158 = get(self, NM(417), SITE(60091)); ({ const Value t92159[] = {Value(function(w6515, "", 2, {Value(lh_46054), x_46051, Value(cnt_46058), Value(W9_46057), Value(dx_46059), t_46050, w_46052, self}, 2))}; invoke(t92158, NM(21), SITE(60092), t92159, uint32_t(1)); }); });
return undefined;
}
// constructor 969
Value w6523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46110 = c[0]; 
(void)({ const Value t92297 = ({ const Value t92296[] = {el2_46110}; construct(G.Surface_48, t92296, uint32_t(1)); }); set(self, NM(77), t92297, SITE(60178)); t92297; });
return self;
}
// live 1292
Value w6569(const Call& c) { (void)c;   const Value fuel2_46203 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value DIN3_46210 = c.fn->held_()[2]; const Value num22_46206 = c.fn->held_()[3]; const Value U2_46208 = c.fn->held_()[4]; const Value clk2_46197 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value clamp54_46199 = c.fn->held_()[8];  Value p_46365 = c[0]; Value S37_46366 = c[1]; Value D10_46367 = c[2]; Value v_46368 = c[3]; 
Value t_46369 = get(v_46368, NM(147), SITE(60504)); Value R4_46370 = TX(5271);
(void)({ const Value t92737 = p_46365; ({ const Value t92738[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t92739[] = {t_46369, D10_46367}; call(fuel2_46203, undefined, t92739, uint32_t(2)); }), R4_46370}; invoke(t92737, NM(2563), SITE(60505), t92738, uint32_t(7)); }); });
(void)({ const Value t92740 = p_46365; ({ const Value t92741[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t92742[] = {t_46369}; call(water5_46202, undefined, t92742, uint32_t(1)); }), R4_46370}; invoke(t92740, NM(2563), SITE(60506), t92741, uint32_t(7)); }); });
(void)({ const Value t92743 = p_46365; ({ const Value t92744[] = {get(v_46368, NM(35), SITE(60507)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t92745 = v_46368; ({ const Value t92746[] = {TX(5272), TX(5273)}; invoke(t92745, NM(254), SITE(60508), t92746, uint32_t(2)); }); }), ({ Obj* t92747 = object(2); copyInto(t92747, DIN3_46210); t92747->put(NM(2510), Value(20.0)); Value{t92747}; })}; invoke(t92743, NM(2557), SITE(60509), t92744, uint32_t(6)); }); });
(void)({ const Value t92748[] = {p_46365, get(v_46368, NM(927), SITE(60510)), Value((-90.0)), Value(28.0), Value(19.0), TX(5272), Value(44.0)}; call(num22_46206, undefined, t92748, uint32_t(7)); });
(void)({ const Value t92749 = p_46365; ({ const Value t92750[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5274), ({ const Value t92751 = get(v_46368, NM(126), SITE(60511)); !truthy(t92751) ? t92751 : Value(!truthy(get(t_46369, NM(2370), SITE(60512)))); }), TX(5275)}; invoke(t92749, NM(272), SITE(60513), t92750, uint32_t(6)); }); });
if (truthy(get(v_46368, NM(126), SITE(60514)))) {
(void)({ const Value t92752 = p_46365; ({ const Value t92753[] = {glue({Value(Jround(num(({ const Value t92754 = U2_46208; ({ const Value t92755[] = {TX(5006), ({ const Value t92756 = get(t_46369, NM(2371), SITE(60515)); !t92756.none() ? t92756 : Value(20.0); })}; invoke(t92754, NM(317), SITE(60516), t92755, uint32_t(2)); }); })))), TX(5276)}), Value(77.0), Value(79.0), Value(9.0), TX(5272), made(SHAPE(1158), {Value(1.0), Value(100.0)})}; invoke(t92752, NM(37), SITE(60517), t92753, uint32_t(6)); }); });
}
for (Walk t92757(listed({listed({Value((-90.0)), ({ const Value t92759[] = {Value(((-126.0) + (252.0 * num(f6551(v_46368, f6547(D10_46367, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t92759, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t92760 = p_46365; ({ const Value t92761[] = {S37_46366, get(v_46368, NM(0), SITE(60518))}; invoke(t92760, NM(1411), SITE(60519), t92761, uint32_t(2)); }); })})})); t92757.next();) { const Value t92758 = listOf(t92757.now()); Value x_46371 = element(t92758, 0.0); Value w_46372 = element(t92758, 1.0);
{
(void)({ const Value t92762 = p_46365; ({ const Value t92763[] = {x_46371, Value((-14.0)), w_46372, TX(990), Value(57.0), Value(3.0), R4_46370, Value(0.0)}; invoke(t92762, NM(579), SITE(60520), t92763, uint32_t(8)); }); });
(void)({ const Value t92764 = p_46365; ({ const Value t92765[] = {x_46371, Value((-14.0)), Value(10.5), TX(5277)}; invoke(t92764, NM(246), SITE(60521), t92765, uint32_t(4)); }); });
(void)({ const Value t92766 = p_46365; ({ const Value t92767[] = {x_46371, Value((-14.0)), Value(10.5), Value(1.0), TX(5278)}; invoke(t92766, NM(47), SITE(60522), t92767, uint32_t(5)); }); });
}
}
return undefined;
}
// back 1996
Value w6620(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_46704 = c[0]; Value S37_46705 = c[1]; Value D10_46706 = c[2]; 
Value W9_46707 = TX(5521); Value st4_46708 = made(SHAPE(1126), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t93741 = p_46704; ({ const Value t93742[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t93743 = p_46704; ({ const Value t93744[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5522), TX(5386), TX(5465)}; invoke(t93743, NM(1092), SITE(61086), t93744, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t93741, NM(293), SITE(61087), t93742, uint32_t(5)); }); });
(void)({ const Value t93745 = p_46704; ({ const Value t93746[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5441), TX(5203), Value(1.2)}; invoke(t93745, NM(293), SITE(61088), t93746, uint32_t(5)); }); });
(void)({ const Value t93747[] = {p_46704, Value((-26.0)), Value(0.0), Value(60.0), f6547(D10_46706, TOP13_46219, bodyOf3_46209), made(SHAPE(1177), {Value((-128.0)), Value(128.0), Value(8.4), st4_46708, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_46227, undefined, t93747, uint32_t(6)); });
(void)({ const Value t93748 = p_46704; ({ const Value t93749[] = {get(U2_46208, NM(140), SITE(61089)), Value((-26.0)), Value(20.0), Value(6.8), W9_46707}; invoke(t93748, NM(103), SITE(61090), t93749, uint32_t(5)); }); });
(void)({ const Value t93750 = p_46704; ({ const Value t93751[] = {S37_46705, Value(56.0), made(SHAPE(1152), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_46707, W9_46707, W9_46707}), TX(5523)})}; invoke(t93750, NM(2558), SITE(61091), t93751, uint32_t(3)); }); });
(void)({ const Value t93752 = p_46704; ({ const Value t93753[] = {S37_46705, get(S37_46705, NM(1126), SITE(61092)), get(S37_46705, NM(303), SITE(61093)), Value(57.0), Value(3.0), TX(5524)}; invoke(t93752, NM(929), SITE(61094), t93753, uint32_t(6)); }); });
(void)({ const Value t93754 = p_46704; ({ const Value t93755[] = {S37_46705, Value(39.0), Value(12.0), W9_46707, made(SHAPE(1153), {st4_46708, TX(5525)})}; invoke(t93754, NM(2559), SITE(61095), t93755, uint32_t(5)); }); });
(void)({ const Value t93756 = p_46704; ({ const Value t93757[] = {add(add(TX(5220), get(S37_46705, NM(2560), SITE(61096))), TX(2720)), Value(104.0), Value(26.0), Value(6.6), W9_46707, made(SHAPE(1156), {Value(46.0)})}; invoke(t93756, NM(103), SITE(61097), t93757, uint32_t(6)); }); });
for (Walk t93758(get(self, NM(1182), SITE(61098))); t93758.next();) { const Value t93759 = listOf(t93758.now()); Value X_46709 = element(t93759, 0.0); Value y_46710 = element(t93759, 1.0); Value a2_46711 = element(t93759, 2.0); Value b_46712 = element(t93759, 3.0); Value n3_46713 = element(t93759, 4.0);
{
{ double k_46714 = 0.0;
for (; (k_46714 <= 4.0); (k_46714 = (k_46714 + 1.0))) {
{
Value w_46715 = ({ const Value t93761[] = {Value((20.0 + (k_46714 * 22.5)))}; call(clk2_46197, undefined, t93761, uint32_t(1)); }); double c2_46716 = std::cos(num(w_46715)); double s2_46717 = std::sin(num(w_46715)); bool hot3_46718 = (equal(n3_46713, TX(5176)) ? (k_46714 == 4.0) : (k_46714 == 0.0));
(void)({ const Value t93762 = p_46704; ({ const Value t93763[] = {(hot3_46718 ? TX(5523) : W9_46707), Value((truthy(Jmod(k_46714, 2.0)) ? 1.1 : 2.2)), Value(((num(X_46709) - 12.0) + (c2_46716 * 38.0))), add(y_46710, Value((s2_46717 * 38.0))), Value(((num(X_46709) - 12.0) + (c2_46716 * 31.0))), add(y_46710, Value((s2_46717 * 31.0)))}; invoke(t93762, NM(48), SITE(61099), t93763, uint32_t(6)); }); });
}
} }
(void)({ const Value t93764 = p_46704; ({ const Value t93765[] = {(equal(n3_46713, TX(5176)) ? b_46712 : b_46712), add(X_46709, Value(8.0)), Value((num(y_46710) - 42.0)), Value(7.0), W9_46707, st4_46708}; invoke(t93764, NM(2557), SITE(61100), t93765, uint32_t(6)); }); });
(void)({ const Value t93766 = p_46704; ({ const Value t93767[] = {a2_46711, add(X_46709, Value(26.0)), add(y_46710, Value(24.0)), Value(7.0), W9_46707, st4_46708}; invoke(t93766, NM(2557), SITE(61101), t93767, uint32_t(6)); }); });
(void)({ const Value t93768 = p_46704; ({ const Value t93769[] = {n3_46713, Value((num(X_46709) - 6.0)), add(y_46710, Value(34.0)), Value(6.0), TX(5526), made(SHAPE(1156), {Value(34.0)})}; invoke(t93768, NM(103), SITE(61102), t93769, uint32_t(6)); }); });
}
}
(void)({ const Value t93770 = p_46704; ({ const Value t93771[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5527), TX(5230), Value(0.8)}; invoke(t93770, NM(107), SITE(61103), t93771, uint32_t(8)); }); });
return undefined;
}
// function 4049
Value w6759(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_47683 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_47684 = c.fn->held_()[1]; const Value py2_47685 = c.fn->held_()[2]; const Value h4_47686 = c.fn->held_()[3]; const Value on13_47687 = c.fn->held_()[4]; const Value o_47689 = c.fn->held_()[5];   
return ({ const Value t95962 = self; ({ const Value t95963[] = {s2_47683->v, px3_47684, py2_47685, h4_47686, on13_47687, null, o_47689}; invoke(t95962, NM(1097), SITE(62394), t95963, uint32_t(7)); }); });
}
// lin 4473
Value w6816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_48022 = c[0]; Value y02_48023 = c[1]; Value x12_48024 = c[2]; Value y12_48025 = c[3]; Value s2_48026 = restArgs(c, 4); 
Value g_48027 = ({ Arr* t96512 = array(5); t96512->push(x02_48022); t96512->push(y02_48023); t96512->push(x12_48024); t96512->push(y12_48025); spread(t96512, s2_48026); const Value t96512r = call(superGet(HOMECLASS, NM(1092), false, self), self, t96512->a, uint32_t(t96512->n)); keep(t96512); t96512r; });
Value h4_48028 = ({ const Value t96513[] = {element(s2_48026, 0.0)}; call(G.hue_113, undefined, t96513, uint32_t(1)); });
if (truthy(({ const Value t96514 = self; ({ const Value t96515[] = {element(s2_48026, 0.0)}; invoke(t96514, NM(1645), SITE(62763), t96515, uint32_t(1)); }); }))) {
(void)({ const Value t96516 = g_48027; set(self, NM(2585), t96516, SITE(62764)); t96516; });
} else {
if ((less(get(h4_48028, NM(198), SITE(62765)), Value(0.9), 1) && (({ Value t96517 = get(h4_48028, NM(152), SITE(62766)); (num(t96517) - num(get(h4_48028, NM(121), SITE(62767)))); }) > 6.0))) {
(void)({ const Value t96518 = g_48027; set(self, NM(729), t96518, SITE(62768)); t96518; });
}
}
return g_48027;
}
// function 5749
Value w6926(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48575 = c.fn->held_()[0]; const Value S37_48573 = c.fn->held_()[1]; const Value p_48572 = c.fn->held_()[2];  Value i_48577 = c[0]; Value f3_48578 = c[1]; 
if (truthy(({ const Value t98429 = v_48575; ({ const Value t98430[] = {Value((num(f3_48578) * num(get(S37_48573, NM(303), SITE(63976)))))}; invoke(t98429, NM(219), SITE(63977), t98430, uint32_t(1)); }); }))) {
(void)({ const Value t98431 = self; ({ const Value t98432[] = {p_48572, f3_48578, (({ double t98433 = (num(f3_48578) * num(get(S37_48573, NM(303), SITE(63978)))); less(Value(t98433), get(S37_48573, NM(1126), SITE(63979)), 3); }) ? TX(5891) : TX(5947))}; invoke(t98431, NM(1626), SITE(63980), t98432, uint32_t(3)); }); });
}
return undefined;
}
// pos 6128
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48756 = c[0]; Value r_48757 = c[1]; 
return listed({({ const Value t98975 = self; ({ const Value t98976[] = {({ const Value t98977[] = {Value((num(r_48757) / num(get(S37_48756, NM(303), SITE(64337)))))}; call(G.clamp2_100, undefined, t98977, uint32_t(1)); })}; invoke(t98975, NM(108), SITE(64338), t98976, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// function 7431
Value w7105(const Call& c) { (void)c;     Value c2_49374 = c[0]; 
return ({ Value t100399 = get(c2_49374, NM(7), SITE(65620)); add(t100399, f7103(c2_49374)); });
}
// lit 8000
Value w7174(const Call& c) { (void)c;     Value t_49766 = c[0]; 
return Value((({ Value t101338 = get(t_49766, NM(1420), SITE(66558)); equal(t101338, ({ 0.0; undefined; })); }) || less(get(t_49766, NM(1420), SITE(66559)), Value(0.0), 1)));
}
// function 8227
Value w7212(const Call& c) { (void)c;   const Value G17_49830 = c.fn->held_()[0];  Value b_49845 = c[0]; Value i_49846 = c[1]; Value a2_49847 = c[2]; 
return lengthOf(({ const Value t101686 = G17_49830; ({ const Value t101687[] = {Value(function(w7213, "", 1, {b_49845, a2_49847, i_49846}, 2))}; invoke(t101686, NM(52), SITE(66903), t101687, uint32_t(1)); }); }), SITE(66904));
}
// road 8877
Value w7288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50138 = c[0]; 
(void)({ const Value t102381 = K_50138; set(self, NM(1016), t102381, SITE(67417)); t102381; });
Value q2_50139 = ({ const Value t102382[] = {Value(std::fabs(num(get(K_50138, NM(182), SITE(67418))))), Value(6.0), Value(26.0)}; call(G.ease_227, undefined, t102382, uint32_t(3)); });
if ((!truthy(get(self, NM(1484), SITE(67419))) || less(q2_50139, Value(0.02), 0))) {
return undefined;
}
const Value t102383 = K_50138; needObject(t102383); Value c2_50140 = get(t102383, NM(154), SITE(67420)); Value PX_50141 = get(t102383, NM(311), SITE(67421)); Value PY_50142 = get(t102383, NM(312), SITE(67422)); Value world_50143 = get(t102383, NM(144), SITE(67423)); Value X02_50144 = get(t102383, NM(142), SITE(67424)); Value X12_50145 = get(t102383, NM(143), SITE(67425)); Value css12_50146 = get(t102383, NM(248), SITE(67426)); Value mixc17_50147 = get(t102383, NM(249), SITE(67427)); Value L3_50148 = get(t102383, NM(186), SITE(67428)); Value s0_50149 = get(t102383, NM(77), SITE(67429)); double sm_50150 = (std::fabs(num(get(K_50138, NM(182), SITE(67430)))) * 0.034); Value q0_50151 = ({ const Value t102384 = world_50143; ({ const Value t102385[] = {s0_50149}; invoke(t102384, NM(141), SITE(67431), t102385, uint32_t(1)); }); }); Value Z6_50152 = ({ const Value t102386 = G.STREAKS_264; ({ const Value t102387[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t102390 = ({ const Value t102388[] = {q0_50151, Value(1.0)}; call(G.lanesOf_244, undefined, t102388, uint32_t(2)); }); add(t102390, ({ const Value t102389[] = {q0_50151, Value((-1.0))}; call(G.lanesOf_244, undefined, t102389, uint32_t(2)); })); }))))))}; invoke(t102386, NM(226), SITE(67432), t102387, uint32_t(2)); }); });
for (Walk t102391(listed({Value(0.0), Value(1.0)})); t102391.next();) { Value two8_50153 = t102391.now();
{
(void)({ const Value t102392 = c2_50140; invoke(t102392, NM(174), SITE(67433), nullptr, uint32_t(0)); });
{ Value e_50154 = two8_50153;
for (; ({ Value t102394 = e_50154; less(t102394, lengthOf(Z6_50152, SITE(67434)), 0); }); (void)(e_50154 = add(e_50154, Value(2.0)))) {
{
const Value t102395 = listOf(element(Z6_50152, e_50154)); Value lane3_50155 = element(t102395, 0.0); Value side7_50156 = element(t102395, 1.0); double gap3_50157 = (9.0 + (3.0 * num(e_50154))); Value n__50158 = ({ const Value t102396[] = {q0_50151, Value(1.0)}; call(G.lanesOf_244, undefined, t102396, uint32_t(2)); });
{ double i_50159 = std::floor(((num(X02_50144) - 4.0) / gap3_50157));
for (; ({ double t102398 = (i_50159 * gap3_50157); less(Value(t102398), add(X12_50145, Value(4.0)), 0); }); (i_50159 = (i_50159 + 1.0))) {
{
Value r_50160 = ({ const Value t102399[] = {get(world_50143, NM(131), SITE(67435)), add(Value(1500.0), e_50154), Value(i_50159)}; call(G.hash_228, undefined, t102399, uint32_t(3)); });
if (less(r_50160, Value(0.72), 1)) {
continue;
}
double X_50161 = (({ double t102400 = i_50159; (t102400 + (num(r_50160) / 0.72)); }) * gap3_50157); Value z_50162 = ({ const Value t102401[] = {({ const Value t102402 = world_50143; ({ const Value t102403[] = {Value(X_50161)}; invoke(t102402, NM(141), SITE(67436), t102403, uint32_t(1)); }); }), lane3_50155, side7_50156, n__50158}; call(G.streak_265, undefined, t102401, uint32_t(4)); }); double l_50163 = (0.25 + (sm_50150 * (0.6 + (0.72 * num(({ const Value t102404[] = {get(world_50143, NM(131), SITE(67437)), add(Value(1510.0), e_50154), Value(i_50159)}; call(G.hash_228, undefined, t102404, uint32_t(3)); })))))); Value a2_50164 = ({ const Value t102405[] = {Value((X_50161 - l_50163)), z_50162}; call(PX_50141, undefined, t102405, uint32_t(2)); }); Value b_50165 = ({ const Value t102406[] = {Value((X_50161 + l_50163)), z_50162}; call(PX_50141, undefined, t102406, uint32_t(2)); });
if ((less(b_50165, get(get(K_50138, NM(107), SITE(67438)), NM(7), SITE(67439)), 0) || less(a2_50164, get(K_50138, NM(315), SITE(67440)), 1))) {
continue;
}
(void)({ const Value t102407 = c2_50140; ({ const Value t102408[] = {a2_50164, ({ const Value t102409[] = {({ const Value t102410 = world_50143; ({ const Value t102411[] = {Value((X_50161 - l_50163))}; invoke(t102410, NM(40), SITE(67441), t102411, uint32_t(1)); }); }), z_50162}; call(PY_50142, undefined, t102409, uint32_t(2)); })}; invoke(t102407, NM(181), SITE(67442), t102408, uint32_t(2)); }); });
(void)({ const Value t102412 = c2_50140; ({ const Value t102413[] = {b_50165, ({ const Value t102414[] = {({ const Value t102415 = world_50143; ({ const Value t102416[] = {Value((X_50161 + l_50163))}; invoke(t102415, NM(40), SITE(67443), t102416, uint32_t(1)); }); }), z_50162}; call(PY_50142, undefined, t102414, uint32_t(2)); })}; invoke(t102412, NM(180), SITE(67444), t102413, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102420 = ({ const Value t102417[] = {(truthy(two8_50153) ? ({ const Value t102418[] = {get(L3_50148, NM(48), SITE(67445)), G.WHITE_263, Value((0.3 * num(get(L3_50148, NM(278), SITE(67446)))))}; call(mixc17_50147, undefined, t102418, uint32_t(3)); }) : G.BLACK_262), Value(({ double t102419 = ((truthy(two8_50153) ? 0.13 : 0.3) * num(q2_50139)); (t102419 * (0.45 + (0.55 * Jmax(num(get(L3_50148, NM(278), SITE(67447))), 0.3)))); }))}; call(css12_50146, undefined, t102417, uint32_t(2)); }); set(c2_50140, NM(173), t102420, SITE(67448)); t102420; });
(void)({ const double t102421 = 1.1; set(c2_50140, NM(177), Value(t102421), SITE(67449)); t102421; });
(void)({ const Value t102422 = c2_50140; invoke(t102422, NM(178), SITE(67450), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102423 = self; ({ const Value t102424[] = {K_50138, q2_50139}; invoke(t102423, NM(1869), SITE(67451), t102424, uint32_t(2)); }); });
return undefined;
}
// function 11490
Value w7449(const Call& c) { (void)c;   const Value l_50888 = c.fn->held_()[0];  Value q2_50896 = c[0]; Value n3_50897 = c[1]; 
return Value(!truthy(({ const Value t103517 = l_50888; ({ const Value t103518[] = {Value(function(w7450, "", 2, {n3_50897, q2_50896}, 2))}; invoke(t103517, NM(55), SITE(68307), t103518, uint32_t(1)); }); })));
}
// Y 11814
double f7467(Value b_50969, Value y_50961, Value m3_50962) { 
return (num(y_50961) - (num(b_50969) * num(m3_50962)));
}
Value w7467(const Call& c) { (void)c; const Value y_50961 = c.fn->held_()[0]; const Value m3_50962 = c.fn->held_()[1]; return Value(f7467(c[0], y_50961, m3_50962)); }
// draw 12661
Value w7539(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51458 = c[0]; Value r_51459 = c[1]; Value s2_51460 = c[2]; 
Value q2_51461 = (less(({ const Value t104964[] = {Value(1.0)}; call(r_51459, undefined, t104964, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_512 : G.SAND_509);
(void)({ const Value t104965 = P15_51458; ({ const Value t104966[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_51461}; invoke(t104965, NM(107), SITE(69236), t104966, uint32_t(5)); }); });
(void)({ const Value t104967 = P15_51458; ({ const Value t104968[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t104969 = P15_51458; ({ const Value t104970[] = {G.TILE2_516}; invoke(t104969, NM(264), SITE(69237), t104970, uint32_t(1)); }); })}; invoke(t104967, NM(260), SITE(69238), t104968, uint32_t(2)); }); });
(void)({ const Value t104971[] = {P15_51458, ({ const Value t104972 = global(NM(169), SITE(69239)); ({ const Value t104973[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w7540, "", 2, {}, 2))}; invoke(t104972, NM(125), SITE(69240), t104973, uint32_t(2)); }); }), G.DARK2_525}; call(G.gothic_524, undefined, t104971, uint32_t(3)); });
(void)({ const Value t104974[] = {P15_51458, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_51460, Value(0.3)}; call(G.win_519, undefined, t104974, uint32_t(9)); });
(void)({ const Value t104975 = P15_51458; ({ const Value t104976[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_51461}; invoke(t104975, NM(260), SITE(69241), t104976, uint32_t(2)); }); });
(void)({ const Value t104977 = P15_51458; ({ const Value t104978[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t104979 = P15_51458; ({ const Value t104980[] = {G.TILE2_516}; invoke(t104979, NM(264), SITE(69242), t104980, uint32_t(1)); }); })}; invoke(t104977, NM(260), SITE(69243), t104978, uint32_t(2)); }); });
(void)({ const Value t104981 = P15_51458; ({ const Value t104982[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t104981, NM(107), SITE(69244), t104982, uint32_t(5)); }); });
(void)({ const Value t104983 = P15_51458; ({ const Value t104984[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t104983, NM(107), SITE(69245), t104984, uint32_t(5)); }); });
(void)({ const Value t104985[] = {P15_51458, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_515, Value(0.3)}; call(G.tri_518, undefined, t104985, uint32_t(7)); });
(void)({ const Value t104986[] = {P15_51458, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_520, undefined, t104986, uint32_t(4)); });
return undefined;
}
// wet 13002
Value w7575(const Call& c) { (void)c;     Value K_51611 = c[0]; 
return ({ const Value t105282 = get(({ Value t105280 = get(K_51611, NM(389), SITE(69458)); element(t105280, get(K_51611, NM(390), SITE(69459))); }), NM(437), SITE(69460)); truthy(t105282) ? t105282 : get(({ Value t105281 = get(K_51611, NM(389), SITE(69461)); element(t105281, get(K_51611, NM(392), SITE(69462))); }), NM(437), SITE(69463)); });
}
// shop 13762
Value w7681(const Call& c) { Globals& G = *now_; (void)c;     Value K_52096 = c[0]; Value i_52097 = c[1]; Value B13_52098 = c[2]; Value T5_52099 = c[3]; 
Value P15_52100 = get(T5_52099, NM(663), SITE(70296)); const Value t106588 = ({ const Value t106587[] = {i_52097}; call(G.familyOf_589, undefined, t106587, uint32_t(1)); }); needObject(t106588); Value alp2_52101 = get(t106588, NM(646), SITE(70297)); Value wall5_52102 = get(t106588, NM(356), SITE(70298)); Value tile_52103 = get(t106588, NM(1675), SITE(70299)); Value ridge7_52104 = get(t106588, NM(1095), SITE(70300)); double e0_52105 = (truthy(alp2_52101) ? 6.4 : 5.5); Value door4_52106 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t106589 = K_52096; needObject(t106589); Value L3_52107 = get(t106589, NM(186), SITE(70301));
(void)({ const Value t106590 = B13_52098; ({ const Value t106591[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t106592[] = {wall5_52102}; call(P15_52100, undefined, t106592, uint32_t(1)); })}; invoke(t106590, NM(229), SITE(70302), t106591, uint32_t(5)); }); });
(void)({ const Value t106593 = B13_52098; ({ const Value t106594[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t106595[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_52100, undefined, t106595, uint32_t(1)); }), Value(false)}; invoke(t106593, NM(229), SITE(70303), t106594, uint32_t(6)); }); });
(void)({ const Value t106596 = B13_52098; ({ const Value t106597[] = {listed({listed({Value((-e0_52105)), Value(5.8)}), listed({Value(((-e0_52105) + 0.2)), ridge7_52104}), listed({Value((e0_52105 - 0.2)), ridge7_52104}), listed({Value(e0_52105), Value(5.8)})}), ({ const Value t106598[] = {tile_52103}; call(P15_52100, undefined, t106598, uint32_t(1)); })}; invoke(t106596, NM(293), SITE(70304), t106597, uint32_t(2)); }); });
(void)({ const Value t106599 = B13_52098; ({ const Value t106600[] = {Value(2.9), Value((num(ridge7_52104) - 0.4)), Value(0.8), Value(1.5), ({ const Value t106601[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_52100, undefined, t106601, uint32_t(1)); })}; invoke(t106599, NM(229), SITE(70305), t106600, uint32_t(5)); }); });
if (less(get(B13_52098, NM(250), SITE(70306)), Value(6.0), 1)) {
(void)({ const Value t106602 = B13_52098; ({ const Value t106603[] = {({ const Value t106606 = ({ const Value t106604 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t106605[] = {Value(function(w7683, "", 1, {ridge7_52104}, 2))}; invoke(t106604, NM(52), SITE(70307), t106605, uint32_t(1)); }); }); ({ const Value t106607[] = {Value(function(w7684, "", 1, {}, 2))}; invoke(t106606, NM(16), SITE(70308), t106607, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t106602, NM(261), SITE(70309), t106603, uint32_t(3)); }); });
}
(void)({ const Value t106608 = T5_52099; ({ const Value t106609[] = {B13_52098}; invoke(t106608, NM(435), SITE(70310), t106609, uint32_t(1)); }); });
{ double n3_52112 = 0.0;
for (; (n3_52112 < 3.0); (n3_52112 = (n3_52112 + 1.0))) {
{
double x_52113 = ((-3.9) + (n3_52112 * 3.1));
(void)({ const Value t106611 = B13_52098; ({ const Value t106612[] = {Value(x_52113), Value(3.95), Value(1.3), Value(1.35), ({ const Value t106613[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_52100, undefined, t106613, uint32_t(1)); })}; invoke(t106611, NM(229), SITE(70311), t106612, uint32_t(5)); }); });
(void)({ const Value t106614 = B13_52098; ({ const Value t106615[] = {Value((x_52113 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f7682(n3_52112, K_52096, P15_52100, L3_52107), Value(false)}; invoke(t106614, NM(229), SITE(70312), t106615, uint32_t(6)); }); });
(void)({ const Value t106616 = B13_52098; ({ const Value t106617[] = {listed({listed({listed({Value((x_52113 + 0.65)), Value(4.05)}), listed({Value((x_52113 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t106616, NM(261), SITE(70313), t106617, uint32_t(2)); }); });
for (Walk t106618(listed({Value((x_52113 - 0.5)), Value((x_52113 + 1.3))})); t106618.next();) { Value q2_52114 = t106618.now();
(void)({ const Value t106619 = B13_52098; ({ const Value t106620[] = {q2_52114, Value(3.95), Value(0.5), Value(1.35), ({ const Value t106621[] = {door4_52106}; call(P15_52100, undefined, t106621, uint32_t(1)); })}; invoke(t106619, NM(229), SITE(70314), t106620, uint32_t(5)); }); });
}
(void)({ const Value t106622 = B13_52098; ({ const Value t106623[] = {Value((x_52113 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t106624[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_52100, undefined, t106624, uint32_t(1)); })}; invoke(t106622, NM(229), SITE(70315), t106623, uint32_t(5)); }); });
{ double e_52115 = 0.0;
for (; (e_52115 < 6.0); (e_52115 = (e_52115 + 1.0))) {
(void)({ const Value t106626 = B13_52098; ({ const Value t106627[] = {Value(((x_52113 + 0.1) + (e_52115 * 0.24))), Value(3.95), Value(0.1), ({ const Value t106628[] = {(truthy(double(i32(e_52115) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_52100, undefined, t106628, uint32_t(1)); })}; invoke(t106626, NM(246), SITE(70316), t106627, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_52101)) {
{
(void)({ const Value t106629 = B13_52098; ({ const Value t106630[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t106631[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_52100, undefined, t106631, uint32_t(1)); })}; invoke(t106629, NM(229), SITE(70317), t106630, uint32_t(5)); }); });
if (less(get(B13_52098, NM(250), SITE(70318)), Value(6.0), 1)) {
(void)({ const Value t106632 = B13_52098; ({ const Value t106633[] = {({ const Value t106634 = global(NM(169), SITE(70319)); ({ const Value t106635[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w7685, "", 2, {}, 2))}; invoke(t106634, NM(125), SITE(70320), t106635, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t106632, NM(261), SITE(70321), t106633, uint32_t(3)); }); });
}
{ double e_52118 = 0.0;
for (; (e_52118 < 24.0); (e_52118 = (e_52118 + 1.0))) {
(void)({ const Value t106637 = B13_52098; ({ const Value t106638[] = {Value(((-4.6) + (e_52118 * 0.4))), Value((3.92 + (0.05 * double(i32(e_52118) & i32(1.0))))), Value(0.15), ({ const Value t106639[] = {(truthy(Jmod(e_52118, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_52100, undefined, t106639, uint32_t(1)); })}; invoke(t106637, NM(246), SITE(70322), t106638, uint32_t(4)); }); });
} }
for (Walk t106640(listed({Value((-4.8)), Value(4.65)})); t106640.next();) { Value x_52119 = t106640.now();
(void)({ const Value t106641 = B13_52098; ({ const Value t106642[] = {x_52119, Value(3.05), Value(0.15), Value(2.8), ({ const Value t106643[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_52100, undefined, t106643, uint32_t(1)); }), Value(false)}; invoke(t106641, NM(229), SITE(70323), t106642, uint32_t(6)); }); });
}
}
}
(void)({ const Value t106644 = B13_52098; ({ const Value t106645[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t106646[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_52100, undefined, t106646, uint32_t(1)); })}; invoke(t106644, NM(229), SITE(70324), t106645, uint32_t(5)); }); });
(void)({ const Value t106647 = B13_52098; ({ const Value t106648[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t106649[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_52100, undefined, t106649, uint32_t(1)); })}; invoke(t106647, NM(229), SITE(70325), t106648, uint32_t(5)); }); });
for (Walk t106650(listed({Value(5.6), Value(10.0)})); t106650.next();) { Value x_52120 = t106650.now();
{
bool open11_52121 = less(x_52120, Value(6.0), 0);
(void)({ const Value t106651 = B13_52098; ({ const Value t106652[] = {x_52120, Value(0.0), Value(3.6), Value(3.1), ({ const Value t106653[] = {(open11_52121 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door4_52106)}; call(P15_52100, undefined, t106653, uint32_t(1)); })}; invoke(t106651, NM(229), SITE(70326), t106652, uint32_t(5)); }); });
if (open11_52121) {
{
(void)({ const Value t106654 = B13_52098; ({ const Value t106655[] = {add(x_52120, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t106656[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_52100, undefined, t106656, uint32_t(1)); }), Value(false)}; invoke(t106654, NM(229), SITE(70327), t106655, uint32_t(6)); }); });
(void)({ const Value t106657 = B13_52098; ({ const Value t106658[] = {add(x_52120, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t106659[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_52100, undefined, t106659, uint32_t(1)); }), Value(false)}; invoke(t106657, NM(229), SITE(70328), t106658, uint32_t(6)); }); });
(void)({ const Value t106660 = B13_52098; ({ const Value t106661[] = {listed({listed({add(x_52120, Value(0.5)), Value(1.75)}), listed({add(x_52120, Value(0.55)), Value(2.1)}), listed({add(x_52120, Value(1.1)), Value(2.2)}), listed({add(x_52120, Value(1.4)), Value(2.6)}), listed({add(x_52120, Value(2.4)), Value(2.6)}), listed({add(x_52120, Value(2.75)), Value(2.2)}), listed({add(x_52120, Value(3.05)), Value(2.1)}), listed({add(x_52120, Value(3.05)), Value(1.75)})}), ({ const Value t106662[] = {({ Value t106663 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t106663, Jmod(num(get(i_52097, NM(131), SITE(70329))), 3.0)); })}; call(P15_52100, undefined, t106662, uint32_t(1)); })}; invoke(t106660, NM(293), SITE(70330), t106661, uint32_t(2)); }); });
for (Walk t106664(listed({add(x_52120, Value(1.0)), add(x_52120, Value(2.6))})); t106664.next();) { Value q2_52122 = t106664.now();
(void)({ const Value t106665 = B13_52098; ({ const Value t106666[] = {q2_52122, Value(1.75), Value(0.28), ({ const Value t106667[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_52100, undefined, t106667, uint32_t(1)); })}; invoke(t106665, NM(246), SITE(70331), t106666, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t106668 = B13_52098; ({ const Value t106669[] = {({ const Value t106670 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t106671[] = {Value(function(w7686, "", 1, {x_52120}, 2))}; invoke(t106670, NM(16), SITE(70332), t106671, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t106668, NM(261), SITE(70333), t106669, uint32_t(3)); }); });
}
}
}
(void)({ const Value t106672 = B13_52098; ({ const Value t106673[] = {TX(6585), Value(9.7), Value(3.36), Value(0.44), ({ const Value t106674 = K_52096; ({ const Value t106675[] = {({ const Value t106676[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_52100, undefined, t106676, uint32_t(1)); })}; invoke(t106674, NM(248), SITE(70334), t106675, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106672, NM(37), SITE(70335), t106673, uint32_t(7)); }); });
{ double q2_52124 = 0.0;
for (; (q2_52124 < 4.0); (q2_52124 = (q2_52124 + 1.0))) {
(void)({ const Value t106678 = B13_52098; ({ const Value t106679[] = {Value(14.6), Value((q2_52124 * 0.24)), Value(0.8), Value(0.24), ({ const Value t106680[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_52100, undefined, t106680, uint32_t(1)); })}; invoke(t106678, NM(229), SITE(70336), t106679, uint32_t(5)); }); });
} }
(void)({ const Value t106681 = B13_52098; ({ const Value t106682[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t106683[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_52100, undefined, t106683, uint32_t(1)); })}; invoke(t106681, NM(293), SITE(70337), t106682, uint32_t(2)); }); });
(void)({ const Value t106684 = B13_52098; ({ const Value t106685[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t106686[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_52100, undefined, t106686, uint32_t(1)); }), Value(false)}; invoke(t106684, NM(293), SITE(70338), t106685, uint32_t(3)); }); });
return undefined;
}
// function 13996
Value w7711(const Call& c) { (void)c;   const Value K_52237 = c.fn->held_()[0];  Value q2_52238 = c[0]; 
return ({ const Value t107039 = K_52237; ({ const Value t107040[] = {({ const Value t107041 = K_52237; ({ const Value t107042[] = {({ const Value t107043 = get(K_52237, NM(186), SITE(70558)); ({ const Value t107044[] = {q2_52238}; invoke(t107043, NM(282), SITE(70559), t107044, uint32_t(1)); }); }), get(get(K_52237, NM(186), SITE(70560)), NM(78), SITE(70561)), Value(0.14)}; invoke(t107041, NM(249), SITE(70562), t107042, uint32_t(3)); }); })}; invoke(t107039, NM(248), SITE(70563), t107040, uint32_t(1)); }); });
}
// P15 14513
Value f7751(double t_52481, Value z_52475, double z2_52477, Value i_52470, double up6_52476, Value K_52469, double w_52478) { Globals& G = *now_; 
Value Z6_52482 = ({ const Value t107648[] = {z_52475, Value(z2_52477), Value(t_52481)}; call(G.mix3_225, undefined, t107648, uint32_t(3)); }); Value X_52483 = ({ Value t107649 = add(get(i_52470, NM(77), SITE(71006)), Value(((up6_52476 * 150.0) * t_52481))); add(t107649, Value(((26.0 * std::sin(num(add(Value((t_52481 * 7.0)), get(i_52470, NM(131), SITE(71007)))))) * t_52481))); });
return listed({({ const Value t107650 = K_52469; ({ const Value t107651[] = {X_52483, Z6_52482}; invoke(t107650, NM(311), SITE(71008), t107651, uint32_t(2)); }); }), ({ const Value t107652 = K_52469; ({ const Value t107653[] = {add(({ const Value t107654 = get(K_52469, NM(78), SITE(71009)); ({ const Value t107655[] = {X_52483, Z6_52482}; invoke(t107654, NM(53), SITE(71010), t107655, uint32_t(2)); }); }), Value(1.0)), Z6_52482}; invoke(t107652, NM(312), SITE(71011), t107653, uint32_t(2)); }); }), Value((({ double t107656 = (w_52478 * num(get(K_52469, NM(196), SITE(71012)))); (t107656 / num(add(Z6_52482, get(K_52469, NM(300), SITE(71013))))); }) * (0.7 + (0.3 * std::cos((t_52481 * 5.0))))))});
}
// bees 15101
Value w7789(const Call& c) { (void)c;     Value K_52721 = c[0]; Value q2_52722 = c[1]; Value T5_52723 = c[2]; 
const Value t108325 = K_52721; needObject(t108325); Value c2_52724 = get(t108325, NM(154), SITE(71513)); const Value t108326 = T5_52723; needObject(t108326); Value x_52725 = get(t108326, NM(7), SITE(71514)); Value y_52726 = get(t108326, NM(8), SITE(71515)); Value m3_52727 = get(t108326, NM(250), SITE(71516));
(void)({ const Value t108327 = T5_52723; ({ const Value t108328[] = {x_52725, y_52726, Value(2.0)}; invoke(t108327, NM(330), SITE(71517), t108328, uint32_t(3)); }); });
(void)({ const Value t108331 = ({ const Value t108329 = T5_52723; ({ const Value t108330[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t108329, NM(176), SITE(71518), t108330, uint32_t(1)); }); }); set(c2_52724, NM(25), t108331, SITE(71519)); t108331; });
(void)({ const Value t108332 = c2_52724; ({ const Value t108333[] = {Value((num(x_52725) - (2.0 * num(m3_52727)))), Value((num(y_52726) - (1.62 * num(m3_52727)))), Value((3.9 * num(m3_52727))), Value((1.3 * num(m3_52727)))}; invoke(t108332, NM(44), SITE(71520), t108333, uint32_t(4)); }); });
for (Walk t108334(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t108334.next();) { Value a2_52728 = t108334.now();
(void)({ const Value t108335 = c2_52724; ({ const Value t108336[] = {add(x_52725, Value((num(a2_52728) * num(m3_52727)))), Value((num(y_52726) - (0.4 * num(m3_52727)))), Value((0.13 * num(m3_52727))), Value((0.4 * num(m3_52727)))}; invoke(t108335, NM(44), SITE(71521), t108336, uint32_t(4)); }); });
}
{ double b_52729 = 0.0;
for (; (b_52729 < 2.0); (b_52729 = (b_52729 + 1.0))) {
{ double e_52730 = 0.0;
for (; (e_52730 < 6.0); (e_52730 = (e_52730 + 1.0))) {
{
(void)({ const Value t108347 = ({ const Value t108339 = T5_52723; ({ const Value t108340[] = {({ Value t108346 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t108346, ({ double t108345 = Jmod(num(({ double t108342 = ({ double t108341 = (e_52730 * 3.0); (t108341 + (b_52729 * 2.0)); }); add(Value(t108342), get(q2_52722, NM(135), SITE(71522))); })), 5.0); (t108345 + ((Jmod(num(({ double t108344 = ({ double t108343 = (e_52730 * 3.0); (t108343 + (b_52729 * 2.0)); }); add(Value(t108344), get(q2_52722, NM(135), SITE(71523))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t108339, NM(176), SITE(71524), t108340, uint32_t(1)); }); }); set(c2_52724, NM(25), t108347, SITE(71525)); t108347; });
(void)({ const Value t108348 = get(T5_52723, NM(254), SITE(71526)); set(c2_52724, NM(173), t108348, SITE(71527)); t108348; });
(void)({ const double t108349 = 0.7; set(c2_52724, NM(177), Value(t108349), SITE(71528)); t108349; });
(void)({ const Value t108350 = c2_52724; invoke(t108350, NM(174), SITE(71529), nullptr, uint32_t(0)); });
(void)({ const Value t108351 = c2_52724; ({ const Value t108352[] = {add(x_52725, Value((((e_52730 - 3.0) * 0.62) * num(m3_52727)))), Value((num(y_52726) - ((0.95 + (b_52729 * 0.62)) * num(m3_52727)))), Value((0.58 * num(m3_52727))), Value((0.56 * num(m3_52727)))}; invoke(t108351, NM(229), SITE(71530), t108352, uint32_t(4)); }); });
(void)({ const Value t108353 = c2_52724; invoke(t108353, NM(176), SITE(71531), nullptr, uint32_t(0)); });
(void)({ const Value t108354 = c2_52724; invoke(t108354, NM(178), SITE(71532), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t108357 = ({ const Value t108355 = T5_52723; ({ const Value t108356[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t108355, NM(176), SITE(71533), t108356, uint32_t(1)); }); }); set(c2_52724, NM(25), t108357, SITE(71534)); t108357; });
(void)({ const Value t108358 = c2_52724; invoke(t108358, NM(174), SITE(71535), nullptr, uint32_t(0)); });
(void)({ const Value t108359 = c2_52724; ({ const Value t108360[] = {Value((num(x_52725) - (2.25 * num(m3_52727)))), Value((num(y_52726) - (1.56 * num(m3_52727))))}; invoke(t108359, NM(181), SITE(71536), t108360, uint32_t(2)); }); });
(void)({ const Value t108361 = c2_52724; ({ const Value t108362[] = {add(x_52725, Value((2.15 * num(m3_52727)))), Value((num(y_52726) - (1.56 * num(m3_52727))))}; invoke(t108361, NM(180), SITE(71537), t108362, uint32_t(2)); }); });
(void)({ const Value t108363 = c2_52724; ({ const Value t108364[] = {add(x_52725, Value((1.95 * num(m3_52727)))), Value((num(y_52726) - (1.86 * num(m3_52727))))}; invoke(t108363, NM(180), SITE(71538), t108364, uint32_t(2)); }); });
(void)({ const Value t108365 = c2_52724; ({ const Value t108366[] = {Value((num(x_52725) - (2.05 * num(m3_52727)))), Value((num(y_52726) - (1.86 * num(m3_52727))))}; invoke(t108365, NM(180), SITE(71539), t108366, uint32_t(2)); }); });
(void)({ const Value t108367 = c2_52724; invoke(t108367, NM(179), SITE(71540), nullptr, uint32_t(0)); });
(void)({ const Value t108368 = c2_52724; invoke(t108368, NM(176), SITE(71541), nullptr, uint32_t(0)); });
(void)({ const Value t108369 = c2_52724; invoke(t108369, NM(178), SITE(71542), nullptr, uint32_t(0)); });
(void)({ const Value t108370 = K_52721; ({ const Value t108371[] = {add(get(q2_52722, NM(77), SITE(71543)), Value(2.9)), get(q2_52722, NM(133), SITE(71544)), made(SHAPE(1298), {TX(6606), TX(6606), Value(2.0), TX(6606), TX(666), Value((-1.0))})}; invoke(t108370, NM(151), SITE(71545), t108371, uint32_t(3)); }); });
return undefined;
}
// snowman 15195
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     Value K_52771 = c[0]; Value q2_52772 = c[1]; Value T5_52773 = c[2]; 
const Value t108510 = K_52771; needObject(t108510); Value c2_52774 = get(t108510, NM(154), SITE(71644)); Value css12_52775 = get(t108510, NM(248), SITE(71645)); Value L3_52776 = get(t108510, NM(186), SITE(71646)); const Value t108511 = T5_52773; needObject(t108511); Value x_52777 = get(t108511, NM(7), SITE(71647)); Value y_52778 = get(t108511, NM(8), SITE(71648)); Value m3_52779 = get(t108511, NM(250), SITE(71649));
(void)({ const Value t108512 = T5_52773; ({ const Value t108513[] = {x_52777, y_52778, Value(0.7)}; invoke(t108512, NM(330), SITE(71650), t108513, uint32_t(3)); }); });
(void)({ const Value t108517 = ({ const Value t108514[] = {({ const Value t108515 = K_52771; ({ const Value t108516[] = {get(L3_52776, NM(78), SITE(71651)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_52776, NM(278), SITE(71652))))))}; invoke(t108515, NM(249), SITE(71653), t108516, uint32_t(3)); }); })}; call(css12_52775, undefined, t108514, uint32_t(1)); }); set(c2_52774, NM(25), t108517, SITE(71654)); t108517; });
(void)({ const Value t108518 = get(T5_52773, NM(254), SITE(71655)); set(c2_52774, NM(173), t108518, SITE(71656)); t108518; });
(void)({ const double t108519 = 0.9; set(c2_52774, NM(177), Value(t108519), SITE(71657)); t108519; });
for (Walk t108520(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t108520.next();) { const Value t108521 = listOf(t108520.now()); Value b_52780 = element(t108521, 0.0); Value r_52781 = element(t108521, 1.0);
{
(void)({ const Value t108522 = c2_52774; invoke(t108522, NM(174), SITE(71658), nullptr, uint32_t(0)); });
(void)({ const Value t108523 = c2_52774; ({ const Value t108524[] = {x_52777, Value((num(y_52778) - (num(b_52780) * num(m3_52779)))), Value((num(r_52781) * num(m3_52779))), Value(0.0), Value(G.TAU11_637)}; invoke(t108523, NM(190), SITE(71659), t108524, uint32_t(5)); }); });
(void)({ const Value t108525 = c2_52774; invoke(t108525, NM(176), SITE(71660), nullptr, uint32_t(0)); });
(void)({ const Value t108526 = c2_52774; invoke(t108526, NM(178), SITE(71661), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108529 = ({ const Value t108527 = T5_52773; ({ const Value t108528[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t108527, NM(176), SITE(71662), t108528, uint32_t(1)); }); }); set(c2_52774, NM(25), t108529, SITE(71663)); t108529; });
(void)({ const Value t108530 = c2_52774; invoke(t108530, NM(174), SITE(71664), nullptr, uint32_t(0)); });
(void)({ const Value t108531 = c2_52774; ({ const Value t108532[] = {x_52777, Value((num(y_52778) - (1.86 * num(m3_52779))))}; invoke(t108531, NM(181), SITE(71665), t108532, uint32_t(2)); }); });
(void)({ const Value t108533 = c2_52774; ({ const Value t108534[] = {add(x_52777, Value((0.38 * num(m3_52779)))), Value((num(y_52778) - (1.8 * num(m3_52779))))}; invoke(t108533, NM(180), SITE(71666), t108534, uint32_t(2)); }); });
(void)({ const Value t108535 = c2_52774; ({ const Value t108536[] = {x_52777, Value((num(y_52778) - (1.77 * num(m3_52779))))}; invoke(t108535, NM(180), SITE(71667), t108536, uint32_t(2)); }); });
(void)({ const Value t108537 = c2_52774; invoke(t108537, NM(176), SITE(71668), nullptr, uint32_t(0)); });
(void)({ const Value t108538 = TX(309); set(c2_52774, NM(25), t108538, SITE(71669)); t108538; });
(void)({ const Value t108539 = c2_52774; ({ const Value t108540[] = {Value((num(x_52777) - (0.28 * num(m3_52779)))), Value((num(y_52778) - (2.14 * num(m3_52779)))), Value((0.56 * num(m3_52779))), Value((0.08 * num(m3_52779)))}; invoke(t108539, NM(44), SITE(71670), t108540, uint32_t(4)); }); });
(void)({ const Value t108541 = c2_52774; ({ const Value t108542[] = {Value((num(x_52777) - (0.2 * num(m3_52779)))), Value((num(y_52778) - (2.5 * num(m3_52779)))), Value((0.4 * num(m3_52779))), Value((0.38 * num(m3_52779)))}; invoke(t108541, NM(44), SITE(71671), t108542, uint32_t(4)); }); });
for (Walk t108543(listed({Value(1.15), Value(1.38)})); t108543.next();) { Value b_52782 = t108543.now();
(void)({ const Value t108544 = c2_52774; ({ const Value t108545[] = {add(x_52777, Value((0.02 * num(m3_52779)))), Value((num(y_52778) - (num(b_52782) * num(m3_52779)))), Value(1.5), Value(1.5)}; invoke(t108544, NM(44), SITE(71672), t108545, uint32_t(4)); }); });
}
if (less(get(get(K_52771, NM(186), SITE(71673)), NM(367), SITE(71674)), Value((-2.0)), 1)) {
{
(void)({ const Value t108546 = K_52771; ({ const Value t108547[] = {add(get(q2_52772, NM(77), SITE(71675)), Value(1.6)), get(q2_52772, NM(133), SITE(71676)), ({ const Value t108548[] = {K_52771, get(q2_52772, NM(135), SITE(71677)), made(SHAPE(4), {TX(666), Value((-1.0))})}; call(G.kid_655, undefined, t108548, uint32_t(3)); })}; invoke(t108546, NM(151), SITE(71678), t108547, uint32_t(3)); }); });
(void)({ const Value t108549 = K_52771; ({ const Value t108550[] = {Value((num(get(q2_52772, NM(77), SITE(71679))) - 1.5)), get(q2_52772, NM(133), SITE(71680)), ({ const Value t108551[] = {K_52771, add(get(q2_52772, NM(135), SITE(71681)), Value(1.0)), made(SHAPE(4), {TX(1015), Value(1.0)})}; call(G.kid_655, undefined, t108551, uint32_t(3)); })}; invoke(t108549, NM(151), SITE(71682), t108550, uint32_t(3)); }); });
}
}
return undefined;
}
// conveyor 16628
Value w7866(const Call& c) { Globals& G = *now_; (void)c;     Value K_53426 = c[0]; Value i_53427 = c[1]; Value T5_53428 = c[2]; 
Value P15_53429 = f128(K_53426, T5_53428, made(SHAPE(209), {Value((less(({ const Value t110645 = T5_53428; ({ const Value t110646[] = {Value(1.0)}; invoke(t110645, NM(152), SITE(73086), t110646, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_53430 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_53432 = 26.0; double a0_53433 = (-250.0); double a1_53434 = 250.0; Value up6_53435 = Value(array()); Value lo_53436 = Value(array());
{ double e_53438 = 0.0;
for (; (e_53438 <= n3_53432); (e_53438 = (e_53438 + 1.0))) {
{
Value a2_53439 = ({ const Value t110648[] = {Value(a0_53433), Value(a1_53434), Value((e_53438 / n3_53432))}; call(G.mix3_225, undefined, t110648, uint32_t(3)); });
(void)({ const Value t110649 = up6_53435; ({ const Value t110650[] = {listed({a2_53439, Value((f7867(a2_53439) + 11.0))})}; invoke(t110649, NM(2), SITE(73087), t110650, uint32_t(1)); }); });
(void)({ const Value t110651 = lo_53436; ({ const Value t110652[] = {listed({a2_53439, Value((f7867(a2_53439) - 3.0))})}; invoke(t110651, NM(2), SITE(73088), t110652, uint32_t(1)); }); });
}
} }
(void)({ const Value t110653 = P15_53429; ({ const Value t110654[] = {up6_53435, lo_53436, Value(40.0), q2_53430, Value(0.9)}; invoke(t110653, NM(271), SITE(73089), t110654, uint32_t(5)); }); });
(void)({ const Value t110655 = P15_53429; ({ const Value t110656[] = {listed({up6_53435, lo_53436, ({ const Value t110657 = up6_53435; ({ const Value t110658[] = {Value(function(w7868, "", 1, {}, 2))}; invoke(t110657, NM(16), SITE(73090), t110658, uint32_t(1)); }); })}), q2_53430, Value(Jmax(1.1, (2.0 * num(get(T5_53428, NM(250), SITE(73091))))))}; invoke(t110655, NM(261), SITE(73092), t110656, uint32_t(3)); }); });
for (Walk t110659(listed({Value((-140.0)), Value(110.0)})); t110659.next();) { Value a2_53442 = t110659.now();
{
(void)({ const Value t110660 = P15_53429; ({ const Value t110661[] = {listed({listed({Value((num(a2_53442) - 24.0)), Value(0.0)}), listed({Value((num(a2_53442) - 4.0)), Value((f7867(a2_53442) - 3.0))})}), listed({listed({add(a2_53442, Value(24.0)), Value(0.0)}), listed({add(a2_53442, Value(4.0)), Value((f7867(a2_53442) - 3.0))})}), Value(5.0), q2_53430, Value(1.2)}; invoke(t110660, NM(271), SITE(73093), t110661, uint32_t(5)); }); });
(void)({ const Value t110662 = P15_53429; ({ const Value t110663[] = {Value((num(a2_53442) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t110662, NM(107), SITE(73094), t110663, uint32_t(5)); }); });
}
}
(void)({ const Value t110664 = P15_53429; ({ const Value t110665[] = {Value(250.0), Value((f7867(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_53430}; invoke(t110664, NM(262), SITE(73095), t110665, uint32_t(6)); }); });
(void)({ const Value t110666 = P15_53429; ({ const Value t110667[] = {Value((a0_53433 - 20.0)), Value((f7867(Value(a0_53433)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t110666, NM(107), SITE(73096), t110667, uint32_t(5)); }); });
(void)({ const Value t110668 = P15_53429; ({ const Value t110669[] = {Value((a0_53433 - 18.0)), Value((f7867(Value(a0_53433)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_53427, NM(131), SITE(73097)), made(SHAPE(453), {Value(1.0)})}; invoke(t110668, NM(269), SITE(73098), t110669, uint32_t(10)); }); });
(void)({ const Value t110670 = P15_53429; ({ const Value t110671[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t110670, NM(260), SITE(73099), t110671, uint32_t(2)); }); });
{ double e_53443 = 0.0;
for (; (e_53443 < 12.0); (e_53443 = (e_53443 + 1.0))) {
(void)({ const Value t110673 = P15_53429; ({ const Value t110674[] = {({ const Value t110675[] = {Value(a0_53433), Value(a1_53434), Value((e_53443 / 11.0))}; call(G.mix3_225, undefined, t110675, uint32_t(3)); }), Value((f7867(({ const Value t110676[] = {Value(a0_53433), Value(a1_53434), Value((e_53443 / 11.0))}; call(G.mix3_225, undefined, t110676, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t110673, NM(272), SITE(73100), t110674, uint32_t(6)); }); });
} }
(void)({ const Value t110677 = P15_53429; ({ const Value t110678[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110677, NM(272), SITE(73101), t110678, uint32_t(4)); }); });
return undefined;
}
// function 16636
Value w7868(const Call& c) { (void)c;     const Value t110679 = listOf(c[0]); Value a2_53440 = element(t110679, 0.0); Value b_53441 = element(t110679, 1.0); 
return listed({a2_53440, Value((num(b_53441) - 7.0))});
}
// stripes 18589
Value w8025(const Call& c) { (void)c;     Value P15_54289 = c[0]; Value a2_54290 = c[1]; Value b_54291 = c[2]; Value w_54292 = c[3]; Value d_54293 = c[4]; Value h4_54294 = c[5]; Value n3_54295 = c[6]; Value q1_54296 = c[7]; Value q2_54297 = c[8]; 
{ double e_54298 = 0.0;
for (; less(Value(e_54298), n3_54295, 0); (e_54298 = (e_54298 + 1.0))) {
(void)({ const Value t112783 = P15_54289; ({ const Value t112784[] = {listed({listed({add(a2_54290, Value(((num(w_54292) * e_54298) / num(n3_54295)))), add(b_54291, h4_54294)}), listed({add(a2_54290, Value(((num(w_54292) * (e_54298 + 1.0)) / num(n3_54295)))), add(b_54291, h4_54294)}), listed({Value(({ double t112786 = (num(a2_54290) - num(d_54293)); (t112786 + (({ Value t112785 = add(w_54292, Value((2.0 * num(d_54293)))); (num(t112785) * (e_54298 + 1.0)); }) / num(n3_54295))); })), b_54291}), listed({Value(({ double t112788 = (num(a2_54290) - num(d_54293)); (t112788 + (({ Value t112787 = add(w_54292, Value((2.0 * num(d_54293)))); (num(t112787) * e_54298); }) / num(n3_54295))); })), b_54291})}), (truthy(double(i32(e_54298) & i32(1.0))) ? q1_54296 : q2_54297), Value(false)}; invoke(t112783, NM(260), SITE(74415), t112784, uint32_t(3)); }); });
} }
return undefined;
}
// function 21152
Value w8161(const Call& c) { (void)c;   const Value a2_54967 = c.fn->held_()[0]; const Value b_54968 = c.fn->held_()[1]; const Value n3_54969 = c.fn->held_()[2];  Value __54970 = c[0]; Value i_54971 = c[1]; 
return glue({TX(1694), ({ const Value t114399 = add(a2_54967, Value((((num(b_54968) - num(a2_54967)) * num(i_54971)) / num(n3_54969)))); ({ const Value t114400[] = {Value(2.0)}; invoke(t114399, NM(189), SITE(75334), t114400, uint32_t(1)); }); }), TX(6714)});
}
// skis 21233
Value w8169(const Call& c) { (void)c;     Value c2_54982 = c[0]; Value a2_54983 = c[1]; Value b_54984 = c[2]; Value y_54985 = c[3]; 
for (Walk t114416(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t114416.next();) { const Value t114417 = listOf(t114416.now()); Value u_54986 = element(t114417, 0.0); Value d_54987 = element(t114417, 1.0);
{
(void)({ const Value t114418 = c2_54982; ({ const Value t114419[] = {add(Value((num(a2_54983) - 0.1)), d_54987), add(add(y_54985, Value(0.1)), u_54986)}; invoke(t114418, NM(181), SITE(75347), t114419, uint32_t(2)); }); });
(void)({ const Value t114420 = c2_54982; ({ const Value t114421[] = {Value((num(add(b_54984, Value(0.25))) - num(d_54987))), add(add(y_54985, Value(0.1)), u_54986)}; invoke(t114420, NM(180), SITE(75348), t114421, uint32_t(2)); }); });
(void)({ const Value t114422 = c2_54982; ({ const Value t114423[] = {Value((num(add(b_54984, Value(0.4))) - num(d_54987))), add(add(y_54985, Value(0.1)), u_54986), Value((num(add(b_54984, Value(0.46))) - num(d_54987))), add(add(y_54985, Value(0.2)), u_54986)}; invoke(t114422, NM(227), SITE(75349), t114423, uint32_t(4)); }); });
}
}
(void)({ const Value t114424 = c2_54982; ({ const Value t114425[] = {add(a2_54983, Value(0.3)), y_54985}; invoke(t114424, NM(181), SITE(75350), t114425, uint32_t(2)); }); });
(void)({ const Value t114426 = c2_54982; ({ const Value t114427[] = {add(a2_54983, Value(0.3)), add(y_54985, Value(0.26))}; invoke(t114426, NM(180), SITE(75351), t114427, uint32_t(2)); }); });
(void)({ const Value t114428 = c2_54982; ({ const Value t114429[] = {Value((num(b_54984) - 0.2)), y_54985}; invoke(t114428, NM(181), SITE(75352), t114429, uint32_t(2)); }); });
(void)({ const Value t114430 = c2_54982; ({ const Value t114431[] = {Value((num(b_54984) - 0.2)), add(y_54985, Value(0.26))}; invoke(t114430, NM(180), SITE(75353), t114431, uint32_t(2)); }); });
return undefined;
}
// wait 21867
Value w8188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55042 = c[0]; 
return Value(({ Value t114552 = get(q2_55042, NM(1574), SITE(75423)); (num(t114552) - ({ double t114551 = (num(({ const Value t114549 = get(q2_55042, NM(2491), SITE(75424)); truthy(t114549) ? t114549 : get(q2_55042, NM(1574), SITE(75425)); })) * 0.9); (t114551 * std::log((1.0 - (0.97 * num(({ const Value t114550 = self; invoke(t114550, NM(1295), SITE(75426), nullptr, uint32_t(0)); })))))); })); }));
}
// honk 21881
Value w8191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55046 = c[0]; Value how_55047 = c[1]; Value why_55048 = c[2]; 
Value c2_55049 = ({ const Value t114563[] = {o_55046}; call(G.classOf_877, undefined, t114563, uint32_t(1)); });
if (truthy(({ const Value t114564 = G.SILENT_876; ({ const Value t114565[] = {get(o_55046, NM(158), SITE(75444))}; invoke(t114564, NM(57), SITE(75445), t114565, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_55050 = ({ const Value t114569 = ({ Value t114567; t114567 = ({ const Value t114568 = get(get(self, NM(1182), SITE(75446)), NM(1573), SITE(75447)); if (t114568.none()) goto L114566; element(t114568, c2_55049); }); L114566: t114567; }); truthy(t114569) ? t114569 : element(G.SETS_874, c2_55049); });
Value name_55051 = element(own9_55050, ({ Value t114570 = get(o_55046, NM(49), SITE(75448)); Jmod(num(t114570), num(lengthOf(own9_55050, SITE(75449)))); }));
if (({ Value t114571 = name_55051; equal(t114571, get(self, NM(1297), SITE(75450))); })) {
(void)(name_55051 = element(own9_55050, ({ Value t114572 = add(get(o_55046, NM(49), SITE(75451)), Value(1.0)); Jmod(num(t114572), num(lengthOf(own9_55050, SITE(75452)))); })));
}
if (({ Value t114573 = name_55051; equal(t114573, get(self, NM(1297), SITE(75453))); })) {
return Value(false);
}
if (truthy(({ const Value t114577 = ({ const bool t114576 = (equal(c2_55049, TX(1339)) && equal(how_55047, Value(G.LONG_882))); !t114576 ? Value(t114576) : ({ const Value t114574 = own9_55050; ({ const Value t114575[] = {TX(6720)}; invoke(t114574, NM(292), SITE(75454), t114575, uint32_t(1)); }); }); }); !truthy(t114577) ? t114577 : Value(!equal(get(self, NM(1297), SITE(75455)), TX(6720))); }))) {
(void)(name_55051 = TX(6720));
}
(void)({ const Value t114578 = name_55051; set(self, NM(1297), t114578, SITE(75456)); t114578; });
(void)({ Value t114581 = get(self, NM(1867), SITE(75458)); ({ const Value t114580 = add(({ const Value t114579 = element(get(self, NM(1867), SITE(75457)), why_55048); truthy(t114579) ? t114579 : Value(0.0); }), Value(1.0)); put(t114581, why_55048, t114580); t114580; }); });
(void)({ const Value t114582 = get(self, NM(550), SITE(75459)); ({ const Value t114583[] = {made(SHAPE(1355), {TX(342), ({ Value t114584 = G.number_872; element(t114584, name_55051); }), name_55051, how_55047, Value(({ Value t114585 = get(o_55046, NM(77), SITE(75460)); (num(t114585) - num(get(get(self, NM(550), SITE(75461)), NM(77), SITE(75462)))); })), ({ const Value t114586 = self; ({ const Value t114587[] = {o_55046}; invoke(t114586, NM(109), SITE(75463), t114587, uint32_t(1)); }); }), Value(({ Value t114588 = get(o_55046, NM(182), SITE(75464)); (num(t114588) * num(get(o_55046, NM(139), SITE(75465)))); })), why_55048}), Value(true)}; invoke(t114582, NM(2), SITE(75466), t114583, uint32_t(2)); }); });
return Value(true);
}
// function 22962
Value w8285(const Call& c) { (void)c;   const Value s2_55469 = c.fn->held_()[0];  Value o_55470 = c[0]; 
return ({ const Value t115742 = ({ const Value t115740 = ({ const bool t115738 = (less(get(o_55470, NM(139), SITE(76717)), Value(0.0), 1) && !truthy(get(o_55470, NM(541), SITE(76718)))); !t115738 ? Value(t115738) : ({ const Value t115737 = get(o_55470, NM(537), SITE(76719)); truthy(t115737) ? t115737 : Value(less(get(o_55470, NM(53), SITE(76720)), Value(0.3), 1)); }); }); !truthy(t115740) ? t115740 : Value(({ Value t115739 = get(o_55470, NM(77), SITE(76721)); less(t115739, Value((num(s2_55469) - 220.0)), 1); })); }); !truthy(t115742) ? t115742 : Value(({ Value t115741 = get(o_55470, NM(77), SITE(76722)); less(t115741, add(s2_55469, Value(300.0)), 0); })); });
}
// want 23950
Value w8385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55980 = c[0]; Value s2_55981 = c[1]; Value v_55982 = c[2]; Value N8_55983 = c[3]; 
Value T5_55984 = get(self, NM(550), SITE(77888));
(void)({ const Value t116934 = self; ({ const Value t116935[] = {s2_55981, v_55982, N8_55983}; invoke(t116934, NM(428), SITE(77889), t116935, uint32_t(3)); }); });
(void)({ const Value t116936 = self; invoke(t116936, NM(463), SITE(77890), nullptr, uint32_t(0)); });
(void)({ const Value t116937 = self; ({ const Value t116938[] = {dt_55980, s2_55981, v_55982, N8_55983}; invoke(t116937, NM(2819), SITE(77891), t116938, uint32_t(4)); }); });
Value q2_55985 = get(T5_55984, NM(485), SITE(77892)); Value me_55986 = ({ const Value t116939 = self; ({ const Value t116940[] = {get(T5_55984, NM(951), SITE(77893))}; invoke(t116939, NM(8), SITE(77894), t116940, uint32_t(1)); }); }); Value goal_55987 = ({ const Value t116941 = self; ({ const Value t116942[] = {get(self, NM(537), SITE(77895))}; invoke(t116941, NM(8), SITE(77896), t116942, uint32_t(1)); }); });
Value to_55988 = goal_55987;
Value G17_55989 = get(self, NM(318), SITE(77897));
if (truthy(({ const Value t116949 = G17_55989; !truthy(t116949) ? t116949 : Value((((({ Value t116943 = get(T5_55984, NM(148), SITE(77898)); less(t116943, get(G17_55989, NM(894), SITE(77899)), 1); }) || !truthy(({ const Value t116944 = get(T5_55984, NM(198), SITE(77900)); ({ const Value t116945[] = {get(G17_55989, NM(137), SITE(77901))}; invoke(t116944, NM(292), SITE(77902), t116945, uint32_t(1)); }); }))) || ({ Value t116947 = get(get(G17_55989, NM(137), SITE(77903)), NM(77), SITE(77904)); less(t116947, Value(((num(s2_55981) - (num(({ Value t116946 = get(get(G17_55989, NM(137), SITE(77905)), NM(58), SITE(77906)); add(t116946, get(T5_55984, NM(58), SITE(77907))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t116948 = get(self, NM(537), SITE(77908)); !equal(t116948, get(G17_55989, NM(537), SITE(77909))); }))); }))) {
(void)({ const Value t116950 = null; set(self, NM(318), t116950, SITE(77910)); t116950; });
}
if (truthy(get(self, NM(318), SITE(77911)))) {
{
(void)(to_55988 = Value(({ Value t116951 = to_55988; Jmax(num(t116951), num(get(G17_55989, NM(53), SITE(77912)))); })));
(void)({ const bool t116952 = true; set(T5_55984, NM(976), Value(t116952), SITE(77913)); t116952; });
(void)({ const double t116953 = 0.0; set(self, NM(2818), Value(t116953), SITE(77914)); t116953; });
}
}
if (less(get(self, NM(2818), SITE(77915)), Value(0.0), 1)) {
{
(void)({ const Value t116954 = self; const Value t116956 = get(t116954, NM(2818), SITE(77916)); const double t116957 = (num(t116956) - num(dt_55980)); set(t116954, NM(2818), Value(t116957), SITE(77917)); t116957; });
if (!truthy(get(self, NM(158), SITE(77918)))) {
(void)(to_55988 = Value(({ Value t116958 = to_55988; Jmin(num(t116958), (num(get(q2_55985, NM(140), SITE(77919))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(603), SITE(77920)), null) && equal(get(self, NM(158), SITE(77921)), null)) && ({ Value t116959 = get(T5_55984, NM(951), SITE(77922)); less(t116959, Value((num(get(q2_55985, NM(140), SITE(77923))) - 0.5)), 1); }))) {
(void)({ const bool t116960 = true; set(T5_55984, NM(976), Value(t116960), SITE(77924)); t116960; });
}
for (Walk t116961(get(T5_55984, NM(198), SITE(77925))); t116961.next();) { Value o_55992 = t116961.now();
if (((less(get(o_55992, NM(139), SITE(77926)), Value(0.0), 1) && !truthy(get(o_55992, NM(541), SITE(77927)))) && (std::fabs((num(to_55988) - num(me_55986))) > 0.05))) {
{
Value NEAR6_55993 = ({ const Value t116962 = self; ({ const Value t116963[] = {o_55992}; invoke(t116962, NM(212), SITE(77928), t116963, uint32_t(1)); }); }); double d_55994 = (num(get(o_55992, NM(77), SITE(77929))) - num(s2_55981)); double half5_55995 = (num(({ Value t116964 = get(o_55992, NM(58), SITE(77930)); add(t116964, get(T5_55984, NM(58), SITE(77931))); })) / 2.0); double g_55996 = (d_55994 - half5_55995); double rel_55997 = (num(v_55982) - num(get(o_55992, NM(182), SITE(77932)))); double lat2_55998 = std::fabs((num(get(o_55992, NM(53), SITE(77933))) - num(me_55986)));
if (((((d_55994 < 0.0) || (rel_55997 < 4.0)) || (less(Value(std::fabs(({ Value t116966 = ({ const Value t116965 = get(o_55992, NM(2782), SITE(77934)); !t116965.none() ? t116965 : get(o_55992, NM(53), SITE(77935)); }); (num(t116966) - num(to_55988)); }))), NEAR6_55993, 1) && ((({ Value t116967 = get(o_55992, NM(2782), SITE(77936)); equal(t116967, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t116968 = get(o_55992, NM(53), SITE(77937)); (num(t116968) - num(to_55988)); }))), NEAR6_55993, 3)) || less(({ const Value t116969 = get(self, NM(631), SITE(77938)); ({ const Value t116970[] = {o_55992, Value(({ double t116972 = (num(NEAR6_55993) - std::fabs(({ Value t116971 = get(o_55992, NM(53), SITE(77939)); (num(t116971) - num(to_55988)); }))); (t116972 * G.LANE_232); }))}; invoke(t116969, NM(2570), SITE(77940), t116970, uint32_t(2)); }); }), Value((Jmax(0.0, g_55996) / rel_55997)), 0)))) || ((lat2_55998 < (num(NEAR6_55993) - 0.1)) && ({ Value t116973 = get(o_55992, NM(2782), SITE(77941)); equal(t116973, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_55999 = (((Jmax(0.0, g_55996) + (2.0 * half5_55995)) + 1.0) / rel_55997);
if ((((pass2_55999 > 3.0) || ((g_55996 / rel_55997) > 1.2)) || (({ Value t116974 = get(o_55992, NM(2782), SITE(77942)); equal(t116974, ({ 0.0; undefined; })); }) && (((lat2_55998 - num(NEAR6_55993)) / 1.2) > pass2_55999)))) {
continue;
}
(void)(to_55988 = Value((less(to_55988, me_55986, 1) ? ({ Value t116975 = to_55988; Jmin(num(t116975), Jmax(num(me_55986), ((num(get(o_55992, NM(53), SITE(77943))) - num(NEAR6_55993)) - 0.04))); }) : ({ Value t116976 = to_55988; Jmax(num(t116976), Jmin(num(me_55986), num(add(add(get(o_55992, NM(53), SITE(77944)), NEAR6_55993), Value(0.04))))); }))));
if (less(Value(lat2_55998), NEAR6_55993, 0)) {
(void)(to_55988 = me_55986);
}
}
}
}
bool gives_55990 = false;
for (Walk t116977(get(T5_55984, NM(198), SITE(77945))); t116977.next();) { Value o_56000 = t116977.now();
if ((less(get(o_56000, NM(139), SITE(77946)), Value(0.0), 0) && ({ Value t116978 = get(o_56000, NM(2820), SITE(77947)); !equal(t116978, ({ 0.0; undefined; })); }))) {
{
if (({ Value t116980 = get(o_56000, NM(77), SITE(77948)); less(t116980, Value((num(s2_55981) - (num(({ Value t116979 = get(o_56000, NM(58), SITE(77949)); add(t116979, get(T5_55984, NM(58), SITE(77950))); })) / 2.0))), 0); })) {
(void)({ const Value t116981 = ({ 0.0; undefined; }); set(o_56000, NM(2820), t116981, SITE(77951)); t116981; });
} else {
if (({ double t116984 = (num(get(o_56000, NM(77), SITE(77952))) - num(s2_55981)); (t116984 < ({ double t116983 = (num(({ Value t116982 = get(o_56000, NM(58), SITE(77953)); add(t116982, get(T5_55984, NM(58), SITE(77954))); })) / 2.0); (t116983 + (num(add(v_55982, get(o_56000, NM(182), SITE(77955)))) * 2.2)); })); })) {
(void)(gives_55990 = true);
}
}
}
}
}
{ double pass2_56001 = 0.0; bool found2_56002 = false;
for (; ((gives_55990 && !found2_56002) && (pass2_56001 < 3.0)); (pass2_56001 = (pass2_56001 + 1.0))) {
{
Value no_56003 = Value(array());
for (Walk t116986(get(T5_55984, NM(198), SITE(77956))); t116986.next();) { Value o_56007 = t116986.now();
{
if (truthy(({ const Value t116989 = ({ const Value t116988 = get(o_56007, NM(541), SITE(77957)); truthy(t116988) ? t116988 : Value((((pass2_56001 > 0.0) && less(get(o_56007, NM(139), SITE(77958)), Value(0.0), 0)) && ({ Value t116987 = get(o_56007, NM(2820), SITE(77959)); equal(t116987, ({ 0.0; undefined; })); }))); }); truthy(t116989) ? t116989 : Value(((pass2_56001 > 1.0) && less(get(o_56007, NM(139), SITE(77960)), Value(0.0), 1))); }))) {
continue;
}
double d_56008 = (num(get(o_56007, NM(77), SITE(77961))) - num(s2_55981)); double half5_56009 = (num(({ Value t116990 = get(o_56007, NM(58), SITE(77962)); add(t116990, get(T5_55984, NM(58), SITE(77963))); })) / 2.0); double u_56010 = (num(v_55982) - ({ Value t116991 = get(o_56007, NM(182), SITE(77964)); (num(t116991) * num(get(o_56007, NM(139), SITE(77965)))); }));
if (((d_56008 < ((-half5_56009) - 0.5)) || (d_56008 > (half5_56009 + (less(get(o_56007, NM(139), SITE(77966)), Value(0.0), 0) ? (u_56010 * 2.2) : Jmax(1.0, (u_56010 * 1.4))))))) {
continue;
}
double n3_56011 = (num(({ const Value t116992 = self; ({ const Value t116993[] = {o_56007}; invoke(t116992, NM(212), SITE(77967), t116993, uint32_t(1)); }); })) - 0.03); Value y_56012 = ({ const Value t116994 = self; ({ const Value t116995[] = {o_56007}; invoke(t116994, NM(956), SITE(77968), t116995, uint32_t(1)); }); }); Value w_56013 = (less(get(o_56007, NM(139), SITE(77982)), Value(0.0), 1) ? ({ const Value t116996 = get(o_56007, NM(2782), SITE(77969)); !t116996.none() ? t116996 : y_56012; }) : Value(({ double t117005 = ({ Value t117004 = ({ const Value t117003 = get(o_56007, NM(2820), SITE(77970)); !t117003.none() ? t117003 : (({ Value t117002 = get(o_56007, NM(2782), SITE(77981)); equal(t117002, ({ 0.0; undefined; })); }) ? ({ const Value t116997 = get(T5_55984, NM(4), SITE(77971)); ({ const Value t116998[] = {get(o_56007, NM(77), SITE(77972)), get(o_56007, NM(53), SITE(77973)), Value((-1.0))}; invoke(t116997, NM(133), SITE(77974), t116998, uint32_t(3)); }); }) : ({ const Value t116999 = get(T5_55984, NM(4), SITE(77975)); ({ const Value t117000[] = {get(o_56007, NM(77), SITE(77976)), Value(({ Value t117001 = get(o_56007, NM(2782), SITE(77977)); (num(t117001) - num(get(get(o_56007, NM(581), SITE(77978)), NM(250), SITE(77979)))); })), Value((-1.0))}; invoke(t116999, NM(133), SITE(77980), t117000, uint32_t(3)); }); })); }); (num(t117004) - G.OURS_233); }); (t117005 / G.LANE_232); })));
(void)({ const Value t117006 = no_56003; ({ const Value t117007[] = {Value((Jmin(num(y_56012), num(w_56013)) - n3_56011)), Value((Jmax(num(y_56012), num(w_56013)) + n3_56011)), Value((Jmax(0.0, (d_56008 - half5_56009)) / Jmax(1.0, u_56010)))}; invoke(t117006, NM(2), SITE(77983), t117007, uint32_t(3)); }); });
}
}
double top3_56004 = (equal(get(self, NM(603), SITE(77985)), null) ? ({ double t117012 = ({ double t117011 = (({ Value t117010 = ({ const Value t117008[] = {q2_55985}; call(G.farOf_243, undefined, t117008, uint32_t(1)); }); (num(t117010) - num(({ const Value t117009[] = {T5_55984}; call(G.halfOf_957, undefined, t117009, uint32_t(1)); }))); }) - 0.1); (t117011 - G.OURS_233); }); (t117012 / G.LANE_232); }) : Jmax(0.0, (num(get(q2_55985, NM(140), SITE(77984))) - 1.0)));
Value c2_56006 = null;
for (Walk t117013(({ Arr* t117014 = array(4); t117014->push(to_55988); t117014->push(me_55986); t117014->push(Value(0.0)); spread(t117014, ({ const Value t117015 = no_56003; ({ const Value t117016[] = {Value(function(w8387, "", 2, {}, 2))}; invoke(t117015, NM(52), SITE(77986), t117016, uint32_t(1)); }); })); Value{t117014}; })); t117013.next();) { Value x2_56018 = t117013.now();
if ((f8386(x2_56018, top3_56004, no_56003, me_55986) && (equal(c2_56006, null) || ({ double t117019 = std::fabs((num(x2_56018) - num(me_55986))); (t117019 < ({ double t117018 = std::fabs((num(c2_56006) - num(me_55986))); (t117018 - (({ Value t117017 = c2_56006; equal(t117017, to_55988); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_56006 = x2_56018);
}
}
if (!equal(c2_56006, null)) {
{
(void)(to_55988 = c2_56006);
(void)({ const bool t117020 = (found2_56002 = true); set(T5_55984, NM(976), Value(t117020), SITE(77987)); t117020; });
}
} else {
if ((pass2_56001 == 2.0)) {
(void)(gives_55990 = false);
}
}
}
} }
if (!gives_55990) {
{
for (Walk t117021(get(T5_55984, NM(198), SITE(77988))); t117021.next();) { Value o_56019 = t117021.now();
if (((less(get(o_56019, NM(139), SITE(77989)), Value(0.0), 0) && !truthy(get(o_56019, NM(541), SITE(77990)))) && (std::fabs((num(to_55988) - num(me_55986))) > 0.05))) {
{
double d_56020 = (num(get(o_56019, NM(77), SITE(77991))) - num(s2_55981)); double half5_56021 = (num(({ Value t117022 = get(o_56019, NM(58), SITE(77992)); add(t117022, get(T5_55984, NM(58), SITE(77993))); })) / 2.0);
if (((d_56020 < ((-half5_56021) - 0.5)) || (d_56020 > (half5_56021 + (num(add(v_55982, get(o_56019, NM(182), SITE(77994)))) * 2.6))))) {
continue;
}
double t_56022 = (Jmax(0.0, (d_56020 - half5_56021)) / Jmax(2.0, num(add(v_55982, get(o_56019, NM(182), SITE(77995)))))); Value NEAR6_56023 = add(({ const Value t117023 = self; ({ const Value t117024[] = {o_56019}; invoke(t117023, NM(212), SITE(77996), t117024, uint32_t(1)); }); }), Value(0.03)); Value y_56024 = ({ const Value t117025 = self; ({ const Value t117026[] = {o_56019}; invoke(t117025, NM(956), SITE(77997), t117026, uint32_t(1)); }); }); Value f3_56025 = (({ Value t117031 = get(o_56019, NM(2782), SITE(78002)); equal(t117031, ({ 0.0; undefined; })); }) ? y_56024 : Value(({ double t117030 = ({ Value t117029 = ({ const Value t117027 = get(T5_55984, NM(4), SITE(77998)); ({ const Value t117028[] = {get(o_56019, NM(77), SITE(77999)), get(o_56019, NM(522), SITE(78000)), Value((-1.0))}; invoke(t117027, NM(133), SITE(78001), t117028, uint32_t(3)); }); }); (num(t117029) - G.OURS_233); }); (t117030 / G.LANE_232); }))); double lo_56026 = (Jmin(num(y_56024), num(f3_56025)) - num(NEAR6_56023)); Value hi_56027 = add(Value(Jmax(num(y_56024), num(f3_56025))), NEAR6_56023);
if ((less(me_55986, Value(lo_56026), 1) && less(me_55986, hi_56027, 0))) {
{
if ((((({ Value t117032 = get(o_56019, NM(2782), SITE(78003)); !equal(t117032, ({ 0.0; undefined; })); }) && (({ double t117033 = (num(f3_56025) - num(me_55986)); (t117033 * (num(to_55988) - num(me_55986))); }) > 0.0)) && ({ double t117034 = std::fabs((num(f3_56025) - num(me_55986))); less(Value(t117034), add(Value(std::fabs((num(to_55988) - num(me_55986)))), NEAR6_56023), 0); })) && (t_56022 < 1.5))) {
(void)(to_55988 = me_55986);
}
continue;
}
}
if ((less(to_55988, me_55986, 1) ? (less(to_55988, Value(lo_56026), 2) || less(me_55986, hi_56027, 3)) : (less(to_55988, hi_56027, 3) || less(me_55986, Value(lo_56026), 2)))) {
continue;
}
if ((({ Value t117035 = get(o_56019, NM(2782), SITE(78004)); equal(t117035, ({ 0.0; undefined; })); }) || (t_56022 > 1.4))) {
{
Value h4_56028 = ({ const Value t117036[] = {T5_55984}; call(G.halfOf_957, undefined, t117036, uint32_t(1)); }); Value B13_56029 = made(SHAPE(1388), {Value((({ double t117038 = G.OURS_233; (t117038 + ({ double t117037 = G.LANE_232; (t117037 * Jmin(num(to_55988), num(me_55986))); })); }) - num(h4_56028))), add(Value(({ double t117040 = G.OURS_233; (t117040 + ({ double t117039 = G.LANE_232; (t117039 * Jmax(num(to_55988), num(me_55986))); })); })), h4_56028)}); Value r_56030 = ({ const Value t117041 = self; ({ const Value t117042[] = {o_56019, Value(t_56022), B13_56029, Value((t_56022 + 1.8)), Value(true)}; invoke(t117041, NM(105), SITE(78005), t117042, uint32_t(5)); }); });
if (truthy(({ const Value t117043 = r_56030; !truthy(t117043) ? t117043 : Value(less(get(r_56030, NM(2811), SITE(78006)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_55988 = Value((less(to_55988, me_55986, 1) ? Jmax(num(me_55986), lo_56026) : Jmin(num(me_55986), num(hi_56027)))));
}
}
}
}
}
for (Walk t117044(get(T5_55984, NM(198), SITE(78007))); t117044.next();) { Value o_56031 = t117044.now();
if (((less(get(o_56031, NM(139), SITE(78008)), Value(0.0), 0) && !truthy(get(o_56031, NM(541), SITE(78009)))) && (std::fabs((num(to_55988) - num(me_55986))) > 0.05))) {
{
double d_56032 = (num(get(o_56031, NM(77), SITE(78010))) - num(s2_55981)); double half5_56033 = (num(({ Value t117045 = get(o_56031, NM(58), SITE(78011)); add(t117045, get(T5_55984, NM(58), SITE(78012))); })) / 2.0); double t_56034 = (Jmax(0.0, (d_56032 - half5_56033)) / Jmax(2.0, num(add(v_55982, get(o_56031, NM(182), SITE(78013))))));
if (((d_56032 < ((-half5_56033) - 0.5)) || (t_56034 > 1.5))) {
continue;
}
Value NEAR6_56035 = add(({ const Value t117046 = self; ({ const Value t117047[] = {o_56031}; invoke(t117046, NM(212), SITE(78014), t117047, uint32_t(1)); }); }), Value(0.03)); Value y_56036 = ({ const Value t117048 = self; ({ const Value t117049[] = {o_56031}; invoke(t117048, NM(956), SITE(78015), t117049, uint32_t(1)); }); }); Value f3_56037 = (({ Value t117054 = get(o_56031, NM(2782), SITE(78020)); equal(t117054, ({ 0.0; undefined; })); }) ? y_56036 : Value(({ double t117053 = ({ Value t117052 = ({ const Value t117050 = get(T5_55984, NM(4), SITE(78016)); ({ const Value t117051[] = {get(o_56031, NM(77), SITE(78017)), get(o_56031, NM(522), SITE(78018)), Value((-1.0))}; invoke(t117050, NM(133), SITE(78019), t117051, uint32_t(3)); }); }); (num(t117052) - G.OURS_233); }); (t117053 / G.LANE_232); }))); Value y12_56038 = ({ const Value t117055[] = {y_56036, Value((-num(({ const Value t117056 = get(o_56031, NM(545), SITE(78021)); truthy(t117056) ? t117056 : Value(0.0); })))), f3_56037, ({ const Value t117057 = get(self, NM(631), SITE(78022)); ({ const Value t117058[] = {o_56031}; invoke(t117057, NM(1614), SITE(78023), t117058, uint32_t(1)); }); }), Value(t_56034)}; call(G.soonAt_970, undefined, t117055, uint32_t(5)); }); double go4_56039 = std::fabs((num(y12_56038) - num(({ const Value t117059[] = {me_55986, get(T5_55984, NM(1488), SITE(78024)), to_55988, Value(1.5), Value(t_56034)}; call(G.soonAt_970, undefined, t117059, uint32_t(5)); })))); double stay_56040 = std::fabs((num(y12_56038) - num(({ const Value t117060[] = {me_55986, get(T5_55984, NM(1488), SITE(78025)), me_55986, Value(1.5), Value(t_56034)}; call(G.soonAt_970, undefined, t117060, uint32_t(5)); }))));
if ((less(Value(go4_56039), NEAR6_56035, 0) && (stay_56040 > (go4_56039 + 0.05)))) {
(void)(to_55988 = me_55986);
}
}
}
}
for (Walk t117061(get(T5_55984, NM(198), SITE(78026))); t117061.next();) { Value o_56041 = t117061.now();
if (((less(get(o_56041, NM(139), SITE(78027)), Value(0.0), 1) && !truthy(get(o_56041, NM(541), SITE(78028)))) && ({ double t117064 = std::fabs((num(get(o_56041, NM(77), SITE(78029))) - num(s2_55981))); (t117064 < ({ double t117063 = (num(({ Value t117062 = get(o_56041, NM(58), SITE(78030)); add(t117062, get(T5_55984, NM(58), SITE(78031))); })) / 2.0); (t117063 + (less(get(o_56041, NM(77), SITE(78033)), s2_55981, 0) ? (1.4 + (Jmax(0.0, (num(get(o_56041, NM(182), SITE(78032))) - num(v_55982))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR6_56042 = ({ const Value t117065 = self; ({ const Value t117066[] = {o_56041}; invoke(t117065, NM(212), SITE(78034), t117066, uint32_t(1)); }); }); double d_56043 = (num(get(o_56041, NM(53), SITE(78035))) - num(me_55986));
if ((std::fabs(d_56043) < 0.02)) {
continue;
}
if (((d_56043 > 0.0) && ({ Value t117067 = to_55988; less(t117067, Value((num(get(o_56041, NM(53), SITE(78036))) - num(NEAR6_56042))), 1); }))) {
(void)(to_55988 = Value(({ Value t117069 = to_55988; Jmin(num(t117069), ({ double t117068 = (num(me_55986) - 0.1); Jmax(t117068, (num(get(o_56041, NM(53), SITE(78037))) - num(NEAR6_56042))); })); })));
} else {
if (((d_56043 < 0.0) && ({ Value t117070 = to_55988; less(t117070, add(get(o_56041, NM(53), SITE(78038)), NEAR6_56042), 0); }))) {
(void)(to_55988 = Value(({ Value t117072 = to_55988; Jmax(num(t117072), ({ Value t117071 = add(me_55986, Value(0.1)); Jmin(num(t117071), num(add(get(o_56041, NM(53), SITE(78039)), NEAR6_56042))); })); })));
}
}
}
}
}
Value x_55991 = Value(({ Value t117075 = ({ const Value t117073 = self; ({ const Value t117074[] = {to_55988, q2_55985}; invoke(t117073, NM(951), SITE(78040), t117074, uint32_t(2)); }); }); Jmax(num(t117075), Jmin(num(get(self, NM(537), SITE(78041))), (-0.15))); }));
{
Value e_56044 = ({ const Value t117076 = self; ({ const Value t117077[] = {Value(({ double t117082 = ({ double t117081 = (({ Value t117080 = ({ const Value t117078[] = {q2_55985}; call(G.farOf_243, undefined, t117078, uint32_t(1)); }); (num(t117080) - num(({ const Value t117079[] = {T5_55984}; call(G.halfOf_957, undefined, t117079, uint32_t(1)); }))); }) - 0.1); (t117081 - G.OURS_233); }); (t117082 / G.LANE_232); })), q2_55985}; invoke(t117076, NM(951), SITE(78042), t117077, uint32_t(2)); }); });
if ((less(x_55991, e_56044, 1) && less(x_55991, Value(0.3), 1))) {
(void)(x_55991 = e_56044);
}
}
if (!equal(({ const Value t117083 = self; ({ const Value t117084[] = {s2_55981, Value(Jmax(4.0, (num(v_55982) * 0.35)))}; invoke(t117083, NM(523), SITE(78043), t117084, uint32_t(2)); }); }), null)) {
(void)(x_55991 = Value((({ Value t117087 = get(T5_55984, NM(951), SITE(78046)); less(t117087, Value((num(get(q2_55985, NM(140), SITE(78047))) - 0.5)), 1); }) ? ({ Value t117085 = x_55991; Jmax(num(t117085), num(get(q2_55985, NM(140), SITE(78044)))); }) : ({ Value t117086 = x_55991; Jmin(num(t117086), Jmax(0.0, (num(get(q2_55985, NM(140), SITE(78045))) - 1.0))); }))));
}
{
Value r_56045 = ({ const Value t117088 = get(T5_55984, NM(15), SITE(78048)); ({ const Value t117089[] = {s2_55981, v_55982, ((((less(get(q2_55985, NM(140), SITE(78050)), Value(1.5), 0) && equal(get(self, NM(158), SITE(78051)), null)) && equal(get(self, NM(198), SITE(78052)), Value(0.0))) && !truthy(get(T5_55984, NM(960), SITE(78053)))) ? get(T5_55984, NM(2821), SITE(78049)) : Value(0.0))}; invoke(t117088, NM(130), SITE(78054), t117089, uint32_t(3)); }); });
if (!equal(r_56045, null)) {
(void)(x_55991 = Value(({ Value t117092 = x_55991; Jmax(num(t117092), num(({ const Value t117090 = self; ({ const Value t117091[] = {r_56045, q2_55985}; invoke(t117090, NM(951), SITE(78055), t117091, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t117093 = x_55991; set(self, NM(2788), t117093, SITE(78056)); t117093; });
}
// fill 26199
Value w8573(const Call& c) { Globals& G = *now_; (void)c;     Value t_56914 = c[0]; 
return made(SHAPE(1436), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t119967[] = {Value((num(t_56914) * 0.5))}; call(G.sin2_1004, undefined, t119967, uint32_t(1)); }))))});
}
// kiss 26209
Value w8583(const Call& c) { (void)c;      
return made(SHAPE(1423), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// skate 26246
Value w8605(const Call& c) { Globals& G = *now_; (void)c;     Value t_56950 = c[0]; 
return made(SHAPE(1446), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t120029[] = {Value((num(t_56950) * 2.0))}; call(G.sin2_1004, undefined, t120029, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// ground 30328
Value w8695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57275 = c[0]; Value z_57276 = c[1]; Value side7_57277 = c[2]; 
return (less(side7_57277, Value(0.0), 0) ? ({ const Value t120558 = get(self, NM(78), SITE(81481)); ({ const Value t120559[] = {X_57275, z_57276}; invoke(t120558, NM(53), SITE(81482), t120559, uint32_t(2)); }); }) : ({ Value t120560 = get(self, NM(4), SITE(81483)); Value t120561 = get(self, NM(78), SITE(81484)); f775(t120560, t120561, X_57275, z_57276, get(self, NM(340), SITE(81485))); }));
}
// shut 30338
Value w8697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57289 = c[0]; Value side7_57290 = c[1]; Value t120577 = c[2]; if (t120577.undef()) t120577 = Value(0.0); Value r_57291 = t120577; 
Value w_57292 = get(self, NM(4), SITE(81499)); Value l_57293 = ({ const Value t120578 = w_57292; ({ const Value t120579[] = {Value((({ double t120580 = (num(X_57289) - num(r_57291)); (t120580 - num(get(G.STOP_774, NM(125), SITE(81500)))); }) - 60.0)), add(({ Value t120581 = add(X_57289, r_57291); add(t120581, get(G.STOP_774, NM(125), SITE(81501))); }), Value(60.0))}; invoke(t120578, NM(74), SITE(81502), t120579, uint32_t(2)); }); });
for (Walk t120582(l_57293); t120582.next();) { Value i_57295 = t120582.now();
{
Value k_57296 = get(i_57295, NM(56), SITE(81503));
if (((((equal(k_57296, TX(60)) || equal(k_57296, TX(47))) || equal(k_57296, TX(48))) || equal(k_57296, TX(359))) || equal(k_57296, TX(693)))) {
{
if ((({ Value t120583 = add(X_57289, r_57291); less(t120583, get(i_57295, NM(77), SITE(81504)), 1); }) && ({ double t120584 = (num(X_57289) - num(r_57291)); less(Value(t120584), get(i_57295, NM(75), SITE(81505)), 0); }))) {
return k_57296;
}
}
} else {
if (equal(k_57296, TX(56))) {
{
if ((({ Value t120585 = add(X_57289, r_57291); less(t120585, get(i_57295, NM(77), SITE(81506)), 1); }) && ({ double t120587 = (num(X_57289) - num(r_57291)); less(Value(t120587), ({ const Value t120586 = get(i_57295, NM(75), SITE(81507)); !t120586.none() ? t120586 : get(i_57295, NM(77), SITE(81508)); }), 0); }))) {
return k_57296;
}
}
} else {
if ((equal(k_57296, TX(40)) || equal(k_57296, TX(41)))) {
{
if (truthy((less(side7_57290, Value(0.0), 1) ? Value(({ double t120588 = std::fabs((num(X_57289) - num(get(i_57295, NM(77), SITE(81509))))); less(Value(t120588), add(add(get(G.STOP_774, NM(125), SITE(81510)), Value(45.0)), r_57291), 0); })) : ({ const Value t120590 = get(i_57295, NM(499), SITE(81511)); !truthy(t120590) ? t120590 : Value(({ double t120589 = std::fabs((num(X_57289) - num(get(i_57295, NM(77), SITE(81512))))); less(Value(t120589), add(Value(60.0), r_57291), 0); })); })))) {
return k_57296;
}
}
} else {
if (equal(k_57296, TX(219))) {
{
if (({ double t120591 = std::fabs((num(X_57289) - num(get(i_57295, NM(77), SITE(81513))))); less(Value(t120591), add(Value(30.0), r_57291), 0); })) {
return k_57296;
}
}
}
}
}
}
}
}
Value C6_57294 = get(w_57292, NM(1416), SITE(81514));
if (truthy(({ Value t120593; t120593 = ({ const Value t120594 = C6_57294; if (t120594.none()) goto L120592; get(t120594, NM(853), SITE(81515)); }); L120592: t120593; }))) {
{
double n3_57297 = std::floor((num(X_57289) / 6000.0));
{ double j_57298 = (n3_57297 - 1.0);
for (; (j_57298 <= (n3_57297 + 1.0)); (j_57298 = (j_57298 + 1.0))) {
{
Value q2_57299 = ({ const Value t120596 = C6_57294; ({ const Value t120597[] = {Value(j_57298)}; invoke(t120596, NM(853), SITE(81516), t120597, uint32_t(1)); }); });
if (truthy(({ const Value t120599 = q2_57299; !truthy(t120599) ? t120599 : Value(({ double t120598 = std::fabs((num(get(q2_57299, NM(77), SITE(81517))) - num(X_57289))); less(Value(t120598), add(Value(34.0), r_57291), 0); })); }))) {
return TX(6777);
}
}
} }
}
}
if (truthy(({ const Value t120600 = lengthOf(l_57293, SITE(81518)); !truthy(t120600) ? t120600 : Value(equal(r_57291, Value(0.0))); }))) {
{
for (Walk t120601(l_57293); t120601.next();) { Value i_57300 = t120601.now();
if ((((equal(get(i_57300, NM(56), SITE(81519)), TX(194)) && less(side7_57290, Value(0.0), 0)) && less(get(i_57300, NM(133), SITE(81520)), Value(130.0), 0)) && (std::fabs((num(get(i_57300, NM(77), SITE(81521))) - num(X_57289))) < 26.0))) {
return TX(194);
}
}
}
}
return TX(2);
}
// drum 31575
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value K_57815 = c[0]; Value i_57816 = c[1]; Value B13_57817 = c[2]; Value T5_57818 = c[3]; 
Value P15_57819 = get(T5_57818, NM(663), SITE(82501)); bool burma_57820 = equal(({ const Value t122047[] = {get(K_57815, NM(144), SITE(82502)), get(i_57816, NM(77), SITE(82503)), TX(3846)}; call(G.wordAt_307, undefined, t122047, uint32_t(3)); }), TX(6802)); Value wood4_57821 = (burma_57820 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_57822 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t122048 = B13_57817; ({ const Value t122049[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t122050[] = {wood4_57821}; call(P15_57819, undefined, t122050, uint32_t(1)); })}; invoke(t122048, NM(229), SITE(82504), t122049, uint32_t(5)); }); });
if (less(get(B13_57817, NM(250), SITE(82505)), Value(6.0), 1)) {
(void)({ const Value t122051 = B13_57817; ({ const Value t122052[] = {({ const Value t122053[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_1221, undefined, t122053, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t122051, NM(261), SITE(82506), t122052, uint32_t(3)); }); });
}
(void)({ const Value t122054 = B13_57817; ({ const Value t122055[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t122056[] = {leaf4_57822}; call(P15_57819, undefined, t122056, uint32_t(1)); })}; invoke(t122054, NM(293), SITE(82507), t122055, uint32_t(2)); }); });
if (less(get(B13_57817, NM(250), SITE(82508)), Value(5.0), 1)) {
(void)({ const Value t122057 = B13_57817; ({ const Value t122058[] = {({ Arr* t122059 = array(4); t122059->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t122059->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t122059->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t122059, ({ const Value t122060 = global(NM(169), SITE(82509)); ({ const Value t122061[] = {made(SHAPE(12), {Value(26.0)}), Value(function(w8822, "", 2, {}, 2))}; invoke(t122060, NM(125), SITE(82510), t122061, uint32_t(2)); }); })); Value{t122059}; }), Value(0.7), Value(0.32)}; invoke(t122057, NM(261), SITE(82511), t122058, uint32_t(3)); }); });
}
(void)({ const Value t122062 = B13_57817; ({ const Value t122063[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t122064[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_57819, undefined, t122064, uint32_t(1)); }), Value(false)}; invoke(t122062, NM(293), SITE(82512), t122063, uint32_t(3)); }); });
(void)({ const Value t122065 = B13_57817; ({ const Value t122066[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t122067[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_57819, undefined, t122067, uint32_t(1)); })}; invoke(t122065, NM(229), SITE(82513), t122066, uint32_t(5)); }); });
(void)({ const Value t122068 = T5_57818; ({ const Value t122069[] = {B13_57817}; invoke(t122068, NM(435), SITE(82514), t122069, uint32_t(1)); }); });
(void)({ const Value t122070 = B13_57817; ({ const Value t122071[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t122072[] = {({ const Value t122073 = wood4_57821; ({ const Value t122074[] = {Value(function(w8823, "", 1, {}, 2))}; invoke(t122073, NM(16), SITE(82515), t122074, uint32_t(1)); }); })}; call(P15_57819, undefined, t122072, uint32_t(1)); })}; invoke(t122070, NM(229), SITE(82516), t122071, uint32_t(5)); }); });
(void)({ const Value t122075 = B13_57817; ({ const Value t122076[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t122077[] = {({ const Value t122078 = wood4_57821; ({ const Value t122079[] = {Value(function(w8824, "", 1, {}, 2))}; invoke(t122078, NM(16), SITE(82517), t122079, uint32_t(1)); }); })}; call(P15_57819, undefined, t122077, uint32_t(1)); })}; invoke(t122075, NM(229), SITE(82518), t122076, uint32_t(5)); }); });
(void)({ const Value t122080 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t122081[] = {Value(function(w8825, "", 2, {B13_57817, P15_57819}, 2))}; invoke(t122080, NM(21), SITE(82519), t122081, uint32_t(1)); }); });
{ double e_57832 = 0.0;
for (; (e_57832 < 4.0); (e_57832 = (e_57832 + 1.0))) {
(void)({ const Value t122083 = B13_57817; ({ const Value t122084[] = {listed({listed({Value((5.1 + (e_57832 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_57832 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_57832 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_57832 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_57832 * 0.5))), Value(0.0)})}), ({ const Value t122085[] = {(truthy(double(i32(e_57832) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_57819, undefined, t122085, uint32_t(1)); })}; invoke(t122083, NM(293), SITE(82520), t122084, uint32_t(2)); }); });
} }
(void)({ const Value t122086 = B13_57817; ({ const Value t122087[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B13_57817, NM(250), SITE(82521)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t122086, NM(261), SITE(82522), t122087, uint32_t(4)); }); });
if (!truthy(get(T5_57818, NM(414), SITE(82523)))) {
{
double s2_57833 = (0.16 * std::sin((num(get(K_57815, NM(148), SITE(82524))) * 0.9)));
(void)({ const Value t122088 = B13_57817; ({ const Value t122089[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B13_57817, NM(250), SITE(82525)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t122088, NM(261), SITE(82526), t122089, uint32_t(4)); }); });
(void)({ const Value t122090 = B13_57817; ({ const Value t122091[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_57833 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_57833 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t122092[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_57819, undefined, t122092, uint32_t(1)); })}; invoke(t122090, NM(293), SITE(82527), t122091, uint32_t(2)); }); });
(void)({ const Value t122093 = B13_57817; ({ const Value t122094[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t122095[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_57819, undefined, t122095, uint32_t(1)); })}; invoke(t122093, NM(293), SITE(82528), t122094, uint32_t(2)); }); });
(void)({ const Value t122096 = B13_57817; ({ const Value t122097[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t122098[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_57819, undefined, t122098, uint32_t(1)); })}; invoke(t122096, NM(246), SITE(82529), t122097, uint32_t(4)); }); });
for (Walk t122099(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t122099.next();) { const Value t122100 = listOf(t122099.now()); Value x_57834 = element(t122100, 0.0); Value h4_57835 = element(t122100, 1.0);
{
(void)({ const Value t122101 = B13_57817; ({ const Value t122102[] = {Value((num(x_57834) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_57835) * 0.5)), ({ const Value t122103[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_57819, undefined, t122103, uint32_t(1)); })}; invoke(t122101, NM(229), SITE(82530), t122102, uint32_t(5)); }); });
{ double e_57836 = 0.0;
for (; (e_57836 < 7.0); (e_57836 = (e_57836 + 1.0))) {
{
double a2_57837 = ({ double t122106 = ((-1.25) + (e_57836 * 0.42)); (t122106 + (0.03 * std::sin(num(({ Value t122105 = get(K_57815, NM(148), SITE(82531)); add(t122105, Value(e_57836)); }))))); }); double l_57838 = (num(h4_57835) * 0.58);
(void)({ const Value t122107 = B13_57817; ({ const Value t122108[] = {listed({listed({x_57834, Value((num(h4_57835) * 0.48))}), listed({Value((num(add(x_57834, Value(((std::sin(a2_57837) * l_57838) * 0.5)))) - (0.26 * std::cos(a2_57837)))), Value(((num(h4_57835) * 0.48) + ((std::cos(a2_57837) * l_57838) * 0.5)))}), listed({add(x_57834, Value((std::sin(a2_57837) * l_57838))), Value(((num(h4_57835) * 0.48) + ((std::cos(a2_57837) * l_57838) * 0.74)))}), listed({add(add(x_57834, Value(((std::sin(a2_57837) * l_57838) * 0.5))), Value((0.26 * std::cos(a2_57837)))), Value(((num(h4_57835) * 0.48) + ((std::cos(a2_57837) * l_57838) * 0.5)))})}), ({ const Value t122109[] = {(truthy(double(i32(e_57836) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_57819, undefined, t122109, uint32_t(1)); })}; invoke(t122107, NM(293), SITE(82532), t122108, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// ends 35738
Value w8976(const Call& c) { (void)c;     Value S37_58406 = c[0]; Value g_58407 = c[1]; 
return listed({Value(({ double t124230 = ({ Value t124229 = get(g_58407, NM(77), SITE(84201)); (num(t124229) - num(get(get(S37_58406, NM(956), SITE(84202)), NM(77), SITE(84203)))); }); (t124230 - (num(get(g_58407, NM(58), SITE(84204))) / 2.0)); })), Value(({ double t124232 = ({ Value t124231 = get(g_58407, NM(77), SITE(84205)); (num(t124231) - num(get(get(S37_58406, NM(956), SITE(84206)), NM(77), SITE(84207)))); }); (t124232 + (num(get(g_58407, NM(58), SITE(84208))) / 2.0)); })), Value((30.0 - num(get(g_58407, NM(879), SITE(84209)))))});
}
// all 39267
static Sleeper g9132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_58916 = restArgs(c, 0); 
Value l_58917 = ({ const Value t126943 = gens_58916; ({ const Value t126944[] = {Value(function(w9133, "", 1, {self}, 2))}; invoke(t126943, NM(16), SITE(86215), t126944, uint32_t(1)); }); });
while (truthy(({ const Value t126945 = l_58917; ({ const Value t126946[] = {Value(function(w9134, "", 1, {}, 2))}; invoke(t126945, NM(55), SITE(86216), t126946, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w9132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 39287
double f9138(Value g_58922) { 
return (30.0 - num(get(g_58922, NM(879), SITE(86234))));
}
// function 39342
Value w9153(const Call& c) { (void)c;     Value q2_58943 = c[0]; 
return Value(!truthy(get(q2_58943, NM(885), SITE(86336))));
}
// function 39436
Value w9160(const Call& c) { (void)c;     Value a2_58985 = c[0]; 
return Value(((((!truthy(get(a2_58985, NM(963), SITE(86444))) && !truthy(get(a2_58985, NM(447), SITE(86445)))) && !truthy(get(a2_58985, NM(979), SITE(86446)))) && !truthy(get(a2_58985, NM(955), SITE(86447)))) && less(get(a2_58985, NM(133), SITE(86448)), Value(24.0), 0)));
}
// wheel3 39994
Value w9264(const Call& c) { (void)c;     Value P15_59324 = c[0]; Value t_59325 = c[1]; Value x_59326 = c[2]; Value r_59327 = c[3]; Value t128117 = c[4]; if (t128117.undef()) t128117 = TX(477); Value col_59328 = t128117; 
(void)({ const Value t128118 = P15_59324; ({ const Value t128119[] = {x_59326, r_59327, r_59327, ({ const Value t128120[] = {col_59328}; call(t_59325, undefined, t128120, uint32_t(1)); })}; invoke(t128118, NM(246), SITE(87316), t128119, uint32_t(4)); }); });
(void)({ const Value t128121 = P15_59324; ({ const Value t128122[] = {x_59326, r_59327, Value((num(r_59327) * 0.55)), ({ const Value t128123[] = {TX(85)}; call(t_59325, undefined, t128123, uint32_t(1)); }), Value(false)}; invoke(t128121, NM(246), SITE(87317), t128122, uint32_t(5)); }); });
return undefined;
}
// soon2 41651
Value w9370(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_60071 = c.fn->held_()[0]; const Value v_60072 = c.fn->held_()[1]; const Value len2_60073 = c.fn->held_()[2]; const Value cars6_60074 = c.fn->held_()[3];  Value X_60083 = c[0]; Value own9_60084 = c[1]; 
Box* t_60085 = box(Value(99.0));

if (!equal(own9_60084, get(self, NM(499), SITE(88429)))) {
(void)f9371((({ double t129735 = ({ double t129734 = (num(X_60083) - num(s2_60071)); (t129734 * Jsign(num(({ const Value t129733 = v_60072; truthy(t129733) ? t129733 : Value(1.0); })))); }); (t129735 - (num(len2_60073) / 2.0)); }) - 1.2), Value(std::fabs(num(v_60072))), len2_60073, t_60085);
}
for (Walk t129736(cars6_60074); t129736.next();) { Value o_60091 = t129736.now();
if (((!truthy(get(o_60091, NM(541), SITE(88430))) && equal(Value((less(get(o_60091, NM(139), SITE(88431)), Value(0.0), 1) && less(({ const Value t129737 = get(o_60091, NM(53), SITE(88432)); truthy(t129737) ? t129737 : Value(0.0); }), Value((-0.5)), 1))), own9_60084)) && (std::fabs((num(get(o_60091, NM(77), SITE(88433))) - num(X_60083))) < 420.0))) {
(void)({ double t129740 = (({ double t129739 = ({ double t129738 = (num(X_60083) - num(get(o_60091, NM(77), SITE(88434)))); (t129738 * num(get(o_60091, NM(139), SITE(88435)))); }); (t129739 - (num(get(o_60091, NM(58), SITE(88436))) / 2.0)); }) - 1.2); Value t129741 = get(o_60091, NM(182), SITE(88437)); f9371(t129740, t129741, get(o_60091, NM(58), SITE(88438)), t_60085); });
}
}
return t_60085->v;
}
// spud 48082
Value w9533(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1756;
}
// silencer 48139
Value w9585(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1706;
}
// pick3 48181
Value w9595(const Call& c) { Globals& G = *now_; (void)c;     Value l_60640 = c[0]; Value u_60641 = c[1]; 
return element(l_60640, ({ const Value t130783[] = {Value((num(lengthOf(l_60640, SITE(89028))) - 1.0)), Value(double(i32((num(u_60641) * num(lengthOf(l_60640, SITE(89029))))) | i32(0.0)))}; call(G.min9_1528, undefined, t130783, uint32_t(2)); }));
}
// line8 48341
Value f9642(Value p_60814, Value wide4_60815, Value f3_60816, Value o_60817, Value out10_60781) { Globals& G = *now_; if (missing(o_60817)) o_60817 = Value(object()); 
if (less(lengthOf(p_60814, SITE(89269)), Value(1.0), 1)) {
{
Value a2_60818 = Value(1000000000000.0); Value b_60819 = Value((-1000000000000.0));
for (Walk t131154(p_60814); t131154.next();) { Value q2_60820 = t131154.now();
{
(void)(a2_60818 = ({ const Value t131155[] = {a2_60818, element(q2_60820, 0.0)}; call(G.min9_1528, undefined, t131155, uint32_t(2)); }));
(void)(b_60819 = ({ const Value t131156[] = {b_60819, element(q2_60820, 0.0)}; call(G.max9_1529, undefined, t131156, uint32_t(2)); }));
}
}
(void)({ const Value t131157 = out10_60781; ({ const Value t131158[] = {({ Obj* t131159 = object(8); t131159->put(NM(147), TX(553)); t131159->put(NM(236), p_60814); t131159->put(NM(4), wide4_60815); t131159->put(NM(196), (equal(Value(kindOf(f3_60816)), TX(1805)) ? listed({f3_60816, f3_60816, f3_60816}) : f3_60816)); t131159->put(NM(120), a2_60818); t131159->put(NM(121), b_60819); t131159->put(NM(485), Value(0.0)); copyInto(t131159, o_60817); Value{t131159}; })}; invoke(t131157, NM(2), SITE(89270), t131158, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9642(const Call& c) { (void)c; const Value out10_60781 = c.fn->held_()[0]; return Value(f9642(c[0], c[1], c[2], c[3], out10_60781)); }
// function 48416
Value w9657(const Call& c) { Globals& G = *now_; (void)c;   const double S03_60784 = num(c.fn->held_()[0]); const Value on13_60807 = c.fn->held_()[1]; const Value w_60782 = c.fn->held_()[2]; const Value near13_60793 = c.fn->held_()[3]; const Value far7_60794 = c.fn->held_()[4]; const Value area5_60790 = c.fn->held_()[5]; const Value free4_60792 = c.fn->held_()[6]; const Value N8_60785 = c.fn->held_()[7]; const bool fresh4_60802 = truthy(c.fn->held_()[8]); const Value D10_60804 = c.fn->held_()[9]; const Value out10_60781 = c.fn->held_()[10];  Value h4_60890 = c[0]; 
double l_60891 = (0.55 + (0.7 * num(({ const Value t131241[] = {Value(0.0)}; call(h4_60890, undefined, t131241, uint32_t(1)); })))); double X_60892 = (S03_60784 + ({ Value t131243 = ({ const Value t131242[] = {Value(1.0)}; call(h4_60890, undefined, t131242, uint32_t(1)); }); (num(t131243) * G.CELL7_1522); }));
if (!truthy(f9653(Value((X_60892 - 3.0)), Value(((X_60892 + l_60891) + 3.0)), free4_60792, N8_60785))) {
return undefined;
}
Value Q4_60893 = ({ const Value t131244 = w_60782; ({ const Value t131245[] = {Value(X_60892)}; invoke(t131244, NM(141), SITE(89292), t131245, uint32_t(1)); }); }); bool all6_60894 = less(get(Q4_60893, NM(523), SITE(89293)), Value(0.5), 0); double n3_60895 = f9644(Value(X_60892), w_60782); double e_60896 = (all6_60894 ? (less(({ const Value t131247[] = {Value(2.0)}; call(h4_60890, undefined, t131247, uint32_t(1)); }), Value(0.3), 0) ? ({ double t131246 = G.LANE_232; (t131246 * (num(get(Q4_60893, NM(140), SITE(89294))) - 0.5)); }) : f9645(Value(X_60892), w_60782)) : ({ double t131248 = G.LANE_232; (t131248 * (num(get(Q4_60893, NM(140), SITE(89295))) - 0.5)); })); double k_60897 = ((num(({ const Value t131249[] = {Value(3.0)}; call(h4_60890, undefined, t131249, uint32_t(1)); })) - 0.5) * 1.4); Value f3_60898 = f9652(({ const Value t131250[] = {Value(4.0)}; call(h4_60890, undefined, t131250, uint32_t(1)); }), fresh4_60802, D10_60804);
(void)({ Value t131251 = listed({listed({Value(X_60892), Value(n3_60895)}), listed({Value((X_60892 + l_60891)), Value(n3_60895)}), listed({Value(((X_60892 + l_60891) + k_60897)), Value(e_60896)}), listed({Value((X_60892 + k_60897)), Value(e_60896)})}); f9641(t131251, f3_60898, made(SHAPE(1560), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_60781); });
return undefined;
}
// share8 48469
Value f9663(Value q2_60937, Value k0_60799) { 
return ({ const Value t131370 = q2_60937; ({ const Value t131371[] = {Value(function(w9664, "", 2, {k0_60799}, 2))}; invoke(t131370, NM(16), SITE(89314), t131371, uint32_t(1)); }); });
}
// function 48617
Value w9696(const Call& c) { (void)c;     Value m3_61107 = c[0]; 
return get(m3_61107, NM(2028), SITE(89403));
}
// pour 49002
Value w9723(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61287 = c[0]; Value seed2_61288 = c[1]; Value ph_61289 = c[2]; 
Value r_61290 = ({ const Value t131913[] = {seed2_61288, Value(18.0)}; call(G.dice3_1566, undefined, t131913, uint32_t(2)); }); Value s2_61291 = ({ const Value t131914[] = {seed2_61288, Value(5.0)}; call(G.hash_228, undefined, t131914, uint32_t(2)); }); Value lean5_61292 = ({ const Value t131915[] = {Value(0.1), Value(0.42)}; call(r_61290, undefined, t131915, uint32_t(2)); }); double n3_61293 = (less(call(r_61290, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C6_61294 = Value(array());
{ double i_61296 = 0.0;
for (; (i_61296 < n3_61293); (i_61296 = (i_61296 + 1.0))) {
(void)({ const Value t131917 = C6_61294; ({ const Value t131918[] = {listed({Value(({ double t131920 = (num(W9_61287) * ((n3_61293 > 1.0) ? (0.33 + (0.34 * i_61296)) : 0.48)); (t131920 + (num(({ const Value t131919[] = {Value((-0.05)), Value(0.05)}; call(r_61290, undefined, t131919, uint32_t(2)); })) * num(W9_61287))); })), Value((num(W9_61287) * num(({ const Value t131921[] = {Value(0.09), Value(0.15)}; call(r_61290, undefined, t131921, uint32_t(2)); })))), ({ const Value t131922[] = {Value(0.7), Value(1.0)}; call(r_61290, undefined, t131922, uint32_t(2)); })})}; invoke(t131917, NM(2), SITE(89425), t131918, uint32_t(1)); }); });
} }
double reach7_61295 = ({ Value t131924 = ({ const Value t131923[] = {Value(0.0), Value(0.35)}; call(r_61290, undefined, t131923, uint32_t(2)); }); (num(t131924) * (less(call(r_61290, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9724, "", 2, {lean5_61292, s2_61291, ph_61289, C6_61294, Value(reach7_61295)}, 2));
}
// as 49196
Value w9748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61581 = c[0]; Value ph_61582 = c[1]; Value r_61583 = c[2]; 
Value a2_61584 = ({ const Value t132281[] = {Value((-0.5)), Value(0.5)}; call(r_61583, undefined, t132281, uint32_t(2)); }); double ca_61585 = std::cos(num(a2_61584)); double sa_61586 = std::sin(num(a2_61584)); Value s0_61587 = ({ const Value t132282[] = {s2_61581, Value(7.0)}; call(G.hash_228, undefined, t132282, uint32_t(2)); }); Value s1_61588 = ({ const Value t132283[] = {s2_61581, Value(8.0)}; call(G.hash_228, undefined, t132283, uint32_t(2)); });
return Value(function(w9749, "", 3, {Value(ca_61585), Value(sa_61586), s0_61587, s1_61588, ph_61582}, 2));
}
// function 49208
Value w9751(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61604 = c.fn->held_()[0]; const Value s1_61605 = c.fn->held_()[1]; const Value ph_61598 = c.fn->held_()[2]; const double ca_61601 = num(c.fn->held_()[3]); const double sa_61602 = num(c.fn->held_()[4]); const Value k_61603 = c.fn->held_()[5]; const Value s2_61597 = c.fn->held_()[6];  Value U2_61606 = c[0]; Value Z6_61607 = c[1]; Value lod_61608 = c[2]; 
Value m3_61609 = ({ const Value t132299[] = {add(Value((num(U2_61606) * 0.12)), s0_61604), ({ Value t132300 = add(Value((num(Z6_61607) * 0.12)), s1_61605); add(t132300, Value((num(ph_61598) * 0.003))); })}; call(G.fb_1560, undefined, t132299, uint32_t(2)); }); Value n3_61610 = ({ const Value t132301[] = {add(Value((num(U2_61606) * 0.5)), s1_61605), Value((num(Z6_61607) * 0.5))}; call(G.fb_1560, undefined, t132301, uint32_t(2)); }); double X_61611 = (({ double t132304 = ({ double t132303 = ({ double t132302 = (num(U2_61606) * ca_61601); (t132302 + (num(Z6_61607) * sa_61602)); }); (t132303 + (0.16 * num(m3_61609))); }); (t132304 + (0.06 * num(n3_61610))); }) * num(k_61603)); double Y_61612 = (({ double t132306 = (({ double t132305 = ((-num(U2_61606)) * sa_61602); (t132305 + (num(Z6_61607) * ca_61601)); }) * 0.62); (t132306 + (0.16 * num(m3_61609))); }) * num(k_61603));
double best2_61613 = 0.0; double foot8_61614 = 9.0;
double i_61615 = std::floor(X_61611); double j_61616 = std::floor(Y_61612);
{ double e_61618 = (-1.0);
for (; (e_61618 < 2.0); (e_61618 = (e_61618 + 1.0))) {
{ double q2_61619 = (-1.0);
for (; (q2_61619 < 2.0); (q2_61619 = (q2_61619 + 1.0))) {
{
double cx_61620 = ({ double t132310 = ((i_61615 + q2_61619) + 0.5); (t132310 + (0.62 * (num(({ const Value t132309[] = {s2_61597, Value(41.0), Value((i_61615 + q2_61619)), Value((j_61616 + e_61618))}; call(G.hash_228, undefined, t132309, uint32_t(4)); })) - 0.5))); }); double cy_61621 = ({ double t132312 = ((j_61616 + e_61618) + 0.5); (t132312 + (0.62 * (num(({ const Value t132311[] = {s2_61597, Value(42.0), Value((i_61615 + q2_61619)), Value((j_61616 + e_61618))}; call(G.hash_228, undefined, t132311, uint32_t(4)); })) - 0.5))); }); double R4_61622 = (0.46 + (0.22 * num(({ const Value t132313[] = {s2_61597, Value(43.0), Value((i_61615 + q2_61619)), Value((j_61616 + e_61618))}; call(G.hash_228, undefined, t132313, uint32_t(4)); })))); double d_61623 = ((Jpow((X_61611 - cx_61620), 2.0) + Jpow((Y_61612 - cy_61621), 2.0)) / (R4_61622 * R4_61622));
if ((d_61623 < foot8_61614)) {
(void)(foot8_61614 = d_61623);
}
double h4_61624 = (1.0 - d_61623);
if ((h4_61624 > 0.0)) {
(void)(best2_61613 = Jmax(best2_61613, (R4_61622 * std::sqrt(h4_61624))));
}
}
} }
} }
Value thick_61617 = ({ const Value t132314[] = {({ Value t132316 = ({ const Value t132315[] = {add(Value((num(U2_61606) * 0.1)), s1_61605), add(Value((num(Z6_61607) * 0.1)), s0_61604)}; call(G.fb_1560, undefined, t132315, uint32_t(2)); }); add(t132316, Value((0.3 * num(n3_61610)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_227, undefined, t132314, uint32_t(3)); });
(void)(G.A_1562 = ({ const Value t132317[] = {Value((num(thick_61617) * (0.86 + (0.2 * num(m3_61609)))))}; call(G.clamp4_224, undefined, t132317, uint32_t(1)); }));
(void)(G.H2_1563 = Value((((0.42 * best2_61613) * num(lod_61608)) * num(thick_61617))));
(void)(G.O_1564 = ({ const Value t132318[] = {Value(({ double t132321 = ({ double t132320 = (0.3 + ((0.42 * num(({ const Value t132319[] = {Value(foot8_61614), Value(0.45), Value(1.5)}; call(G.ease_227, undefined, t132319, uint32_t(3)); }))) * num(lod_61608))); (t132320 - (0.16 * best2_61613)); }); (t132321 + (0.3 * num(m3_61609))); }))}; call(G.clamp4_224, undefined, t132318, uint32_t(1)); }));
return undefined;
}
// side2 49817
Value w9776(const Call& c) { Globals& G = *now_; (void)c;     Value v_61756 = c[0]; Value most_61757 = c[1]; 
(void)(v_61756 = Value(Jmin(num(v_61756), num(most_61757))));
for (Walk t132481(G.SIDES_1613); t132481.next();) { Value q2_61758 = t132481.now();
if (less(q2_61758, v_61756, 3)) {
return q2_61758;
}
}
return Value(640.0);
}
// edge5 51027
double f9835(double dir_62115, Value w_62100, Box* d_62102, Value top3_62103) { 
double x_62116 = 0.0;
while (((x_62116 < 110.0) && less(({ const Value t133835 = w_62100; ({ const Value t133836[] = {({ Value t133837 = get(d_62102->v, NM(77), SITE(90801)); add(t133837, Value((dir_62115 * x_62116))); })}; invoke(t133835, NM(40), SITE(90802), t133836, uint32_t(1)); }); }), top3_62103, 0))) {
(void)(x_62116 = (x_62116 + 2.0));
}
return x_62116;
}
// function 51586
Value w9891(const Call& c) { (void)c;   const Value P15_62338 = c.fn->held_()[0]; const bool west_62342 = truthy(c.fn->held_()[1]); const Value h4_62340 = c.fn->held_()[2]; const Value c2_62333 = c.fn->held_()[3]; const bool white2_62348 = truthy(c.fn->held_()[4]); const Value snow2_62349 = c.fn->held_()[5]; const Value L3_62335 = c.fn->held_()[6]; const Value K_62329 = c.fn->held_()[7];   
Value wall5_62361 = ({ const Value t134603[] = {(west_62342 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t134605 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t134605, double(i32((num(({ const Value t134604[] = {Value(1.0)}; call(h4_62340, undefined, t134604, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_62338, undefined, t134603, uint32_t(1)); });
(void)({ const Value t134606 = wall5_62361; set(c2_62333, NM(25), t134606, SITE(91411)); t134606; });
if (west_62342) {
{
(void)({ const Value t134607 = c2_62333; invoke(t134607, NM(174), SITE(91412), nullptr, uint32_t(0)); });
(void)({ const Value t134608 = c2_62333; ({ const Value t134609[] = {Value((-3.4)), Value(0.5)}; invoke(t134608, NM(181), SITE(91413), t134609, uint32_t(2)); }); });
(void)({ const Value t134610 = c2_62333; ({ const Value t134611[] = {Value((-3.4)), Value(2.3)}; invoke(t134610, NM(180), SITE(91414), t134611, uint32_t(2)); }); });
(void)({ const Value t134612 = c2_62333; ({ const Value t134613[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t134612, NM(227), SITE(91415), t134613, uint32_t(4)); }); });
(void)({ const Value t134614 = c2_62333; ({ const Value t134615[] = {Value(2.7), Value(2.8)}; invoke(t134614, NM(180), SITE(91416), t134615, uint32_t(2)); }); });
(void)({ const Value t134616 = c2_62333; ({ const Value t134617[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t134616, NM(227), SITE(91417), t134617, uint32_t(4)); }); });
(void)({ const Value t134618 = c2_62333; ({ const Value t134619[] = {Value(3.4), Value(0.5)}; invoke(t134618, NM(180), SITE(91418), t134619, uint32_t(2)); }); });
(void)({ const Value t134620 = c2_62333; invoke(t134620, NM(179), SITE(91419), nullptr, uint32_t(0)); });
(void)({ const Value t134621 = c2_62333; invoke(t134621, NM(176), SITE(91420), nullptr, uint32_t(0)); });
(void)({ const Value t134622 = c2_62333; invoke(t134622, NM(178), SITE(91421), nullptr, uint32_t(0)); });
(void)({ const Value t134624 = ({ const Value t134623[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_62338, undefined, t134623, uint32_t(1)); }); set(c2_62333, NM(25), t134624, SITE(91422)); t134624; });
(void)({ const Value t134625 = c2_62333; ({ const Value t134626[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t134625, NM(44), SITE(91423), t134626, uint32_t(4)); }); });
(void)({ const Value t134627 = c2_62333; ({ const Value t134628[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t134627, NM(44), SITE(91424), t134628, uint32_t(4)); }); });
(void)({ const Value t134629 = c2_62333; ({ const Value t134630[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t134629, NM(378), SITE(91425), t134630, uint32_t(4)); }); });
if (white2_62348) {
{
(void)({ const Value t134631 = snow2_62349; set(c2_62333, NM(25), t134631, SITE(91426)); t134631; });
(void)({ const Value t134632 = c2_62333; ({ const Value t134633[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t134632, NM(44), SITE(91427), t134633, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t134634 = c2_62333; invoke(t134634, NM(174), SITE(91428), nullptr, uint32_t(0)); });
(void)({ const Value t134635 = c2_62333; ({ const Value t134636[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t134635, NM(229), SITE(91429), t134636, uint32_t(4)); }); });
(void)({ const Value t134637 = c2_62333; invoke(t134637, NM(176), SITE(91430), nullptr, uint32_t(0)); });
(void)({ const Value t134638 = c2_62333; invoke(t134638, NM(178), SITE(91431), nullptr, uint32_t(0)); });
(void)({ const Value t134640 = ({ const Value t134639[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_62338, undefined, t134639, uint32_t(1)); }); set(c2_62333, NM(25), t134640, SITE(91432)); t134640; });
(void)({ const Value t134641 = c2_62333; invoke(t134641, NM(174), SITE(91433), nullptr, uint32_t(0)); });
(void)({ const Value t134642 = c2_62333; ({ const Value t134643[] = {Value((-2.0)), Value(2.05)}; invoke(t134642, NM(181), SITE(91434), t134643, uint32_t(2)); }); });
(void)({ const Value t134644 = c2_62333; ({ const Value t134645[] = {Value(0.0), Value(3.1)}; invoke(t134644, NM(180), SITE(91435), t134645, uint32_t(2)); }); });
(void)({ const Value t134646 = c2_62333; ({ const Value t134647[] = {Value(2.0), Value(2.05)}; invoke(t134646, NM(180), SITE(91436), t134647, uint32_t(2)); }); });
(void)({ const Value t134648 = c2_62333; invoke(t134648, NM(179), SITE(91437), nullptr, uint32_t(0)); });
(void)({ const Value t134649 = c2_62333; invoke(t134649, NM(176), SITE(91438), nullptr, uint32_t(0)); });
(void)({ const Value t134650 = snow2_62349; set(c2_62333, NM(25), t134650, SITE(91439)); t134650; });
(void)({ const Value t134651 = c2_62333; invoke(t134651, NM(176), SITE(91440), nullptr, uint32_t(0)); });
(void)({ const Value t134652 = c2_62333; invoke(t134652, NM(178), SITE(91441), nullptr, uint32_t(0)); });
(void)({ const Value t134657 = ((less(get(L3_62335, NM(218), SITE(91444)), Value(0.4), 1) && less(({ const Value t134656[] = {Value(2.0)}; call(h4_62340, undefined, t134656, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t134653 = K_62329; ({ const Value t134654[] = {get(K_62329, NM(652), SITE(91442)), Value(0.9)}; invoke(t134653, NM(248), SITE(91443), t134654, uint32_t(2)); }); }) : ({ const Value t134655[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_62338, undefined, t134655, uint32_t(1)); })); set(c2_62333, NM(25), t134657, SITE(91445)); t134657; });
(void)({ const Value t134658 = c2_62333; ({ const Value t134659[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t134658, NM(44), SITE(91446), t134659, uint32_t(4)); }); });
(void)({ const Value t134660 = c2_62333; ({ const Value t134661[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t134660, NM(378), SITE(91447), t134661, uint32_t(4)); }); });
(void)({ const Value t134662 = c2_62333; ({ const Value t134663[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t134662, NM(378), SITE(91448), t134663, uint32_t(4)); }); });
}
}
return undefined;
}
// function 52475
Value w9966(const Call& c) { (void)c;   const Value R4_62767 = c.fn->held_()[0];  Value i_62825 = c[0]; 
return element(get(R4_62767, NM(1411), SITE(92504)), i_62825);
}
// function 52657
Value w9974(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62974 = c.fn->held_()[0]; const Value q2_63009 = c.fn->held_()[1];   
return ({ const Value t136230 = get(self, NM(1071), SITE(92765)); ({ const Value t136231[] = {K_62974, q2_63009}; invoke(t136230, NM(2988), SITE(92766), t136231, uint32_t(2)); }); });
}
// squeeze 56130
Value w10232(const Call& c) { Globals& G = *now_; (void)c;     Value d_64385 = c[0]; 
(void)(d_64385 = Value(({ Value t138993 = d_64385; (num(t138993) - ({ double t138992 = G.TAU32_1815; (t138992 * Jround(({ Value t138991 = d_64385; (num(t138991) / G.TAU32_1815); }))); })); })));
double a2_64386 = ({ double t138994 = std::fabs(num(d_64385)); (t138994 / G.RAD6_1816); });
return Value(({ double t138997 = (({ double t138995 = Jsign(num(d_64385)); (t138995 * G.RAD6_1816); }) * a2_64386); (t138997 * (0.27 + (0.73 * num(({ const Value t138996[] = {Value(a2_64386), Value(88.0), Value(180.0)}; call(G.ease_227, undefined, t138996, uint32_t(3)); }))))); }));
}
// at 56784
Value w10277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64683 = c[0]; Value z_64684 = c[1]; 
if (({ Value t139681 = get(self, NM(438), SITE(95041)); !equal(t139681, ({ 0.0; undefined; })); })) {
return get(self, NM(438), SITE(95042));
}
double n3_64685 = 0.0;
while ((({ double t139682 = n3_64685; (t139682 < (num(lengthOf(G.Z3_1882, SITE(95043))) - 1.0)); }) && less(({ Value t139683 = G.Z3_1882; element(t139683, (n3_64685 + 1.0)); }), z_64684, 3))) {
(n3_64685 = (n3_64685 + 1.0));
}
double u_64686 = (({ double t139689 = (n3_64685 + 1.0); less(Value(t139689), lengthOf(G.Z3_1882, SITE(95044)), 0); }) ? ({ double t139688 = (num(z_64684) - num(({ Value t139684 = G.Z3_1882; element(t139684, n3_64685); }))); (t139688 / ({ Value t139687 = ({ Value t139685 = G.Z3_1882; element(t139685, (n3_64685 + 1.0)); }); (num(t139687) - num(({ Value t139686 = G.Z3_1882; element(t139686, n3_64685); }))); })); }) : 0.0); Value a2_64687 = element(({ const Value t139690 = self; ({ const Value t139691[] = {X_64683, ({ Value t139692 = G.Z3_1882; element(t139692, n3_64685); }), Value((700.0 + n3_64685))}; invoke(t139690, NM(40), SITE(95045), t139691, uint32_t(3)); }); }), 0.0);
return ((u_64686 > 0.01) ? ({ const Value t139693[] = {a2_64687, element(({ const Value t139694 = self; ({ const Value t139695[] = {X_64683, ({ Value t139696 = G.Z3_1882; element(t139696, (n3_64685 + 1.0)); }), Value((701.0 + n3_64685))}; invoke(t139694, NM(40), SITE(95046), t139695, uint32_t(3)); }); }), 0.0), Value(u_64686)}; call(G.mix3_225, undefined, t139693, uint32_t(3)); }) : a2_64687);
}
// joshua 56929
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64798 = c[0]; 
Value m3_64799 = Value(array());
(void)f10294(0.0, 0.0, ((num(({ const Value t139852[] = {s2_64798, Value(1.0)}; call(G.hash_228, undefined, t139852, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_64799, s2_64798);
return ({ const Value t139853 = global(NM(50), SITE(95130)); ({ const Value t139854[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {m3_64799})}; invoke(t139853, NM(443), SITE(95131), t139854, uint32_t(2)); }); });
}
// function 62180
Value w10362(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_65256 = c.fn->held_()[0]; const Value l_65257 = c.fn->held_()[1]; const Value d_65255 = c.fn->held_()[2]; const Value i_65240 = c.fn->held_()[3];  const Value t141066 = listOf(c[0]); Value a2_65263 = element(t141066, 0.0); Value b_65264 = element(t141066, 1.0); Value e_65265 = c[1]; 
const Value t141068 = listOf(element(at15_65256, ({ double t141067 = (num(lengthOf(at15_65256, SITE(95807))) - 1.0); Jmin(t141067, num(add(e_65265, Value(1.0)))); }))); Value a22_65266 = element(t141068, 0.0); Value b2_65267 = element(t141068, 1.0);
{ double q2_65268 = 0.0;
for (; (q2_65268 < 4.0); (q2_65268 = (q2_65268 + 1.0))) {
{
double u_65269 = (q2_65268 / 4.0);
(void)({ const Value t141070 = l_65257; ({ const Value t141071[] = {listed({Value((num(d_65255) * num(({ Value t141075 = ({ const Value t141072[] = {a2_65263, a22_65266, Value(u_65269)}; call(G.mix3_225, undefined, t141072, uint32_t(3)); }); add(t141075, Value((9.0 * (num(({ const Value t141073[] = {get(i_65240, NM(131), SITE(95808)), Value(({ double t141074 = (num(e_65265) * 4.0); (t141074 + q2_65268); })), d_65255}; call(G.hash_228, undefined, t141073, uint32_t(3)); })) - 0.5)))); })))), ({ Value t141079 = ({ const Value t141076[] = {b_65264, b2_65267, Value(u_65269)}; call(G.mix3_225, undefined, t141076, uint32_t(3)); }); add(t141079, Value((less(b_65264, Value(0.0), 1) ? (26.0 * (num(({ const Value t141077[] = {get(i_65240, NM(131), SITE(95809)), Value(({ double t141078 = (num(e_65265) * 4.0); (t141078 + q2_65268); })), add(d_65255, Value(7.0))}; call(G.hash_228, undefined, t141077, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t141070, NM(2), SITE(95810), t141071, uint32_t(1)); }); });
}
} }
return undefined;
}
// h4 62784
Value f10422(double n3_65628, Value sd_65625) { Globals& G = *now_; 
return ({ const Value t142117[] = {sd_65625, Value(n3_65628)}; call(G.hash_228, undefined, t142117, uint32_t(2)); });
}
// function 63550
Value w10513(const Call& c) { (void)c;     Value e_66004 = c[0]; 
return Value((less(get(e_66004, NM(348), SITE(96915)), Value(250.0), 1) && less(get(e_66004, NM(348), SITE(96916)), Value(300.0), 0)));
}
// table4 63613
Value w10527(const Call& c) { (void)c;     Value P15_66028 = c[0]; Value a2_66029 = c[1]; Value t142794 = c[2]; if (t142794.undef()) t142794 = Value(1.8); Value w_66030 = t142794; 
(void)({ const Value t142795 = P15_66028; ({ const Value t142796[] = {a2_66029, Value(0.7), w_66030, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t142795, NM(107), SITE(96943), t142796, uint32_t(5)); }); });
(void)({ const Value t142797 = P15_66028; ({ const Value t142798[] = {listed({listed({listed({add(a2_66029, Value(0.2)), Value(0.0)}), listed({add(a2_66029, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_66029, w_66030)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_66029, w_66030)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_66029) - 0.3)), Value(0.42)}), listed({add(a2_66029, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_66029, w_66030)) - 0.2)), Value(0.42)}), listed({add(add(a2_66029, w_66030), Value(0.3)), Value(0.42)})})}), get(P15_66028, NM(254), SITE(96944)), Value(Jmax(1.0, (0.06 * num(get(P15_66028, NM(250), SITE(96945))))))}; invoke(t142797, NM(261), SITE(96946), t142798, uint32_t(3)); }); });
return undefined;
}
// coyote 65798
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value K_67040 = c[0]; Value q2_67041 = c[1]; Value T5_67042 = c[2]; 
Value howls_67043 = ({ const Value t145538[] = {K_67040, ({ const Value t145539 = T5_67042; ({ const Value t145540[] = {Value(5.0)}; invoke(t145539, NM(152), SITE(98602), t145540, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2111, undefined, t145538, uint32_t(4)); });
(void)({ const Value t145541[] = {K_67040, howls_67043, Value(function(w10721, "", 0, {K_67040, q2_67041, T5_67042}, 2))}; call(G.shown_2112, undefined, t145541, uint32_t(3)); });
double span7_67044 = 70.0; double t_67045 = Jmod(num(({ double t145544 = (num(get(K_67040, NM(148), SITE(98603))) * 0.055); add(Value(t145544), ({ const Value t145542 = T5_67042; ({ const Value t145543[] = {Value(1.0)}; invoke(t145542, NM(152), SITE(98604), t145543, uint32_t(1)); }); })); })), 1.0); double go4_67046 = ((t_67045 < 0.4) ? ((t_67045 / 0.4) * 0.5) : ((t_67045 < 0.55) ? 0.5 : (0.5 + (((t_67045 - 0.55) / 0.45) * 0.5)))); bool on13_67047 = ((t_67045 < 0.4) || (t_67045 > 0.55)); double dir_67048 = (less(({ const Value t145545 = T5_67042; ({ const Value t145546[] = {Value(2.0)}; invoke(t145545, NM(152), SITE(98605), t145546, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_67049 = add(get(q2_67041, NM(77), SITE(98606)), Value(((dir_67048 * (go4_67046 - 0.5)) * span7_67044)));
(void)({ const Value t145547[] = {K_67040, Value((1.0 - num(howls_67043))), Value(function(w10722, "", 0, {K_67040, X_67049, q2_67041, Value(dir_67048), Value(on13_67047), Value(go4_67046), Value(span7_67044)}, 2))}; call(G.shown_2112, undefined, t145547, uint32_t(3)); });
return undefined;
}
// flat3 66338
Value w10780(const Call& c) { (void)c;     Value r_67359 = c[0]; Value rough_67360 = c[1]; 
return Value(function(w10781, "", 5, {rough_67360, r_67359}, 2));
}
// stem 66389
Value w10794(const Call& c) { (void)c;     Value x02_67432 = c[0]; Value y02_67433 = c[1]; Value x12_67434 = c[2]; Value y12_67435 = c[3]; Value w0_67436 = c[4]; Value w1_67437 = c[5]; 
return listed({listed({Value((num(x02_67432) - num(w0_67436))), y02_67433}), listed({Value((num(x12_67434) - num(w1_67437))), y12_67435}), listed({add(x12_67434, w1_67437), y12_67435}), listed({add(x02_67432, w0_67436), y02_67433})});
}
// group5 66390
Value w10795(const Call& c) { (void)c;     Value l_67438 = c[0]; 
return ({ const Value t146446 = global(NM(50), SITE(99171)); ({ const Value t146447[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {l_67438})}; invoke(t146446, NM(443), SITE(99172), t146447, uint32_t(2)); }); });
}
// function 66990
Value w10827(const Call& c) { (void)c;   const Value town2_67571 = c.fn->held_()[0];  Value K_67572 = c[0]; Value l_67573 = c[1]; Value T5_67574 = c[2]; 
for (Walk t146676(l_67573); t146676.next();) { Value p_67575 = t146676.now();
(void)({ const Value t146677 = K_67572; ({ const Value t146678[] = {glue({TX(7597), get(T5_67574, NM(133), SITE(99273)), TX(119), get(T5_67574, NM(251), SITE(99274)), TX(119), get(p_67575, NM(135), SITE(99275))}), get(p_67575, NM(7), SITE(99276)), get(p_67575, NM(8), SITE(99277)), get(T5_67574, NM(250), SITE(99278)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10828, "", 2, {p_67575, T5_67574, town2_67571}, 2)), Value(function(w10830, "", 1, {p_67575, T5_67574}, 2))}; invoke(t146677, NM(668), SITE(99279), t146678, uint32_t(7)); }); });
}
return undefined;
}
// marina 68894
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_68236 = c[0]; Value i_68237 = c[1]; Value T5_68238 = c[2]; 
Value o_68239 = ({ const Value t148206[] = {K_68236, i_68237, T5_68238, Value(0.0), Value(1.0)}; call(G.afloat2_1957, undefined, t148206, uint32_t(5)); });
if (!truthy(o_68239)) {
return undefined;
}
Value P15_68240 = ({ const Value t148207[] = {K_68236, get(o_68239, NM(550), SITE(100204)), made(SHAPE(844), {Value(Jmax(1.0, (2.6 / num(get(o_68239, NM(250), SITE(100205))))))})}; call(G.kit3_2231, undefined, t148207, uint32_t(3)); });
(void)({ const Value t148208 = P15_68240; ({ const Value t148209[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t148208, NM(107), SITE(100206), t148209, uint32_t(5)); }); });
{ double e_68241 = 0.0;
for (; (e_68241 < 3.0); (e_68241 = (e_68241 + 1.0))) {
{
double a2_68242 = ((-44.0) + (e_68241 * 19.0));
(void)({ const Value t148211 = P15_68240; ({ const Value t148212[] = {({ const Value t148213 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t148214[] = {Value(function(w10971, "", 1, {Value(a2_68242)}, 2))}; invoke(t148213, NM(16), SITE(100207), t148214, uint32_t(1)); }); }), get(P15_68240, NM(254), SITE(100208)), Value(1.0)}; invoke(t148211, NM(261), SITE(100209), t148212, uint32_t(3)); }); });
(void)({ const Value t148215 = P15_68240; ({ const Value t148216[] = {listed({listed({Value((a2_68242 - 1.0)), Value(4.0)}), listed({Value((a2_68242 + 8.4)), Value(5.2)}), listed({Value((a2_68242 + 17.8)), Value(4.0)}), listed({Value((a2_68242 + 17.8)), Value(3.6)}), listed({Value((a2_68242 - 1.0)), Value(3.6)})}), ({ const Value t148217 = P15_68240; ({ const Value t148218[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t148217, NM(264), SITE(100210), t148218, uint32_t(1)); }); })}; invoke(t148215, NM(260), SITE(100211), t148216, uint32_t(2)); }); });
{ double q2_68244 = 0.0;
for (; (q2_68244 < 3.0); (q2_68244 = (q2_68244 + 1.0))) {
{
double b_68245 = ((a2_68242 + 0.6) + (q2_68244 * 5.7)); double h4_68246 = (0.9 + (0.3 * num(({ const Value t148220[] = {get(i_68237, NM(131), SITE(100212)), Value(e_68241), Value(q2_68244)}; call(G.hash_228, undefined, t148220, uint32_t(3)); }))));
(void)({ const Value t148221 = P15_68240; ({ const Value t148222[] = {listed({listed({Value(b_68245), Value(0.1)}), listed({Value((b_68245 - 0.2)), Value(h4_68246)}), listed({Value((b_68245 + 3.4)), Value(h4_68246)}), listed({Value((b_68245 + 4.8)), Value(0.8)}), listed({Value((b_68245 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148221, NM(260), SITE(100213), t148222, uint32_t(2)); }); });
(void)({ const Value t148223 = P15_68240; ({ const Value t148224[] = {listed({listed({Value((b_68245 + 0.9)), Value(h4_68246)}), listed({Value((b_68245 + 1.3)), Value((h4_68246 + 0.8))}), listed({Value((b_68245 + 2.8)), Value((h4_68246 + 0.7))}), listed({Value((b_68245 + 3.4)), Value(h4_68246)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t148223, NM(260), SITE(100214), t148224, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t148225 = P15_68240; ({ const Value t148226[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t148225, NM(107), SITE(100215), t148226, uint32_t(5)); }); });
(void)({ const Value t148227 = P15_68240; ({ const Value t148228[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t148227, NM(107), SITE(100216), t148228, uint32_t(5)); }); });
(void)({ const Value t148229 = P15_68240; ({ const Value t148230[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_68237, NM(131), SITE(100217)), made(SHAPE(458), {Value(0.9)})}; invoke(t148229, NM(269), SITE(100218), t148230, uint32_t(10)); }); });
(void)({ const Value t148231 = P15_68240; ({ const Value t148232[] = {TX(7856), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t148231, NM(37), SITE(100219), t148232, uint32_t(5)); }); });
{ double e_68247 = 0.0;
for (; (e_68247 < 6.0); (e_68247 = (e_68247 + 1.0))) {
(void)({ const Value t148234 = P15_68240; ({ const Value t148235[] = {Value((17.0 + (e_68247 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t148234, NM(272), SITE(100220), t148235, uint32_t(4)); }); });
} }
for (Walk t148236(listed({Value(36.0), Value(41.0)})); t148236.next();) { Value a2_68248 = t148236.now();
(void)({ const Value t148237 = P15_68240; ({ const Value t148238[] = {listed({listed({listed({a2_68248, Value(0.0)}), listed({a2_68248, Value(11.0)})}), listed({listed({a2_68248, Value(2.0)}), listed({add(a2_68248, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t148237, NM(261), SITE(100221), t148238, uint32_t(3)); }); });
}
(void)({ const Value t148239 = P15_68240; ({ const Value t148240[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t148239, NM(260), SITE(100222), t148240, uint32_t(2)); }); });
(void)({ const Value t148241 = P15_68240; ({ const Value t148242[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148241, NM(260), SITE(100223), t148242, uint32_t(2)); }); });
(void)({ const Value t148243[] = {K_68236, P15_68240, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_433, undefined, t148243, uint32_t(5)); });
(void)({ const double t148244 = 1.0; set(get(K_68236, NM(154), SITE(100224)), NM(45), Value(t148244), SITE(100225)); t148244; });
return undefined;
}
// boatramp 70273
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_69116 = c[0]; Value q2_69117 = c[1]; Value T5_69118 = c[2]; 
if (!truthy(({ const Value t150516[] = {K_69116, q2_69117}; call(G.byWater_2252, undefined, t150516, uint32_t(2)); }))) {
return undefined;
}
Value P15_69119 = f128(K_69116, T5_69118, undefined);
(void)({ const Value t150517[] = {K_69116, q2_69117, Value((-4.6)), TX(1338), Value(5.4), ({ Value t150518 = G.PAINT2_2261; element(t150518, Jmod(std::fabs(num(get(q2_69117, NM(135), SITE(101646)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2262, undefined, t150517, uint32_t(7)); });
(void)({ const Value t150519 = P15_69119; ({ const Value t150520[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_69119, NM(254), SITE(101647)), Value(1.4)}; invoke(t150519, NM(261), SITE(101648), t150520, uint32_t(3)); }); });
(void)({ const Value t150521 = P15_69119; ({ const Value t150522[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150521, NM(246), SITE(101649), t150522, uint32_t(4)); }); });
(void)({ const Value t150523 = P15_69119; ({ const Value t150524[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150523, NM(246), SITE(101650), t150524, uint32_t(4)); }); });
(void)({ const Value t150525 = P15_69119; ({ const Value t150526[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t150525, NM(260), SITE(101651), t150526, uint32_t(2)); }); });
(void)({ const Value t150527 = P15_69119; ({ const Value t150528[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t150529 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t150529, double(i32(num(get(q2_69117, NM(135), SITE(101652)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T5_69118, NM(250), SITE(101653))))))}; invoke(t150527, NM(261), SITE(101654), t150528, uint32_t(3)); }); });
(void)({ const Value t150530 = P15_69119; ({ const Value t150531[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t150530, NM(260), SITE(101655), t150531, uint32_t(2)); }); });
(void)({ const Value t150532 = P15_69119; ({ const Value t150533[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t150532, NM(107), SITE(101656), t150533, uint32_t(5)); }); });
(void)({ const Value t150534[] = {K_69116, q2_69117, Value(7.2), made(SHAPE(1331), {Value((-1.0)), TX(1015)})}; call(G.one4_2257, undefined, t150534, uint32_t(4)); });
(void)({ const Value t150535[] = {K_69116, q2_69117, Value((-8.0)), made(SHAPE(1689), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2257, undefined, t150535, uint32_t(5)); });
return undefined;
}
// roadcyclists 70450
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value K_69223 = c[0]; Value q2_69224 = c[1]; Value T5_69225 = c[2]; 
Value P15_69226 = f128(K_69223, T5_69225, undefined);
(void)({ const Value t150786 = P15_69226; ({ const Value t150787[] = {({ Arr* t150788 = array(2); t150788->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t150788, ({ const Value t150789 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t150790[] = {Value(function(w11141, "", 1, {}, 2))}; invoke(t150789, NM(16), SITE(101808), t150790, uint32_t(1)); }); })); Value{t150788}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T5_69225, NM(250), SITE(101809))))))}; invoke(t150786, NM(261), SITE(101810), t150787, uint32_t(3)); }); });
{ double e_69228 = 0.0;
for (; (e_69228 < 3.0); (e_69228 = (e_69228 + 1.0))) {
{
double a2_69229 = ((-2.4) + (e_69228 * 2.2));
(void)({ const Value t150792 = P15_69226; ({ const Value t150793[] = {Value((a2_69229 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t150792, NM(246), SITE(101811), t150793, uint32_t(4)); }); });
(void)({ const Value t150794 = P15_69226; ({ const Value t150795[] = {Value((a2_69229 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t150794, NM(246), SITE(101812), t150795, uint32_t(4)); }); });
(void)({ const Value t150796 = P15_69226; ({ const Value t150797[] = {listed({listed({listed({Value((a2_69229 - 0.5)), Value(0.34)}), listed({Value((a2_69229 - 0.15)), Value(0.85)}), listed({Value((a2_69229 + 0.38)), Value(0.85)}), listed({Value((a2_69229 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_69229 - 0.15)), Value(0.85)}), listed({Value(a2_69229), Value(0.32)}), listed({Value((a2_69229 + 0.38)), Value(0.85)})})}), ({ Value t150798 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t150798, e_69228); }), Value(1.4)}; invoke(t150796, NM(261), SITE(101813), t150797, uint32_t(3)); }); });
(void)({ const Value t150799 = P15_69226; ({ const Value t150800[] = {listed({listed({listed({Value((a2_69229 - 0.15)), Value(0.85)}), listed({Value((a2_69229 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_69229 - 0.3)), Value(0.98)}), listed({Value((a2_69229 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_69229 + 0.38)), Value(0.85)}), listed({Value((a2_69229 + 0.36)), Value(0.98)}), listed({Value((a2_69229 + 0.54)), Value(0.96)}), listed({Value((a2_69229 + 0.52)), Value(0.84)})})}), get(P15_69226, NM(254), SITE(101814)), Value(1.1)}; invoke(t150799, NM(261), SITE(101815), t150800, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t150801[] = {K_69223}; call(G.out5_2254, undefined, t150801, uint32_t(1)); }))) {
{
(void)({ const Value t150802[] = {K_69223, q2_69224, Value(4.0), made(SHAPE(1736), {Value((-1.0)), TX(664), Value(4.0), TX(7920), TX(7468)})}; call(G.one4_2257, undefined, t150802, uint32_t(4)); });
(void)({ const Value t150803[] = {K_69223, q2_69224, Value(4.9), made(SHAPE(1737), {Value((-1.0)), Value(4.0), TX(7921), TX(7922)}), Value(1.0)}; call(G.one4_2257, undefined, t150803, uint32_t(5)); });
(void)({ const Value t150804[] = {K_69223, q2_69224, Value((-4.0)), made(SHAPE(1738), {Value(1.0), TX(63), Value(4.0), TX(6694)}), Value(2.0)}; call(G.one4_2257, undefined, t150804, uint32_t(5)); });
}
}
return undefined;
}
// cattletrail 70836
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K_69476 = c[0]; Value q2_69477 = c[1]; Value T5_69478 = c[2]; 
Value g_69479 = ({ const Value t151416[] = {K_69476, Value(90.0), Value(1.1), Value((num(({ const Value t151417 = T5_69478; ({ const Value t151418[] = {Value(1.0)}; invoke(t151417, NM(152), SITE(102196), t151418, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151416, uint32_t(4)); }); Value d_69480 = ({ const Value t151419 = get(g_69479, NM(139), SITE(102197)); truthy(t151419) ? t151419 : Value(1.0); });
{ double e_69481 = 0.0;
for (; (e_69481 < 11.0); (e_69481 = (e_69481 + 1.0))) {
(void)({ const Value t151421 = K_69476; ({ const Value t151422[] = {(less(({ const Value t151423[] = {get(q2_69477, NM(135), SITE(102198)), Value(e_69481), Value(4.0)}; call(G.hash_228, undefined, t151423, uint32_t(3)); }), Value(0.2), 0) ? TX(1876) : TX(492)), Value(({ Value t151427 = ({ Value t151424 = get(q2_69477, NM(77), SITE(102199)); add(t151424, get(g_69479, NM(7), SITE(102200))); }); (num(t151427) - (num(d_69480) * num(({ double t151426 = (e_69481 * 2.5); add(Value(t151426), ({ const Value t151425[] = {get(q2_69477, NM(135), SITE(102201)), Value(e_69481)}; call(G.hash_228, undefined, t151425, uint32_t(2)); })); })))); })), ({ Value t151429 = get(q2_69477, NM(133), SITE(102202)); add(t151429, Value((2.2 * num(({ const Value t151428[] = {get(q2_69477, NM(135), SITE(102203)), Value(e_69481), Value(2.0)}; call(G.hash_228, undefined, t151428, uint32_t(3)); }))))); }), made(SHAPE(1748), {d_69480, Value(({ double t151430 = (num(get(K_69476, NM(148), SITE(102204))) * 2.6); (t151430 + (e_69481 * 1.3)); })), ({ Value t151431 = listed({TX(1035), TX(7861), TX(1009), TX(7907)}); element(t151431, Jmod(e_69481, 4.0)); }), ((Jmod(e_69481, 4.0) == 1.0) ? TX(7527) : ({ 0.0; undefined; })), ({ Value t151432 = get(K_69476, NM(148), SITE(102205)); add(t151432, Value(e_69481)); })})}; invoke(t151421, NM(973), SITE(102206), t151422, uint32_t(4)); }); });
} }
(void)f2660(K_69476, q2_69477, ({ Value t151433 = get(g_69479, NM(7), SITE(102207)); (num(t151433) - (num(d_69480) * 30.6)); }), d_69480, 1.1, T5_69478, MISSING);
(void)({ const Value t151434 = K_69476; ({ const Value t151435[] = {TX(554), Value(({ Value t151437 = ({ Value t151436 = get(q2_69477, NM(77), SITE(102208)); add(t151436, get(g_69479, NM(7), SITE(102209))); }); (num(t151437) - (num(d_69480) * 28.0)); })), get(q2_69477, NM(133), SITE(102210)), made(SHAPE(1653), {d_69480, Value((num(get(K_69476, NM(148), SITE(102211))) * 6.0)), TX(2160)})}; invoke(t151434, NM(973), SITE(102212), t151435, uint32_t(4)); }); });
return undefined;
}
// r 70846
Value w11188(const Call& c) { (void)c;   const Value d_69486 = c.fn->held_()[0];   
return Value((less(d_69486, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 70960
Value w11208(const Call& c) { (void)c;   const Value f3_69582 = c.fn->held_()[0]; const Value n3_69581 = c.fn->held_()[1];  Value __69583 = c[0]; Value e_69584 = c[1]; 
return ({ const Value t151609[] = {Value((num(e_69584) / num(n3_69581)))}; call(f3_69582, undefined, t151609, uint32_t(1)); });
}
// umbrella 72443
Value w11314(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153068[] = {Value(7.0), G.umbrella4_2314}; call(G.set6_2306, undefined, t153068, uint32_t(2)); });
}
// all2 72485
Value w11345(const Call& c) { (void)c;     Value P15_70278 = c[0]; 
return Value(less(get(P15_70278, NM(250), SITE(103129)), Value(4.2), 1));
}
// cloth 74872
Value w11603(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71549 = c[0]; 
const Value t156700 = S37_71549; needObject(t156700); Value P15_71550 = get(t156700, NM(663), SITE(105440));
(void)({ const Value t156701 = P15_71550; ({ const Value t156702[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_71549, NM(651), SITE(105441)), get(S37_71549, NM(573), SITE(105442))}; invoke(t156701, NM(261), SITE(105443), t156702, uint32_t(3)); }); });
(void)({ const Value t156703 = S37_71549; ({ const Value t156704[] = {Value(function(w11604, "", 0, {S37_71549}, 2))}; invoke(t156703, NM(1064), SITE(105444), t156704, uint32_t(1)); }); });
(void)({ const Value t156705[] = {S37_71549, Value(2.6)}; call(G.seller_2405, undefined, t156705, uint32_t(2)); });
(void)({ const Value t156706[] = {S37_71549, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2406, undefined, t156706, uint32_t(2)); });
(void)({ const Value t156707 = S37_71549; ({ const Value t156708[] = {Value(0.0), Value(2.3)}; invoke(t156707, NM(1572), SITE(105445), t156708, uint32_t(2)); }); });
return undefined;
}
// grill 74988
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71608 = c[0]; 
const Value t156894 = S37_71608; needObject(t156894); Value P15_71609 = get(t156894, NM(663), SITE(105569)); Value mat5_71610 = get(t156894, NM(255), SITE(105570)); Value K_71611 = get(t156894, NM(1016), SITE(105571));
(void)({ const Value t156895[] = {S37_71608, Value(0.3), ({ const Value t156896 = S37_71608; ({ const Value t156897[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156896, NM(946), SITE(105572), t156897, uint32_t(2)); }); })}; call(G.sunshade_6604, undefined, t156895, uint32_t(3)); });
(void)({ const Value t156898 = P15_71609; ({ const Value t156899[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t156900[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_71610, undefined, t156900, uint32_t(1)); })}; invoke(t156898, NM(107), SITE(105573), t156899, uint32_t(5)); }); });
(void)({ const Value t156901 = P15_71609; ({ const Value t156902[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_71608, NM(254), SITE(105574)), Value(1.3)}; invoke(t156901, NM(261), SITE(105575), t156902, uint32_t(3)); }); });
(void)({ const Value t156903 = S37_71608; ({ const Value t156904[] = {Value(function(w11622, "", 0, {P15_71609, K_71611, S37_71608, mat5_71610}, 2))}; invoke(t156903, NM(1064), SITE(105576), t156904, uint32_t(1)); }); });
(void)f2782(S37_71608, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_71608, NM(219), SITE(105577)), Value(0.03), 1)) {
(void)({ const Value t156905[] = {K_71611, ({ const Value t156906 = P15_71609; ({ const Value t156907[] = {Value(0.0)}; invoke(t156906, NM(108), SITE(105578), t156907, uint32_t(1)); }); }), ({ const Value t156908 = P15_71609; ({ const Value t156909[] = {Value(0.9)}; invoke(t156908, NM(256), SITE(105579), t156909, uint32_t(1)); }); }), Value((3.6 * num(get(S37_71608, NM(250), SITE(105580))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_71608, NM(219), SITE(105581)))))}; call(G.glow2_2080, undefined, t156905, uint32_t(6)); });
}
(void)({ const Value t156910 = S37_71608; ({ const Value t156911[] = {Value((-1.5)), made(SHAPE(1809), {Value(0.2), TX(666), Value(1.0), Value(1.0)})}; invoke(t156910, NM(151), SITE(105582), t156911, uint32_t(2)); }); });
(void)({ const Value t156912[] = {S37_71608, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2406, undefined, t156912, uint32_t(2)); });
(void)({ const Value t156913 = S37_71608; ({ const Value t156914[] = {Value(0.3), Value(1.9)}; invoke(t156913, NM(1572), SITE(105583), t156914, uint32_t(2)); }); });
return undefined;
}
// mat5 77883
Value f11839(Value q2_73065, Value K_73053, Value T5_73056) { 
return ({ const Value t160909 = K_73053; ({ const Value t160910[] = {({ const Value t160911 = T5_73056; ({ const Value t160912[] = {q2_73065}; invoke(t160911, NM(663), SITE(108145), t160912, uint32_t(1)); }); })}; invoke(t160909, NM(248), SITE(108146), t160910, uint32_t(1)); }); });
}
Value w11839(const Call& c) { (void)c; const Value K_73053 = c.fn->held_()[0]; const Value T5_73056 = c.fn->held_()[1]; return Value(f11839(c[0], K_73053, T5_73056)); }
// fan 78015
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73109 = c[0]; Value x_73110 = c[1]; Value y_73111 = c[2]; Value r_73112 = c[3]; Value t161011 = c[4]; if (t161011.undef()) t161011 = Value(15.0); Value n3_73113 = t161011; 
Value l_73114 = Value(array());
{ double i_73115 = 0.0;
for (; ({ double t161013 = i_73115; (t161013 < (num(n3_73113) * 2.0)); }); (i_73115 = (i_73115 + 1.0))) {
{
double a2_73116 = ({ double t161015 = ({ double t161014 = i_73115; (t161014 / (num(n3_73113) * 2.0)); }); (t161015 * G.TAU41_2497); }); double q2_73117 = (truthy(double(i32(i_73115) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t161016[] = {s2_73109, Value(i_73115)}; call(G.hash_228, undefined, t161016, uint32_t(2)); })))));
(void)({ const Value t161017 = l_73114; ({ const Value t161018[] = {listed({add(x_73110, Value(((std::cos(a2_73116) * num(r_73112)) * q2_73117))), add(y_73111, Value((((std::sin(a2_73116) * num(r_73112)) * q2_73117) * 0.92)))})}; invoke(t161017, NM(2), SITE(108217), t161018, uint32_t(1)); }); });
}
} }
return l_73114;
}
// plain3 78075
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value X_73166 = c[0]; Value z_73167 = c[1]; Value base10_73168 = c[2]; Value k_73169 = c[3]; Value sd_73170 = c[4]; 
double n3_73171 = ({ double t161089 = (num(({ const Value t161087[] = {sd_73170, k_73169, Value((num(X_73166) / ((num(z_73167) * 0.4) + 220.0)))}; call(G.noise_229, undefined, t161087, uint32_t(3)); })) * 0.7); (t161089 + (num(({ const Value t161088[] = {sd_73170, add(k_73169, Value(40.0)), Value((num(X_73166) / ((num(z_73167) * 0.14) + 60.0)))}; call(G.noise_229, undefined, t161088, uint32_t(3)); })) * 0.3)); }); double r_73172 = (1.06 - Jhypot(num(({ const Value t161090[] = {sd_73170, add(k_73169, Value(100.0)), Value((num(X_73166) / ((num(z_73167) * 0.3) + 800.0)))}; call(G.noise_229, undefined, t161090, uint32_t(3)); })), 0.16));
return Value(({ double t161091 = ((num(base10_73168) - 0.8) + ((Jmin(num(z_73167), 900.0) * 0.004) * n3_73171)); (t161091 + (less(z_73167, Value(5000.0), 0) ? 0.0 : ((less(z_73167, Value(9000.0), 0) ? 90.0 : (less(z_73167, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_73172) * r_73172)) + (0.3 * n3_73171))))); }));
}
// floatvillage 78676
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K_73215 = c[0]; Value i_73216 = c[1]; Value T5_73217 = c[2]; 
const Value t161162 = T5_73217; needObject(t161162); Value r_73218 = get(t161162, NM(152), SITE(108273)); Value y_73219 = ({ const Value t161163 = K_73215; ({ const Value t161164[] = {Value(0.0), get(i_73216, NM(133), SITE(108274))}; invoke(t161163, NM(312), SITE(108275), t161164, uint32_t(2)); }); }); Value P15_73220 = ({ const Value t161165[] = {K_73215, get(T5_73217, NM(108), SITE(108276)), y_73219, get(T5_73217, NM(250), SITE(108277)), get(T5_73217, NM(48), SITE(108278))}; call(G.pen5_2427, undefined, t161165, uint32_t(5)); }); const Value t161166 = K_73215; needObject(t161166); Value c2_73221 = get(t161166, NM(154), SITE(108279)); Value L3_73222 = get(t161166, NM(186), SITE(108280)); double n3_73223 = (5.0 + double(i32((num(({ const Value t161167[] = {Value(1.0)}; call(r_73218, undefined, t161167, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_73224 = Value(array());
(void)({ const double t161168 = 0.9; set(c2_73221, NM(177), Value(t161168), SITE(108281)); t161168; });
double a2_73225 = ((-n3_73223) * 5.4);
{ double j_73229 = 0.0;
for (; (j_73229 < n3_73223); (j_73229 = (j_73229 + 1.0))) {
{
double w_73230 = (6.0 + (3.0 * num(({ const Value t161170[] = {Value((10.0 + j_73229))}; call(r_73218, undefined, t161170, uint32_t(1)); })))); bool school3_73231 = ({ double t161172 = j_73229; (t161172 == double(i32((num(({ const Value t161171[] = {Value(2.0)}; call(r_73218, undefined, t161171, uint32_t(1)); })) * n3_73223)) | i32(0.0))); }); double h4_73232 = (school3_73231 ? 3.0 : (2.3 + (0.4 * num(({ const Value t161173[] = {Value((20.0 + j_73229))}; call(r_73218, undefined, t161173, uint32_t(1)); }))))); Value wall5_73233 = ({ const Value t161174 = T5_73217; ({ const Value t161175[] = {(school3_73231 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t161177 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t161177, double(i32((num(({ const Value t161176[] = {Value((30.0 + j_73229))}; call(r_73218, undefined, t161176, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t161174, NM(255), SITE(108282), t161175, uint32_t(1)); }); }); double W9_73234 = (school3_73231 ? 11.0 : w_73230);
(void)({ const Value t161178[] = {K_73215, ({ const Value t161179 = P15_73220; ({ const Value t161180[] = {Value((a2_73225 + (W9_73234 / 2.0)))}; invoke(t161179, NM(108), SITE(108283), t161180, uint32_t(1)); }); }), add(y_73219, Value(1.0)), Value(((W9_73234 + 2.0) * num(get(T5_73217, NM(250), SITE(108284))))), Value((2.4 * num(get(T5_73217, NM(250), SITE(108285))))), Value(0.24)}; call(G.mirrorOf_2479, undefined, t161178, uint32_t(6)); });
(void)({ const Value t161181 = P15_73220; ({ const Value t161182[] = {Value((a2_73225 - 1.2)), Value((-0.1)), Value((W9_73234 + 2.4)), Value(0.45), ({ const Value t161183 = T5_73217; ({ const Value t161184[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t161183, NM(255), SITE(108286), t161184, uint32_t(1)); }); })}; invoke(t161181, NM(107), SITE(108287), t161182, uint32_t(5)); }); });
(void)({ const Value t161185 = P15_73220; ({ const Value t161186[] = {Value((a2_73225 - 1.4)), Value(0.35), Value((W9_73234 + 2.8)), Value(0.22), ({ const Value t161187 = T5_73217; ({ const Value t161188[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t161187, NM(255), SITE(108288), t161188, uint32_t(1)); }); })}; invoke(t161185, NM(107), SITE(108289), t161186, uint32_t(5)); }); });
(void)({ const Value t161189 = P15_73220; ({ const Value t161190[] = {Value(a2_73225), Value(0.57), Value(W9_73234), Value(h4_73232), wall5_73233}; invoke(t161189, NM(107), SITE(108290), t161190, uint32_t(5)); }); });
if (less(({ const Value t161191[] = {Value((40.0 + j_73229))}; call(r_73218, undefined, t161191, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161192 = P15_73220; ({ const Value t161193[] = {listed({listed({Value((a2_73225 - 0.7)), Value((h4_73232 + 0.4))}), listed({Value((a2_73225 + 0.4)), Value((h4_73232 + 1.9))}), listed({Value(((a2_73225 + W9_73234) - 0.4)), Value((h4_73232 + 1.9))}), listed({Value(((a2_73225 + W9_73234) + 0.7)), Value((h4_73232 + 0.4))})}), ({ const Value t161194 = T5_73217; ({ const Value t161195[] = {({ Value t161197 = G.TIN2_2469; element(t161197, double(i32((num(({ const Value t161196[] = {Value((50.0 + j_73229))}; call(r_73218, undefined, t161196, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t161194, NM(255), SITE(108291), t161195, uint32_t(1)); }); })}; invoke(t161192, NM(260), SITE(108292), t161193, uint32_t(2)); }); });
} else {
(void)({ const Value t161198 = P15_73220; ({ const Value t161199[] = {listed({listed({Value((a2_73225 - 0.7)), Value((h4_73232 + 0.5))}), listed({Value((a2_73225 + (W9_73234 / 2.0))), Value((h4_73232 + 1.9))}), listed({Value(((a2_73225 + W9_73234) + 0.7)), Value((h4_73232 + 0.5))})}), ({ const Value t161200 = T5_73217; ({ const Value t161201[] = {({ Value t161203 = G.TIN2_2469; element(t161203, double(i32((num(({ const Value t161202[] = {Value((50.0 + j_73229))}; call(r_73218, undefined, t161202, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t161200, NM(255), SITE(108293), t161201, uint32_t(1)); }); })}; invoke(t161198, NM(260), SITE(108294), t161199, uint32_t(2)); }); });
}
(void)({ const Value t161204 = P15_73220; ({ const Value t161205[] = {Value((a2_73225 + (W9_73234 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t161206[] = {K_73215, ({ const Value t161207[] = {Value((60.0 + j_73229))}; call(r_73218, undefined, t161207, uint32_t(1)); }), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t161206, uint32_t(3)); })}; invoke(t161204, NM(107), SITE(108295), t161205, uint32_t(5)); }); });
{ double e_73235 = 0.0;
for (; (e_73235 < (school3_73231 ? 4.0 : 1.0)); (e_73235 = (e_73235 + 1.0))) {
(void)({ const Value t161209 = P15_73220; ({ const Value t161210[] = {Value(({ double t161211 = a2_73225; (t161211 + (W9_73234 * (0.36 + (0.16 * e_73235)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t161212[] = {K_73215, ({ const Value t161213[] = {Value(({ double t161214 = (70.0 + j_73229); (t161214 + e_73235); }))}; call(r_73218, undefined, t161213, uint32_t(1)); }), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t161212, uint32_t(3)); })}; invoke(t161209, NM(107), SITE(108296), t161210, uint32_t(5)); }); });
} }
if (school3_73231) {
{
(void)({ const Value t161215 = P15_73220; ({ const Value t161216[] = {listed({listed({listed({Value(((a2_73225 + W9_73234) + 0.8)), Value(0.5)}), listed({Value(((a2_73225 + W9_73234) + 0.8)), Value(6.4)})})}), ({ const Value t161217 = T5_73217; ({ const Value t161218[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t161217, NM(255), SITE(108297), t161218, uint32_t(1)); }); }), Value(1.1)}; invoke(t161215, NM(261), SITE(108298), t161216, uint32_t(3)); }); });
(void)({ const Value t161219 = P15_73220; ({ const Value t161220[] = {listed({listed({Value(((a2_73225 + W9_73234) + 0.8)), Value(6.4)}), listed({Value(({ double t161221 = ((a2_73225 + W9_73234) + 2.5); (t161221 + (0.15 * std::sin((num(get(K_73215, NM(148), SITE(108299))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_73225 + W9_73234) + 2.4)), Value(5.2)}), listed({Value(((a2_73225 + W9_73234) + 0.8)), Value(5.3)})}), ({ const Value t161222 = T5_73217; ({ const Value t161223[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t161222, NM(255), SITE(108300), t161223, uint32_t(1)); }); })}; invoke(t161219, NM(260), SITE(108301), t161220, uint32_t(2)); }); });
}
}
(void)({ const Value t161224 = l_73224; ({ const Value t161225[] = {listed({Value((a2_73225 + (W9_73234 * 0.2))), Value(2.6)})}; invoke(t161224, NM(2), SITE(108302), t161225, uint32_t(1)); }); });
if (less(({ const Value t161226[] = {Value((80.0 + j_73229))}; call(r_73218, undefined, t161226, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161227[] = {K_73215, P15_73220, Value(((a2_73225 + W9_73234) + 3.4)), Value(4.6), ({ const Value t161228 = T5_73217; ({ const Value t161229[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t161228, NM(255), SITE(108303), t161229, uint32_t(1)); }); })}; call(G.boat_2478, undefined, t161227, uint32_t(5)); });
}
if ((less(get(T5_73217, NM(250), SITE(108304)), Value(2.0), 1) && less(({ const Value t161230[] = {Value((90.0 + j_73229))}; call(r_73218, undefined, t161230, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t161231[] = {K_73215, P15_73220, Value((a2_73225 + (W9_73234 * 0.5))), Value(((a2_73225 + W9_73234) + 0.9)), Value(1.8), ({ Value t161232 = get(i_73216, NM(131), SITE(108305)); add(t161232, Value(j_73229)); }), get(T5_73217, NM(255), SITE(108306))}; call(G.washing_2477, undefined, t161231, uint32_t(7)); });
}
(void)(a2_73225 = ({ double t161234 = a2_73225; (t161234 + ((W9_73234 + 3.6) + (less(({ const Value t161233[] = {Value((80.0 + j_73229))}; call(r_73218, undefined, t161233, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_73236 = (a2_73225 + 1.0);
(void)({ const Value t161235 = P15_73220; ({ const Value t161236[] = {({ const Value t161237 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t161238[] = {Value(function(w11870, "", 1, {Value(b_73236)}, 2))}; invoke(t161237, NM(490), SITE(108307), t161238, uint32_t(1)); }); }), ({ const Value t161239 = T5_73217; ({ const Value t161240[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t161239, NM(255), SITE(108308), t161240, uint32_t(1)); }); }), Value(1.2)}; invoke(t161235, NM(261), SITE(108309), t161236, uint32_t(3)); }); });
{ double e_73238 = 0.0;
for (; (e_73238 < 5.0); (e_73238 = (e_73238 + 1.0))) {
(void)({ const Value t161242 = P15_73220; ({ const Value t161243[] = {Value((b_73236 + (e_73238 * 3.0))), Value(0.12), Value(0.34), ({ const Value t161244 = T5_73217; ({ const Value t161245[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t161244, NM(255), SITE(108310), t161245, uint32_t(1)); }); })}; invoke(t161242, NM(246), SITE(108311), t161243, uint32_t(4)); }); });
} }
}
double run9_73226 = (Jmod((Jmod(({ double t161247 = (num(get(K_73215, NM(148), SITE(108312))) * 1.3); (t161247 + (60.0 * num(({ const Value t161246[] = {Value(3.0)}; call(r_73218, undefined, t161246, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q4_73227 = ({ const Value t161248[] = {K_73215, ({ Value t161249 = get(T5_73217, NM(108), SITE(108313)); add(t161249, Value((run9_73226 * num(get(T5_73217, NM(250), SITE(108314)))))); }), add(y_73219, Value(2.0)), get(T5_73217, NM(250), SITE(108315)), get(T5_73217, NM(48), SITE(108316))}; call(G.pen5_2427, undefined, t161248, uint32_t(5)); }); Value fade_73228 = ({ const Value t161250[] = {Value(std::fabs(run9_73226)), Value(65.0), Value(58.0)}; call(G.ease_227, undefined, t161250, uint32_t(3)); });
(void)({ const Value t161251 = c2_73221; const Value t161253 = get(t161251, NM(45), SITE(108317)); const double t161254 = (num(t161253) * num(fade_73228)); set(t161251, NM(45), Value(t161254), SITE(108318)); t161254; });
(void)({ const Value t161255[] = {K_73215, Q4_73227, Value(0.0), Value(5.0), ({ const Value t161256 = T5_73217; ({ const Value t161257[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t161256, NM(255), SITE(108319), t161257, uint32_t(1)); }); })}; call(G.boat_2478, undefined, t161255, uint32_t(5)); });
if (less(get(T5_73217, NM(250), SITE(108320)), Value(1.5), 1)) {
{
(void)({ const Value t161258 = Q4_73227; ({ const Value t161259[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t161260 = T5_73217; ({ const Value t161261[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t161260, NM(255), SITE(108321), t161261, uint32_t(1)); }); })}; invoke(t161258, NM(260), SITE(108322), t161259, uint32_t(2)); }); });
(void)({ const Value t161262[] = {K_73215, ({ const Value t161263 = Q4_73227; ({ const Value t161264[] = {Value((-0.6))}; invoke(t161263, NM(108), SITE(108323), t161264, uint32_t(1)); }); }), ({ const Value t161265 = Q4_73227; ({ const Value t161266[] = {Value(0.35)}; invoke(t161265, NM(256), SITE(108324), t161266, uint32_t(1)); }); }), get(T5_73217, NM(250), SITE(108325)), Value(1.25), Value(0.28), get(i_73216, NM(133), SITE(108326))}; call(G.cone4_2472, undefined, t161262, uint32_t(7)); });
(void)({ const Value t161267 = Q4_73227; ({ const Value t161268[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_73215, NM(148), SITE(108327))) * 2.0))))), Value((-0.2))})})}), get(T5_73217, NM(48), SITE(108328)), Value(0.9)}; invoke(t161267, NM(261), SITE(108329), t161268, uint32_t(3)); }); });
}
}
(void)({ const double t161269 = 1.0; set(c2_73221, NM(45), Value(t161269), SITE(108330)); t161269; });
if (less(get(L3_73222, NM(218), SITE(108331)), Value(0.01), 1)) {
{
(void)({ const Value t161270[] = {K_73215, P15_73220, l_73224, G.KEROSENE_2468, Value(1.0), Value(2.6)}; call(G.lampRow_2482, undefined, t161270, uint32_t(6)); });
(void)({ const Value t161273 = ({ const Value t161271 = K_73215; ({ const Value t161272[] = {G.KEROSENE_2468, Value((0.2 * num(get(L3_73222, NM(218), SITE(108332)))))}; invoke(t161271, NM(248), SITE(108333), t161272, uint32_t(2)); }); }); set(c2_73221, NM(25), t161273, SITE(108334)); t161273; });
for (Walk t161274(l_73224); t161274.next();) { const Value t161275 = listOf(t161274.now()); Value x_73239 = element(t161275, 0.0);
(void)({ const Value t161276 = c2_73221; ({ const Value t161277[] = {Value((num(({ const Value t161278 = P15_73220; ({ const Value t161279[] = {x_73239}; invoke(t161278, NM(108), SITE(108335), t161279, uint32_t(1)); }); })) - 0.6)), add(y_73219, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t161276, NM(44), SITE(108336), t161277, uint32_t(4)); }); });
}
}
}
return undefined;
}
// coveredbridge 78834
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_73321 = c[0]; Value i_73322 = c[1]; Value T5_73323 = c[2]; 
Value P15_73324 = ({ const Value t161579[] = {K_73321, i_73322, ({ Obj* t161580 = object(2); copyInto(t161580, T5_73323); t161580->put(NM(250), Value((num(get(T5_73323, NM(250), SITE(108523))) * 0.82))); Value{t161580}; })}; call(G.PT_2504, undefined, t161579, uint32_t(3)); }); const Value t161581 = K_73321; needObject(t161581); Value c2_73325 = get(t161581, NM(154), SITE(108524)); Value L3_73326 = get(t161581, NM(186), SITE(108525)); Value st4_73327 = ({ const Value t161582 = T5_73323; ({ const Value t161583[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t161582, NM(255), SITE(108526), t161583, uint32_t(1)); }); }); Value pink_73328 = ({ const Value t161584 = T5_73323; ({ const Value t161585[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t161584, NM(255), SITE(108527), t161585, uint32_t(1)); }); }); Value tile_73329 = ({ const Value t161586 = T5_73323; ({ const Value t161587[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t161586, NM(255), SITE(108528), t161587, uint32_t(1)); }); }); Value wood4_73330 = ({ const Value t161588 = T5_73323; ({ const Value t161589[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t161588, NM(255), SITE(108529), t161589, uint32_t(1)); }); });
(void)({ const Value t161590 = P15_73324; ({ const Value t161591[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_73327}; invoke(t161590, NM(260), SITE(108530), t161591, uint32_t(2)); }); });
for (Walk t161592(listed({Value((-5.2)), Value(5.2)})); t161592.next();) { Value a2_73331 = t161592.now();
{
(void)({ const Value t161593 = P15_73324; ({ const Value t161594[] = {listed({listed({Value((num(a2_73331) - 3.6)), Value(0.0)}), listed({Value((num(a2_73331) - 3.6)), Value(2.3), a2_73331, Value(2.6)}), listed({add(a2_73331, Value(3.6)), Value(2.3), add(a2_73331, Value(3.6)), Value(0.0)})}), ({ const Value t161595 = K_73321; ({ const Value t161596[] = {({ const Value t161597 = K_73321; ({ const Value t161598[] = {G.BLACK12_2500, get(L3_73326, NM(78), SITE(108531)), Value(0.4)}; invoke(t161597, NM(249), SITE(108532), t161598, uint32_t(3)); }); }), Value(0.8)}; invoke(t161595, NM(248), SITE(108533), t161596, uint32_t(2)); }); })}; invoke(t161593, NM(501), SITE(108534), t161594, uint32_t(2)); }); });
(void)({ const Value t161599 = P15_73324; ({ const Value t161600[] = {Value((num(a2_73331) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_73327}; invoke(t161599, NM(107), SITE(108535), t161600, uint32_t(5)); }); });
(void)({ const Value t161601 = P15_73324; ({ const Value t161602[] = {Value((num(a2_73331) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_73327}; invoke(t161601, NM(107), SITE(108536), t161602, uint32_t(5)); }); });
if (less(get(T5_73323, NM(250), SITE(108537)), Value(3.0), 1)) {
(void)({ const Value t161603 = P15_73324; ({ const Value t161604[] = {({ const Value t161605 = global(NM(169), SITE(108538)); ({ const Value t161606[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11880, "", 2, {a2_73331}, 2))}; invoke(t161605, NM(125), SITE(108539), t161606, uint32_t(2)); }); }), ({ const Value t161607[] = {K_73321, Value(0.2)}; call(G.shade5_2503, undefined, t161607, uint32_t(2)); }), Value(0.8)}; invoke(t161603, NM(261), SITE(108540), t161604, uint32_t(3)); }); });
}
}
}
(void)({ const Value t161608 = P15_73324; ({ const Value t161609[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_73328}; invoke(t161608, NM(107), SITE(108541), t161609, uint32_t(5)); }); });
{ double e_73334 = 0.0;
for (; (e_73334 < 7.0); (e_73334 = (e_73334 + 1.0))) {
{
double a2_73335 = ((-9.4) + (e_73334 * 2.9));
(void)({ const Value t161611 = P15_73324; ({ const Value t161612[] = {Value(a2_73335), Value(3.9), Value(1.5), Value(1.7), ({ const Value t161613[] = {K_73321, Value((0.1 + (0.1 * e_73334))), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t161613, uint32_t(3)); })}; invoke(t161611, NM(107), SITE(108542), t161612, uint32_t(5)); }); });
(void)({ const Value t161614 = P15_73324; ({ const Value t161615[] = {({ const Value t161616 = listed({Value(0.5), Value(1.0)}); ({ const Value t161617[] = {Value(function(w11881, "", 1, {Value(a2_73335)}, 2))}; invoke(t161616, NM(16), SITE(108543), t161617, uint32_t(1)); }); }), wood4_73330, Value(1.0)}; invoke(t161614, NM(261), SITE(108544), t161615, uint32_t(3)); }); });
}
} }
(void)({ const Value t161618 = P15_73324; ({ const Value t161619[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_73329}; invoke(t161618, NM(501), SITE(108545), t161619, uint32_t(2)); }); });
if (less(get(T5_73323, NM(250), SITE(108546)), Value(3.0), 1)) {
(void)({ const Value t161620 = P15_73324; ({ const Value t161621[] = {({ const Value t161622 = global(NM(169), SITE(108547)); ({ const Value t161623[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w11882, "", 2, {}, 2))}; invoke(t161622, NM(125), SITE(108548), t161623, uint32_t(2)); }); }), ({ const Value t161624[] = {K_73321, Value(0.18)}; call(G.shade5_2503, undefined, t161624, uint32_t(2)); }), Value(0.6)}; invoke(t161620, NM(261), SITE(108549), t161621, uint32_t(3)); }); });
}
for (Walk t161625(listed({Value((-1.0)), Value(1.0)})); t161625.next();) { Value d_73339 = t161625.now();
(void)({ const Value t161626 = P15_73324; ({ const Value t161627[] = {listed({listed({Value((num(d_73339) * 10.6)), Value(8.2)}), listed({Value((num(d_73339) * 11.6)), Value(8.2), Value((num(d_73339) * 11.8)), Value(9.2)})}), null, wood4_73330}; invoke(t161626, NM(501), SITE(108550), t161627, uint32_t(3)); }); });
}
(void)({ const Value t161628 = P15_73324; ({ const Value t161629[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_73328}; invoke(t161628, NM(107), SITE(108551), t161629, uint32_t(5)); }); });
(void)({ const Value t161630 = P15_73324; ({ const Value t161631[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t161632 = T5_73323; ({ const Value t161633[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t161632, NM(255), SITE(108552), t161633, uint32_t(1)); }); })}; invoke(t161630, NM(107), SITE(108553), t161631, uint32_t(5)); }); });
(void)({ const Value t161634 = P15_73324; ({ const Value t161635[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t161636[] = {K_73321, Value(0.05), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t161636, uint32_t(3)); })}; invoke(t161634, NM(107), SITE(108554), t161635, uint32_t(5)); }); });
for (Walk t161637(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t161637.next();) { Value a2_73340 = t161637.now();
(void)({ const Value t161638[] = {K_73321, P15_73324, a2_73340, Value(5.4), ({ Value t161639 = G.NEON3_2422; element(t161639, (less(a2_73340, Value(0.0), 0) ? TX(45) : TX(2032))); }), Value(0.34)}; call(G.silk_2522, undefined, t161638, uint32_t(6)); });
}
for (Walk t161640(listed({Value((-1.0)), Value(1.0)})); t161640.next();) { Value d_73341 = t161640.now();
(void)({ const Value t161641 = P15_73324; ({ const Value t161642[] = {listed({listed({Value((num(d_73341) * 13.0)), Value(1.4)}), listed({Value((num(d_73341) * 13.0)), Value(2.5)}), listed({Value((num(d_73341) * 24.0)), Value(2.2)}), listed({Value((num(d_73341) * 24.0)), Value(1.2)})}), st4_73327}; invoke(t161641, NM(260), SITE(108555), t161642, uint32_t(2)); }); });
}
if (less(get(T5_73323, NM(250), SITE(108556)), Value(3.0), 1)) {
(void)({ const Value t161643 = K_73321; ({ const Value t161644[] = {add(get(i_73322, NM(77), SITE(108557)), Value(17.0)), Value((num(get(i_73322, NM(133), SITE(108558))) - 2.0)), ({ Obj* t161645 = object(3); copyInto(t161645, ({ const Value t161646 = K_73321; ({ const Value t161647[] = {get(i_73322, NM(131), SITE(108559))}; invoke(t161646, NM(368), SITE(108560), t161647, uint32_t(1)); }); })); t161645->put(NM(139), Value((-1.0))); t161645->put(NM(57), TX(665)); Value{t161645}; })}; invoke(t161643, NM(151), SITE(108561), t161644, uint32_t(3)); }); });
}
if (less(get(L3_73326, NM(218), SITE(108562)), Value(0.01), 1)) {
(void)({ const Value t161648[] = {K_73321, ({ const Value t161649 = P15_73324; ({ const Value t161650[] = {Value(0.0)}; invoke(t161649, NM(108), SITE(108563), t161650, uint32_t(1)); }); }), ({ const Value t161651 = P15_73324; ({ const Value t161652[] = {Value(5.0)}; invoke(t161651, NM(256), SITE(108564), t161652, uint32_t(1)); }); }), Value((12.0 * num(get(T5_73323, NM(250), SITE(108565))))), G.WARM15_2499, Value((0.22 * num(get(L3_73326, NM(218), SITE(108566)))))}; call(G.glow3_2428, undefined, t161648, uint32_t(6)); });
}
(void)({ c2_73325; undefined; });
return undefined;
}
// function 79556
Value w11941(const Call& c) { (void)c;   const double u_73849 = num(c.fn->held_()[0]); const double R4_73859 = num(c.fn->held_()[1]);  Value __73862 = c[0]; Value e_73863 = c[1]; 
double g_73864 = (((num(e_73863) * M_PI) / 6.0) + (u_73849 / R4_73859));
return listed({listed({Value(((-0.5) - (std::cos(g_73864) * R4_73859))), Value((R4_73859 - (std::sin(g_73864) * R4_73859)))}), listed({Value(((-0.5) + (std::cos(g_73864) * R4_73859))), Value((R4_73859 + (std::sin(g_73864) * R4_73859)))})});
}
// balloons 85090
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value K_75995 = c[0]; Value i_75996 = c[1]; Value T5_75997 = c[2]; 
const Value t168846 = K_75995; needObject(t168846); Value c2_75998 = get(t168846, NM(154), SITE(112742)); Value time_75999 = get(t168846, NM(148), SITE(112743)); Value L3_76000 = get(t168846, NM(186), SITE(112744)); double a2_76001 = ({ double t168850 = ({ Value t168849 = ({ const Value t168847[] = {Value(Jmod(num(get(get(K_75995, NM(146), SITE(112745)), NM(147), SITE(112746))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_227, undefined, t168847, uint32_t(3)); }); (num(t168849) * (1.0 - num(({ const Value t168848[] = {Value(Jmod(num(get(get(K_75995, NM(146), SITE(112747)), NM(147), SITE(112748))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_227, undefined, t168848, uint32_t(3)); })))); }); (t168850 * ((less(get(get(K_75995, NM(145), SITE(112749)), NM(334), SITE(112750)), Value(7.0), 0) && less(get(get(K_75995, NM(145), SITE(112751)), NM(128), SITE(112752)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_76001 < 0.02)) {
return undefined;
}
(void)({ const Value t168851 = c2_75998; invoke(t168851, NM(31), SITE(112753), nullptr, uint32_t(0)); });
(void)({ const double t168852 = a2_76001; set(c2_75998, NM(45), Value(t168852), SITE(112754)); t168852; });
{ Box* j_76002 = box(Value(0.0));
for (bool t168853 = false;; t168853 = true) { if (t168853) { j_76002 = box(j_76002->v); (j_76002->v = Value((num(j_76002->v) + 1.0)));
 } if (!less(j_76002->v, Value(4.0), 0)) break;
{
double z_76004 = ({ Value t168854 = get(i_75996, NM(133), SITE(112755)); (num(t168854) * (0.8 + (0.6 * num(f12371(1.0, i_75996, j_76002))))); }); double m3_76005 = ({ Value t168855 = get(K_75995, NM(196), SITE(112756)); (num(t168855) / num(add(Value(z_76004), get(K_75995, NM(300), SITE(112757))))); }); Value P15_76006 = ({ const Value t168856[] = {K_75995, ({ const Value t168857 = K_75995; ({ const Value t168858[] = {({ Value t168860 = ({ Value t168859 = get(i_75996, NM(77), SITE(112758)); add(t168859, Value(((num(j_76002->v) - 1.5) * 90.0))); }); add(t168860, Value((40.0 * num(f12371(2.0, i_75996, j_76002))))); }), Value(z_76004)}; invoke(t168857, NM(311), SITE(112759), t168858, uint32_t(2)); }); }), Value(({ Value t168868 = add(get(get(K_75995, NM(107), SITE(112760)), NM(8), SITE(112761)), Value(116.0)); Jmax(num(t168868), ({ Value t168867 = ({ const Value t168861 = K_75995; ({ const Value t168862[] = {({ const Value t168863 = get(K_75995, NM(144), SITE(112762)); ({ const Value t168864[] = {get(i_75996, NM(77), SITE(112763))}; invoke(t168863, NM(40), SITE(112764), t168864, uint32_t(1)); }); }), Value(z_76004)}; invoke(t168861, NM(312), SITE(112765), t168862, uint32_t(2)); }); }); (num(t168867) - (({ double t168866 = (20.0 + (60.0 * num(f12371(3.0, i_75996, j_76002)))); (t168866 + (4.0 * std::sin(num(({ double t168865 = (num(time_75999) * 0.05); add(Value(t168865), j_76002->v); }))))); }) * m3_76005)); })); })), Value((Jmax(m3_76005, 0.5) * 1.2)), get(T5_75997, NM(48), SITE(112766))}; call(G.pen5_2427, undefined, t168856, uint32_t(5)); }); Value cols2_76007 = listed({({ Value t168870 = G.SHADE_2667; element(t168870, Jmod(num(({ Value t168869 = j_76002->v; add(t168869, get(i_75996, NM(131), SITE(112767))); })), 6.0)); }), ({ Value t168872 = G.SHADE_2667; element(t168872, Jmod(num(({ double t168871 = ((num(j_76002->v) * 2.0) + 3.0); add(Value(t168871), get(i_75996, NM(131), SITE(112768))); })), 6.0)); })});
(void)({ const double t168873 = 0.8; set(c2_75998, NM(177), Value(t168873), SITE(112769)); t168873; });
{ double e_76010 = 0.0;
for (; (e_76010 < 6.0); (e_76010 = (e_76010 + 1.0))) {
{

(void)({ const Value t168875 = P15_76006; ({ const Value t168876[] = {listed({listed({Value((f12372(e_76010) * 0.16)), Value(0.0)}), listed({Value(f12372(e_76010)), Value(6.0), Value(f12372(e_76010)), Value(12.0)}), listed({Value(f12372(e_76010)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f12372((e_76010 + 1.0))), Value(20.0), Value(f12372((e_76010 + 1.0))), Value(12.0)}), listed({Value(f12372((e_76010 + 1.0))), Value(6.0), Value((f12372((e_76010 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t168877 = T5_75997; ({ const Value t168878[] = {element(cols2_76007, double(i32(e_76010) & i32(1.0)))}; invoke(t168877, NM(255), SITE(112770), t168878, uint32_t(1)); }); }), Value(false)}; invoke(t168875, NM(501), SITE(112771), t168876, uint32_t(3)); }); });
}
} }
(void)({ const Value t168879 = P15_76006; ({ const Value t168880[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t168879, NM(501), SITE(112772), t168880, uint32_t(2)); }); });
(void)({ const Value t168881 = P15_76006; ({ const Value t168882[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t168883 = T5_75997; ({ const Value t168884[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t168883, NM(255), SITE(112773), t168884, uint32_t(1)); }); })}; invoke(t168881, NM(107), SITE(112774), t168882, uint32_t(5)); }); });
(void)({ const Value t168885 = P15_76006; ({ const Value t168886[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t168885, NM(261), SITE(112775), t168886, uint32_t(1)); }); });
double fire4_76008 = ((std::sin(({ double t168887 = (num(time_75999) * 0.7); (t168887 + (num(j_76002->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_76008)) {
(void)({ const Value t168888[] = {K_75995, ({ const Value t168889 = P15_76006; ({ const Value t168890[] = {Value(0.0)}; invoke(t168889, NM(108), SITE(112776), t168890, uint32_t(1)); }); }), ({ const Value t168891 = P15_76006; ({ const Value t168892[] = {Value(3.0)}; invoke(t168891, NM(256), SITE(112777), t168892, uint32_t(1)); }); }), Value((12.0 * num(get(P15_76006, NM(250), SITE(112778))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_76000, NM(218), SITE(112779))))))}; call(G.glow3_2428, undefined, t168888, uint32_t(6)); });
}
}
} }
(void)({ const Value t168893 = c2_75998; invoke(t168893, NM(38), SITE(112780), nullptr, uint32_t(0)); });
return undefined;
}
// swimmer 85359
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value K_76169 = c[0]; Value X_76170 = c[1]; Value z_76171 = c[2]; Value seed2_76172 = c[3]; 
double m3_76173 = ({ Value t169395 = get(K_76169, NM(196), SITE(113049)); (num(t169395) / num(add(z_76171, get(K_76169, NM(300), SITE(113050))))); }); Value x_76174 = ({ const Value t169396 = K_76169; ({ const Value t169397[] = {X_76170, z_76171}; invoke(t169396, NM(311), SITE(113051), t169397, uint32_t(2)); }); }); Value y_76175 = ({ const Value t169398 = K_76169; ({ const Value t169399[] = {Value(0.0), z_76171}; invoke(t169398, NM(312), SITE(113052), t169399, uint32_t(2)); }); });
(void)({ Value t169407 = get(K_76169, NM(154), SITE(113059)); ({ const Value t169406 = ({ const Value t169400 = K_76169; ({ const Value t169401[] = {({ const Value t169402 = K_76169; ({ const Value t169403[] = {({ const Value t169404 = get(K_76169, NM(186), SITE(113053)); ({ const Value t169405[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t169404, NM(282), SITE(113054), t169405, uint32_t(1)); }); }), get(get(K_76169, NM(186), SITE(113055)), NM(78), SITE(113056)), Value(0.25)}; invoke(t169402, NM(249), SITE(113057), t169403, uint32_t(3)); }); })}; invoke(t169400, NM(248), SITE(113058), t169401, uint32_t(1)); }); }); set(t169407, NM(25), t169406, SITE(113060)); t169406; }); });
(void)({ const Value t169408 = get(K_76169, NM(154), SITE(113061)); invoke(t169408, NM(174), SITE(113062), nullptr, uint32_t(0)); });
(void)({ const Value t169409 = get(K_76169, NM(154), SITE(113063)); ({ const Value t169410[] = {x_76174, Value((num(y_76175) - (0.2 * m3_76173))), Value(Jmax(1.0, (0.17 * m3_76173))), Value(0.0), Value(G.TAU43_2659)}; invoke(t169409, NM(190), SITE(113064), t169410, uint32_t(5)); }); });
(void)({ const Value t169411 = get(K_76169, NM(154), SITE(113065)); invoke(t169411, NM(176), SITE(113066), nullptr, uint32_t(0)); });
(void)({ Value t169415 = get(K_76169, NM(154), SITE(113070)); ({ const Value t169414 = ({ const Value t169412 = K_76169; ({ const Value t169413[] = {G.WHITE16_2660, Value((0.3 + (0.3 * num(get(get(K_76169, NM(186), SITE(113067)), NM(278), SITE(113068))))))}; invoke(t169412, NM(248), SITE(113069), t169413, uint32_t(2)); }); }); set(t169415, NM(25), t169414, SITE(113071)); t169414; }); });
(void)({ const Value t169416 = get(K_76169, NM(154), SITE(113072)); ({ const Value t169417[] = {Value((num(x_76174) - (0.5 * m3_76173))), y_76175, Value(m3_76173), Value(1.0)}; invoke(t169416, NM(44), SITE(113073), t169417, uint32_t(4)); }); });
(void)({ seed2_76172; undefined; });
return undefined;
}
// function 85836
Value w12447(const Call& c) { (void)c;     Value y_76573 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_76573) * 0.294))), y_76573}), listed({Value((num(y_76573) * 0.294)), y_76573})});
}
// at15 87536
Value w12553(const Call& c) { (void)c;   const Value K_77238 = c.fn->held_()[0]; const Value X_77246 = c.fn->held_()[1]; const Value H6_77250 = c.fn->held_()[2];  Value a2_77262 = c[0]; Value z_77263 = c[1]; 
return listed({({ const Value t172589 = K_77238; ({ const Value t172590[] = {add(X_77246, a2_77262), z_77263}; invoke(t172589, NM(311), SITE(114986), t172590, uint32_t(2)); }); }), add(({ const Value t172591 = K_77238; ({ const Value t172592[] = {H6_77250, z_77263}; invoke(t172591, NM(312), SITE(114987), t172592, uint32_t(2)); }); }), Value(1.0))});
}
// edge5 87536
Value f12554(double k_77264, double e_77265, Value sd_77249, Value i_77239, double zn_77248, double zf_77247) { Globals& G = *now_; 
double g2_77266 = ((e_77265 / 48.0) * G.TAU44_2726); double q2_77267 = (k_77264 * (1.0 + (0.12 * num(({ const Value t172593[] = {sd_77249, Value((1780.0 + double(i32(num(get(i_77239, NM(131), SITE(114988)))) & i32(63.0)))), Value((((std::cos(g2_77266) * 1.6) + 5.0) + std::sin(g2_77266)))}; call(G.noise_229, undefined, t172593, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_77266) * 46.0) * q2_77267)), ({ const Value t172594[] = {Value(zn_77248), Value(zf_77247), ({ const Value t172595[] = {Value((0.5 + ((0.5 * std::sin(g2_77266)) * q2_77267))), Value((-0.03)), Value(1.05)}; call(G.clamp4_224, undefined, t172595, uint32_t(3)); })}; call(G.mix3_225, undefined, t172594, uint32_t(3)); })});
}
// function 87898
Value w12588(const Call& c) { (void)c;     Value __77518 = c[0]; Value e_77519 = c[1]; 
return listed({Value(((-46.0) + (num(e_77519) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_77519) * 2.0)))))});
}
// function 88255
Value w12632(const Call& c) { Globals& G = *now_; (void)c;   const double cx_77791 = num(c.fn->held_()[0]); const double h4_77789 = num(c.fn->held_()[1]); const double r_77788 = num(c.fn->held_()[2]); const double d_77780 = num(c.fn->held_()[3]);  Value __77796 = c[0]; Value e_77797 = c[1]; 
double a2_77798 = ({ double t174226 = (num(e_77797) / 9.0); (t174226 * G.TAU44_2726); });
return listed({listed({Value(f12630(cx_77791, d_77780)), Value((h4_77789 + 0.3))}), listed({Value(f12630((cx_77791 + (std::cos(a2_77798) * r_77788)), d_77780)), Value((h4_77789 + ((std::sin(a2_77798) * r_77788) * 0.4)))})});
}
// shade 88615
Value w12669(const Call& c) { (void)c;      
return undefined;
}
// species 89027
Value w12707(const Call& c) { (void)c;     Value r_78107 = c[0]; 
return (less(r_78107, Value(0.34), 0) ? listed({TX(8480), Value(6.0), Value(13.0)}) : (less(r_78107, Value(0.6), 0) ? listed({TX(2101), Value(4.0), Value(9.0)}) : (less(r_78107, Value(0.84), 0) ? listed({TX(8513), Value(1.4), Value(2.4)}) : listed({TX(2137), Value(2.0), Value(4.0)}))));
}
// function 89476
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value e_78138 = c[0]; 
return ({ const Value t175026 = ({ const Value t175025 = ({ const Value t175024[] = {e_78138}; call(G.night6_2811, undefined, t175024, uint32_t(1)); }); !truthy(t175025) ? t175025 : Value(less(get(e_78138, NM(348), SITE(116331)), Value(70.0), 1)); }); !truthy(t175026) ? t175026 : Value(less(get(e_78138, NM(348), SITE(116332)), Value(170.0), 0)); });
}
// fresh 89707
Value w12752(const Call& c) { (void)c;     Value X_78169 = c[0]; Value t_78170 = c[1]; 
return made(SHAPE(1875), {X_78169, t_78170, Value(0.0), Value(array())});
}
// function 90669
Value w12857(const Call& c) { (void)c;     Value p_78680 = c[0]; 
return element(p_78680, 0.0);
}
// b 91517
Value w12964(const Call& c) { (void)c;   const Value d_79119 = c.fn->held_()[0];  Value z_79123 = c[0]; 
return Value((num(({ Value t176993 = get(d_79119, NM(1088), SITE(117458)); add(t176993, Value(f12962(z_79123, d_79119))); })) - 14.0));
}
// up2 91537
Value w12969(const Call& c) { (void)c;     Value K_79133 = c[0]; Value z_79134 = c[1]; 
return Value((std::ceil(((({ double t177006 = ({ double t177005 = ({ Value t177004 = get(K_79133, NM(642), SITE(117467)); (num(t177004) - num(get(get(K_79133, NM(107), SITE(117468)), NM(8), SITE(117469)))); }); (t177005 * num(add(z_79134, get(K_79133, NM(300), SITE(117470))))); }); (t177006 / num(get(K_79133, NM(196), SITE(117471)))); }) + 12.0) / 24.0)) * 24.0));
}
// css32 91907
Value w12974(const Call& c) { (void)c;     Value q2_79146 = c[0]; 
return glue({TX(2448), Value(double(i32(num(element(q2_79146, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79146, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79146, 2.0))) | i32(0.0))), TX(21)});
}
// F 94273
Value w13062(const Call& c) { (void)c;     Value h4_79446 = c[0]; Value t177673 = c[1]; if (t177673.undef()) t177673 = Value(700.0); Value w2_79447 = t177673; 
return glue({w2_79447, TX(220), h4_79446, TX(5080)});
}
// hopper 95976
Value w13187(const Call& c) { Globals& G = *now_; (void)c;     Value K_80196 = c[0]; Value q2_80197 = c[1]; Value T5_80198 = c[2]; 
const Value t179791 = q2_80197; needObject(t179791); Value r_80199 = get(t179791, NM(152), SITE(119089)); const Value t179796 = listOf(({ const Value t179792[] = {({ Value t179794 = get(K_80196, NM(148), SITE(119090)); add(t179794, Value((300.0 * num(({ const Value t179793[] = {Value(1.0)}; call(r_80199, undefined, t179793, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t179795[] = {Value(2.0)}; call(r_80199, undefined, t179795, uint32_t(1)); })))))}; call(G.turn2_3095, undefined, t179792, uint32_t(3)); })); Value u_80200 = element(t179796, 0.0); Value dir_80201 = element(t179796, 1.0);
(void)({ const Value t179797[] = {K_80196, add(get(q2_80197, NM(77), SITE(119091)), u_80200), get(q2_80197, NM(133), SITE(119092)), ({ Obj* t179798 = object(3); t179798->put(NM(139), dir_80201); t179798->put(NM(49), Value(((num(get(q2_80197, NM(135), SITE(119093))) * 7.0) + 1.0))); copyInto(t179798, ({ const Value t179799[] = {K_80196, get(q2_80197, NM(77), SITE(119094)), ({ const Value t179800[] = {Value(3.0)}; call(r_80199, undefined, t179800, uint32_t(1)); })}; call(G.leap2_3103, undefined, t179799, uint32_t(3)); })); Value{t179798}; })}; call(G.who_3102, undefined, t179797, uint32_t(4)); });
if (less(({ const Value t179801[] = {Value(4.0)}; call(r_80199, undefined, t179801, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t179802[] = {K_80196, Value(({ Value t179803 = add(get(q2_80197, NM(77), SITE(119095)), u_80200); (num(t179803) - (num(dir_80201) * 2.6)); })), get(q2_80197, NM(133), SITE(119096)), ({ Obj* t179804 = object(3); t179804->put(NM(139), dir_80201); t179804->put(NM(49), Value(((num(get(q2_80197, NM(135), SITE(119097))) * 7.0) + 2.0))); copyInto(t179804, ({ const Value t179805[] = {K_80196, get(q2_80197, NM(77), SITE(119098)), add(({ const Value t179806[] = {Value(5.0)}; call(r_80199, undefined, t179806, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3103, undefined, t179805, uint32_t(3)); })); Value{t179804}; })}; call(G.who_3102, undefined, t179802, uint32_t(4)); });
}
(void)({ T5_80198; undefined; });
return undefined;
}
// function 100256
Value w13452(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_81746 = c.fn->held_()[0]; const double R4_81747 = num(c.fn->held_()[1]);  Value __81748 = c[0]; Value e_81749 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_81746, Value(((num(e_81749) * G.TAU54_3136) / 10.0))))) * R4_81747) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_81746, Value(((num(e_81749) * G.TAU54_3136) / 10.0))))) * R4_81747) * 1.08)))})});
}
// bloom2 101816
Value w13620(const Call& c) { Globals& G = *now_; (void)c;     Value K_82826 = c[0]; Value q2_82827 = c[1]; Value T5_82828 = c[2]; Value col_82829 = c[3]; Value a2_82830 = c[4]; Value h4_82831 = c[5]; 
Value P15_82832 = ({ const Value t186217[] = {K_82826, T5_82828}; call(G.at8_3303, undefined, t186217, uint32_t(2)); }); Value f3_82833 = ({ const Value t186218[] = {K_82826}; call(G.near6_2424, undefined, t186218, uint32_t(1)); }); double n3_82834 = 60.0; Value l_82835 = Value(array());
{ double e_82836 = 0.0;
for (; (e_82836 < n3_82834); (e_82836 = (e_82836 + 1.0))) {
{
double x_82837 = ((-10.0) + ((20.0 * num(({ double t186221 = e_82836; add(Value(t186221), ({ const Value t186220[] = {get(q2_82827, NM(135), SITE(122516)), Value(e_82836)}; call(G.hash_228, undefined, t186220, uint32_t(2)); })); }))) / n3_82834));
(void)({ const Value t186222 = l_82835; ({ const Value t186223[] = {listed({listed({Value(x_82837), Value(0.0)}), listed({Value((x_82837 + (0.05 * std::sin(({ double t186224 = (num(get(K_82826, NM(148), SITE(122517))) * 1.4); (t186224 + e_82836); }))))), Value((num(h4_82831) * (0.6 + (0.4 * num(({ const Value t186225[] = {get(q2_82827, NM(135), SITE(122518)), Value(e_82836), Value(2.0)}; call(G.hash_228, undefined, t186225, uint32_t(3)); }))))))})})}; invoke(t186222, NM(2), SITE(122519), t186223, uint32_t(1)); }); });
}
} }
(void)({ const Value t186226 = P15_82832; ({ const Value t186227[] = {l_82835, ({ const Value t186228[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_82833, undefined, t186228, uint32_t(1)); }), Value(1.0)}; invoke(t186226, NM(261), SITE(122520), t186227, uint32_t(3)); }); });
if (less(a2_82830, Value(0.05), 1)) {
{
const Value t186229 = K_82826; needObject(t186229); Value c2_82838 = get(t186229, NM(154), SITE(122521));
(void)({ const Value t186236 = ({ const Value t186230 = K_82826; ({ const Value t186231[] = {({ const Value t186232 = K_82826; ({ const Value t186233[] = {({ const Value t186234 = get(K_82826, NM(186), SITE(122522)); ({ const Value t186235[] = {col_82829}; invoke(t186234, NM(282), SITE(122523), t186235, uint32_t(1)); }); }), get(get(K_82826, NM(186), SITE(122524)), NM(78), SITE(122525)), Value(0.12)}; invoke(t186232, NM(249), SITE(122526), t186233, uint32_t(3)); }); }), a2_82830}; invoke(t186230, NM(248), SITE(122527), t186231, uint32_t(2)); }); }); set(c2_82838, NM(25), t186236, SITE(122528)); t186236; });
(void)({ const Value t186237 = c2_82838; invoke(t186237, NM(174), SITE(122529), nullptr, uint32_t(0)); });
for (Walk t186238(l_82835); t186238.next();) { const Value t186239 = listOf(t186238.now()); const Value t186240 = listOf(element(t186239, 1.0)); Value x_82839 = element(t186240, 0.0); Value y_82840 = element(t186240, 1.0);
{
double d_82841 = Jmax(0.8, (0.055 * num(get(P15_82832, NM(250), SITE(122530))))); Value v_82842 = ({ const Value t186241[] = {Value(double(i32((num(x_82839) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3211, undefined, t186241, uint32_t(2)); });
{ double e_82843 = 0.0;
for (; (e_82843 < 4.0); (e_82843 = (e_82843 + 1.0))) {
{
Value X_82844 = ({ const Value t186243 = P15_82832; ({ const Value t186244[] = {add(x_82839, Value((0.1 * ((num(({ const Value t186245[] = {add(Value((e_82843 * 3.0)), v_82842), Value(5.0)}; call(G.mod2_3211, undefined, t186245, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t186243, NM(108), SITE(122531), t186244, uint32_t(1)); }); }); Value Y_82845 = ({ const Value t186246 = P15_82832; ({ const Value t186247[] = {Value((num(y_82840) - (e_82843 * 0.07)))}; invoke(t186246, NM(256), SITE(122532), t186247, uint32_t(1)); }); });
(void)({ const Value t186248 = c2_82838; ({ const Value t186249[] = {add(X_82844, Value(d_82841)), Y_82845}; invoke(t186248, NM(181), SITE(122533), t186249, uint32_t(2)); }); });
(void)({ const Value t186250 = c2_82838; ({ const Value t186251[] = {X_82844, Y_82845, Value(d_82841), Value(0.0), Value(7.0)}; invoke(t186250, NM(190), SITE(122534), t186251, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t186252 = c2_82838; invoke(t186252, NM(176), SITE(122535), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 102032
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K_82928 = c[0]; Value X_82929 = c[1]; 
double m3_82930 = ({ Value t186485 = get(K_82928, NM(196), SITE(122662)); (num(t186485) / num(add(Value(62.0), get(K_82928, NM(300), SITE(122663))))); }); Value P15_82931 = ({ const Value t186486[] = {K_82928, ({ const Value t186487 = K_82928; ({ const Value t186488[] = {X_82929, Value(62.0)}; invoke(t186487, NM(311), SITE(122664), t186488, uint32_t(2)); }); }), ({ const Value t186489 = K_82928; ({ const Value t186490[] = {({ const Value t186491 = get(K_82928, NM(144), SITE(122665)); ({ const Value t186492[] = {X_82929}; invoke(t186491, NM(40), SITE(122666), t186492, uint32_t(1)); }); }), Value(62.0)}; invoke(t186489, NM(312), SITE(122667), t186490, uint32_t(2)); }); }), Value(m3_82930)}; call(G.pen6_3148, undefined, t186486, uint32_t(4)); });
(void)({ const double t186493 = 0.9; set(get(K_82928, NM(154), SITE(122668)), NM(177), Value(t186493), SITE(122669)); t186493; });
(void)f3648(K_82928, P15_82931, 0.0, 28.0, made(SHAPE(584), {Value(1.0), TX(2356)}));
return undefined;
}
// ribs2 102247
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value sd_82967 = c[0]; Value k_82968 = c[1]; Value X_82969 = c[2]; Value a2_82970 = c[3]; 
Value r_82971 = ({ const Value t186508[] = {sd_82967, k_82968, X_82969, a2_82970}; call(G.ridge6_3353, undefined, t186508, uint32_t(4)); });
return Value(({ double t186510 = ((num(r_82971) * num(r_82971)) * 0.62); (t186510 + ((0.38 * Jpow(num(({ const Value t186509[] = {sd_82967, add(k_82968, Value(31.0)), X_82969, Value((num(a2_82970) * 0.34))}; call(G.ridge6_3353, undefined, t186509, uint32_t(4)); })), 2.0)) * num(r_82971))); }));
}
// function 103211
Value w13726(const Call& c) { (void)c;   const Value draw4_83193 = c.fn->held_()[0]; const Value K_83263 = c.fn->held_()[1];   
return ({ const Value t186974[] = {K_83263}; call(draw4_83193, undefined, t186974, uint32_t(1)); });
}
// grow 103399
Value w13746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t187107 = c[0]; if (t187107.undef()) t187107 = Value(3.0); Value most_83340 = t187107; 
double n3_83341 = 0.0;
while (truthy(({ const Value t187108 = lengthOf(get(self, NM(3138), SITE(123111)), SITE(123112)); !truthy(t187108) ? t187108 : Value(less(Value(n3_83341), most_83340, 0)); }))) {
{
Value q2_83342 = ({ const Value t187109 = get(self, NM(3138), SITE(123113)); invoke(t187109, NM(257), SITE(123114), nullptr, uint32_t(0)); });
(void)({ const Value t187110 = self; ({ const Value t187111[] = {q2_83342}; invoke(t187110, NM(629), SITE(123115), t187111, uint32_t(1)); }); });
(n3_83341 = (n3_83341 + 1.0));
}
}
if (truthy(n3_83341)) {
(void)({ const Value t187112 = get(self, NM(327), SITE(123116)); ({ const Value t187113[] = {get(self, NM(2682), SITE(123117))}; invoke(t187112, NM(3146), SITE(123118), t187113, uint32_t(1)); }); });
}
return Value(n3_83341);
}
// dim2 104076
Value w13780(const Call& c) { (void)c;     Value c2_83443 = c[0]; Value k_83444 = c[1]; 
return listed({Value((num(element(c2_83443, 0.0)) * num(k_83444))), Value((num(element(c2_83443, 1.0)) * num(k_83444))), Value((num(element(c2_83443, 2.0)) * num(k_83444)))});
}
// mixc6 104280
Value w13786(const Call& c) { (void)c;     Value a2_83456 = c[0]; Value b_83457 = c[1]; Value t_83458 = c[2]; 
return listed({({ Value t187259 = element(a2_83456, 0.0); add(t187259, Value((({ Value t187258 = element(b_83457, 0.0); (num(t187258) - num(element(a2_83456, 0.0))); }) * num(t_83458)))); }), ({ Value t187261 = element(a2_83456, 1.0); add(t187261, Value((({ Value t187260 = element(b_83457, 1.0); (num(t187260) - num(element(a2_83456, 1.0))); }) * num(t_83458)))); }), ({ Value t187263 = element(a2_83456, 2.0); add(t187263, Value((({ Value t187262 = element(b_83457, 2.0); (num(t187262) - num(element(a2_83456, 2.0))); }) * num(t_83458)))); })});
}
// across2 104310
Value w13793(const Call& c) { Globals& G = *now_; (void)c;     Value l_83482 = c[0]; Value d_83483 = c[1]; 
double j_83484 = 1.0;
while ((({ double t187300 = j_83484; (t187300 < (num(lengthOf(l_83482, SITE(123269))) - 1.0)); }) && less(get(element(l_83482, j_83484), NM(232), SITE(123270)), d_83483, 0))) {
(j_83484 = (j_83484 + 1.0));
}
Value a2_83485 = element(l_83482, (j_83484 - 1.0)); Value b_83486 = element(l_83482, j_83484);
return ({ const Value t187301[] = {get(a2_83485, NM(197), SITE(123271)), get(b_83486, NM(197), SITE(123272)), ({ const Value t187302[] = {Value(({ double t187304 = (num(d_83483) - num(get(a2_83485, NM(232), SITE(123273)))); (t187304 / Jmax(0.01, ({ Value t187303 = get(b_83486, NM(232), SITE(123274)); (num(t187303) - num(get(a2_83485, NM(232), SITE(123275)))); }))); }))}; call(G.clamp4_224, undefined, t187302, uint32_t(1)); })}; call(G.mix3_225, undefined, t187301, uint32_t(3)); });
}
// function 105215
Value w13852(const Call& c) { (void)c;     Value p_83921 = c[0]; Value q2_83922 = c[1]; 
return Value(({ double t188015 = ({ Value t188013 = element(q2_83922, 5.0); (num(t188013) * num(element(q2_83922, 7.0))); }); (t188015 - ({ Value t188014 = element(p_83921, 5.0); (num(t188014) * num(element(p_83921, 7.0))); })); }));
}
// turn 106862
Value w13965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_84599 = c[0]; Value X_84600 = c[1]; Value d_84601 = c[2]; Value a2_84602 = c[3]; 
double u_84603 = std::cos(num(a2_84602)); double v_84604 = std::sin(num(a2_84602));
{ Value i_84605 = i0_84599;
for (; ({ Value t189013 = i_84605; less(t189013, lengthOf(get(self, NM(196), SITE(124218)), SITE(124219)), 0); }); (i_84605 = Value((num(i_84605) + 1.0)))) {
{
Value f3_84606 = ({ Value t189014 = get(self, NM(196), SITE(124220)); element(t189014, i_84605); });
(void)({ const Value t189017 = ({ const Value t189015 = get(f3_84606, NM(236), SITE(124221)); ({ const Value t189016[] = {Value(function(w13966, "", 1, {X_84600, Value(u_84603), d_84601, Value(v_84604)}, 2))}; invoke(t189015, NM(16), SITE(124222), t189016, uint32_t(1)); }); }); set(f3_84606, NM(236), t189017, SITE(124223)); t189017; });
(void)({ const Value t189022 = ({ const Value t189018 = global(NM(14), SITE(124224)); ({ Arr* t189019 = array(1); spread(t189019, ({ const Value t189020 = get(f3_84606, NM(236), SITE(124225)); ({ const Value t189021[] = {Value(function(w13967, "", 1, {}, 2))}; invoke(t189020, NM(16), SITE(124226), t189021, uint32_t(1)); }); })); const Value t189019r = invoke(t189018, NM(302), SITE(124227), t189019->a, uint32_t(t189019->n)); keep(t189019); t189019r; }); }); set(f3_84606, NM(232), t189022, SITE(124228)); t189022; });
}
} }
return undefined;
}
// tar4 109003
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value i_85474 = c[0]; Value s2_85475 = c[1]; 
double d_85476 = (num(s2_85475) - num(get(i_85474, NM(77), SITE(125399))));
return Value(({ double t191393 = (30.0 - num(({ const Value t191391[] = {Value(d_85476)}; call(G.verge_1168, undefined, t191391, uint32_t(1)); }))); (t191393 + (equal(get(i_85474, NM(56), SITE(125400)), TX(40)) ? (5.4 * num(({ const Value t191392[] = {Value(d_85476)}; call(G.bay3_3624, undefined, t191392, uint32_t(1)); }))) : 0.0)); }));
}
// florida 109315
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85519 = c[0]; 
return ({ Arr* t191428 = array(2); spread(t191428, (truthy(get(R4_85519, NM(3092), SITE(125419))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t191428, (truthy(get(R4_85519, NM(1594), SITE(125420))) ? G.FARS_3633 : Value(array()))); Value{t191428}; });
}
// y 109962
Value f14237(Value r_86114, double u_86115) { Globals& G = *now_; 
return ({ const Value t192571[] = {Value((-4.0)), r_86114, Value(u_86115)}; call(G.mix3_225, undefined, t192571, uint32_t(3)); });
}
// V4 109976
Value f14241(Value o_86141, Value y03_86142, double T5_86143, double u_86144, Value h4_86046, double into2_86138, Value F6_86051, Value s2_86116, Value pt_86052) { Globals& G = *now_; 
Value y_86145 = ({ const Value t192578[] = {y03_86142, Value(T5_86143), Value(u_86144)}; call(G.mix3_225, undefined, t192578, uint32_t(3)); }); double e_86146 = (({ double t192582 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t192579[] = {get(h4_86046, NM(131), SITE(126161)), Value(76.0), Value(((num(o_86141) / 11.0) + 50.0)), Value(((num(y_86145) / 9.0) + ((into2_86138 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_229, undefined, t192579, uint32_t(4)); }))))) * 5.0); (t192582 * num(({ const Value t192580[] = {Value(({ Value t192581 = add(o_86141, Value(2.3)); Jhypot(num(t192581), (num(y_86145) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_227, undefined, t192580, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_86144) * 5.0))); Value g2_86147 = ({ const Value t192583[] = {add(s2_86116, Value((into2_86138 * e_86146)))}; call(F6_86051, undefined, t192583, uint32_t(1)); });
return listed({({ const Value t192584[] = {g2_86147, o_86141, y_86145}; call(pt_86052, undefined, t192584, uint32_t(3)); }), listed({add(o_86141, Value(e_86146)), y_86145}), Value(e_86146)});
}
// grow3 109985
Value f14242(Value p_86154, double i_86155, Value P15_86118) { Globals& G = *now_; 
double e_86156 = (M_PI * num(({ const Value t192585[] = {Value(((i_86155 - 1.0) / (num(lengthOf(P15_86118, SITE(126162))) - 3.0)))}; call(G.clamp4_224, undefined, t192585, uint32_t(1)); })));
return listed({Value((num(element(p_86154, 0.0)) - (0.7 * std::cos(e_86156)))), add(element(p_86154, 1.0), Value((0.7 * std::sin(e_86156))))});
}
// crowd 110589
Value w14393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86894 = c[0]; Value b_86895 = c[1]; 
Value w_86896 = get(get(self, NM(1324), SITE(126886)), NM(4), SITE(126887)); Value q2_86897 = get(self, NM(581), SITE(126888)); Value sd_86898 = ({ const Value t193547 = get(q2_86897, NM(131), SITE(126889)); truthy(t193547) ? t193547 : Value(1.0); }); double gap3_86899 = (equal(get(q2_86897, NM(56), SITE(126891)), TX(2149)) ? 46.0 : (equal(get(q2_86897, NM(56), SITE(126890)), TX(203)) ? 26.0 : 17.0));
{ Box* i_86900 = box(Value(0.0));
for (bool t193548 = false;; t193548 = true) { if (t193548) { i_86900 = box(i_86900->v); (i_86900->v = Value((num(i_86900->v) + 1.0)));
 } if (!less(i_86900->v, Value(12.0), 0)) break;
(void)({ const Value t193549 = get(self, NM(887), SITE(126892)); ({ const Value t193550[] = {add(TX(8890), i_86900->v), made(SHAPE(2030), {add(TX(8890), i_86900->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w14394, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_86900), 0)}, 2)), TX(715)})}; invoke(t193549, NM(194), SITE(126893), t193550, uint32_t(2)); }); });
} }
for (Walk t193551(listed({Value((-1.0)), Value(1.0)})); t193551.next();) { Value side7_86902 = t193551.now();
{ Box* i_86903 = box(Value(std::ceil((num(add(a2_86894, Value(30.0))) / gap3_86899))));
for (bool t193552 = false;; t193552 = true) { if (t193552) { i_86903 = box(i_86903->v); (i_86903->v = Value((num(i_86903->v) + 1.0)));
 } if (!({ double t193553 = (num(i_86903->v) * gap3_86899); (t193553 < (num(b_86895) - 30.0)); })) break;
{

if (less(f14395(0.0, sd_86898, side7_86902, i_86903), Value(0.3), 1)) {
continue;
}
double n3_86905 = (less(f14395(1.0, sd_86898, side7_86902, i_86903), Value(0.3), 0) ? 1.0 : (less(f14395(1.0, sd_86898, side7_86902, i_86903), Value(0.8), 0) ? 2.0 : 3.0)); double s0_86906 = (num(({ Value t193554 = i_86903->v; add(t193554, Value((0.8 * num(f14395(2.0, sd_86898, side7_86902, i_86903))))); })) * gap3_86899); double z0_86907 = (truthy(({ const bool t193556 = less(side7_86902, Value(0.0), 0); !t193556 ? Value(t193556) : get(({ const Value t193555[] = {w_86896, q2_86897, side7_86902}; call(G.linesOf_3664, undefined, t193555, uint32_t(3)); }), NM(1636), SITE(126894)); })) ? (less(f14395(3.0, sd_86898, side7_86902, i_86903), Value(0.5), 0) ? (41.4 + (5.4 * num(f14395(3.0, sd_86898, side7_86902, i_86903)))) : (50.2 + (1.6 * num(f14395(3.0, sd_86898, side7_86902, i_86903))))) : (42.0 + (9.0 * num(f14395(3.0, sd_86898, side7_86902, i_86903)))));
if (truthy(({ const Value t193559 = ({ const Value t193557 = get(q2_86897, NM(1088), SITE(126895)); !truthy(t193557) ? t193557 : Value((less(Value(s0_86906), add(get(q2_86897, NM(77), SITE(126896)), Value(40.0)), 0) || (s0_86906 > (num(get(q2_86897, NM(75), SITE(126897))) - 40.0)))); }); truthy(t193559) ? t193559 : lengthOf(({ const Value t193558[] = {w_86896, Value((s0_86906 - 3.0)), Value((s0_86906 + 3.0))}; call(G.locksNear_2841, undefined, t193558, uint32_t(3)); }), SITE(126898)); }))) {
continue;
}
{ double e_86909 = 0.0;
for (; (e_86909 < n3_86905); (e_86909 = (e_86909 + 1.0))) {
{
double s2_86910 = (s0_86906 + (e_86909 * 0.95)); double k_86911 = std::floor((s2_86910 / G.CHUNK_3647)); Value d_86912 = ({ const Value t193561 = get(self, NM(887), SITE(126899)); ({ const Value t193562[] = {add(TX(8890), Value(std::floor((12.0 * num(f14395((4.0 + e_86909), sd_86898, side7_86902, i_86903))))))}; invoke(t193561, NM(191), SITE(126900), t193562, uint32_t(1)); }); });
Value l_86913 = ({ const Value t193563 = get(self, NM(936), SITE(126901)); ({ const Value t193564[] = {Value(k_86911)}; invoke(t193563, NM(191), SITE(126902), t193564, uint32_t(1)); }); });
if (!truthy(l_86913)) {
(void)({ const Value t193565 = get(self, NM(936), SITE(126903)); ({ const Value t193566[] = {Value(k_86911), (l_86913 = Value(array()))}; invoke(t193565, NM(194), SITE(126904), t193566, uint32_t(2)); }); });
}
(void)({ const Value t193567 = l_86913; ({ const Value t193568[] = {made(SHAPE(2029), {d_86912, Value(s2_86910), Value((z0_86907 + (0.5 * double(i32(e_86909) & i32(1.0))))), add(({ const Value t193569 = w_86896; ({ const Value t193570[] = {Value(s2_86910)}; invoke(t193569, NM(40), SITE(126905), t193570, uint32_t(1)); }); }), Value(0.1)), side7_86902, Value((double(i32(e_86909) & i32(1.0)) == 1.0))})}; invoke(t193567, NM(2), SITE(126906), t193568, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// doors 112215
Value w14491(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_7022;
}
// hold 112351
Value w14508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_87315 = c[0]; Value t_87316 = c[1]; Value pos_87317 = c[2]; 
double w_87318 = (0.5 + (0.5 * std::sin((num(t_87316) * 5.2)))); Value g_87319 = ({ const Value t194180[] = {Value(((-num(pos_87317)) / 1.5))}; call(G.clamp12_3710, undefined, t194180, uint32_t(1)); });
return (equal(what_87315, TX(1402)) ? made(SHAPE(2034), {listed({Value(0.25), ({ const Value t194181[] = {Value((-0.13)), Value((-0.02)), Value(w_87318)}; call(G.mix8_3711, undefined, t194181, uint32_t(3)); })}), listed({({ const Value t194182[] = {Value(0.24), Value(0.13), Value(w_87318)}; call(G.mix8_3711, undefined, t194182, uint32_t(3)); }), ({ const Value t194183[] = {Value(0.12), Value(0.36), Value(w_87318)}; call(G.mix8_3711, undefined, t194183, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_87318))}) : (equal(what_87315, TX(721)) ? made(SHAPE(2034), {listed({({ const Value t194184[] = {Value(0.17), Value(0.31), g_87319}; call(G.mix8_3711, undefined, t194184, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t194185[] = {Value(0.07), Value(0.44), g_87319}; call(G.mix8_3711, undefined, t194185, uint32_t(3)); }), ({ const Value t194186[] = {Value(0.02), Value(0.1), g_87319}; call(G.mix8_3711, undefined, t194186, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_87315, TX(2493)) ? made(SHAPE(2034), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_87315, TX(702)) ? made(SHAPE(2034), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t194187[] = {Value((-0.02)), Value(0.13), Value(w_87318)}; call(G.mix8_3711, undefined, t194187, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2034), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// function 112362
Value w14511(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87326 = c.fn->held_()[0]; const Value Q4_87325 = c.fn->held_()[1]; const Value dt_87320 = c.fn->held_()[2];  Value i_87333 = c[0]; 
return ({ const Value t194222[] = {element(get(P15_87326, NM(231), SITE(127448)), i_87333), element(get(Q4_87325, NM(231), SITE(127449)), i_87333), Value(f14510(11.0, dt_87320))}; call(G.mix8_3711, undefined, t194222, uint32_t(3)); });
}
// dim11 112792
Value w14533(const Call& c) { (void)c;     Value c2_87458 = c[0]; Value f3_87459 = c[1]; 
return listed({Value((num(element(c2_87458, 0.0)) * num(f3_87459))), Value((num(element(c2_87458, 1.0)) * num(f3_87459))), Value((num(element(c2_87458, 2.0)) * num(f3_87459)))});
}
// function 114122
Value w14571(const Call& c) { (void)c;     Value q2_87576 = c[0]; 
return Value((truthy(get(q2_87576, NM(3088), SITE(127854))) ? 1.0 : 0.0));
}
// function 114427
Value w14600(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_87663 = c.fn->held_()[0]; const Value z_87664 = c.fn->held_()[1];   
return ({ Value t195149 = get(self, NM(4), SITE(128117)); Value t195150 = get(self, NM(78), SITE(128118)); f775(t195149, t195150, X_87663, z_87664, get(self, NM(340), SITE(128119))); });
}
// function 115268
Value w14754(const Call& c) { (void)c;   Box* X_88465 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_88468 = c[0]; 
return Value((({ Value t196721 = X_88465->v; less(t196721, Value((num(get(i_88468, NM(77), SITE(129502))) - 5.0)), 1); }) && ({ Value t196722 = X_88465->v; less(t196722, add(get(i_88468, NM(75), SITE(129503)), Value(5.0)), 0); })));
}
// function 115520
Value w14811(const Call& c) { (void)c;   const Value X_88811 = c.fn->held_()[0]; const Value r_88812 = c.fn->held_()[1];  Value q2_88814 = c[0]; 
return Value((less(X_88811, Value((num(get(q2_88814, NM(77), SITE(130111))) - num(r_88812))), 1) && less(X_88811, add(get(q2_88814, NM(75), SITE(130112)), r_88812), 0)));
}
// market 116097
Value w14878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89293 = c[0]; Value out10_89294 = c[1]; 
Value c2_89295 = get(i_89293, NM(1717), SITE(131253)); Value V4_89296 = Value(array()); Value S37_89297 = Value(array()); Value G17_89298 = get(i_89293, NM(441), SITE(131254)); double A3_89299 = 0.86; double ca_89300 = std::cos(A3_89299); double sa_89301 = std::sin(A3_89299); Value X2_89302 = get(i_89293, NM(1820), SITE(131255)); double low9_89304 = Jmax(0.0, num(get(c2_89295, NM(239), SITE(131256)))); double v0_89305 = (less(get(c2_89295, NM(239), SITE(131260)), Value(0.0), 0) ? ({ Value t198320 = get(c2_89295, NM(240), SITE(131257)); (num(t198320) / ({ Value t198319 = get(c2_89295, NM(240), SITE(131258)); (num(t198319) - num(get(c2_89295, NM(239), SITE(131259)))); })); }) : 1.0); Value g_89306 = ({ const Value t198321[] = {Value((({ Value t198326 = ({ const Value t198322 = get(self, NM(4), SITE(131261)); ({ const Value t198323[] = {add(get(i_89293, NM(108), SITE(131262)), Value(31.0))}; invoke(t198322, NM(40), SITE(131263), t198323, uint32_t(1)); }); }); (num(t198326) - num(({ const Value t198324 = get(self, NM(4), SITE(131264)); ({ const Value t198325[] = {add(get(i_89293, NM(108), SITE(131265)), Value(19.0))}; invoke(t198324, NM(40), SITE(131266), t198325, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t198321, uint32_t(3)); });
{ double n3_89308 = std::ceil(((num(X2_89302) / num(G17_89298)) - 0.5));
for (; ({ double t198328 = ((n3_89308 + 0.5) * num(G17_89298)); less(Value(t198328), add(X2_89302, Value(50.0)), 0); }); (n3_89308 = (n3_89308 + 1.0))) {
{
double m3_89309 = ((((n3_89308 + 0.5) * num(G17_89298)) - num(X2_89302)) - 25.0); double X_89310 = ({ Value t198329 = add(get(i_89293, NM(108), SITE(131267)), Value(25.0)); (num(t198329) - (num(get(i_89293, NM(109), SITE(131268))) * m3_89309)); }); Value p_89311 = ({ const Value t198330 = self; ({ const Value t198331[] = {Value(X_89310), out10_89294}; invoke(t198330, NM(188), SITE(131269), t198331, uint32_t(2)); }); }); Value o_89312 = (less(get(i_89293, NM(109), SITE(131272)), Value(0.0), 0) ? Value(((-num(get(p_89311, NM(1688), SITE(131270)))) - 6.4)) : add(get(p_89311, NM(1689), SITE(131271)), Value(6.4))); double rise_89313 = ({ Value t198336 = ({ const Value t198332 = get(self, NM(4), SITE(131273)); ({ const Value t198333[] = {add(add(X2_89302, Value(25.0)), Value(m3_89309))}; invoke(t198332, NM(40), SITE(131274), t198333, uint32_t(1)); }); }); (num(t198336) - num(({ const Value t198334 = get(self, NM(4), SITE(131275)); ({ const Value t198335[] = {add(X2_89302, Value(25.0))}; invoke(t198334, NM(40), SITE(131276), t198335, uint32_t(1)); }); }))); }); Value down5_89314 = listed({Value(0.0), Value(0.0)}); Value at15_89315 = Value(function(w14880, "at15", 2, {Value(X_89310), i_89293, Value(ca_89300), out10_89294, o_89312, Value(sa_89301), p_89311, down5_89314, Value(rise_89313), self}, 2)); Value a2_89316 = ({ const Value t198337[] = {Value(((-num(G17_89298)) / 2.0)), Value(0.0)}; call(at15_89315, undefined, t198337, uint32_t(2)); }); Value b_89317 = ({ const Value t198338[] = {Value((num(G17_89298) / 2.0)), Value(1.0)}; call(at15_89315, undefined, t198338, uint32_t(2)); }); Value ua_89318 = f14879(((m3_89309 - (num(G17_89298) / 2.0)) + 0.05), c2_89295); Value ub_89319 = f14879(((m3_89309 + (num(G17_89298) / 2.0)) - 0.05), c2_89295); Value lean5_89320 = listed({Value((num(get(p_89311, NM(140), SITE(131277))) * num(g_89306))), Value(((-num(get(p_89311, NM(154), SITE(131278)))) * num(g_89306)))});
for (Walk t198339(listed({listed({a2_89316, ua_89318, get(c2_89295, NM(239), SITE(131279)), Value(1.0)}), listed({b_89317, ub_89319, get(c2_89295, NM(239), SITE(131280)), Value(1.0)}), listed({b_89317, ub_89319, get(c2_89295, NM(240), SITE(131281)), Value(0.0)}), listed({a2_89316, ua_89318, get(c2_89295, NM(239), SITE(131282)), Value(1.0)}), listed({b_89317, ub_89319, get(c2_89295, NM(240), SITE(131283)), Value(0.0)}), listed({a2_89316, ua_89318, get(c2_89295, NM(240), SITE(131284)), Value(0.0)})})); t198339.next();) { const Value t198340 = listOf(t198339.now()); Value q2_89326 = element(t198340, 0.0); Value e_89327 = element(t198340, 1.0); Value y_89328 = element(t198340, 2.0); Value v_89329 = element(t198340, 3.0);
(void)({ const Value t198341 = V4_89296; ({ const Value t198342[] = {element(q2_89326, 0.0), add(element(q2_89326, 1.0), y_89328), element(q2_89326, 2.0), e_89327, v_89329}; invoke(t198341, NM(2), SITE(131285), t198342, uint32_t(5)); }); });
}
for (Walk t198343(listed({listed({a2_89316, ua_89318, Value(1.0)}), listed({b_89317, ub_89319, Value(1.0)}), listed({b_89317, ub_89319, Value(0.0)}), listed({a2_89316, ua_89318, Value(1.0)}), listed({b_89317, ub_89319, Value(0.0)}), listed({a2_89316, ua_89318, Value(0.0)})})); t198343.next();) { const Value t198344 = listOf(t198343.now()); Value q2_89330 = element(t198344, 0.0); Value e_89331 = element(t198344, 1.0); Value v_89332 = element(t198344, 2.0);
(void)({ const Value t198345 = S37_89297; ({ Arr* t198346 = array(6); spread(t198346, q2_89330); t198346->push(e_89331); t198346->push(Value((truthy(v_89332) ? v0_89305 : 0.0))); t198346->push(Value(0.0)); t198346->push((truthy(v_89332) ? Value(low9_89304) : get(c2_89295, NM(240), SITE(131286)))); spread(t198346, lean5_89320); const Value t198346r = invoke(t198345, NM(2), SITE(131287), t198346->a, uint32_t(t198346->n)); keep(t198346); t198346r; }); });
}
double w_89321 = ({ Value t198347 = element(down5_89314, 0.0); Jmin(num(t198347), num(element(down5_89314, 1.0))); });
if ((w_89321 < (-0.04))) {
(void)({ const Value t198348 = self; ({ const Value t198349[] = {V4_89296, element(a2_89316, 0.0), element(a2_89316, 2.0), ua_89318, element(b_89317, 0.0), element(b_89317, 2.0), ub_89319, Value(((num(({ Value t198350 = element(a2_89316, 1.0); add(t198350, element(b_89317, 1.0)); })) / 2.0) + rise_89313)), ({ double t198352 = (num(({ Value t198351 = element(a2_89316, 1.0); add(t198351, element(b_89317, 1.0)); })) / 2.0); add(Value(t198352), get(c2_89295, NM(239), SITE(131288))); }), Value((w_89321 - 0.2)), c2_89295}; invoke(t198348, NM(92), SITE(131289), t198349, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V4_89296, SITE(131290)))) {
{
(void)({ const Value t198356 = ({ const Value t198353 = get(self, NM(327), SITE(131291)); ({ const Value t198354[] = {TX(2466), ({ const Value t198355[] = {V4_89296}; construct(global(NM(528), SITE(131292)), t198355, uint32_t(1)); })}; invoke(t198353, NM(1776), SITE(131293), t198354, uint32_t(2)); }); }); set(i_89293, NM(250), t198356, SITE(131294)); t198356; });
(void)({ const Value t198360 = ({ const Value t198357 = get(self, NM(327), SITE(131295)); ({ const Value t198358[] = {TX(1408), ({ const Value t198359[] = {S37_89297}; construct(global(NM(528), SITE(131296)), t198359, uint32_t(1)); })}; invoke(t198357, NM(1776), SITE(131297), t198358, uint32_t(2)); }); }); set(i_89293, NM(1065), t198360, SITE(131298)); t198360; });
}
}
return undefined;
}
// want 116169
Value w14891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89406 = c[0]; Value most_89407 = c[1]; Value t198481 = c[2]; if (t198481.undef()) t198481 = Value(0.0); Value lead_89408 = t198481; 
if (truthy(({ const Value t198482 = lengthOf(get(get(self, NM(146), SITE(131425)), NM(3138), SITE(131426)), SITE(131427)); !truthy(t198482) ? t198482 : Value(!truthy(get(self, NM(1470), SITE(131428)))); }))) {
return ({ const Value t198483 = get(self, NM(146), SITE(131429)); ({ const Value t198484[] = {Value(4.0)}; invoke(t198483, NM(1443), SITE(131430), t198484, uint32_t(1)); }); });
}
Box* n3_89409 = box(Value(0.0));
Value ring7_89410 = Value(function(w14892, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_89409), 0), most_89407, self}, 2));
Value S37_89411 = add(s2_89406, Value(Jmax(0.0, num(lead_89408)))); double B13_89412 = ((num(s2_89406) - 30.0) + Jmin(0.0, num(lead_89408)));
(void)({ const Value t198485[] = {get(self, NM(212), SITE(131431)), Value(std::floor((B13_89412 / G.PIECE_3829))), Value(std::floor(({ Value t198486 = add(S37_89411, Value(700.0)); (num(t198486) / G.PIECE_3829); }))), Value(function(w14893, "", 1, {self}, 2)), Value(1.0)}; call(ring7_89410, undefined, t198485, uint32_t(5)); });
(void)({ const Value t198487[] = {get(self, NM(651), SITE(131432)), Value(std::floor((B13_89412 / G.WOOD6_3833))), Value(std::floor(({ Value t198488 = add(S37_89411, Value(900.0)); (num(t198488) / G.WOOD6_3833); }))), Value(function(w14894, "", 1, {self}, 2)), Value(1.0)}; call(ring7_89410, undefined, t198487, uint32_t(5)); });
double a2_89413 = std::floor((B13_89412 / G.PIECE_3829)); double e_89414 = ({ double t198490 = std::ceil(({ Value t198489 = add(S37_89411, Value(G.SEE2_3830)); (num(t198489) / G.DEEP4_3831); })); (t198490 * G.DEEP4_3831); });
(void)({ const Value t198491[] = {get(self, NM(212), SITE(131433)), Value(a2_89413), Value(((e_89414 / G.PIECE_3829) - 1.0)), Value(function(w14895, "", 1, {self}, 2))}; call(ring7_89410, undefined, t198491, uint32_t(4)); });
(void)({ const Value t198492[] = {get(self, NM(314), SITE(131434)), Value(std::floor(({ Value t198493 = add(s2_89406, Value(G.SEE2_3830)); (num(t198493) / G.DEEP4_3831); }))), Value(std::floor(({ Value t198494 = add(S37_89411, Value(G.FAR9_3832)); (num(t198494) / G.DEEP4_3831); }))), Value(function(w14896, "", 1, {self}, 2))}; call(ring7_89410, undefined, t198492, uint32_t(4)); });
(void)({ const Value t198495[] = {get(self, NM(651), SITE(131435)), Value(std::floor((B13_89412 / G.WOOD6_3833))), Value(std::floor(({ Value t198496 = add(S37_89411, Value(G.TREES3_3834)); (num(t198496) / G.WOOD6_3833); }))), Value(function(w14897, "", 1, {self}, 2))}; call(ring7_89410, undefined, t198495, uint32_t(4)); });
return n3_89409->v;
}
// back 118448
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89945 = c[0]; 
(void)({ const Value t199875[] = {P15_89945, TX(8955)}; call(G.line5_3923, undefined, t199875, uint32_t(2)); });
(void)({ const Value t199876 = P15_89945; ({ const Value t199877[] = {({ const Value t199878[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3902, undefined, t199878, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t199876, NM(196), SITE(132549), t199877, uint32_t(3)); }); });
(void)({ const Value t199879 = P15_89945; ({ const Value t199880[] = {({ const Value t199881[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3900, undefined, t199881, uint32_t(5)); }), TX(2555)}; invoke(t199879, NM(196), SITE(132550), t199880, uint32_t(2)); }); });
(void)({ const Value t199882[] = {P15_89945, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8956), Value(true), Value(2.4)}; call(G.lam_7046, undefined, t199882, uint32_t(5)); });
(void)({ const Value t199883 = P15_89945; ({ const Value t199884[] = {({ const Value t199885[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3902, undefined, t199885, uint32_t(5)); }), TX(2576), Value(0.75)}; invoke(t199883, NM(196), SITE(132551), t199884, uint32_t(3)); }); });
(void)({ const Value t199886 = P15_89945; ({ const Value t199887[] = {({ const Value t199888[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3900, undefined, t199888, uint32_t(5)); }), TX(8926)}; invoke(t199886, NM(121), SITE(132552), t199887, uint32_t(2)); }); });
(void)({ const Value t199889 = P15_89945; ({ const Value t199890[] = {TX(1475), ({ const Value t199891[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3900, undefined, t199891, uint32_t(5)); })}; invoke(t199889, NM(272), SITE(132553), t199890, uint32_t(2)); }); });
return undefined;
}
// back 118638
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89977 = c[0]; 
(void)({ const Value t200054 = P15_89977; ({ const Value t200055[] = {TX(8977), Value(0.5), TX(2550), Value(0.7)}; invoke(t200054, NM(198), SITE(132600), t200055, uint32_t(4)); }); });
(void)({ const Value t200056[] = {P15_89977, TX(8978)}; call(G.line5_3923, undefined, t200056, uint32_t(2)); });
(void)({ const Value t200057 = P15_89977; ({ const Value t200058[] = {({ const Value t200059[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3902, undefined, t200059, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t200057, NM(196), SITE(132601), t200058, uint32_t(3)); }); });
(void)({ const Value t200060 = P15_89977; ({ const Value t200061[] = {({ const Value t200062[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3900, undefined, t200062, uint32_t(5)); }), TX(1476), Value(0.85)}; invoke(t200060, NM(196), SITE(132602), t200061, uint32_t(3)); }); });
(void)({ const Value t200063[] = {P15_89977, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8979), Value(false), Value(3.0), TX(8926)}; call(G.lam_7046, undefined, t200063, uint32_t(6)); });
(void)({ const Value t200064 = P15_89977; ({ const Value t200065[] = {TX(1475), ({ const Value t200066[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3900, undefined, t200066, uint32_t(5)); })}; invoke(t200064, NM(272), SITE(132603), t200065, uint32_t(2)); }); });
(void)({ const Value t200067 = P15_89977; ({ const Value t200068[] = {({ const Value t200069[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3902, undefined, t200069, uint32_t(5)); }), TX(2555)}; invoke(t200067, NM(196), SITE(132604), t200068, uint32_t(2)); }); });
for (Walk t200070(listed({Value(56.0), Value(47.0)})); t200070.next();) { Value x_89978 = t200070.now();
(void)({ const Value t200071 = P15_89977; ({ const Value t200072[] = {({ const Value t200073[] = {x_89978, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3901, undefined, t200073, uint32_t(4)); }), TX(2594)}; invoke(t200071, NM(121), SITE(132605), t200072, uint32_t(2)); }); });
}
for (Walk t200074(listed({Value(56.0), Value(47.0)})); t200074.next();) { Value x_89979 = t200074.now();
(void)({ const Value t200075 = P15_89977; ({ const Value t200076[] = {({ const Value t200077[] = {x_89979, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3901, undefined, t200077, uint32_t(4)); }), TX(1477)}; invoke(t200075, NM(121), SITE(132606), t200076, uint32_t(2)); }); });
}
(void)({ const Value t200078 = P15_89977; ({ const Value t200079[] = {({ const Value t200080[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3900, undefined, t200080, uint32_t(5)); }), TX(8926)}; invoke(t200078, NM(121), SITE(132607), t200079, uint32_t(2)); }); });
return undefined;
}
// over 118760
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89996 = c[0]; 
(void)({ Arr* t200193 = array(5); t200193->push(P15_89996); t200193->push(Value(56.0)); t200193->push(Value(151.0)); t200193->push(Value(160.0)); spread(t200193, get(G.LTS_3937, NM(3045), SITE(132645))); const Value t200193r = call(G.beam_3934, undefined, t200193->a, uint32_t(t200193->n)); keep(t200193); t200193r; });
return undefined;
}
// back 119592
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90145 = c[0]; 
(void)({ const Value t201108 = P15_90145; ({ const Value t201109[] = {({ const Value t201110[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3900, undefined, t201110, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.5)}; invoke(t201108, NM(198), SITE(132898), t201109, uint32_t(4)); }); });
(void)({ const Value t201111[] = {P15_90145, ({ const Value t201112[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3900, undefined, t201112, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3943, undefined, t201111, uint32_t(5)); });
(void)({ const Value t201113 = P15_90145; ({ const Value t201114[] = {({ const Value t201115[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3900, undefined, t201115, uint32_t(5)); }), TX(1628), Value(0.14)}; invoke(t201113, NM(196), SITE(132899), t201114, uint32_t(3)); }); });
for (Walk t201116(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t201116.next();) { const Value t201117 = listOf(t201116.now()); Value x_90146 = element(t201117, 0.0); Value c2_90147 = element(t201117, 1.0);
{
(void)({ const Value t201118 = P15_90145; ({ const Value t201119[] = {({ const Value t201120[] = {listed({x_90146, Value(112.0), Value(0.0)}), listed({add(x_90146, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_90146) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3899, undefined, t201120, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t201118, NM(196), SITE(132900), t201119, uint32_t(2)); }); });
(void)({ const Value t201121 = P15_90145; ({ const Value t201122[] = {({ const Value t201123[] = {x_90146, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3901, undefined, t201123, uint32_t(4)); }), c2_90147}; invoke(t201121, NM(196), SITE(132901), t201122, uint32_t(2)); }); });
}
}
(void)({ const Value t201124[] = {P15_90145, Value(40.0), Value(58.0), TX(1476), Value(98.0), Value(88.0)}; call(G.bump2_7049, undefined, t201124, uint32_t(6)); });
(void)({ const Value t201125[] = {P15_90145, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(9040), Value(true), Value(1.4), TX(2555)}; call(G.lam_7046, undefined, t201125, uint32_t(6)); });
(void)({ const Value t201126 = P15_90145; ({ const Value t201127[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t201126, NM(600), SITE(132902), t201127, uint32_t(4)); }); });
(void)({ const Value t201128 = P15_90145; ({ const Value t201129[] = {({ const Value t201130[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3900, undefined, t201130, uint32_t(5)); }), TX(45)}; invoke(t201128, NM(121), SITE(132903), t201129, uint32_t(2)); }); });
(void)({ const Value t201131 = P15_90145; ({ const Value t201132[] = {({ const Value t201133[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3900, undefined, t201133, uint32_t(5)); }), TX(2555)}; invoke(t201131, NM(196), SITE(132904), t201132, uint32_t(2)); }); });
(void)({ const Value t201134[] = {P15_90145, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3915, undefined, t201134, uint32_t(4)); });
return undefined;
}
// nose 119653
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90153 = c[0]; 
Value d_90154 = ({ const Value t201178[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3900, undefined, t201178, uint32_t(5)); });
(void)({ const Value t201179[] = {P15_90153, d_90154, Value(74.0), Value(92.0)}; call(G.hole2_3925, undefined, t201179, uint32_t(4)); });
(void)({ const Value t201180[] = {P15_90153, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2577), Value(0.8), Value(1.2)}; call(G.slats_3924, undefined, t201180, uint32_t(9)); });
(void)({ const Value t201181 = P15_90153; ({ const Value t201182[] = {d_90154, Value(1.0), TX(2594), Value(0.7)}; invoke(t201181, NM(198), SITE(132918), t201182, uint32_t(4)); }); });
(void)({ const Value t201183 = P15_90153; ({ const Value t201184[] = {TX(202), ({ const Value t201185[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3900, undefined, t201185, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t201183, NM(272), SITE(132919), t201184, uint32_t(3)); }); });
(void)({ const Value t201186 = P15_90153; ({ const Value t201187[] = {({ const Value t201188[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3900, undefined, t201188, uint32_t(5)); }), Value(1.0), TX(2555), Value(0.9)}; invoke(t201186, NM(1847), SITE(132920), t201187, uint32_t(4)); }); });
(void)({ const Value t201189 = P15_90153; ({ const Value t201190[] = {TX(1905), ({ const Value t201191[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3900, undefined, t201191, uint32_t(5)); })}; invoke(t201189, NM(272), SITE(132921), t201190, uint32_t(2)); }); });
for (Walk t201192(listed({Value(70.0), Value(84.0), Value(97.0)})); t201192.next();) { Value y_90155 = t201192.now();
(void)({ const Value t201193 = P15_90153; ({ const Value t201194[] = {glue({TX(9047), y_90155, TX(9048), y_90155}), Value(3.0), TX(2555), Value(1.0)}; invoke(t201193, NM(198), SITE(132922), t201194, uint32_t(4)); }); });
}
for (Walk t201195(listed({Value(50.0), Value(26.0)})); t201195.next();) { Value x_90156 = t201195.now();
(void)({ const Value t201196 = P15_90153; ({ const Value t201197[] = {glue({TX(1694), x_90156, TX(9049), x_90156, TX(9050)}), Value(3.2), TX(2555), Value(1.0)}; invoke(t201196, NM(1847), SITE(132923), t201197, uint32_t(4)); }); });
}
for (Walk t201198(listed({Value(70.6), Value(84.6), Value(97.6)})); t201198.next();) { Value y_90157 = t201198.now();
(void)({ const Value t201199 = P15_90153; ({ const Value t201200[] = {glue({TX(9047), y_90157, TX(9048), y_90157}), Value(0.6), TX(2577), Value(0.6)}; invoke(t201199, NM(198), SITE(132924), t201200, uint32_t(4)); }); });
}
return undefined;
}
// back 120088
Value w15147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90229 = c[0]; 
(void)({ const Value t201730[] = {P15_90229, TX(9070)}; call(G.line5_3923, undefined, t201730, uint32_t(2)); });
(void)({ const Value t201731[] = {P15_90229, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8942), Value(true), Value(1.4)}; call(G.lam_7046, undefined, t201731, uint32_t(5)); });
(void)({ const Value t201732 = P15_90229; ({ const Value t201733[] = {({ const Value t201734[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3902, undefined, t201734, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t201732, NM(196), SITE(133075), t201733, uint32_t(3)); }); });
(void)({ const Value t201735[] = {P15_90229, Value(74.0)}; call(G.keip_3971, undefined, t201735, uint32_t(2)); });
(void)({ const Value t201736 = P15_90229; ({ const Value t201737[] = {({ const Value t201738[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3900, undefined, t201738, uint32_t(5)); }), TX(2555)}; invoke(t201736, NM(196), SITE(133076), t201737, uint32_t(2)); }); });
(void)({ const Value t201739 = P15_90229; ({ const Value t201740[] = {TX(1475), ({ const Value t201741[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3900, undefined, t201741, uint32_t(5)); })}; invoke(t201739, NM(272), SITE(133077), t201740, uint32_t(2)); }); });
return undefined;
}
// back 121247
Value w15234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90445 = c[0]; 
(void)({ const Value t202765 = P15_90445; ({ const Value t202766[] = {({ const Value t202767[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3899, undefined, t202767, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t202765, NM(251), SITE(133387), t202766, uint32_t(4)); }); });
{ double x_90446 = 14.0;
for (; (x_90446 < 116.0); (void)(x_90446 = (x_90446 + 25.0))) {
(void)({ const Value t202769 = P15_90445; ({ const Value t202770[] = {glue({TX(1694), Value(x_90446), TX(9131), ({ const Value t202771[] = {Value((x_90446 * 1.07))}; call(G.N4_3897, undefined, t202771, uint32_t(1)); }), TX(9132)}), Value(3.0), TX(1470), Value(0.8)}; invoke(t202769, NM(1847), SITE(133388), t202770, uint32_t(4)); }); });
(void)({ const Value t202772 = P15_90445; ({ const Value t202773[] = {glue({TX(1694), Value((x_90446 + 1.8)), TX(9131), ({ const Value t202774[] = {Value(((x_90446 * 1.07) + 1.8))}; call(G.N4_3897, undefined, t202774, uint32_t(1)); }), TX(9132)}), Value(0.7), TX(1628), Value(0.35)}; invoke(t202772, NM(1847), SITE(133389), t202773, uint32_t(4)); }); });
} }
(void)({ const Value t202775 = P15_90445; ({ const Value t202776[] = {({ const Value t202777[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3900, undefined, t202777, uint32_t(5)); }), TX(1409)}; invoke(t202775, NM(196), SITE(133390), t202776, uint32_t(2)); }); });
(void)({ const Value t202778 = P15_90445; ({ const Value t202779[] = {({ const Value t202780[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3900, undefined, t202780, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t202778, NM(198), SITE(133391), t202779, uint32_t(4)); }); });
(void)({ const Value t202781 = P15_90445; ({ const Value t202782[] = {({ const Value t202783[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3900, undefined, t202783, uint32_t(5)); }), Value(1.0), TX(2550), Value(0.8)}; invoke(t202781, NM(198), SITE(133392), t202782, uint32_t(4)); }); });
(void)f4875(P15_90445, Value(126.0), MISSING);
(void)({ const Value t202784[] = {P15_90445, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3989, undefined, t202784, uint32_t(4)); });
return undefined;
}
// tyre 121704
Value w15268(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90523 = c[0]; Value r_90524 = c[1]; Value w_90525 = c[2]; Value t203312 = c[3]; if (t203312.undef()) t203312 = Value(0.0); Value y_90526 = t203312; 
Value d_90527 = ({ const Value t203313[] = {Value(((-num(w_90525)) / 2.0)), y_90526, Value((num(w_90525) / 2.0)), add(y_90526, Value((2.0 * num(r_90524)))), Value((num(w_90525) * 0.45))}; call(G.bx_3900, undefined, t203313, uint32_t(5)); });
(void)({ const Value t203314 = P15_90523; ({ const Value t203315[] = {d_90527, TX(2596)}; invoke(t203314, NM(196), SITE(133562), t203315, uint32_t(2)); }); });
(void)({ const Value t203316 = P15_90523; ({ const Value t203317[] = {d_90527, Value(((-num(w_90525)) / 2.0)), Value((num(w_90525) / 2.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t203316, NM(1846), SITE(133563), t203317, uint32_t(4)); }); });
if (less(w_90525, Value(8.0), 1)) {
{ double i_90528 = 1.0;
for (; (i_90528 < 9.0); (i_90528 = (i_90528 + 1.0))) {
(void)({ const Value t203319 = P15_90523; ({ const Value t203320[] = {glue({TX(1694), Value((num(w_90525) * 0.12)), TX(1), add(y_90526, Value((({ double t203321 = (num(r_90524) * 2.0); (t203321 * i_90528); }) / 9.0))), TX(2547), Value((num(w_90525) * 0.42)), TX(1), add(add(y_90526, Value((({ double t203322 = (num(r_90524) * 2.0); (t203322 * i_90528); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1477), Value(0.7)}; invoke(t203319, NM(1847), SITE(133564), t203320, uint32_t(4)); }); });
} }
}
return undefined;
}
// regolith 122546
Value w15324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90699 = c[0]; Value w_90700 = c[1]; Value y_90701 = c[2]; Value h4_90702 = c[3]; 
Value d_90703 = glue({TX(1694), Value((-num(w_90700))), TX(1), y_90701, TX(2571), Value(((-num(w_90700)) * 0.8)), TX(1), add(y_90701, Value((num(h4_90702) * 0.62))), TX(220), Value(((-num(w_90700)) * 0.42)), TX(1), add(y_90701, Value((num(h4_90702) * 0.8))), TX(220), Value(((-num(w_90700)) * 0.12)), TX(1), add(y_90701, h4_90702), TX(2571), Value((num(w_90700) * 0.2)), TX(1), add(y_90701, Value((num(h4_90702) * 1.02))), TX(220), Value((num(w_90700) * 0.52)), TX(1), add(y_90701, Value((num(h4_90702) * 0.78))), TX(220), Value((num(w_90700) * 0.7)), TX(1), add(y_90701, Value((num(h4_90702) * 0.52))), TX(2571), Value((num(w_90700) * 0.84)), TX(1), add(y_90701, Value((num(h4_90702) * 0.36))), TX(220), Value((num(w_90700) * 0.94)), TX(1), add(y_90701, Value((num(h4_90702) * 0.2))), TX(220), w_90700, TX(1), y_90701, TX(2548)});
(void)({ const Value t204408 = P15_90699; ({ const Value t204409[] = {d_90703, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t204408, NM(196), SITE(133932), t204409, uint32_t(2)); }); });
(void)({ const Value t204410[] = {P15_90699, d_90703, Value(function(w15325, "", 0, {w_90700, y_90701, h4_90702, P15_90699}, 2))}; call(G.inside10_3907, undefined, t204410, uint32_t(3)); });
(void)({ const Value t204411 = P15_90699; ({ const Value t204412[] = {d_90703, y_90701, add(y_90701, h4_90702), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t204411, NM(251), SITE(133933), t204412, uint32_t(4)); }); });
return undefined;
}
// at15 125255
Value f15455(Value i_91362, Value shut3_91356, Value a2_91355, Value n3_91357) { 
return (truthy(shut3_91356) ? element(a2_91355, Jmod(num(add(i_91362, n3_91357)), num(n3_91357))) : element(a2_91355, Jmax(0.0, Jmin((num(n3_91357) - 1.0), num(i_91362)))));
}
// draw 127001
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91795 = c[0]; 
Value c2_91796 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t213079 = P15_91795; ({ const Value t213080[] = {({ const Value t213081[] = {TX(10844)}; call(G.run4_4057, undefined, t213081, uint32_t(1)); }), Value(3.2), c2_91796, Value(1.0)}; invoke(t213079, NM(1847), SITE(136856), t213080, uint32_t(4)); }); });
(void)({ const Value t213082 = P15_91795; ({ const Value t213083[] = {({ const Value t213084[] = {TX(10845)}; call(G.run4_4057, undefined, t213084, uint32_t(1)); }), Value(3.2), c2_91796, Value(1.0)}; invoke(t213082, NM(1847), SITE(136857), t213083, uint32_t(4)); }); });
(void)({ const Value t213085 = P15_91795; ({ const Value t213086[] = {({ const Value t213087[] = {TX(10846)}; call(G.run4_4057, undefined, t213087, uint32_t(1)); }), Value(0.4), TX(1628), Value(0.2)}; invoke(t213085, NM(1847), SITE(136858), t213086, uint32_t(4)); }); });
(void)({ const Value t213088[] = {P15_91795, Value(23.4), Value(2.6), c2_91796}; call(G.rim2_4065, undefined, t213088, uint32_t(4)); });
Value p_91797 = ({ const Value t213089[] = {TX(10847)}; call(G.half2_4054, undefined, t213089, uint32_t(1)); });
(void)({ const Value t213090 = P15_91795; ({ const Value t213091[] = {p_91797, c2_91796}; invoke(t213090, NM(196), SITE(136859), t213091, uint32_t(2)); }); });
(void)({ const Value t213092 = P15_91795; ({ const Value t213093[] = {p_91797, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t213092, NM(251), SITE(136860), t213093, uint32_t(4)); }); });
(void)({ const Value t213094 = P15_91795; ({ const Value t213095[] = {p_91797, Value(0.4), TX(1477), Value(0.7)}; invoke(t213094, NM(198), SITE(136861), t213095, uint32_t(4)); }); });
(void)({ const Value t213096 = P15_91795; ({ const Value t213097[] = {({ const Value t213098[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_4058, undefined, t213098, uint32_t(4)); }), Value(0.4), TX(2577), Value(0.6)}; invoke(t213096, NM(198), SITE(136862), t213097, uint32_t(4)); }); });
return undefined;
}
// under9 127679
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91956 = c[0]; Value w_91957 = c[1]; Value y02_91958 = c[2]; Value y12_91959 = c[3]; 
return ({ const Value t214307 = P15_91956; ({ const Value t214308[] = {({ const Value t214309[] = {Value(0.0), Value((num(add(y02_91958, y12_91959)) / 2.0)), w_91957, Value((num(y12_91959) - num(y02_91958))), Value(2.0)}; call(G.box7_4108, undefined, t214309, uint32_t(5)); }), y02_91958, y12_91959, listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.5), TX(1477), Value(0.85)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t214307, NM(251), SITE(137265), t214308, uint32_t(4)); }); });
}
// sec3 129224
Value w15637(const Call& c) { (void)c;     Value p_92331 = c[0]; 
return ({ const Value t216888 = p_92331; ({ const Value t216889[] = {Value(function(w15638, "", 1, {}, 2))}; invoke(t216888, NM(16), SITE(138302), t216889, uint32_t(1)); }); });
}
// on2 129239
Value w15643(const Call& c) { (void)c;     Value P15_92361 = c[0]; Value kind3_92362 = c[1]; 
return Value((equal(get(get(P15_92361, NM(137), SITE(138315)), NM(219), SITE(138316)), TX(8929)) || less(({ const Value t216922 = ({ Value t216920; t216920 = ({ const Value t216921 = get(get(P15_92361, NM(137), SITE(138317)), NM(219), SITE(138318)); if (t216921.none()) goto L216919; element(t216921, kind3_92362); }); L216919: t216920; }); truthy(t216922) ? t216922 : Value(0.0); }), Value(0.3), 1)));
}
// mir 129240
Value w15644(const Call& c) { (void)c;     Value d_92363 = c[0]; 
return ({ const Value t216923 = d_92363; ({ const Value t216924[] = {regex(TX(4597), "g"), Value(function(w15645, "", 3, {}, 2))}; invoke(t216923, NM(1561), SITE(138319), t216924, uint32_t(2)); }); });
}
// mesh2 131045
Value w15722(const Call& c) { (void)c;     Value P15_92802 = c[0]; Value x02_92803 = c[1]; Value x12_92804 = c[2]; Value y02_92805 = c[3]; Value y12_92806 = c[4]; Value t219992 = c[5]; if (t219992.undef()) t219992 = Value(3.0); Value n3_92807 = t219992; Value t219993 = c[6]; if (t219993.undef()) t219993 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_92808 = t219993; Value t219994 = c[7]; if (t219994.undef()) t219994 = Value(0.55); Value a2_92809 = t219994; 
{ Box* x_92810 = box(Value((num(x02_92803) - (num(y12_92806) - num(y02_92805)))));
for (bool t219995 = false;; t219995 = true) { if (t219995) { x_92810 = box(x_92810->v); (void)(x_92810->v = add(x_92810->v, n3_92807));
 } if (!less(x_92810->v, x12_92804, 0)) break;
{

(void)f15723(y02_92805, y12_92806, x02_92803, x_92810, y12_92806, y02_92805, x12_92804, P15_92802, col_92808, a2_92809);
(void)f15723(y12_92806, y02_92805, x02_92803, x_92810, y12_92806, y02_92805, x12_92804, P15_92802, col_92808, a2_92809);
}
} }
return undefined;
}
// front 131353
Value w15737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92903 = c[0]; 
Value D10_92904 = ({ const Value t220505[] = {G.F37_4176}; call(G.sym_4105, undefined, t220505, uint32_t(1)); });
(void)({ const Value t220506 = P15_92903; ({ const Value t220507[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t220506, NM(568), SITE(139709), t220507, uint32_t(3)); }); });
(void)({ const Value t220508[] = {P15_92903, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4111, undefined, t220508, uint32_t(4)); });
(void)({ const Value t220509 = P15_92903; ({ const Value t220510[] = {D10_92904}; invoke(t220509, NM(196), SITE(139710), t220510, uint32_t(1)); }); });
(void)({ const Value t220511[] = {P15_92903, D10_92904, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_4109, undefined, t220511, uint32_t(5)); });
Value W9_92905 = TX(12339);
(void)({ const Value t220512[] = {P15_92903, W9_92905, TX(12340), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_4112, undefined, t220512, uint32_t(6)); });
(void)({ const Value t220513 = P15_92903; ({ const Value t220514[] = {W9_92905, Value(0.5), TX(2555), Value(0.9)}; invoke(t220513, NM(198), SITE(139711), t220514, uint32_t(4)); }); });
(void)({ const Value t220515 = P15_92903; ({ const Value t220516[] = {({ const Value t220517[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_4108, undefined, t220517, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t220515, NM(196), SITE(139712), t220516, uint32_t(3)); }); });
Value N8_92906 = TX(12341);
(void)({ const Value t220518 = P15_92903; ({ const Value t220519[] = {N8_92906, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t220518, NM(251), SITE(139713), t220519, uint32_t(4)); }); });
(void)({ const Value t220520 = P15_92903; ({ const Value t220521[] = {TX(12342), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.12)})})}; invoke(t220520, NM(251), SITE(139714), t220521, uint32_t(4)); }); });
(void)({ const Value t220522 = P15_92903; ({ const Value t220523[] = {TX(12343), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t220522, NM(1848), SITE(139715), t220523, uint32_t(4)); }); });
(void)({ const Value t220524 = P15_92903; ({ const Value t220525[] = {TX(12344), Value(0.3), TX(1409), Value(0.7)}; invoke(t220524, NM(1847), SITE(139716), t220525, uint32_t(4)); }); });
(void)({ const Value t220526 = P15_92903; ({ const Value t220527[] = {TX(12345), Value(0.5), TX(2550), Value(0.85)}; invoke(t220526, NM(198), SITE(139717), t220527, uint32_t(4)); }); });
(void)({ const Value t220528 = P15_92903; ({ const Value t220529[] = {TX(12346), Value(0.5), TX(2550), Value(0.8)}; invoke(t220528, NM(1847), SITE(139718), t220529, uint32_t(4)); }); });
Value G17_92907 = TX(12347);
(void)({ const Value t220530 = P15_92903; ({ const Value t220531[] = {G17_92907, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t220530, NM(196), SITE(139719), t220531, uint32_t(2)); }); });
(void)({ const Value t220532 = P15_92903; ({ const Value t220533[] = {G17_92907, Value(0.5), TX(2550), Value(0.8)}; invoke(t220532, NM(198), SITE(139720), t220533, uint32_t(4)); }); });
{ double x_92912 = (-13.0);
for (; (x_92912 < 14.0); (void)(x_92912 = (x_92912 + 1.6))) {
(void)({ const Value t220535 = P15_92903; ({ const Value t220536[] = {glue({TX(1694), Value(x_92912), TX(12348), Value((x_92912 * 0.97)), TX(12349)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t220535, NM(198), SITE(139721), t220536, uint32_t(4)); }); });
} }
Value K_92908 = TX(12350);
(void)({ const Value t220537 = P15_92903; ({ const Value t220538[] = {K_92908, TX(1477)}; invoke(t220537, NM(196), SITE(139722), t220538, uint32_t(2)); }); });
{ double x_92913 = (-45.0);
for (; (x_92913 < 46.0); (void)(x_92913 = (x_92913 + 1.7))) {
(void)({ const Value t220540 = P15_92903; ({ const Value t220541[] = {glue({TX(1694), Value(x_92913), TX(12351)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t220540, NM(198), SITE(139723), t220541, uint32_t(4)); }); });
} }
(void)({ const Value t220542 = P15_92903; ({ const Value t220543[] = {TX(12352), Value(0.9), TX(1477)}; invoke(t220542, NM(198), SITE(139724), t220543, uint32_t(3)); }); });
(void)({ const Value t220544 = P15_92903; ({ const Value t220545[] = {TX(12353), Value(0.9), TX(1477)}; invoke(t220544, NM(198), SITE(139725), t220545, uint32_t(3)); }); });
(void)({ const Value t220546 = P15_92903; ({ const Value t220547[] = {({ const Value t220548[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_4107, undefined, t220548, uint32_t(3)); }), TX(1477)}; invoke(t220546, NM(196), SITE(139726), t220547, uint32_t(2)); }); });
(void)({ const Value t220549 = P15_92903; ({ const Value t220550[] = {({ const Value t220551[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_4107, undefined, t220551, uint32_t(3)); }), TX(1477)}; invoke(t220549, NM(196), SITE(139727), t220550, uint32_t(2)); }); });
(void)({ const Value t220552 = P15_92903; ({ const Value t220553[] = {TX(12354), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t220552, NM(251), SITE(139728), t220553, uint32_t(4)); }); });
Value Z6_92909 = ({ const Value t220554[] = {TX(12355)}; call(G.sym_4105, undefined, t220554, uint32_t(1)); });
(void)({ const Value t220555 = P15_92903; ({ const Value t220556[] = {Z6_92909, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t220555, NM(196), SITE(139729), t220556, uint32_t(2)); }); });
(void)({ const Value t220557 = P15_92903; ({ const Value t220558[] = {Z6_92909, Value(0.4), TX(2550), Value(0.7)}; invoke(t220557, NM(198), SITE(139730), t220558, uint32_t(4)); }); });
{ double y_92914 = 51.6;
for (; (y_92914 < 65.0); (void)(y_92914 = (y_92914 + 1.85))) {
(void)({ const Value t220560 = P15_92903; ({ const Value t220561[] = {glue({TX(12356), Value(y_92914), TX(12357), Value(y_92914)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t220560, NM(198), SITE(139731), t220561, uint32_t(4)); }); });
} }
for (Walk t220562(listed({Value(16.6), Value(27.4)})); t220562.next();) { Value x_92915 = t220562.now();
(void)({ const Value t220563 = P15_92903; ({ const Value t220564[] = {glue({TX(1694), x_92915, TX(12358), x_92915, TX(12359)}), Value(0.5), TX(1477), Value(0.8)}; invoke(t220563, NM(1847), SITE(139732), t220564, uint32_t(4)); }); });
}
for (Walk t220565(listed({Value(45.0), Value(60.8)})); t220565.next();) { Value x_92916 = t220565.now();
{
(void)({ const Value t220566 = P15_92903; ({ const Value t220567[] = {({ const Value t220568[] = {x_92916, Value(58.4), Value(7.2)}; call(G.ell_4107, undefined, t220568, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t220566, NM(121), SITE(139733), t220567, uint32_t(2)); }); });
(void)({ const Value t220569 = P15_92903; ({ const Value t220570[] = {({ const Value t220571[] = {x_92916, Value(58.4), Value(6.7)}; call(G.ell_4107, undefined, t220571, uint32_t(3)); }), TX(1476)}; invoke(t220569, NM(121), SITE(139734), t220570, uint32_t(2)); }); });
(void)({ const Value t220572 = P15_92903; ({ const Value t220573[] = {({ const Value t220574[] = {x_92916, Value(58.4), Value(6.7)}; call(G.ell_4107, undefined, t220574, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t220572, NM(1847), SITE(139735), t220573, uint32_t(4)); }); });
(void)({ const Value t220575 = P15_92903; ({ const Value t220576[] = {TX(202), ({ const Value t220577[] = {x_92916, Value(58.4), Value(6.0)}; call(G.ell_4107, undefined, t220577, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t220575, NM(272), SITE(139736), t220576, uint32_t(3)); }); });
(void)({ const Value t220578 = P15_92903; ({ const Value t220579[] = {({ const Value t220580[] = {x_92916, Value(58.4), Value(6.0)}; call(G.ell_4107, undefined, t220580, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1628), Value(0.26)}), listed({Value(0.5), TX(1477), Value(0.02)}), listed({Value(1.0), TX(1477), Value(0.26)})})}; invoke(t220578, NM(1848), SITE(139737), t220579, uint32_t(4)); }); });
{ double k_92917 = (-4.5);
for (; (k_92917 < 5.0); (void)(k_92917 = (k_92917 + 1.5))) {
(void)({ const Value t220582 = P15_92903; ({ const Value t220583[] = {glue({TX(1694), add(x_92916, Value(k_92917)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t220584 = k_92917; (t220584 * k_92917); }))))), TX(2547), add(x_92916, Value(k_92917)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t220585 = k_92917; (t220585 * k_92917); })))))}), Value(0.16), TX(2577), Value(0.55)}; invoke(t220582, NM(1847), SITE(139738), t220583, uint32_t(4)); }); });
} }
(void)({ const Value t220586 = P15_92903; ({ const Value t220587[] = {glue({TX(1694), Value((num(x_92916) - 5.8)), TX(12360), add(x_92916, Value(5.8)), TX(12361)}), Value(0.2), TX(2577), Value(0.5)}; invoke(t220586, NM(1847), SITE(139739), t220587, uint32_t(4)); }); });
}
}

(void)({ const Value t220588 = P15_92903; ({ const Value t220589[] = {f15738(1.06), TX(1476)}; invoke(t220588, NM(196), SITE(139740), t220589, uint32_t(2)); }); });
(void)({ const Value t220590 = P15_92903; ({ const Value t220591[] = {f15738(1.07), Value(0.3), TX(2550), Value(0.7)}; invoke(t220590, NM(198), SITE(139741), t220591, uint32_t(4)); }); });
(void)({ const Value t220592 = P15_92903; ({ const Value t220593[] = {f15738(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t220592, NM(196), SITE(139742), t220593, uint32_t(2)); }); });
{ double y_92919 = 53.6;
for (; (y_92919 < 64.0); (void)(y_92919 = (y_92919 + 1.85))) {
(void)({ const Value t220595 = P15_92903; ({ const Value t220596[] = {glue({TX(1694), Value(((-(y_92919 - 50.0)) * 0.62)), TX(1), Value(y_92919), TX(2547), Value(((y_92919 - 50.0) * 0.62)), TX(1), Value(y_92919)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t220595, NM(198), SITE(139743), t220596, uint32_t(4)); }); });
} }
(void)({ const Value t220597 = P15_92903; ({ const Value t220598[] = {({ const Value t220599[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_4107, undefined, t220599, uint32_t(3)); }), TX(2594)}; invoke(t220597, NM(196), SITE(139744), t220598, uint32_t(2)); }); });
(void)({ const Value t220600 = P15_92903; ({ const Value t220601[] = {({ const Value t220602[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_4107, undefined, t220602, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t220600, NM(196), SITE(139745), t220601, uint32_t(2)); }); });
(void)({ const Value t220603 = P15_92903; ({ const Value t220604[] = {TX(12362), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t220603, NM(198), SITE(139746), t220604, uint32_t(4)); }); });
Value U2_92911 = ({ const Value t220605[] = {TX(12363)}; call(G.sym_4105, undefined, t220605, uint32_t(1)); });
(void)({ const Value t220606 = P15_92903; ({ const Value t220607[] = {U2_92911, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t220606, NM(196), SITE(139747), t220607, uint32_t(2)); }); });
(void)({ const Value t220608 = P15_92903; ({ const Value t220609[] = {U2_92911, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.4), TX(1477), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t220608, NM(251), SITE(139748), t220609, uint32_t(4)); }); });
(void)({ const Value t220610 = P15_92903; ({ const Value t220611[] = {TX(12364), Value(0.6), TX(1477), Value(0.9)}; invoke(t220610, NM(198), SITE(139749), t220611, uint32_t(4)); }); });
(void)({ const Value t220612 = P15_92903; ({ const Value t220613[] = {TX(12365), Value(0.35), TX(2594), Value(0.5)}; invoke(t220612, NM(198), SITE(139750), t220613, uint32_t(4)); }); });
(void)({ const Value t220614 = P15_92903; ({ const Value t220615[] = {TX(12366), Value(0.9), TX(1477), Value(0.95)}; invoke(t220614, NM(198), SITE(139751), t220615, uint32_t(4)); }); });
(void)({ const Value t220616 = P15_92903; ({ const Value t220617[] = {TX(12367), Value(0.4), TX(2577), Value(0.8)}; invoke(t220616, NM(198), SITE(139752), t220617, uint32_t(4)); }); });
(void)({ const Value t220618 = P15_92903; ({ const Value t220619[] = {({ const Value t220620[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_4108, undefined, t220620, uint32_t(5)); }), TX(1477)}; invoke(t220618, NM(121), SITE(139753), t220619, uint32_t(2)); }); });
(void)({ const Value t220621 = P15_92903; ({ const Value t220622[] = {TX(1905), ({ const Value t220623[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_4108, undefined, t220623, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t220621, NM(272), SITE(139754), t220622, uint32_t(3)); }); });
{ double x_92920 = 54.6;
for (; (x_92920 < 69.0); (void)(x_92920 = (x_92920 + 1.4))) {
(void)({ const Value t220625 = P15_92903; ({ const Value t220626[] = {glue({TX(1694), Value(x_92920), TX(12368), Value(x_92920), TX(12369)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t220625, NM(1847), SITE(139755), t220626, uint32_t(4)); }); });
} }
(void)({ const Value t220627 = P15_92903; ({ const Value t220628[] = {TX(12370), TX(1477)}; invoke(t220627, NM(121), SITE(139756), t220628, uint32_t(2)); }); });
{ double y_92921 = 26.6;
for (; (y_92921 < 35.0); (void)(y_92921 = (y_92921 + 1.3))) {
(void)({ const Value t220630 = P15_92903; ({ const Value t220631[] = {glue({TX(12371), Value(y_92921), TX(12372), Value(y_92921)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t220630, NM(1847), SITE(139757), t220631, uint32_t(4)); }); });
} }
{ double x_92922 = 5.0;
for (; (x_92922 < 36.0); (void)(x_92922 = (x_92922 + 3.8))) {
(void)({ const Value t220633 = P15_92903; ({ const Value t220634[] = {glue({TX(1694), Value(x_92922), TX(12373), Value(x_92922), TX(11907)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t220633, NM(1847), SITE(139758), t220634, uint32_t(4)); }); });
} }
(void)({ const Value t220635 = P15_92903; ({ const Value t220636[] = {TX(12374), Value(0.4), TX(2577), Value(0.5)}; invoke(t220635, NM(198), SITE(139759), t220636, uint32_t(4)); }); });
(void)({ const Value t220637 = P15_92903; ({ const Value t220638[] = {TX(12375), Value(0.4), TX(2577), Value(0.6)}; invoke(t220637, NM(1847), SITE(139760), t220638, uint32_t(4)); }); });
(void)({ const Value t220639 = P15_92903; ({ const Value t220640[] = {U2_92911, Value(0.35), TX(2550), Value(0.8)}; invoke(t220639, NM(198), SITE(139761), t220640, uint32_t(4)); }); });
(void)({ const Value t220641 = P15_92903; ({ const Value t220642[] = {({ const Value t220643[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_4108, undefined, t220643, uint32_t(5)); }), TX(1477)}; invoke(t220641, NM(196), SITE(139762), t220642, uint32_t(2)); }); });
(void)({ const Value t220644 = P15_92903; ({ const Value t220645[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t220644, NM(600), SITE(139763), t220645, uint32_t(4)); }); });
(void)({ const Value t220646 = P15_92903; ({ const Value t220647[] = {({ const Value t220648[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_4107, undefined, t220648, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t220646, NM(121), SITE(139764), t220647, uint32_t(2)); }); });
return undefined;
}
// draw 132598
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93249 = c[0]; 
for (Walk t222716(listed({Value((-1.0)), Value(1.0)})); t222716.next();) { Value s2_93252 = t222716.now();
{
Value d_93253 = glue({TX(1694), Value((num(s2_93252) * 9.6)), TX(12773), Value((num(s2_93252) * 13.4)), TX(12774), Value((num(s2_93252) * 14.4)), TX(12775), Value((num(s2_93252) * 11.6)), TX(12776)});
(void)({ const Value t222717 = P15_93249; ({ const Value t222718[] = {d_93253, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t222717, NM(196), SITE(140577), t222718, uint32_t(2)); }); });
(void)({ const Value t222719 = P15_93249; ({ const Value t222720[] = {d_93253, Value(0.3), TX(2550), Value(0.8)}; invoke(t222719, NM(198), SITE(140578), t222720, uint32_t(4)); }); });
}
}
Value R4_93250 = TX(12777);
(void)({ const Value t222721 = P15_93249; ({ const Value t222722[] = {R4_93250, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t222721, NM(198), SITE(140579), t222722, uint32_t(4)); }); });
{
Value c2_93254 = get(P15_93249, NM(154), SITE(140580));
(void)({ const Value t222723 = c2_93254; invoke(t222723, NM(31), SITE(140581), nullptr, uint32_t(0)); });
(void)({ Value t222725; t222725 = ({ const Value t222726 = c2_93254; const Value t222727 = get(t222726, NM(1153), SITE(140582)); if (t222727.none()) goto L222724; ({ const Value t222728[] = {listed({Value(0.55), Value(0.55)})}; call(t222727, t222726, t222728, uint32_t(1)); }); }); L222724: t222725; });
(void)({ const Value t222729 = P15_93249; ({ const Value t222730[] = {R4_93250, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t222729, NM(198), SITE(140583), t222730, uint32_t(4)); }); });
(void)({ const Value t222731 = c2_93254; invoke(t222731, NM(38), SITE(140584), nullptr, uint32_t(0)); });
}
(void)({ const Value t222732 = P15_93249; ({ const Value t222733[] = {TX(12778), Value(0.5), TX(1628), Value(0.5)}; invoke(t222732, NM(198), SITE(140585), t222733, uint32_t(4)); }); });
for (Walk t222734(listed({Value((-1.0)), Value(1.0)})); t222734.next();) { Value s2_93255 = t222734.now();
{
Value G17_93257 = glue({TX(1694), f15774(listed({listed({Value(11.0), Value(11.0)})}), s2_93255), TX(2571), f15774(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_93255), TX(2571), f15774(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_93255), TX(2547), f15774(listed({listed({Value(12.6), Value((-7.4))})}), s2_93255), TX(2571), f15774(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_93255), TX(2571), f15774(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_93255), TX(2571), f15774(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_93255), TX(2548)});
(void)({ const Value t222735 = P15_93249; ({ const Value t222736[] = {G17_93257, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t222735, NM(196), SITE(140586), t222736, uint32_t(2)); }); });
(void)({ const Value t222737 = P15_93249; ({ const Value t222738[] = {G17_93257, Value(({ double t222739 = (num(s2_93255) * 8.0); Jmin(t222739, (num(s2_93255) * 18.5)); })), Value(({ double t222740 = (num(s2_93255) * 8.0); Jmax(t222740, (num(s2_93255) * 18.5)); })), (less(s2_93255, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.08)}), listed({Value(1.0), TX(1477), Value(0.4)})}) : listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.4), TX(1628), Value(0.08)}), listed({Value(1.0), TX(1477), Value(0.3)})}))}; invoke(t222737, NM(1846), SITE(140587), t222738, uint32_t(4)); }); });
(void)({ const Value t222741 = P15_93249; ({ const Value t222742[] = {G17_93257, Value(0.3), TX(1477), Value(0.7)}; invoke(t222741, NM(198), SITE(140588), t222742, uint32_t(4)); }); });
}
}
Value F6_93251 = TX(12779);
(void)({ const Value t222743 = P15_93249; ({ const Value t222744[] = {F6_93251, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t222743, NM(251), SITE(140589), t222744, uint32_t(4)); }); });
(void)({ const Value t222745 = P15_93249; ({ const Value t222746[] = {F6_93251, Value(0.3), TX(2550), Value(0.7)}; invoke(t222745, NM(198), SITE(140590), t222746, uint32_t(4)); }); });
(void)({ const Value t222747 = P15_93249; ({ const Value t222748[] = {({ const Value t222749[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_4108, undefined, t222749, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t222747, NM(196), SITE(140591), t222748, uint32_t(2)); }); });
(void)({ const Value t222750 = P15_93249; ({ const Value t222751[] = {({ const Value t222752[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_4107, undefined, t222752, uint32_t(3)); }), TX(1477)}; invoke(t222750, NM(196), SITE(140592), t222751, uint32_t(2)); }); });
(void)({ const Value t222753 = P15_93249; ({ const Value t222754[] = {({ const Value t222755[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4107, undefined, t222755, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t222753, NM(196), SITE(140593), t222754, uint32_t(2)); }); });
(void)({ const Value t222756 = P15_93249; ({ const Value t222757[] = {({ const Value t222758[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4107, undefined, t222758, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t222756, NM(251), SITE(140594), t222757, uint32_t(4)); }); });
(void)({ const Value t222759 = P15_93249; ({ const Value t222760[] = {({ const Value t222761[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_4107, undefined, t222761, uint32_t(4)); }), TX(1476)}; invoke(t222759, NM(196), SITE(140595), t222760, uint32_t(2)); }); });
(void)({ const Value t222762 = P15_93249; ({ const Value t222763[] = {({ const Value t222764[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_4107, undefined, t222764, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t222762, NM(196), SITE(140596), t222763, uint32_t(2)); }); });
for (Walk t222765(listed({Value((-8.9)), Value(8.9)})); t222765.next();) { Value x_93261 = t222765.now();
{
(void)({ const Value t222766 = P15_93249; ({ const Value t222767[] = {({ const Value t222768[] = {x_93261, Value(0.9), Value(1.45)}; call(G.ell_4107, undefined, t222768, uint32_t(3)); }), TX(1477)}; invoke(t222766, NM(196), SITE(140597), t222767, uint32_t(2)); }); });
(void)({ const Value t222769 = P15_93249; ({ const Value t222770[] = {({ const Value t222771[] = {x_93261, Value(0.9), Value(1.45)}; call(G.ell_4107, undefined, t222771, uint32_t(3)); }), Value(0.25), TX(2594), Value(0.7)}; invoke(t222769, NM(198), SITE(140598), t222770, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 132797
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93298 = c[0]; 
(void)({ const Value t223064 = P15_93298; ({ const Value t223065[] = {({ const Value t223066[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_4059, undefined, t223066, uint32_t(5)); }), TX(1477)}; invoke(t223064, NM(196), SITE(140699), t223065, uint32_t(2)); }); });
(void)({ const Value t223067 = P15_93298; ({ const Value t223068[] = {({ const Value t223069[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_4059, undefined, t223069, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t223067, NM(251), SITE(140700), t223068, uint32_t(4)); }); });
(void)({ const Value t223070 = P15_93298; ({ const Value t223071[] = {({ const Value t223072[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_4059, undefined, t223072, uint32_t(4)); }), TX(1477)}; invoke(t223070, NM(196), SITE(140701), t223071, uint32_t(2)); }); });
(void)({ const Value t223073 = P15_93298; ({ const Value t223074[] = {({ const Value t223075[] = {TX(12842)}; call(G.run4_4057, undefined, t223075, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t223073, NM(198), SITE(140702), t223074, uint32_t(4)); }); });
Value d_93299 = ({ const Value t223076[] = {TX(12843)}; call(G.shut_4056, undefined, t223076, uint32_t(1)); });
(void)({ const Value t223077 = P15_93298; ({ const Value t223078[] = {d_93299, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t223077, NM(196), SITE(140703), t223078, uint32_t(2)); }); });
(void)({ const Value t223079 = P15_93298; ({ const Value t223080[] = {d_93299, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t223079, NM(251), SITE(140704), t223080, uint32_t(4)); }); });
for (Walk t223081(listed({Value(46.0), Value(86.0)})); t223081.next();) { Value x_93301 = t223081.now();
{
(void)({ const Value t223082 = P15_93298; ({ const Value t223083[] = {({ const Value t223084[] = {x_93301, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_4058, undefined, t223084, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t223082, NM(198), SITE(140705), t223083, uint32_t(4)); }); });
(void)({ const Value t223085 = P15_93298; ({ const Value t223086[] = {({ const Value t223087[] = {x_93301, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_4058, undefined, t223087, uint32_t(4)); }), TX(1477), Value(0.4)}; invoke(t223085, NM(196), SITE(140706), t223086, uint32_t(3)); }); });
}
}
(void)({ const Value t223088 = P15_93298; ({ const Value t223089[] = {({ const Value t223090[] = {TX(12844)}; call(G.shut_4056, undefined, t223090, uint32_t(1)); }), TX(1477)}; invoke(t223088, NM(196), SITE(140707), t223089, uint32_t(2)); }); });
(void)({ const Value t223091 = P15_93298; ({ const Value t223092[] = {({ const Value t223093[] = {TX(12845)}; call(G.shut_4056, undefined, t223093, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t223091, NM(251), SITE(140708), t223092, uint32_t(4)); }); });
(void)({ const Value t223094 = P15_93298; ({ const Value t223095[] = {TX(12846), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t223094, NM(198), SITE(140709), t223095, uint32_t(4)); }); });
(void)({ const Value t223096 = P15_93298; ({ const Value t223097[] = {TX(12847), Value(0.6), TX(1477), Value(0.7)}; invoke(t223096, NM(198), SITE(140710), t223097, uint32_t(4)); }); });
(void)({ const Value t223098 = P15_93298; ({ const Value t223099[] = {({ const Value t223100[] = {TX(12848)}; call(G.shut_4056, undefined, t223100, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t223098, NM(251), SITE(140711), t223099, uint32_t(4)); }); });
(void)({ const Value t223101 = P15_93298; ({ const Value t223102[] = {({ const Value t223103[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4059, undefined, t223103, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t223101, NM(196), SITE(140712), t223102, uint32_t(2)); }); });
(void)({ const Value t223104 = P15_93298; ({ const Value t223105[] = {({ const Value t223106[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4059, undefined, t223106, uint32_t(5)); }), Value(0.4), TX(2577), Value(0.8)}; invoke(t223104, NM(198), SITE(140713), t223105, uint32_t(4)); }); });
(void)({ const Value t223107 = P15_93298; ({ const Value t223108[] = {({ const Value t223109[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_4059, undefined, t223109, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t223107, NM(196), SITE(140714), t223108, uint32_t(2)); }); });
for (Walk t223110(listed({Value(40.4), Value(54.8)})); t223110.next();) { Value x_93302 = t223110.now();
(void)({ const Value t223111 = P15_93298; ({ const Value t223112[] = {({ const Value t223113[] = {x_93302, Value((-41.6)), Value(1.3)}; call(G.ov2_4058, undefined, t223113, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t223111, NM(196), SITE(140715), t223112, uint32_t(2)); }); });
}
(void)({ const Value t223114 = P15_93298; ({ const Value t223115[] = {({ const Value t223116[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_4059, undefined, t223116, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t223114, NM(196), SITE(140716), t223115, uint32_t(2)); }); });
for (Walk t223117(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t223117.next();) { const Value t223118 = listOf(t223117.now()); Value y_93303 = element(t223118, 0.0); Value x_93304 = element(t223118, 1.0);
{
(void)({ const Value t223119 = P15_93298; ({ const Value t223120[] = {glue({TX(12849), y_93303, TX(12850)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t223119, NM(198), SITE(140717), t223120, uint32_t(3)); }); });
(void)({ const Value t223121 = P15_93298; ({ const Value t223122[] = {({ const Value t223123[] = {x_93304, Value((num(y_93303) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_4059, undefined, t223123, uint32_t(5)); }), TX(2594)}; invoke(t223121, NM(196), SITE(140718), t223122, uint32_t(2)); }); });
}
}
for (Walk t223124(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t223124.next();) { Value x_93305 = t223124.now();
{
(void)({ const Value t223125 = P15_93298; ({ const Value t223126[] = {({ const Value t223127[] = {x_93305, Value((-41.4)), Value(2.1)}; call(G.ov2_4058, undefined, t223127, uint32_t(3)); }), TX(1477)}; invoke(t223125, NM(196), SITE(140719), t223126, uint32_t(2)); }); });
(void)({ const Value t223128 = P15_93298; ({ const Value t223129[] = {({ const Value t223130[] = {x_93305, Value((-41.4)), Value(1.9)}; call(G.ov2_4058, undefined, t223130, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t223128, NM(198), SITE(140720), t223129, uint32_t(3)); }); });
(void)({ const Value t223131 = P15_93298; ({ const Value t223132[] = {({ const Value t223133[] = {x_93305, Value((-41.4)), Value(0.7)}; call(G.ov2_4058, undefined, t223133, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t223131, NM(196), SITE(140721), t223132, uint32_t(3)); }); });
}
}
(void)({ const Value t223134[] = {P15_93298, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4067, undefined, t223134, uint32_t(7)); });
(void)({ const Value t223135[] = {P15_93298, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4067, undefined, t223135, uint32_t(7)); });
Value h4_93300 = ({ const Value t223136[] = {TX(12851)}; call(G.shut_4056, undefined, t223136, uint32_t(1)); });
(void)({ const Value t223137 = P15_93298; ({ const Value t223138[] = {h4_93300, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t223137, NM(196), SITE(140722), t223138, uint32_t(2)); }); });
(void)({ const Value t223139 = P15_93298; ({ const Value t223140[] = {h4_93300, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t223139, NM(251), SITE(140723), t223140, uint32_t(4)); }); });
(void)({ const Value t223141 = P15_93298; ({ const Value t223142[] = {({ const Value t223143[] = {TX(12852)}; call(G.shut_4056, undefined, t223143, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t223141, NM(251), SITE(140724), t223142, uint32_t(4)); }); });
(void)({ const Value t223144 = P15_93298; ({ const Value t223145[] = {({ const Value t223146[] = {TX(12853)}; call(G.run4_4057, undefined, t223146, uint32_t(1)); }), Value(0.7), TX(1477), Value(0.8)}; invoke(t223144, NM(198), SITE(140725), t223145, uint32_t(4)); }); });
(void)({ const Value t223147 = P15_93298; ({ const Value t223148[] = {({ const Value t223149[] = {TX(12854)}; call(G.shut_4056, undefined, t223149, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t223147, NM(251), SITE(140726), t223148, uint32_t(4)); }); });
(void)({ const Value t223150 = P15_93298; ({ const Value t223151[] = {({ const Value t223152[] = {TX(12855)}; call(G.run4_4057, undefined, t223152, uint32_t(1)); }), Value(1.3), TX(2576), Value(1.0)}; invoke(t223150, NM(198), SITE(140727), t223151, uint32_t(4)); }); });
(void)({ const Value t223153 = P15_93298; ({ const Value t223154[] = {({ const Value t223155[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_4058, undefined, t223155, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t223153, NM(251), SITE(140728), t223154, uint32_t(4)); }); });
(void)({ const Value t223156 = P15_93298; ({ const Value t223157[] = {({ const Value t223158[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_4058, undefined, t223158, uint32_t(4)); }), TX(1628), Value(0.7)}; invoke(t223156, NM(196), SITE(140729), t223157, uint32_t(3)); }); });
return undefined;
}
// dash 133870
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93507 = c[0]; 
(void)({ const Value t225261 = P15_93507; ({ const Value t225262[] = {({ const Value t225263[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4059, undefined, t225263, uint32_t(5)); }), TX(1477)}; invoke(t225261, NM(196), SITE(141436), t225262, uint32_t(2)); }); });
(void)({ const Value t225264 = P15_93507; ({ const Value t225265[] = {({ const Value t225266[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4059, undefined, t225266, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225264, NM(251), SITE(141437), t225265, uint32_t(4)); }); });
(void)({ const Value t225267 = P15_93507; ({ const Value t225268[] = {({ const Value t225269[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_4059, undefined, t225269, uint32_t(4)); }), TX(1477)}; invoke(t225267, NM(196), SITE(141438), t225268, uint32_t(2)); }); });
Value d_93508 = ({ const Value t225270[] = {TX(13252)}; call(G.shut_4056, undefined, t225270, uint32_t(1)); });
(void)({ const Value t225271 = P15_93507; ({ const Value t225272[] = {d_93508, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t225271, NM(196), SITE(141439), t225272, uint32_t(2)); }); });
(void)({ const Value t225273 = P15_93507; ({ const Value t225274[] = {d_93508, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t225273, NM(251), SITE(141440), t225274, uint32_t(4)); }); });
(void)({ const Value t225275 = P15_93507; ({ const Value t225276[] = {({ const Value t225277[] = {TX(13253)}; call(G.shut_4056, undefined, t225277, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t225275, NM(251), SITE(141441), t225276, uint32_t(4)); }); });
(void)({ const Value t225278 = P15_93507; ({ const Value t225279[] = {({ const Value t225280[] = {TX(13254)}; call(G.run4_4057, undefined, t225280, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t225278, NM(198), SITE(141442), t225279, uint32_t(4)); }); });
(void)({ const Value t225281 = P15_93507; ({ const Value t225282[] = {({ const Value t225283[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_4059, undefined, t225283, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t225281, NM(196), SITE(141443), t225282, uint32_t(3)); }); });
(void)({ const Value t225284 = P15_93507; ({ const Value t225285[] = {({ const Value t225286[] = {TX(13255)}; call(G.shut_4056, undefined, t225286, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t225284, NM(196), SITE(141444), t225285, uint32_t(2)); }); });
(void)({ const Value t225287 = P15_93507; ({ const Value t225288[] = {({ const Value t225289[] = {TX(13256)}; call(G.shut_4056, undefined, t225289, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t225287, NM(251), SITE(141445), t225288, uint32_t(4)); }); });
(void)({ const Value t225290 = P15_93507; ({ const Value t225291[] = {({ const Value t225292[] = {TX(13257)}; call(G.run4_4057, undefined, t225292, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t225290, NM(198), SITE(141446), t225291, uint32_t(4)); }); });
for (Walk t225293(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t225293.next();) { const Value t225294 = listOf(t225293.now()); Value x_93510 = element(t225294, 0.0); Value k_93511 = element(t225294, 1.0);
{
(void)({ const Value t225295 = P15_93507; ({ const Value t225296[] = {({ const Value t225297[] = {Value((num(x_93510) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_4059, undefined, t225297, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t225295, NM(251), SITE(141447), t225296, uint32_t(4)); }); });
for (Walk t225298(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t225298.next();) { Value y_93512 = t225298.now();
(void)({ const Value t225299 = P15_93507; ({ const Value t225300[] = {({ const Value t225301[] = {Value((num(x_93510) - 3.2)), Value((num(y_93512) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_4059, undefined, t225301, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t225299, NM(196), SITE(141448), t225300, uint32_t(3)); }); });
}
(void)({ k_93511; undefined; });
}
}
Value c2_93509 = ({ const Value t225302[] = {TX(13258)}; call(G.shut_4056, undefined, t225302, uint32_t(1)); });
(void)({ const Value t225303 = P15_93507; ({ const Value t225304[] = {c2_93509, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t225303, NM(196), SITE(141449), t225304, uint32_t(2)); }); });
(void)({ const Value t225305 = P15_93507; ({ const Value t225306[] = {c2_93509, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t225305, NM(251), SITE(141450), t225306, uint32_t(4)); }); });
if (truthy(get(P15_93507, NM(1847), SITE(141451)))) { (void)({ const Value t225307 = P15_93507; ({ const Value t225308[] = {({ const Value t225309[] = {TX(13259)}; call(G.run4_4057, undefined, t225309, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t225307, NM(198), SITE(141452), t225308, uint32_t(4)); }); });
 }
(void)({ const Value t225310[] = {P15_93507, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4067, undefined, t225310, uint32_t(7)); });
(void)({ const Value t225311[] = {P15_93507, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4067, undefined, t225311, uint32_t(7)); });
(void)({ const Value t225312 = P15_93507; ({ const Value t225313[] = {({ const Value t225314[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_4059, undefined, t225314, uint32_t(5)); }), TX(1477)}; invoke(t225312, NM(196), SITE(141453), t225313, uint32_t(2)); }); });
(void)({ const Value t225315 = P15_93507; ({ const Value t225316[] = {({ const Value t225317[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_4059, undefined, t225317, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t225315, NM(196), SITE(141454), t225316, uint32_t(3)); }); });
(void)({ const Value t225318 = P15_93507; ({ const Value t225319[] = {({ const Value t225320[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_4059, undefined, t225320, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225318, NM(196), SITE(141455), t225319, uint32_t(2)); }); });
{ double k_93513 = 0.0;
for (; (k_93513 < 6.0); (k_93513 = (k_93513 + 1.0))) {
(void)({ const Value t225322 = P15_93507; ({ const Value t225323[] = {({ const Value t225324[] = {Value((45.4 + (k_93513 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_4059, undefined, t225324, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t225322, NM(196), SITE(141456), t225323, uint32_t(2)); }); });
} }
(void)({ const Value t225325 = P15_93507; ({ const Value t225326[] = {({ const Value t225327[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_4059, undefined, t225327, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t225325, NM(196), SITE(141457), t225326, uint32_t(3)); }); });
(void)({ const Value t225328 = P15_93507; ({ const Value t225329[] = {({ const Value t225330[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_4058, undefined, t225330, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225328, NM(196), SITE(141458), t225329, uint32_t(2)); }); });
(void)({ const Value t225331 = P15_93507; ({ const Value t225332[] = {({ const Value t225333[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_4059, undefined, t225333, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225331, NM(196), SITE(141459), t225332, uint32_t(2)); }); });
(void)({ const Value t225334 = P15_93507; ({ const Value t225335[] = {({ const Value t225336[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_4059, undefined, t225336, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t225334, NM(196), SITE(141460), t225335, uint32_t(3)); }); });
for (Walk t225337(listed({Value(46.8), Value(65.8)})); t225337.next();) { Value x_93514 = t225337.now();
{
(void)({ const Value t225338 = P15_93507; ({ const Value t225339[] = {({ const Value t225340[] = {x_93514, Value((-52.2)), Value(1.7)}; call(G.ov2_4058, undefined, t225340, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t225338, NM(196), SITE(141461), t225339, uint32_t(2)); }); });
(void)({ const Value t225341 = P15_93507; ({ const Value t225342[] = {({ const Value t225343[] = {x_93514, Value((-52.2)), Value(0.8)}; call(G.ov2_4058, undefined, t225343, uint32_t(3)); }), TX(1477)}; invoke(t225341, NM(196), SITE(141462), t225342, uint32_t(2)); }); });
}
}
(void)({ const Value t225344 = P15_93507; ({ const Value t225345[] = {({ const Value t225346[] = {TX(13260)}; call(G.shut_4056, undefined, t225346, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t225344, NM(251), SITE(141463), t225345, uint32_t(4)); }); });
(void)({ const Value t225347 = P15_93507; ({ const Value t225348[] = {TX(13261), Value(1.4), TX(2576), Value(1.0)}; invoke(t225347, NM(198), SITE(141464), t225348, uint32_t(4)); }); });
(void)({ const Value t225349 = P15_93507; ({ const Value t225350[] = {({ const Value t225351[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_4058, undefined, t225351, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t225349, NM(251), SITE(141465), t225350, uint32_t(4)); }); });
return undefined;
}
// swell 134568
Value w15847(const Call& c) { (void)c;     Value P15_93698 = c[0]; Value x02_93699 = c[1]; Value x12_93700 = c[2]; Value y02_93701 = c[3]; Value y12_93702 = c[4]; Value h4_93703 = c[5]; Value t226498 = c[6]; if (t226498.undef()) t226498 = Value(8.0); Value s2_93704 = t226498; Value t226499 = c[7]; if (t226499.undef()) t226499 = Value(object()); Value o_93705 = t226499; 
(void)({ Value t226501; t226501 = ({ const Value t226502 = get(get(P15_93698, NM(137), SITE(141890)), NM(398), SITE(141891)); if (t226502.none()) goto L226500; ({ const Value t226503[] = {({ Obj* t226504 = object(7); t226504->put(NM(237), x02_93699); t226504->put(NM(238), x12_93700); t226504->put(NM(239), y02_93701); t226504->put(NM(240), y12_93702); t226504->put(NM(197), h4_93703); t226504->put(NM(77), s2_93704); copyInto(t226504, o_93705); Value{t226504}; })}; invoke(t226502, NM(2), SITE(141892), t226503, uint32_t(1)); }); }); L226500: t226501; });
return undefined;
}
// get 135709
Value w16021(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_94479 = c[0]; 
return ({ const Value t228114 = get(self, NM(137), SITE(142635)); ({ const Value t228115[] = {id_94479}; invoke(t228114, NM(191), SITE(142636), t228115, uint32_t(1)); }); });
}
// quad2 136430
Value f16111(Value a2_94873, Value b_94874, Value c2_94875, Value d_94876, double u0_94877, double v0_94878, double u1_94879, double v1_94880, double k_94881, Box* n3_94868, Value v_94867) { 
if (({ Value t229144 = add(n3_94868->v, Value(42.0)); less(t229144, lengthOf(v_94867, SITE(143535)), 1); })) {
return undefined;
}
for (Walk t229145(listed({listed({a2_94873, Value(u0_94877), Value(v0_94878)}), listed({b_94874, Value(u1_94879), Value(v0_94878)}), listed({c2_94875, Value(u1_94879), Value(v1_94880)}), listed({a2_94873, Value(u0_94877), Value(v0_94878)}), listed({c2_94875, Value(u1_94879), Value(v1_94880)}), listed({d_94876, Value(u0_94877), Value(v1_94880)})})); t229145.next();) { const Value t229146 = listOf(t229145.now()); Value p_94882 = element(t229146, 0.0); Value x_94883 = element(t229146, 1.0); Value y_94884 = element(t229146, 2.0);
{
(void)({ double t229149 = ({ const double t229147 = num(n3_94868->v); n3_94868->v = Value((t229147 + 1.0)); t229147; }); ({ const Value t229148 = element(p_94882, 0.0); put(v_94867, Value(t229149), t229148); t229148; }); });
(void)({ double t229152 = ({ const double t229150 = num(n3_94868->v); n3_94868->v = Value((t229150 + 1.0)); t229150; }); ({ const Value t229151 = element(p_94882, 1.0); put(v_94867, Value(t229152), t229151); t229151; }); });
(void)({ double t229155 = ({ const double t229153 = num(n3_94868->v); n3_94868->v = Value((t229153 + 1.0)); t229153; }); ({ const Value t229154 = element(p_94882, 2.0); put(v_94867, Value(t229155), t229154); t229154; }); });
(void)({ const Value t229157 = x_94883; put(v_94867, Value(({ const double t229156 = num(n3_94868->v); n3_94868->v = Value((t229156 + 1.0)); t229156; })), t229157); t229157; });
(void)({ const Value t229159 = y_94884; put(v_94867, Value(({ const double t229158 = num(n3_94868->v); n3_94868->v = Value((t229158 + 1.0)); t229158; })), t229159); t229159; });
(void)({ const double t229161 = 0.0; put(v_94867, Value(({ const double t229160 = num(n3_94868->v); n3_94868->v = Value((t229160 + 1.0)); t229160; })), Value(t229161)); t229161; });
(void)({ const double t229163 = k_94881; put(v_94867, Value(({ const double t229162 = num(n3_94868->v); n3_94868->v = Value((t229162 + 1.0)); t229162; })), Value(t229163)); t229163; });
}
}
return undefined;
}
// P15 136670
Value f16129(Value X_95049, Value o_95050, Value u_95051, Value v_95052, Value c2_95053, Value a2_95054, Value T5_95043, Box* n3_95046, Value eye4_95044, Value F6_95045, Value w_95042, Value dark5_95038) { 
Value e_95055 = ({ const Value t229462 = T5_95043; ({ const Value t229463[] = {X_95049, Value(object())}; invoke(t229462, NM(53), SITE(143733), t229463, uint32_t(2)); }); }); double i_95056 = (num(n3_95046->v) * 9.0);
(void)({ const double t229466 = ({ Value t229465 = ({ Value t229464 = get(e_95055, NM(7), SITE(143734)); add(t229464, Value((std::cos(num(get(e_95055, NM(120), SITE(143735)))) * num(o_95050)))); }); (num(t229465) - num(element(eye4_95044, 0.0))); }); put(F6_95045, Value(i_95056), Value(t229466)); t229466; });
(void)({ const double t229470 = ({ Value t229469 = add(({ const Value t229467 = w_95042; ({ const Value t229468[] = {X_95049}; invoke(t229467, NM(40), SITE(143736), t229468, uint32_t(1)); }); }), Value(0.2)); (num(t229469) - num(element(eye4_95044, 1.0))); }); put(F6_95045, Value((i_95056 + 1.0)), Value(t229470)); t229470; });
(void)({ const double t229473 = ({ Value t229472 = ({ Value t229471 = get(e_95055, NM(133), SITE(143737)); add(t229471, Value((std::sin(num(get(e_95055, NM(120), SITE(143738)))) * num(o_95050)))); }); (num(t229472) - num(element(eye4_95044, 2.0))); }); put(F6_95045, Value((i_95056 + 2.0)), Value(t229473)); t229473; });
(void)({ const Value t229474 = u_95051; put(F6_95045, Value((i_95056 + 3.0)), t229474); t229474; });
(void)({ const Value t229475 = v_95052; put(F6_95045, Value((i_95056 + 4.0)), t229475); t229475; });
{ double k_95057 = 0.0;
for (; (k_95057 < 3.0); (k_95057 = (k_95057 + 1.0))) {
(void)({ double t229478 = ((i_95056 + 5.0) + k_95057); ({ const double t229477 = (num(element(c2_95053, k_95057)) / 255.0); put(F6_95045, Value(t229478), Value(t229477)); t229477; }); });
} }
(void)({ const double t229479 = (num(a2_95054) * num(dark5_95038)); put(F6_95045, Value((i_95056 + 8.0)), Value(t229479)); t229479; });
(n3_95046->v = Value((num(n3_95046->v) + 1.0)));
return undefined;
}
// function 137256
Value w16157(const Call& c) { (void)c;     Value i_95296 = c[0]; 
return Value(equal(get(i_95296, NM(56), SITE(144383)), TX(60)));
}
// place 137715
Value w16181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95410 = c[0]; Value K_95411 = c[1]; Value s2_95412 = c[2]; Value own9_95413 = c[3]; 
Value w_95414 = get(A3_95410, NM(4), SITE(144657)); Value t_95415 = get(A3_95410, NM(1459), SITE(144658)); Value l_95416 = get(self, NM(198), SITE(144659));
(void)({ const double t230511 = 0.0; set(l_95416, NM(54), Value(t230511), SITE(144660)); t230511; });
Value land2_95417 = get(get(w_95414, NM(78), SITE(144661)), NM(49), SITE(144662)); Value H6_95418 = Value(function(w16182, "H6", 1, {w_95414}, 2));
Value rolls_95419 = Value(function(w16183, "rolls", 1, {self}, 2));
for (Walk t230512(get(get(self, NM(550), SITE(144663)), NM(198), SITE(144664))); t230512.next();) { Value o_95425 = t230512.now();
{
double d_95426 = (num(get(o_95425, NM(77), SITE(144665))) - num(s2_95412));
if (((d_95426 < (-14.0)) || (d_95426 > 1500.0))) {
continue;
}
(void)({ const Value t230513[] = {o_95425}; call(rolls_95419, undefined, t230513, uint32_t(1)); });
const Value t230515 = listOf(({ const Value t230514[] = {o_95425, land2_95417}; call(G.keyOf_4371, undefined, t230514, uint32_t(2)); })); Value key7_95427 = element(t230515, 0.0); Value spec2_95428 = element(t230515, 1.0);
Value parts4_95429 = ({ const Value t230516 = get(A3_95410, NM(1718), SITE(144666)); ({ const Value t230517[] = {key7_95427, spec2_95428}; invoke(t230516, NM(957), SITE(144667), t230517, uint32_t(2)); }); });
if (!truthy(parts4_95429)) {
continue;
}
Value aside6_95430 = ({ double t230524 = (-(num(({ const Value t230518 = w_95414; ({ const Value t230519[] = {get(o_95425, NM(77), SITE(144668)), get(o_95425, NM(53), SITE(144669)), get(o_95425, NM(139), SITE(144670))}; invoke(t230518, NM(133), SITE(144671), t230519, uint32_t(3)); }); })) - 30.0)); add(Value(t230524), ({ const Value t230523 = ({ Value t230521; t230521 = get(({ const Value t230522 = get(o_95425, NM(1466), SITE(144672)); if (t230522.none()) goto L230520; get(t230522, NM(236), SITE(144673)); }), NM(109), SITE(144674)); L230520: t230521; }); truthy(t230523) ? t230523 : Value(0.0); })); }); Value bad_95431 = ({ Value t230526; t230526 = ({ const Value t230527 = get(o_95425, NM(1466), SITE(144675)); if (t230527.none()) goto L230525; get(t230527, NM(236), SITE(144676)); }); L230525: t230526; }); Value own__95432 = ({ const Value t230529 = o_95425; Value t230528 = get(t230529, NM(3372), SITE(144677)); if (!truthy(t230528)) { t230528 = Value(object()); set(t230529, NM(3372), t230528, SITE(144678)); } t230528; }); Value st4_95433 = ({ const Value t230530[] = {o_95425, Value(function(w16184, "", 0, {o_95425, H6_95418}, 2))}; call(G.sure_4370, undefined, t230530, uint32_t(2)); });
if (!truthy(st4_95433)) {
continue;
}
if (({ Value t230531 = get(own__95432, NM(148), SITE(144679)); !equal(t230531, get(self, NM(148), SITE(144680))); })) {
{
(void)({ const Value t230532 = get(self, NM(148), SITE(144681)); set(own__95432, NM(148), t230532, SITE(144682)); t230532; });
(void)({ Value t230548 = get(o_95425, NM(77), SITE(144683)); Value t230549 = get(o_95425, NM(139), SITE(144684)); double t230550 = (0.28 * num(get(element(parts4_95429, 0.0), NM(58), SITE(144685)))); Value t230551 = get(self, NM(2460), SITE(144686)); double t230552 = ({ double t230537 = ({ double t230536 = Jpow(num(({ const Value t230533 = get(o_95425, NM(182), SITE(144687)); truthy(t230533) ? t230533 : Value(0.0); })), 2.0); (t230536 * num(get(({ const Value t230534 = t_95415; ({ const Value t230535[] = {get(o_95425, NM(77), SITE(144688)), Value(object())}; invoke(t230534, NM(53), SITE(144689), t230535, uint32_t(2)); }); }), NM(158), SITE(144690)))); }); (t230537 * num(get(o_95425, NM(139), SITE(144691)))); }); Value t230553 = ({ const Value t230538 = get(o_95425, NM(120), SITE(144692)); truthy(t230538) ? t230538 : Value(0.0); }); Value t230554 = (truthy(get(o_95425, NM(1419), SITE(144697))) ? ({ const Value t230539 = G.BIKES2_4366; ({ const Value t230540[] = {get(o_95425, NM(158), SITE(144693))}; invoke(t230539, NM(57), SITE(144694), t230540, uint32_t(1)); }); }) : ({ const Value t230541 = G.TWO_4367; ({ const Value t230542[] = {get(o_95425, NM(158), SITE(144695))}; invoke(t230541, NM(57), SITE(144696), t230542, uint32_t(1)); }); })); Value t230555 = element(parts4_95429, 1.0); f525(own__95432, t230548, aside6_95430, t230549, t230550, t230551, t230552, t230553, t230554, t230555, (truthy((truthy(get(o_95425, NM(1419), SITE(144703))) ? ({ const Value t230544 = G.BIKES2_4366; ({ const Value t230545[] = {get(o_95425, NM(158), SITE(144699))}; invoke(t230544, NM(57), SITE(144700), t230545, uint32_t(1)); }); }) : ({ const Value t230546 = G.TWO_4367; ({ const Value t230547[] = {get(o_95425, NM(158), SITE(144701))}; invoke(t230546, NM(57), SITE(144702), t230547, uint32_t(1)); }); }))) ? ({ const Value t230543 = get(o_95425, NM(546), SITE(144698)); truthy(t230543) ? t230543 : Value(0.0); }) : null)); });
if (truthy(get(o_95425, NM(2806), SITE(144704)))) {
{
if (truthy(get(own__95432, NM(454), SITE(144705)))) {
(void)({ const Value t230556 = get(own__95432, NM(454), SITE(144706)); const Value t230558 = get(t230556, NM(547), SITE(144707)); const Value t230559 = add(t230558, Value(({ double t230560 = (0.8 * num(get(o_95425, NM(2806), SITE(144708)))); (t230560 * num(get(o_95425, NM(139), SITE(144709)))); }))); set(t230556, NM(547), t230559, SITE(144710)); t230559; });
} else {
(void)({ const Value t230561 = own__95432; const Value t230563 = get(t230561, NM(553), SITE(144711)); const Value t230564 = add(t230563, Value(({ double t230565 = (0.09 * num(get(o_95425, NM(2806), SITE(144712)))); (t230565 * num(get(o_95425, NM(139), SITE(144713)))); }))); set(t230561, NM(553), t230564, SITE(144714)); t230564; });
}
(void)({ const double t230566 = 0.0; set(o_95425, NM(2806), Value(t230566), SITE(144715)); t230566; });
}
}
Value g_95434 = get(o_95425, NM(638), SITE(144716));
if (truthy(({ const Value t230568 = g_95434; !truthy(t230568) ? t230568 : Value(({ Value t230567 = get(g_95434, NM(53), SITE(144717)); equal(t230567, get(get(self, NM(550), SITE(144718)), NM(148), SITE(144719))); })); }))) {
{
(void)({ const Value t230569 = get(g_95434, NM(632), SITE(144720)); set(own__95432, NM(632), t230569, SITE(144721)); t230569; });
(void)({ const Value t230570 = get(g_95434, NM(633), SITE(144722)); set(own__95432, NM(633), t230570, SITE(144723)); t230570; });
(void)({ const Value t230571 = get(g_95434, NM(563), SITE(144724)); set(own__95432, NM(563), t230571, SITE(144725)); t230571; });
}
}
}
}
(void)({ const Value t230572 = parts4_95429; ({ const Value t230573[] = {Value(function(w16185, "", 2, {st4_95433, o_95425, t_95415, aside6_95430, own__95432, l_95416, s2_95412, bad_95431}, 2))}; invoke(t230572, NM(21), SITE(144726), t230573, uint32_t(1)); }); });
}
}
Value G17_95420 = (truthy(({ const bool t230575 = ({ Value t230574 = get(get(self, NM(550), SITE(144729)), NM(198), SITE(144730)); equal(t230574, ({ 0.0; undefined; })); }); t230575 ? Value(t230575) : get(w_95414, NM(117), SITE(144731)); })) ? null : get(get(K_95411, NM(78), SITE(144727)), NM(1425), SITE(144728))); Value here3_95421 = ({ const Value t230580 = G17_95420; !truthy(t230580) ? t230580 : ({ const Value t230578 = ({ const Value t230576 = w_95414; ({ const Value t230577[] = {Value((num(s2_95412) - 260.0)), add(s2_95412, Value(900.0))}; invoke(t230576, NM(74), SITE(144732), t230577, uint32_t(2)); }); }); ({ const Value t230579[] = {Value(function(w16186, "", 1, {}, 2))}; invoke(t230578, NM(52), SITE(144733), t230579, uint32_t(1)); }); }); });
if (truthy(here3_95421)) {
for (Walk t230581(here3_95421); t230581.next();) { Value i_95443 = t230581.now();
for (Walk t230582(({ Arr* t230583 = array(2); spread(t230583, f4185(w_95414, i_95443)); spread(t230583, (equal(get(G17_95420, NM(135), SITE(144735)), i_95443) ? get(G17_95420, NM(198), SITE(144734)) : Value(array()))); Value{t230583}; })); t230582.next();) { Value o_95444 = t230582.now();
{
double d_95445 = (num(get(o_95444, NM(77), SITE(144736))) - num(s2_95412));
if (((d_95445 < (-14.0)) || (d_95445 > 900.0))) {
continue;
}
(void)({ const Value t230584[] = {o_95444}; call(rolls_95419, undefined, t230584, uint32_t(1)); });
const Value t230588 = listOf(({ const Value t230586 = o_95444; Value t230585 = get(t230586, NM(3367), SITE(144737)); if (!truthy(t230585)) { t230585 = ({ const Value t230587[] = {o_95444, land2_95417}; call(G.specOf_4259, undefined, t230587, uint32_t(2)); }); set(t230586, NM(3367), t230585, SITE(144738)); } t230585; })); Value key7_95446 = element(t230588, 0.0); Value spec2_95447 = element(t230588, 1.0); Value parts4_95448 = ({ const Value t230589 = get(A3_95410, NM(1718), SITE(144739)); ({ const Value t230590[] = {key7_95446, spec2_95447}; invoke(t230589, NM(957), SITE(144740), t230590, uint32_t(2)); }); });
if (!truthy(parts4_95448)) {
continue;
}
bool still12_95449 = ((less(get(o_95444, NM(879), SITE(144741)), Value(20.0), 1) && equal(get(o_95444, NM(147), SITE(144742)), Value(99.0))) && !truthy(get(o_95444, NM(2876), SITE(144743)))); Value st4_95450 = ({ const Value t230591[] = {o_95444, Value(function(w16187, "", 0, {o_95444, H6_95418}, 2))}; call(G.sure_4370, undefined, t230591, uint32_t(2)); }); Value lie2_95451 = (still12_95449 ? Value(0.0) : ({ const Value t230592[] = {Value(({ Value t230593 = get(o_95444, NM(77), SITE(144744)); (num(t230593) - num(get(i_95443, NM(77), SITE(144745)))); })), get(o_95444, NM(879), SITE(144746))}; call(G.slope_1169, undefined, t230592, uint32_t(2)); }));
if (truthy(st4_95450)) {
(void)({ const Value t230594 = parts4_95448; ({ const Value t230595[] = {Value(function(w16188, "", 2, {st4_95450, Value(still12_95449), o_95444, t_95415, i_95443, l_95416, s2_95412, H6_95418, lie2_95451, w_95414}, 2))}; invoke(t230594, NM(21), SITE(144747), t230595, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_95414, NM(117), SITE(144748)))) {
(void)({ const Value t230596 = self; ({ const Value t230597[] = {A3_95410, K_95411, s2_95412, H6_95418}; invoke(t230596, NM(1386), SITE(144749), t230597, uint32_t(4)); }); });
}
(void)({ const Value t230598 = l_95416; ({ const Value t230599[] = {Value(function(w16189, "", 2, {}, 2))}; invoke(t230598, NM(67), SITE(144750), t230599, uint32_t(1)); }); });
if (truthy(own9_95413)) {
{
Value W9_95460 = get(own9_95413, NM(1466), SITE(144751)); Value b_95461 = ({ Value t230601; t230601 = ({ const Value t230602 = W9_95460; if (t230602.none()) goto L230600; get(t230602, NM(236), SITE(144752)); }); L230600: t230601; }); Value gone2_95462 = (truthy(({ const Value t230611 = ({ const Value t230610 = ({ const Value t230609 = W9_95460; !truthy(t230609) ? t230609 : ({ Value t230607; t230607 = ({ const Value t230608 = get(W9_95460, NM(527), SITE(144757)); if (t230608.none()) goto L230606; get(t230608, NM(2037), SITE(144758)); }); L230606: t230607; }); }); !truthy(t230610) ? t230610 : get(get(W9_95460, NM(527), SITE(144759)), NM(1682), SITE(144760)); }); !truthy(t230611) ? t230611 : Value(equal(get(get(W9_95460, NM(154), SITE(144761)), NM(56), SITE(144762)), TX(1279))); })) ? ({ const Value t230603 = get(A3_95410, NM(1718), SITE(144753)); ({ const Value t230604[] = {add(get(own9_95413, NM(208), SITE(144754)), TX(1449)), ({ Obj* t230605 = object(2); copyInto(t230605, get(own9_95413, NM(2263), SITE(144755))); t230605->put(NM(569), Value(true)); Value{t230605}; })}; invoke(t230603, NM(957), SITE(144756), t230604, uint32_t(2)); }); }) : null); Value left_95463 = (truthy(({ const Value t230618 = get(own9_95413, NM(1474), SITE(144767)); !truthy(t230618) ? t230618 : ({ const Value t230617 = get(({ Value t230615 = G.ART_1497; element(t230615, get(get(own9_95413, NM(2263), SITE(144768)), NM(1419), SITE(144769))); }), NM(388), SITE(144770)); truthy(t230617) ? t230617 : get(({ Value t230616 = G.ART_1497; element(t230616, get(get(own9_95413, NM(2263), SITE(144771)), NM(1419), SITE(144772))); }), NM(1121), SITE(144773)); }); })) ? ({ const Value t230612 = get(A3_95410, NM(1718), SITE(144763)); ({ const Value t230613[] = {add(get(own9_95413, NM(208), SITE(144764)), TX(1449)), ({ Obj* t230614 = object(2); copyInto(t230614, get(own9_95413, NM(2263), SITE(144765))); t230614->put(NM(569), Value(true)); Value{t230614}; })}; invoke(t230612, NM(957), SITE(144766), t230613, uint32_t(2)); }); }) : null); Value parts4_95464 = ({ const Value t230622 = ({ const Value t230619 = gone2_95462; truthy(t230619) ? t230619 : left_95463; }); truthy(t230622) ? t230622 : ({ const Value t230620 = get(A3_95410, NM(1718), SITE(144774)); ({ const Value t230621[] = {get(own9_95413, NM(208), SITE(144775)), get(own9_95413, NM(2263), SITE(144776))}; invoke(t230620, NM(957), SITE(144777), t230621, uint32_t(2)); }); }); });
if (truthy(({ const Value t230624 = ({ const Value t230623 = W9_95460; !truthy(t230623) ? t230623 : Value(equal(get(get(W9_95460, NM(154), SITE(144778)), NM(56), SITE(144779)), TX(1279))); }); !truthy(t230624) ? t230624 : get(own9_95413, NM(2652), SITE(144780)); }))) {
(void)({ const Value t230625 = get(A3_95410, NM(1718), SITE(144781)); ({ const Value t230626[] = {add(get(own9_95413, NM(208), SITE(144782)), TX(1449)), ({ Obj* t230627 = object(2); copyInto(t230627, get(own9_95413, NM(2263), SITE(144783))); t230627->put(NM(569), Value(true)); Value{t230627}; })}; invoke(t230625, NM(957), SITE(144784), t230626, uint32_t(2)); }); });
}
Value at15_95465 = ({ const Value t230628 = t_95415; ({ const Value t230629[] = {s2_95412, Value(object())}; invoke(t230628, NM(53), SITE(144785), t230629, uint32_t(2)); }); }); double g_95466 = std::atan((({ Value t230630 = f16182(add(s2_95412, Value(1.5)), w_95414); (num(t230630) - num(f16182(Value((num(s2_95412) - 1.5)), w_95414))); }) / 3.0));
(void)({ const Value t230683 = ({ const Value t230682 = parts4_95464; !truthy(t230682) ? t230682 : made(SHAPE(2200), {null, element(parts4_95464, 0.0), Value(0.0), ({ Value t230632; t230632 = ({ const Value t230633 = W9_95460; if (t230633.none()) goto L230631; ({ const Value t230634[] = {element(parts4_95464, 0.0)}; invoke(t230633, NM(3373), SITE(144786), t230634, uint32_t(1)); }); }); L230631: t230632; }), ({ Value t230641 = get(at15_95465, NM(7), SITE(144787)); add(t230641, Value(({ double t230640 = std::cos(num(get(at15_95465, NM(120), SITE(144788)))); (t230640 * num(({ Value t230639 = get(self, NM(109), SITE(144789)); add(t230639, ({ const Value t230638 = ({ Value t230636; t230636 = ({ const Value t230637 = b_95461; if (t230637.none()) goto L230635; get(t230637, NM(109), SITE(144790)); }); L230635: t230636; }); truthy(t230638) ? t230638 : Value(0.0); })); }))); }))); }), ({ Value t230649 = ({ Value t230648 = ({ Value t230643 = get(at15_95465, NM(8), SITE(144791)); add(t230643, ({ const Value t230642 = get(own9_95413, NM(665), SITE(144792)); truthy(t230642) ? t230642 : Value(0.0); })); }); add(t230648, ({ const Value t230647 = ({ Value t230645; t230645 = ({ const Value t230646 = b_95461; if (t230646.none()) goto L230644; get(t230646, NM(665), SITE(144793)); }); L230644: t230645; }); truthy(t230647) ? t230647 : Value(0.0); })); }); add(t230649, get(self, NM(3369), SITE(144794))); }), ({ Value t230656 = get(at15_95465, NM(133), SITE(144795)); add(t230656, Value(({ double t230655 = std::sin(num(get(at15_95465, NM(120), SITE(144796)))); (t230655 * num(({ Value t230654 = get(self, NM(109), SITE(144797)); add(t230654, ({ const Value t230653 = ({ Value t230651; t230651 = ({ const Value t230652 = b_95461; if (t230652.none()) goto L230650; get(t230652, NM(109), SITE(144798)); }); L230650: t230651; }); truthy(t230653) ? t230653 : Value(0.0); })); }))); }))); }), ({ Value t230664 = ({ Value t230659 = ({ Value t230657 = get(at15_95465, NM(120), SITE(144799)); add(t230657, get(self, NM(380), SITE(144800))); }); add(t230659, ({ const Value t230658 = get(own9_95413, NM(2049), SITE(144801)); truthy(t230658) ? t230658 : Value(0.0); })); }); add(t230664, ({ const Value t230663 = ({ Value t230661; t230661 = ({ const Value t230662 = b_95461; if (t230662.none()) goto L230660; get(t230662, NM(632), SITE(144802)); }); L230660: t230661; }); truthy(t230663) ? t230663 : Value(0.0); })); }), ({ Value t230671 = ({ Value t230666 = add(Value(g_95466), get(self, NM(634), SITE(144803))); add(t230666, ({ const Value t230665 = get(own9_95413, NM(184), SITE(144804)); truthy(t230665) ? t230665 : Value(0.0); })); }); add(t230671, ({ const Value t230670 = ({ Value t230668; t230668 = ({ const Value t230669 = b_95461; if (t230669.none()) goto L230667; get(t230669, NM(184), SITE(144805)); }); L230667: t230668; }); truthy(t230670) ? t230670 : Value(0.0); })); }), ({ Value t230679 = ({ Value t230674 = ({ Value t230672 = get(self, NM(553), SITE(144806)); add(t230672, get(self, NM(3368), SITE(144807))); }); add(t230674, ({ const Value t230673 = get(own9_95413, NM(553), SITE(144808)); truthy(t230673) ? t230673 : Value(0.0); })); }); add(t230679, ({ const Value t230678 = ({ Value t230676; t230676 = ({ const Value t230677 = b_95461; if (t230677.none()) goto L230675; get(t230677, NM(553), SITE(144809)); }); L230675: t230676; }); truthy(t230678) ? t230678 : Value(0.0); })); }), ({ const Value t230680 = get(own9_95413, NM(564), SITE(144810)); truthy(t230680) ? t230680 : Value(0.0); }), Value(!!truthy(get(own9_95413, NM(562), SITE(144811)))), ({ const Value t230681 = get(own9_95413, NM(219), SITE(144812)); truthy(t230681) ? t230681 : Value(0.0); })}); }); set(self, NM(872), t230683, SITE(144813)); t230683; });
}
} else {
(void)({ const Value t230684 = null; set(self, NM(872), t230684, SITE(144814)); t230684; });
}
(void)({ const Value t230685 = get(A3_95410, NM(1718), SITE(144815)); invoke(t230685, NM(2274), SITE(144816), nullptr, uint32_t(0)); });
return undefined;
}
// trail 138572
Value w16263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95865 = c[0]; Value r_95866 = c[1]; Value c2_95867 = c[2]; Value a2_95868 = c[3]; Value d_95869 = c[4]; 
Value l_95870 = get(self, NM(3378), SITE(145553)); Value i_95871 = get(self, NM(3381), SITE(145554));
if ((({ Value t231576 = add(i_95871, Value(54.0)); less(t231576, lengthOf(l_95870, SITE(145555)), 1); }) || less(a2_95868, Value(0.01), 0))) {
return undefined;
}
Value e_95872 = get(self, NM(832), SITE(145556)); Value A3_95873 = listed({Value(({ Value t231577 = element(p_95865, 0.0); (num(t231577) - num(element(e_95872, 0.0))); })), Value(({ Value t231578 = element(p_95865, 1.0); (num(t231578) - num(element(e_95872, 1.0))); })), Value(({ Value t231579 = element(p_95865, 2.0); (num(t231579) - num(element(e_95872, 2.0))); }))}); double n3_95874 = ({ Value t231580 = element(d_95869, 0.0); Value t231581 = element(d_95869, 1.0); Jhypot({num(t231580), num(t231581), num(element(d_95869, 2.0))}); });
if (((n3_95874 < 0.3) || (({ double t231584 = ({ Value t231582 = element(A3_95873, 0.0); (num(t231582) * num(element(get(self, NM(1720), SITE(145557)), 0.0))); }); (t231584 + ({ Value t231583 = element(A3_95873, 2.0); (num(t231583) * num(element(get(self, NM(1720), SITE(145558)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_95875 = listed({({ Value t231585 = element(A3_95873, 0.0); add(t231585, Value((num(element(d_95869, 0.0)) / 2.0))); }), ({ Value t231586 = element(A3_95873, 1.0); add(t231586, Value((num(element(d_95869, 1.0)) / 2.0))); }), ({ Value t231587 = element(A3_95873, 2.0); add(t231587, Value((num(element(d_95869, 2.0)) / 2.0))); })});
Value X_95876 = listed({Value(({ double t231590 = ({ Value t231588 = element(d_95869, 1.0); (num(t231588) * num(element(m3_95875, 2.0))); }); (t231590 - ({ Value t231589 = element(d_95869, 2.0); (num(t231589) * num(element(m3_95875, 1.0))); })); })), Value(({ double t231593 = ({ Value t231591 = element(d_95869, 2.0); (num(t231591) * num(element(m3_95875, 0.0))); }); (t231593 - ({ Value t231592 = element(d_95869, 0.0); (num(t231592) * num(element(m3_95875, 2.0))); })); })), Value(({ double t231596 = ({ Value t231594 = element(d_95869, 0.0); (num(t231594) * num(element(m3_95875, 1.0))); }); (t231596 - ({ Value t231595 = element(d_95869, 1.0); (num(t231595) * num(element(m3_95875, 0.0))); })); }))});
double q2_95877 = (num(r_95866) / Jmax(0.000001, ({ Value t231597 = element(X_95876, 0.0); Value t231598 = element(X_95876, 1.0); Jhypot({num(t231597), num(t231598), num(element(X_95876, 2.0))}); })));
(void)(X_95876 = ({ const Value t231599 = X_95876; ({ const Value t231600[] = {Value(function(w16264, "", 1, {Value(q2_95877)}, 2))}; invoke(t231599, NM(16), SITE(145559), t231600, uint32_t(1)); }); }));
Value j_95878 = i_95871;
for (Walk t231601(G.CORN2_4420); t231601.next();) { const Value t231602 = listOf(t231601.now()); Value u_95880 = element(t231602, 0.0); Value v_95881 = element(t231602, 1.0);
{
double t_95882 = (less(v_95881, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_95883 = 0.0;
for (; (k_95883 < 3.0); (k_95883 = (k_95883 + 1.0))) {
(void)({ double t231609 = ({ const double t231607 = num(j_95878); j_95878 = Value((t231607 + 1.0)); t231607; }); ({ const Value t231608 = ({ Value t231606 = ({ Value t231605 = element(A3_95873, k_95883); add(t231605, Value((num(({ Value t231604 = X_95876; element(t231604, k_95883); })) * num(u_95880)))); }); add(t231606, Value((num(element(d_95869, k_95883)) * t_95882))); }); put(l_95870, Value(t231609), t231608); t231608; }); });
} }
(void)({ const Value t231611 = u_95880; put(l_95870, Value(({ const double t231610 = num(j_95878); j_95878 = Value((t231610 + 1.0)); t231610; })), t231611); t231611; });
(void)({ const double t231613 = 0.0; put(l_95870, Value(({ const double t231612 = num(j_95878); j_95878 = Value((t231612 + 1.0)); t231612; })), Value(t231613)); t231613; });
(void)({ double t231616 = ({ const double t231614 = num(j_95878); j_95878 = Value((t231614 + 1.0)); t231614; }); ({ const Value t231615 = element(c2_95867, 0.0); put(l_95870, Value(t231616), t231615); t231615; }); });
(void)({ double t231619 = ({ const double t231617 = num(j_95878); j_95878 = Value((t231617 + 1.0)); t231617; }); ({ const Value t231618 = element(c2_95867, 1.0); put(l_95870, Value(t231619), t231618); t231618; }); });
(void)({ double t231622 = ({ const double t231620 = num(j_95878); j_95878 = Value((t231620 + 1.0)); t231620; }); ({ const Value t231621 = element(c2_95867, 2.0); put(l_95870, Value(t231622), t231621); t231621; }); });
(void)({ const Value t231624 = (truthy(t_95882) ? Value(0.0) : a2_95868); put(l_95870, Value(({ const double t231623 = num(j_95878); j_95878 = Value((t231623 + 1.0)); t231623; })), t231624); t231624; });
}
}
(void)({ const Value t231625 = j_95878; set(self, NM(3381), t231625, SITE(145560)); t231625; });
return undefined;
}
// function 138781
Value w16275(const Call& c) { (void)c;   const Value s2_95920 = c.fn->held_()[0]; const Value back5_95932 = c.fn->held_()[1];  Value q2_96009 = c[0]; 
return ({ const Value t232401 = get(q2_96009, NM(234), SITE(146335)); !truthy(t232401) ? t232401 : Value(({ Value t232400 = add(get(q2_96009, NM(77), SITE(146336)), Value(200.0)); less(t232400, Value(((num(s2_95920) - num(back5_95932)) - 4.0)), 1); })); });
}
// function 138847
Value w16280(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_95920 = c.fn->held_()[0]; const Value back5_95932 = c.fn->held_()[1]; const Value here3_95953 = c.fn->held_()[2]; const Value open__95954 = c.fn->held_()[3]; const Value L3_95952 = c.fn->held_()[4];   
return ({ double t232411 = ((num(s2_95920) - num(back5_95932)) - 6.0); f4936(self, s2_95920, t232411, (truthy(get(here3_95953, NM(471), SITE(146346))) ? 0.0 : ({ Value t232410 = ({ const Value t232408 = get(open__95954, NM(128), SITE(146344)); truthy(t232408) ? t232408 : Value(0.0); }); (num(t232410) * (1.0 - num(({ const Value t232409 = get(open__95954, NM(918), SITE(146345)); truthy(t232409) ? t232409 : Value(0.0); })))); })), L3_95952); });
}
// now4 138877
Value f16285(Value i_96032, Value gl_95921, Value lit7_95960) { 
return ({ const Value t232417 = gl_95921; ({ const Value t232418[] = {TX(3047), (truthy(({ const Value t232424 = get(i_96032, NM(219), SITE(146356)); !truthy(t232424) ? t232424 : Value(less(element(get(i_96032, NM(219), SITE(146357)), 0.0), Value(0.0), 3)); })) ? ({ const Value t232422 = listed({Value(({ Value t232419 = element(lit7_95960, 0.0); (num(t232419) / Jmax(0.04, num(element(get(i_96032, NM(219), SITE(146352)), 0.0)))); })), Value(({ Value t232420 = element(lit7_95960, 1.0); (num(t232420) / Jmax(0.04, num(element(get(i_96032, NM(219), SITE(146353)), 1.0)))); })), Value(({ Value t232421 = element(lit7_95960, 2.0); (num(t232421) / Jmax(0.04, num(element(get(i_96032, NM(219), SITE(146354)), 2.0)))); }))}); ({ const Value t232423[] = {Value(function(w16286, "", 1, {}, 2))}; invoke(t232422, NM(16), SITE(146355), t232423, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t232417, NM(194), SITE(146358), t232418, uint32_t(2)); }); });
}
// function 138921
Value w16291(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_95921 = c.fn->held_()[0]; const Value near13_95975 = c.fn->held_()[1]; const Value s2_95920 = c.fn->held_()[2]; const Value O2_95974 = c.fn->held_()[3]; const Value lit7_95960 = c.fn->held_()[4]; const Value ex_95944 = c.fn->held_()[5]; const Value ey_95945 = c.fn->held_()[6]; const Value ez_95946 = c.fn->held_()[7];  Value w2_96044 = c[0]; 
(void)({ const Value t232458 = gl_95921; ({ const Value t232459[] = {TX(13513), listed({Value(0.0), Value(0.0), Value((G.SEE2_3830 * 0.98)), w2_96044})}; invoke(t232458, NM(194), SITE(146385), t232459, uint32_t(2)); }); });
for (Walk t232460(near13_95975); t232460.next();) { Value q2_96045 = t232460.now();
if ((less(w2_96044, Value(2.0), 0) || ((num(get(q2_96045, NM(77), SITE(146386))) - num(s2_95920)) < 420.0))) {
{
for (Walk t232461(get(q2_96045, NM(456), SITE(146387))); t232461.next();) { Value i_96046 = t232461.now();
if (truthy(({ const Value t232466 = ({ const Value t232465 = ({ Value t232463; t232463 = ({ const Value t232464 = i_96046; if (t232464.none()) goto L232462; get(t232464, NM(250), SITE(146388)); }); L232462: t232463; }); !truthy(t232465) ? t232465 : get(i_96046, NM(147), SITE(146389)); }); !truthy(t232466) ? t232466 : Value(equal(get(get(i_96046, NM(250), SITE(146390)), NM(56), SITE(146391)), TX(2466))); }))) {
{
(void)({ const Value t232467 = gl_95921; ({ const Value t232468[] = {get(i_96046, NM(147), SITE(146392))}; invoke(t232467, NM(946), SITE(146393), t232468, uint32_t(1)); }); });
(void)f16285(i_96046, gl_95921, lit7_95960);
(void)({ const Value t232469 = gl_95921; ({ const Value t232470[] = {TX(351), f16272(q2_96045, ex_95944, ey_95945, ez_95946)}; invoke(t232469, NM(194), SITE(146394), t232470, uint32_t(2)); }); });
(void)({ const Value t232471 = gl_95921; ({ const Value t232472[] = {get(i_96046, NM(250), SITE(146395))}; invoke(t232471, NM(322), SITE(146396), t232472, uint32_t(1)); }); });
if (truthy(get(i_96046, NM(2603), SITE(146397)))) {
{
(void)({ const Value t232473 = gl_95921; ({ const Value t232474[] = {TX(3047), ({ const Value t232476 = ({ const Value t232475 = get(i_96046, NM(219), SITE(146398)); truthy(t232475) ? t232475 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t232477[] = {Value(function(w16292, "", 2, {lit7_95960}, 2))}; invoke(t232476, NM(16), SITE(146399), t232477, uint32_t(1)); }); })}; invoke(t232473, NM(194), SITE(146400), t232474, uint32_t(2)); }); });
(void)({ const Value t232478 = gl_95921; ({ const Value t232479[] = {get(i_96046, NM(2603), SITE(146401))}; invoke(t232478, NM(322), SITE(146402), t232479, uint32_t(1)); }); });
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
// pillar 139555
Value w16376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_96529 = get(self, NM(581), SITE(147182)); Value P15_96530 = get(self, NM(663), SITE(147183)); const Value t233479 = listOf(get(q2_96529, NM(203), SITE(147184))); Value uf_96531 = element(t233479, 0.0); Value vf_96532 = element(t233479, 1.0); const Value t233481 = listOf(({ const Value t233480 = get(q2_96529, NM(314), SITE(147185)); truthy(t233480) ? t233480 : listed({Value(9.0), Value(12.0)}); })); Value wf_96533 = element(t233481, 0.0); Value col_96534 = ({ const Value t233482 = get(q2_96529, NM(3435), SITE(147186)); truthy(t233482) ? t233482 : TX(1477); }); double H6_96535 = (num(element(get(q2_96529, NM(13), SITE(147187)), 1.0)) - num(vf_96532)); Value fr_96536 = get(q2_96529, NM(283), SITE(147188)); Value base10_96537 = Value(function(w16377, "base10", 1, {uf_96531, self}, 2)); double grow3_96538 = (equal(get(q2_96529, NM(873), SITE(147189)), Value(0.0)) ? 0.0 : 1.7);
Value side7_96539 = Value(function(w16378, "side7", 1, {Value(H6_96535), base10_96537, vf_96532, self}, 2));
Value sh3_96540 = Value(function(w16380, "sh3", 2, {self}, 2)); Value ln_96541 = Value(function(w16383, "ln", 1, {self}, 2));
if (truthy(fr_96536)) {
{
(void)({ const Value t233483 = P15_96530; ({ const Value t233484[] = {({ const Value t233485[] = {({ const Value t233486[] = {Value(1.0), Value((-0.6))}; call(side7_96539, undefined, t233486, uint32_t(2)); }), ({ const Value t233487[] = {Value(1.0), element(fr_96536, 0.0)}; call(side7_96539, undefined, t233487, uint32_t(2)); })}; call(sh3_96540, undefined, t233485, uint32_t(2)); }), element(fr_96536, 1.0)}; invoke(t233483, NM(196), SITE(147190), t233484, uint32_t(2)); }); });
(void)({ const Value t233488 = P15_96530; ({ const Value t233489[] = {({ const Value t233490[] = {({ const Value t233491[] = {Value(1.0), element(fr_96536, 0.0)}; call(side7_96539, undefined, t233491, uint32_t(2)); })}; call(ln_96541, undefined, t233490, uint32_t(1)); }), Value(0.7), TX(1477), Value(0.95)}; invoke(t233488, NM(198), SITE(147191), t233489, uint32_t(4)); }); });
}
}
Value body3_96542 = ({ const Value t233492[] = {({ const Value t233493[] = {Value(0.0), Value(0.0), Value(grow3_96538)}; call(side7_96539, undefined, t233493, uint32_t(3)); }), ({ const Value t233494[] = {Value(1.0)}; call(side7_96539, undefined, t233494, uint32_t(1)); })}; call(sh3_96540, undefined, t233492, uint32_t(2)); });
(void)({ const Value t233495 = P15_96530; ({ const Value t233496[] = {body3_96542, col_96534}; invoke(t233495, NM(196), SITE(147192), t233496, uint32_t(2)); }); });
(void)({ const Value t233497 = P15_96530; ({ const Value t233498[] = {({ const Value t233499[] = {({ const Value t233500[] = {Value(0.5)}; call(side7_96539, undefined, t233500, uint32_t(1)); }), ({ const Value t233501[] = {Value(1.0)}; call(side7_96539, undefined, t233501, uint32_t(1)); })}; call(sh3_96540, undefined, t233499, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t233497, NM(196), SITE(147193), t233498, uint32_t(3)); }); });
Value c2_96543 = get(P15_96530, NM(154), SITE(147194));
(void)({ const Value t233502 = c2_96543; invoke(t233502, NM(31), SITE(147195), nullptr, uint32_t(0)); });
(void)({ const Value t233503 = c2_96543; ({ const Value t233504[] = {({ const Value t233505[] = {body3_96542}; construct(global(NM(386), SITE(147196)), t233505, uint32_t(1)); })}; invoke(t233503, NM(305), SITE(147197), t233504, uint32_t(1)); }); });
if (!equal(get(q2_96529, NM(873), SITE(147198)), Value(0.0))) {
{
Value n3_96561 = add(vf_96532, Value(3.6)); double m3_96562 = (num(vf_96532) - 3.0);
(void)({ const Value t233506 = P15_96530; ({ const Value t233507[] = {body3_96542, Value(m3_96562), add(n3_96561, Value(4.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t233506, NM(251), SITE(147199), t233507, uint32_t(4)); }); });
(void)({ const Value t233508 = P15_96530; ({ const Value t233509[] = {glue({TX(1694), Value(({ double t233510 = (num(uf_96531) - 6.0); (t233510 * num(get(self, NM(77), SITE(147200)))); })), TX(1), n3_96561, TX(2547), Value(({ Value t233511 = add(add(uf_96531, wf_96533), Value(6.0)); (num(t233511) * num(get(self, NM(77), SITE(147201)))); })), TX(1), Value((num(n3_96561) - 0.5))}), Value(0.35), TX(1477), Value(0.7)}; invoke(t233508, NM(198), SITE(147202), t233509, uint32_t(4)); }); });
}
}
(void)({ const Value t233512 = P15_96530; ({ const Value t233513[] = {({ const Value t233514[] = {({ const Value t233515[] = {Value(1.0)}; call(side7_96539, undefined, t233515, uint32_t(1)); })}; call(ln_96541, undefined, t233514, uint32_t(1)); }), Value((truthy(fr_96536) ? 1.0 : 1.8)), TX(1477), Value(0.95)}; invoke(t233512, NM(198), SITE(147203), t233513, uint32_t(4)); }); });
if (!truthy(fr_96536)) {
(void)({ const Value t233516 = P15_96530; ({ const Value t233517[] = {({ const Value t233518[] = {({ const Value t233519[] = {Value(1.0), Value((-1.3))}; call(side7_96539, undefined, t233519, uint32_t(2)); })}; call(ln_96541, undefined, t233518, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t233516, NM(198), SITE(147204), t233517, uint32_t(4)); }); });
}
(void)({ const Value t233520 = c2_96543; invoke(t233520, NM(38), SITE(147205), nullptr, uint32_t(0)); });
(void)({ const Value t233521 = P15_96530; ({ const Value t233522[] = {({ const Value t233523[] = {({ const Value t233524[] = {Value(0.0), Value(0.0), Value(grow3_96538)}; call(side7_96539, undefined, t233524, uint32_t(3)); })}; call(ln_96541, undefined, t233523, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.85)}; invoke(t233521, NM(198), SITE(147206), t233522, uint32_t(4)); }); });
(void)({ const Value t233525 = P15_96530; ({ const Value t233526[] = {({ const Value t233527[] = {listed({element(({ const Value t233528[] = {Value(0.0), Value(0.0), Value(grow3_96538)}; call(side7_96539, undefined, t233528, uint32_t(3)); }), 0.0), element(({ const Value t233529[] = {Value(1.0)}; call(side7_96539, undefined, t233529, uint32_t(1)); }), 0.0)})}; call(ln_96541, undefined, t233527, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.85)}; invoke(t233525, NM(198), SITE(147207), t233526, uint32_t(4)); }); });
return undefined;
}
// function 140378
Value w16438(const Call& c) { (void)c;   const Value u_96769 = c.fn->held_()[0]; const Value v_96770 = c.fn->held_()[1];  const Value t234615 = listOf(c[0]); Value a2_96771 = element(t234615, 0.0); Value b_96772 = element(t234615, 1.0); 
return listed({add(u_96769, a2_96771), add(v_96770, b_96772)});
}
// function 141482
Value w16522(const Call& c) { (void)c;     Value g_97108 = c[0]; 
return Value(!truthy(get(g_97108, NM(568), SITE(148829))));
}
// sweep 142376
Value w16613(const Call& c) { Globals& G = *now_; (void)c;     Value o_97465 = c[0]; Value u_97466 = c[1]; 
(void)({ const Value t236769[] = {o_97465, Value((G.STAND2_4527 - 0.05)), Value(20.0), Value(24.0), TX(13837), TX(976)}; call(G.pose2_4543, undefined, t236769, uint32_t(6)); });
double s2_97467 = std::sin(((num(u_97466) * G.TAU63_4500) * 0.7));
(void)({ const Value t236770 = o_97465; const Value t236771 = Value(9.0); const Value t236772 = element(t236770, t236771); const Value t236773 = add(t236772, Value((0.12 * s2_97467))); put(t236770, t236771, t236773); t236773; });
(void)({ const Value t236774 = o_97465; const Value t236775 = Value(11.0); const Value t236776 = element(t236774, t236775); const Value t236777 = add(t236776, Value((0.1 * s2_97467))); put(t236774, t236775, t236777); t236777; });
(void)({ const double t236778 = 0.18; put(o_97465, Value(3.0), Value(t236778)); t236778; });
(void)({ const double t236779 = (-0.16); put(o_97465, Value(6.0), Value(t236779)); t236779; });
return undefined;
}
// stroll 142881
Value w16629(const Call& c) { (void)c;     Value by3_97547 = c[0]; 
return made(SHAPE(2238), {TX(66), by3_97547});
}
// flatDrop 142917
Value w16640(const Call& c) { Globals& G = *now_; (void)c;     Value i_97583 = c[0]; Value at15_97584 = c[1]; 
Value w_97585 = ({ Value t237061 = get(element(G.ART_1497, i_97583), NM(610), SITE(149370)); element(t237061, (truthy(at15_97584) ? (num(lengthOf(get(element(G.ART_1497, i_97583), NM(610), SITE(149371)), SITE(149372))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t237062 = get(w_97585, NM(152), SITE(149373)); (num(t237062) - num(get(w_97585, NM(221), SITE(149374)))); }) - 0.045)));
}
// boxGoes 143129
Value w16655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_97649 = c[0]; 
Value x_97650 = get(self, NM(237), SITE(149716)); Value v_97651 = get(self, NM(182), SITE(149717)); bool chain2_97652 = (equal(get(self, NM(56), SITE(149718)), TX(1279)) || equal(get(self, NM(56), SITE(149719)), TX(3931)));
(void)({ const Value t237370 = made(SHAPE(2252), {mode_97649, Value(0.0), Value(chain2_97652), Value(0.05)}); set(self, NM(107), t237370, SITE(149720)); t237370; });
if (equal(mode_97649, Value(1.0))) {
{
{ double n3_97653 = 0.0;
for (; (n3_97653 < 7.0); (n3_97653 = (n3_97653 + 1.0))) {
(void)({ const Value t237372 = self; ({ const Value t237373[] = {get(G.BIT_3741, NM(3213), SITE(149721)), ({ Value t237374 = add(x_97650, Value((num(get(self, NM(1147), SITE(149722))) * 0.5))); add(t237374, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_97651) * num(({ const Value t237375[] = {Value(0.7), Value(1.0)}; call(G.between3_3735, undefined, t237375, uint32_t(2)); })))), ({ const Value t237376[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3735, undefined, t237376, uint32_t(2)); }), ({ const Value t237377[] = {Value(0.02), Value(0.05)}; call(G.between3_3735, undefined, t237377, uint32_t(2)); }), Value(0.03)}; invoke(t237372, NM(3212), SITE(149723), t237373, uint32_t(7)); }); });
} }
(void)({ const Value t237383 = ({ const Value t237378 = self; ({ const Value t237379[] = {get(G.BIT_3741, NM(35), SITE(149724)), add(x_97650, Value((num(get(self, NM(1147), SITE(149725))) * 0.5))), Value(0.2), Value(({ double t237382 = (num(v_97651) * 0.8); (t237382 + (truthy(({ const Value t237381 = get(self, NM(895), SITE(149726)); truthy(t237381) ? t237381 : Value(less(v_97651, Value(3.0), 0)); })) ? (-num(({ const Value t237380[] = {Value(0.9), Value(1.5)}; call(G.between3_3735, undefined, t237380, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(56), SITE(149727)), TX(1339)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t237378, NM(3212), SITE(149728), t237379, uint32_t(8)); }); }); set(self, NM(35), t237383, SITE(149729)); t237383; });
(void)({ const double t237384 = Jmax(num(get(self, NM(2249), SITE(149730))), 0.6); set(self, NM(2249), Value(t237384), SITE(149731)); t237384; });
}
}
if ((equal(mode_97649, Value(2.0)) && chain2_97652)) {
(void)({ const Value t237385 = self; ({ const Value t237386[] = {get(G.BIT_3741, NM(3507), SITE(149732)), add(x_97650, Value((num(get(self, NM(1147), SITE(149733))) * 0.4))), Value(0.3), Value((num(v_97651) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t237385, NM(3212), SITE(149734), t237386, uint32_t(7)); }); });
}
if (equal(mode_97649, Value(3.0))) {
(void)({ const double t237387 = 1.0; set(self, NM(3482), Value(t237387), SITE(149735)); t237387; });
}
(void)({ const Value t237388 = get(self, NM(2455), SITE(149736)); const Value t237390 = get(t237388, NM(3500), SITE(149737)); const Value t237391 = add(t237390, Value((equal(mode_97649, Value(2.0)) ? (-0.6) : (-0.3)))); set(t237388, NM(3500), t237391, SITE(149738)); t237391; });
return undefined;
}
// function 143282
Value w16668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97742 = c[0]; 
(void)({ const double t237682 = (270.0 * G.D6_4501); set(s2_97742, NM(674), Value(t237682), SITE(149940)); t237682; });
return undefined;
}
// function 145265
Value w16793(const Call& c) { (void)c;   const double r_98838 = num(c.fn->held_()[0]);  Value k_98840 = c[0]; 
return Value((num(k_98840) * r_98838));
}
// set8 145575
Value w16818(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_98955 = c.fn->held_()[0];  Value k_98960 = c[0]; Value v_98961 = c[1]; 
if (!equal(element(get(self, NM(3083), SITE(152996)), k_98960), v_98961)) {
(void)({ const Value t241179 = ({ const Value t241178 = v_98961; put(get(self, NM(3083), SITE(152997)), k_98960, t241178); t241178; }); put(S37_98955, k_98960, t241179); t241179; });
}
return undefined;
}
// function 148301
Value w17125(const Call& c) { (void)c;     Value e_99968 = c[0]; 
return Value(({ double t244954 = (({ Value t244953 = ({ Value t244950 = ({ const Value t244946 = e_99968; ({ const Value t244947[] = {TX(56)}; invoke(t244946, NM(53), SITE(156701), t244947, uint32_t(1)); }); }); add(t244950, ({ const Value t244948 = e_99968; ({ const Value t244949[] = {Value(350.0)}; invoke(t244948, NM(212), SITE(156702), t244949, uint32_t(1)); }); })); }); (num(t244953) * num(({ const Value t244951 = e_99968; ({ const Value t244952[] = {Value(0.0), Value(5.0)}; invoke(t244951, NM(394), SITE(156703), t244952, uint32_t(2)); }); }))); }) * 0.7); (t244954 * double(less(get(e_99968, NM(197), SITE(156704)), Value(1700.0), 0))); }));
}
// function 148325
Value w17148(const Call& c) { Globals& G = *now_; (void)c;     Value e_99991 = c[0]; 
return Value(({ double t245149 = ({ Value t245146 = ({ const Value t245144[] = {e_99991, TX(6792)}; call(G.at13_4690, undefined, t245144, uint32_t(2)); }); (num(t245146) * num(({ Value t245145 = get(e_99991, NM(341), SITE(156804)); add(t245145, Value((0.5 * num(get(e_99991, NM(3725), SITE(156805)))))); }))); }); (t245149 * num(({ const Value t245147 = e_99991; ({ const Value t245148[] = {Value(95.0), Value(215.0)}; invoke(t245147, NM(411), SITE(156806), t245148, uint32_t(2)); }); }))); }));
}
// function 148363
Value w17183(const Call& c) { Globals& G = *now_; (void)c;     Value e_100026 = c[0]; 
return Value(({ double t245402 = ({ Value t245399 = ({ const Value t245396[] = {e_100026, TX(14134), TX(1950), TX(14135)}; call(G.at13_4690, undefined, t245396, uint32_t(4)); }); (num(t245399) * num(({ const Value t245397 = e_100026; ({ const Value t245398[] = {Value((-2.0)), Value(3.0)}; invoke(t245397, NM(394), SITE(156924), t245398, uint32_t(2)); }); }))); }); (t245402 * num((equal(get(e_100026, NM(393), SITE(156926)), TX(14135)) ? Value(0.7) : ({ const Value t245400 = e_100026; ({ const Value t245401[] = {Value(275.0), Value(105.0)}; invoke(t245400, NM(411), SITE(156925), t245401, uint32_t(2)); }); })))); }));
}
// function 148699
Value w17446(const Call& c) { (void)c;     Value e_100297 = c[0]; 
return Value((({ double t247079 = ({ Value t247076 = ({ const Value t247072 = e_100297; ({ const Value t247073[] = {TX(14129), TX(2089)}; invoke(t247072, NM(53), SITE(157760), t247073, uint32_t(2)); }); }); (num(t247076) * num(({ const Value t247074 = e_100297; ({ const Value t247075[] = {Value((-2.0)), Value(3.0)}; invoke(t247074, NM(394), SITE(157761), t247075, uint32_t(2)); }); }))); }); (t247079 * num(add(Value(0.3), ({ const Value t247077 = e_100297; ({ const Value t247078[] = {Value(35.0), Value(200.0)}; invoke(t247077, NM(411), SITE(157762), t247078, uint32_t(2)); }); })))); }) * 1.4));
}
// recall 149866
Value w17615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100846 = c[0]; 
(void)({ const Value t249299 = get(self, NM(3769), SITE(159747)); ({ const Value t249300[] = {k_100846}; invoke(t249299, NM(2), SITE(159748), t249300, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3769), SITE(159749)), SITE(159750)), Value(2.0), 1)) {
(void)({ const Value t249301 = get(self, NM(3769), SITE(159751)); invoke(t249301, NM(257), SITE(159752), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 149968
Value w17632(const Call& c) { (void)c;   const Value c2_100888 = c.fn->held_()[0]; const Value b_100889 = c.fn->held_()[1];  Value ok2_100890 = c[0]; Value no_100891 = c[1]; 
Value p_100892 = ({ const Value t249457 = c2_100888; ({ const Value t249458[] = {({ const Value t249459 = b_100889; ({ const Value t249460[] = {Value(0.0)}; invoke(t249459, NM(226), SITE(159910), t249460, uint32_t(1)); }); }), ok2_100890, no_100891}; invoke(t249457, NM(3707), SITE(159911), t249458, uint32_t(3)); }); });
(void)({ Value t249462; t249462 = ({ const Value t249463 = p_100892; if (t249463.none()) goto L249461; const Value t249464 = get(t249463, NM(1245), SITE(159912)); if (t249464.none()) goto L249461; ({ const Value t249465[] = {ok2_100890, no_100891}; call(t249464, t249463, t249465, uint32_t(2)); }); }); L249461: t249462; });
return undefined;
}
// function 150263
Value w17653(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_101021 = c[0]; 
return Value(({ Value t249935 = get(element(get(self, NM(3768), SITE(160411)), q2_101021), NM(78), SITE(160412)); equal(t249935, get(self, NM(78), SITE(160413))); }));
}
// function 150922
Value w17741(const Call& c) { (void)c;     Value e_101339 = c[0]; 
return ({ const Value t250901 = global(NM(2330), SITE(161247)); ({ const Value t250902[] = {TX(14233), e_101339}; invoke(t250901, NM(36), SITE(161248), t250902, uint32_t(2)); }); });
}
// speaker 150987
Value w17766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101400 = c[0]; 
Value l_101401 = ({ const Value t251017 = global(NM(50), SITE(161322)); ({ const Value t251018[] = {get(self, NM(966), SITE(161323))}; invoke(t251017, NM(458), SITE(161324), t251018, uint32_t(1)); }); });
if (less(lengthOf(l_101401, SITE(161325)), Value(2.0), 0)) {
return element(l_101401, 0.0);
}
Value o_101402 = get(self, NM(2216), SITE(161326)); Value c2_101403 = ({ const Value t251026 = ({ Value t251020; t251020 = ({ const Value t251021 = element(element(get(self, NM(966), SITE(161327)), o_101402), g_101400); if (t251021.none()) goto L251019; element(t251021, 0.0); }); L251019: t251020; }); truthy(t251026) ? t251026 : ({ Value t251023; t251023 = ({ const Value t251025 = ({ Value t251024 = element(get(self, NM(966), SITE(161328)), o_101402); element(t251024, element(G.ELSE_4756, g_101400)); }); if (t251025.none()) goto L251022; element(t251025, 0.0); }); L251022: t251023; }); }); double p_101404 = (truthy(({ const Value t251029 = c2_101403; !truthy(t251029) ? t251029 : ({ const Value t251027 = G.LOUD3_4763; ({ const Value t251028[] = {get(c2_101403, NM(2097), SITE(161329))}; invoke(t251027, NM(57), SITE(161330), t251028, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t251030 = self; invoke(t251030, NM(1295), SITE(161331), nullptr, uint32_t(0)); }), Value(p_101404), 0) ? o_101402 : TX(1816));
}
// X 151211
Value w17816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_101524 = c[0]; 
return ({ Value t251389 = get(self, NM(1088), SITE(161602)); add(t251389, Value((num(m3_101524) * num(get(get(self, NM(182), SITE(161603)), NM(158), SITE(161604)))))); });
}
// function 151393
Value w17829(const Call& c) { (void)c;     Value a2_101584 = c[0]; 
return get(a2_101584, NM(2518), SITE(161936));
}
// tube7 151967
Value f17867(Value way3_101872, double r4_101873, Value x_101856, Value k_101858) { Globals& G = *now_; 
(void)({ const Value t252453 = TX(86); set(x_101856, NM(172), t252453, SITE(162540)); t252453; });
(void)({ const Value t252454 = TX(86); set(x_101856, NM(171), t252454, SITE(162541)); t252454; });
for (Walk t252455(listed({listed({G.INK8_4768, Value(r4_101873)}), listed({TX(14285), Value((r4_101873 - 1.8))}), listed({TX(14286), Value((r4_101873 * 0.3))})})); t252455.next();) { const Value t252456 = listOf(t252455.now()); Value c2_101874 = element(t252456, 0.0); Value l_101875 = element(t252456, 1.0);
{
(void)({ const Value t252457 = c2_101874; set(x_101856, NM(173), t252457, SITE(162542)); t252457; });
(void)({ const Value t252458 = l_101875; set(x_101856, NM(177), t252458, SITE(162543)); t252458; });
(void)call(way3_101872, undefined, nullptr, uint32_t(0));
(void)({ const Value t252459 = x_101856; invoke(t252459, NM(178), SITE(162544), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252460 = TX(706); set(x_101856, NM(172), t252460, SITE(162545)); t252460; });
(void)({ const Value t252461 = TX(14287); set(x_101856, NM(173), t252461, SITE(162546)); t252461; });
(void)({ const double t252462 = (r4_101873 - 2.0); set(x_101856, NM(177), Value(t252462), SITE(162547)); t252462; });
(void)({ const Value t252463 = x_101856; ({ const Value t252464[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_101858))))})}; invoke(t252463, NM(1153), SITE(162548), t252464, uint32_t(1)); }); });
(void)call(way3_101872, undefined, nullptr, uint32_t(0));
(void)({ const Value t252465 = x_101856; invoke(t252465, NM(178), SITE(162549), nullptr, uint32_t(0)); });
(void)({ const Value t252466 = x_101856; ({ const Value t252467[] = {Value(array())}; invoke(t252466, NM(1153), SITE(162550), t252467, uint32_t(1)); }); });
return undefined;
}
// clock 152218
Value w17878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101949 = c[0]; 
const Value t252715 = listOf(get(self, NM(2109), SITE(162711))); Value a2_101950 = element(t252715, 0.0); Value b_101951 = element(t252715, 1.0); Value r_101952 = element(t252715, 2.0);
if (less(r_101952, Value(5.0), 0)) {
return undefined;
}
Value d_101953 = construct(global(NM(529), SITE(162712)), nullptr, uint32_t(0)); Value m3_101954 = ({ Value t252718 = ({ const Value t252716 = d_101953; invoke(t252716, NM(1294), SITE(162713), nullptr, uint32_t(0)); }); add(t252718, Value((num(({ const Value t252717 = d_101953; invoke(t252717, NM(3830), SITE(162714), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_101955 = ({ double t252720 = Jmod(num(({ const Value t252719 = d_101953; invoke(t252719, NM(1293), SITE(162715), nullptr, uint32_t(0)); })), 12.0); (t252720 + (num(m3_101954) / 60.0)); });
(void)({ const Value t252721 = x_101949; invoke(t252721, NM(174), SITE(162716), nullptr, uint32_t(0)); });
(void)({ const Value t252722 = x_101949; ({ const Value t252723[] = {a2_101950, b_101951, r_101952, Value(0.0), Value(G.TAU66_4766)}; invoke(t252722, NM(190), SITE(162717), t252723, uint32_t(5)); }); });
(void)({ const Value t252724 = TX(5894); set(x_101949, NM(25), t252724, SITE(162718)); t252724; });
(void)({ const Value t252725 = x_101949; invoke(t252725, NM(176), SITE(162719), nullptr, uint32_t(0)); });
(void)({ const Value t252726 = G.INK8_4768; set(x_101949, NM(173), t252726, SITE(162720)); t252726; });
(void)({ const double t252727 = 1.5; set(x_101949, NM(177), Value(t252727), SITE(162721)); t252727; });
(void)({ const Value t252728 = x_101949; invoke(t252728, NM(178), SITE(162722), nullptr, uint32_t(0)); });
(void)({ const double t252729 = 0.8; set(x_101949, NM(177), Value(t252729), SITE(162723)); t252729; });
(void)({ const Value t252730 = x_101949; invoke(t252730, NM(174), SITE(162724), nullptr, uint32_t(0)); });
{ double n3_101961 = 0.0;
for (; (n3_101961 < 12.0); (n3_101961 = (n3_101961 + 1.0))) {
{
double u_101962 = (({ double t252732 = n3_101961; (t252732 * G.TAU66_4766); }) / 12.0);
(void)({ const Value t252733 = x_101949; ({ const Value t252734[] = {add(a2_101950, Value(((std::cos(u_101962) * num(r_101952)) * 0.78))), add(b_101951, Value(((std::sin(u_101962) * num(r_101952)) * 0.78)))}; invoke(t252733, NM(181), SITE(162725), t252734, uint32_t(2)); }); });
(void)({ const Value t252735 = x_101949; ({ const Value t252736[] = {add(a2_101950, Value(((std::cos(u_101962) * num(r_101952)) * 0.9))), add(b_101951, Value(((std::sin(u_101962) * num(r_101952)) * 0.9)))}; invoke(t252735, NM(180), SITE(162726), t252736, uint32_t(2)); }); });
}
} }
(void)({ const Value t252737 = x_101949; invoke(t252737, NM(178), SITE(162727), nullptr, uint32_t(0)); });
(void)f17879((h4_101955 / 12.0), 0.48, 1.5, undefined, x_101949, a2_101950, b_101951, r_101952);
(void)f17879((num(m3_101954) / 60.0), 0.72, 1.1, undefined, x_101949, a2_101950, b_101951, r_101952);
(void)({ double t252739 = (num(({ const Value t252738 = d_101953; invoke(t252738, NM(3830), SITE(162728), nullptr, uint32_t(0)); })) / 60.0); f17879(t252739, 0.76, 0.6, G.RED19_4773, x_101949, a2_101950, b_101951, r_101952); });
return undefined;
}
// seen 152498
Value w17906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253161 = ({ Value t253159; t253159 = ({ const Value t253160 = get(self, NM(144), SITE(163114)); if (t253160.none()) goto L253158; get(t253160, NM(1009), SITE(163115)); }); L253158: t253159; }); truthy(t253161) ? t253161 : get(self, NM(144), SITE(163116)); });
}
// function 153032
Value w17985(const Call& c) { (void)c;   const Value f3_102537 = c.fn->held_()[0];  Value v_102540 = c[0]; Value i_102541 = c[1]; 
return Value(Jmin(250.0, (num(v_102540) * num(element(f3_102537, i_102541)))));
}
// function 154076
Value w18076(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_102962 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_102959 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_102966 = c[0]; 
if (truthy(({ const Value t255490 = go4_102962->v; !truthy(t255490) ? t255490 : Value(({ Value t255489 = get(e_102966, NM(2406), SITE(165361)); equal(t255489, get(go4_102962->v, NM(49), SITE(165362))); })); }))) {
{
double y_102968 = ({ Value t255491 = get(e_102966, NM(2401), SITE(165363)); (num(t255491) - num(get(go4_102962->v, NM(8), SITE(165364)))); });
double X_102969 = ({ Value t255492 = get(e_102966, NM(2400), SITE(165365)); (num(t255492) - num(get(go4_102962->v, NM(7), SITE(165366)))); });
if (truthy(get(self, NM(1747), SITE(165367)))) {
{
if (((std::fabs(X_102969) > 24.0) && (std::fabs(X_102969) > (1.4 * std::fabs(y_102968))))) {
{
(void)({ const Value t255493 = self; ({ const Value t255494[] = {Value(Jsign(X_102969))}; invoke(t255493, NM(2432), SITE(165368), t255494, uint32_t(1)); }); });
(void)(go4_102962->v = null);
}
}
}
} else {
if (((std::fabs(y_102968) > 24.0) && (std::fabs(y_102968) > (1.4 * std::fabs(X_102969))))) {
{
(void)({ const Value t255495 = self; ({ const Value t255496[] = {Value(Jsign(y_102968))}; invoke(t255495, NM(2432), SITE(165369), t255496, uint32_t(1)); }); });
(void)(go4_102962->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at15_102959->v) || ({ Value t255497 = get(e_102966, NM(2406), SITE(165370)); !equal(t255497, get(at15_102959->v, NM(49), SITE(165371))); }))) {
return undefined;
}
double d_102967 = ({ Value t255498 = get(e_102966, NM(2400), SITE(165372)); (num(t255498) - num(get(at15_102959->v, NM(7), SITE(165373)))); });
if ((std::fabs(d_102967) > 6.0)) {
(void)({ const bool t255499 = true; set(at15_102959->v, NM(1767), Value(t255499), SITE(165374)); t255499; });
}
if (truthy(get(at15_102959->v, NM(1767), SITE(165375)))) {
(void)({ const Value t255503 = ({ const Value t255500[] = {Value(({ Value t255502 = get(at15_102959->v, NM(125), SITE(165376)); (num(t255502) - (d_102967 / num(({ const Value t255501 = get(self, NM(3861), SITE(165377)); truthy(t255501) ? t255501 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp27_4834, undefined, t255500, uint32_t(3)); }); set(self, NM(3859), t255503, SITE(165378)); t255503; });
}
return undefined;
}
// note2 154391
Value w18108(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103071 = c[0]; Value long5_103072 = c[1]; 
(void)({ const Value t255999 = made(SHAPE(2481), {k_103071, get(self, NM(148), SITE(165975)), long5_103072}); set(self, NM(104), t255999, SITE(165976)); t255999; });
return undefined;
}
// up6 155283
Value w18211(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_103533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_103558 = c[0]; 
if ((!truthy(f3_103533->v) || ({ Value t257320 = get(e_103558, NM(2406), SITE(167392)); !equal(t257320, get(f3_103533->v, NM(49), SITE(167393))); }))) {
return undefined;
}
Value q2_103559 = f3_103533->v; Value a2_103560 = get(self, NM(1470), SITE(167394));
(void)(f3_103533->v = null);
(void)({ const Value t257321 = ({ 0.0; undefined; }); set(self, NM(1470), t257321, SITE(167395)); t257321; });
if (!truthy(get(q2_103559, NM(126), SITE(167396)))) {
return undefined;
}
double d_103561 = (num(a2_103560) - num(get(q2_103559, NM(53), SITE(167397)))); double fast_103562 = ((((std::fabs(num(get(q2_103559, NM(182), SITE(167398)))) > 0.35) && (({ Value t257323 = ({ const Value t257322 = global(NM(1058), SITE(167399)); invoke(t257322, NM(966), SITE(167400), nullptr, uint32_t(0)); }); (num(t257323) - num(get(q2_103559, NM(147), SITE(167401)))); }) < 120.0)) && !(Jsign(num(get(q2_103559, NM(182), SITE(167402)))) == Jsign(d_103561))) ? Jsign(d_103561) : 0.0);
(void)({ const Value t257324 = a2_103560; set(self, NM(53), t257324, SITE(167403)); t257324; });
(void)({ const Value t257325 = self; ({ const Value t257326[] = {Value(({ double t257328 = Jround(num(get(q2_103559, NM(53), SITE(167404)))); (t257328 + ({ const double t257327 = fast_103562; truthy(t257327) ? t257327 : ((std::fabs(d_103561) > 0.4) ? Jsign(d_103561) : 0.0); })); }))}; invoke(t257325, NM(945), SITE(167405), t257326, uint32_t(1)); }); });
(void)({ const Value t257329[] = {Value(function(w18212, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(1060), SITE(167406)), undefined, t257329, uint32_t(2)); });
return undefined;
}
// on13 156042
Value f18293(double a2_103865, double b_103866, Box* s2_103859, Box* w_103860) { 
(void)(s2_103859->v = Value(Jmax(num(s2_103859->v), a2_103865)));
(void)(w_103860->v = Value(Jmax(num(w_103860->v), b_103866)));
return undefined;
}
// moved 156741
Value w18311(const Call& c) { (void)c;     Value x_103911 = c[0]; 
return Value(!!truthy(get(get(get(x_103911, NM(77), SITE(168285)), NM(2039), SITE(168286)), NM(48), SITE(168287))));
}
// tease 156901
Value w18357(const Call& c) { (void)c;      
return TX(14725);
}
// act 156910
Value w18361(const Call& c) { (void)c;     Value x_103955 = c[0]; Value k_103956 = c[1]; 
(void)({ const double t258318 = 1.0; set(get(x_103955, NM(196), SITE(168317)), NM(1608), Value(t258318), SITE(168318)); t258318; });
if (equal(k_103956, TX(142))) {
(void)({ const double t258319 = 1.0; set(get(x_103955, NM(196), SITE(168319)), NM(2055), Value(t258319), SITE(168320)); t258319; });
}
return undefined;
}
// lines 156923
Value w18366(const Call& c) { (void)c;     Value x_103960 = c[0]; 
return listed({listed({TX(2), TX(14747)}), listed({TX(14748), (({ Value t258320 = get(get(get(x_103960, NM(77), SITE(168322)), NM(1969), SITE(168323)), NM(989), SITE(168324)); less(t258320, get(get(get(x_103960, NM(77), SITE(168325)), NM(1969), SITE(168326)), NM(2063), SITE(168327)), 1); }) ? TX(14749) : TX(14750)), TX(14751)}), listed({TX(14752), TX(14753), TX(4801)}), listed({TX(14748), TX(14754), TX(14751)}), listed({TX(1446), TX(661)}), listed({TX(2), TX(14755)}), listed({TX(14752), TX(14756), TX(14757)}), listed({TX(1446), TX(14758)}), listed({TX(2), TX(14759)}), listed({TX(14748), TX(14760), TX(14761)})});
}
// log 157129
Value w18428(const Call& c) { (void)c;      
return TX(15030);
}
// with 157556
Value w18553(const Call& c) { Globals& G = *now_; (void)c;     Value x_104139 = c[0]; 
return made(SHAPE(2510), {glue({TX(15513), (truthy(({ const Value t258459[] = {x_104139}; call(G.comes_4896, undefined, t258459, uint32_t(1)); })) ? TX(15514) : TX(2))})});
}
// note 158115
Value w18640(const Call& c) { (void)c;     Value s2_104271 = c[0]; Value text2_104272 = c[1]; Value t258626 = c[2]; if (t258626.undef()) t258626 = TX(2); Value tone3_104273 = t258626; 
(void)({ const Value t258627 = get(s2_104271, NM(2091), SITE(168719)); ({ const Value t258628[] = {made(SHAPE(2515), {get(s2_104271, NM(411), SITE(168720)), get(s2_104271, NM(1957), SITE(168721)), text2_104272, tone3_104273})}; invoke(t258627, NM(2), SITE(168722), t258628, uint32_t(1)); }); });
if (less(lengthOf(get(s2_104271, NM(2091), SITE(168723)), SITE(168724)), Value(900.0), 1)) {
(void)({ const Value t258629 = get(s2_104271, NM(2091), SITE(168725)); invoke(t258629, NM(257), SITE(168726), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 158748
Value w18769(const Call& c) { (void)c;     Value c3_104507 = c[0]; 
return Value(f5266(c3_104507, undefined, undefined));
}
// fit 158798
Value w18773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104513 = c[0]; Value c2_104514 = c[1]; 
return ({ const Value t259079 = ({ const Value t259078 = ({ const Value t259077[] = {s2_104513, c2_104514}; call(G.ready6_5029, undefined, t259077, uint32_t(2)); }); !truthy(t259078) ? t259078 : Value(!truthy(get(c2_104514, NM(1985), SITE(169050)))); }); !truthy(t259079) ? t259079 : Value(!truthy(get(c2_104514, NM(2142), SITE(169051)))); });
}
// check 159164
Value w18894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104674 = c[0]; Value id_104675 = c[1]; Value who4_104676 = c[2]; 
(void)({ const Value t259571[] = {s2_104674}; call(G.free2_5105, undefined, t259571, uint32_t(1)); });
Value c2_104677 = ({ const Value t259572[] = {s2_104674, id_104675}; call(G.own8_5032, undefined, t259572, uint32_t(2)); }); double p_104678 = (equal(who4_104676, TX(2929)) ? 50.0 : 140.0);
(void)({ const Value t259573[] = {({ const Value t259577 = ({ const Value t259574 = c2_104677; !truthy(t259574) ? t259574 : Value(!truthy(get(c2_104677, NM(1971), SITE(169429)))); }); !truthy(t259577) ? t259577 : Value(({ Value t259576 = get(c2_104677, NM(951), SITE(169430)); less(t259576, ({ const Value t259575[] = {s2_104674}; call(G.stamp2_5031, undefined, t259575, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5104, undefined, t259573, uint32_t(2)); });
(void)({ const Value t259578[] = {s2_104674, Value(p_104678)}; call(G.cash_5107, undefined, t259578, uint32_t(2)); });
(void)f5261(s2_104674, Value((-p_104678)), TX(2976));
(void)({ const Value t259579[] = {c2_104677, Value(0.03)}; call(G.learn_5050, undefined, t259579, uint32_t(2)); });
Value found2_104679 = Value(array());
for (Walk t259580(get(c2_104677, NM(1968), SITE(169431))); t259580.next();) { Value x_104680 = t259580.now();
if ((!truthy(get(x_104680, NM(1932), SITE(169432))) && !truthy(({ const Value t259581[] = {s2_104674, get(element(G.HANDS_4962, who4_104676), NM(2812), SITE(169433))}; call(G.hit_4924, undefined, t259581, uint32_t(2)); })))) {
{
(void)({ const bool t259583 = ({ const bool t259582 = true; set(x_104680, NM(1952), Value(t259582), SITE(169434)); t259582; }); set(x_104680, NM(1932), Value(t259583), SITE(169435)); t259583; });
(void)({ const Value t259584 = found2_104679; ({ const Value t259585[] = {get(({ const Value t259586[] = {get(x_104680, NM(196), SITE(169436)), get(c2_104677, NM(135), SITE(169437))}; call(G.faultOf_4960, undefined, t259586, uint32_t(2)); }), NM(64), SITE(169438))}; invoke(t259584, NM(2), SITE(169439), t259585, uint32_t(1)); }); });
}
}
}
(void)({ const Value t259588 = ({ const Value t259587[] = {s2_104674}; call(G.stamp2_5031, undefined, t259587, uint32_t(1)); }); set(c2_104677, NM(1980), t259588, SITE(169440)); t259588; });
(void)({ const Value t259589[] = {s2_104674, (truthy(lengthOf(found2_104679, SITE(169447))) ? glue({get(element(G.HANDS_4962, who4_104676), NM(64), SITE(169441)), TX(3455), ({ const Value t259590[] = {get(c2_104677, NM(135), SITE(169442))}; call(G.the_4938, undefined, t259590, uint32_t(1)); }), TX(2810), ({ const Value t259593 = ({ const Value t259591 = found2_104679; ({ const Value t259592[] = {TX(15681)}; invoke(t259591, NM(17), SITE(169443), t259592, uint32_t(1)); }); }); invoke(t259593, NM(2035), SITE(169444), nullptr, uint32_t(0)); }), TX(2846)}) : glue({get(element(G.HANDS_4962, who4_104676), NM(64), SITE(169445)), TX(15682), ({ const Value t259594[] = {get(c2_104677, NM(135), SITE(169446))}; call(G.the_4938, undefined, t259594, uint32_t(1)); }), TX(2807), (equal(who4_104676, TX(2929)) ? TX(15683) : TX(15684))}))}; call(G.note_4994, undefined, t259589, uint32_t(2)); });
return undefined;
}
// runin 159302
Value w18906(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104738 = c[0]; Value id_104739 = c[1]; 
(void)({ const Value t259808[] = {s2_104738}; call(G.free2_5105, undefined, t259808, uint32_t(1)); });
Value c2_104740 = ({ const Value t259809[] = {s2_104738, id_104739}; call(G.own8_5032, undefined, t259809, uint32_t(2)); });
(void)({ const Value t259810[] = {Value(!truthy(({ Value t259812; t259812 = ({ const Value t259813 = c2_104740; if (t259813.none()) goto L259811; get(t259813, NM(1985), SITE(169576)); }); L259811: t259812; }))), TX(15713)}; call(G.need2_5104, undefined, t259810, uint32_t(2)); });
(void)({ const Value t259814[] = {({ const Value t259817 = ({ const Value t259816 = c2_104740; !truthy(t259816) ? t259816 : ({ const Value t259815[] = {s2_104738, c2_104740}; call(G.ready6_5029, undefined, t259815, uint32_t(2)); }); }); !truthy(t259817) ? t259817 : Value(less(get(c2_104740, NM(1526), SITE(169577)), Value(800.0), 0)); }), TX(15713)}; call(G.need2_5104, undefined, t259814, uint32_t(2)); });
(void)({ const Value t259818[] = {s2_104738, Value(G.RUNIN_4980)}; call(G.cash_5107, undefined, t259818, uint32_t(2)); });
(void)({ const Value t259819[] = {s2_104738}; call(G.evening_5106, undefined, t259819, uint32_t(1)); });
(void)({ const Value t259820 = c2_104740; const Value t259822 = get(t259820, NM(1526), SITE(169578)); const Value t259823 = add(t259822, Value(270.0)); set(t259820, NM(1526), t259823, SITE(169579)); t259823; });
if (truthy(get(c2_104740, NM(1988), SITE(169580)))) {
(void)({ const Value t259824 = c2_104740; const Value t259826 = get(t259824, NM(1988), SITE(169581)); const Value t259827 = add(t259826, Value(270.0)); set(t259824, NM(1988), t259827, SITE(169582)); t259827; });
}
(void)({ const Value t259828[] = {c2_104740, Value(0.05)}; call(G.learn_5050, undefined, t259828, uint32_t(2)); });
(void)f5261(s2_104738, Value((-G.RUNIN_4980)), TX(40));
if (less(get(c2_104740, NM(1526), SITE(169583)), Value(800.0), 3)) {
{
(void)({ const double t259829 = 9999.0; set(c2_104740, NM(1526), Value(t259829), SITE(169584)); t259829; });
(void)({ const Value t259830[] = {s2_104738, glue({({ const Value t259831[] = {get(c2_104740, NM(135), SITE(169585))}; call(G.The_4939, undefined, t259831, uint32_t(1)); }), TX(15714), ({ const Value t259832[] = {s2_104738, TX(4504), listed({TX(15715), TX(15716), TX(15717)})}; call(G.say3_4926, undefined, t259832, uint32_t(3)); })}), TX(2831)}; call(G.note_4994, undefined, t259830, uint32_t(3)); });
}
}
return undefined;
}
// repay 159342
Value w18910(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104748 = c[0]; Value v_104749 = c[1]; 
(void)({ const Value t259857[] = {s2_104748}; call(G.free2_5105, undefined, t259857, uint32_t(1)); });
(void)({ const Value t259858[] = {get(s2_104748, NM(2015), SITE(169599)), TX(15725)}; call(G.need2_5104, undefined, t259858, uint32_t(2)); });
(void)(v_104749 = Value(({ double t259859 = num(v_104749); Jmin(t259859, std::ceil(num(get(get(s2_104748, NM(2015), SITE(169600)), NM(12), SITE(169601))))); })));
(void)({ const Value t259860[] = {s2_104748, v_104749}; call(G.cash_5107, undefined, t259860, uint32_t(2)); });
(void)f5261(s2_104748, Value((-num(v_104749))), TX(3068));
(void)({ const Value t259861 = get(s2_104748, NM(2015), SITE(169602)); const Value t259863 = get(t259861, NM(12), SITE(169603)); const double t259864 = (num(t259863) - num(v_104749)); set(t259861, NM(12), Value(t259864), SITE(169604)); t259864; });
if (less(get(get(s2_104748, NM(2015), SITE(169605)), NM(12), SITE(169606)), Value(0.0), 2)) {
{
(void)({ const Value t259865 = null; set(s2_104748, NM(2015), t259865, SITE(169607)); t259865; });
(void)({ const Value t259866[] = {s2_104748, TX(15726), TX(2831)}; call(G.note_4994, undefined, t259866, uint32_t(3)); });
}
}
return undefined;
}
// function 159549
Value w18930(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104768 = c.fn->held_()[0];  Value c3_104796 = c[0]; 
return ({ const Value t260195 = ({ const Value t260192[] = {s2_104768, c3_104796}; call(G.fit_5096, undefined, t260192, uint32_t(2)); }); !truthy(t260195) ? t260195 : ({ const Value t260193 = get(c3_104796, NM(1968), SITE(169871)); ({ const Value t260194[] = {Value(function(w18931, "", 1, {}, 2))}; invoke(t260193, NM(55), SITE(169872), t260194, uint32_t(1)); }); }); });
}
// gapText 160407
Value w18997(const Call& c) { Globals& G = *now_; (void)c;     Value m3_104942 = c[0]; Value t_104943 = c[1]; Value e_104944 = c[2]; 
double v_104945 = (truthy(get(t_104943, NM(1915), SITE(170178))) ? (num(get(t_104943, NM(1915), SITE(170174))) / 3.6) : (truthy(get(t_104943, NM(2107), SITE(170177))) ? ({ double t260530 = (1.45 * num(({ Value t260529 = G.DISTM_5148; element(t260529, get(e_104944, NM(1360), SITE(170175))); }))); (t260530 / num(get(t_104943, NM(2107), SITE(170176)))); }) : 40.0)); double cm_104946 = Jround(((num(m3_104942) * v_104945) * 100.0));
return ((cm_104946 < 6.0) ? TX(15865) : ((cm_104946 < 100.0) ? glue({Value(cm_104946), TX(15866)}) : ({ const Value t260531[] = {get(e_104944, NM(135), SITE(170179)), TX(15867), TX(15868)}; call(G.by2_4945, undefined, t260531, uint32_t(3)); })));
}
// shortly 160800
Value w19017(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104984 = c[0]; Value s2_104985 = c[1]; 
return (equal(get(q2_104984, NM(56), SITE(170276)), TX(569)) ? glue({TX(15882), ({ const Value t260617[] = {({ const Value t260618[] = {s2_104985, element(get(q2_104984, NM(2074), SITE(170258)), 0.0)}; call(G.pays_5164, undefined, t260618, uint32_t(2)); })}; call(G.money_4917, undefined, t260617, uint32_t(1)); }), TX(15883)}) : (equal(get(q2_104984, NM(56), SITE(170275)), TX(3209)) ? glue({TX(15884), ({ const Value t260619[] = {({ const Value t260620[] = {s2_104985, element(get(q2_104984, NM(2074), SITE(170259)), 0.0)}; call(G.pays_5164, undefined, t260620, uint32_t(2)); })}; call(G.money_4917, undefined, t260619, uint32_t(1)); }), TX(15883)}) : (equal(get(q2_104984, NM(208), SITE(170274)), TX(3271)) ? glue({TX(15885), ({ const Value t260621[] = {({ const Value t260622[] = {s2_104985, element(get(q2_104984, NM(2074), SITE(170260)), 0.0)}; call(G.pays_5164, undefined, t260622, uint32_t(2)); })}; call(G.money_4917, undefined, t260621, uint32_t(1)); }), TX(15883)}) : (equal(get(q2_104984, NM(56), SITE(170273)), TX(3071)) ? glue({TX(15886), ({ const Value t260623[] = {({ const Value t260624[] = {s2_104985, element(get(q2_104984, NM(2074), SITE(170261)), 0.0)}; call(G.pays_5164, undefined, t260624, uint32_t(2)); })}; call(G.money_4917, undefined, t260623, uint32_t(1)); }), TX(15883)}) : (equal(get(q2_104984, NM(56), SITE(170272)), TX(3300)) ? glue({Value(Jpow(2.0, num(get(q2_104984, NM(989), SITE(170262))))), TX(15887), ({ const Value t260625[] = {({ const Value t260626[] = {s2_104985, element(get(q2_104984, NM(2074), SITE(170263)), 0.0)}; call(G.pays_5164, undefined, t260626, uint32_t(2)); })}; call(G.money_4917, undefined, t260625, uint32_t(1)); }), TX(15883)}) : (truthy(get(q2_104984, NM(251), SITE(170271))) ? (truthy(get(get(q2_104984, NM(251), SITE(170266)), NM(835), SITE(170267))) ? TX(15888) : glue({({ const Value t260627[] = {get(get(q2_104984, NM(251), SITE(170264)), NM(2122), SITE(170265))}; call(G.money_4917, undefined, t260627, uint32_t(1)); }), TX(15889)})) : (equal(get(q2_104984, NM(56), SITE(170270)), TX(3272)) ? (equal(get(q2_104984, NM(208), SITE(170268)), TX(3322)) ? TX(15890) : TX(15891)) : get(q2_104984, NM(37), SITE(170269)))))))));
}
// settled 161130
Value w19192(const Call& c) { (void)c;     Value S37_105318 = c[0]; Value r_105319 = c[1]; 
return Value((({ Value t262067 = get(S37_105318, NM(2369), SITE(171755)); equal(t262067, get(get(r_105319, NM(957), SITE(171756)), NM(135), SITE(171757))); }) && (({ Value t262069 = ({ const Value t262068 = global(NM(1058), SITE(171758)); invoke(t262068, NM(966), SITE(171759), nullptr, uint32_t(0)); }); (num(t262069) - num(get(S37_105318, NM(2373), SITE(171760)))); }) > 1200.0)));
}
// tune 161348
Value w19221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_105404 = c[0]; 
Value r_105405 = get(get(get(self, NM(3587), SITE(172183)), NM(631), SITE(172184)), NM(1826), SITE(172185)); Value c2_105406 = get(r_105405, NM(957), SITE(172186)); Value s2_105407 = ({ const Value t262416 = get(c2_105406, NM(194), SITE(172187)); truthy(t262416) ? t262416 : Value(object()); }); Value x_105408 = get(c2_105406, NM(2172), SITE(172188));
return ({ Obj* t262417 = object(7); copyInto(t262417, fresh4_105404); t262417->put(NM(1970), ({ const Value t262418 = get(s2_105407, NM(1970), SITE(172189)); !t262418.none() ? t262418 : Value(1.0); })); t262417->put(NM(2106), ({ const Value t262419 = get(s2_105407, NM(2106), SITE(172190)); !t262419.none() ? t262419 : Value(0.0); })); t262417->put(NM(2192), element(get(x_105408, NM(2192), SITE(172191)), 0.0)); t262417->put(NM(779), get(c2_105406, NM(779), SITE(172192))); t262417->put(NM(314), get(c2_105406, NM(314), SITE(172193))); copyInto(t262417, (truthy(({ const Value t262422 = get(r_105405, NM(428), SITE(172195)); !truthy(t262422) ? t262422 : Value(!truthy(get(r_105405, NM(2020), SITE(172196)))); })) ? made(SHAPE(2474), {({ const Value t262420 = self; ({ const Value t262421[] = {r_105405}; invoke(t262420, NM(457), SITE(172194), t262421, uint32_t(1)); }); })}) : Value(object()))); Value{t262417}; });
}
// swing2 162631
Value w19361(const Call& c) { (void)c;     Value t_105766 = c[0]; Value from3_105767 = c[1]; 
return Value((-std::cos(((num(t_105766) - num(from3_105767)) * 9.0))));
}
// function 163044
Value w19442(const Call& c) { (void)c;   const Value s2_105894 = c.fn->held_()[0];  Value p2_105897 = c[0]; 
(void)({ const Value t263649 = p2_105897; ({ const Value t263650[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16483)}; invoke(t263649, NM(152), SITE(173396), t263650, uint32_t(5)); }); });
(void)({ const Value t263651 = p2_105897; ({ const Value t263652[] = {get(s2_105894, NM(1855), SITE(173397)), Value(0.0), Value((-0.012)), Value(0.045), TX(4340)}; invoke(t263651, NM(147), SITE(173398), t263652, uint32_t(5)); }); });
return undefined;
}
// idle 163934
Value w19595(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_7249;
}
// function 164440
Value w19653(const Call& c) { (void)c;   const Value r_106348 = c.fn->held_()[0];  Value p2_106352 = c[0]; 
return ({ const Value t264785 = p2_106352; ({ const Value t264786[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t264788 = listed({TX(16613), TX(16614), TX(16610)}); element(t264788, double(i32((num(({ const Value t264787[] = {Value(2.0)}; call(r_106348, undefined, t264787, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t264785, NM(231), SITE(174298), t264786, uint32_t(6)); }); });
}
// function 165078
Value w19705(const Call& c) { (void)c;     const Value t265255 = listOf(c[0]); Value k_106489 = element(t265255, 0.0); const Value t265256 = listOf(element(t265255, 1.0)); Value l_106490 = element(t265256, 0.0); Value f3_106491 = element(t265256, 1.0); 
return listed({add(TX(16702), k_106489), listed({l_106490, Value(function(w19706, "", 1, {f3_106491}, 2))})});
}
// function 165317
Value w19752(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106593 = c.fn->held_()[0]; const Value run9_106595 = c.fn->held_()[1];  Value p2_106598 = c[0]; 
(void)({ const Value t265532[] = {p2_106598, t_106593, run9_106595}; call(G.mowed_5379, undefined, t265532, uint32_t(3)); });
if (truthy(run9_106595)) {
{ double n3_106599 = 0.0;
for (; (n3_106599 < 3.0); (n3_106599 = (n3_106599 + 1.0))) {
{
Value u_106600 = f60(t_106593, 1.2, n3_106599, Value(3.0), undefined);
(void)({ const Value t265534 = p2_106598; ({ const Value t265535[] = {Value((0.2 + (num(u_106600) * 0.3))), Value((0.4 + (num(u_106600) * 0.4))), Value((0.05 + (num(u_106600) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_106600))))}; invoke(t265534, NM(329), SITE(174824), t265535, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 165407
Value w19780(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106669 = c[0]; 
const Value t265760 = c2_106669; needObject(t265760); Value P15_106670 = get(t265760, NM(663), SITE(174978)); double x_106671 = (num(get(P15_106670, NM(465), SITE(174979))) - 0.92); Value g_106672 = ({ const Value t265761[] = {TX(4380), ({ const Value t265762[] = {P15_106670}; call(G.door3_5392, undefined, t265762, uint32_t(1)); })}; construct(G.Way2_5242, t265761, uint32_t(2)); }); Value h4_106673 = ({ const Value t265763[] = {TX(2925), get(P15_106670, NM(465), SITE(174980))}; construct(G.Way2_5242, t265763, uint32_t(2)); });
(void)({ const Value t265766 = ({ const Value t265764 = g_106672; ({ const Value t265765[] = {Value(x_106671), Value(0.85), made(SHAPE(121), {TX(55), TX(4288)})}; invoke(t265764, NM(945), SITE(174981), t265765, uint32_t(3)); }); }); ({ const Value t265767[] = {Value(1.0)}; invoke(t265766, NM(674), SITE(174982), t265767, uint32_t(1)); }); });
Value t0_106674 = get(g_106672, NM(147), SITE(174983));
(void)({ const Value t265775 = ({ const Value t265772 = ({ const Value t265770 = ({ const Value t265768 = g_106672; ({ const Value t265769[] = {TX(976), Value(2.6), made(SHAPE(121), {TX(55), TX(4288)})}; invoke(t265768, NM(949), SITE(174984), t265769, uint32_t(3)); }); }); ({ const Value t265771[] = {TX(1109), Value(2.4)}; invoke(t265770, NM(949), SITE(174985), t265771, uint32_t(2)); }); }); ({ const Value t265773[] = {({ const Value t265774[] = {P15_106670}; call(G.door3_5392, undefined, t265774, uint32_t(1)); }), Value(1.0)}; invoke(t265772, NM(945), SITE(174986), t265773, uint32_t(2)); }); }); ({ const Value t265776[] = {Value(1.0)}; invoke(t265775, NM(75), SITE(174987), t265776, uint32_t(1)); }); });
(void)({ const Value t265785 = ({ const Value t265783 = ({ const Value t265781 = ({ const Value t265779 = ({ const Value t265777 = h4_106673; ({ const Value t265778[] = {Value((num(t0_106674) - 0.2))}; invoke(t265777, NM(962), SITE(174988), t265778, uint32_t(1)); }); }); ({ const Value t265780[] = {Value((-1.0))}; invoke(t265779, NM(674), SITE(174989), t265780, uint32_t(1)); }); }); ({ const Value t265782[] = {TX(3977), Value(2.9), made(SHAPE(921), {made(SHAPE(1446), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t265781, NM(949), SITE(174990), t265782, uint32_t(3)); }); }); ({ const Value t265784[] = {TX(986), Value(3.4), made(SHAPE(121), {TX(55), TX(4288)})}; invoke(t265783, NM(949), SITE(174991), t265784, uint32_t(3)); }); }); invoke(t265785, NM(75), SITE(174992), nullptr, uint32_t(0)); });
return made(SHAPE(2663), {({ const Value t265786[] = {g_106672, h4_106673}; call(G.longest_5243, undefined, t265786, uint32_t(2)); }), listed({listed({add(t0_106674, Value(0.2)), TX(4380), TX(16737)})}), listed({listed({add(t0_106674, Value(2.7)), TX(1040), Value((-2.0)), Value(0.3)})}), TX(4655), Value(function(w19781, "at", 1, {h4_106673, g_106672}, 2))});
}
// S20 166574
Value w19926(const Call& c) { Globals& G = *now_; (void)c;     Value t_107055 = c[0]; Value a2_107056 = c[1]; Value b_107057 = c[2]; 
return ({ const Value t266763[] = {Value(({ double t266764 = (num(t_107055) - num(a2_107056)); (t266764 / (num(b_107057) - num(a2_107056))); }))}; call(G.ease5_1677, undefined, t266763, uint32_t(1)); });
}
// up6 167820
double f20068(Value t_107463, double b_107456, double UP3_107457, Value t3_107460, double DOWN4_107461) { Globals& G = *now_; 
return ({ double t267634 = (0.62 * num(({ const Value t267632[] = {Value(((num(t_107463) - b_107456) / UP3_107457))}; call(G.clamp43_5482, undefined, t267632, uint32_t(1)); }))); (t267634 * (1.0 - num(({ const Value t267633[] = {t_107463, add(t3_107460, Value(0.05)), add(t3_107460, Value(DOWN4_107461))}; call(G.S23_5486, undefined, t267633, uint32_t(3)); })))); });
}
// function 167845
Value w20084(const Call& c) { (void)c;     Value c2_107483 = c[0]; 
return Value(!looseEqual(get(c2_107483, NM(475), SITE(176271)), null));
}
// take 168011
static Sleeper g20110(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_107519 = c[0]; Value file2_107520 = c[1]; Value k_107521 = c[2]; 
Value raw_107522 = (co_await Wait{({ const Value t267770 = ({ const Value t267768[] = {({ const Value t267769[] = {file2_107520, get(self, NM(113), SITE(176373))}; construct(global(NM(3320), SITE(176374)), t267769, uint32_t(2)); })}; call(global(NM(1234), SITE(176372)), undefined, t267768, uint32_t(1)); }); ({ const Value t267771[] = {Value(function(w20111, "", 1, {file2_107520}, 2))}; invoke(t267770, NM(1245), SITE(176375), t267771, uint32_t(1)); }); })}); Value rate_107523 = ({ const Value t267772 = get(d_107519, NM(1614), SITE(176376)); truthy(t267772) ? t267772 : Value(24000.0); });
(void)({ Value t267774 = get(self, NM(4036), SITE(176377)); ({ const Value t267773 = made(SHAPE(2704), {raw_107522, rate_107523, Value(0.0)}); put(t267774, k_107521, t267773); t267773; }); });
co_return undefined;
}
Value w20110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168736
Value w20193(const Call& c) { (void)c;   const Value a2_107773 = c.fn->held_()[0]; const Value r_107766 = c.fn->held_()[1];  Value b_107774 = c[0]; 
return Value((less(a2_107773, b_107774, 0) && less(get(r_107766, NM(878), SITE(177341)), b_107774, 3)));
}
// tick 169242
Value w20287(const Call& c) { (void)c;   const Value snd_108057 = c.fn->held_()[0];  Value l_108062 = c[0]; 
return ({ const Value t269730 = snd_108057; ({ const Value t269731[] = {l_108062}; invoke(t269730, NM(2457), SITE(178282), t269731, uint32_t(1)); }); });
}
// marks4 169421
Value w20325(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108149 = c[0]; 

return made(SHAPE(2739), {Value(f20328(66.0, car3_108149)), Value((truthy(({ const Value t270034 = get(get(G.FAULTS_4950, NM(2309), SITE(178587)), NM(977), SITE(178588)); ({ const Value t270035[] = {get(car3_108149, NM(135), SITE(178589))}; invoke(t270034, NM(292), SITE(178590), t270035, uint32_t(1)); }); })) ? 0.0 : f20328(48.0, car3_108149))), f20326(TX(2802), car3_108149), f20326(TX(2823), car3_108149), Value((Jround((num(({ const Value t270036[] = {Value(((78.0 - num(get(car3_108149, NM(1893), SITE(178591)))) / 60.0))}; call(G.clamp45_5541, undefined, t270036, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t270037 = f20326(TX(808), car3_108149); truthy(t270037) ? t270037 : f20326(TX(1274), car3_108149); }), f20326(TX(2800), car3_108149), Value((Jround((num(({ const Value t270038[] = {Value(((45.0 - num(get(get(car3_108149, NM(1742), SITE(178592)), NM(12), SITE(178593)))) / 45.0))}; call(G.clamp45_5541, undefined, t270038, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 169508
Value w20339(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108193 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_108194 = c[0]; 
(void)({ const Value t270105 = p2_108194; ({ const Value t270106[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t270107 = listed({TX(4182), TX(1681), TX(4183), TX(3895)}); element(t270107, n3_108193->v); }), G.INK15_5544, Value(0.01)}; invoke(t270105, NM(152), SITE(178654), t270106, uint32_t(7)); }); });
(void)({ const Value t270108 = p2_108194; ({ const Value t270109[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4159), Value(0.0)}; invoke(t270108, NM(152), SITE(178655), t270109, uint32_t(6)); }); });
return undefined;
}
// back 169513
Value w20340(const Call& c) { (void)c;     Value p_108195 = c[0]; Value P15_108196 = c[1]; 
(void)({ const Value t270110 = p_108195; ({ const Value t270111[] = {add(get(P15_108196, NM(152), SITE(178656)), Value(0.1)), Value(0.02), Value(function(w20341, "", 1, {}, 2))}; invoke(t270110, NM(447), SITE(178657), t270111, uint32_t(3)); }); });
return undefined;
}
// round 169698
Value w20370(const Call& c) { Globals& G = *now_; (void)c;     Value d_108268 = c[0]; 
return made(SHAPE(2667), {TX(17005), listed({({ const Value t270226[] = {d_108268, Value(function(w20371, "", 1, {d_108268}, 2))}; call(G.scene2_5558, undefined, t270226, uint32_t(2)); })})});
}
// function 170165
Value w20449(const Call& c) { (void)c;   const Value r_108444 = c.fn->held_()[0]; const Value col_108445 = c.fn->held_()[1]; const Value al_108446 = c.fn->held_()[2]; const Value n3_108447 = c.fn->held_()[3];  Value x_108448 = c[0]; Value k_108449 = c[1]; 
return f68(x_108448, Value(0.0), Value(0.0), (num(r_108444) * num(k_108449)), col_108445, al_108446, n3_108447);
}
// function 170348
Value w20470(const Call& c) { Globals& G = *now_; (void)c;   const Value col_108566 = c.fn->held_()[0];  Value p2_108580 = c[0]; 
return ({ const Value t270946 = p2_108580; ({ const Value t270947[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5632, col_108566), 1.0), Value(0.0)}; invoke(t270946, NM(231), SITE(179223), t270947, uint32_t(6)); }); });
}
// function 171530
Value w20600(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_109181 = c.fn->held_()[0];  Value p2_109185 = c[0]; 
(void)({ const Value t272729 = p2_109185; ({ const Value t272730[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t272731 = p2_109185; ({ const Value t272732[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17279)}), listed({Value(0.5), TX(17280)}), listed({Value(1.0), TX(17281)})}; invoke(t272731, NM(251), SITE(180667), t272732, uint32_t(7)); }); })}; invoke(t272729, NM(236), SITE(180668), t272730, uint32_t(2)); }); });
(void)({ const Value t272733 = p2_109185; ({ const Value t272734[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17282)}; invoke(t272733, NM(152), SITE(180669), t272734, uint32_t(5)); }); });
{ double i_109186 = 0.0;
for (; (i_109186 < 11.0); (i_109186 = (i_109186 + 1.0))) {
{
double a2_109187 = ({ double t272737 = ((-1.0) + (i_109186 * 0.2)); (t272737 + (0.02 * std::sin(({ double t272736 = (num(T5_109181) * 0.6); (t272736 + i_109186); })))); }); double l_109188 = (0.07 + (0.05 * num(({ const Value t272738[] = {Value(4.0), Value(i_109186)}; call(G.hash_228, undefined, t272738, uint32_t(2)); })))); Value e_109189 = listed({Value((std::sin(a2_109187) * l_109188)), Value((0.1 + (std::cos(a2_109187) * l_109188)))});
(void)({ const Value t272739 = p2_109185; ({ const Value t272740[] = {listed({listed({Value((std::sin(a2_109187) * 0.015)), Value(0.095)}), e_109189}), TX(17283), Value(0.006)}; invoke(t272739, NM(198), SITE(180670), t272740, uint32_t(3)); }); });
for (Walk t272741(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t272741.next();) { const Value t272742 = listOf(t272741.now()); Value u_109190 = element(t272742, 0.0); Value v_109191 = element(t272742, 1.0);
(void)({ const Value t272743 = p2_109185; ({ const Value t272744[] = {add(element(e_109189, 0.0), u_109190), add(element(e_109189, 1.0), v_109191), Value(0.0125), ({ Value t272745 = listed({TX(17284), TX(17285), TX(17286)}); element(t272745, Jmod(i_109186, 3.0)); }), Value(0.0)}; invoke(t272743, NM(137), SITE(180671), t272744, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 172918
Value w20803(const Call& c) { (void)c;     Value p2_110050 = c[0]; 
(void)({ const Value t274754 = p2_110050; ({ const Value t274755[] = {TX(17531), TX(7061)}; invoke(t274754, NM(232), SITE(181917), t274755, uint32_t(2)); }); });
(void)({ const Value t274756 = p2_110050; ({ const Value t274757[] = {TX(17532), TX(5205)}; invoke(t274756, NM(232), SITE(181918), t274757, uint32_t(2)); }); });
(void)({ const Value t274758 = p2_110050; ({ const Value t274759[] = {Value(0.0), Value(0.21), Value(0.165), TX(1748)}; invoke(t274758, NM(137), SITE(181919), t274759, uint32_t(4)); }); });
{ double i_110051 = 0.0;
for (; (i_110051 < 5.0); (i_110051 = (i_110051 + 1.0))) {
(void)({ const Value t274761 = p2_110050; ({ const Value t274762[] = {Value((std::cos((i_110051 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_110051 * 1.26)) * 0.09))), Value(0.026), TX(1542), Value(0.0)}; invoke(t274761, NM(137), SITE(181920), t274762, uint32_t(5)); }); });
} }
return undefined;
}
// function 173135
Value w20836(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110112 = c.fn->held_()[0];  Value p2_110122 = c[0]; 
(void)({ const Value t274964[] = {p2_110122}; call(G.bench_1714, undefined, t274964, uint32_t(1)); });
(void)({ const Value t274965 = p2_110122; ({ const Value t274966[] = {Value(0.5), Value(0.88), Value(function(w20837, "", 1, {q2_110112}, 2)), Value(0.0), Value(0.72)}; invoke(t274965, NM(447), SITE(181998), t274966, uint32_t(5)); }); });
(void)({ const Value t274967 = p2_110122; ({ const Value t274968[] = {Value(1.2), Value(0.88), Value(function(w20838, "", 1, {}, 2))}; invoke(t274967, NM(447), SITE(181999), t274968, uint32_t(3)); }); });
return undefined;
}
// prace 173208
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110158 = c[0]; 
Value la_110159 = ({ const Value t275028[] = {get(q2_110158, NM(872), SITE(182028))}; call(G.long3_5738, undefined, t275028, uint32_t(1)); }); Value lb_110160 = ({ const Value t275029[] = {get(q2_110158, NM(2750), SITE(182029))}; call(G.long3_5738, undefined, t275029, uint32_t(1)); }); double w_110161 = Jmax(11.5, num(add(add(la_110159, Value(Jmin(num(lb_110160), 5.0))), Value(3.4)))); double a2_110162 = (0.3 + (num(la_110159) / 2.0)); Value b_110163 = ({ Value t275030 = add(la_110159, Value(2.9)); add(t275030, Value((num(lb_110160) / 2.0))); });
return made(SHAPE(2795), {Value(w_110161), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t275031 = G.UNDER5_5753; ({ const Value t275032[] = {Value(function(w20852, "", 1, {Value(w_110161)}, 2))}; invoke(t275031, NM(16), SITE(182030), t275032, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4457), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14216), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14217), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4449), Value((-4.0)), Value(0.6)})}), Value(function(w20853, "back", 3, {la_110159, lb_110160}, 2)), Value(function(w20854, "live", 2, {q2_110158, Value(a2_110162), b_110163, la_110159}, 2))});
}
// live 173692
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value p_110360 = c[0]; Value t_110361 = c[1]; 
Value C6_110362 = listed({TX(16740), TX(4116), TX(17647), TX(17646), TX(1789), TX(17480), TX(17648), TX(17649)}); Value H6_110363 = listed({TX(17650), TX(6210), TX(4360), TX(4512), TX(17651), TX(17555)}); Value K_110364 = listed({TX(4513), TX(17652), TX(3877), TX(17653), TX(17654)}); Value A3_110365 = listed({TX(1015), TX(1006), TX(511), TX(2243), TX(64), TX(836), TX(1030), TX(62), TX(1044), TX(2243), TX(64), TX(776)});
{ double r_110366 = 1.0;
for (; (r_110366 >= 0.0); (r_110366 = (r_110366 - 1.0))) {
{ double i_110367 = 0.0;
for (; (i_110367 < 12.0); (i_110367 = (i_110367 + 1.0))) {
{
double n3_110368 = ({ double t275646 = (r_110366 * 12.0); (t275646 + i_110367); }); double a2_110369 = ({ double t275649 = ({ double t275647 = (2.35 + (i_110367 * 0.57)); (t275647 + (truthy(r_110366) ? 0.28 : 0.0)); }); (t275649 + (0.1 * (num(({ const Value t275648[] = {Value(n3_110368), Value(1.0)}; call(G.hash_228, undefined, t275648, uint32_t(2)); })) - 0.5))); }); double z_110370 = std::floor(({ Value t275652 = add(t_110361, Value((9.0 * num(({ const Value t275650[] = {Value(n3_110368), Value(2.0)}; call(G.hash_228, undefined, t275650, uint32_t(2)); }))))); (num(t275652) / (1.6 + (1.5 * num(({ const Value t275651[] = {Value(n3_110368), Value(3.0)}; call(G.hash_228, undefined, t275651, uint32_t(2)); }))))); })); Value act5_110371 = element(A3_110365, double(i32(({ Value t275654 = ({ const Value t275653[] = {Value(n3_110368), Value(z_110370), Value(4.0)}; call(G.hash_228, undefined, t275653, uint32_t(3)); }); (num(t275654) * num(lengthOf(A3_110365, SITE(182265)))); })) | i32(0.0))); Value g_110372 = add(t_110361, Value((7.0 * num(({ const Value t275655[] = {Value(n3_110368), Value(5.0)}; call(G.hash_228, undefined, t275655, uint32_t(2)); }))))); bool girl_110373 = less(({ const Value t275656[] = {Value(n3_110368), Value(6.0)}; call(G.hash_228, undefined, t275656, uint32_t(2)); }), Value(0.5), 0);
Value o_110374 = (equal(act5_110371, TX(2243)) ? made(SHAPE(921), {made(SHAPE(640), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t275657[] = {Value((num(g_110372) * 4.0))}; call(G.sin9_5731, undefined, t275657, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t275658[] = {Value((num(g_110372) * 4.0))}; call(G.sin9_5731, undefined, t275658, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(577), {act5_110371}));
(void)({ const Value t275659[] = {p_110360, Value(a2_110369), TX(1000), ({ Obj* t275660 = object(11); t275660->put(NM(147), g_110372); t275660->put(NM(158), Value((0.6 + (0.1 * num(({ const Value t275661[] = {Value(n3_110368), Value(7.0)}; call(G.hash_228, undefined, t275661, uint32_t(2)); })))))); t275660->put(NM(139), Value((less(({ const Value t275662[] = {Value(n3_110368), Value(z_110370), Value(8.0)}; call(G.hash_228, undefined, t275662, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t275660->put(NM(86), element(C6_110362, double(i32((num(({ const Value t275663[] = {Value(n3_110368), Value(9.0)}; call(G.hash_228, undefined, t275663, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t275660->put(NM(92), (less(({ const Value t275664[] = {Value(n3_110368), Value(10.0)}; call(G.hash_228, undefined, t275664, uint32_t(2)); }), Value(0.5), 0) ? TX(17655) : TX(17541))); t275660->put(NM(156), element(H6_110363, double(i32((num(({ const Value t275665[] = {Value(n3_110368), Value(11.0)}; call(G.hash_228, undefined, t275665, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t275660->put(NM(84), element(K_110364, double(i32((num(({ const Value t275666[] = {Value(n3_110368), Value(12.0)}; call(G.hash_228, undefined, t275666, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t275660->put(NM(563), Value(((girl_110373 && less(({ const Value t275667[] = {Value(n3_110368), Value(13.0)}; call(G.hash_228, undefined, t275667, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t275660->put(NM(167), Value((girl_110373 ? 1.0 : 0.0))); copyInto(t275660, o_110374); t275660->put(NM(330), Value(0.0)); Value{t275660}; }), Value((truthy(r_110366) ? 0.17 : 0.0))}; call(G.man2_5736, undefined, t275659, uint32_t(5)); });
(void)({ const Value t275668 = p_110360; ({ const Value t275669[] = {Value(a2_110369), Value(0.2), Value(0.3), Value(0.03)}; invoke(t275668, NM(330), SITE(182266), t275669, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t275670[] = {p_110360, Value(1.72), TX(17656), ({ Obj* t275671 = object(4); t275671->put(NM(147), t_110361); t275671->put(NM(139), Value(((less(t_110361, Value(3.0), 1) && less(t_110361, Value(5.4), 0)) ? 1.0 : (-1.0)))); t275671->put(NM(138), TX(997)); copyInto(t275671, (less(t_110361, Value(5.4), 1) ? made(SHAPE(921), {made(SHAPE(1437), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t275671}; })}; call(G.man2_5736, undefined, t275670, uint32_t(4)); });
return undefined;
}
// now3 175637
Value w21220(const Call& c) { (void)c;     Value q2_111198 = c[0]; Value t_111199 = c[1]; 
return Value((!truthy(get(q2_111198, NM(946), SITE(183356))) ? (-1.0) : (truthy(get(q2_111198, NM(541), SITE(183355))) ? 99.0 : (num(t_111199) - num(get(q2_111198, NM(4093), SITE(183354)))))));
}
// bolts 176236
Value w21351(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111622 = c[0]; 
return ({ const Value t278960[] = {Value(0.9), Value(0.0), Value(function(w21352, "", 3, {}, 2)), made(SHAPE(2890), {(less(({ Value t278962; t278962 = ({ const Value t278963 = get(q2_111622, NM(317), SITE(183831)); if (t278963.none()) goto L278961; get(t278963, NM(140), SITE(183832)); }); L278961: t278962; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t278965; t278965 = ({ const Value t278966 = get(q2_111622, NM(317), SITE(183833)); if (t278966.none()) goto L278964; get(t278966, NM(140), SITE(183834)); }); L278964: t278965; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t278968; t278968 = ({ const Value t278969 = get(q2_111622, NM(317), SITE(183835)); if (t278969.none()) goto L278967; get(t278969, NM(140), SITE(183836)); }); L278967: t278968; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17913), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(7040), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4449), Value((-8.0)), Value(0.5)})})), Value(function(w21353, "live", 3, {}, 2)), (less(({ Value t278971; t278971 = ({ const Value t278972 = get(q2_111622, NM(317), SITE(183837)); if (t278972.none()) goto L278970; get(t278972, NM(140), SITE(183838)); }); L278970: t278971; }), Value(20.0), 1) ? null : Value(function(w21356, "", 3, {}, 2)))})}; call(G.FLAT3_5824, undefined, t278960, uint32_t(4)); });
}
// function 176439
Value w21398(const Call& c) { Globals& G = *now_; (void)c;     Value p_111765 = c[0]; Value w_111766 = c[1]; Value h4_111767 = c[2]; 
(void)({ const Value t279280[] = {p_111765, w_111766, h4_111767, made(SHAPE(2912), {Value(0.5), Value(0.12)})}; call(G.FAR13_5832, undefined, t279280, uint32_t(4)); });
return undefined;
}
// function 176472
Value w21407(const Call& c) { Globals& G = *now_; (void)c;     Value p_111787 = c[0]; Value w_111788 = c[1]; Value h4_111789 = c[2]; Value q3_111790 = c[3]; 
if (truthy(({ const Value t279325 = q3_111790; ({ const Value t279326[] = {TX(15494), TX(18252)}; invoke(t279325, NM(4090), SITE(184005), t279326, uint32_t(2)); }); }))) {
{
(void)({ const Value t279327 = p_111787; ({ const Value t279328[] = {Value((-0.1)), Value((-0.1)), add(w_111788, Value(0.2)), add(h4_111789, Value(0.2)), TX(18253), Value(0.0)}; invoke(t279327, NM(152), SITE(184006), t279328, uint32_t(6)); }); });
{ double y_111791 = ((num(h4_111789) * 0.45) - 0.1);
for (; (y_111791 > (-0.1)); (void)(y_111791 = (y_111791 - 0.1))) {
(void)({ const Value t279330 = p_111787; ({ const Value t279331[] = {listed({listed({Value((-0.1)), Value(y_111791)}), listed({add(w_111788, Value(0.1)), Value(y_111791)})}), TX(18254), Value(0.005)}; invoke(t279330, NM(198), SITE(184007), t279331, uint32_t(3)); }); });
} }
{ double x_111792 = 0.0;
for (; less(Value(x_111792), w_111788, 0); (void)(x_111792 = (x_111792 + 0.2))) {
(void)({ const Value t279333 = p_111787; ({ const Value t279334[] = {listed({listed({Value(x_111792), Value((-0.1))}), listed({Value(x_111792), Value((num(h4_111789) * 0.45))})}), TX(18255), Value(0.005)}; invoke(t279333, NM(198), SITE(184008), t279334, uint32_t(3)); }); });
} }
(void)({ const Value t279335 = p_111787; ({ const Value t279336[] = {Value((-0.1)), Value((num(h4_111789) * 0.45)), add(w_111788, Value(0.2)), Value(0.035), TX(17907), Value(0.0)}; invoke(t279335, NM(152), SITE(184009), t279336, uint32_t(6)); }); });
}
} else {
(void)({ const Value t279337[] = {p_111787, Value((-0.1)), add(w_111788, Value(0.2)), add(h4_111789, Value(0.2)), TX(18256), Value(0.16)}; call(G.planks3_5757, undefined, t279337, uint32_t(6)); });
}
(void)({ const Value t279338 = p_111787; ({ const Value t279339[] = {listed({listed({Value(0.9), add(h4_111789, Value(0.1))}), listed({Value(1.6), add(h4_111789, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18257), Value(0.0)}; invoke(t279338, NM(236), SITE(184010), t279339, uint32_t(3)); }); });
return undefined;
}
// closed 176984
Value w21487(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t280035 = self; ({ const Value t280036[] = {TX(2937)}; invoke(t280035, NM(4101), SITE(184719), t280036, uint32_t(1)); }); });
return undefined;
}
// function 177239
Value w21518(const Call& c) { (void)c;   const Value c2_112008 = c.fn->held_()[0];  Value x_112014 = c[0]; 
return Value(({ Value t280389 = get(x_112014, NM(49), SITE(185104)); equal(t280389, get(c2_112008, NM(428), SITE(185105))); }));
}
// function 177400
Value w21556(const Call& c) { Globals& G = *now_; (void)c;     const Value t280709 = listOf(c[0]); Value a2_112103 = element(t280709, 0.0); Value b_112104 = element(t280709, 1.0); 
return glue({TX(14461), ({ const Value t280710[] = {a2_112103}; call(G.h3_5857, undefined, t280710, uint32_t(1)); }), TX(13972), ({ const Value t280711[] = {b_112104}; call(G.h3_5857, undefined, t280711, uint32_t(1)); }), TX(18389)});
}
// evening 177406
Value w21558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t280718 = std::floor((chance() * 1000000000.0)); set(self, NM(131), Value(t280718), SITE(185494)); t280718; });
Value u_112106 = ({ const Value t280719 = self; ({ const Value t280720[] = {TX(3059)}; invoke(t280719, NM(3678), SITE(185495), t280720, uint32_t(1)); }); }); Value l_112107 = get(({ const Value t280721 = self; ({ const Value t280722[] = {TX(3057)}; invoke(t280721, NM(3678), SITE(185496), t280722, uint32_t(1)); }); }), NM(1774), SITE(185497)); Value signed2_112108 = get(({ const Value t280723 = self; ({ const Value t280724[] = {TX(3058)}; invoke(t280723, NM(3678), SITE(185498), t280724, uint32_t(1)); }); }), NM(1774), SITE(185499)); Value own9_112110 = element(get(u_112106, NM(1417), SITE(185500)), 0.0); Value quick2_112111 = ({ Value t280726; t280726 = ({ const Value t280729 = ({ const Value t280727 = signed2_112108; ({ const Value t280728[] = {Value(function(w21560, "", 1, {}, 2))}; invoke(t280727, NM(370), SITE(185501), t280728, uint32_t(1)); }); }); if (t280729.none()) goto L280725; get(t280729, NM(957), SITE(185502)); }); L280725: t280726; }); Value all6_112112 = ({ const Value t280730 = get(get(self, NM(3587), SITE(185503)), NM(285), SITE(185504)); truthy(t280730) ? t280730 : get(get(self, NM(3587), SITE(185505)), NM(1417), SITE(185506)); });
(void)({ const Value t280731 = get(self, NM(4100), SITE(185507)); ({ const Value t280732[] = {made(SHAPE(2936), {G.STARTS_4993, ({ Obj* t280733 = object(2); copyInto(t280733, f21559(own9_112110)); t280733->put(NM(2331), f5394(u_112106, own9_112110)); Value{t280733}; }), ({ const Value t280734 = l_112107; ({ const Value t280735[] = {Value(function(w21561, "", 1, {}, 2))}; invoke(t280734, NM(16), SITE(185508), t280735, uint32_t(1)); }); }), (truthy(quick2_112111) ? f21559(quick2_112111) : made(SHAPE(1081), {Value(9.0), Value(0.0)})), Value(function(w21562, "info", 1, {all6_112112}, 2))})}; invoke(t280731, NM(466), SITE(185509), t280732, uint32_t(1)); }); });
return undefined;
}
// function 177409
Value w21563(const Call& c) { (void)c;   const Value i_112116 = c.fn->held_()[0];  Value c2_112117 = c[0]; 
return Value(equal(get(c2_112117, NM(135), SITE(185516)), i_112116));
}
// bestKey 177798
Value w21694(const Call& c) { Globals& G = *now_; (void)c;     Value i_112393 = c[0]; Value t281683 = c[1]; if (t281683.undef()) t281683 = TX(18593); Value list5_112394 = t281683; 
Value m3_112395 = lengthOf(({ const Value t281684[] = {get(G.S36_5897, NM(438), SITE(186448)), call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.changed_4282, undefined, t281684, uint32_t(2)); }), SITE(186449));
return ({ Value t281688 = ({ Value t281687 = ({ Value t281685 = add(list5_112394, i_112393); add(t281685, (equal(get(G.S36_5897, NM(1360), SITE(186451)), Value(2.0)) ? TX(2) : add(TX(2846), get(G.S36_5897, NM(1360), SITE(186450))))); }); add(t281687, ((equal(get(G.S36_5897, NM(438), SITE(186453)), Value(2.0)) && !truthy(m3_112395)) ? TX(2) : ({ Value t281686 = add(TX(18594), get(G.S36_5897, NM(438), SITE(186452))); add(t281686, (truthy(m3_112395) ? TX(1447) : TX(2))); }))); }); add(t281688, call(G.under13_5901, undefined, nullptr, uint32_t(0))); });
}
// function 178683
Value w21764(const Call& c) { Globals& G = *now_; (void)c;     Value e_112504 = c[0]; 
if (truthy(({ const Value t282304 = ({ const Value t282300 = get(e_112504, NM(3609), SITE(187031)); ({ const Value t282301[] = {TX(18666)}; invoke(t282300, NM(3610), SITE(187032), t282301, uint32_t(1)); }); }); truthy(t282304) ? t282304 : Value((({ Value t282303 = ({ const Value t282302 = global(NM(1058), SITE(187033)); invoke(t282302, NM(966), SITE(187034), nullptr, uint32_t(0)); }); (num(t282303) - num(G.tapped_5940)); }) < 50.0)); }))) {
return undefined;
}
Value to_112505 = null; double d_112506 = 26.0;
for (Walk t282305(({ const Value t282306 = global(NM(5), SITE(187035)); ({ const Value t282307[] = {TX(18667)}; invoke(t282306, NM(2420), SITE(187036), t282307, uint32_t(1)); }); })); t282305.next();) { Value c2_112507 = t282305.now();
{
if (truthy(({ const Value t282308 = get(c2_112507, NM(979), SITE(187037)); truthy(t282308) ? t282308 : get(c2_112507, NM(2437), SITE(187038)); }))) {
continue;
}
Value r_112508 = ({ const Value t282309 = c2_112507; invoke(t282309, NM(11), SITE(187039), nullptr, uint32_t(0)); }); double q2_112509 = ({ double t282316 = ({ double t282312 = ({ Value t282310 = get(r_112508, NM(12), SITE(187040)); (num(t282310) - num(get(e_112504, NM(2400), SITE(187041)))); }); Jmax(Jmax(t282312, 0.0), ({ Value t282311 = get(e_112504, NM(2400), SITE(187042)); (num(t282311) - num(get(r_112508, NM(315), SITE(187043)))); })); }); Jhypot(t282316, ({ double t282315 = ({ Value t282313 = get(r_112508, NM(13), SITE(187044)); (num(t282313) - num(get(e_112504, NM(2401), SITE(187045)))); }); Jmax(Jmax(t282315, 0.0), ({ Value t282314 = get(e_112504, NM(2401), SITE(187046)); (num(t282314) - num(get(r_112508, NM(1925), SITE(187047)))); })); })); });
if ((q2_112509 < d_112506)) {
{
(void)(d_112506 = q2_112509);
(void)(to_112505 = c2_112507);
}
}
}
}
if (truthy(to_112505)) {
{
(void)({ const Value t282317 = e_112504; invoke(t282317, NM(2405), SITE(187048), nullptr, uint32_t(0)); });
(void)({ const Value t282318 = to_112505; ({ const Value t282319[] = {({ const Value t282320[] = {TX(4851), made(SHAPE(2951), {get(e_112504, NM(2406), SITE(187049)), get(e_112504, NM(2400), SITE(187050)), get(e_112504, NM(2401), SITE(187051)), get(e_112504, NM(2499), SITE(187052)), Value(true)})}; construct(global(NM(2503), SITE(187053)), t282320, uint32_t(2)); })}; invoke(t282318, NM(2505), SITE(187054), t282319, uint32_t(1)); }); });
}
}
return undefined;
}
// function 179101
Value w21843(const Call& c) { Globals& G = *now_; (void)c;      
return f6341(({ const Value t282617 = G.sheet9_6094; truthy(t282617) ? t282617 : G.last5_6095; }), undefined);
}
// function 179497
Value w21942(const Call& c) { (void)c;     Value q2_112686 = c[0]; 
return element(q2_112686, 1.0);
}
// voices 180055
Value w22048(const Call& c) { Globals& G = *now_; (void)c;     Value room8_112785 = c[0]; 
return ({ const Value t283689 = get(G.S36_5897, NM(2385), SITE(188367)); !truthy(t283689) ? t283689 : ({ const Value t283687 = G.voice2_5507; ({ const Value t283688[] = {get(G.host3_5878, NM(2047), SITE(188368)), room8_112785}; invoke(t283687, NM(597), SITE(188369), t283688, uint32_t(2)); }); }); });
}
// function 180222
Value w22106(const Call& c) { Globals& G = *now_; (void)c;      
return f6341(G.last5_6095, undefined);
}
// lower 180428
Value w22120(const Call& c) { Globals& G = *now_; (void)c;     Value t_112834 = c[0]; Value am_112835 = c[1]; 
Value r_112836 = (truthy(get(G.S36_5897, NM(1791), SITE(188546))) ? TX(19135) : TX(19136));
return (truthy(am_112835) ? (less(get(t_112834, NM(35), SITE(188547)), Value(0.0), 1) ? TX(19137) : r_112836) : (truthy(({ const Value t283931 = call(G.pro_5972, undefined, nullptr, uint32_t(0)); !truthy(t283931) ? t283931 : Value(less(get(t_112834, NM(35), SITE(188550)), Value(0.0), 0)); })) ? TX(4888) : (truthy(({ const Value t283930 = G.downFoot_6051; !truthy(t283930) ? t283930 : Value(G.byDown_5977); })) ? TX(19138) : (truthy(({ const bool t283929 = equal(get(t_112834, NM(35), SITE(188549)), Value(1.0)); t283929 ? Value(t283929) : ({ const Value t283928[] = {t_112834}; call(G.noBack_6048, undefined, t283928, uint32_t(1)); }); })) ? TX(19137) : (less(get(t_112834, NM(35), SITE(188548)), Value(1.0), 0) ? r_112836 : TX(19037))))));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w126, "mould.js:32 function"},
{(const void*)f281, "germanyland.js:84 dim15"}, {(const void*)w281, "germanyland.js:84 dim15"},
{(const void*)f469, "roadlean.js:36 trip"},
{(const void*)w493, "roadcars.js:75 function"},
{(const void*)w647, "figure.js:213 guitar"},
{(const void*)w665, "figure.js:215 box"},
{(const void*)w702, "fauna.js:195 function"},
{(const void*)f841, "roadstop.js:16 far7"}, {(const void*)w841, "roadstop.js:16 far7"},
{(const void*)w864, "roadstop.js:45 function"},
{(const void*)f885, "restplace.js:23 far7"}, {(const void*)w885, "restplace.js:23 far7"},
{(const void*)w1092, "stationlocal.js:139 function"},
{(const void*)w1282, "stationwild.js:65 function"},
{(const void*)g1362, "stationrest.js:74 function"}, {(const void*)w1362, "stationrest.js:74 function"},
{(const void*)w1411, "stationmoonrest.js:41 function"},
{(const void*)g1464, "stationmoon.js:23 function"}, {(const void*)w1464, "stationmoon.js:23 function"},
{(const void*)g1474, "stationmoon.js:28 function"}, {(const void*)w1474, "stationmoon.js:28 function"},
{(const void*)g1483, "stationmoon.js:31 function"}, {(const void*)w1483, "stationmoon.js:31 function"},
{(const void*)w1520, "stationway.js:37 touch"},
{(const void*)f1588, "bodylight.js:16 shape3"},
{(const void*)f1589, "bodylight.js:18 make6"}, {(const void*)w1589, "bodylight.js:18 make6"},
{(const void*)f1591, "bodylight.js:21 next"}, {(const void*)w1591, "bodylight.js:21 next"},
{(const void*)f1773, "clouds.js:54 is"},
{(const void*)f1842, "roadcut.js:11 cutface"},
{(const void*)f1874, "groundwork.js:11 grow3"},
{(const void*)w1887, "groundwork.js:25 function"},
{(const void*)f1932, "roadpaint.js:64 some2"},
{(const void*)f2104, "roadview.js:422 foam"},
{(const void*)f2218, "roadview.js:662 zf"},
{(const void*)f2247, "roadview.js:690 cutOf"},
{(const void*)f2309, "roadview.js:822 H6"},
{(const void*)f2362, "roadview.js:290 farAt"},
{(const void*)w2375, "roadview.js:303 function"},
{(const void*)w2392, "roadview.js:325 function"},
{(const void*)w2546, "nevadaview.js:315 function"},
{(const void*)w2629, "nevadaland.js:164 function"},
{(const void*)f2651, "nevadacanyon.js:43 side7"},
{(const void*)f2676, "nevadacity.js:152 skyrow"},
{(const void*)w2693, "nevadacity.js:161 function"},
{(const void*)f2922, "asiaplaces.js:112 shops"},
{(const void*)f2979, "africaplaces.js:112 clayhouse"}, {(const void*)w2979, "africaplaces.js:112 clayhouse"},
{(const void*)f3007, "floridaview.js:98 domes"},
{(const void*)w3047, "floridaview.js:346 function"},
{(const void*)f3117, "moonlock.js:61 downs"},
{(const void*)w3177, "mooncity.js:66 tone"},
{(const void*)f3180, "mooncity.js:70 r"}, {(const void*)w3180, "mooncity.js:70 r"},
{(const void*)w3252, "mooncity.js:143 function"},
{(const void*)w3462, "dreamview.js:131 function"},
{(const void*)f3484, "japankit.js:128 paint4"},
{(const void*)w3523, "japantokyo.js:15 function"},
{(const void*)w3556, "japantokyo.js:105 function"},
{(const void*)f3642, "japantokyo.js:232 frontsCity"}, {(const void*)w3642, "japantokyo.js:232 frontsCity"},
{(const void*)f3646, "japantokyo.js:235 either3"},
{(const void*)f3671, "japantowns.js:45 bathhouse"},
{(const void*)f3701, "japansights.js:75 commuter"},
{(const void*)w3712, "japansights.js:90 function"},
{(const void*)w3727, "japanplaces.js:91 function"},
{(const void*)w3769, "coarse.js:45 function"},
{(const void*)w3813, "gorge.js:53 mantle"},
{(const void*)w3880, "earth.js:40 function"},
{(const void*)w3947, "earth.js:88 function"},
{(const void*)f3966, "roofs.js:81 face5"},
{(const void*)f3993, "gallery.js:15 frost"},
{(const void*)w3998, "gallery.js:17 function"},
{(const void*)f4156, "alive.js:8 under7"},
{(const void*)f4168, "stop.js:18 line8"},
{(const void*)w4288, "form3.js:127 function"},
{(const void*)w4403, "storypeople.js:15 carla"},
{(const void*)w4420, "cast.js:50 function"},
{(const void*)w4428, "meet.js:10 sky"},
{(const void*)f4439, "meet.js:38 places2"},
{(const void*)f4673, "solid.js:42 top3"},
{(const void*)w4793, "solid.js:131 function"},
{(const void*)w4813, "solid.js:149 function"},
{(const void*)f4869, "traffic.js:380 rack"},
{(const void*)f4877, "traffic.js:519 stripes22"},
{(const void*)f4958, "rear.js:63 at15"},
{(const void*)w5002, "crash.js:131 function"},
{(const void*)f5007, "crash.js:136 P15"},
{(const void*)w5088, "builder.js:23 function"},
{(const void*)f5153, "builder.js:18 worthOf"},
{(const void*)w5163, "builder.js:40 engine"},
{(const void*)f5199, "builder.js:99 safety"},
{(const void*)w5232, "story.js:532 function"},
{(const void*)f5244, "story.js:587 away3"}, {(const void*)w5244, "story.js:587 away3"},
{(const void*)w5291, "career.js:358 function"},
{(const void*)w5397, "career.js:747 function"},
{(const void*)f5440, "career.js:885 winter2"},
{(const void*)w5628, "shopunder.js:39 function"},
{(const void*)f5834, "shopshed.js:10 v10"}, {(const void*)w5834, "shopshed.js:10 v10"},
{(const void*)w5861, "shopshed.js:130 function"},
{(const void*)f5905, "shopshed.js:197 stops"}, {(const void*)w5905, "shopshed.js:197 stops"},
{(const void*)f6034, "shoppaint.js:51 lamp7"},
{(const void*)w6045, "shopacts.js:23 function"},
{(const void*)w6085, "shopacts.js:73 at"},
{(const void*)f6168, "shopdeal.js:27 at15"},
{(const void*)w6208, "shopbig.js:12 function"},
{(const void*)w6212, "shopbig.js:15 at"},
{(const void*)w6342, "main.js:419 function"},
{(const void*)w6482, "draw.js:179 pastel"},
{(const void*)w6511, "draw.js:218 push"},
{(const void*)w6512, "draw.js:219 draw"},
{(const void*)w6523, "draw.js:250 constructor"},
{(const void*)w6569, "dials2.js:48 live"},
{(const void*)w6620, "dials2.js:187 back"},
{(const void*)w6759, "dials.js:66 function"},
{(const void*)w6816, "dials.js:145 lin"},
{(const void*)w6926, "dials.js:383 function"},
{(const void*)w6974, "dials.js:433 pos"},
{(const void*)w7105, "clocks.js:206 function"},
{(const void*)w7174, "clocks.js:340 lit"},
{(const void*)w7212, "report.js:42 function"},
{(const void*)w7288, "motion.js:85 road"},
{(const void*)w7449, "water.js:64 function"},
{(const void*)f7467, "germanyview.js:6 Y"}, {(const void*)w7467, "germanyview.js:6 Y"},
{(const void*)w7539, "germanchurches.js:40 draw"},
{(const void*)w7575, "germanydom.js:51 wet"},
{(const void*)w7681, "germanystation.js:55 shop"},
{(const void*)w7711, "alpsview.js:7 function"},
{(const void*)f7751, "alpsview.js:72 P15"},
{(const void*)w7789, "alpsview.js:133 bees"},
{(const void*)w7793, "alpsview.js:138 snowman"},
{(const void*)w7866, "germanysights.js:97 conveyor"},
{(const void*)w7868, "germanysights.js:97 function"},
{(const void*)w8025, "germanylittles.js:6 stripes"},
{(const void*)w8161, "roadcars.js:23 function"},
{(const void*)w8169, "roadcars.js:80 skis"},
{(const void*)w8188, "roadhorn.js:17 wait"},
{(const void*)w8191, "roadhorn.js:21 honk"},
{(const void*)w8285, "roadclose.js:46 function"},
{(const void*)w8385, "roadhand.js:44 want"},
{(const void*)w8573, "figure.js:87 fill"},
{(const void*)w8583, "figure.js:97 kiss"},
{(const void*)w8605, "figure.js:119 skate"},
{(const void*)w8695, "roadside.js:29 ground"},
{(const void*)w8697, "roadside.js:33 shut"},
{(const void*)w8821, "stationkinds.js:87 drum"},
{(const void*)w8976, "stationrest.js:37 ends"},
{(const void*)g9132, "stationlife.js:102 all"}, {(const void*)w9132, "stationlife.js:102 all"},
{(const void*)f9138, "stationlife.js:106 z"},
{(const void*)w9153, "stationlife.js:112 function"},
{(const void*)w9160, "stationlife.js:125 function"},
{(const void*)w9264, "stationlife.js:249 wheel3"},
{(const void*)w9370, "roadherd.js:40 soon2"},
{(const void*)w9533, "shopwrecks.js:1 spud"},
{(const void*)w9585, "shopthings.js:1 silencer"},
{(const void*)w9595, "roadage.js:40 pick3"},
{(const void*)f9642, "roadage.js:88 line8"}, {(const void*)w9642, "roadage.js:88 line8"},
{(const void*)w9657, "roadage.js:109 function"},
{(const void*)f9663, "roadage.js:119 share8"},
{(const void*)w9696, "roadage.js:157 function"},
{(const void*)w9723, "cloudpaint.js:115 pour"},
{(const void*)w9748, "cloudpaint.js:167 as"},
{(const void*)w9751, "cloudpaint.js:169 function"},
{(const void*)w9776, "clouds.js:109 side2"},
{(const void*)f9835, "weather.js:194 edge5"},
{(const void*)w9891, "wild.js:85 function"},
{(const void*)w9966, "weatherview.js:83 function"},
{(const void*)w9974, "weatherview.js:112 function"},
{(const void*)w10232, "light.js:193 squeeze"},
{(const void*)w10277, "roadview.js:123 at"},
{(const void*)w10293, "roadview.js:146 joshua"},
{(const void*)w10362, "alpssights.js:65 function"},
{(const void*)f10422, "alpsvillage.js:50 h4"},
{(const void*)w10513, "alpsregions.js:37 function"},
{(const void*)w10527, "alpslittles.js:6 table4"},
{(const void*)w10720, "nevadaview.js:269 coyote"},
{(const void*)w10780, "nevadaland.js:9 flat3"},
{(const void*)w10794, "nevadaland.js:26 stem"},
{(const void*)w10795, "nevadaland.js:26 group5"},
{(const void*)w10827, "nevadaland.js:143 function"},
{(const void*)w10970, "nevadasights.js:88 marina"},
{(const void*)w11120, "nevadalittles.js:103 boatramp"},
{(const void*)w11140, "nevadalittles.js:127 roadcyclists"},
{(const void*)w11186, "nevadalittles.js:180 cattletrail"},
{(const void*)w11188, "nevadalittles.js:181 r"},
{(const void*)w11208, "nevadacity.js:14 function"},
{(const void*)w11314, "africaplants.js:32 umbrella"},
{(const void*)w11345, "africahouses.js:12 all2"},
{(const void*)w11603, "africamarket.js:17 cloth"},
{(const void*)w11621, "africamarket.js:30 grill"},
{(const void*)f11839, "asiaview.js:429 mat5"}, {(const void*)w11839, "asiaview.js:429 mat5"},
{(const void*)w11850, "asiaplaces.js:12 fan"},
{(const void*)w11862, "asiaplaces.js:29 plain3"},
{(const void*)w11869, "asiaplaces.js:147 floatvillage"},
{(const void*)w11879, "asiaplaces.js:168 coveredbridge"},
{(const void*)w11941, "asiaplaces.js:235 function"},
{(const void*)w12370, "floridaview.js:199 balloons"},
{(const void*)w12390, "floridaview.js:224 swimmer"},
{(const void*)w12447, "floridaview.js:283 function"},
{(const void*)w12553, "floridaplaces.js:197 at15"},
{(const void*)f12554, "floridaplaces.js:197 edge5"},
{(const void*)w12588, "floridaplaces.js:226 function"},
{(const void*)w12632, "floridaplaces.js:272 function"},
{(const void*)w12669, "floridacity.js:25 shade"},
{(const void*)w12707, "florida.js:45 species"},
{(const void*)w12738, "florida.js:94 function"},
{(const void*)w12752, "grains.js:4 fresh"},
{(const void*)w12857, "moontown.js:16 function"},
{(const void*)w12964, "mooncity.js:16 b"},
{(const void*)w12969, "mooncity.js:27 up2"},
{(const void*)w12974, "mooncity.js:85 css32"},
{(const void*)w13062, "moonlockview.js:118 F"},
{(const void*)w13187, "dreamview.js:138 hopper"},
{(const void*)w13452, "japanplaces.js:69 function"},
{(const void*)w13620, "japanlittles.js:154 bloom2"},
{(const void*)w13638, "japanview.js:7 function"},
{(const void*)w13657, "japan.js:8 ribs2"},
{(const void*)w13726, "stamps.js:24 function"},
{(const void*)w13746, "stamps.js:51 grow"},
{(const void*)w13780, "bridges.js:5 dim2"},
{(const void*)w13786, "earth.js:8 mixc6"},
{(const void*)w13793, "earth.js:25 across2"},
{(const void*)w13852, "steam.js:4 function"},
{(const void*)w13965, "sites.js:71 turn"},
{(const void*)w14103, "stop.js:10 tar4"},
{(const void*)w14115, "backs.js:7 florida"},
{(const void*)f14237, "moon.js:94 y"},
{(const void*)f14241, "moon.js:97 V4"},
{(const void*)f14242, "moon.js:98 grow3"},
{(const void*)w14393, "moon.js:200 crowd"},
{(const void*)w14491, "meet.js:1 doors"},
{(const void*)w14508, "lineup.js:30 hold"},
{(const void*)w14511, "lineup.js:35 function"},
{(const void*)w14533, "storypeople.js:5 dim11"},
{(const void*)w14571, "wetland.js:6 function"},
{(const void*)w14600, "scene.js:48 function"},
{(const void*)w14754, "scene.js:224 function"},
{(const void*)w14811, "scene.js:282 function"},
{(const void*)w14878, "scene.js:379 market"},
{(const void*)w14891, "scene.js:397 want"},
{(const void*)w15019, "traffic.js:91 back"},
{(const void*)w15034, "traffic.js:125 back"},
{(const void*)w15045, "traffic.js:138 over"},
{(const void*)w15105, "traffic.js:259 back"},
{(const void*)w15109, "traffic.js:264 nose"},
{(const void*)w15147, "traffic.js:312 back"},
{(const void*)w15234, "traffic.js:471 back"},
{(const void*)w15268, "traffic.js:531 tyre"},
{(const void*)w15324, "traffic.js:632 regolith"},
{(const void*)f15455, "young.js:7 at15"},
{(const void*)w15541, "young.js:596 draw"},
{(const void*)w15572, "street.js:13 under9"},
{(const void*)w15637, "icons.js:5 sec3"},
{(const void*)w15643, "icons.js:13 on2"},
{(const void*)w15644, "icons.js:15 mir"},
{(const void*)w15722, "cars3.js:19 mesh2"},
{(const void*)w15737, "cars3.js:125 front"},
{(const void*)w15773, "cars3.js:456 draw"},
{(const void*)w15780, "cars2.js:61 dash"},
{(const void*)w15817, "cars2.js:429 dash"},
{(const void*)w15847, "hoods.js:7 swell"},
{(const void*)w16021, "mirror.js:11 get"},
{(const void*)f16111, "moonview.js:72 quad2"},
{(const void*)f16129, "folk.js:16 P15"},
{(const void*)w16157, "sunmap.js:25 function"},
{(const void*)w16181, "others.js:36 place"},
{(const void*)w16263, "view.js:25 trail"},
{(const void*)w16275, "view.js:54 function"},
{(const void*)w16280, "view.js:62 function"},
{(const void*)f16285, "view.js:70 now4"},
{(const void*)w16291, "view.js:73 function"},
{(const void*)w16376, "room.js:49 pillar"},
{(const void*)w16438, "eight.js:85 function"},
{(const void*)w16522, "cab.js:70 function"},
{(const void*)w16613, "scene.js:152 sweep"},
{(const void*)w16629, "scene.js:252 stroll"},
{(const void*)w16640, "scene.js:263 flatDrop"},
{(const void*)w16655, "scene.js:321 boxGoes"},
{(const void*)w16668, "scene.js:379 function"},
{(const void*)w16793, "crash.js:104 function"},
{(const void*)w16818, "ride.js:22 set8"},
{(const void*)w17125, "surroundlife.js:22 function"},
{(const void*)w17148, "surroundlife.js:46 function"},
{(const void*)w17183, "surroundlife.js:83 function"},
{(const void*)w17446, "surround.js:149 function"},
{(const void*)w17615, "station.js:137 recall"},
{(const void*)w17632, "station.js:155 function"},
{(const void*)w17653, "station.js:206 function"},
{(const void*)w17741, "announcer.js:67 function"},
{(const void*)w17766, "announcer.js:88 speaker"},
{(const void*)w17816, "stage.js:22 X"},
{(const void*)w17829, "stage.js:60 function"},
{(const void*)f17867, "stage.js:143 tube7"},
{(const void*)w17878, "stage.js:164 clock"},
{(const void*)w17906, "venue.js:50 seen"},
{(const void*)w17985, "venue.js:158 function"},
{(const void*)w18076, "tour.js:54 function"},
{(const void*)w18108, "tour.js:114 note2"},
{(const void*)w18211, "hello.js:33 up6"},
{(const void*)f18293, "rumble.js:17 on13"},
{(const void*)w18311, "story.js:24 moved"},
{(const void*)w18357, "story.js:115 tease"},
{(const void*)w18361, "story.js:122 act"},
{(const void*)w18366, "story.js:128 lines"},
{(const void*)w18428, "story.js:248 log"},
{(const void*)w18553, "story.js:445 with"},
{(const void*)w18640, "career.js:185 note"},
{(const void*)w18769, "career.js:464 function"},
{(const void*)w18773, "career.js:483 fit"},
{(const void*)w18894, "career.js:570 check"},
{(const void*)w18906, "career.js:584 runin"},
{(const void*)w18910, "career.js:590 repay"},
{(const void*)w18930, "career.js:613 function"},
{(const void*)w18997, "career.js:818 gapText"},
{(const void*)w19017, "career.js:913 shortly"},
{(const void*)w19192, "careerrun.js:16 settled"},
{(const void*)w19221, "careerrun.js:80 tune"},
{(const void*)w19361, "shopway.js:11 swing2"},
{(const void*)w19442, "shopollie.js:39 function"},
{(const void*)w19595, "shophome.js:1 idle"},
{(const void*)w19653, "shopdrive.js:67 function"},
{(const void*)w19705, "shophome.js:85 function"},
{(const void*)w19752, "shophome.js:130 function"},
{(const void*)w19780, "shophome.js:139 function"},
{(const void*)w19926, "shoppaint.js:5 S20"},
{(const void*)f20068, "shoplife.js:48 up6"},
{(const void*)w20084, "shoplife.js:56 function"},
{(const void*)g20110, "shopvoice.js:45 take"}, {(const void*)w20110, "shopvoice.js:45 take"},
{(const void*)w20193, "shop.js:39 function"},
{(const void*)w20287, "shopview.js:18 tick"},
{(const void*)w20325, "shopdeal.js:16 marks4"},
{(const void*)w20339, "shopdeal.js:42 function"},
{(const void*)w20340, "shopdeal.js:43 back"},
{(const void*)w20370, "shopdeal.js:104 round"},
{(const void*)w20449, "firstplaces.js:13 function"},
{(const void*)w20470, "firstplaces.js:57 function"},
{(const void*)w20600, "firstevening.js:143 function"},
{(const void*)w20803, "weekcard.js:68 function"},
{(const void*)w20836, "weekcard.js:102 function"},
{(const void*)w20851, "weekcard.js:113 prace"},
{(const void*)w20930, "weekcard.js:165 live"},
{(const void*)w21220, "storyart.js:157 now3"},
{(const void*)w21351, "storyart.js:213 bolts"},
{(const void*)w21398, "storyart.js:229 function"},
{(const void*)w21407, "storyart.js:231 function"},
{(const void*)w21487, "careerview.js:71 closed"},
{(const void*)w21518, "careerview.js:119 function"},
{(const void*)w21556, "careerview.js:165 function"},
{(const void*)w21558, "careerview.js:169 evening"},
{(const void*)w21563, "careerview.js:171 function"},
{(const void*)w21694, "main.js:41 bestKey"},
{(const void*)w21764, "main.js:242 function"},
{(const void*)w21843, "main.js:300 function"},
{(const void*)w21942, "main.js:393 function"},
{(const void*)w22048, "main.js:480 voices"},
{(const void*)w22106, "main.js:504 function"},
{(const void*)w22120, "main.js:542 lower"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
