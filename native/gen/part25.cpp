#include "game.hpp"
// function 271
Value w3(const Call& c) { (void)c;   const Value B13_7436 = c.fn->held_()[0];  Value v_7439 = c[0]; Value i_7440 = c[1]; 
return ({ const Value t41 = get(B13_7436, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7440), add(v_7439, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// h4 8562
Value f14(Value e_7527, Value seed2_7505, Value id_7506, Box* k_7521) { Globals& G = *now_; 
return ({ const Value t165[] = {seed2_7505, add(Value(960.0), e_7527), id_7506, k_7521->v}; call(G.hash_228, undefined, t165, uint32_t(4)); });
}
// function 8627
Value w22(const Call& c) { (void)c;     Value p_7576 = c[0]; Value q2_7577 = c[1]; 
return Value(({ Value t221 = get(p_7576, NM(7), SITE(144)); (num(t221) - num(get(q2_7577, NM(7), SITE(145)))); }));
}
// function 12801
Value w221(const Call& c) { (void)c;   const double mid5_9165 = num(c.fn->held_()[0]); const double o_9166 = num(c.fn->held_()[1]); const double b_9167 = num(c.fn->held_()[2]);  Value d_9180 = c[0]; 
return listed({Value((mid5_9165 + ((num(d_9180) * o_9166) * 0.56))), Value(b_9167), Value((o_9166 * 0.13)), Value(15.0)});
}
// at15 14882
Value w255(const Call& c) { (void)c;   const Value a2_9448 = c.fn->held_()[0]; const double d_9404 = num(c.fn->held_()[1]); const Value m3_9400 = c.fn->held_()[2];  Value q2_9452 = c[0]; Value h4_9453 = c[1]; 
return listed({({ Value t3575 = element(a2_9448, 0.0); add(t3575, Value(((d_9404 * num(q2_9452)) * num(m3_9400)))); }), Value(({ Value t3576 = element(a2_9448, 1.0); (num(t3576) - (num(h4_9453) * num(m3_9400))); }))});
}
// function 21233
Value w489(const Call& c) { (void)c;     Value e_10828 = c[0]; 
return get(e_10828, NM(444), SITE(4078));
}
// follow2 23336
Value f526(Value T5_11148, Value o_11149, Value dt_11150) { Globals& G = *now_; 
Value p_11151 = ({ const Value t7013[] = {o_11149}; call(G.partsOf_946, undefined, t7013, uint32_t(1)); }); double y_11152 = (-(num(({ const Value t7014 = get(T5_11148, NM(4), SITE(4786)); ({ const Value t7015[] = {get(o_11149, NM(77), SITE(4787)), get(o_11149, NM(53), SITE(4788)), get(o_11149, NM(139), SITE(4789))}; invoke(t7014, NM(133), SITE(4790), t7015, uint32_t(3)); }); })) - 30.0));
(void)({ Value t7025 = ({ const Value t7017 = o_11149; Value t7016 = get(t7017, NM(638), SITE(4791)); if (!truthy(t7016)) { t7016 = Value(object()); set(t7017, NM(638), t7016, SITE(4792)); } t7016; }); Value t7026 = get(o_11149, NM(77), SITE(4793)); Value t7027 = get(o_11149, NM(139), SITE(4794)); double t7028 = (0.28 * num((truthy(p_11151) ? get(element(p_11151, 0.0), NM(58), SITE(4795)) : get(o_11149, NM(58), SITE(4796))))); Value t7029 = ({ const Value t7018[] = {o_11149}; call(G.two2_806, undefined, t7018, uint32_t(1)); }); Value t7030 = ({ const Value t7022 = ({ Value t7020; t7020 = ({ const Value t7021 = p_11151; if (t7021.none()) goto L7019; element(t7021, 1.0); }); L7019: t7020; }); truthy(t7022) ? t7022 : null; }); f525(t7025, t7026, Value(y_11152), t7027, t7028, dt_11150, 0.0, Value(0.0), t7029, t7030, (truthy(({ const Value t7024[] = {o_11149}; call(G.two2_806, undefined, t7024, uint32_t(1)); })) ? ({ const Value t7023 = get(o_11149, NM(546), SITE(4797)); truthy(t7023) ? t7023 : Value(0.0); }) : null)); });
return get(o_11149, NM(638), SITE(4798));
}
// bodies 23341
Value f527(Value T5_11153, Value o_11154, Value out10_11155) { Globals& G = *now_; if (missing(out10_11155)) out10_11155 = Value(array()); 
(void)({ const double t7031 = 0.0; set(out10_11155, NM(54), Value(t7031), SITE(4799)); t7031; });
Value g_11156 = get(o_11154, NM(638), SITE(4800)); Value p_11157 = ({ const Value t7032[] = {o_11154}; call(G.partsOf_946, undefined, t7032, uint32_t(1)); }); double y_11158 = (-(num(({ const Value t7033 = get(T5_11153, NM(4), SITE(4801)); ({ const Value t7034[] = {get(o_11154, NM(77), SITE(4802)), get(o_11154, NM(53), SITE(4803)), get(o_11154, NM(139), SITE(4804))}; invoke(t7033, NM(133), SITE(4805), t7034, uint32_t(3)); }); })) - 30.0)); Value w_11159 = ({ const Value t7035[] = {o_11154}; call(G.halfOf_957, undefined, t7035, uint32_t(1)); });
if (!truthy(p_11157)) {
{
(void)({ const Value t7036 = out10_11155; ({ const Value t7037[] = {made(SHAPE(93), {get(o_11154, NM(77), SITE(4806)), Value(y_11158), (truthy(g_11156) ? get(g_11156, NM(632), SITE(4807)) : Value(0.0)), Value((num(get(o_11154, NM(58), SITE(4808))) / 2.0)), w_11159})}; invoke(t7036, NM(2), SITE(4809), t7037, uint32_t(1)); }); });
return out10_11155;
}
}
Value mid5_11160 = (less(lengthOf(p_11157, SITE(4815)), Value(1.0), 1) ? Value((({ Value t7040 = ({ Value t7039 = ({ Value t7038 = get(element(p_11157, 0.0), NM(53), SITE(4810)); add(t7038, Value((num(get(element(p_11157, 0.0), NM(58), SITE(4811))) / 2.0))); }); add(t7039, get(element(p_11157, 1.0), NM(53), SITE(4812))); }); (num(t7040) - (num(get(element(p_11157, 1.0), NM(58), SITE(4813))) / 2.0)); }) / 2.0)) : get(element(p_11157, 0.0), NM(53), SITE(4814)));
(void)({ const Value t7041 = p_11157; ({ const Value t7042[] = {Value(function(w528, "", 2, {out10_11155, o_11154, mid5_11160, Value(y_11158), g_11156, w_11159}, 2))}; invoke(t7041, NM(21), SITE(4816), t7042, uint32_t(1)); }); });
return out10_11155;
}
// ln 26861
Value f580(Value p_11593, double W9_11594, Value col_11595, Value line8_11573, Value c2_11569, Value w_11570) { Globals& G = *now_; if (missing(col_11595)) col_11595 = line8_11573; 
(void)({ const Value t8182 = col_11595; set(c2_11569, NM(173), t8182, SITE(5673)); t8182; });
(void)({ const Value t8184 = ({ const Value t8183[] = {Value(W9_11594), w_11570}; call(G.max2_1009, undefined, t8183, uint32_t(2)); }); set(c2_11569, NM(177), t8184, SITE(5674)); t8184; });
(void)({ const Value t8185 = c2_11569; invoke(t8185, NM(174), SITE(5675), nullptr, uint32_t(0)); });
(void)({ const Value t8186 = p_11593; ({ const Value t8187[] = {Value(function(w581, "", 2, {c2_11569}, 2))}; invoke(t8186, NM(21), SITE(5676), t8187, uint32_t(1)); }); });
(void)({ const Value t8188 = c2_11569; invoke(t8188, NM(178), SITE(5677), nullptr, uint32_t(0)); });
return undefined;
}
// slabPosts 31901
Value f835(Value B13_13010, Value T5_13011, Value S37_13012) { 
Value y_13013 = ({ const Value t13293 = S37_13012; ({ const Value t13294[] = {Value(11.8)}; invoke(t13293, NM(197), SITE(8621), t13294, uint32_t(1)); }); });
for (Walk t13295(get(S37_13012, NM(903), SITE(8622))); t13295.next();) { const Value t13296 = listOf(t13295.now()); Value x_13014 = element(t13296, 0.0); Value u_13015 = element(t13296, 1.0); Value q2_13016 = element(t13296, 2.0); Value w_13017 = element(t13296, 3.0);
{
if ((std::fabs((num(u_13015) - num(x_13014))) > 0.4)) {
{
(void)({ const Value t13297 = B13_13010; ({ const Value t13298[] = {listed({listed({Value((num(x_13014) - (num(w_13017) / 2.0))), Value(0.14)}), listed({Value((num(u_13015) - (num(w_13017) / 2.0))), y_13013}), listed({add(u_13015, Value((num(w_13017) / 2.0))), y_13013}), listed({add(x_13014, Value((num(w_13017) / 2.0))), Value(0.14)})}), ({ const Value t13299 = T5_13011; ({ const Value t13300[] = {q2_13016}; invoke(t13299, NM(663), SITE(8623), t13300, uint32_t(1)); }); })}; invoke(t13297, NM(293), SITE(8624), t13298, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t13301 = B13_13010; ({ const Value t13302[] = {listed({listed({Value((num(x_13014) - (num(w_13017) / 2.0))), Value(0.14)}), listed({Value((num(u_13015) - (num(w_13017) / 2.0))), y_13013}), listed({add(u_13015, Value((num(w_13017) / 2.0))), y_13013}), listed({add(x_13014, Value((num(w_13017) / 2.0))), Value(0.14)})}), ({ const Value t13303 = T5_13011; ({ const Value t13304[] = {q2_13016}; invoke(t13303, NM(663), SITE(8625), t13304, uint32_t(1)); }); })}; invoke(t13301, NM(293), SITE(8626), t13302, uint32_t(2)); }); });
if (truthy(get(S37_13012, NM(203), SITE(8627)))) {
(void)({ const Value t13305 = B13_13010; ({ const Value t13306[] = {Value((num(x_13014) - (num(w_13017) / 2.0))), Value(0.14), w_13017, element(get(S37_13012, NM(203), SITE(8628)), 1.0), ({ const Value t13307 = T5_13011; ({ const Value t13308[] = {element(get(S37_13012, NM(203), SITE(8629)), 0.0)}; invoke(t13307, NM(663), SITE(8630), t13308, uint32_t(1)); }); })}; invoke(t13305, NM(229), SITE(8631), t13306, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 33492
static Sleeper g968(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13644 = c[0]; 
Value v_13645 = (co_await Each{({ const Value t15086 = S37_13644; ({ const Value t15087[] = {made(SHAPE(219), {TX(988), TX(1002), Value((num(({ const Value t15088 = get(get(S37_13644, NM(956), SITE(9705)), NM(886), SITE(9706)); !t15088.none() ? t15088 : Value(0.0); })) - 5.0)), TX(1003), TX(1004)})}; invoke(t15086, NM(957), SITE(9707), t15087, uint32_t(1)); }); })});
if (!truthy(v_13645)) {
co_return undefined;
}
(void)({ const Value t15089 = S37_13644; ({ const Value t15090[] = {TX(1005), Value((-14.0)), v_13645}; invoke(t15089, NM(930), SITE(9708), t15090, uint32_t(3)); }); });
Value l_13646 = ({ const Value t15091[] = {S37_13644, listed({TX(1000), TX(765), TX(1000), TX(943)}), ({ const Value t15092 = S37_13644; ({ const Value t15093[] = {Value(3.0), Value(4.0)}; invoke(t15092, NM(946), SITE(9709), t15093, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group_1289, undefined, t15091, uint32_t(5)); });
(void)(co_await Each{({ const Value t15094 = S37_13644; ({ Arr* t15095 = array(1); spread(t15095, ({ const Value t15096 = l_13646; ({ const Value t15097[] = {Value(function(w969, "", 2, {v_13645, S37_13644}, 2))}; invoke(t15096, NM(16), SITE(9710), t15097, uint32_t(1)); }); })); const Value t15095r = invoke(t15094, NM(285), SITE(9711), t15095->a, uint32_t(t15095->n)); keep(t15095); t15095r; }); })});
(void)({ const Value t15098 = l_13646; ({ const Value t15099[] = {Value(function(w970, "", 1, {}, 2))}; invoke(t15098, NM(21), SITE(9712), t15099, uint32_t(1)); }); });
for (Walk t15100(l_13646); t15100.next();) { Value a2_13650 = t15100.now();
{
(void)(co_await Each{({ const Value t15101 = a2_13650; ({ const Value t15102[] = {({ const Value t15103 = S37_13644; ({ const Value t15104[] = {TX(1006), TX(511), TX(64)}; invoke(t15103, NM(946), SITE(9713), t15104, uint32_t(3)); }); }), ({ const Value t15105 = S37_13644; ({ const Value t15106[] = {Value(2.0), Value(3.0)}; invoke(t15105, NM(140), SITE(9714), t15106, uint32_t(2)); }); })}; invoke(t15101, NM(949), SITE(9715), t15102, uint32_t(2)); }); })});
(void)({ const Value t15107 = S37_13644; ({ const Value t15108[] = {TX(1007), Value((-24.0)), a2_13650}; invoke(t15107, NM(930), SITE(9716), t15108, uint32_t(3)); }); });
(void)({ const Value t15109 = TX(587); set(a2_13650, NM(57), t15109, SITE(9717)); t15109; });
(void)({ const Value t15112 = ({ const Value t15110 = S37_13644; ({ const Value t15111[] = {TX(394), TX(1008), TX(1009), TX(1010)}; invoke(t15110, NM(946), SITE(9718), t15111, uint32_t(4)); }); }); set(a2_13650, NM(165), t15112, SITE(9719)); t15112; });
(void)({ const Value t15113 = S37_13644; ({ const Value t15114[] = {({ const Value t15115 = Value(function(w971, "", 0, {a2_13650, S37_13644}, 0)); call(t15115, undefined, nullptr, uint32_t(0)); })}; invoke(t15113, NM(332), SITE(9720), t15114, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15116 = S37_13644; ({ const Value t15117[] = {Value(function(w972, "", 0, {S37_13644}, 2)), Value(40.0)}; invoke(t15116, NM(962), SITE(9721), t15117, uint32_t(2)); }); })});
(void)({ const Value t15118 = v_13645; invoke(t15118, NM(959), SITE(9722), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15119 = S37_13644; ({ const Value t15120[] = {Value(1.0)}; invoke(t15119, NM(881), SITE(9723), t15120, uint32_t(1)); }); })});
(void)({ const Value t15121 = v_13645; invoke(t15121, NM(960), SITE(9724), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 33769
Value w1023(const Call& c) { (void)c;     Value S37_13745 = c[0]; 
return ({ const Value t15714 = S37_13745; ({ const Value t15715[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t15714, NM(946), SITE(10119), t15715, uint32_t(4)); }); });
}
// function 33938
static Sleeper g1045(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13794 = c[0]; 
const Value t16024 = listOf(({ const Value t16023[] = {S37_13794, TX(727), Value(2.0)}; call(G.group_1289, undefined, t16023, uint32_t(3)); })); Value a2_13795 = element(t16024, 0.0); Value b_13796 = element(t16024, 1.0);
(void)(co_await Each{({ const Value t16025 = S37_13794; ({ const Value t16026[] = {({ const Value t16027 = a2_13795; ({ const Value t16028[] = {add(get(S37_13794, NM(7), SITE(10354)), Value(0.5)), get(S37_13794, NM(133), SITE(10355))}; invoke(t16027, NM(945), SITE(10356), t16028, uint32_t(2)); }); }), ({ const Value t16029 = b_13796; ({ const Value t16030[] = {Value((num(get(S37_13794, NM(7), SITE(10357))) - 0.5)), get(S37_13794, NM(133), SITE(10358))}; invoke(t16029, NM(945), SITE(10359), t16030, uint32_t(2)); }); })}; invoke(t16025, NM(285), SITE(10360), t16026, uint32_t(2)); }); })});
(void)({ const double t16031 = (-1.0); set(a2_13795, NM(139), Value(t16031), SITE(10361)); t16031; });
(void)({ const double t16032 = 1.0; set(b_13796, NM(139), Value(t16032), SITE(10362)); t16032; });
(void)(co_await Each{({ const Value t16033 = a2_13795; ({ const Value t16034[] = {TX(511), Value(2.0)}; invoke(t16033, NM(949), SITE(10363), t16034, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16035[] = {S37_13794, a2_13795, b_13796, Value(14.0)}; call(G.chat_6438, undefined, t16035, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16036 = S37_13794; ({ const Value t16037[] = {({ const Value t16038 = a2_13795; ({ const Value t16039[] = {Value(1.0)}; invoke(t16038, NM(951), SITE(10364), t16039, uint32_t(1)); }); }), ({ const Value t16040 = b_13796; ({ const Value t16041[] = {Value((-1.0))}; invoke(t16040, NM(951), SITE(10365), t16041, uint32_t(1)); }); })}; invoke(t16036, NM(285), SITE(10366), t16037, uint32_t(2)); }); })});
co_return undefined;
}
Value w1045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34104
Value w1079(const Call& c) { (void)c;     Value S37_13863 = c[0]; 
return ({ Obj* t16386 = object(3); copyInto(t16386, ({ const Value t16387 = S37_13863; ({ const Value t16388[] = {TX(762)}; invoke(t16387, NM(936), SITE(10615), t16388, uint32_t(1)); }); })); t16386->put(NM(98), Value(4.0)); t16386->put(NM(99), ({ const Value t16389 = S37_13863; ({ const Value t16390[] = {TX(885), TX(996), TX(884)}; invoke(t16389, NM(946), SITE(10616), t16390, uint32_t(3)); }); })); Value{t16386}; });
}
// function 34142
static Sleeper g1087(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13876 = c[0]; 
Value l_13877 = ({ const Value t16476[] = {S37_13876, Value(function(w1088, "", 1, {}, 2)), Value(4.0), TX(12), Value(0.8)}; call(G.group_1289, undefined, t16476, uint32_t(5)); }); Value d_13878 = ({ const Value t16477 = S37_13876; ({ const Value t16478[] = {({ Obj* t16479 = object(2); copyInto(t16479, ({ const Value t16480 = S37_13876; ({ const Value t16481[] = {TX(715)}; invoke(t16480, NM(936), SITE(10675), t16481, uint32_t(1)); }); })); t16479->put(NM(86), TX(757)); Value{t16479}; }), TX(9)}; invoke(t16477, NM(947), SITE(10676), t16478, uint32_t(2)); }); });
(void)({ const Value t16482 = TX(698); set(d_13878, NM(57), t16482, SITE(10677)); t16482; });
(void)(co_await Each{({ const Value t16483 = S37_13876; ({ Arr* t16484 = array(2); t16484->push(({ const Value t16485 = d_13878; ({ const Value t16486[] = {add(get(S37_13876, NM(7), SITE(10678)), Value(2.6)), get(S37_13876, NM(133), SITE(10679))}; invoke(t16485, NM(945), SITE(10680), t16486, uint32_t(2)); }); })); spread(t16484, ({ const Value t16487 = l_13877; ({ const Value t16488[] = {Value(function(w1089, "", 2, {S37_13876}, 2))}; invoke(t16487, NM(16), SITE(10681), t16488, uint32_t(1)); }); })); const Value t16484r = invoke(t16483, NM(285), SITE(10682), t16484->a, uint32_t(t16484->n)); keep(t16484); t16484r; }); })});
Value t_13879 = ({ const Value t16489 = S37_13876; ({ const Value t16490[] = {TX(1099), get(d_13878, NM(7), SITE(10683)), add(get(d_13878, NM(133), SITE(10684)), Value(0.05))}; invoke(t16489, NM(954), SITE(10685), t16490, uint32_t(3)); }); });
(void)({ const double t16491 = (-1.0); set(d_13878, NM(139), Value(t16491), SITE(10686)); t16491; });
(void)({ const Value t16493 = ({ const Value t16492 = TX(698); set(d_13878, NM(138), t16492, SITE(10687)); t16492; }); set(d_13878, NM(476), t16493, SITE(10688)); t16493; });
Value o_13880 = ({ const Value t16494 = S37_13876; ({ const Value t16495[] = {TX(917), d_13878, Value((-12.0))}; invoke(t16494, NM(964), SITE(10689), t16495, uint32_t(3)); }); });
{ Box* i_13884 = box(Value(0.0));
for (bool t16496 = false;; t16496 = true) { if (t16496) { i_13884 = box(i_13884->v); (i_13884->v = Value((num(i_13884->v) + 1.0)));
 } if (!less(i_13884->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t16497 = S37_13876; ({ Arr* t16498 = array(1); spread(t16498, ({ const Value t16499 = l_13877; ({ const Value t16500[] = {Value(function(w1090, "", 1, {Value(reinterpret_cast<uint64_t>(i_13884), 0)}, 2))}; invoke(t16499, NM(16), SITE(10690), t16500, uint32_t(1)); }); })); const Value t16498r = invoke(t16497, NM(285), SITE(10691), t16498->a, uint32_t(t16498->n)); keep(t16498); t16498r; }); })});
} }
(void)call(o_13880, undefined, nullptr, uint32_t(0));
(void)({ const double t16501 = 0.0; set(d_13878, NM(476), Value(t16501), SITE(10692)); t16501; });
(void)({ const Value t16502 = TX(65); set(d_13878, NM(138), t16502, SITE(10693)); t16502; });
(void)({ const bool t16503 = true; set(t_13879, NM(955), Value(t16503), SITE(10694)); t16503; });
(void)({ const Value t16504 = S37_13876; ({ const Value t16505[] = {TX(836), Value((-16.0)), element(l_13877, 1.0)}; invoke(t16504, NM(930), SITE(10695), t16505, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16506 = S37_13876; ({ Arr* t16507 = array(1); spread(t16507, ({ const Value t16508 = l_13877; ({ const Value t16509[] = {Value(function(w1091, "", 1, {}, 2))}; invoke(t16508, NM(16), SITE(10696), t16509, uint32_t(1)); }); })); const Value t16507r = invoke(t16506, NM(285), SITE(10697), t16507->a, uint32_t(t16507->n)); keep(t16507); t16507r; }); })});
(void)(co_await Each{({ const Value t16510 = S37_13876; ({ Arr* t16511 = array(2); t16511->push(({ const Value t16512 = d_13878; ({ const Value t16513[] = {Value(1.0)}; invoke(t16512, NM(951), SITE(10698), t16513, uint32_t(1)); }); })); spread(t16511, ({ const Value t16514 = l_13877; ({ const Value t16515[] = {Value(function(w1092, "", 1, {}, 2))}; invoke(t16514, NM(16), SITE(10699), t16515, uint32_t(1)); }); })); const Value t16511r = invoke(t16510, NM(285), SITE(10700), t16511->a, uint32_t(t16511->n)); keep(t16511); t16511r; }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 34493
Value f1144(Value P15_13999) { Globals& G = *now_; 
(void)({ const Value t17231[] = {TX(1123), Value(2.0), made(SHAPE(242), {G.NM_1290, TX(721), Value(1.0), TX(40)}), Value(function(w1145, "", 1, {}, 0))}; call(P15_13999, undefined, t17231, uint32_t(4)); });
(void)({ const Value t17232[] = {TX(1124), Value(2.0), made(SHAPE(243), {G.NM_1290, listed({TX(66), TX(712), TX(721)}), Value(5.0)}), Value(function(w1146, "", 1, {}, 0))}; call(P15_13999, undefined, t17232, uint32_t(4)); });
(void)({ const Value t17233[] = {TX(1125), Value(2.0), made(SHAPE(243), {G.NM_1290, listed({TX(66), TX(712), TX(721)}), Value(4.0)}), Value(function(w1153, "", 1, {}, 0))}; call(P15_13999, undefined, t17233, uint32_t(4)); });
(void)({ const Value t17234[] = {TX(1126), Value(2.0), made(SHAPE(243), {G.NM_1290, listed({TX(66), TX(721), TX(712)}), Value(4.0)}), Value(function(w1155, "", 1, {}, 0))}; call(P15_13999, undefined, t17234, uint32_t(4)); });
(void)({ const Value t17235[] = {TX(1127), Value(2.0), made(SHAPE(244), {G.NM_1290, listed({TX(66), TX(712), TX(721)}), Value(5.0), Value(function(w1163, "when", 1, {}, 2))}), Value(function(w1164, "", 1, {}, 0))}; call(P15_13999, undefined, t17235, uint32_t(4)); });
(void)({ const Value t17236[] = {TX(1128), Value(2.0), made(SHAPE(243), {G.NM_1290, listed({TX(721), TX(66), TX(712)}), Value(6.0)}), Value(function(w1165, "", 1, {}, 0))}; call(P15_13999, undefined, t17236, uint32_t(4)); });
(void)({ const Value t17237[] = {TX(1129), Value(2.0), made(SHAPE(243), {G.NM_1290, listed({TX(66), TX(712)}), Value(4.0)}), Value(function(w1167, "", 1, {}, 0))}; call(P15_13999, undefined, t17237, uint32_t(4)); });
(void)({ const Value t17238[] = {TX(1130), Value(2.0), made(SHAPE(243), {G.NM_1290, listed({TX(66), TX(721)}), Value(3.0)}), Value(function(w1168, "", 1, {}, 0))}; call(P15_13999, undefined, t17238, uint32_t(4)); });
(void)({ const Value t17239[] = {TX(1131), Value(2.0), made(SHAPE(243), {G.NM_1290, listed({TX(66), TX(721), TX(712)}), Value(7.0)}), Value(function(w1169, "", 1, {}, 0))}; call(P15_13999, undefined, t17239, uint32_t(4)); });
(void)({ const Value t17240[] = {TX(1132), Value(2.0), made(SHAPE(245), {G.NM_1290, TX(1133), Value(4.0), TX(40)}), Value(function(w1173, "", 1, {}, 0))}; call(P15_13999, undefined, t17240, uint32_t(4)); });
(void)({ const Value t17241[] = {TX(1134), Value(2.0), made(SHAPE(246), {G.NM_1290, listed({TX(721), TX(712), TX(66)}), Value(6.0), Value(false)}), Value(function(w1174, "", 1, {}, 0))}; call(P15_13999, undefined, t17241, uint32_t(4)); });
(void)({ const Value t17242[] = {TX(1135), Value(2.0), made(SHAPE(242), {G.NM_1290, TX(721), Value(1.0), TX(40)}), Value(function(w1175, "", 1, {}, 0))}; call(P15_13999, undefined, t17242, uint32_t(4)); });
(void)({ const Value t17243[] = {TX(1136), Value(2.0), made(SHAPE(247), {G.NM_1290, TX(721), Value(1.0), TX(40), Value(true)}), Value(function(w1176, "", 1, {}, 0))}; call(P15_13999, undefined, t17243, uint32_t(4)); });
(void)({ const Value t17244[] = {TX(1137), Value(2.0), made(SHAPE(242), {G.NM_1290, TX(721), Value(1.0), TX(40)}), Value(function(w1178, "", 1, {}, 0))}; call(P15_13999, undefined, t17244, uint32_t(4)); });
(void)({ const Value t17245[] = {TX(1138), Value(2.0), made(SHAPE(200), {listed({TX(34), TX(33)}), listed({TX(712), TX(721), TX(66)}), Value(5.0), Value(true)}), Value(function(w1179, "", 1, {}, 0))}; call(P15_13999, undefined, t17245, uint32_t(4)); });
(void)({ const Value t17246[] = {TX(1139), Value(2.0), made(SHAPE(248), {G.NM_1290, listed({TX(702), TX(66), TX(712)}), Value(4.0), Value(true)}), Value(function(w1185, "", 1, {}, 0))}; call(P15_13999, undefined, t17246, uint32_t(4)); });
(void)({ const Value t17247[] = {TX(1140), Value(2.0), made(SHAPE(243), {G.NM_1290, listed({TX(721), TX(66)}), Value(4.0)}), Value(function(w1188, "", 1, {}, 0))}; call(P15_13999, undefined, t17247, uint32_t(4)); });
(void)({ const Value t17248[] = {TX(1141), Value(2.0), made(SHAPE(249), {listed({TX(33), TX(35)}), listed({TX(66), TX(702), TX(712)}), Value(4.0), Value(true), Value(true)}), Value(function(w1189, "", 1, {}, 0))}; call(P15_13999, undefined, t17248, uint32_t(4)); });
(void)({ const Value t17249[] = {TX(1142), Value(3.0), made(SHAPE(250), {G.NM_1290, TX(66), Value(1.0), TX(40), TX(1143), Value(true)}), Value(function(w1197, "", 1, {}, 0))}; call(P15_13999, undefined, t17249, uint32_t(4)); });
(void)({ const Value t17250[] = {TX(1144), Value(3.0), made(SHAPE(250), {G.NM_1290, TX(721), Value(1.0), TX(40), TX(1143), Value(true)}), Value(function(w1217, "", 1, {}, 0))}; call(P15_13999, undefined, t17250, uint32_t(4)); });
(void)({ const Value t17251[] = {TX(1145), Value(3.0), made(SHAPE(251), {G.NM_1290, listed({TX(712), TX(721), TX(66)}), Value(6.0), TX(1146)}), Value(function(w1220, "", 1, {}, 0))}; call(P15_13999, undefined, t17251, uint32_t(4)); });
(void)({ const Value t17252[] = {TX(1147), Value(3.0), made(SHAPE(252), {G.NM_1290, TX(721), Value(1.0), TX(40), TX(1143)}), Value(function(w1221, "", 1, {}, 0))}; call(P15_13999, undefined, t17252, uint32_t(4)); });
(void)({ const Value t17253[] = {TX(1148), Value(3.0), made(SHAPE(252), {G.NM_1290, TX(66), Value(1.0), TX(40), TX(1143)}), Value(function(w1222, "", 1, {}, 0))}; call(P15_13999, undefined, t17253, uint32_t(4)); });
(void)({ const Value t17254[] = {TX(1149), Value(3.0), made(SHAPE(251), {G.NM_1290, listed({TX(721), TX(66), TX(712)}), Value(5.0), TX(1143)}), Value(function(w1224, "", 1, {}, 0))}; call(P15_13999, undefined, t17254, uint32_t(4)); });
(void)({ const Value t17255[] = {TX(1150), Value(3.0), made(SHAPE(251), {G.NM_1290, listed({TX(66), TX(721)}), Value(5.0), TX(1143)}), Value(function(w1225, "", 1, {}, 0))}; call(P15_13999, undefined, t17255, uint32_t(4)); });
(void)({ const Value t17256[] = {TX(1151), Value(3.0), made(SHAPE(252), {G.NM_1290, TX(742), Value(1.0), TX(40), TX(1143)}), Value(function(w1226, "", 1, {}, 0))}; call(P15_13999, undefined, t17256, uint32_t(4)); });
(void)({ const Value t17257[] = {TX(1152), Value(3.0), made(SHAPE(116), {listed({TX(57)}), listed({TX(66), TX(721)}), Value(6.0)}), Value(function(w1228, "", 1, {}, 0))}; call(P15_13999, undefined, t17257, uint32_t(4)); });
(void)({ const Value t17258[] = {TX(1153), Value(3.0), made(SHAPE(200), {listed({TX(57)}), listed({TX(721), TX(66)}), Value(7.0), Value(false)}), Value(function(w1233, "", 1, {}, 0))}; call(P15_13999, undefined, t17258, uint32_t(4)); });
(void)({ const Value t17259[] = {TX(1154), Value(3.0), made(SHAPE(137), {listed({TX(57)}), TX(742), Value(1.0)}), Value(function(w1241, "", 1, {}, 0))}; call(P15_13999, undefined, t17259, uint32_t(4)); });
(void)({ const Value t17260[] = {TX(1155), Value(3.0), made(SHAPE(253), {listed({TX(33)}), TX(66), Value(1.0), TX(40), Value(12.0)}), Value(function(w1248, "", 1, {}, 0))}; call(P15_13999, undefined, t17260, uint32_t(4)); });
(void)({ const Value t17261[] = {TX(1156), Value(3.0), made(SHAPE(116), {listed({TX(33)}), listed({TX(721), TX(66)}), Value(6.0)}), Value(function(w1252, "", 1, {}, 0))}; call(P15_13999, undefined, t17261, uint32_t(4)); });
(void)({ const Value t17262[] = {TX(1157), Value(3.0), made(SHAPE(116), {listed({TX(42), TX(34)}), listed({TX(702), TX(66), TX(712)}), Value(6.0)}), Value(function(w1254, "", 1, {}, 0))}; call(P15_13999, undefined, t17262, uint32_t(4)); });
(void)({ const Value t17263[] = {TX(1158), Value(3.0), made(SHAPE(116), {listed({TX(34), TX(35), TX(42), TX(57)}), listed({TX(721), TX(66)}), Value(7.0)}), Value(function(w1257, "", 1, {}, 0))}; call(P15_13999, undefined, t17263, uint32_t(4)); });
(void)({ const Value t17264[] = {TX(1159), Value(3.0), made(SHAPE(200), {listed({TX(74), TX(136)}), listed({TX(66), TX(721)}), Value(7.0), Value(false)}), Value(function(w1260, "", 1, {}, 0))}; call(P15_13999, undefined, t17264, uint32_t(4)); });
(void)({ const Value t17265[] = {TX(1160), Value(3.0), made(SHAPE(165), {listed({TX(74)}), TX(721), Value(1.0), TX(40)}), Value(function(w1266, "", 1, {}, 0))}; call(P15_13999, undefined, t17265, uint32_t(4)); });
(void)({ const Value t17266[] = {TX(1161), Value(3.0), made(SHAPE(137), {listed({TX(74)}), listed({TX(721), TX(702), TX(712)}), Value(1.0)}), Value(function(w1271, "", 1, {}, 0))}; call(P15_13999, undefined, t17266, uint32_t(4)); });
(void)({ const Value t17267[] = {TX(347), Value(3.0), made(SHAPE(254), {G.NM_1290, TX(721), Value(1.0), TX(1143), Value(true)}), Value(function(w1274, "", 1, {}, 0))}; call(P15_13999, undefined, t17267, uint32_t(4)); });
(void)({ const Value t17268[] = {TX(1162), Value(3.0), made(SHAPE(205), {listed({TX(59)}), listed({TX(721), TX(66)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1280, "", 1, {}, 0))}; call(P15_13999, undefined, t17268, uint32_t(4)); });
return undefined;
}
// function 38609
static Sleeper g1499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14966 = c.fn->held_()[0]; const Value b_14968 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23844 = S37_14966; ({ const Value t23845[] = {Value(1.6)}; invoke(t23844, NM(881), SITE(15541), t23845, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23846 = b_14968; ({ const Value t23847[] = {Value((-1.0))}; invoke(t23846, NM(951), SITE(15542), t23847, uint32_t(1)); }); })});
co_return undefined;
}
Value w1499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cast 42863
Value f1585(Value list5_15566, double W9_15567, double H6_15568, double s2_15569, double x02_15570, Value high4_15571) { Globals& G = *now_; 
Value out10_15572 = listed({({ const Value t25256[] = {Value((W9_15567 * H6_15568))}; construct(global(NM(528), SITE(16768)), t25256, uint32_t(1)); }), ({ const Value t25257[] = {Value((W9_15567 * H6_15568))}; construct(global(NM(528), SITE(16769)), t25257, uint32_t(1)); }), null, null});
for (Walk t25258(list5_15566); t25258.next();) { Value f3_15573 = t25258.now();
{
if (equal(get(f3_15573, NM(56), SITE(16770)), TX(1405))) {
{
(void)({ const Value t25259 = listed({get(f3_15573, NM(158), SITE(16771)), get(f3_15573, NM(213), SITE(16772))}); put(out10_15572, Value(3.0), t25259); t25259; });
continue;
}
}
if (!truthy(({ const Value t25260 = regex(TX(1406), ""); ({ const Value t25261[] = {get(f3_15573, NM(56), SITE(16773))}; invoke(t25260, NM(225), SITE(16774), t25261, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_15573, NM(56), SITE(16775)), TX(1407))) {
(void)({ const Value t25263 = out10_15572; const Value t25264 = Value(2.0); Value t25262 = element(t25263, t25264); if (!truthy(t25262)) { t25262 = ({ const Value t25265[] = {Value((W9_15567 * H6_15568))}; construct(global(NM(528), SITE(16776)), t25265, uint32_t(1)); }); put(t25263, t25264, t25262); } t25262; });
}
(void)f1578(f3_15573, W9_15567, H6_15568, s2_15569, x02_15570, high4_15571, element(out10_15572, ({ Value t25266 = made(SHAPE(314), {Value(0.0), Value(1.0), Value(2.0)}); element(t25266, get(f3_15573, NM(56), SITE(16777))); })));
}
}
for (Walk t25267(list5_15566); t25267.next();) { Value f3_15574 = t25267.now();
if ((equal(get(f3_15574, NM(56), SITE(16778)), TX(1408)) || equal(get(f3_15574, NM(56), SITE(16779)), TX(1409)))) {
for (Walk t25268(get(f3_15574, NM(261), SITE(16780))); t25268.next();) { Value L3_15575 = t25268.now();
{
if (less(lengthOf(L3_15575, SITE(16781)), Value(2.0), 0)) {
continue;
}
Value at15_15576 = listed({Value(0.0)});
{ double n3_15589 = 1.0;
for (; ({ double t25270 = n3_15589; less(Value(t25270), lengthOf(L3_15575, SITE(16782)), 0); }); (n3_15589 = (n3_15589 + 1.0))) {
(void)({ const Value t25271 = at15_15576; ({ const Value t25272[] = {({ Value t25276 = element(at15_15576, (n3_15589 - 1.0)); add(t25276, Value(({ double t25275 = ({ Value t25273 = element(element(L3_15575, n3_15589), 0.0); (num(t25273) - num(element(element(L3_15575, (n3_15589 - 1.0)), 0.0))); }); Jhypot(t25275, ({ Value t25274 = element(element(L3_15575, n3_15589), 1.0); (num(t25274) - num(element(element(L3_15575, (n3_15589 - 1.0)), 1.0))); })); }))); })}; invoke(t25271, NM(2), SITE(16783), t25272, uint32_t(1)); }); });
} }
Value all6_15577 = ({ const Value t25277 = element(at15_15576, (num(lengthOf(at15_15576, SITE(16784))) - 1.0)); truthy(t25277) ? t25277 : Value(1.0); }); Value R4_15578 = ({ Value t25278 = get(f3_15574, NM(213), SITE(16785)); add(t25278, get(f3_15574, NM(882), SITE(16786))); }); Value lx2_15579 = ({ const Value t25279 = L3_15575; ({ const Value t25280[] = {Value(function(w1586, "", 1, {}, 2))}; invoke(t25279, NM(16), SITE(16787), t25280, uint32_t(1)); }); }); Value ly2_15580 = ({ const Value t25281 = L3_15575; ({ const Value t25282[] = {Value(function(w1587, "", 1, {}, 2))}; invoke(t25281, NM(16), SITE(16788), t25282, uint32_t(1)); }); }); double bx2_15581 = Jmax(0.0, (std::floor((((num(({ const Value t25283 = global(NM(14), SITE(16789)); ({ Arr* t25284 = array(1); spread(t25284, lx2_15579); const Value t25284r = invoke(t25283, NM(302), SITE(16790), t25284->a, uint32_t(t25284->n)); keep(t25284); t25284r; }); })) - num(R4_15578)) - x02_15570) * s2_15569)) - 1.0)); double by3_15582 = Jmax(0.0, (std::floor((((num(high4_15571) - num(({ const Value t25285 = global(NM(14), SITE(16791)); ({ Arr* t25286 = array(1); spread(t25286, ly2_15580); const Value t25286r = invoke(t25285, NM(303), SITE(16792), t25286->a, uint32_t(t25286->n)); keep(t25286); t25286r; }); }))) - num(R4_15578)) * s2_15569)) - 1.0)); double bw_15583 = (Jmin(W9_15567, (std::ceil(((num(add(({ const Value t25287 = global(NM(14), SITE(16793)); ({ Arr* t25288 = array(1); spread(t25288, lx2_15579); const Value t25288r = invoke(t25287, NM(303), SITE(16794), t25288->a, uint32_t(t25288->n)); keep(t25288); t25288r; }); }), R4_15578)) - x02_15570) * s2_15569)) + 2.0)) - bx2_15581); double bh_15584 = (Jmin(H6_15568, (std::ceil((num(add(Value((num(high4_15571) - num(({ const Value t25289 = global(NM(14), SITE(16795)); ({ Arr* t25290 = array(1); spread(t25290, ly2_15580); const Value t25290r = invoke(t25289, NM(302), SITE(16796), t25290->a, uint32_t(t25290->n)); keep(t25290); t25290r; }); })))), R4_15578)) * s2_15569)) + 2.0)) - by3_15582);
if (!((bw_15583 > 0.0) && (bh_15584 > 0.0))) {
continue;
}
Value DM_15585 = ({ const Value t25292 = ({ const Value t25291[] = {Value((bw_15583 * bh_15584))}; construct(global(NM(440), SITE(16797)), t25291, uint32_t(1)); }); ({ const Value t25293[] = {Value((-1.0))}; invoke(t25292, NM(176), SITE(16798), t25293, uint32_t(1)); }); }); Value DS_15586 = ({ const Value t25294[] = {Value((bw_15583 * bh_15584))}; construct(global(NM(1057), SITE(16799)), t25294, uint32_t(1)); }); Value DU_15587 = ({ const Value t25295[] = {Value((bw_15583 * bh_15584))}; construct(global(NM(440), SITE(16800)), t25295, uint32_t(1)); });
{ double n3_15592 = 1.0;
for (; ({ double t25297 = n3_15592; less(Value(t25297), lengthOf(L3_15575, SITE(16801)), 0); }); (n3_15592 = (n3_15592 + 1.0))) {
{
const Value t25298 = listOf(element(L3_15575, (n3_15592 - 1.0))); Value a2_15593 = element(t25298, 0.0); Value b_15594 = element(t25298, 1.0); const Value t25299 = listOf(element(L3_15575, n3_15592)); Value c2_15595 = element(t25299, 0.0); Value d_15596 = element(t25299, 1.0); double ux_15597 = (num(c2_15595) - num(a2_15593)); double uy_15598 = (num(d_15596) - num(b_15594)); double l2_15599 = ((ux_15597 * ux_15597) + (uy_15598 * uy_15598));
if ((l2_15599 < 0.000001)) {
continue;
}
double X02_15600 = Jmax(0.0, std::floor((((Jmin(num(a2_15593), num(c2_15595)) - num(R4_15578)) - x02_15570) * s2_15569))); double X12_15601 = Jmin((W9_15567 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_15593), num(c2_15595))), R4_15578)) - x02_15570) * s2_15569))); double Y02_15602 = Jmax(0.0, std::floor((((num(high4_15571) - Jmax(num(b_15594), num(d_15596))) - num(R4_15578)) * s2_15569))); double Y12_15603 = Jmin((H6_15568 - 1.0), std::ceil((num(add(Value((num(high4_15571) - Jmin(num(b_15594), num(d_15596)))), R4_15578)) * s2_15569)));
{ double Y_15604 = Y02_15602;
for (; (Y_15604 <= Y12_15603); (Y_15604 = (Y_15604 + 1.0))) {
{ double X_15605 = X02_15600;
for (; (X_15605 <= X12_15601); (X_15605 = (X_15605 + 1.0))) {
{
double x_15606 = (x02_15570 + (X_15605 / s2_15569)); double y_15607 = (num(high4_15571) - (Y_15604 / s2_15569)); double t0_15608 = (({ double t25302 = ((x_15606 - num(a2_15593)) * ux_15597); (t25302 + ((y_15607 - num(b_15594)) * uy_15598)); }) / l2_15599); double t_15609 = ((t0_15608 < 0.0) ? 0.0 : ((t0_15608 > 1.0) ? 1.0 : t0_15608)); double dx_15610 = ((x_15606 - num(a2_15593)) - (ux_15597 * t_15609)); double dy_15611 = ((y_15607 - num(b_15594)) - (uy_15598 * t_15609)); double m3_15612 = ((dx_15610 * dx_15610) + (dy_15611 * dy_15611));
if ((m3_15612 > (num(R4_15578) * num(R4_15578)))) {
continue;
}
double o_15613 = (({ double t25303 = ((Y_15604 - by3_15582) * bw_15583); (t25303 + X_15605); }) - bx2_15581); Value q2_15614 = element(DM_15585, o_15613);
if ((less(q2_15614, Value(0.0), 3) && less(q2_15614, Value(m3_15612), 2))) {
continue;
}
bool past_15615 = (((t0_15608 < 0.0) && (n3_15592 == 1.0)) || ((t0_15608 > 1.0) && ({ double t25304 = n3_15592; (t25304 == (num(lengthOf(L3_15575, SITE(16802))) - 1.0)); })));
(void)({ const double t25305 = m3_15612; put(DM_15585, Value(o_15613), Value(t25305)); t25305; });
(void)({ const double t25306 = (past_15615 ? 0.0 : (((((dy_15611 * ux_15597) - (dx_15610 * uy_15598)) / std::sqrt(l2_15599)) < 0.0) ? 1.0 : (-1.0))); put(DS_15586, Value(o_15613), Value(t25306)); t25306; });
(void)({ const double t25307 = (num(add(element(at15_15576, (n3_15592 - 1.0)), Value((t_15609 * std::sqrt(l2_15599))))) / num(all6_15577)); put(DU_15587, Value(o_15613), Value(t25307)); t25307; });
}
} }
} }
}
} }
Value to_15588 = element(out10_15572, (equal(get(f3_15574, NM(56), SITE(16803)), TX(1408)) ? 0.0 : 1.0));
{ double k_15616 = 0.0;
for (; ({ double t25309 = k_15616; less(Value(t25309), lengthOf(DM_15585, SITE(16804)), 0); }); (k_15616 = (k_15616 + 1.0))) {
{
Value m3_15617 = element(DM_15585, k_15616); Value side7_15618 = element(DS_15586, k_15616); Value u_15619 = element(DU_15587, k_15616);
if ((less(m3_15617, Value(0.0), 0) || !truthy(side7_15618))) {
continue;
}
double o_15620 = (({ double t25310 = ((double(i32((k_15616 / bw_15583)) | i32(0.0)) + by3_15582) * W9_15567); (t25310 + Jmod(k_15616, bw_15583)); }) + bx2_15581); double e_15621 = (std::sqrt(num(m3_15617)) * num(side7_15618)); double on13_15622 = ({ double t25319 = ({ double t25316 = ({ Value t25314 = ({ const Value t25311[] = {Value(({ double t25312 = (e_15621 + (num(get(f3_15574, NM(882), SITE(16805))) / 2.0)); (t25312 / num(get(f3_15574, NM(882), SITE(16806)))); }))}; call(G.ease4_1416, undefined, t25311, uint32_t(1)); }); (num(t25314) * (1.0 - num(({ const Value t25313[] = {Value((e_15621 / num(get(f3_15574, NM(213), SITE(16807)))))}; call(G.ease4_1416, undefined, t25313, uint32_t(1)); })))); }); (t25316 * num((less(get(f3_15574, NM(120), SITE(16809)), Value(0.0), 1) ? ({ const Value t25315[] = {Value((num(u_15619) / num(get(f3_15574, NM(120), SITE(16808)))))}; call(G.ease4_1416, undefined, t25315, uint32_t(1)); }) : Value(1.0)))); }); (t25319 * num((less(get(f3_15574, NM(121), SITE(16811)), Value(0.0), 1) ? ({ const Value t25317[] = {Value(({ double t25318 = (1.0 - num(u_15619)); (t25318 / num(get(f3_15574, NM(121), SITE(16810)))); }))}; call(G.ease4_1416, undefined, t25317, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t25321 = (1.0 - ({ double t25320 = (1.0 - num(element(to_15588, o_15620))); (t25320 * (1.0 - (num(get(f3_15574, NM(158), SITE(16812))) * on13_15622))); })); put(to_15588, Value(o_15620), Value(t25321)); t25321; });
}
} }
}
}
}
}
return out10_15572;
}
// function 43076
Value w1598(const Call& c) { (void)c;   const double x02_15642 = num(c.fn->held_()[0]); const double cm_15646 = num(c.fn->held_()[1]); const double W9_15644 = num(c.fn->held_()[2]);  const Value t25599 = listOf(c[0]); Value wx_15717 = element(t25599, 0.0); Value r_15718 = element(t25599, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_15717) - num(r_15718)) - 45.0) - x02_15642) / cm_15646)))), Value(Jmin(W9_15644, std::ceil(((num(add(add(wx_15717, r_15718), Value(45.0))) - x02_15642) / cm_15646))))});
}
// f3 46329
Value f1636(Value s2_16102, Value r_16103, Value w_16104) { 
double c2_16105 = std::cos(num(get(s2_16102, NM(147), SITE(17389)))); double d_16106 = std::sin(num(get(s2_16102, NM(147), SITE(17390))));
return listed({Value(({ double t26294 = (num(r_16103) * c2_16105); (t26294 - (num(w_16104) * d_16106)); })), Value(({ double t26295 = (num(r_16103) * d_16106); (t26295 + (num(w_16104) * c2_16105)); }))});
}
// lay3 46889
Value f1699(Value m3_16473, double f3_16474, Value ctx_16370, Value base10_16398, Value o_16375, Value P15_16387, Value sun_16392, Value lum2_16391) { Globals& G = *now_; 
(void)({ const Value t27132 = ctx_16370; invoke(t27132, NM(31), SITE(17992), nullptr, uint32_t(0)); });
(void)({ const Value t27133 = TX(1544); set(ctx_16370, NM(1137), t27133, SITE(17993)); t27133; });
(void)({ const Value t27134 = ctx_16370; ({ const Value t27135[] = {Value(1.0), Value((-1.0))}; invoke(t27134, NM(170), SITE(17994), t27135, uint32_t(2)); }); });
(void)({ const double t27136 = (num(base10_16398) * f3_16474); set(ctx_16370, NM(45), Value(t27136), SITE(17995)); t27136; });
(void)({ const Value t27137 = ctx_16370; ({ const Value t27138[] = {(truthy(({ const Value t27141 = get(o_16375, NM(1064), SITE(17999)); !truthy(t27141) ? t27141 : Value(!truthy(get(P15_16387, NM(1136), SITE(18000)))); })) ? ({ const Value t27139[] = {get(m3_16473, NM(330), SITE(17996)), ({ const Value t27140[] = {get(P15_16387, NM(154), SITE(17997)), TX(1545), Value(0.86)}; call(G.mix5_1502, undefined, t27140, uint32_t(3)); })}; call(G.tinted_1487, undefined, t27139, uint32_t(2)); }) : get(m3_16473, NM(330), SITE(17998))), get(m3_16473, NM(7), SITE(18001)), Value((-num(get(m3_16473, NM(8), SITE(18002))))), get(m3_16473, NM(4), SITE(18003)), get(m3_16473, NM(197), SITE(18004))}; invoke(t27137, NM(46), SITE(18005), t27138, uint32_t(5)); }); });
(void)({ const double t27145 = ({ double t27144 = ({ double t27143 = (num(base10_16398) * f3_16474); (t27143 * Jmin(1.0, (num(({ const Value t27142[] = {sun_16392}; call(G.lumOf_1514, undefined, t27142, uint32_t(1)); })) * 1.05))); }); (t27144 * (truthy(get(P15_16387, NM(1136), SITE(18006))) ? 0.45 : 1.0)); }); set(ctx_16370, NM(45), Value(t27145), SITE(18007)); t27145; });
(void)({ const Value t27146 = ctx_16370; ({ const Value t27147[] = {(truthy(({ const Value t27152 = ({ const Value t27151 = ({ const Value t27150 = get(o_16375, NM(1064), SITE(18011)); !truthy(t27150) ? t27150 : Value(less(lum2_16391, Value(0.06), 3)); }); !truthy(t27151) ? t27151 : Value(less(lum2_16391, Value(0.8), 0)); }); !truthy(t27152) ? t27152 : Value(!truthy(get(P15_16387, NM(1071), SITE(18012)))); })) ? ({ const Value t27148[] = {get(m3_16473, NM(286), SITE(18008)), ({ const Value t27149[] = {get(P15_16387, NM(154), SITE(18009))}; call(G.vivid_1512, undefined, t27149, uint32_t(1)); })}; call(G.tinted_1487, undefined, t27148, uint32_t(2)); }) : get(m3_16473, NM(286), SITE(18010))), get(m3_16473, NM(7), SITE(18013)), Value((-num(get(m3_16473, NM(8), SITE(18014))))), get(m3_16473, NM(4), SITE(18015)), get(m3_16473, NM(197), SITE(18016))}; invoke(t27146, NM(46), SITE(18017), t27147, uint32_t(5)); }); });
if (truthy(get(m3_16473, NM(1056), SITE(18018)))) {
(void)({ const Value t27153 = ctx_16370; ({ const Value t27154[] = {get(m3_16473, NM(1056), SITE(18019)), get(m3_16473, NM(7), SITE(18020)), Value((-num(get(m3_16473, NM(8), SITE(18021))))), get(m3_16473, NM(4), SITE(18022)), get(m3_16473, NM(197), SITE(18023))}; invoke(t27153, NM(46), SITE(18024), t27154, uint32_t(5)); }); });
}
(void)({ const Value t27155 = ctx_16370; invoke(t27155, NM(38), SITE(18025), nullptr, uint32_t(0)); });
return undefined;
}
// seam 47008
Value f1705(Value q2_16521, double w_16522, double al_16523, Value lit7_16405, Value lum2_16391, Value ctx_16370, Value o_16375, double u_16396, Value base10_16398, Value topL_16401, Value footL_16402, Value fill_16390, Value d_16377) { 
if ((!truthy(q2_16521) || !truthy(lengthOf(lit7_16405, SITE(18146))))) {
return undefined;
}
(void)({ const Value t27310 = (less(lum2_16391, Value(0.1), 0) ? TX(1545) : TX(1549)); set(ctx_16370, NM(173), t27310, SITE(18147)); t27310; });
(void)f1687(Value(w_16522), Value((al_16523 * 0.85)), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27311 = ctx_16370; ({ const Value t27312[] = {q2_16521}; invoke(t27311, NM(178), SITE(18148), t27312, uint32_t(1)); }); });
if (!truthy(({ const Value t27313 = get(o_16375, NM(1064), SITE(18149)); !truthy(t27313) ? t27313 : Value((w_16522 > 1.3)); }))) {
(void)f1704(q2_16521, (w_16522 * 0.8), (al_16523 * 0.38), 0.0, lit7_16405, ctx_16370, u_16396, topL_16401, footL_16402, lum2_16391, fill_16390, d_16377, base10_16398);
}
return undefined;
}
// crease 47015
Value f1706(Value q2_16524, double al_16525, Value lit7_16405, Value ctx_16370, Value lum2_16391, double u_16396, Value base10_16398, Value topL_16401, Value footL_16402, Value fill_16390, Value d_16377) { 
if ((!truthy(q2_16524) || !truthy(lengthOf(lit7_16405, SITE(18150))))) {
return undefined;
}
(void)({ const Value t27314 = TX(1550); set(ctx_16370, NM(173), t27314, SITE(18151)); t27314; });
(void)f1687(Value(1.0), Value((al_16525 * 0.8)), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27315 = ctx_16370; ({ const Value t27316[] = {q2_16524}; invoke(t27315, NM(178), SITE(18152), t27316, uint32_t(1)); }); });
(void)f1704(q2_16524, 0.9, (al_16525 * (less(lum2_16391, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit7_16405, ctx_16370, u_16396, topL_16401, footL_16402, lum2_16391, fill_16390, d_16377, base10_16398);
return undefined;
}
// turned3 47443
Value f1722(double x2_16623, double y2_16624, double r_16625, Value L3_16626, Value ctx_16370, Value tone3_16388) { 
Value z_16627 = ({ const Value t27927 = ctx_16370; ({ const Value t27928[] = {Value(x2_16623), Value(y2_16624), Value(0.0), Value(x2_16623), Value(y2_16624), Value(r_16625)}; invoke(t27927, NM(42), SITE(18617), t27928, uint32_t(6)); }); });
(void)({ const Value t27929 = L3_16626; ({ const Value t27930[] = {Value(function(w1723, "", 1, {z_16627, tone3_16388}, 2))}; invoke(t27929, NM(21), SITE(18618), t27930, uint32_t(1)); }); });
return z_16627;
}
// star 53996
Value f1822(Value p_17859, Value s2_17860) { Globals& G = *now_; if (missing(s2_17860)) s2_17860 = Value(object()); 
Value R4_17861 = ({ const Value t30241[] = {Value(17.0)}; call(G.rng_1750, undefined, t30241, uint32_t(1)); }); Value steel_17862 = ({ const Value t30242 = p_17859; ({ const Value t30243[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1707)}), listed({Value(0.4), TX(1708)}), listed({Value(1.0), TX(1709)})}; invoke(t30242, NM(251), SITE(19880), t30243, uint32_t(7)); }); });
{ Box* q2_17863 = box(Value(0.0));
for (bool t30244 = false;; t30244 = true) { if (t30244) { q2_17863 = box(q2_17863->v); (q2_17863->v = Value((num(q2_17863->v) + 1.0)));
 } if (!less(q2_17863->v, Value(9.0), 0)) break;
(void)({ const Value t30245 = p_17859; ({ const Value t30246[] = {Value(0.0), Value(0.0), Value(function(w1823, "", 1, {Value(reinterpret_cast<uint64_t>(q2_17863), 0), steel_17862, s2_17860, R4_17861}, 2)), Value((({ Value t30247 = q2_17863->v; (num(t30247) * num(G.TAU30_1748)); }) / 9.0))}; invoke(t30245, NM(447), SITE(19881), t30246, uint32_t(4)); }); });
} }
(void)({ const Value t30248 = p_17859; ({ const Value t30249[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t30250 = p_17859; ({ const Value t30251[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1710)}), listed({Value(1.0), TX(1707)})}; invoke(t30250, NM(251), SITE(19882), t30251, uint32_t(6)); }); })}; invoke(t30248, NM(137), SITE(19883), t30249, uint32_t(4)); }); });
(void)({ const Value t30252 = p_17859; ({ const Value t30253[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1711), Value(0.013)}; invoke(t30252, NM(137), SITE(19884), t30253, uint32_t(6)); }); });
{ Box* n3_17872 = box(Value(0.0));
for (bool t30254 = false;; t30254 = true) { if (t30254) { n3_17872 = box(n3_17872->v); (n3_17872->v = Value((num(n3_17872->v) + 1.0)));
 } if (!less(n3_17872->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_17872->v), 9.0) > 3.0) || less(n3_17872->v, Value(9.0), 1))) {
(void)({ const Value t30255 = p_17859; ({ const Value t30256[] = {({ const Value t30258 = ({ const Value t30257[] = {Value(0.011)}; call(G.hex2_1756, undefined, t30257, uint32_t(1)); }); ({ const Value t30259[] = {Value(function(w1824, "", 1, {Value(reinterpret_cast<uint64_t>(n3_17872), 0)}, 2))}; invoke(t30258, NM(16), SITE(19885), t30259, uint32_t(1)); }); }), TX(1712), G.INK5_1749, Value(0.002)}; invoke(t30255, NM(236), SITE(19886), t30256, uint32_t(4)); }); });
}
} }
(void)({ const Value t30260[] = {p_17859, ({ const Value t30261 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t30262[] = {Value(function(w1825, "", 1, {}, 2))}; invoke(t30261, NM(16), SITE(19887), t30262, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1757, undefined, t30260, uint32_t(3)); });
(void)({ const Value t30263 = p_17859; ({ const Value t30264[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t30265 = p_17859; ({ const Value t30266[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1713)}), listed({Value(1.0), TX(1714)})}; invoke(t30265, NM(251), SITE(19888), t30266, uint32_t(6)); }); })}; invoke(t30263, NM(137), SITE(19889), t30264, uint32_t(4)); }); });
{ double n3_17877 = 0.0;
for (; (n3_17877 < 12.0); (n3_17877 = (n3_17877 + 1.0))) {
{
double a2_17878 = ({ Value t30268 = call(R4_17861, undefined, nullptr, uint32_t(0)); (num(t30268) * num(G.TAU30_1748)); });
(void)({ const Value t30269 = p_17859; ({ const Value t30270[] = {listed({listed({Value((std::cos(a2_17878) * 0.165)), Value((std::sin(a2_17878) * 0.165))}), listed({Value((std::cos((a2_17878 + 0.1)) * (0.18 + (num(call(R4_17861, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_17878 + 0.1)) * (0.18 + (num(call(R4_17861, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1715), Value(0.003)}; invoke(t30269, NM(198), SITE(19890), t30270, uint32_t(3)); }); });
}
} }
(void)({ const Value t30271 = p_17859; ({ const Value t30272[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1716), Value(0.0), Value(0.01)}; invoke(t30271, NM(152), SITE(19891), t30272, uint32_t(7)); }); });
(void)({ const Value t30273 = p_17859; ({ const Value t30274[] = {TX(1717), Value(0.0), TX(1716), Value(0.009)}; invoke(t30273, NM(232), SITE(19892), t30274, uint32_t(4)); }); });
if ((({ Value t30275 = get(p_17859, NM(158), SITE(19893)); (num(t30275) * num(get(G.Pen2_1684, NM(133), SITE(19894)))); }) > 190.0)) {
(void)({ const Value t30276 = p_17859; ({ const Value t30277[] = {TX(1718), Value(0.0), Value((-0.124)), Value(0.04), TX(1719), TX(11), Value(600.0)}; invoke(t30276, NM(147), SITE(19895), t30277, uint32_t(7)); }); });
}
(void)({ const Value t30278 = p_17859; ({ const Value t30279[] = {Value(0.0), Value(0.0), Value(function(w1826, "", 1, {}, 2)), Value((-0.3))}; invoke(t30278, NM(447), SITE(19896), t30279, uint32_t(4)); }); });
if (!equal(get(s2_17860, NM(1300), SITE(19897)), Value(0.0))) {
{
(void)({ const Value t30280 = p_17859; ({ const Value t30281[] = {Value(0.3), Value((-0.42)), Value(function(w1827, "", 1, {}, 2)), Value((-0.35))}; invoke(t30280, NM(447), SITE(19898), t30281, uint32_t(4)); }); });
(void)({ const Value t30282 = p_17859; ({ const Value t30283[] = {Value((-0.235)), Value((-0.5)), Value(function(w1828, "", 1, {}, 2)), Value(0.5)}; invoke(t30282, NM(447), SITE(19899), t30283, uint32_t(4)); }); });
(void)({ const Value t30284 = p_17859; ({ const Value t30285[] = {Value(0.13), Value((-0.6)), Value(function(w1829, "", 1, {}, 2)), Value((-0.3))}; invoke(t30284, NM(447), SITE(19900), t30285, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1822(const Call& c) { (void)c;  return Value(f1822(c[0], c[1])); }
// pt 54437
Value f1852(Value X_18006, Value v_18007, Value PX_17954, Value z_17960, Value m3_17961, Value PY_17955, Value world_17956) { 
return listed({({ const Value t30837[] = {X_18006, z_17960}; call(PX_17954, undefined, t30837, uint32_t(2)); }), Value(({ Value t30838 = f1843(X_18006, PY_17955, world_17956, z_17960); (num(t30838) - (num(v_18007) * num(m3_17961))); }))});
}
// function 55201
Value w1921(const Call& c) { (void)c;   const Value z_18520 = c.fn->held_()[0];  Value X_18522 = c[0]; 
return add(z_18520, Value(0.16));
}
// function 55457
Value w1986(const Call& c) { (void)c;   const Value c2_18756 = c.fn->held_()[0]; const Value PX_18757 = c.fn->held_()[1]; const double X_18765 = num(c.fn->held_()[2]); const double z_18766 = num(c.fn->held_()[3]); const Value PY_18758 = c.fn->held_()[4]; const Value H6_18762 = c.fn->held_()[5];  const Value t31822 = listOf(c[0]); Value a2_18768 = element(t31822, 0.0); Value b_18769 = element(t31822, 1.0); Value k_18770 = c[1]; 
return ({ const Value t31823 = c2_18756; const Value t31824 = element(t31823, (truthy(k_18770) ? TX(106) : TX(107))); ({ const Value t31825[] = {({ const Value t31826[] = {add(Value(X_18765), a2_18768), add(Value(z_18766), b_18769)}; call(PX_18757, undefined, t31826, uint32_t(2)); }), ({ const Value t31827[] = {({ const Value t31828[] = {add(Value(X_18765), a2_18768)}; call(H6_18762, undefined, t31828, uint32_t(1)); }), add(Value(z_18766), b_18769)}; call(PY_18758, undefined, t31827, uint32_t(2)); })}; call(t31824, t31823, t31825, uint32_t(2)); }); });
}
// one9 55465
Value f1988(Value X02_18783, Value X12_18784, Value z0_18785, Value z1_18786, Value c2_18774, Value PX_18775, Value PY_18776, Value H6_18781) { 
(void)({ const Value t31867 = c2_18774; ({ const Value t31868[] = {({ const Value t31869[] = {X02_18783, z0_18785}; call(PX_18775, undefined, t31869, uint32_t(2)); }), ({ const Value t31870[] = {({ const Value t31871[] = {X02_18783}; call(H6_18781, undefined, t31871, uint32_t(1)); }), z0_18785}; call(PY_18776, undefined, t31870, uint32_t(2)); })}; invoke(t31867, NM(181), SITE(20856), t31868, uint32_t(2)); }); });
(void)({ const Value t31872 = c2_18774; ({ const Value t31873[] = {({ const Value t31874[] = {X12_18784, z0_18785}; call(PX_18775, undefined, t31874, uint32_t(2)); }), ({ const Value t31875[] = {({ const Value t31876[] = {X12_18784}; call(H6_18781, undefined, t31876, uint32_t(1)); }), z0_18785}; call(PY_18776, undefined, t31875, uint32_t(2)); })}; invoke(t31872, NM(180), SITE(20857), t31873, uint32_t(2)); }); });
(void)({ const Value t31877 = c2_18774; ({ const Value t31878[] = {({ const Value t31879[] = {X12_18784, z1_18786}; call(PX_18775, undefined, t31879, uint32_t(2)); }), ({ const Value t31880[] = {({ const Value t31881[] = {X12_18784}; call(H6_18781, undefined, t31881, uint32_t(1)); }), z1_18786}; call(PY_18776, undefined, t31880, uint32_t(2)); })}; invoke(t31877, NM(180), SITE(20858), t31878, uint32_t(2)); }); });
(void)({ const Value t31882 = c2_18774; ({ const Value t31883[] = {({ const Value t31884[] = {X02_18783, z1_18786}; call(PX_18775, undefined, t31884, uint32_t(2)); }), ({ const Value t31885[] = {({ const Value t31886[] = {X02_18783}; call(H6_18781, undefined, t31886, uint32_t(1)); }), z1_18786}; call(PY_18776, undefined, t31885, uint32_t(2)); })}; invoke(t31882, NM(180), SITE(20859), t31883, uint32_t(2)); }); });
(void)({ const Value t31887 = c2_18774; invoke(t31887, NM(179), SITE(20860), nullptr, uint32_t(0)); });
return undefined;
}
// function 59726
Value w2186(const Call& c) { (void)c;     Value q2_20889 = c[0]; 
return Value(equal(get(q2_20889, NM(56), SITE(24025)), TX(56)));
}
// more7 61012
Value f2285(Value art2_21560, Box* c2_19412, Value o_21537, Box* PX_19448, Value z_21538, Box* PY_19449, Value H6_21539, double m3_21541, Box* L3_19469, Box* time_19427, Value ink_21546, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442, double kin4_21542, Box* tone3_19512, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { 
return ({ Value t39301 = c2_19412->v; Value t39302 = f2318(get(o_21537, NM(77), SITE(25173)), z_21538, carX_19443, s2_19435, f3_19433, dz_19425); double t39303 = f2319(({ const Value t39297[] = {get(o_21537, NM(77), SITE(25174))}; call(H6_21539, undefined, t39297, uint32_t(1)); }), z_21538, yh_19445, H0_19442, f3_19433, dz_19425); double t39304 = std::atan((({ Value t39300 = ({ const Value t39298[] = {add(get(o_21537, NM(77), SITE(25175)), Value(1.0))}; call(H6_21539, undefined, t39298, uint32_t(1)); }); (num(t39300) - num(({ const Value t39299[] = {Value((num(get(o_21537, NM(77), SITE(25176))) - 1.0))}; call(H6_21539, undefined, t39299, uint32_t(1)); }))); }) / 2.0)); Value t39305 = get(L3_19469->v, NM(218), SITE(25177)); f510(t39301, o_21537, t39302, t39303, m3_21541, t39304, t39305, time_19427->v, art2_21560, ink_21546, Value(function(w2286, "", 1, {Value(kin4_21542), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), z_21538, Value(reinterpret_cast<uint64_t>(L3_19469), 0), o_21537, Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2))); });
}
// beamOf 57233
Value f2329(Value o_21860, Box* L3_19469, Value world_19414, Box* need3_19477) { Globals& G = *now_; 
return (f2328(o_21860) ? Value(0.0) : ({ const Value t39959[] = {L3_19469->v, ({ const Value t39960[] = {get(world_19414, NM(131), SITE(25515)), Value(991.0), Value(double(i32(num(get(o_21860, NM(49), SITE(25516)))) | i32(0.0)))}; call(G.hash_228, undefined, t39960, uint32_t(3)); }), need3_19477->v}; call(G.driver2_1855, undefined, t39959, uint32_t(3)); }));
}
// Y 61620
double f2442(Value m3_22418, double base10_22384, Box* lo_22379, double span7_22383, Value h4_22366, Value air_22381) { 
return ((base10_22384 - 2.0) - ({ double t40751 = ((num(m3_22418) - num(lo_22379->v)) / span7_22383); (t40751 * (num(h4_22366) - (truthy(air_22381) ? 29.0 : 45.0))); }));
}
// function 64843
Value w2507(const Call& c) { (void)c;   const Value x_22690 = c.fn->held_()[0]; const double w_22692 = num(c.fn->held_()[1]); const Value y_22691 = c.fn->held_()[2]; const double h4_22693 = num(c.fn->held_()[3]); const Value o_22694 = c.fn->held_()[4];  const Value t41422 = listOf(c[0]); Value a2_22724 = element(t41422, 0.0); Value b_22725 = element(t41422, 1.0); Value i_22726 = c[1]; 
return listed({add(x_22690, Value(((num(f2506(a2_22724, i_22726, o_22694)) * w_22692) * 0.5))), Value((num(y_22691) - ({ double t41423 = (num(f2506(b_22725, add(i_22726, Value(40.0)), o_22694)) * h4_22693); (t41423 * (truthy(b_22725) ? 1.0 : 0.0)); })))});
}
// function 65113
Value w2530(const Call& c) { (void)c;   const Value c2_22893 = c.fn->held_()[0];  Value p_22922 = c[0]; Value e_22923 = c[1]; 
return ({ const Value t41719 = c2_22893; const Value t41720 = element(t41719, (truthy(e_22923) ? TX(106) : TX(107))); ({ const Value t41721[] = {element(p_22922, 0.0), element(p_22922, 1.0)}; call(t41720, t41719, t41721, uint32_t(2)); }); });
}
// strata 66534
Value f2560(Value K_23112, Value z_23113, Value i0_23114, Value N8_23115, Value x02_23116, Value dx_23117, Value SP_23118, Value Y_23119, Value want_23120, Value bands_23121, double al_23122, double wave_23123) { Globals& G = *now_; if (missing(al_23122)) al_23122 = 1.0; if (missing(wave_23123)) wave_23123 = 1.0; 
const Value t42207 = K_23112; needObject(t42207); Value c2_23124 = get(t42207, NM(154), SITE(27015)); Value css12_23125 = get(t42207, NM(248), SITE(27016)); Value sd_23126 = get(get(K_23112, NM(144), SITE(27017)), NM(131), SITE(27018)); Value W9_23127 = get(K_23112, NM(144), SITE(27019)); double m3_23128 = ({ Value t42208 = get(K_23112, NM(196), SITE(27020)); (num(t42208) / num(add(z_23113, get(K_23112, NM(300), SITE(27021))))); });
(void)({ const Value t42209[] = {N8_23115, Value(function(w2561, "", 1, {W9_23127, i0_23114, dx_23117, want_23120}, 2)), Value(function(w2562, "", 2, {c2_23124, x02_23116, SP_23118, Y_23119, K_23112, bands_23121, z_23113, Value(wave_23123), Value(m3_23128), sd_23126, i0_23114, dx_23117, css12_23125, Value(al_23122)}, 2))}; call(G.runs_2163, undefined, t42209, uint32_t(3)); });
return undefined;
}
// tank2 72599
Value f2705(Value K_24087, Value P15_24088, Value mat5_24089, double x_24090, double up6_24091) { Globals& G = *now_; if (missing(up6_24091)) up6_24091 = 1.6; 
(void)({ const Value t44290 = P15_24088; ({ const Value t44291[] = {listed({listed({listed({Value((x_24090 - 0.7)), Value(0.0)}), listed({Value((x_24090 - 0.6)), Value(up6_24091)})}), listed({listed({Value((x_24090 + 0.7)), Value(0.0)}), listed({Value((x_24090 + 0.6)), Value(up6_24091)})}), listed({listed({Value((x_24090 - 0.7)), Value(0.1)}), listed({Value((x_24090 + 0.6)), Value(up6_24091)})})}), ({ const Value t44292[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_24089, undefined, t44292, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_24088, NM(250), SITE(28284))))))}; invoke(t44290, NM(261), SITE(28285), t44291, uint32_t(3)); }); });
(void)({ const Value t44293 = P15_24088; ({ const Value t44294[] = {listed({listed({Value((x_24090 - 0.8)), Value(up6_24091)}), listed({Value((x_24090 - 0.8)), Value((up6_24091 + 1.5))}), listed({Value((x_24090 - 0.5)), Value((up6_24091 + 1.8))}), listed({Value((x_24090 + 0.5)), Value((up6_24091 + 1.8))}), listed({Value((x_24090 + 0.8)), Value((up6_24091 + 1.5))}), listed({Value((x_24090 + 0.8)), Value(up6_24091)})}), ({ const Value t44295[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_24089, undefined, t44295, uint32_t(1)); })}; invoke(t44293, NM(260), SITE(28286), t44294, uint32_t(2)); }); });
if (truthy(({ const Value t44296[] = {P15_24088}; call(G.all2_2347, undefined, t44296, uint32_t(1)); }))) {
(void)({ const Value t44297 = P15_24088; ({ const Value t44298[] = {listed({listed({listed({Value((x_24090 - 0.8)), Value((up6_24091 + 0.5))}), listed({Value((x_24090 + 0.8)), Value((up6_24091 + 0.5))})}), listed({listed({Value((x_24090 - 0.8)), Value((up6_24091 + 1.0))}), listed({Value((x_24090 + 0.8)), Value((up6_24091 + 1.0))})})}), ({ const Value t44299 = K_24087; ({ const Value t44300[] = {G.BLACK9_2342, Value(0.2)}; invoke(t44299, NM(248), SITE(28287), t44300, uint32_t(2)); }); }), Value(0.7)}; invoke(t44297, NM(261), SITE(28288), t44298, uint32_t(3)); }); });
}
return undefined;
}
// r 82861
Value f2990(double n3_26492, Value sd_26473, Value i_26470) { Globals& G = *now_; 
return ({ const Value t49451[] = {sd_26473, Value((3320.0 + n3_26492)), i_26470}; call(G.hash_228, undefined, t49451, uint32_t(3)); });
}
// ring7 86512
Value f3050(double k_27075, Value c2_27057, Box* i_27071, Value PX_27062, Value q2_27072, Value PY_27063, Value H6_27073) { Globals& G = *now_; 
(void)({ const Value t50537 = c2_27057; invoke(t50537, NM(174), SITE(31923), nullptr, uint32_t(0)); });
{ double e_27076 = 0.0;
for (; (e_27076 <= 40.0); (e_27076 = (e_27076 + 1.0))) {
{
double g_27077 = ({ double t50539 = (e_27076 / 40.0); (t50539 * G.TAU44_2728); }); double w_27078 = ({ double t50540 = (1.0 + (0.1 * std::sin(num(add(Value((g_27077 * 3.0)), i_27071->v))))); (t50540 + (0.06 * std::sin(((g_27077 * 5.0) + (num(i_27071->v) * 2.0))))); }); Value z_27079 = ({ const Value t50541[] = {Value((63.2 + (((6.2 * k_27075) * w_27078) * std::sin(g_27077)))), Value(57.0), Value(71.0)}; call(G.clamp4_224, undefined, t50541, uint32_t(3)); });
(void)({ const Value t50542 = c2_27057; const Value t50543 = element(t50542, (truthy(e_27076) ? TX(106) : TX(107))); ({ const Value t50544[] = {({ const Value t50545[] = {({ Value t50546 = element(q2_27072, 0.0); add(t50546, Value((((num(element(q2_27072, 1.0)) * k_27075) * w_27078) * std::cos(g_27077)))); }), z_27079}; call(PX_27062, undefined, t50545, uint32_t(2)); }), ({ const Value t50547[] = {H6_27073, z_27079}; call(PY_27063, undefined, t50547, uint32_t(2)); })}; call(t50543, t50542, t50544, uint32_t(2)); }); });
}
} }
(void)({ const Value t50548 = c2_27057; invoke(t50548, NM(179), SITE(31924), nullptr, uint32_t(0)); });
return undefined;
}
// stepLocks 89890
Value f3104(Value w_27626, Value dt_27627, Value me_27628, Value cars6_27629) { Globals& G = *now_; if (missing(cars6_27629)) cars6_27629 = Value(array()); 
Box* A3_27630 = box(({ const Value t51883 = G.all3_2847; ({ const Value t51884[] = {w_27626}; invoke(t51883, NM(191), SITE(32579), t51884, uint32_t(1)); }); }));
if (!truthy(A3_27630->v)) {
(void)({ const Value t51885 = G.all3_2847; ({ const Value t51886[] = {w_27626, (A3_27630->v = made(SHAPE(483), {construct(global(NM(412), SITE(32580)), nullptr, uint32_t(0)), get(me_27628, NM(77), SITE(32581)), get(me_27628, NM(182), SITE(32582)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t51885, NM(194), SITE(32583), t51886, uint32_t(2)); }); });
}
bool jump_27631 = ({ double t51888 = std::fabs(({ Value t51887 = get(me_27628, NM(77), SITE(32584)); (num(t51887) - num(get(A3_27630->v, NM(77), SITE(32585)))); })); (t51888 > (30.0 + (std::fabs(num(get(me_27628, NM(182), SITE(32586)))) * 0.6))); });
if (less(dt_27627, Value(0.0), 1)) {
(void)({ Value t51893 = A3_27630->v; ({ const Value t51892 = (jump_27631 ? Value(0.0) : ({ const Value t51889[] = {get(A3_27630->v, NM(120), SITE(32587)), ({ const Value t51890[] = {Value((({ Value t51891 = get(me_27628, NM(182), SITE(32588)); (num(t51891) - num(get(A3_27630->v, NM(182), SITE(32589)))); }) / num(dt_27627))), Value((-40.0)), Value(40.0)}; call(G.clamp4_224, undefined, t51890, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_27627) * 12.0)))}; call(G.mix3_225, undefined, t51889, uint32_t(3)); })); set(t51893, NM(120), t51892, SITE(32590)); t51892; }); });
}
(void)({ Value t51895 = A3_27630->v; ({ const Value t51894 = get(me_27628, NM(77), SITE(32591)); set(t51895, NM(77), t51894, SITE(32592)); t51894; }); });
(void)({ Value t51897 = A3_27630->v; ({ const Value t51896 = get(me_27628, NM(182), SITE(32593)); set(t51897, NM(182), t51896, SITE(32594)); t51896; }); });
(void)({ const Value t51898 = A3_27630->v; const Value t51900 = get(t51898, NM(147), SITE(32595)); const Value t51901 = add(t51900, dt_27627); set(t51898, NM(147), t51901, SITE(32596)); t51901; });
if (less(get(me_27628, NM(182), SITE(32597)), Value(0.25), 1)) {
(void)({ const double t51902 = 1.0; set(A3_27630->v, NM(139), Value(t51902), SITE(32598)); t51902; });
} else {
if (less(get(me_27628, NM(182), SITE(32599)), Value((-0.25)), 0)) {
(void)({ const double t51903 = (-1.0); set(A3_27630->v, NM(139), Value(t51903), SITE(32600)); t51903; });
}
}
Value near13_27632 = ({ const Value t51904[] = {w_27626, Value((num(get(me_27628, NM(77), SITE(32601))) - 1300.0)), add(get(me_27628, NM(77), SITE(32602)), Value(1300.0))}; call(G.locksNear_2843, undefined, t51904, uint32_t(3)); }); Value shut3_27633 = Value(array());
for (Walk t51905(({ const Value t51906 = get(A3_27630->v, NM(631), SITE(32603)); invoke(t51906, NM(458), SITE(32604), nullptr, uint32_t(0)); })); t51905.next();) { Value id_27634 = t51905.now();
if (!truthy(({ const Value t51907 = near13_27632; ({ const Value t51908[] = {Value(function(w3105, "", 1, {id_27634}, 2))}; invoke(t51907, NM(55), SITE(32605), t51908, uint32_t(1)); }); }))) {
(void)({ const Value t51909 = get(A3_27630->v, NM(631), SITE(32606)); ({ const Value t51910[] = {id_27634}; invoke(t51909, NM(516), SITE(32607), t51910, uint32_t(1)); }); });
}
}
for (Walk t51911(near13_27632); t51911.next();) { Value q2_27636 = t51911.now();
{
Box* S37_27637 = box(({ const Value t51912 = get(A3_27630->v, NM(631), SITE(32608)); ({ const Value t51913[] = {get(q2_27636, NM(49), SITE(32609))}; invoke(t51912, NM(191), SITE(32610), t51913, uint32_t(1)); }); })); bool settle3_27638 = jump_27631;
if (!truthy(S37_27637->v)) {
{
(void)({ const Value t51914 = get(A3_27630->v, NM(631), SITE(32611)); ({ const Value t51915[] = {get(q2_27636, NM(49), SITE(32612)), (S37_27637->v = ({ const Value t51916[] = {q2_27636}; call(G.fresh2_2848, undefined, t51916, uint32_t(1)); }))}; invoke(t51914, NM(194), SITE(32613), t51915, uint32_t(2)); }); });
(void)(settle3_27638 = true);
}
}
Value n3_27639 = lengthOf(get(q2_27636, NM(1609), SITE(32614)), SITE(32615)); Value eager_27640 = ({ const Value t51918 = ({ const Value t51917[] = {n3_27639}; construct(global(NM(528), SITE(32616)), t51917, uint32_t(1)); }); ({ const Value t51919[] = {Value(99.0)}; invoke(t51918, NM(176), SITE(32617), t51919, uint32_t(1)); }); }); Value mine5_27641 = ({ const Value t51920[] = {n3_27639}; construct(global(NM(1165), SITE(32618)), t51920, uint32_t(1)); }); Value held6_27642 = ({ const Value t51921[] = {n3_27639}; construct(global(NM(1165), SITE(32619)), t51921, uint32_t(1)); }); Value asks_27643 = Value(array()); Value under14_27644 = ({ const Value t51922 = global(NM(169), SITE(32620)); ({ const Value t51923[] = {made(SHAPE(12), {n3_27639}), Value(function(w3106, "", 0, {}, 2))}; invoke(t51922, NM(125), SITE(32621), t51923, uint32_t(2)); }); });

if ((({ Value t51924 = get(me_27628, NM(77), SITE(32622)); less(t51924, Value((num(get(q2_27636, NM(120), SITE(32623))) - 600.0)), 1); }) && ({ Value t51925 = get(me_27628, NM(77), SITE(32624)); less(t51925, add(get(q2_27636, NM(121), SITE(32625)), Value(600.0)), 0); }))) {
(void)({ Value t51926 = get(me_27628, NM(77), SITE(32626)); Value t51927 = get(me_27628, NM(182), SITE(32627)); f3109(t51926, t51927, get(me_27628, NM(58), SITE(32628)), true, undefined, A3_27630, n3_27639, q2_27636, S37_27637, held6_27642, eager_27640, mine5_27641, under14_27644, asks_27643); });
}
Value there2_27647 = ({ const Value t51928 = cars6_27629; ({ const Value t51929[] = {Value(function(w3110, "", 1, {q2_27636}, 2))}; invoke(t51928, NM(52), SITE(32629), t51929, uint32_t(1)); }); });
for (Walk t51930(there2_27647); t51930.next();) { Value o_27690 = t51930.now();
{
if (less(get(o_27690, NM(1164), SITE(32630)), Value(0.3), 0)) {
{ double k_27691 = 0.0;
for (; less(Value(k_27691), n3_27639, 0); (k_27691 = (k_27691 + 1.0))) {
{
double x_27692 = ({ double t51935 = ({ double t51934 = ({ Value t51933 = ({ Value t51932 = get(q2_27636, NM(1609), SITE(32631)); element(t51932, k_27691); }); (num(t51933) - num(get(o_27690, NM(77), SITE(32632)))); }); (t51934 * num(get(o_27690, NM(139), SITE(32633)))); }); (t51935 - (num(get(o_27690, NM(58), SITE(32634))) / 2.0)); });
if ((((x_27692 > 0.0) && (x_27692 < 140.0)) && less(({ Value t51936 = get(S37_27637->v, NM(137), SITE(32635)); element(t51936, k_27691); }), Value(0.5), 0))) {
(void)({ const double t51937 = Jmin(num(get(o_27690, NM(182), SITE(32636))), std::sqrt((3.0 * Jmax(0.0, (x_27692 - 8.0))))); set(o_27690, NM(182), Value(t51937), SITE(32637)); t51937; });
}
}
} }
}
(void)({ Value t51939 = get(o_27690, NM(77), SITE(32638)); double t51940 = ({ Value t51938 = get(o_27690, NM(182), SITE(32639)); (num(t51938) * num(get(o_27690, NM(139), SITE(32640)))); }); f3109(t51939, Value(t51940), get(o_27690, NM(58), SITE(32641)), false, o_27690, A3_27630, n3_27639, q2_27636, S37_27637, held6_27642, eager_27640, mine5_27641, under14_27644, asks_27643); });
}
}
Box* tail3_27648 = box(Value(0.0));
if (less(get(me_27628, NM(182), SITE(32642)), Value((-0.3)), 0)) {
for (Walk t51941(({ const Value t51944 = ({ const Value t51942 = there2_27647; ({ const Value t51943[] = {Value(function(w3111, "", 1, {me_27628}, 2))}; invoke(t51942, NM(52), SITE(32643), t51943, uint32_t(1)); }); }); ({ const Value t51945[] = {Value(function(w3112, "", 2, {}, 2))}; invoke(t51944, NM(67), SITE(32644), t51945, uint32_t(1)); }); })); t51941.next();) { Value o_27696 = t51941.now();
{
double x_27697 = ({ Value t51946 = get(me_27628, NM(77), SITE(32645)); (num(t51946) - num(get(o_27696, NM(77), SITE(32646)))); });
if (({ double t51948 = (x_27697 - (num(get(o_27696, NM(58), SITE(32647))) / 2.0)); less(Value(t51948), add(({ const Value t51947 = tail3_27648->v; truthy(t51947) ? t51947 : Value((num(get(me_27628, NM(58), SITE(32648))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_27648->v = Value(({ Value t51949 = tail3_27648->v; Jmax(num(t51949), (x_27697 + (num(get(o_27696, NM(58), SITE(32649))) / 2.0))); })));
}
}
}
if (truthy(tail3_27648->v)) {
(void)({ Value t51953 = ({ Value t51951 = get(me_27628, NM(77), SITE(32650)); add(t51951, Value((({ double t51950 = (num(get(me_27628, NM(58), SITE(32651))) / 2.0); (t51950 - num(tail3_27648->v)); }) / 2.0))); }); Value t51954 = get(me_27628, NM(182), SITE(32652)); f3109(t51953, t51954, ({ Value t51952 = tail3_27648->v; add(t51952, Value((num(get(me_27628, NM(58), SITE(32653))) / 2.0))); }), true, undefined, A3_27630, n3_27639, q2_27636, S37_27637, held6_27642, eager_27640, mine5_27641, under14_27644, asks_27643); });
}
double u_27649 = std::fabs(num(get(me_27628, NM(182), SITE(32654)))); bool close3_27650 = (({ Value t51955 = get(me_27628, NM(77), SITE(32655)); less(t51955, Value(((num(get(q2_27636, NM(120), SITE(32656))) - 60.0) - (u_27649 * 7.0))), 1); }) && ({ Value t51956 = get(me_27628, NM(77), SITE(32657)); less(t51956, add(add(get(q2_27636, NM(121), SITE(32658)), Value(60.0)), Value((u_27649 * 7.0))), 0); })); bool idle5_27651 = (((u_27649 < 0.7) && ({ Value t51957 = get(me_27628, NM(77), SITE(32659)); less(t51957, get(q2_27636, NM(120), SITE(32660)), 1); })) && ({ Value t51958 = get(me_27628, NM(77), SITE(32661)); less(t51958, get(q2_27636, NM(121), SITE(32662)), 0); })); Value open11_27653 = ({ const Value t51959[] = {n3_27639}; construct(global(NM(1165), SITE(32663)), t51959, uint32_t(1)); });
double given3_27654 = 0.0;
{ double k_27700 = 0.0;
for (; less(Value(k_27700), n3_27639, 0); (k_27700 = (k_27700 + 1.0))) {
{
Value g_27701 = ({ Value t51961 = get(S37_27637->v, NM(1611), SITE(32664)); element(t51961, k_27700); });
for (Walk t51962(g_27701); t51962.next();) { Value o_27702 = t51962.now();
{
double x_27703 = ({ double t51965 = ({ Value t51964 = ({ Value t51963 = get(q2_27636, NM(1609), SITE(32665)); element(t51963, k_27700); }); (num(t51964) - num(get(o_27702, NM(77), SITE(32666)))); }); (t51965 * num(get(o_27702, NM(139), SITE(32667)))); });
if ((((x_27703 < (((-num(get(o_27702, NM(58), SITE(32668)))) / 2.0) - 2.0)) || !truthy(({ const Value t51966 = there2_27647; ({ const Value t51967[] = {o_27702}; invoke(t51966, NM(292), SITE(32669), t51967, uint32_t(1)); }); }))) || (less(get(o_27702, NM(182), SITE(32670)), Value(0.2), 0) && (x_27703 > 26.0)))) {
(void)({ const Value t51968 = g_27701; ({ const Value t51969[] = {o_27702}; invoke(t51968, NM(516), SITE(32671), t51969, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_27701, NM(192), SITE(32672)))) {
(given3_27654 = (given3_27654 + 1.0));
}
if (truthy(({ const Value t51972 = ({ const Value t51971 = ({ const Value t51970 = element(mine5_27641, k_27700); !truthy(t51970) ? t51970 : Value(less(element(eager_27640, k_27700), Value(98.0), 0)); }); truthy(t51971) ? t51971 : element(held6_27642, k_27700); }); truthy(t51972) ? t51972 : get(g_27701, NM(192), SITE(32673)); }))) {
(void)({ const double t51973 = 1.0; put(open11_27653, Value(k_27700), Value(t51973)); t51973; });
} else {
if ((less(({ Value t51974 = get(S37_27637->v, NM(137), SITE(32674)); element(t51974, k_27700); }), Value(0.0), 1) || less(({ Value t51975 = get(S37_27637->v, NM(182), SITE(32675)); element(t51975, k_27700); }), Value(0.0), 1))) {
(void)({ const double t51976 = 2.0; put(open11_27653, Value(k_27700), Value(t51976)); t51976; });
}
}
}
} }
Value W9_27655 = get(S37_27637->v, NM(1612), SITE(32676)); Value now4_27656 = get(A3_27630->v, NM(147), SITE(32677));
for (Walk t51977(({ const Value t51978 = W9_27655; invoke(t51978, NM(458), SITE(32678), nullptr, uint32_t(0)); })); t51977.next();) { Value o_27705 = t51977.now();
if (!truthy(({ const Value t51979 = there2_27647; ({ const Value t51980[] = {o_27705}; invoke(t51979, NM(292), SITE(32679), t51980, uint32_t(1)); }); }))) {
(void)({ const Value t51981 = W9_27655; ({ const Value t51982[] = {o_27705}; invoke(t51981, NM(516), SITE(32680), t51982, uint32_t(1)); }); });
}
}
(void)({ const Value t51983 = asks_27643; ({ const Value t51984[] = {Value(function(w3115, "", 2, {W9_27655, now4_27656}, 2))}; invoke(t51983, NM(67), SITE(32681), t51984, uint32_t(1)); }); });
bool refused_27658 = false; double long5_27659 = (truthy(lengthOf(asks_27643, SITE(32682))) ? f3114(element(element(asks_27643, 0.0), 2.0), W9_27655, now4_27656) : 0.0); Value whose2_27660 = ({ Value t51986; t51986 = ({ const Value t51987 = element(asks_27643, 0.0); if (t51987.none()) goto L51985; element(t51987, 1.0); }); L51985: t51986; });
for (Walk t51988(asks_27643); t51988.next();) { const Value t51989 = listOf(t51988.now()); Value t_27708 = element(t51989, 0.0); Value k_27709 = element(t51989, 1.0); Value o_27710 = element(t51989, 2.0);
{
Value g_27711 = element(get(S37_27637->v, NM(1611), SITE(32683)), k_27709);
if (!truthy(({ const Value t51990 = g_27711; ({ const Value t51991[] = {o_27710}; invoke(t51990, NM(57), SITE(32684), t51991, uint32_t(1)); }); }))) {
{
double left_27712 = 0.0; bool full_27713 = false;
{ double j_27716 = 0.0;
for (; less(Value(j_27716), n3_27639, 0); (j_27716 = (j_27716 + 1.0))) {
if (((!equal(Value(j_27716), k_27709) && !truthy(element(open11_27653, j_27716))) && !(close3_27650 && f3113(Value(j_27716), q2_27636, me_27628, A3_27630, idle5_27651, tail3_27648, u_27649)))) {
(left_27712 = (left_27712 + 1.0));
}
} }
for (Walk t51993(there2_27647); t51993.next();) { Value r_27717 = t51993.now();
if (((!equal(r_27717, o_27710) && ({ Value t51994 = get(r_27717, NM(139), SITE(32685)); equal(t51994, get(o_27710, NM(139), SITE(32686))); })) && less(get(r_27717, NM(182), SITE(32687)), Value(3.0), 0))) {
{
double x_27718 = ({ double t51997 = ({ double t51996 = ({ Value t51995 = get(r_27717, NM(77), SITE(32688)); (num(t51995) - num(element(get(q2_27636, NM(1609), SITE(32689)), k_27709))); }); (t51996 * num(get(o_27710, NM(139), SITE(32690)))); }); (t51997 - (num(get(r_27717, NM(58), SITE(32691))) / 2.0)); });
if (((x_27718 > ((-num(get(r_27717, NM(58), SITE(32692)))) - 1.0)) && less(Value(x_27718), add(get(o_27710, NM(58), SITE(32693)), Value(5.0)), 0))) {
(void)(full_27713 = true);
}
}
}
}
if (((({ Value t51998 = get(o_27710, NM(139), SITE(32694)); equal(t51998, get(A3_27630->v, NM(139), SITE(32695))); }) && (u_27649 > 0.5)) && (u_27649 < 3.0))) {
{
double x_27719 = ({ double t52001 = ({ double t52000 = ({ Value t51999 = get(me_27628, NM(77), SITE(32696)); (num(t51999) - num(element(get(q2_27636, NM(1609), SITE(32697)), k_27709))); }); (t52000 * num(get(o_27710, NM(139), SITE(32698)))); }); (t52001 - (num(get(me_27628, NM(58), SITE(32699))) / 2.0)); });
if (((x_27719 > ((-num(get(me_27628, NM(58), SITE(32700)))) - 1.0)) && less(Value(x_27719), add(get(o_27710, NM(58), SITE(32701)), Value(5.0)), 0))) {
(void)(full_27713 = true);
}
}
}
double most_27714 = (less(n3_27639, Value(4.0), 0) ? 1.0 : ({ double t52002 = ((close3_27650 && (u_27649 > 3.0)) ? 1.0 : (close3_27650 ? 2.0 : (num(n3_27639) - 2.0))); (t52002 + (((f3114(o_27710, W9_27655, now4_27656) > 8.0) && (left_27712 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_27715 = ({ const Value t52008 = ({ const Value t52007 = ({ const bool t52004 = (!full_27713 && (left_27712 > 0.0)); !t52004 ? Value(t52004) : ({ const Value t52003 = get(g_27711, NM(192), SITE(32702)); truthy(t52003) ? t52003 : Value((given3_27654 < most_27714)); }); }); !truthy(t52007) ? t52007 : Value(((((long5_27659 < 8.0) || equal(k_27709, whose2_27660)) || (f3114(o_27710, W9_27655, now4_27656) > 7.0)) || (({ double t52006 = ({ Value t52005 = element(get(q2_27636, NM(1609), SITE(32703)), k_27709); (num(t52005) - num(get(o_27710, NM(77), SITE(32704)))); }); (t52006 * num(get(o_27710, NM(139), SITE(32705)))); }) < 0.0))); }); !truthy(t52008) ? t52008 : Value(!((((close3_27650 && f3113(k_27709, q2_27636, me_27628, A3_27630, idle5_27651, tail3_27648, u_27649)) && !truthy(element(mine5_27641, k_27709))) && equal(element(get(S37_27637->v, NM(137), SITE(32706)), k_27709), Value(0.0))) && (u_27649 > 8.0))); });
if ((!truthy(ok2_27715) && !(less(get(S37_27637->v, NM(881), SITE(32707)), Value(40.0), 1) && !full_27713))) {
{
(void)(refused_27658 = true);
if ((less(get(o_27710, NM(182), SITE(32708)), Value(1.0), 0) && !truthy(({ const Value t52009 = W9_27655; ({ const Value t52010[] = {o_27710}; invoke(t52009, NM(57), SITE(32709), t52010, uint32_t(1)); }); })))) {
(void)({ const Value t52011 = W9_27655; ({ const Value t52012[] = {o_27710, now4_27656}; invoke(t52011, NM(194), SITE(32710), t52012, uint32_t(2)); }); });
}
(void)f3107(k_27709, get(o_27710, NM(139), SITE(32711)), g_27711, shut3_27633, q2_27636, S37_27637, under14_27644);
continue;
}
}
if (truthy(({ const Value t52014 = ({ const bool t52013 = !truthy(ok2_27715); !t52013 ? Value(t52013) : get(q2_27636, NM(109), SITE(32712)); }); !truthy(t52014) ? t52014 : Value(!truthy(left_27712)); }))) {
({ const Value t52015 = S37_27637->v; const Value t52017 = get(t52015, NM(1613), SITE(32713)); const double t52018 = (num(t52017) + 1.0); set(t52015, NM(1613), Value(t52018), SITE(32714)); t52018; });
}
if (!truthy(get(g_27711, NM(192), SITE(32715)))) {
(given3_27654 = (given3_27654 + 1.0));
}
(void)({ const Value t52019 = g_27711; ({ const Value t52020[] = {o_27710}; invoke(t52019, NM(247), SITE(32716), t52020, uint32_t(1)); }); });
(void)({ const double t52021 = 1.0; put(open11_27653, k_27709, Value(t52021)); t52021; });
(void)({ const double t52022 = 0.0; set(S37_27637->v, NM(881), Value(t52022), SITE(32717)); t52022; });
(void)({ const Value t52023 = W9_27655; ({ const Value t52024[] = {o_27710}; invoke(t52023, NM(516), SITE(32718), t52024, uint32_t(1)); }); });
}
}
(void)({ const double t52025 = Jmin(num(element(eager_27640, k_27709)), Jmax(0.2, num(t_27708))); put(eager_27640, k_27709, Value(t52025)); t52025; });
}
}
(void)({ Value t52027 = S37_27637->v; ({ const Value t52026 = (refused_27658 ? add(get(S37_27637->v, NM(881), SITE(32719)), dt_27627) : Value(0.0)); set(t52027, NM(881), t52026, SITE(32720)); t52026; }); });
bool sealed_27661 = false;

{ double k_27724 = 0.0;
for (; less(Value(k_27724), n3_27639, 0); (k_27724 = (k_27724 + 1.0))) {
if ((!truthy(get(({ Value t52029 = get(S37_27637->v, NM(1611), SITE(32721)); element(t52029, k_27724); }), NM(192), SITE(32722))) || less(({ Value t52030 = get(S37_27637->v, NM(137), SITE(32723)); element(t52030, k_27724); }), Value(0.0), 1))) {
(void)({ Value t52032 = get(S37_27637->v, NM(316), SITE(32724)); ({ const double t52031 = 0.0; put(t52032, Value(k_27724), Value(t52031)); t52031; }); });
}
} }
{ Box* k_27725 = box(Value(0.0));
for (bool t52033 = false;; t52033 = true) { if (t52033) { k_27725 = box(k_27725->v); (k_27725->v = Value((num(k_27725->v) + 1.0)));
 } if (!less(k_27725->v, n3_27639, 0)) break;
if (truthy(({ const Value t52041 = ({ const Value t52036 = ({ const bool t52035 = ((f3116(k_27725->v, S37_27637) && !truthy(element(mine5_27641, k_27725->v))) && !truthy(element(held6_27642, k_27725->v))); !t52035 ? Value(t52035) : get(({ Value t52034 = get(S37_27637->v, NM(1611), SITE(32725)); element(t52034, k_27725->v); }), NM(192), SITE(32726)); }); !truthy(t52036) ? t52036 : Value((less(f3117(S37_27637), Value(1.0), 1) || !truthy(get(q2_27636, NM(109), SITE(32727))))); }); !truthy(t52041) ? t52041 : ({ const Value t52039 = ({ Arr* t52037 = array(1); spread(t52037, ({ Value t52038 = get(S37_27637->v, NM(1611), SITE(32728)); element(t52038, k_27725->v); })); Value{t52037}; }); ({ const Value t52040[] = {Value(function(w3119, "", 1, {q2_27636, Value(reinterpret_cast<uint64_t>(k_27725), 0)}, 2))}; invoke(t52039, NM(55), SITE(32729), t52040, uint32_t(1)); }); }); }))) {
(void)({ Value t52043 = get(S37_27637->v, NM(316), SITE(32730)); ({ const double t52042 = 1.0; put(t52043, k_27725->v, Value(t52042)); t52042; }); });
}
} }
bool few_27664 = less(f3117(S37_27637), Value(2.0), 0);
if (truthy(({ const Value t52048 = ({ const Value t52045 = ({ const bool t52044 = few_27664; !t52044 ? Value(t52044) : get(q2_27636, NM(109), SITE(32731)); }); !truthy(t52045) ? t52045 : Value(!settle3_27638); }); !truthy(t52048) ? t52048 : ({ const Value t52046 = mine5_27641; ({ const Value t52047[] = {Value(function(w3120, "", 2, {eager_27640, Value(reinterpret_cast<uint64_t>(S37_27637), 0)}, 2))}; invoke(t52046, NM(55), SITE(32732), t52047, uint32_t(1)); }); }); }))) {
{
{ Box* k_27729 = box(Value(0.0));
for (bool t52049 = false;; t52049 = true) { if (t52049) { k_27729 = box(k_27729->v); (k_27729->v = Value((num(k_27729->v) + 1.0)));
 } if (!less(k_27729->v, n3_27639, 0)) break;
if (truthy(({ const Value t52056 = ({ const bool t52051 = (!truthy(element(mine5_27641, k_27729->v)) && !truthy(element(held6_27642, k_27729->v))); !t52051 ? Value(t52051) : get(({ Value t52050 = get(S37_27637->v, NM(1611), SITE(32733)); element(t52050, k_27729->v); }), NM(192), SITE(32734)); }); !truthy(t52056) ? t52056 : Value(!truthy(({ const Value t52054 = ({ Arr* t52052 = array(1); spread(t52052, ({ Value t52053 = get(S37_27637->v, NM(1611), SITE(32735)); element(t52053, k_27729->v); })); Value{t52052}; }); ({ const Value t52055[] = {Value(function(w3121, "", 1, {q2_27636, Value(reinterpret_cast<uint64_t>(k_27729), 0)}, 2))}; invoke(t52054, NM(55), SITE(32736), t52055, uint32_t(1)); }); }))); }))) {
{
for (Walk t52057(({ Value t52058 = get(S37_27637->v, NM(1611), SITE(32737)); element(t52058, k_27729->v); })); t52057.next();) { Value o_27732 = t52057.now();
if (!truthy(({ const Value t52059 = W9_27655; ({ const Value t52060[] = {o_27732}; invoke(t52059, NM(57), SITE(32738), t52060, uint32_t(1)); }); }))) {
(void)({ const Value t52061 = W9_27655; ({ const Value t52062[] = {o_27732, now4_27656}; invoke(t52061, NM(194), SITE(32739), t52062, uint32_t(2)); }); });
}
}
(void)({ const Value t52064 = ({ Value t52063 = get(S37_27637->v, NM(1611), SITE(32740)); element(t52063, k_27729->v); }); invoke(t52064, NM(193), SITE(32741), nullptr, uint32_t(0)); });
(void)({ Value t52066 = get(S37_27637->v, NM(316), SITE(32742)); ({ const double t52065 = 0.0; put(t52066, k_27729->v, Value(t52065)); t52065; }); });
(void)({ const double t52067 = 2.0; put(open11_27653, k_27729->v, Value(t52067)); t52067; });
(void)f3107(k_27729->v, Value(1.0), undefined, shut3_27633, q2_27636, S37_27637, under14_27644);
(void)f3107(k_27729->v, Value((-1.0)), undefined, shut3_27633, q2_27636, S37_27637, under14_27644);
}
}
} }
}
}
if (truthy(({ const Value t52069 = ({ const bool t52068 = few_27664; !t52068 ? Value(t52068) : get(q2_27636, NM(109), SITE(32743)); }); !truthy(t52069) ? t52069 : Value(!settle3_27638); }))) {
{
{ double k_27733 = 0.0;
for (; less(Value(k_27733), n3_27639, 0); (k_27733 = (k_27733 + 1.0))) {
if ((((f3116(Value(k_27733), S37_27637) && equal(element(open11_27653, k_27733), Value(1.0))) && !truthy(element(held6_27642, k_27733))) && (!truthy(element(mine5_27641, k_27733)) || less(element(eager_27640, k_27733), Value(0.95), 1)))) {
{
(void)({ const double t52071 = 0.0; put(open11_27653, Value(k_27733), Value(t52071)); t52071; });
if (!truthy(element(mine5_27641, k_27733))) {
for (Walk t52072(({ Value t52073 = get(S37_27637->v, NM(1611), SITE(32744)); element(t52073, k_27733); })); t52072.next();) { Value o_27734 = t52072.now();
(void)({ double t52074 = k_27733; f3107(Value(t52074), get(o_27734, NM(139), SITE(32745)), undefined, shut3_27633, q2_27636, S37_27637, under14_27644); });
}
}
}
}
} }
}
}
for (Walk t52075(asks_27643); t52075.next();) { const Value t52076 = listOf(t52075.now()); Value t_27735 = element(t52076, 0.0); Value k_27736 = element(t52076, 1.0); Value o_27737 = element(t52076, 2.0);
if (truthy(({ const Value t52081 = ({ const Value t52080 = ({ const Value t52079 = ({ const Value t52077 = element(get(S37_27637->v, NM(1611), SITE(32746)), k_27736); ({ const Value t52078[] = {o_27737}; invoke(t52077, NM(57), SITE(32747), t52078, uint32_t(1)); }); }); !truthy(t52079) ? t52079 : Value(less(element(get(S37_27637->v, NM(137), SITE(32748)), k_27736), Value(0.97), 0)); }); !truthy(t52080) ? t52080 : Value(!truthy(element(get(S37_27637->v, NM(316), SITE(32749)), k_27736))); }); !truthy(t52081) ? t52081 : Value(less(t_27735, Value((((1.0 - num(element(get(S37_27637->v, NM(137), SITE(32750)), k_27736))) * 1.1) + 0.35)), 0)); }))) {
(void)f3107(k_27736, get(o_27737, NM(139), SITE(32751)), undefined, shut3_27633, q2_27636, S37_27637, under14_27644);
}
}
{ double k_27738 = 0.0;
for (; less(Value(k_27738), n3_27639, 0); (k_27738 = (k_27738 + 1.0))) {
{
double want_27739 = (equal(element(open11_27653, k_27738), Value(1.0)) ? 1.0 : 0.0);
if (settle3_27638) {
{
(void)({ Value t52084 = get(S37_27637->v, NM(137), SITE(32752)); ({ const double t52083 = want_27739; put(t52084, Value(k_27738), Value(t52083)); t52083; }); });
(void)({ Value t52086 = get(S37_27637->v, NM(182), SITE(32753)); ({ const double t52085 = 0.0; put(t52086, Value(k_27738), Value(t52085)); t52085; }); });
}
} else {
{
Value T5_27742 = (truthy(want_27739) ? ({ const Value t52087[] = {Value(((num(element(eager_27640, k_27738)) - 0.3) * 0.86)), Value((truthy(element(held6_27642, k_27738)) ? 0.7 : (less(element(eager_27640, k_27738), Value(1.3), 0) ? 0.8 : G.QUICK_2837))), Value(G.CALM3_2838)}; call(G.clamp4_224, undefined, t52087, uint32_t(3)); }) : (truthy(({ const bool t52089 = few_27664; !t52089 ? Value(t52089) : get(q2_27636, NM(109), SITE(32754)); })) ? Value(0.85) : ({ const Value t52088[] = {Value((17.0 / Jmax(5.0, u_27649))), Value(1.0), Value(2.6)}; call(G.clamp4_224, undefined, t52088, uint32_t(3)); }))); double a2_27743 = (4.6 / (num(T5_27742) * num(T5_27742))); double d_27744 = (want_27739 - num(({ Value t52090 = get(S37_27637->v, NM(137), SITE(32755)); element(t52090, k_27738); }))); double to_27745 = (Jsign(d_27744) * Jmin(std::sqrt(((2.0 * a2_27743) * std::fabs(d_27744))), (2.1 / num(T5_27742))));
(void)({ const Value t52091 = get(S37_27637->v, NM(182), SITE(32756)); const Value t52092 = Value(k_27738); const Value t52093 = element(t52091, t52092); const Value t52094 = add(t52093, ({ const Value t52095[] = {Value((to_27745 - num(({ Value t52096 = get(S37_27637->v, NM(182), SITE(32757)); element(t52096, k_27738); })))), Value((((-a2_27743) * num(dt_27627)) * 1.6)), Value(((a2_27743 * num(dt_27627)) * 1.6))}; call(G.clamp4_224, undefined, t52095, uint32_t(3)); })); put(t52091, t52092, t52094); t52094; });
Value x_27746 = ({ Value t52099 = ({ Value t52097 = get(S37_27637->v, NM(137), SITE(32758)); element(t52097, k_27738); }); add(t52099, Value((num(({ Value t52098 = get(S37_27637->v, NM(182), SITE(32759)); element(t52098, k_27738); })) * num(dt_27627)))); });
if ((truthy(want_27739) ? less(x_27746, Value(0.996), 1) : less(x_27746, Value(0.004), 0))) {
{
(void)(x_27746 = Value(want_27739));
(void)({ Value t52101 = get(S37_27637->v, NM(182), SITE(32760)); ({ const double t52100 = 0.0; put(t52101, Value(k_27738), Value(t52100)); t52100; }); });
}
}
(void)({ Value t52104 = get(S37_27637->v, NM(137), SITE(32761)); double t52105 = k_27738; ({ const Value t52103 = ({ const Value t52102[] = {x_27746}; call(G.clamp4_224, undefined, t52102, uint32_t(1)); }); put(t52104, Value(t52105), t52103); t52103; }); });
}
}
Value at15_27740 = ({ Value t52106 = get(q2_27636, NM(1609), SITE(32762)); element(t52106, k_27738); }); bool here3_27741 = (!settle3_27638 && (std::fabs((num(at15_27740) - num(get(me_27628, NM(77), SITE(32763))))) < 45.0));
if (((here3_27741 && !equal(({ Value t52107 = get(S37_27637->v, NM(182), SITE(32764)); element(t52107, k_27738); }), Value(0.0))) && !truthy(({ Value t52108 = get(S37_27637->v, NM(945), SITE(32765)); element(t52108, k_27738); })))) {
(void)({ const Value t52109 = get(S37_27637->v, NM(951), SITE(32766)); ({ const Value t52110[] = {made(SHAPE(484), {TX(1107), Value((-13.0)), Value(0.5), at15_27740})}; invoke(t52109, NM(2), SITE(32767), t52110, uint32_t(1)); }); });
}
if (truthy(({ const Value t52114 = ({ const bool t52112 = here3_27741; !t52112 ? Value(t52112) : ({ Value t52111 = get(S37_27637->v, NM(945), SITE(32768)); element(t52111, k_27738); }); }); !truthy(t52114) ? t52114 : Value(equal(({ Value t52113 = get(S37_27637->v, NM(182), SITE(32769)); element(t52113, k_27738); }), Value(0.0))); }))) {
(void)({ const Value t52115 = get(S37_27637->v, NM(951), SITE(32770)); ({ const Value t52116[] = {made(SHAPE(484), {TX(1040), Value((truthy(want_27739) ? (-20.0) : (-12.0))), Value(0.62), at15_27740})}; invoke(t52115, NM(2), SITE(32771), t52116, uint32_t(1)); }); });
}
(void)({ Value t52119 = get(S37_27637->v, NM(945), SITE(32773)); double t52120 = k_27738; ({ const double t52118 = (!equal(({ Value t52117 = get(S37_27637->v, NM(182), SITE(32772)); element(t52117, k_27738); }), Value(0.0)) ? 1.0 : 0.0); put(t52119, Value(t52120), Value(t52118)); t52118; }); });
if ((equal(({ Value t52121 = get(S37_27637->v, NM(137), SITE(32774)); element(t52121, k_27738); }), Value(0.0)) && equal(({ Value t52122 = get(S37_27637->v, NM(182), SITE(32775)); element(t52122, k_27738); }), Value(0.0)))) {
(void)(sealed_27661 = true);
}
}
} }
if (less(dt_27627, Value(0.0), 1)) {
for (Walk t52123(there2_27647); t52123.next();) { Value o_27747 = t52123.now();
{ double k_27748 = 0.0;
for (; less(Value(k_27748), n3_27639, 0); (k_27748 = (k_27748 + 1.0))) {
{
double x_27749 = ({ double t52128 = ({ double t52127 = ({ Value t52126 = ({ Value t52125 = get(q2_27636, NM(1609), SITE(32776)); element(t52125, k_27748); }); (num(t52126) - num(get(o_27747, NM(77), SITE(32777)))); }); (t52127 * num(get(o_27747, NM(139), SITE(32778)))); }); (t52128 - (num(get(o_27747, NM(58), SITE(32779))) / 2.0)); });
if ((((x_27749 < (-0.2)) || (x_27749 > 30.0)) || less(({ Value t52129 = get(S37_27637->v, NM(137), SITE(32780)); element(t52129, k_27748); }), Value(0.97), 3))) {
continue;
}
double left_27750 = (less(({ Value t52133 = get(S37_27637->v, NM(182), SITE(32783)); element(t52133, k_27748); }), Value(0.0), 1) ? ({ double t52132 = (0.99 - num(({ Value t52130 = get(S37_27637->v, NM(137), SITE(32781)); element(t52130, k_27748); }))); (t52132 / num(({ Value t52131 = get(S37_27637->v, NM(182), SITE(32782)); element(t52131, k_27748); }))); }) : 99.0);
if ((x_27749 < (num(get(o_27747, NM(182), SITE(32784))) * left_27750))) {
(void)({ const double t52134 = Jmin(num(get(o_27747, NM(182), SITE(32785))), Jmax((x_27749 / (left_27750 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_27749 - 0.5)))))); set(o_27747, NM(182), Value(t52134), SITE(32786)); t52134; });
}
}
} }
}
}
if (truthy(({ const Value t52136 = ({ const bool t52135 = !sealed_27661; !t52135 ? Value(t52135) : get(q2_27636, NM(109), SITE(32787)); }); !truthy(t52136) ? t52136 : Value(!settle3_27638); }))) {
(void)({ Value t52139 = S37_27637->v; ({ const Value t52138 = add(({ const Value t52137 = get(S37_27637->v, NM(1615), SITE(32788)); truthy(t52137) ? t52137 : Value(0.0); }), dt_27627); set(t52139, NM(1615), t52138, SITE(32789)); t52138; }); });
}
const Value t52141 = listOf(({ const Value t52140[] = {q2_27636}; call(G.ends3_2845, undefined, t52140, uint32_t(1)); })); Value lo_27665 = element(t52141, 0.0); Value hi_27666 = element(t52141, 1.0); Value flow2_27668 = ({ const Value t52142[] = {get(q2_27636, NM(1610), SITE(32790))}; construct(global(NM(528), SITE(32791)), t52142, uint32_t(1)); });
(void)({ const Value t52143 = get(S37_27637->v, NM(936), SITE(32792)); ({ const Value t52144[] = {Value(0.0)}; invoke(t52143, NM(176), SITE(32793), t52144, uint32_t(1)); }); });
for (Walk t52145(cars6_27629); t52145.next();) { Value o_27752 = t52145.now();
{
if (truthy(get(o_27752, NM(541), SITE(32794)))) {
continue;
}
Value i_27753 = ({ const Value t52146[] = {q2_27636, get(o_27752, NM(77), SITE(32795))}; call(G.roomAt_2846, undefined, t52146, uint32_t(2)); });
if ((less(i_27753, Value(0.0), 3) && less(i_27753, get(q2_27636, NM(1610), SITE(32796)), 0))) {
(void)({ Value t52149 = get(S37_27637->v, NM(936), SITE(32801)); ({ const Value t52148 = (less(get(o_27752, NM(182), SITE(32800)), Value(0.3), 1) ? get(o_27752, NM(139), SITE(32797)) : ({ const Value t52147 = element(get(S37_27637->v, NM(936), SITE(32798)), i_27753); truthy(t52147) ? t52147 : get(o_27752, NM(139), SITE(32799)); })); put(t52149, i_27753, t52148); t52148; }); });
}
}
}
{
Value i_27754 = ({ const Value t52150[] = {q2_27636, get(me_27628, NM(77), SITE(32802))}; call(G.roomAt_2846, undefined, t52150, uint32_t(2)); });
if ((less(i_27754, Value(0.0), 3) && less(i_27754, get(q2_27636, NM(1610), SITE(32803)), 0))) {
(void)({ Value t52152 = get(S37_27637->v, NM(936), SITE(32805)); ({ const Value t52151 = get(A3_27630->v, NM(139), SITE(32804)); put(t52152, i_27754, t52151); t52151; }); });
}
}
{ double k_27755 = 0.0;
for (; less(Value(k_27755), n3_27639, 0); (k_27755 = (k_27755 + 1.0))) {
if (less(({ Value t52154 = get(S37_27637->v, NM(137), SITE(32806)); element(t52154, k_27755); }), Value(0.0), 1)) {
{
double f3_27756 = (({ double t52157 = ({ Value t52155 = f3122(Value((k_27755 - 1.0)), lo_27665, q2_27636, hi_27666, S37_27637); (num(t52155) - num(f3122(Value(k_27755), lo_27665, q2_27636, hi_27666, S37_27637))); }); (t52157 * (1.0 - std::exp((((-2.6) * num(({ Value t52156 = get(S37_27637->v, NM(137), SITE(32807)); element(t52156, k_27755); }))) * num(dt_27627))))); }) * 0.5);
if ((k_27755 > 0.0)) {
(void)({ const Value t52158 = flow2_27668; const Value t52159 = Value((k_27755 - 1.0)); const Value t52160 = element(t52158, t52159); const double t52161 = (num(t52160) - f3_27756); put(t52158, t52159, Value(t52161)); t52161; });
}
if (({ double t52162 = k_27755; less(Value(t52162), get(q2_27636, NM(1610), SITE(32808)), 0); })) {
(void)({ const Value t52163 = flow2_27668; const Value t52164 = Value(k_27755); const Value t52165 = element(t52163, t52164); const Value t52166 = add(t52165, Value(f3_27756)); put(t52163, t52164, t52166); t52166; });
}
}
}
} }
{ double i_27757 = 0.0;
for (; ({ double t52168 = i_27757; less(Value(t52168), get(q2_27636, NM(1610), SITE(32809)), 0); }); (i_27757 = (i_27757 + 1.0))) {
{
bool calm2_27758 = (!truthy(({ Value t52169 = get(S37_27637->v, NM(137), SITE(32810)); element(t52169, i_27757); })) && !truthy(({ Value t52170 = get(S37_27637->v, NM(137), SITE(32811)); element(t52170, (i_27757 + 1.0)); }))); Value goal_27759 = (truthy(({ const Value t52176 = ({ const Value t52175 = ({ Value t52174 = get(S37_27637->v, NM(936), SITE(32813)); element(t52174, i_27757); }); !truthy(t52175) ? t52175 : Value(calm2_27758); }); !truthy(t52176) ? t52176 : get(q2_27636, NM(109), SITE(32814)); })) ? f3122(({ double t52172 = i_27757; add(Value(t52172), ({ Value t52171 = get(S37_27637->v, NM(936), SITE(32812)); element(t52171, i_27757); })); }), lo_27665, q2_27636, hi_27666, S37_27637) : ({ const Value t52173[] = {q2_27636, Value(i_27757)}; call(G.rest_2844, undefined, t52173, uint32_t(2)); })); Value was_27760 = ({ Value t52177 = get(S37_27637->v, NM(236), SITE(32815)); element(t52177, i_27757); }); Value pump_27761 = (settle3_27638 ? Value(0.0) : ({ const Value t52178[] = {Value((num(goal_27759) - num(({ Value t52179 = get(S37_27637->v, NM(236), SITE(32816)); element(t52179, i_27757); })))), Value(((-0.15) * num(dt_27627))), Value((0.15 * num(dt_27627)))}; call(G.clamp4_224, undefined, t52178, uint32_t(3)); }));
(void)({ Value t52185 = get(S37_27637->v, NM(236), SITE(32818)); double t52186 = i_27757; ({ const Value t52184 = (settle3_27638 ? ({ const Value t52180[] = {q2_27636, Value(i_27757)}; call(G.rest_2844, undefined, t52180, uint32_t(2)); }) : ({ const Value t52181[] = {add(({ Value t52183 = ({ Value t52182 = get(S37_27637->v, NM(236), SITE(32817)); element(t52182, i_27757); }); add(t52183, element(flow2_27668, i_27757)); }), pump_27761)}; call(G.clamp4_224, undefined, t52181, uint32_t(1)); })); put(t52185, Value(t52186), t52184); t52184; }); });
if (less(dt_27627, Value(0.0), 1)) {
(void)({ Value t52191 = get(S37_27637->v, NM(232), SITE(32821)); double t52192 = i_27757; ({ const Value t52190 = ({ const Value t52187[] = {({ Value t52188 = get(S37_27637->v, NM(232), SITE(32819)); element(t52188, i_27757); }), Value(((num(({ Value t52189 = get(S37_27637->v, NM(236), SITE(32820)); element(t52189, i_27757); })) - num(was_27760)) / num(dt_27627))), Value(Jmin(1.0, (num(dt_27627) * 6.0)))}; call(G.mix3_225, undefined, t52187, uint32_t(3)); }); put(t52191, Value(t52192), t52190); t52190; }); });
}
(void)({ Value t52199 = get(S37_27637->v, NM(1616), SITE(32825)); double t52200 = i_27757; ({ const Value t52198 = ({ const Value t52193[] = {({ Value t52197 = ({ Value t52194 = get(S37_27637->v, NM(1616), SITE(32822)); element(t52194, i_27757); }); add(t52197, Value((truthy(({ const Value t52196 = ({ Value t52195 = get(S37_27637->v, NM(936), SITE(32823)); element(t52195, i_27757); }); !truthy(t52196) ? t52196 : Value(!truthy(get(q2_27636, NM(109), SITE(32824)))); })) ? (num(dt_27627) / 0.5) : ((-num(dt_27627)) / 1.2)))); })}; call(G.clamp4_224, undefined, t52193, uint32_t(1)); }); put(t52199, Value(t52200), t52198); t52198; }); });
}
} }
{
Value i_27762 = ({ const Value t52201[] = {q2_27636, get(me_27628, NM(77), SITE(32826))}; call(G.roomAt_2846, undefined, t52201, uint32_t(2)); }); double d_27763 = ({ double t52204 = std::fabs(num(({ const Value t52202 = element(get(S37_27637->v, NM(232), SITE(32827)), i_27762); truthy(t52202) ? t52202 : Value(0.0); }))); (t52204 + (num(({ const Value t52203 = element(get(S37_27637->v, NM(1616), SITE(32828)), i_27762); truthy(t52203) ? t52203 : Value(0.0); })) * 0.1)); });
if ((((less(i_27762, Value(0.0), 3) && less(i_27762, get(q2_27636, NM(1610), SITE(32829)), 0)) && (d_27763 > 0.025)) && ({ Value t52205 = get(A3_27630->v, NM(147), SITE(32830)); less(t52205, get(S37_27637->v, NM(1617), SITE(32831)), 1); }))) {
{
(void)({ Value t52207 = S37_27637->v; ({ const Value t52206 = add(get(A3_27630->v, NM(147), SITE(32832)), Value(1.5)); set(t52207, NM(1617), t52206, SITE(32833)); t52206; }); });
(void)({ const Value t52208 = get(S37_27637->v, NM(951), SITE(32834)); ({ const Value t52209[] = {made(SHAPE(484), {TX(2143), Value(((-27.0) + (60.0 * Jmin(0.2, d_27763)))), Value((0.55 + (0.1 * Jmod(num(get(A3_27630->v, NM(147), SITE(32835))), 1.0)))), add(get(me_27628, NM(77), SITE(32836)), Value(6.0))})}; invoke(t52208, NM(2), SITE(32837), t52209, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_27637->v, NM(951), SITE(32838)), SITE(32839)), Value(6.0), 1)) {
(void)({ const Value t52210 = get(S37_27637->v, NM(951), SITE(32840)); ({ const Value t52211[] = {Value(0.0), Value((num(lengthOf(get(S37_27637->v, NM(951), SITE(32841)), SITE(32842))) - 6.0))}; invoke(t52210, NM(333), SITE(32843), t52211, uint32_t(2)); }); });
}
}
}
}
return shut3_27633;
}
Value w3104(const Call& c) { (void)c;  return Value(f3104(c[0], c[1], c[2], c[3])); }
// r 92662
Value f3269(double n3_28679, Value Q5_28663, Value z_28664, Box* i_28670) { Globals& G = *now_; 
return ({ const Value t54416[] = {get(Q5_28663, NM(131), SITE(34193)), Value((7620.0 + n3_28679)), Value(double(i32(num(z_28664)) | i32(0.0))), i_28670->v}; call(G.hash_228, undefined, t54416, uint32_t(4)); });
}
// front6 93063
bool f3304(Value p_28957, Value K_28928, double Zc_28939, Value G17_28938) { 
return (({ double t55237 = ({ double t55234 = ({ Value t55232 = element(p_28957, 3.0); (num(t55232) * ({ Value t55231 = get(K_28928, NM(77), SITE(34725)); (num(t55231) - num(element(p_28957, 0.0))); })); }); (t55234 + ({ Value t55233 = element(p_28957, 4.0); (num(t55233) * (Zc_28939 - num(element(p_28957, 1.0)))); })); }); (t55237 + ({ Value t55236 = element(p_28957, 5.0); (num(t55236) * ({ double t55235 = (num(get(K_28928, NM(643), SITE(34726))) - num(G17_28938)); (t55235 - num(element(p_28957, 2.0))); })); })); }) > 0.0);
}
// r 93172
Value f3317(double n3_29050, Value Q5_29039, Box* i_29044) { Globals& G = *now_; 
return ({ const Value t55336[] = {get(Q5_29039, NM(131), SITE(34813)), Value((7800.0 + n3_29050)), i_29044->v}; call(G.hash_228, undefined, t55336, uint32_t(3)); });
}
// roof 94058
Value f3374(Value K_29488, Value q2_29489, double a2_29490, double b_29491) { Globals& G = *now_; 
const Value t56145 = K_29488; needObject(t56145); Value c2_29492 = get(t56145, NM(154), SITE(35326)); Value f3_29493 = get(t56145, NM(196), SITE(35327)); Value dz_29494 = get(t56145, NM(300), SITE(35328)); Value PX_29495 = get(t56145, NM(311), SITE(35329)); Value PY_29496 = get(t56145, NM(312), SITE(35330)); double m3_29497 = (num(f3_29493) / num(add(G.Z0_3000, dz_29494)));
{ Box* i_29502 = box(Value(std::floor((a2_29490 / G.P12_3008))));
for (bool t56146 = false;; t56146 = true) { if (t56146) { i_29502 = box(i_29502->v); (i_29502->v = Value((num(i_29502->v) + 1.0)));
 } if (!({ Value t56147 = i_29502->v; less(t56147, Value(std::ceil((b_29491 / G.P12_3008))), 2); })) break;
{
double X2_29503 = ({ Value t56148 = add(i_29502->v, Value(0.5)); (num(t56148) * G.P12_3008); });
if ((((X2_29503 - 6.0) < (num(get(q2_29489, NM(120), SITE(35331))) - 1.0)) || less(Value((X2_29503 + 6.0)), add(get(q2_29489, NM(121), SITE(35332)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t56149[] = {K_29488, glue({TX(2231), Value(Jmod((Jmod(num(i_29502->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t56150[] = {Value(X2_29503), G.Z0_3000}; call(PX_29495, undefined, t56150, uint32_t(2)); }), ({ const Value t56151[] = {Value((num(({ Value t56152 = f3375(Value(X2_29503), K_29488); add(t56152, Value(G.H3_3002)); })) - 0.04)), G.Z0_3000}; call(PY_29496, undefined, t56151, uint32_t(2)); }), Value(m3_29497), Value(function(w3376, "", 1, {Value(reinterpret_cast<uint64_t>(i_29502), 0)}, 2))}; call(G.lay_6725, undefined, t56149, uint32_t(9)); });
}
} }
Value X_29499 = ({ Value t56155 = add(get(q2_29489, NM(120), SITE(35333)), Value(52.0)); add(t56155, Value((30.0 * num(({ const Value t56153[] = {({ const Value t56154[] = {q2_29489}; call(G.sum2_3024, undefined, t56154, uint32_t(1)); }), Value(4.0)}; call(G.hash_228, undefined, t56153, uint32_t(2)); }))))); }); Value x_29500 = ({ const Value t56156[] = {X_29499, G.Z0_3000}; call(PX_29495, undefined, t56156, uint32_t(2)); });
if (((less(({ const Value t56157[] = {({ const Value t56158[] = {q2_29489}; call(G.sum2_3024, undefined, t56158, uint32_t(1)); }), Value(5.0)}; call(G.hash_228, undefined, t56157, uint32_t(2)); }), Value(0.7), 0) && less(x_29500, Value((num(get(get(K_29488, NM(107), SITE(35334)), NM(7), SITE(35335))) - 30.0)), 1)) && less(x_29500, add(get(K_29488, NM(315), SITE(35336)), Value(30.0)), 0))) {
{
(void)({ Value t56164 = ({ const Value t56159[] = {add(({ Value t56160 = f3375(X_29499, K_29488); add(t56160, Value(G.H3_3002)); }), Value(1.48)), G.Z0_3000}; call(PY_29496, undefined, t56159, uint32_t(2)); }); f3426(K_29488, x_29500, t56164, m3_29497, made(SHAPE(530), {({ const Value t56161 = K_29488; ({ const Value t56162[] = {G.BLACK17_3005, Value(0.6)}; invoke(t56161, NM(248), SITE(35337), t56162, uint32_t(2)); }); }), add(({ const Value t56163[] = {q2_29489}; call(G.sum2_3024, undefined, t56163, uint32_t(1)); }), Value(3.0)), TX(834), Value(1.0)})); });
double t_29505 = Jmod((num(get(K_29488, NM(148), SITE(35338))) * 1.7), 5.0);
if ((t_29505 < 1.6)) {
{
double s2_29506 = (0.4 + (0.6 * num(({ const Value t56165[] = {Value(std::floor((num(get(K_29488, NM(148), SITE(35339))) * 24.0))), Value(3.0)}; call(G.hash_228, undefined, t56165, uint32_t(2)); }))));
(void)({ const Value t56166[] = {K_29488, add(x_29500, Value((0.5 * m3_29497))), ({ const Value t56167[] = {add(({ Value t56168 = f3375(X_29499, K_29488); add(t56168, Value(G.H3_3002)); }), Value(1.8)), G.Z0_3000}; call(PY_29496, undefined, t56167, uint32_t(2)); }), Value((1.6 * m3_29497)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_29506))}; call(G.glow3_2430, undefined, t56166, uint32_t(6)); });
}
}
}
}
return undefined;
}
// G17 94211
Value f3390(double X_29600, Value K_29587) { 
return ({ const Value t56454 = get(K_29587, NM(144), SITE(35478)); ({ const Value t56455[] = {Value(X_29600)}; invoke(t56454, NM(40), SITE(35479), t56455, uint32_t(1)); }); });
}
// function 97330
Value w3501(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30441 = c.fn->held_()[0];  Value e_30442 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_30441, Value(((num(e_30442) * G.TAU54_3138) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_30441, Value(((num(e_30442) * G.TAU54_3138) / 3.0))))))))})});
}
// function 97886
Value w3550(const Call& c) { (void)c;   const Value a2_30856 = c.fn->held_()[0]; const double w_30857 = num(c.fn->held_()[1]);  Value __30871 = c[0]; Value e_30872 = c[1]; 
return listed({listed({a2_30856, Value((0.3 + (num(e_30872) * 0.34)))}), listed({add(a2_30856, Value(w_30857)), Value((0.3 + (num(e_30872) * 0.34)))})});
}
// function 98069
Value w3576(const Call& c) { (void)c;     Value v_31021 = c[0]; 
return Value((num(v_31021) * 0.9));
}
// plaza 99218
Value f3681(Value K_31730, Value i_31731, Value T5_31732) { Globals& G = *now_; 
Value P15_31733 = ({ const Value t61476[] = {K_31730, T5_31732}; call(G.at7_3266, undefined, t61476, uint32_t(2)); }); Value f3_31734 = ({ const Value t61477[] = {K_31730}; call(G.near6_2426, undefined, t61477, uint32_t(1)); }); const Value t61478 = K_31730; needObject(t61478); Value L3_31735 = get(t61478, NM(186), SITE(38191)); Value s2_31736 = get(i_31731, NM(131), SITE(38192));
(void)({ const Value t61479 = P15_31733; ({ const Value t61480[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t61481[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_31734, undefined, t61481, uint32_t(1)); })}; invoke(t61479, NM(107), SITE(38193), t61480, uint32_t(5)); }); });
(void)({ const Value t61482 = P15_31733; ({ const Value t61483[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t61484 = K_31730; ({ const Value t61485[] = {({ const Value t61486 = K_31730; ({ const Value t61487[] = {({ const Value t61488 = K_31730; ({ const Value t61489[] = {({ const Value t61490 = L3_31735; ({ const Value t61491[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t61490, NM(282), SITE(38194), t61491, uint32_t(1)); }); }), get(L3_31735, NM(289), SITE(38195)), Value(0.35)}; invoke(t61488, NM(249), SITE(38196), t61489, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t61492[] = {K_31730}; call(G.eve3_3159, undefined, t61492, uint32_t(1)); }))))}; invoke(t61486, NM(249), SITE(38197), t61487, uint32_t(3)); }); })}; invoke(t61484, NM(248), SITE(38198), t61485, uint32_t(1)); }); })}; invoke(t61482, NM(107), SITE(38199), t61483, uint32_t(5)); }); });
(void)({ const Value t61493 = P15_31733; ({ const Value t61494[] = {({ const Value t61495 = global(NM(169), SITE(38200)); ({ const Value t61496[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w3682, "", 2, {}, 2))}; invoke(t61495, NM(125), SITE(38201), t61496, uint32_t(2)); }); }), ({ const Value t61497[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_31734, undefined, t61497, uint32_t(1)); }), Value(1.2)}; invoke(t61493, NM(261), SITE(38202), t61494, uint32_t(3)); }); });
(void)({ const Value t61498 = P15_31733; ({ const Value t61499[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t61500[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_31734, undefined, t61500, uint32_t(1)); })}; invoke(t61498, NM(107), SITE(38203), t61499, uint32_t(5)); }); });
(void)({ const Value t61501 = P15_31733; ({ const Value t61502[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t61503 = K_31730; ({ const Value t61504[] = {({ const Value t61505 = K_31730; ({ const Value t61506[] = {({ const Value t61507 = L3_31735; ({ const Value t61508[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t61507, NM(282), SITE(38204), t61508, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t61509[] = {K_31730}; call(G.eve3_3159, undefined, t61509, uint32_t(1)); })))))}; invoke(t61505, NM(249), SITE(38205), t61506, uint32_t(3)); }); })}; invoke(t61503, NM(248), SITE(38206), t61504, uint32_t(1)); }); })}; invoke(t61501, NM(107), SITE(38207), t61502, uint32_t(5)); }); });
const Value t61510 = K_31730; needObject(t61510); Value c2_31737 = get(t61510, NM(154), SITE(38208));
(void)({ const double t61511 = Jmax(2.0, (0.55 * num(get(P15_31733, NM(250), SITE(38209))))); set(c2_31737, NM(177), Value(t61511), SITE(38210)); t61511; });
(void)({ const Value t61513 = ({ const Value t61512[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_31734, undefined, t61512, uint32_t(1)); }); set(c2_31737, NM(173), t61513, SITE(38211)); t61513; });
(void)({ const Value t61514 = c2_31737; invoke(t61514, NM(174), SITE(38212), nullptr, uint32_t(0)); });
(void)({ const Value t61515 = c2_31737; ({ const Value t61516[] = {({ const Value t61517 = P15_31733; ({ const Value t61518[] = {Value((-9.6))}; invoke(t61517, NM(108), SITE(38213), t61518, uint32_t(1)); }); }), ({ const Value t61519 = P15_31733; ({ const Value t61520[] = {Value(2.9)}; invoke(t61519, NM(256), SITE(38214), t61520, uint32_t(1)); }); }), Value((2.3 * num(get(P15_31733, NM(250), SITE(38215))))), Value((2.4 * num(get(P15_31733, NM(250), SITE(38216))))), Value(0.5), Value(0.0), Value(G.TAU54_3138)}; invoke(t61515, NM(175), SITE(38217), t61516, uint32_t(7)); }); });
(void)({ const Value t61521 = c2_31737; invoke(t61521, NM(178), SITE(38218), nullptr, uint32_t(0)); });
(void)({ const double t61522 = 0.9; set(c2_31737, NM(177), Value(t61522), SITE(38219)); t61522; });
(void)({ const Value t61523[] = {K_31730, P15_31733, listed({listed({Value((-19.5)), Value(8.0), TX(2302)}), listed({Value(9.6), Value(7.0), TX(2302)}), listed({Value(14.4), Value(8.4), TX(2302)}), listed({Value(19.6), Value(7.4), TX(2288)})}), s2_31736}; call(G.trees_3271, undefined, t61523, uint32_t(4)); });
for (Walk t61524(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t61524.next();) { Value a2_31741 = t61524.now();
(void)({ const Value t61525 = P15_31733; ({ const Value t61526[] = {Value((num(a2_31741) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t61527[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_31734, undefined, t61527, uint32_t(1)); })}; invoke(t61525, NM(107), SITE(38220), t61526, uint32_t(5)); }); });
}
Value t_31738 = ({ const Value t61528[] = {K_31730}; call(G.hourOf_3148, undefined, t61528, uint32_t(1)); });
if ((less(t_31738, Value(7.0), 1) && less(t_31738, Value(21.0), 0))) {
(void)({ const Value t61529[] = {K_31730, add(get(i_31731, NM(77), SITE(38221)), Value(4.0)), Value((num(get(i_31731, NM(133), SITE(38222))) - 0.6)), Value((4.0 + ((less(t_31738, Value(11.5), 1) && less(t_31738, Value(13.5), 0)) ? 4.0 : 0.0))), s2_31736, Value(26.0), made(SHAPE(579), {TX(2345)})}; call(G.crowd_3268, undefined, t61529, uint32_t(7)); });
}
return undefined;
}
Value w3681(const Call& c) { (void)c;  return Value(f3681(c[0], c[1], c[2])); }
// function 104312
Value w3865(const Call& c) { (void)c;     Value t_33322 = c[0]; 
return get(t_33322, NM(197), SITE(39876));
}
// outline 105157
Value f3981(Value land2_33952, Value i_33953, bool high4_33954, bool gable_33955) { Globals& G = *now_; 
Value k_33956 = ({ const Value t65750[] = {land2_33952, i_33953}; call(G.kindOf_603, undefined, t65750, uint32_t(2)); }); Value S37_33957 = element(G.SLABS_568, k_33956); Value W9_33958 = G.SWEPT_604; Value A3_33959 = G.PLANE_605;
if (truthy(S37_33957)) {
return (truthy(get(S37_33957, NM(397), SITE(40804))) ? ({ const Value t65751[] = {Value((num(get(S37_33957, NM(120), SITE(40792))) - 0.3)), add(get(S37_33957, NM(121), SITE(40793)), Value(0.3)), Value((num(get(S37_33957, NM(898), SITE(40794))) - 0.3)), add(get(S37_33957, NM(899), SITE(40795)), Value(0.3)), ({ Value t65754 = ({ const Value t65752 = S37_33957; ({ const Value t65753[] = {get(S37_33957, NM(898), SITE(40796))}; invoke(t65752, NM(197), SITE(40797), t65753, uint32_t(1)); }); }); add(t65754, get(S37_33957, NM(147), SITE(40798))); })}; call(G.around_3488, undefined, t65751, uint32_t(5)); }) : made(SHAPE(334), {({ const Value t65755[] = {S37_33957}; call(G.rimOf_572, undefined, t65755, uint32_t(1)); }), ({ double t65761 = ({ Value t65760 = ({ const Value t65756 = S37_33957; ({ const Value t65757[] = {get(S37_33957, NM(898), SITE(40799))}; invoke(t65756, NM(197), SITE(40800), t65757, uint32_t(1)); }); }); Jmax(num(t65760), num(({ const Value t65758 = S37_33957; ({ const Value t65759[] = {get(S37_33957, NM(899), SITE(40801))}; invoke(t65758, NM(197), SITE(40802), t65759, uint32_t(1)); }); }))); }); add(Value(t65761), get(S37_33957, NM(147), SITE(40803))); })}));
}
if (equal(k_33956, TX(135))) {
{
Value c2_33961 = element(get(W9_33958, NM(1718), SITE(40805)), 3.0); Value p_33962 = listed({listed({get(W9_33958, NM(547), SITE(40806)), ({ const Value t65762 = W9_33958; ({ const Value t65763[] = {get(W9_33958, NM(547), SITE(40807))}; invoke(t65762, NM(212), SITE(40808), t65763, uint32_t(1)); }); })}), listed({get(W9_33958, NM(75), SITE(40809)), ({ const Value t65764 = W9_33958; ({ const Value t65765[] = {get(W9_33958, NM(75), SITE(40810))}; invoke(t65764, NM(212), SITE(40811), t65765, uint32_t(1)); }); })}), listed({get(W9_33958, NM(75), SITE(40812)), ({ const Value t65766 = W9_33958; ({ const Value t65767[] = {get(W9_33958, NM(75), SITE(40813))}; invoke(t65766, NM(352), SITE(40814), t65767, uint32_t(1)); }); })}), listed({c2_33961, ({ const Value t65768 = W9_33958; ({ const Value t65769[] = {c2_33961}; invoke(t65768, NM(352), SITE(40815), t65769, uint32_t(1)); }); })}), listed({get(W9_33958, NM(547), SITE(40816)), ({ const Value t65770 = W9_33958; ({ const Value t65771[] = {get(W9_33958, NM(547), SITE(40817))}; invoke(t65770, NM(352), SITE(40818), t65771, uint32_t(1)); }); })})});
return made(SHAPE(334), {p_33962, ({ Value t65776 = ({ const Value t65772 = global(NM(14), SITE(40819)); ({ Arr* t65773 = array(1); spread(t65773, ({ const Value t65774 = p_33962; ({ const Value t65775[] = {Value(function(w3982, "", 1, {W9_33958}, 2))}; invoke(t65774, NM(16), SITE(40820), t65775, uint32_t(1)); }); })); const Value t65773r = invoke(t65772, NM(303), SITE(40821), t65773->a, uint32_t(t65773->n)); keep(t65773); t65773r; }); }); add(t65776, get(W9_33958, NM(221), SITE(40822))); })});
}
}
if (equal(k_33956, TX(134))) {
return made(SHAPE(334), {listed({listed({Value((-num(get(A3_33959, NM(608), SITE(40823))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_33959, NM(608), SITE(40824)), Value(9.2)}), listed({get(A3_33959, NM(608), SITE(40825)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_33959, NM(608), SITE(40826))))), Value(16.2)})}), ({ Value t65777 = get(A3_33959, NM(900), SITE(40827)); add(t65777, get(A3_33959, NM(1719), SITE(40828))); })});
}
if (equal(k_33956, TX(139))) {
return made(SHAPE(334), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t65780 = ({ const Value t65778 = G.FLYING_588; ({ const Value t65779[] = {Value(7.2)}; invoke(t65778, NM(197), SITE(40829), t65779, uint32_t(1)); }); }); add(t65780, get(G.FLYING_588, NM(147), SITE(40830))); })});
}
if (equal(k_33956, TX(694))) {
{
const Value t65781 = listOf(element(get(G.THATCH2_606, NM(214), SITE(40831)), 0.0)); Value x_33965 = element(t65781, 0.0); Value o_33966 = element(t65781, 1.0); Value y_33967 = element(t65781, 2.0);
return ({ const Value t65782[] = {Value((-num(x_33965))), x_33965, Value((num(get(G.THATCH2_606, NM(580), SITE(40832))) - num(o_33966))), add(get(G.THATCH2_606, NM(580), SITE(40833)), o_33966), y_33967}; call(G.around_3488, undefined, t65782, uint32_t(5)); });
}
}
if (equal(k_33956, TX(1849))) {
return ({ const Value t65783[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_3488, undefined, t65783, uint32_t(5)); });
}
if (equal(k_33956, TX(133))) {
return ({ const Value t65784[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_3488, undefined, t65784, uint32_t(5)); });
}
if (equal(k_33956, TX(129))) {
return ({ const Value t65785[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_3488, undefined, t65785, uint32_t(5)); });
}
if (equal(k_33956, TX(138))) {
return ({ const Value t65786[] = {get(G.FAMILY_590, NM(120), SITE(40834)), get(G.FAMILY_590, NM(121), SITE(40835)), get(G.FAMILY_590, NM(898), SITE(40836)), get(G.FAMILY_590, NM(899), SITE(40837)), ({ Value t65789 = ({ const Value t65787 = G.FAMILY_590; ({ const Value t65788[] = {get(G.FAMILY_590, NM(898), SITE(40838))}; invoke(t65787, NM(197), SITE(40839), t65788, uint32_t(1)); }); }); add(t65789, get(G.FAMILY_590, NM(147), SITE(40840))); })}; call(G.around_3488, undefined, t65786, uint32_t(5)); });
}
double e_33960 = (gable_33955 ? 0.5 : 0.0);
return ({ const Value t65790[] = {Value((-num(get(G.PLAIN4_3487, NM(7), SITE(40841))))), get(G.PLAIN4_3487, NM(7), SITE(40842)), Value((num(get(G.PLAIN4_3487, NM(898), SITE(40843))) - e_33960)), add(get(G.PLAIN4_3487, NM(899), SITE(40844)), Value(e_33960)), add((high4_33954 ? get(G.PLAIN4_3487, NM(444), SITE(40845)) : get(G.PLAIN4_3487, NM(13), SITE(40846))), Value(0.4))}; call(G.around_3488, undefined, t65790, uint32_t(5)); });
}
// function 105198
Value w3986(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_33979 = c.fn->held_()[0];   
Value z_33986 = ({ const Value t65825[] = {S37_33979}; call(G.wordSize_1231, undefined, t65825, uint32_t(1)); }); Value d_33987 = (truthy(get(S37_33979, NM(397), SITE(40881))) ? add(get(S37_33979, NM(147), SITE(40879)), Value(0.12)) : Value((num(get(S37_33979, NM(147), SITE(40880))) - 0.02))); double O2_33988 = (num(({ Value t65826 = get(S37_33979, NM(898), SITE(40882)); add(t65826, get(S37_33979, NM(899), SITE(40883))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S37_33979, NM(120), SITE(40884))) - 0.04)), Value(O2_33988), ({ Value t65829 = ({ const Value t65827 = S37_33979; ({ const Value t65828[] = {Value(O2_33988)}; invoke(t65827, NM(197), SITE(40885), t65828, uint32_t(1)); }); }); add(t65829, (truthy(get(S37_33979, NM(397), SITE(40887))) ? get(S37_33979, NM(147), SITE(40886)) : d_33987)); }), z_33986}), listed({Value(1.0), Value((num(({ Value t65830 = get(S37_33979, NM(120), SITE(40888)); add(t65830, get(S37_33979, NM(121), SITE(40889))); })) / 2.0)), Value((num(get(S37_33979, NM(898), SITE(40890))) - 0.04)), add(({ const Value t65831 = S37_33979; ({ const Value t65832[] = {get(S37_33979, NM(898), SITE(40891))}; invoke(t65831, NM(197), SITE(40892), t65832, uint32_t(1)); }); }), d_33987), z_33986})});
}
// limb6 106407
Value f4073(Value p_34753, double w_34754, Value col_34755, Value L3_34725) { 
return ({ const Value t67078 = L3_34725; ({ const Value t67079[] = {listed({Value(0.0), p_34753, Value(w_34754), col_34755})}; invoke(t67078, NM(2), SITE(41478), t67079, uint32_t(1)); }); });
}
// h4 109492
Value f4204(Value o_35836, Value top3_35826, Value o0_35823) { 
return add(top3_35826, Value(((num(o_35836) - num(o0_35823)) * 0.055)));
}
// w 111677
Value f4264(Value x_36162, double ha_36152, double hb_36153, Value a2_36150, Value b_36151) { Globals& G = *now_; 
return ({ const Value t69668[] = {Value(ha_36152), Value(hb_36153), ({ const Value t69669[] = {Value(({ double t69670 = (num(x_36162) - num(a2_36150)); (t69670 / (num(b_36151) - num(a2_36150))); }))}; call(G.clamp4_224, undefined, t69669, uint32_t(1)); })}; call(G.mix3_225, undefined, t69668, uint32_t(3)); });
}
// o 113578
Value f4463(Value d_37293, Value s2_37286) { Globals& G = *now_; 
return (less(s2_37286, Value(0.0), 0) ? Value(((G.EL2_3791 - 0.15) - num(d_37293))) : add(Value((G.ER2_3792 + 0.15)), d_37293));
}
// function 114042
Value w4528(const Call& c) { (void)c;   const Value g_37718 = c.fn->held_()[0]; const double x02_37714 = num(c.fn->held_()[1]); const double u_37715 = num(c.fn->held_()[2]);  const Value t72270 = listOf(c[0]); Value a2_37729 = element(t72270, 0.0); Value b_37730 = element(t72270, 1.0); Value i_37731 = c[1]; 
return ({ const Value t72271 = g_37718; const Value t72272 = element(t72271, (truthy(i_37731) ? TX(106) : TX(107))); ({ const Value t72273[] = {Value(f4524(a2_37729, x02_37714, u_37715)), Value(f4523(b_37730, u_37715))}; call(t72272, t72271, t72273, uint32_t(2)); }); });
}
// W9 114341
Value f4573(double i2_38036, double j_38037, double s0_37978, Value l_37990, Value P15_37973, Value N8_38024) { 
return listed({Value((f4571(i2_38036, s0_37978, l_37990, P15_37973) * 0.9)), Value((num(f4572(i2_38036, j_38037, l_37990, N8_38024)) * 1.5))});
}
// has9 114370
Value f4585(Value X_38105, Value k_38106, Value w_38066) { 
return ({ const Value t72795 = w_38066; ({ const Value t72796[] = {X_38105, Value(function(w4586, "", 1, {k_38106}, 2))}; invoke(t72795, NM(317), SITE(45390), t72796, uint32_t(2)); }); });
}
// dim15 117532
Value f4658(Value c2_38518, double k_38519) { Globals& G = *now_; 
return ({ const Value t73226[] = {({ const Value t73228 = ({ const Value t73227[] = {c2_38518}; call(G.hex6_3915, undefined, t73227, uint32_t(1)); }); ({ const Value t73229[] = {Value(function(w4659, "", 1, {Value(k_38519)}, 2))}; invoke(t73228, NM(16), SITE(45658), t73229, uint32_t(1)); }); })}; call(G.css5_3914, undefined, t73226, uint32_t(1)); });
}
// draw 117534
Value w4660(const Call& c) { (void)c;   const Value o_38493 = c.fn->held_()[0]; const Value wear5_38500 = c.fn->held_()[1]; const Value p_38499 = c.fn->held_()[2]; const Value K_38494 = c.fn->held_()[3];  Value c2_38521 = c[0]; Value k_38522 = c[1]; 
return ({ Value t73234 = ({ Obj* t73230 = object(24); copyInto(t73230, get(o_38493, NM(137), SITE(45659))); t73230->put(NM(150), wear5_38500); t73230->put(NM(158), get(o_38493, NM(56), SITE(45660))); t73230->put(NM(582), get(o_38493, NM(582), SITE(45661))); t73230->put(NM(77), Value(0.0)); t73230->put(NM(139), Value(1.0)); t73230->put(NM(571), Value(1.0)); t73230->put(NM(299), Value(function(w4661, "tone", 1, {}, 2))); t73230->put(NM(48), f4658(p_38499, 0.5)); t73230->put(NM(585), TX(1612)); t73230->put(NM(203), f4658(p_38499, 0.3)); t73230->put(NM(176), ({ const Value t73232 = ({ const bool t73231 = equal(get(o_38493, NM(56), SITE(45662)), TX(2016)); !t73231 ? Value(t73231) : get(o_38493, NM(1840), SITE(45663)); }); truthy(t73232) ? t73232 : p_38499; })); t73230->put(NM(588), ({ const Value t73233 = get(o_38493, NM(1840), SITE(45664)); truthy(t73233) ? t73233 : p_38499; })); t73230->put(NM(218), TX(2545)); t73230->put(NM(281), TX(2546)); t73230->put(NM(4), Value(1.1)); t73230->put(NM(262), Value(false)); t73230->put(NM(564), Value(false)); t73230->put(NM(601), Value(false)); t73230->put(NM(599), Value(false)); t73230->put(NM(559), Value(0.0)); t73230->put(NM(148), Value(0.0)); t73230->put(NM(341), Value(0.0)); t73230->put(NM(118), Value(true)); Value{t73230}; }); Value t73235 = Value(function(w4662, "", 1, {K_38494, k_38522}, 2)); Value t73236 = Value(function(w4663, "", 1, {k_38522}, 2)); double t73237 = (100.0 * num(k_38522)); f497(c2_38521, t73234, t73235, t73236, t73237, Value(function(w4664, "", 0, {}, 2))); });
}
// top3 117739
Value f4693(double m4_38698, Value Ol_38611, Value len2_38603) { Globals& G = *now_; 
return element(({ const Value t74239 = Ol_38611; ({ const Value t74240[] = {({ const Value t74241[] = {Value((num(len2_38603) - m4_38698)), Value(1.0), Value((num(len2_38603) - 1.0))}; call(G.clamp4_224, undefined, t74241, uint32_t(3)); })}; invoke(t74239, NM(53), SITE(46229), t74240, uint32_t(1)); }); }), 0.0);
}
// pipe6 117929
bool f4728(double z_38922, double y_38923, Value pz_38852, Value py2_38853) { 
return (less(Value(z_38922), pz_38852, 0) && less(Value(y_38923), py2_38853, 0));
}
// f3 117946
Value w4738(const Call& c) { (void)c;   const double tw_38607 = num(c.fn->held_()[0]); const double kE_38609 = num(c.fn->held_()[1]); const double S37_38597 = num(c.fn->held_()[2]); const double sideY_38606 = num(c.fn->held_()[3]); const double th2_38608 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]);  Value p_38954 = c[0]; 
return ({ double t74483 = (-num(element(p_38954, 0.0))); f4711(Value(t74483), element(p_38954, 1.0), Value(1.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
// P15 118314
Value f4814(double t_39425, double f3_39426, Value zz_39427, double X_39416, double N8_39415, Value r_39410, Value y_39409, Value ry_39411) { 
return listed({Value((X_39416 + ((std::cos((((t_39425 / N8_39415) * 2.0) * M_PI)) * num(r_39410)) * f3_39426))), add(y_39409, Value(((std::sin((((t_39425 / N8_39415) * 2.0) * M_PI)) * num(ry_39411)) * f3_39426))), zz_39427});
}
// freight 120724
Value f4881(Value P15_39721, Value k_39722, double x_39723, double y_39724, double m3_39725, Value col_39726, bool front6_39727) { Globals& G = *now_; 
Value c2_39728 = get(P15_39721, NM(154), SITE(46745)); Value o_39729 = get(P15_39721, NM(137), SITE(46746)); Value b_39730 = get(P15_39721, NM(158), SITE(46747));
(void)({ const Value t75396 = c2_39728; invoke(t75396, NM(31), SITE(46748), nullptr, uint32_t(0)); });
(void)({ const Value t75397 = c2_39728; ({ const Value t75398[] = {Value(x_39723), Value(y_39724)}; invoke(t75397, NM(195), SITE(46749), t75398, uint32_t(2)); }); });
(void)({ const Value t75399 = c2_39728; ({ const Value t75400[] = {Value(m3_39725), Value(m3_39725)}; invoke(t75399, NM(170), SITE(46750), t75400, uint32_t(2)); }); });
(void)({ const Value t75401 = made(SHAPE(700), {Value(true)}); set(P15_39721, NM(137), t75401, SITE(46751)); t75401; });
(void)({ const Value t75411 = ({ Obj* t75402 = object(6); copyInto(t75402, b_39730); t75402->put(NM(6), col_39726); t75402->put(NM(153), ({ const Value t75403 = col_39726; ({ const Value t75404[] = {Value(function(w4882, "", 1, {}, 2))}; invoke(t75403, NM(16), SITE(46752), t75404, uint32_t(1)); }); })); t75402->put(NM(218), ({ const Value t75405 = col_39726; ({ const Value t75406[] = {Value(function(w4883, "", 1, {}, 2))}; invoke(t75405, NM(16), SITE(46753), t75406, uint32_t(1)); }); })); t75402->put(NM(286), ({ const Value t75407 = col_39726; ({ const Value t75408[] = {Value(function(w4884, "", 1, {}, 2))}; invoke(t75407, NM(16), SITE(46754), t75408, uint32_t(1)); }); })); t75402->put(NM(254), ({ const Value t75409 = col_39726; ({ const Value t75410[] = {Value(function(w4885, "", 1, {}, 2))}; invoke(t75409, NM(16), SITE(46755), t75410, uint32_t(1)); }); })); Value{t75402}; }); set(P15_39721, NM(158), t75411, SITE(46756)); t75411; });
(void)({ const Value t75412 = element(G.KINDS8_3949, k_39722); const Value t75413 = element(t75412, (front6_39727 ? TX(704) : TX(2580))); ({ const Value t75414[] = {P15_39721}; call(t75413, t75412, t75414, uint32_t(1)); }); });
(void)({ const Value t75415 = o_39729; set(P15_39721, NM(137), t75415, SITE(46757)); t75415; });
(void)({ const Value t75416 = b_39730; set(P15_39721, NM(158), t75416, SITE(46758)); t75416; });
(void)({ const Value t75417 = c2_39728; invoke(t75417, NM(38), SITE(46759), nullptr, uint32_t(0)); });
return undefined;
}
// roofglass 123438
Value f4908(Value P15_39883) { Globals& G = *now_; 
Value d_39884 = TX(2613);
(void)({ const Value t75940 = P15_39883; ({ const Value t75941[] = {d_39884, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t75940, NM(196), SITE(46960), t75941, uint32_t(2)); }); });
(void)({ const Value t75942 = P15_39883; ({ const Value t75943[] = {d_39884, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t75942, NM(251), SITE(46961), t75943, uint32_t(4)); }); });
for (Walk t75944(listed({Value(0.0), Value(40.0), Value(80.0)})); t75944.next();) { Value x_39885 = t75944.now();
(void)({ const Value t75945 = P15_39883; ({ const Value t75946[] = {glue({TX(1694), Value((num(x_39885) * 1.2)), TX(2614), ({ const Value t75947[] = {Value((num(x_39885) * 0.95))}; call(G.N4_3920, undefined, t75947, uint32_t(1)); }), TX(2615)}), Value(2.4), TX(1409), Value(1.0)}; invoke(t75945, NM(1855), SITE(46962), t75946, uint32_t(4)); }); });
}
return undefined;
}
// at15 135773
Value f4917(double u_39950, double v_39951, double S37_39947, double C6_39948) { 
return glue({({ const Value t76116 = Value(((30.0 + (S37_39947 * u_39950)) + (C6_39948 * v_39951))); ({ const Value t76117[] = {Value(1.0)}; invoke(t76116, NM(189), SITE(47048), t76117, uint32_t(1)); }); }), TX(1), ({ const Value t76118 = Value((((-13.0) + (C6_39948 * u_39950)) - (S37_39947 * v_39951))); ({ const Value t76119[] = {Value(1.0)}; invoke(t76118, NM(189), SITE(47049), t76119, uint32_t(1)); }); })});
}
// function 135802
Value w4921(const Call& c) { (void)c;     Value q2_39979 = c[0]; 
return element(q2_39979, 0.0);
}
// lens3 137570
Value w4951(const Call& c) { Globals& G = *now_; (void)c;     const Value t76282 = c[0]; needObject(t76282); Value yaw_40102 = get(t76282, NM(632), SITE(47176)); Value pitch_40103 = get(t76282, NM(184), SITE(47177)); Value t76283 = get(t76282, NM(553), SITE(47178)); if (t76283.undef()) t76283 = Value(0.0); Value roll4_40104 = t76283; Value F6_40105 = get(t76282, NM(298), SITE(47179)); Value asp_40106 = get(t76282, NM(1873), SITE(47180)); Value t76284 = get(t76282, NM(1087), SITE(47181)); if (t76284.undef()) t76284 = Value(0.0); Value cy_40107 = t76284; Value t76285 = get(t76282, NM(212), SITE(47182)); if (t76285.undef()) t76285 = Value(0.35); Value near13_40108 = t76285; Value t76286 = get(t76282, NM(352), SITE(47183)); if (t76286.undef()) t76286 = Value(60000.0); Value far7_40109 = t76286; 
double cy__40110 = std::cos(num(yaw_40102)); double sy_40111 = std::sin(num(yaw_40102)); double cp_40112 = std::cos(num(pitch_40103)); double sp_40113 = std::sin(num(pitch_40103)); double cr_40114 = std::cos(num(roll4_40104)); double sr_40115 = std::sin(num(roll4_40104));
Box* X_40116 = box(listed({Value(cy__40110), Value(0.0), Value(sy_40111)})); Value f3_40117 = listed({Value((sy_40111 * cp_40112)), Value(sp_40113), Value(((-cy__40110) * cp_40112))}); Box* Y_40118 = box(listed({Value(((-sy_40111) * sp_40113)), Value(cp_40112), Value((cy__40110 * sp_40113))}));
Value X12_40119 = ({ const Value t76287 = X_40116->v; ({ const Value t76288[] = {Value(function(w4952, "", 2, {Value(cr_40114), Value(reinterpret_cast<uint64_t>(Y_40118), 0), Value(sr_40115)}, 2))}; invoke(t76287, NM(16), SITE(47184), t76288, uint32_t(1)); }); }); Value Y12_40120 = ({ const Value t76289 = Y_40118->v; ({ const Value t76290[] = {Value(function(w4953, "", 2, {Value(cr_40114), Value(reinterpret_cast<uint64_t>(X_40116), 0), Value(sr_40115)}, 2))}; invoke(t76289, NM(16), SITE(47185), t76290, uint32_t(1)); }); });
(void)(X_40116->v = X12_40119);
(void)(Y_40118->v = Y12_40120);
Value m3_40121 = call(G.M42_4349, undefined, nullptr, uint32_t(0)); double a2_40122 = ({ Value t76291 = add(far7_40109, near13_40108); (num(t76291) / (num(far7_40109) - num(near13_40108))); }); double b_40123 = ({ double t76292 = (((-2.0) * num(far7_40109)) * num(near13_40108)); (t76292 / (num(far7_40109) - num(near13_40108))); });
{ double i_40128 = 0.0;
for (; (i_40128 < 3.0); (i_40128 = (i_40128 + 1.0))) {
{
(void)({ double t76296 = (i_40128 * 4.0); ({ const double t76295 = (num(({ Value t76294 = X_40116->v; element(t76294, i_40128); })) * num(F6_40105)); put(m3_40121, Value(t76296), Value(t76295)); t76295; }); });
(void)({ double t76300 = ((i_40128 * 4.0) + 1.0); ({ const double t76299 = ({ double t76298 = ((num(({ Value t76297 = Y_40118->v; element(t76297, i_40128); })) * num(F6_40105)) * num(asp_40106)); (t76298 + (num(cy_40107) * num(element(f3_40117, i_40128)))); }); put(m3_40121, Value(t76300), Value(t76299)); t76299; }); });
(void)({ double t76302 = ((i_40128 * 4.0) + 2.0); ({ const double t76301 = (num(element(f3_40117, i_40128)) * a2_40122); put(m3_40121, Value(t76302), Value(t76301)); t76301; }); });
(void)({ double t76304 = ((i_40128 * 4.0) + 3.0); ({ const Value t76303 = element(f3_40117, i_40128); put(m3_40121, Value(t76304), t76303); t76303; }); });
}
} }
(void)({ const double t76305 = b_40123; put(m3_40121, Value(14.0), Value(t76305)); t76305; });
(void)({ const double t76308 = ({ const double t76307 = ({ const double t76306 = 0.0; put(m3_40121, Value(15.0), Value(t76306)); t76306; }); put(m3_40121, Value(13.0), Value(t76307)); t76307; }); put(m3_40121, Value(12.0), Value(t76308)); t76308; });
return m3_40121;
}
// up6 138653
Value f4970(double d_40341, double h4_40342, Value Y_40331, double F6_40332) { 
return add(({ const Value t76757[] = {Value(d_40341)}; call(Y_40331, undefined, t76757, uint32_t(1)); }), Value(((h4_40342 * F6_40332) / d_40341)));
}
// function 158420
Value w5272(const Call& c) { (void)c;     Value d_41814 = c[0]; 
return get(d_41814, NM(1922), SITE(50086));
}
// function 160315
Value w5382(const Call& c) { (void)c;     Value c2_42224 = c[0]; 
return add(TX(3330), c2_42224);
}
// callBefore 160532
Value f5418(Value s2_42332) { Globals& G = *now_; 
Value e_42333 = get(s2_42332, NM(2098), SITE(51652));
if ((!truthy(e_42333) || !equal(get(e_42333, NM(1807), SITE(51653)), TX(553)))) {
return null;
}
Value race_42334 = ({ const bool t81662 = equal(get(e_42333, NM(1047), SITE(51654)), TX(3070)); !t81662 ? Value(t81662) : get(e_42333, NM(2163), SITE(51655)); });
if (!truthy(get(get(s2_42332, NM(1977), SITE(51656)), NM(1476), SITE(51657)))) {
return TX(3369);
}
if (!truthy(race_42334)) {
return null;
}
if ((less(get(e_42333, NM(989), SITE(51658)), Value(1.0), 1) && ({ Value t81663 = get(e_42333, NM(15), SITE(51659)); equal(t81663, get(e_42333, NM(989), SITE(51660))); }))) {
return TX(3370);
}
Value m3_42335 = ({ Value t81664 = get(s2_42332, NM(2014), SITE(51661)); element(t81664, get(e_42333, NM(2163), SITE(51662))); });
if (truthy(({ const bool t81667 = equal(get(e_42333, NM(56), SITE(51663)), TX(3273)); t81667 ? Value(t81667) : ({ const Value t81666 = m3_42335; !truthy(t81666) ? t81666 : Value(less(({ Value t81665 = get(m3_42335, NM(4), SITE(51664)); add(t81665, get(m3_42335, NM(198), SITE(51665))); }), Value(1.0), 1)); }); }))) {
return TX(3371);
}
if (((equal(get(e_42333, NM(56), SITE(51666)), TX(569)) && equal(get(e_42333, NM(15), SITE(51667)), Value(1.0))) && !truthy(get(e_42333, NM(2183), SITE(51668))))) {
{
Value l_42336 = ({ const Value t81668 = global(NM(50), SITE(51669)); ({ const Value t81669[] = {G.CLASSES_4988}; invoke(t81668, NM(458), SITE(51670), t81669, uint32_t(1)); }); }); Value k_42337 = ({ const Value t81670 = l_42336; ({ const Value t81671[] = {get(e_42333, NM(2121), SITE(51671))}; invoke(t81670, NM(372), SITE(51672), t81671, uint32_t(1)); }); }); Value was_42338 = ({ const Value t81672 = l_42336; ({ const Value t81673[] = {({ const Value t81674 = get(get(s2_42332, NM(1990), SITE(51673)), NM(2184), SITE(51674)); !t81674.none() ? t81674 : get(e_42333, NM(2121), SITE(51675)); })}; invoke(t81672, NM(372), SITE(51676), t81673, uint32_t(1)); }); });
if (less(k_42337, ({ const Value t81675 = get(get(s2_42332, NM(1990), SITE(51677)), NM(2185), SITE(51678)); !t81675.none() ? t81675 : k_42337; }), 1)) {
return TX(664);
}
if (less(k_42337, was_42338, 0)) {
return TX(3372);
}
}
}
return null;
}
// function 162341
Value w5561(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42873 = c[0]; 
return ({ const Value t83636[] = {p2_42873, ({ const Value t83637 = get(s2_42816, NM(107), SITE(53482)); truthy(t83637) ? t83637 : TX(3879); })}; call(G.box4_1730, undefined, t83636, uint32_t(2)); });
}
// ground4 162389
Value f5586(Value x_42898, Value V4_42899, Value P15_42900, Value s2_42901, Value p_42902, Value R4_42903) { Globals& G = *now_; 
const Value t83703 = V4_42899; needObject(t83703); Value k_42904 = get(t83703, NM(158), SITE(53514)); Value X_42905 = get(t83703, NM(108), SITE(53515)); Value g_42906 = get(t83703, NM(8), SITE(53516)); Value w_42907 = get(t83703, NM(4), SITE(53517)); Value h4_42908 = get(t83703, NM(197), SITE(53518)); const Value t83704 = listOf(get(P15_42900, NM(391), SITE(53519))); Value a2_42909 = element(t83704, 0.0); Value b_42910 = element(t83704, 1.0);
Value G17_42911 = ({ const Value t83705 = x_42898; ({ const Value t83706[] = {Value(0.0), g_42906, Value(0.0), h4_42908}; invoke(t83705, NM(280), SITE(53520), t83706, uint32_t(4)); }); });
(void)({ const Value t83707 = G17_42911; ({ const Value t83708[] = {Value(0.0), TX(3901)}; invoke(t83707, NM(43), SITE(53521), t83708, uint32_t(2)); }); });
(void)({ const Value t83709 = G17_42911; ({ const Value t83710[] = {Value(0.5), TX(3902)}; invoke(t83709, NM(43), SITE(53522), t83710, uint32_t(2)); }); });
(void)({ const Value t83711 = G17_42911; ({ const Value t83712[] = {Value(1.0), TX(3903)}; invoke(t83711, NM(43), SITE(53523), t83712, uint32_t(2)); }); });
(void)({ const Value t83713 = G17_42911; set(x_42898, NM(25), t83713, SITE(53524)); t83713; });
(void)({ const Value t83714 = x_42898; ({ const Value t83715[] = {Value(0.0), g_42906, w_42907, Value((num(h4_42908) - num(g_42906)))}; invoke(t83714, NM(44), SITE(53525), t83715, uint32_t(4)); }); });
{ double n3_42913 = double(i32(((num(w_42907) * (num(h4_42908) - num(g_42906))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t83717 = n3_42913; n3_42913 = (t83717 - 1.0); t83717; })); ) {
{
(void)({ const Value t83719 = ({ Value t83718 = listed({TX(3904), TX(3905), TX(3906)}); element(t83718, Jmod(n3_42913, 3.0)); }); set(x_42898, NM(25), t83719, SITE(53526)); t83719; });
double r_42914 = (0.6 + (num(call(R4_42903, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t83720 = x_42898; ({ const Value t83721[] = {Value((num(call(R4_42903, undefined, nullptr, uint32_t(0))) * num(w_42907))), ({ Value t83723 = add(g_42906, Value((0.16 * num(k_42904)))); add(t83723, Value(({ Value t83722 = call(R4_42903, undefined, nullptr, uint32_t(0)); (num(t83722) * (num(h4_42908) - num(g_42906))); }))); }), Value((r_42914 * 1.7)), Value(r_42914)}; invoke(t83720, NM(44), SITE(53527), t83721, uint32_t(4)); }); });
}
} }
{ double n3_42915 = 0.0;
for (; (n3_42915 < 16.0); (n3_42915 = (n3_42915 + 1.0))) {
{
(void)({ const Value t83725 = glue({TX(89), Value(double(i32((120.0 + (num(call(R4_42903, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R4_42903, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3907)}); set(x_42898, NM(25), t83725, SITE(53528)); t83725; });
(void)({ const Value t83726 = x_42898; invoke(t83726, NM(174), SITE(53529), nullptr, uint32_t(0)); });
(void)({ const Value t83727 = x_42898; ({ const Value t83728[] = {Value((num(call(R4_42903, undefined, nullptr, uint32_t(0))) * num(w_42907))), add(g_42906, Value(((0.3 + (num(call(R4_42903, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_42904)))), Value(((0.02 + (num(call(R4_42903, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_42904))), Value(((0.015 + (num(call(R4_42903, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_42904))), call(R4_42903, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU69_5226}; invoke(t83727, NM(175), SITE(53530), t83728, uint32_t(7)); }); });
(void)({ const Value t83729 = x_42898; invoke(t83729, NM(176), SITE(53531), nullptr, uint32_t(0)); });
}
} }

(void)({ double t83730 = (num(a2_42909) - 0.75); f5587(Value(t83730), 0.52, Value(function(w5589, "", 1, {}, 2)), 0.3, MISSING, p_42902, X_42905, g_42906, k_42904); });
(void)({ double t83731 = (num(a2_42909) - 1.35); f5587(Value(t83731), 0.95, Value(function(w5590, "", 1, {}, 2)), 1.2, MISSING, p_42902, X_42905, g_42906, k_42904); });
(void)({ Value t83732 = add(b_42910, Value(0.55)); f5587(t83732, 0.66, Value(function(w5591, "", 1, {}, 2)), (-0.7), MISSING, p_42902, X_42905, g_42906, k_42904); });
(void)({ Value t83733 = add(b_42910, Value(1.3)); f5587(t83733, 1.12, Value(function(w5592, "", 1, {}, 2)), MISSING, MISSING, p_42902, X_42905, g_42906, k_42904); });
if (equal(get(s2_42901, NM(2234), SITE(53532)), TX(670))) {
(void)({ Value t83734 = add(b_42910, Value(0.95)); f5587(t83734, 0.4, Value(function(w5593, "", 1, {}, 2)), 1.1, MISSING, p_42902, X_42905, g_42906, k_42904); });
}
(void)(G17_42911 = ({ const Value t83735 = x_42898; ({ const Value t83736[] = {Value(0.0), g_42906, Value(0.0), add(g_42906, Value((0.16 * num(k_42904))))}; invoke(t83735, NM(280), SITE(53533), t83736, uint32_t(4)); }); }));
(void)({ const Value t83737 = G17_42911; ({ const Value t83738[] = {Value(0.0), TX(3908)}; invoke(t83737, NM(43), SITE(53534), t83738, uint32_t(2)); }); });
(void)({ const Value t83739 = G17_42911; ({ const Value t83740[] = {Value(1.0), TX(3909)}; invoke(t83739, NM(43), SITE(53535), t83740, uint32_t(2)); }); });
(void)({ const Value t83741 = G17_42911; set(x_42898, NM(25), t83741, SITE(53536)); t83741; });
(void)({ const Value t83742 = x_42898; ({ const Value t83743[] = {Value(0.0), g_42906, w_42907, Value((0.16 * num(k_42904)))}; invoke(t83742, NM(44), SITE(53537), t83743, uint32_t(4)); }); });
{ double n3_42932 = double(i32((num(w_42907) / 5.0)) | i32(0.0));
for (; truthy(({ const double t83745 = n3_42932; n3_42932 = (t83745 - 1.0); t83745; })); ) {
{
(void)({ const Value t83746 = (truthy(double(i32(n3_42932) & i32(1.0))) ? TX(3910) : TX(3911)); set(x_42898, NM(25), t83746, SITE(53538)); t83746; });
(void)({ const Value t83747 = x_42898; ({ const Value t83748[] = {Value((num(call(R4_42903, undefined, nullptr, uint32_t(0))) * num(w_42907))), ({ Value t83749 = add(g_42906, Value(2.0)); add(t83749, Value(((num(call(R4_42903, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_42904)))); }), Value(1.6), Value(1.0)}; invoke(t83747, NM(44), SITE(53539), t83748, uint32_t(4)); }); });
}
} }
(void)({ const Value t83750 = TX(3912); set(x_42898, NM(25), t83750, SITE(53540)); t83750; });
(void)({ const Value t83751 = x_42898; ({ const Value t83752[] = {Value(0.0), g_42906, w_42907, Value(1.0)}; invoke(t83751, NM(44), SITE(53541), t83752, uint32_t(4)); }); });
(void)({ const Value t83753 = p_42902; ({ const Value t83754[] = {({ const Value t83755[] = {a2_42909}; call(X_42905, undefined, t83755, uint32_t(1)); }), g_42906, Value(function(w5594, "", 1, {b_42910, a2_42909}, 2))}; invoke(t83753, NM(53), SITE(53542), t83754, uint32_t(3)); }); });
return undefined;
}
// function 162408
Value w5588(const Call& c) { (void)c;   const Value f3_42918 = c.fn->held_()[0]; const double rot_42919 = num(c.fn->held_()[1]); const double sc_42920 = num(c.fn->held_()[2]);  Value p2_42921 = c[0]; 
return ({ const Value t83759 = p2_42921; ({ const Value t83760[] = {Value(0.0), Value(0.0), f3_42918, Value(rot_42919), Value(sc_42920)}; invoke(t83759, NM(447), SITE(53544), t83760, uint32_t(5)); }); });
}
// function 163741
Value w5688(const Call& c) { (void)c;   const Value p2_43308 = c.fn->held_()[0];  const Value t84611 = listOf(c[0]); Value n3_43309 = element(t84611, 0.0); Value z_43310 = element(t84611, 1.0); Value i_43311 = c[1]; 
double a2_43312 = (0.1 + (num(i_43311) * 0.2));
(void)({ const Value t84612 = p2_43308; ({ const Value t84613[] = {Value(a2_43312), Value(0.4), Value(function(w5689, "", 1, {}, 2)), Value(0.0), Value((num(z_43310) * 0.8))}; invoke(t84612, NM(447), SITE(54066), t84613, uint32_t(5)); }); });
(void)({ const Value t84614 = p2_43308; ({ const Value t84615[] = {Value((a2_43312 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4041), TX(4042), Value(0.005)}; invoke(t84614, NM(152), SITE(54067), t84615, uint32_t(7)); }); });
(void)({ const Value t84616 = p2_43308; ({ const Value t84617[] = {n3_43309, Value(a2_43312), Value(0.03), Value(0.034), TX(4043)}; invoke(t84616, NM(147), SITE(54068), t84617, uint32_t(5)); }); });
return undefined;
}
// inG 164518
bool f5749(Value a2_43542, Value y_43543, double E2_43539, double W9_43515) { 
return (less(y_43543, Value(E2_43539), 0) || less(y_43543, Value(((E2_43539 + (((W9_43515 / 2.0) - std::fabs((num(a2_43542) - (W9_43515 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 164619
Value w5762(const Call& c) { (void)c;   const double W9_43515 = num(c.fn->held_()[0]); const Value dim15_43503 = c.fn->held_()[1]; const Value D10_43501 = c.fn->held_()[2];  Value p2_43582 = c[0]; 
(void)({ const Value t85309 = p2_43582; ({ const Value t85310[] = {Value((-0.7)), Value(0.0), Value((W9_43515 + 1.4)), Value(2.62), ({ const Value t85311[] = {get(D10_43501, NM(356), SITE(54444))}; call(dim15_43503, undefined, t85311, uint32_t(1)); })}; invoke(t85309, NM(152), SITE(54445), t85310, uint32_t(5)); }); });
(void)({ const Value t85312 = p2_43582; ({ const Value t85313[] = {Value((-0.8)), Value(2.62), Value((W9_43515 + 1.6)), Value(0.14), ({ const Value t85314[] = {TX(4169)}; call(dim15_43503, undefined, t85314, uint32_t(1)); })}; invoke(t85312, NM(152), SITE(54446), t85313, uint32_t(5)); }); });
for (Walk t85315(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t85315.next();) { const Value t85316 = listOf(t85315.now()); Value n3_43583 = element(t85316, 0.0); Value a2_43584 = element(t85316, 1.0);
{
(void)({ const Value t85317 = p2_43582; ({ const Value t85318[] = {Value((num(a2_43584) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t85319[] = {TX(4170)}; call(dim15_43503, undefined, t85319, uint32_t(1)); })}; invoke(t85317, NM(152), SITE(54447), t85318, uint32_t(5)); }); });
(void)({ const Value t85320 = p2_43582; ({ const Value t85321[] = {a2_43584, Value(0.02), Value(1.66), Value(2.03), ({ const Value t85322[] = {element(listed({TX(4171), get(D10_43501, NM(886), SITE(54448)), TX(4172)}), n3_43583)}; call(dim15_43503, undefined, t85322, uint32_t(1)); })}; invoke(t85320, NM(152), SITE(54449), t85321, uint32_t(5)); }); });
{ double y_43585 = 0.16;
for (; (y_43585 < 2.0); (void)(y_43585 = (y_43585 + 0.16))) {
(void)({ const Value t85324 = p2_43582; ({ const Value t85325[] = {listed({listed({a2_43584, Value(y_43585)}), listed({add(a2_43584, Value(1.66)), Value(y_43585)})}), TX(4173), Value(0.012)}; invoke(t85324, NM(198), SITE(54450), t85325, uint32_t(3)); }); });
} }
(void)({ const Value t85326 = p2_43582; ({ const Value t85327[] = {add(a2_43584, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t85328[] = {TX(1712)}; call(dim15_43503, undefined, t85328, uint32_t(1)); })}; invoke(t85326, NM(152), SITE(54451), t85327, uint32_t(5)); }); });
if (!equal(n3_43583, Value(1.0))) {
(void)({ const Value t85329 = p2_43582; ({ const Value t85330[] = {Value(toStr(add(Value(16.0), n3_43583))), add(a2_43584, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t85331[] = {TX(4174)}; call(dim15_43503, undefined, t85331, uint32_t(1)); })}; invoke(t85329, NM(147), SITE(54452), t85330, uint32_t(5)); }); });
}
}
}
(void)({ const Value t85332 = p2_43582; ({ const Value t85333[] = {TX(4175), Value(2.4), Value(1.62), Value(0.1), ({ const Value t85334[] = {TX(4174)}; call(dim15_43503, undefined, t85334, uint32_t(1)); })}; invoke(t85332, NM(147), SITE(54453), t85333, uint32_t(5)); }); });
(void)({ const Value t85335 = p2_43582; ({ const Value t85336[] = {TX(4176), Value(2.4), Value(1.5), Value(0.1), ({ const Value t85337[] = {TX(4177)}; call(dim15_43503, undefined, t85337, uint32_t(1)); })}; invoke(t85335, NM(147), SITE(54454), t85336, uint32_t(5)); }); });
return undefined;
}
// function 165729
Value w5849(const Call& c) { (void)c;   const Value t_43788 = c.fn->held_()[0];  Value p2_43803 = c[0]; 
(void)({ const Value t86168 = p2_43803; ({ const Value t86169[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t86168, NM(330), SITE(54895), t86169, uint32_t(3)); }); });
(void)({ const Value t86170 = p2_43803; ({ const Value t86171[] = {TX(4375), TX(4376)}; invoke(t86170, NM(232), SITE(54896), t86171, uint32_t(2)); }); });
{ double n3_43804 = 0.0;
for (; (n3_43804 < 12.0); (n3_43804 = (n3_43804 + 1.0))) {
{
double q2_43805 = (M_PI * (0.12 + (n3_43804 * 0.066)));
(void)({ const Value t86173 = p2_43803; ({ const Value t86174[] = {listed({listed({Value((std::cos(q2_43805) * 0.08)), Value((0.02 + (std::sin(q2_43805) * 0.08)))}), listed({Value((std::cos(q2_43805) * 0.115)), Value((0.02 + (std::sin(q2_43805) * 0.115)))})}), TX(4377), Value(0.006)}; invoke(t86173, NM(198), SITE(54897), t86174, uint32_t(3)); }); });
}
} }
(void)({ const Value t86175 = p2_43803; ({ const Value t86176[] = {Value(0.12), Value(0.022), Value(0.009), TX(4378), Value(0.0)}; invoke(t86175, NM(137), SITE(54898), t86176, uint32_t(5)); }); });
(void)({ const Value t86177 = p2_43803; ({ const Value t86178[] = {Value(0.085), Value(0.045), Value(0.005), TX(4378), Value(0.0)}; invoke(t86177, NM(137), SITE(54899), t86178, uint32_t(5)); }); });
for (Walk t86179(listed({Value((-0.05)), Value(0.04)})); t86179.next();) { Value d_43806 = t86179.now();
(void)({ const Value t86180 = p2_43803; ({ const Value t86181[] = {listed({listed({d_43806, Value(0.012)}), listed({add(d_43806, Value((0.015 * std::sin(({ double t86182 = (num(t_43788) * 9.0); (t86182 + (num(d_43806) * 50.0)); }))))), Value(0.0)})}), TX(4379), Value(0.01)}; invoke(t86180, NM(198), SITE(54900), t86181, uint32_t(3)); }); });
}
return undefined;
}
// diesel 165971
Value f5860(Value p_43841, Value s2_43842) { Globals& G = *now_; if (missing(s2_43842)) s2_43842 = Value(object()); 
(void)({ const Value t86262 = p_43841; ({ const Value t86263[] = {Value(0.0), Value(0.0), Value(function(w5861, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t86262, NM(447), SITE(54938), t86263, uint32_t(6)); }); });
double a2_43843 = (-0.66);
{ double n3_43846 = 0.0;
for (; (n3_43846 < 9.0); (n3_43846 = (n3_43846 + 1.0))) {
(void)({ const Value t86265 = p_43841; ({ const Value t86266[] = {Value(((a2_43843 + 0.06) + (n3_43846 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4394), Value(0.0)}; invoke(t86265, NM(152), SITE(54939), t86266, uint32_t(6)); }); });
} }
Value R4_43844 = ({ const Value t86267[] = {Value(9.0)}; call(G.rng6_5427, undefined, t86267, uint32_t(1)); });
if (!equal(get(s2_43842, NM(1001), SITE(54940)), Value(0.0))) {
{ double n3_43847 = 0.0;
for (; (n3_43847 < 4.0); (n3_43847 = (n3_43847 + 1.0))) {
{
double x_43848 = (((a2_43843 + 0.19) + (n3_43847 * 0.135)) + 0.02);
(void)({ const Value t86269 = p_43841; ({ const Value t86270[] = {Value((x_43848 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R4_43844, undefined, nullptr, uint32_t(0)))))), TX(4383), Value(0.0)}; invoke(t86269, NM(152), SITE(54941), t86270, uint32_t(6)); }); });
{ double e_43849 = 0.0;
for (; (e_43849 < 7.0); (e_43849 = (e_43849 + 1.0))) {
{
double q2_43850 = ((x_43848 - 0.012) + (e_43849 * 0.008)); double h4_43851 = (0.06 + (0.11 * num(call(R4_43844, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t86272 = p_43841; ({ const Value t86273[] = {glue({TX(1694), Value(q2_43850), TX(4395), Value((q2_43850 + 0.01)), TX(220), Value((0.3 + (h4_43851 * 0.6))), TX(220), Value((q2_43850 + ((num(call(R4_43844, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(220), Value((0.3 + h4_43851))}), Value(0.0), (truthy(double(i32(e_43849) & i32(1.0))) ? TX(4396) : TX(4397)), Value(0.007)}; invoke(t86272, NM(232), SITE(54942), t86273, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t86274 = p_43841; ({ const Value t86275[] = {Value((a2_43843 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1716), Value(0.0), Value(0.01)}; invoke(t86274, NM(152), SITE(54943), t86275, uint32_t(7)); }); });
(void)({ const Value t86276 = p_43841; ({ const Value t86277[] = {glue({TX(1694), Value((a2_43843 + 1.05)), TX(4398), Value((a2_43843 + 1.17)), TX(4399)}), Value(0.0), TX(1716), Value(0.009)}; invoke(t86276, NM(232), SITE(54944), t86277, uint32_t(4)); }); });
(void)({ const Value t86278 = p_43841; ({ const Value t86279[] = {Value((a2_43843 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1727), Value(0.0)}; invoke(t86278, NM(152), SITE(54945), t86279, uint32_t(6)); }); });
{ double n3_43852 = 0.0;
for (; (n3_43852 < 12.0); (n3_43852 = (n3_43852 + 1.0))) {
{
double x_43853 = ((a2_43843 + 0.1) + (num(call(R4_43844, undefined, nullptr, uint32_t(0))) * 1.1)); double y_43854 = (0.675 + (num(call(R4_43844, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t86281 = p_43841; ({ const Value t86282[] = {listed({listed({Value(x_43853), Value(y_43854)}), listed({Value(((x_43853 + 0.03) + (num(call(R4_43844, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_43854 + ((num(call(R4_43844, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1715), Value(0.004)}; invoke(t86281, NM(198), SITE(54946), t86282, uint32_t(3)); }); });
}
} }
for (Walk t86283(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t86283.next();) { const Value t86284 = listOf(t86283.now()); Value n3_43855 = element(t86284, 0.0); Value x_43856 = element(t86284, 1.0);
(void)({ const Value t86285 = p_43841; ({ const Value t86286[] = {add(Value(a2_43843), x_43856), Value(0.71), Value(function(w5862, "", 1, {n3_43855}, 2))}; invoke(t86285, NM(447), SITE(54947), t86286, uint32_t(3)); }); });
}
return undefined;
}
// function 166699
Value w5922(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44020 = c.fn->held_()[0]; const double t1_44015 = num(c.fn->held_()[1]); const Value G17_44012 = c.fn->held_()[2]; const Value f3_44017 = c.fn->held_()[3];  Value p_44031 = c[0]; 
double j_44032 = (0.012 * std::sin((num(t_44020) * 34.0)));
if (less(t_44020, Value(t1_44015), 1)) {
{
for (Walk t86747(listed({listed({add(get(G17_44012, NM(561), SITE(55193)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G17_44012, NM(561), SITE(55194))) - 0.1)), Value(0.015)}), listed({add(get(f3_44017, NM(7), SITE(55195)), Value(0.5)), Value(0.018)})})); t86747.next();) { const Value t86748 = listOf(t86747.now()); Value q2_44033 = element(t86748, 0.0); Value b_44034 = element(t86748, 1.0);
(void)({ const Value t86749 = p_44031; ({ const Value t86750[] = {listed({listed({q2_44033, Value(0.0)}), listed({add(q2_44033, Value(0.06)), Value(0.0)}), listed({add(q2_44033, Value(0.04)), Value((num(b_44034) * 2.0))})}), TX(1675), G.INK14_5424, Value(0.006)}; invoke(t86749, NM(236), SITE(55196), t86750, uint32_t(4)); }); });
}
(void)({ const Value t86751 = p_44031; ({ const Value t86752[] = {Value((({ Value t86753 = get(f3_44017, NM(7), SITE(55197)); (num(t86753) - num(get(f3_44017, NM(152), SITE(55198)))); }) - 0.1)), Value(0.03), Value(function(w5923, "", 1, {}, 2))}; invoke(t86751, NM(447), SITE(55199), t86752, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t86754[] = {t_44020, Value(1.0), Value(12.4)}; call(G.on6_5426, undefined, t86754, uint32_t(3)); }))) {
(void)({ const Value t86755 = p_44031; ({ const Value t86756[] = {Value((num(get(G17_44012, NM(561), SITE(55200))) - 0.5)), add(get(G17_44012, NM(2243), SITE(55201)), Value(0.02)), Value(function(w5924, "", 1, {Value(j_44032)}, 2))}; invoke(t86755, NM(447), SITE(55202), t86756, uint32_t(3)); }); });
}
return undefined;
}
// function 166903
Value w6000(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44243 = c.fn->held_()[0]; const Value t_44253 = c.fn->held_()[1]; const double hit2_44245 = num(c.fn->held_()[2]);  Value p_44261 = c[0]; 
return ({ const Value t87102[] = {p_44261, get(P15_44243, NM(356), SITE(55474)), f5996(t_44253, hit2_44245), Value(0.0)}; call(G.mesh_1769, undefined, t87102, uint32_t(4)); });
}
// function 166906
Value w6003(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44264 = c[0]; 
(void)({ const Value t87109 = p2_44264; ({ const Value t87110[] = {Value(0.0), Value(0.0), Value(0.1), TX(1712)}; invoke(t87109, NM(137), SITE(55480), t87110, uint32_t(4)); }); });
(void)({ const Value t87111 = p2_44264; ({ const Value t87112[] = {Value(0.0), Value(0.0), Value(0.03), TX(1761), Value(0.0)}; invoke(t87111, NM(137), SITE(55481), t87112, uint32_t(5)); }); });
{ double n3_44265 = 0.0;
for (; (n3_44265 < 5.0); (n3_44265 = (n3_44265 + 1.0))) {
(void)({ const Value t87114 = p2_44264; ({ const Value t87115[] = {listed({listed({Value((std::cos((({ double t87116 = n3_44265; (t87116 * num(G.TAU75_5423)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t87117 = n3_44265; (t87117 * num(G.TAU75_5423)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t87118 = n3_44265; (t87118 * num(G.TAU75_5423)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t87119 = n3_44265; (t87119 * num(G.TAU75_5423)); }) / 5.0)) * 0.085))})}), TX(1687), Value(0.012)}; invoke(t87114, NM(198), SITE(55482), t87115, uint32_t(3)); }); });
} }
return undefined;
}
// pipe4 167446
Value f6115(Value c2_44715) { Globals& G = *now_; 
const Value t87943 = c2_44715; needObject(t87943); Value G17_44716 = get(t87943, NM(441), SITE(55974)); bool lift6_44717 = equal(get(c2_44715, NM(936), SITE(55975)), TX(2931)); double up6_44718 = (lift6_44717 ? 1.55 : 0.0); double F6_44719 = (lift6_44717 ? 0.0 : (-G.DEEP5_5231)); double X_44720 = (lift6_44717 ? (({ Value t87944 = get(get(G17_44716, NM(562), SITE(55976)), NM(7), SITE(55977)); (num(t87944) - num(get(get(G17_44716, NM(562), SITE(55978)), NM(152), SITE(55979)))); }) - 0.02) : (num(get(G17_44716, NM(154), SITE(55980))) - 1.25)); double y02_44721 = (num(add(Value(up6_44718), get(G17_44716, NM(557), SITE(55981)))) - 0.08); double mx_44722 = (X_44720 + 0.75); Value HITS_44723 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(889), {TX(3974), listed({Value((X_44720 + 0.3)), Value((lift6_44717 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_44715, NM(936), SITE(55982)), TX(3974)})}), ({ Arr* t87945 = array(3); spread(t87945, ({ const Value t87946[] = {HITS_44723, TX(3979)}; call(G.cue_5265, undefined, t87946, uint32_t(2)); })); t87945->push(listed({Value(1.28), TX(3980)})); spread(t87945, ({ const Value t87947[] = {({ const Value t87948[] = {Value(2.82), Value(4.6)}; call(G.backs2_5261, undefined, t87948, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87947, uint32_t(2)); })); Value{t87945}; }), Value(function(w6116, "at", 1, {c2_44715, Value(mx_44722), Value(F6_44719), Value(y02_44721), Value(X_44720), HITS_44723, Value(up6_44718), Value(lift6_44717)}, 0))});
}
Value w6115(const Call& c) { (void)c;  return Value(f6115(c[0])); }
// dx 170110
Value f6204(Value t_45130, Value G17_45118, Value go4_45126) { Globals& G = *now_; 
return ({ const Value t88670[] = {G17_45118, Value((num(t_45130) - num(go4_45126)))}; call(G.away_5585, undefined, t88670, uint32_t(2)); });
}
// function 170604
Value w6278(const Call& c) { (void)c;   const Value f3_45378 = c.fn->held_()[0];  Value o_45384 = c[0]; 
return Value(({ Value t89113 = get(o_45384, NM(49), SITE(56844)); equal(t89113, get(f3_45378, NM(49), SITE(56845))); }));
}
// function 180458
Value w6373(const Call& c) { (void)c;      
return f6371(TX(707));
}
// pad 181454
Value w6402(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_6192, NM(126), SITE(59282))) ? made(SHAPE(1117), {({ const Value t91408 = G.pad2_6192; ({ const Value t91409[] = {add(TX(613), ({ const Value t91410 = G.pad2_6192; invoke(t91410, NM(2009), SITE(59269), nullptr, uint32_t(0)); }))}; invoke(t91408, NM(64), SITE(59270), t91409, uint32_t(1)); }); }), ({ const Value t91411 = G.pad2_6192; ({ const Value t91412[] = {add(TX(613), ({ const Value t91413 = G.pad2_6192; invoke(t91413, NM(1213), SITE(59271), nullptr, uint32_t(0)); }))}; invoke(t91411, NM(64), SITE(59272), t91412, uint32_t(1)); }); }), ({ const Value t91414 = G.pad2_6192; ({ const Value t91415[] = {TX(4954)}; invoke(t91414, NM(64), SITE(59273), t91415, uint32_t(1)); }); }), f6398(get(get(G.pad2_6192, NM(16), SITE(59274)), NM(1927), SITE(59275))), f6398(get(get(G.pad2_6192, NM(16), SITE(59276)), NM(564), SITE(59277))), f6398(get(get(G.pad2_6192, NM(16), SITE(59278)), NM(665), SITE(59279))), f6398(get(get(G.pad2_6192, NM(16), SITE(59280)), NM(793), SITE(59281)))}) : null);
}
// fuel 83
Value w6435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_45894 = c[0]; 
Value v_45895 = get(get(self, NM(581), SITE(59354)), NM(2386), SITE(59355)); double g_45896 = (equal(v_45895, get(G.VOL_11, NM(2496), SITE(59358))) ? 235.215 : ((equal(v_45895, get(G.VOL_11, NM(2488), SITE(59356))) || less(get(self, NM(158), SITE(59357)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_45894, Value(0.0), 3) ? TX(2) : (truthy(g_45896) ? (less(l_45894, Value((g_45896 / 99.0)), 0) ? TX(5077) : glue({({ const Value t91487 = Value((g_45896 / num(l_45894))); ({ const Value t91488[] = {Value((((g_45896 / num(l_45894)) < 10.0) ? 1.0 : 0.0))}; invoke(t91487, NM(189), SITE(59359), t91488, uint32_t(1)); }); }), TX(5078)})) : glue({({ const Value t91489 = l_45894; ({ const Value t91490[] = {Value((less(l_45894, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t91489, NM(189), SITE(59360), t91490, uint32_t(1)); }); }), TX(5079)})));
}
// end 363
Value w6457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_45956 = get(G.CHIP_43, NM(298), SITE(59646));
if (equal(({ Value t91772; t91772 = ({ const Value t91773 = F6_45956; if (t91773.none()) goto L91771; get(t91773, NM(2253), SITE(59647)); }); L91771: t91772; }), self)) {
(void)({ const Value t91774 = F6_45956; invoke(t91774, NM(75), SITE(59648), nullptr, uint32_t(0)); });
}
return undefined;
}
// there 633
Value w6489(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(59895)), NM(6), SITE(59896)), NM(2418), SITE(59897)), NM(337), SITE(59898)), TX(2243)));
}
// live 2017
Value w6641(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46403 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3]; const Value SANS3_46411 = c.fn->held_()[4]; const Value SOFT9_46415 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value U2_46408 = c.fn->held_()[8];  Value p_46919 = c[0]; Value S37_46920 = c[1]; Value D10_46921 = c[2]; Value v_46922 = c[3]; 
Value t_46923 = get(v_46922, NM(147), SITE(61300)); Value N8_46924 = TX(5528); Value hub2_46925 = TX(1761);
(void)({ const Value t94029 = listed({({ const Value t94027[] = {t_46923, D10_46921}; call(fuel2_46403, undefined, t94027, uint32_t(2)); }), ({ const Value t94028[] = {t_46923}; call(water5_46402, undefined, t94028, uint32_t(1)); })}); ({ const Value t94030[] = {Value(function(w6642, "", 2, {p_46919, clk2_46397, clamp54_46399, N8_46924, hub2_46925, self}, 2))}; invoke(t94029, NM(21), SITE(61301), t94030, uint32_t(1)); }); });
(void)({ const Value t94036 = listed({listed({TX(5518), ({ const Value t94031 = get(v_46922, NM(126), SITE(61302)); !truthy(t94031) ? t94031 : Value(!truthy(get(t_46923, NM(2378), SITE(61303)))); })}), listed({TX(5518), ({ const Value t94034 = ({ const Value t94032 = get(v_46922, NM(126), SITE(61304)); !truthy(t94032) ? t94032 : get(t_46923, NM(2378), SITE(61305)); }); !truthy(t94034) ? t94034 : Value(less(({ const Value t94033 = get(t_46923, NM(2538), SITE(61306)); truthy(t94033) ? t94033 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94035 = get(v_46922, NM(126), SITE(61307)); !truthy(t94035) ? t94035 : Value(!!truthy(get(t_46923, NM(2579), SITE(61308)))); })}), listed({TX(5518), Value(!!truthy(get(t_46923, NM(579), SITE(61309))))})}); ({ const Value t94037[] = {Value(function(w6643, "", 2, {p_46919}, 2))}; invoke(t94036, NM(21), SITE(61310), t94037, uint32_t(1)); }); });
(void)f6566(p_46919, get(v_46922, NM(927), SITE(61311)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t94038 = p_46919; ({ const Value t94039[] = {get(v_46922, NM(35), SITE(61312)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t94040 = v_46922; ({ const Value t94041[] = {TX(5521), TX(5529)}; invoke(t94040, NM(254), SITE(61313), t94041, uint32_t(2)); }); }), ({ Obj* t94042 = object(2); copyInto(t94042, SANS3_46411); t94042->put(NM(2518), Value(14.0)); Value{t94042}; })}; invoke(t94038, NM(2565), SITE(61314), t94039, uint32_t(6)); }); });
for (Walk t94043(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t94045[] = {Value(((-128.0) + (256.0 * num(f6571(v_46922, f6567(D10_46921, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t94045, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t94046 = p_46919; ({ const Value t94047[] = {S37_46920, get(v_46922, NM(0), SITE(61315))}; invoke(t94046, NM(1411), SITE(61316), t94047, uint32_t(2)); }); })})})); t94043.next();) { const Value t94044 = listOf(t94043.now()); Value X_46933 = element(t94044, 0.0); Value y_46934 = element(t94044, 1.0); Value L3_46935 = element(t94044, 2.0); Value w_46936 = element(t94044, 3.0);
{
(void)({ const Value t94048 = p_46919; ({ const Value t94049[] = {X_46933, y_46934, w_46936, TX(5252), L3_46935, Value(3.0), N8_46924, Value(0.0)}; invoke(t94048, NM(579), SITE(61317), t94049, uint32_t(8)); }); });
(void)({ const Value t94050 = p_46919; ({ const Value t94051[] = {X_46933, y_46934, Value(9.0), hub2_46925}; invoke(t94050, NM(246), SITE(61318), t94051, uint32_t(4)); }); });
(void)({ const Value t94052 = p_46919; ({ const Value t94053[] = {X_46933, y_46934, Value(9.0), Value(0.9), TX(5530)}; invoke(t94052, NM(47), SITE(61319), t94053, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2106
Value w6648(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2210
Value w6659(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value SANS3_46411 = c.fn->held_()[1]; const Value U2_46408 = c.fn->held_()[2];  Value p_47043 = c[0]; Value S37_47044 = c[1]; Value D10_47045 = c[2]; 
Value W9_47046 = TX(5570);
(void)({ const Value t94317 = p_47043; ({ const Value t94318[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t94319 = p_47043; ({ const Value t94320[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5571), TX(5410), TX(5260)}; invoke(t94319, NM(1092), SITE(61475), t94320, uint32_t(7)); }); }), TX(5572), Value(1.4)}; invoke(t94317, NM(107), SITE(61476), t94318, uint32_t(8)); }); });
for (Walk t94321(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t94321.next();) { const Value t94322 = listOf(t94321.now()); Value a2_47047 = element(t94322, 0.0); Value b_47048 = element(t94322, 1.0);
{
(void)({ const Value t94323 = p_47043; ({ const Value t94324[] = {a2_47047, b_47048, Value(4.4), TX(5573)}; invoke(t94323, NM(246), SITE(61477), t94324, uint32_t(4)); }); });
(void)({ const Value t94325 = p_47043; ({ const Value t94326[] = {Value((num(a2_47047) - 0.6)), Value((num(b_47048) - 0.8)), Value(2.6), TX(5419)}; invoke(t94325, NM(246), SITE(61478), t94326, uint32_t(4)); }); });
}
}
(void)({ const Value t94327 = p_47043; ({ const Value t94328[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t94329 = p_47043; ({ const Value t94330[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4114), TX(5574)}; invoke(t94329, NM(1092), SITE(61479), t94330, uint32_t(6)); }); })}; invoke(t94327, NM(246), SITE(61480), t94328, uint32_t(4)); }); });
(void)({ const Value t94331 = p_47043; ({ const Value t94332[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5203)}; invoke(t94331, NM(246), SITE(61481), t94332, uint32_t(4)); }); });
(void)({ const Value t94333 = p_47043; ({ const Value t94334[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(268), TX(5575)}; invoke(t94333, NM(712), SITE(61482), t94334, uint32_t(5)); }); });
(void)({ const Value t94335 = p_47043; ({ const Value t94336[] = {S37_47044, Value(85.0), made(SHAPE(1183), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_47046, W9_47046, TX(5576)}), Value(5.0), TX(5480)})}; invoke(t94335, NM(2566), SITE(61483), t94336, uint32_t(3)); }); });
(void)({ const Value t94337 = p_47043; ({ const Value t94338[] = {S37_47044, Value(60.0), Value(16.0), W9_47046, made(SHAPE(1157), {made(SHAPE(1130), {Value(0.54), Value(0.13), Value(1.0)}), TX(5577)})}; invoke(t94337, NM(2567), SITE(61484), t94338, uint32_t(5)); }); });
(void)({ const Value t94339 = p_47043; ({ const Value t94340[] = {add(TX(5466), get(S37_47044, NM(2568), SITE(61485))), Value((-48.0)), Value(34.0), Value(7.4), TX(5578), made(SHAPE(1160), {Value(56.0)})}; invoke(t94339, NM(103), SITE(61486), t94340, uint32_t(6)); }); });
for (Walk t94341(listed({listed({Value((-49.0)), TX(3880), listed({TX(10), TX(5579), TX(4319)})}), listed({Value(47.0), TX(5180), listed({TX(4077), TX(5580), TX(5581)})})})); t94341.next();) { const Value t94342 = listOf(t94341.now()); Value y_47049 = element(t94342, 0.0); Value s2_47050 = element(t94342, 1.0); Value l_47051 = element(t94342, 2.0);
{
(void)({ const Value t94343 = p_47043; ({ const Value t94344[] = {Value(106.0), y_47049, Value(44.0), ({ const Value t94345 = p_47043; ({ const Value t94346[] = {Value(0.0), Value((num(y_47049) - 44.0)), Value(0.0), add(y_47049, Value(44.0)), TX(4114), TX(5574)}; invoke(t94345, NM(1092), SITE(61487), t94346, uint32_t(6)); }); })}; invoke(t94343, NM(246), SITE(61488), t94344, uint32_t(4)); }); });
(void)({ const Value t94347 = p_47043; ({ const Value t94348[] = {Value(106.0), y_47049, Value(41.4), TX(5203)}; invoke(t94347, NM(246), SITE(61489), t94348, uint32_t(4)); }); });
(void)({ const Value t94349 = p_47043; ({ const Value t94350[] = {Value(106.0), y_47049, Value(40.0), TX(268), TX(5575)}; invoke(t94349, NM(712), SITE(61490), t94350, uint32_t(5)); }); });
{ double k_47052 = 0.0;
for (; (k_47052 <= 8.0); (k_47052 = (k_47052 + 1.0))) {
{
Value w_47053 = ({ const Value t94352[] = {Value(((-120.0) + (30.0 * k_47052)))}; call(clk2_46397, undefined, t94352, uint32_t(1)); }); double c2_47054 = std::cos(num(w_47053)); double q2_47055 = std::sin(num(w_47053)); bool b_47056 = (Jmod(k_47052, 4.0) == 0.0);
(void)({ const Value t94353 = p_47043; ({ const Value t94354[] = {W9_47046, Value((b_47056 ? 2.2 : 1.1)), Value((106.0 + (c2_47054 * 37.0))), add(y_47049, Value((q2_47055 * 37.0))), Value((106.0 + (c2_47054 * (b_47056 ? 30.0 : 33.0)))), add(y_47049, Value((q2_47055 * (b_47056 ? 30.0 : 33.0))))}; invoke(t94353, NM(48), SITE(61491), t94354, uint32_t(6)); }); });
if (b_47056) {
(void)({ const Value t94355 = p_47043; ({ const Value t94356[] = {Value(toStr(Value(Jround(num(element(l_47051, (k_47052 / 4.0))))))), Value((106.0 + (c2_47054 * 20.0))), ({ Value t94357 = add(y_47049, Value((q2_47055 * 20.0))); add(t94357, Value(((k_47052 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_47046, ({ Obj* t94358 = object(2); copyInto(t94358, SANS3_46411); t94358->put(NM(2518), Value(17.0)); Value{t94358}; })}; invoke(t94355, NM(2565), SITE(61492), t94356, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t94359 = p_47043; ({ const Value t94360[] = {s2_47050, Value(106.0), add(y_47049, Value(25.0)), Value(6.4), TX(5578), made(SHAPE(1168), {Value(5.0), Value(30.0)})}; invoke(t94359, NM(103), SITE(61493), t94360, uint32_t(6)); }); });
}
}
(void)({ const Value t94361 = p_47043; ({ const Value t94362[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5582), TX(5583), Value(0.7)}; invoke(t94361, NM(284), SITE(61494), t94362, uint32_t(8)); }); });
if (!truthy(get(p_47043, NM(2166), SITE(61495)))) {
(void)({ const Value t94363 = p_47043; ({ const Value t94364[] = {TX(5583), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t94363, NM(48), SITE(61496), t94364, uint32_t(6)); }); });
}
if (!truthy(get(p_47043, NM(2166), SITE(61497)))) {
(void)({ const Value t94365 = p_47043; ({ const Value t94366[] = {get(U2_46408, NM(140), SITE(61498)), Value((-23.0)), Value(61.0), Value(5.4), TX(5584), made(SHAPE(1168), {Value(5.0), Value(13.0)})}; invoke(t94365, NM(103), SITE(61499), t94366, uint32_t(6)); }); });
}
return undefined;
}
// max 2800
Value w6707(const Call& c) { (void)c;     Value r_47417 = c[0]; 
return Value((std::ceil(((num(r_47417) * 1.1) / 1000.0)) * 1000.0));
}
// X 3988
double f6774(double i_47842, double L3_47836, Value q2_47838, double cw_47835, Value jit_47821, Value px3_47807, Box* h4_47809) { 
return ({ double t96127 = (L3_47836 + (num(element(q2_47838, (i_47842 * 2.0))) * cw_47835)); (t96127 + (truthy(jit_47821) ? ({ double t96126 = (std::sin(num(add(Value(((i_47842 * 7.3) + (cw_47835 * 31.0))), px3_47807))) * num(jit_47821)); (t96126 * num(h4_47809->v)); }) : 0.0)); });
}
// back 4671
Value w6861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48303 = c[0]; Value S37_48304 = c[1]; 
Value H6_48305 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t97044 = p_48303; ({ const Value t97045[] = {H6_48305, Value(5.0), TX(5613), TX(5880), Value(1.6)}; invoke(t97044, NM(293), SITE(63140), t97045, uint32_t(5)); }); });
(void)({ const Value t97046 = p_48303; ({ const Value t97047[] = {({ const Value t97048 = H6_48305; ({ const Value t97049[] = {Value(function(w6862, "", 2, {}, 2))}; invoke(t97048, NM(16), SITE(63141), t97049, uint32_t(1)); }); }), Value(4.0), ({ const Value t97050 = p_48303; ({ const Value t97051[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5881), TX(3822)}; invoke(t97050, NM(1092), SITE(63142), t97051, uint32_t(6)); }); })}; invoke(t97046, NM(293), SITE(63143), t97047, uint32_t(3)); }); });
(void)({ const Value t97052 = self; ({ const Value t97053[] = {p_48303, S37_48304, Value(function(w6863, "", 2, {S37_48304}, 2))}; invoke(t97052, NM(968), SITE(63144), t97053, uint32_t(3)); }); });
(void)({ const Value t97054 = p_48303; ({ const Value t97055[] = {S37_48304, Value(91.0), Value(12.5), TX(5882), made(SHAPE(1157), {({ Obj* t97056 = object(2); copyInto(t97056, G.SQUARE_133); t97056->put(NM(2542), Value(0.16)); Value{t97056}; }), TX(5883)})}; invoke(t97054, NM(2567), SITE(63145), t97055, uint32_t(5)); }); });
(void)({ const Value t97057 = p_48303; ({ const Value t97058[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5884)}; invoke(t97057, NM(293), SITE(63146), t97058, uint32_t(3)); }); });
(void)({ const Value t97059 = p_48303; ({ const Value t97060[] = {add(TX(5885), get(S37_48304, NM(2568), SITE(63147))), Value(0.0), Value(45.5), Value(7.5), TX(4205), made(SHAPE(1104), {Value(1.0)})}; invoke(t97059, NM(103), SITE(63148), t97060, uint32_t(6)); }); });
(void)({ const Value t97061 = p_48303; ({ const Value t97062[] = {TX(5294), Value((-100.0)), Value(71.0), Value(7.0), TX(5886), made(SHAPE(1202), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t97061, NM(103), SITE(63149), t97062, uint32_t(6)); }); });
return undefined;
}
// live 5147
Value w6894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48492 = c[0]; Value S37_48493 = c[1]; Value D10_48494 = c[2]; Value v_48495 = c[3]; 
Value f3_48496 = ({ const Value t97799[] = {Value(({ Value t97800 = get(v_48495, NM(0), SITE(63604)); (num(t97800) / num(get(S37_48493, NM(303), SITE(63605)))); }))}; call(G.clamp2_100, undefined, t97799, uint32_t(1)); }); double R4_48497 = ({ Value t97801 = get(S37_48493, NM(1126), SITE(63606)); (num(t97801) / num(get(S37_48493, NM(303), SITE(63607)))); }); Value t_48498 = get(v_48495, NM(147), SITE(63608));
(void)({ const Value t97802 = self; ({ const Value t97803[] = {p_48492, Value(0.0), Value(Jmin(num(f3_48496), R4_48497)), (truthy(get(v_48495, NM(82), SITE(63609))) ? TX(6035) : TX(288))}; invoke(t97802, NM(595), SITE(63610), t97803, uint32_t(4)); }); });
if (less(f3_48496, Value(R4_48497), 1)) {
(void)({ const Value t97804 = self; ({ const Value t97805[] = {p_48492, Value(R4_48497), f3_48496, TX(6036)}; invoke(t97804, NM(595), SITE(63611), t97805, uint32_t(4)); }); });
}
(void)({ const Value t97806[] = {p_48492, get(v_48495, NM(927), SITE(63612)), Value(17.0), Value(14.0), Value(50.0), TX(288), Value(74.0), made(SHAPE(1214), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_137, undefined, t97806, uint32_t(8)); });
(void)({ const Value t97807 = p_48492; ({ const Value t97808[] = {get(v_48495, NM(2574), SITE(63613)), Value(27.0), Value(28.0), Value(9.5), TX(6032), made(SHAPE(1215), {TX(12), Value(1.0), Value(27.0)})}; invoke(t97807, NM(37), SITE(63614), t97808, uint32_t(6)); }); });
(void)({ const Value t97809 = p_48492; ({ const Value t97810[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t97811 = v_48495; ({ const Value t97812[] = {TX(6037), TX(6038)}; invoke(t97811, NM(254), SITE(63615), t97812, uint32_t(2)); }); })}; invoke(t97809, NM(107), SITE(63616), t97810, uint32_t(6)); }); });
(void)({ const Value t97813 = p_48492; ({ const Value t97814[] = {get(v_48495, NM(35), SITE(63617)), Value(80.0), Value(13.5), Value(42.0), TX(288), made(SHAPE(1216), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t97813, NM(37), SITE(63618), t97814, uint32_t(6)); }); });
Value s2_48499 = ({ const Value t97815[] = {Value((std::fabs(num(({ const Value t97816 = get(t_48498, NM(2057), SITE(63619)); truthy(t97816) ? t97816 : Value(0.0); }))) / 0.3))}; call(G.clamp2_100, undefined, t97815, uint32_t(1)); });
(void)({ const Value t97817 = p_48492; ({ const Value t97818[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_48499)))), Value(7.0), (less(s2_48499, Value(0.66), 1) ? TX(6036) : (less(s2_48499, Value(0.4), 1) ? TX(6039) : TX(6040)))}; invoke(t97817, NM(229), SITE(63620), t97818, uint32_t(5)); }); });
(void)({ const Value t97819 = p_48492; ({ const Value t97820[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t97821[] = {({ const Value t97822 = get(t_48498, NM(574), SITE(63621)); truthy(t97822) ? t97822 : Value(0.0); })}; call(G.clamp2_100, undefined, t97821, uint32_t(1)); })))), Value(7.0), TX(6041)}; invoke(t97819, NM(229), SITE(63622), t97820, uint32_t(5)); }); });
(void)({ const Value t97823 = p_48492; ({ const Value t97824[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(288), get(v_48495, NM(257), SITE(63623)), TX(5886)}; invoke(t97823, NM(272), SITE(63624), t97824, uint32_t(6)); }); });
for (Walk t97825(listed({listed({Value((-129.0)), Value((-34.0)), TX(6027), Value(equal(get(v_48495, NM(35), SITE(63625)), TX(17)))}), listed({Value((-129.0)), Value((-8.0)), TX(6039), get(t_48498, NM(2597), SITE(63626))}), listed({Value((-129.0)), Value(18.0), TX(6039), get(t_48498, NM(1714), SITE(63627))}), listed({Value(129.0), Value((-34.0)), TX(6026), Value(less(get(t_48498, NM(2538), SITE(63628)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6026), Value(less(get(t_48498, NM(2572), SITE(63629)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6039), Value(less(get(t_48498, NM(2434), SITE(63630)), Value(1.5), 0))})})); t97825.next();) { const Value t97826 = listOf(t97825.now()); Value px3_48500 = element(t97826, 0.0); Value py2_48501 = element(t97826, 1.0); Value c2_48502 = element(t97826, 2.0); Value on13_48503 = element(t97826, 3.0);
(void)({ const Value t97827 = p_48492; ({ const Value t97828[] = {px3_48500, py2_48501, Value(5.0), (truthy(({ const Value t97830 = get(v_48495, NM(126), SITE(63631)); !truthy(t97830) ? t97830 : ({ const Value t97829 = on13_48503; truthy(t97829) ? t97829 : get(v_48495, NM(225), SITE(63632)); }); })) ? c2_48502 : TX(6042))}; invoke(t97827, NM(246), SITE(63633), t97828, uint32_t(4)); }); });
}
return undefined;
}
// live 5787
Value w6950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48793 = c[0]; Value S37_48794 = c[1]; Value D10_48795 = c[2]; Value v_48796 = c[3]; 
Value t_48797 = get(v_48796, NM(147), SITE(64195)); Value q2_48798 = Value(function(w6951, "q2", 2, {p_48793, self}, 2));
(void)({ const Value t98719[] = {Value(0.0), ({ const Value t98720[] = {t_48797}; call(G.oilP_118, undefined, t98720, uint32_t(1)); })}; call(q2_48798, undefined, t98719, uint32_t(2)); });
(void)({ const Value t98721[] = {Value(1.0), ({ const Value t98722[] = {t_48797}; call(G.water_120, undefined, t98722, uint32_t(1)); })}; call(q2_48798, undefined, t98721, uint32_t(2)); });
(void)({ const Value t98723[] = {Value(5.0), ({ const Value t98724[] = {t_48797, D10_48795}; call(G.fuel_121, undefined, t98724, uint32_t(2)); })}; call(q2_48798, undefined, t98723, uint32_t(2)); });
if (truthy(get(v_48796, NM(126), SITE(64196)))) {
(void)({ const Value t98725 = p_48793; ({ const Value t98726[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_48797, NM(2378), SITE(64197))) ? TX(6212) : TX(6205))}; invoke(t98725, NM(246), SITE(64198), t98726, uint32_t(4)); }); });
}
(void)({ const Value t98727 = p_48793; ({ const Value t98728[] = {get(v_48796, NM(35), SITE(64199)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t98729 = v_48796; ({ const Value t98730[] = {TX(6203), TX(5319)}; invoke(t98729, NM(254), SITE(64200), t98730, uint32_t(2)); }); }), ({ Obj* t98731 = object(2); copyInto(t98731, G.SANS_130); t98731->put(NM(2518), Value(28.0)); Value{t98731}; })}; invoke(t98727, NM(2565), SITE(64201), t98728, uint32_t(6)); }); });
(void)({ const Value t98732 = p_48793; ({ const Value t98733[] = {get(v_48796, NM(927), SITE(64202)), Value(102.0), Value(40.0), Value(22.0), TX(6203), ({ Obj* t98734 = object(2); copyInto(t98734, G.SANS_130); t98734->put(NM(2518), Value(54.0)); Value{t98734}; })}; invoke(t98732, NM(2565), SITE(64203), t98733, uint32_t(6)); }); });
(void)({ const Value t98735 = p_48793; ({ const Value t98736[] = {get(v_48796, NM(2574), SITE(64204)), Value(102.0), Value(61.0), Value(8.6), TX(6206), made(SHAPE(1160), {Value(44.0)})}; invoke(t98735, NM(37), SITE(64205), t98736, uint32_t(6)); }); });
(void)({ const Value t98737 = p_48793; ({ const Value t98738[] = {Value((-62.0)), Value(4.0), ({ const Value t98739 = p_48793; ({ const Value t98740[] = {S37_48794, get(v_48796, NM(0), SITE(64206))}; invoke(t98739, NM(1411), SITE(64207), t98740, uint32_t(2)); }); }), TX(5223), Value(67.0), Value(6.0), TX(5668), Value(13.0)}; invoke(t98737, NM(579), SITE(64208), t98738, uint32_t(8)); }); });
(void)({ const Value t98741 = p_48793; ({ const Value t98742[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6213)}; invoke(t98741, NM(246), SITE(64209), t98742, uint32_t(4)); }); });
(void)({ const Value t98743 = p_48793; ({ const Value t98744[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6208)}; invoke(t98743, NM(47), SITE(64210), t98744, uint32_t(5)); }); });
return undefined;
}
// live 6093
Value w6990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48941 = c[0]; Value S37_48942 = c[1]; Value D10_48943 = c[2]; Value v_48944 = c[3]; 
(void)({ const Value t99170[] = {Value(36.0), Value(function(w6991, "", 2, {v_48944, S37_48942, p_48941, self}, 2))}; call(G.rowOf_139, undefined, t99170, uint32_t(2)); });
(void)({ const Value t99171 = p_48941; ({ const Value t99172[] = {get(v_48944, NM(927), SITE(64488)), Value(88.0), Value((-46.0)), Value(44.0), TX(6284), TX(6285), made(SHAPE(1161), {Value(3.0), Value(84.0)})}; invoke(t99171, NM(2573), SITE(64489), t99172, uint32_t(7)); }); });
(void)({ const Value t99173 = p_48941; ({ const Value t99174[] = {get(v_48944, NM(2574), SITE(64490)), Value(90.0), Value((-10.0)), Value(9.6), TX(6286)}; invoke(t99173, NM(37), SITE(64491), t99174, uint32_t(5)); }); });
(void)({ const Value t99175 = p_48941; ({ const Value t99176[] = {get(v_48944, NM(35), SITE(64492)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t99177 = v_48944; ({ const Value t99178[] = {TX(6287), TX(6288)}; invoke(t99177, NM(254), SITE(64493), t99178, uint32_t(2)); }); }), TX(6283), made(SHAPE(1160), {Value(40.0)})}; invoke(t99175, NM(2573), SITE(64494), t99176, uint32_t(7)); }); });
return undefined;
}
// back 6300
Value w7013(const Call& c) { Globals& G = *now_; (void)c;     Value p_49038 = c[0]; Value S37_49039 = c[1]; 
Value x_49040 = get(p_49038, NM(7), SITE(64707));
(void)({ const Value t99481 = x_49040; invoke(t99481, NM(174), SITE(64708), nullptr, uint32_t(0)); });
(void)({ const Value t99482 = x_49040; ({ const Value t99483[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_99)}; invoke(t99482, NM(175), SITE(64709), t99483, uint32_t(7)); }); });
(void)({ const Value t99486 = ({ const Value t99484 = p_49038; ({ const Value t99485[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5641), TX(5205)}; invoke(t99484, NM(1092), SITE(64710), t99485, uint32_t(6)); }); }); set(x_49040, NM(25), t99486, SITE(64711)); t99486; });
(void)({ const Value t99487 = x_49040; invoke(t99487, NM(176), SITE(64712), nullptr, uint32_t(0)); });
(void)({ const Value t99488 = TX(5880); set(x_49040, NM(173), t99488, SITE(64713)); t99488; });
(void)({ const double t99489 = 1.4; set(x_49040, NM(177), Value(t99489), SITE(64714)); t99489; });
(void)({ const Value t99490 = x_49040; invoke(t99490, NM(178), SITE(64715), nullptr, uint32_t(0)); });
(void)({ const Value t99491 = x_49040; invoke(t99491, NM(174), SITE(64716), nullptr, uint32_t(0)); });
(void)({ const Value t99492 = x_49040; ({ const Value t99493[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_99)}; invoke(t99492, NM(175), SITE(64717), t99493, uint32_t(7)); }); });
(void)({ const Value t99494 = TX(5484); set(x_49040, NM(25), t99494, SITE(64718)); t99494; });
(void)({ const Value t99495 = x_49040; invoke(t99495, NM(176), SITE(64719), nullptr, uint32_t(0)); });
for (Walk t99496(listed({Value((-1.0)), Value(1.0)})); t99496.next();) { Value m3_49041 = t99496.now();
{
(void)({ const Value t99497 = p_49038; ({ const Value t99498[] = {Value(((num(m3_49041) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6338), TX(5568), Value(1.2)}; invoke(t99497, NM(107), SITE(64720), t99498, uint32_t(8)); }); });
{ double i_49042 = 0.0;
for (; (i_49042 < 3.0); (i_49042 = (i_49042 + 1.0))) {
(void)({ const Value t99500 = p_49038; ({ const Value t99501[] = {Value(((num(m3_49041) * 146.0) - 8.0)), Value(((-34.0) + (i_49042 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_49042 == 1.0) ? TX(6339) : TX(3751))}; invoke(t99500, NM(107), SITE(64721), t99501, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t99502 = p_49038; ({ const Value t99503[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5203)}; invoke(t99502, NM(246), SITE(64722), t99503, uint32_t(4)); }); });
(void)({ const Value t99504 = p_49038; ({ const Value t99505[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t99506 = p_49038; ({ const Value t99507[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t99506, NM(1077), SITE(64723), t99507, uint32_t(3)); }); })}; invoke(t99504, NM(47), SITE(64724), t99505, uint32_t(5)); }); });
(void)({ const Value t99508 = p_49038; ({ const Value t99509[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5203)}; invoke(t99508, NM(246), SITE(64725), t99509, uint32_t(4)); }); });
(void)({ const Value t99510 = p_49038; ({ const Value t99511[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t99512 = p_49038; ({ const Value t99513[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t99512, NM(1077), SITE(64726), t99513, uint32_t(3)); }); })}; invoke(t99510, NM(47), SITE(64727), t99511, uint32_t(5)); }); });
(void)({ const Value t99514 = p_49038; ({ const Value t99515[] = {add(TX(5313), get(S37_49039, NM(2568), SITE(64728))), Value((-50.0)), Value(45.0), Value(7.4), TX(6340)}; invoke(t99514, NM(103), SITE(64729), t99515, uint32_t(5)); }); });
return undefined;
}
// function 6454
Value w7025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49093 = c[0]; 
return Value(({ Value t99684 = get(e_49093, NM(49), SITE(64839)); equal(t99684, get(self, NM(592), SITE(64840))); }));
}
// rad 6907
Value w7064(const Call& c) { (void)c;     Value d_49351 = c[0]; 
return Value((((num(d_49351) - 90.0) * M_PI) / 180.0));
}
// function 7443
Value w7134(const Call& c) { (void)c;   const Value D10_49593 = c.fn->held_()[0];  Value c2_49594 = c[0]; Value j_49595 = c[1]; 
return Value(((((!equal(j_49595, get(D10_49593, NM(940), SITE(65843))) && !truthy(get(c2_49594, NM(568), SITE(65844)))) && !truthy(get(c2_49594, NM(2025), SITE(65845)))) && (!equal(get(c2_49594, NM(158), SITE(65846)), TX(6433)) || (({ Value t100686 = get(c2_49594, NM(4), SITE(65847)); (num(t100686) * num(get(c2_49594, NM(197), SITE(65848)))); }) < 260.0))) && (equal(get(c2_49594, NM(158), SITE(65849)), TX(6433)) || ({ double t100690 = ({ double t100689 = ({ Value t100687 = get(c2_49594, NM(7), SITE(65850)); (num(t100687) - num(get(D10_49593, NM(7), SITE(65851)))); }); Jhypot(t100689, ({ Value t100688 = get(c2_49594, NM(8), SITE(65852)); (num(t100688) - num(get(D10_49593, NM(8), SITE(65853)))); })); }); (t100690 > (num(get(D10_49593, NM(152), SITE(65854))) * 0.95)); }))));
}
// glowOf 8002
Value w7195(const Call& c) { (void)c;     Value hot3_49969 = c[0]; Value c2_49970 = c[1]; 
return (truthy(({ const Value t101595 = get(c2_49970, NM(140), SITE(66759)); truthy(t101595) ? t101595 : get(c2_49970, NM(2614), SITE(66760)); })) ? (truthy(({ const Value t101594 = get(c2_49970, NM(2614), SITE(66757)); !truthy(t101594) ? t101594 : Value(!truthy(get(c2_49970, NM(140), SITE(66758)))); })) ? null : TX(6470)) : null);
}
// function 8090
Value w7217(const Call& c) { (void)c;      
return undefined;
}
// blend2 8504
Value w7275(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50192 = c[0]; Value b_50193 = c[1]; Value t_50194 = c[2]; 
if ((equal(a2_50192, b_50193) || less(t_50194, Value(0.0), 2))) {
return a2_50192;
}
if (less(t_50194, Value(1.0), 3)) {
return b_50193;
}
Value o_50195 = made(SHAPE(1263), {(less(t_50194, Value(0.5), 0) ? get(a2_50192, NM(49), SITE(67336)) : get(b_50193, NM(49), SITE(67337))), get(a2_50192, NM(49), SITE(67338)), get(b_50193, NM(49), SITE(67339)), t_50194});
for (Walk t102270(G.FIELDS_237); t102270.next();) { Value k_50196 = t102270.now();
(void)({ const Value t102272 = ({ const Value t102271[] = {element(a2_50192, k_50196), element(b_50193, k_50196), t_50194}; call(G.mix3_225, undefined, t102271, uint32_t(3)); }); put(o_50195, k_50196, t102272); t102272; });
}
return o_50195;
}
// streak 8649
Value w7289(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50231 = c[0]; Value l_50232 = c[1]; Value e_50233 = c[2]; Value n3_50234 = c[3]; 
return (less(l_50232, n3_50234, 0) ? add(Value(({ double t102334 = G.OURS_233; (t102334 + ({ double t102333 = G.LANE_232; (t102333 * Jmin(num(l_50232), (num(get(q2_50231, NM(140), SITE(67378))) - 1.0))); })); })), e_50233) : add(({ Value t102338 = ({ const Value t102335[] = {q2_50231}; call(G.base_239, undefined, t102335, uint32_t(1)); }); add(t102338, Value(({ double t102337 = G.LANE_232; (t102337 * ({ double t102336 = (num(l_50232) - num(n3_50234)); Jmin(t102336, Jmax(0.0, (num(get(q2_50231, NM(250), SITE(67379))) - 1.0))); })); }))); }), e_50233));
}
// fitOf 9267
Value w7357(const Call& c) { Globals& G = *now_; (void)c;     Value t_50683 = c[0]; Value w_50684 = c[1]; Value h4_50685 = c[2]; 
return Value(({ double t103164 = (num(h4_50685) * num(({ const Value t103162 = ({ Value t103161 = G.BIG2_312; element(t103161, ({ const Value t103160[] = {t_50683}; call(G.script_311, undefined, t103160, uint32_t(1)); })); }); truthy(t103162) ? t103162 : Value(1.0); }))); Jmin(t103164, (num(w_50684) / Jmax(0.5, num(({ const Value t103163[] = {t_50683}; call(G.wideOf_315, undefined, t103163, uint32_t(1)); }))))); }));
}
// glowOf2 9466
Value w7371(const Call& c) { Globals& G = *now_; (void)c;     Value w_50735 = c[0]; Value s2_50736 = c[1]; 
Value c2_50737 = ({ const Value t103222 = w_50735; ({ const Value t103223[] = {s2_50736}; invoke(t103222, NM(112), SITE(68102), t103223, uint32_t(1)); }); });
return Value((!truthy(({ Value t103229; t103229 = ({ const Value t103230 = get(c2_50737, NM(115), SITE(68106)); if (t103230.none()) goto L103228; get(t103230, NM(124), SITE(68107)); }); L103228: t103229; })) ? 0.0 : (truthy(({ const Value t103226 = G.LATE3_346; ({ const Value t103227[] = {get(c2_50737, NM(114), SITE(68104))}; invoke(t103226, NM(57), SITE(68105), t103227, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t103225 = ({ Value t103224 = G.MANY2_345; element(t103224, get(c2_50737, NM(114), SITE(68103))); }); !t103225.none() ? t103225 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// draw 12483
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51603 = c[0]; Value r_51604 = c[1]; Value s2_51605 = c[2]; 
(void)({ const Value t104951 = P15_51603; ({ const Value t104952[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t104953 = G.TUFF_508; ({ const Value t104954[] = {Value(function(w7549, "", 1, {}, 2))}; invoke(t104953, NM(16), SITE(69327), t104954, uint32_t(1)); }); })}; invoke(t104951, NM(107), SITE(69328), t104952, uint32_t(5)); }); });
(void)({ const Value t104955 = P15_51603; ({ const Value t104956[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_508}; invoke(t104955, NM(107), SITE(69329), t104956, uint32_t(5)); }); });
(void)({ const Value t104957 = P15_51603; ({ const Value t104958[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t104959 = P15_51603; ({ const Value t104960[] = {G.LEAD_513}; invoke(t104959, NM(264), SITE(69330), t104960, uint32_t(1)); }); })}; invoke(t104957, NM(260), SITE(69331), t104958, uint32_t(2)); }); });
(void)({ const Value t104961[] = {P15_51603, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_51605}; call(G.win_519, undefined, t104961, uint32_t(8)); });
(void)({ const Value t104962[] = {P15_51603, Value(42.0), Value(12.0), Value(14.0), G.TUFF_508, G.LEAD_513, add(s2_51605, Value(1.0))}; call(G.apse_522, undefined, t104962, uint32_t(7)); });
(void)({ const Value t104963 = P15_51603; ({ const Value t104964[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_508}; invoke(t104963, NM(107), SITE(69332), t104964, uint32_t(5)); }); });
(void)({ const Value t104965 = P15_51603; ({ const Value t104966[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t104967 = P15_51603; ({ const Value t104968[] = {G.LEAD_513}; invoke(t104967, NM(264), SITE(69333), t104968, uint32_t(1)); }); })}; invoke(t104965, NM(260), SITE(69334), t104966, uint32_t(2)); }); });
(void)({ const Value t104969[] = {P15_51603, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_51605, Value(2.0))}; call(G.win_519, undefined, t104969, uint32_t(8)); });
for (Walk t104970(listed({Value(0.0), Value(9.0)})); t104970.next();) { Value a2_51607 = t104970.now();
{
(void)({ const Value t104971 = P15_51603; ({ const Value t104972[] = {a2_51607, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_508}; invoke(t104971, NM(107), SITE(69335), t104972, uint32_t(5)); }); });
for (Walk t104973(listed({Value(10.0), Value(20.0), Value(30.0)})); t104973.next();) { Value b_51608 = t104973.now();
(void)({ const Value t104974 = P15_51603; ({ const Value t104975[] = {listed({listed({listed({a2_51607, b_51608}), listed({add(a2_51607, Value(8.4)), b_51608})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_51603, NM(250), SITE(69336))))))}; invoke(t104974, NM(261), SITE(69337), t104975, uint32_t(3)); }); });
}
(void)({ const Value t104976 = P15_51603; ({ const Value t104977[] = {add(a2_51607, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_51605, a2_51607), made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t104976, NM(269), SITE(69338), t104977, uint32_t(10)); }); });
(void)({ const Value t104978 = P15_51603; ({ const Value t104979[] = {listed({listed({Value((num(a2_51607) - 0.2)), Value(38.8)}), listed({add(a2_51607, Value(2.1)), Value(45.0)}), listed({add(a2_51607, Value(4.2)), Value(53.0)}), listed({add(a2_51607, Value(6.3)), Value(45.0)}), listed({add(a2_51607, Value(8.6)), Value(38.8)})}), ({ const Value t104980 = P15_51603; ({ const Value t104981[] = {G.LEAD_513}; invoke(t104980, NM(264), SITE(69339), t104981, uint32_t(1)); }); })}; invoke(t104978, NM(260), SITE(69340), t104979, uint32_t(2)); }); });
(void)({ const Value t104982[] = {P15_51603, add(a2_51607, Value(4.2)), Value(53.0)}; call(G.cross_520, undefined, t104982, uint32_t(3)); });
}
}
return undefined;
}
// stadium 13250
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value K_52012 = c[0]; Value i_52013 = c[1]; Value T5_52014 = c[2]; 
Value P15_52015 = f128(K_52012, T5_52014, made(SHAPE(1285), {Value(1.0)})); double W9_52016 = 104.0; bool day62_52017 = (Jmod(num(({ Value t106049 = get(get(K_52012, NM(144), SITE(69955)), NM(366), SITE(69956)); add(t106049, Value(double(i32((num(get(get(K_52012, NM(146), SITE(69957)), NM(147), SITE(69958))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_52018 = (((day62_52017 && less(get(K_52012, NM(127), SITE(69959)), Value(13.0), 1)) && less(get(K_52012, NM(127), SITE(69960)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_52012, NM(144), SITE(69961)), NM(366), SITE(69962)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_52012, NM(127), SITE(69963)), Value(18.0), 1)) && less(get(K_52012, NM(127), SITE(69964)), Value(23.0), 0))); double on13_52019 = ({ double t106052 = (0.5 * num(get(get(K_52012, NM(186), SITE(69965)), NM(218), SITE(69966)))); Jmax(t106052, num((game_52018 ? ({ const Value t106050 = get(K_52012, NM(186), SITE(69967)); ({ const Value t106051[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t106050, NM(126), SITE(69968), t106051, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t106053(listed({Value(((-W9_52016) + 14.0)), Value((W9_52016 - 14.0))})); t106053.next();) { Value a2_52021 = t106053.now();
(void)f231(K_52012, P15_52015, a2_52021, 66.0, (on13_52019 * 0.9));
}
(void)({ const Value t106054 = P15_52015; ({ const Value t106055[] = {Value((-W9_52016)), Value((-2.0)), Value((2.0 * W9_52016)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t106054, NM(107), SITE(69969), t106055, uint32_t(5)); }); });
(void)({ const Value t106056 = P15_52015; ({ const Value t106057[] = {listed({listed({Value((-W9_52016)), Value(12.0)}), listed({Value(((-W9_52016) - 3.0)), Value(27.0)}), listed({Value((W9_52016 + 3.0)), Value(27.0)}), listed({Value(W9_52016), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t106056, NM(260), SITE(69970), t106057, uint32_t(2)); }); });
(void)({ const Value t106058 = P15_52015; ({ const Value t106059[] = {listed({listed({Value((-W9_52016)), Value(12.0)}), listed({Value(((-W9_52016) - 3.0)), Value(27.0)}), listed({Value((W9_52016 + 3.0)), Value(27.0)}), listed({Value(W9_52016), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t106058, NM(267), SITE(69971), t106059, uint32_t(3)); }); });
Value l_52020 = Value(array());
{ double e_52022 = 1.0;
for (; (e_52022 < 26.0); (e_52022 = (e_52022 + 1.0))) {
(void)({ const Value t106061 = l_52020; ({ const Value t106062[] = {listed({listed({Value(((-W9_52016) + (e_52022 * 8.0))), Value(0.0)}), listed({({ Value t106064 = ({ const Value t106063[] = {Value((-W9_52016)), Value(((-W9_52016) - 3.0)), Value(0.9)}; call(G.mix3_225, undefined, t106063, uint32_t(3)); }); add(t106064, Value((e_52022 * 8.24))); }), Value(26.0)})})}; invoke(t106061, NM(2), SITE(69972), t106062, uint32_t(1)); }); });
} }
(void)({ const Value t106065 = P15_52015; ({ const Value t106066[] = {l_52020, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_52014, NM(250), SITE(69973))))))}; invoke(t106065, NM(261), SITE(69974), t106066, uint32_t(3)); }); });
(void)({ const Value t106067 = P15_52015; ({ const Value t106068[] = {Value(((-W9_52016) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_52013, NM(131), SITE(69975)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t106067, NM(269), SITE(69976), t106068, uint32_t(10)); }); });
(void)({ const Value t106069 = P15_52015; ({ const Value t106070[] = {listed({listed({Value(((-W9_52016) - 9.0)), Value(27.0)}), listed({Value(((-W9_52016) - 7.0)), Value(30.6)}), listed({Value((W9_52016 + 7.0)), Value(30.6)}), listed({Value((W9_52016 + 9.0)), Value(27.0)})}), ({ const Value t106071 = P15_52015; ({ const Value t106072[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t106071, NM(264), SITE(69977), t106072, uint32_t(1)); }); })}; invoke(t106069, NM(260), SITE(69978), t106070, uint32_t(2)); }); });
(void)({ const Value t106073 = P15_52015; ({ const Value t106074[] = {Value(((-W9_52016) - 9.0)), Value(26.2), Value(((2.0 * W9_52016) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t106073, NM(107), SITE(69979), t106074, uint32_t(6)); }); });
for (Walk t106075(listed({Value(((-W9_52016) - 4.0)), Value((W9_52016 + 4.0))})); t106075.next();) { Value a2_52023 = t106075.now();
(void)f231(K_52012, P15_52015, a2_52023, 72.0, on13_52019);
}
if ((on13_52019 > 0.02)) {
(void)({ const Value t106076 = P15_52015; ({ const Value t106077[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_52019))}; invoke(t106076, NM(274), SITE(69980), t106077, uint32_t(5)); }); });
}
{ double e_52024 = 0.0;
for (; (e_52024 < 7.0); (e_52024 = (e_52024 + 1.0))) {
{
double a2_52025 = ((-84.0) + (e_52024 * 28.0)); double u_52026 = std::sin(({ double t106079 = (num(get(K_52012, NM(148), SITE(69981))) * 2.4); (t106079 + e_52024); }));
(void)({ const Value t106080 = P15_52015; ({ const Value t106081[] = {listed({listed({listed({Value(a2_52025), Value(30.6)}), listed({Value(a2_52025), Value(39.0)})})}), get(P15_52015, NM(254), SITE(69982)), Value(0.9)}; invoke(t106080, NM(261), SITE(69983), t106081, uint32_t(3)); }); });
(void)({ const Value t106082 = P15_52015; ({ const Value t106083[] = {listed({listed({Value(a2_52025), Value(38.8)}), listed({Value((a2_52025 + 2.6)), Value((38.6 + (0.3 * u_52026)))}), listed({Value((a2_52025 + 5.0)), Value((38.8 - (0.3 * u_52026)))}), listed({Value((a2_52025 + 5.0)), Value((35.8 - (0.3 * u_52026)))}), listed({Value((a2_52025 + 2.6)), Value((35.6 + (0.3 * u_52026)))}), listed({Value(a2_52025), Value(35.8)})}), (truthy(double(i32(e_52024) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t106082, NM(260), SITE(69984), t106083, uint32_t(2)); }); });
}
} }
(void)({ const Value t106084 = P15_52015; ({ const Value t106085[] = {TX(6531), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t106084, NM(37), SITE(69985), t106085, uint32_t(5)); }); });
if ((game_52018 || day62_52017)) {
{ double e_52027 = 0.0;
for (; (e_52027 < 30.0); (e_52027 = (e_52027 + 1.0))) {
(void)({ const Value t106087 = K_52012; ({ const Value t106088[] = {Value(({ double t106090 = ({ double t106089 = (num(get(i_52013, NM(77), SITE(69986))) - 80.0); (t106089 + (e_52027 * 5.4)); }); (t106090 + (3.0 * std::sin((e_52027 * 7.0)))); })), Value(({ double t106091 = (num(get(i_52013, NM(133), SITE(69987))) - 5.0); (t106091 - (Jmod(e_52027, 4.0) * 2.0)); })), ({ Obj* t106092 = object(4); copyInto(t106092, ({ const Value t106093 = K_52012; ({ const Value t106094[] = {Value(double(i32(num(({ Value t106095 = get(i_52013, NM(131), SITE(69988)); add(t106095, Value(e_52027)); }))) & i32(4095.0)))}; invoke(t106093, NM(368), SITE(69989), t106094, uint32_t(1)); }); })); t106092->put(NM(86), (truthy(Jmod(e_52027, 3.0)) ? TX(6532) : TX(2139))); t106092->put(NM(139), Value((truthy(double(i32(e_52027) & i32(1.0))) ? 1.0 : (-1.0)))); t106092->put(NM(136), Value(({ double t106096 = (num(get(K_52012, NM(148), SITE(69990))) * 4.6); (t106096 + e_52027); }))); Value{t106092}; })}; invoke(t106087, NM(151), SITE(69991), t106088, uint32_t(3)); }); });
} }
}
for (Walk t106097(listed({Value(((-W9_52016) - 22.0)), Value(((-W9_52016) - 32.0)), Value((W9_52016 + 24.0)), Value((W9_52016 + 34.0))})); t106097.next();) { Value a2_52028 = t106097.now();
(void)({ const Value t106098 = P15_52015; ({ const Value t106099[] = {a2_52028, Value(0.0), Value((13.0 + double(i32(num(a2_52028)) & i32(3.0)))), TX(86), Value(double(i32(num(a2_52028)) & i32(7.0)))}; invoke(t106098, NM(276), SITE(69992), t106099, uint32_t(5)); }); });
}
return undefined;
}
// text 13605
Value w7682(const Call& c) { (void)c;   const Value B13_52127 = c.fn->held_()[0]; const Value y_52144 = c.fn->held_()[1];  Value t_52181 = c[0]; Value x_52182 = c[1]; Value u_52183 = c[2]; Value h4_52184 = c[3]; Value f3_52185 = c[4]; Value w_52186 = c[5]; Value l_52187 = c[6]; 
return ({ const Value t106489 = B13_52127; ({ const Value t106490[] = {t_52181, add(Value(3.0), x_52182), ({ Value t106491 = add(y_52144, Value(0.2)); add(t106491, Value((num(u_52183) * 1.5))); }), Value((num(h4_52184) * 1.5)), f3_52185, w_52186, l_52187}; invoke(t106489, NM(37), SITE(70272), t106490, uint32_t(7)); }); });
}
// function 13782
Value w7705(const Call& c) { (void)c;     Value __52318 = c[0]; Value e_52319 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_52319) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_52319) * 0.6))), Value(3.9)})});
}
// chemistAt 17979
Value w8007(const Call& c) { Globals& G = *now_; (void)c;     Value world_54410 = c[0]; Value t_54411 = c[1]; 
if (({ Value t112868 = get(t_54411, NM(2725), SITE(74449)); equal(t112868, ({ 0.0; undefined; })); })) {
{
double G17_54412 = 60.0; double mid5_54413 = Jround(((num(({ Value t112869 = get(t_54411, NM(77), SITE(74450)); add(t112869, get(t_54411, NM(75), SITE(74451))); })) / 2.0) / G17_54412));
(void)({ const Value t112876 = (!truthy(({ const Value t112875[] = {world_54410, get(t_54411, NM(77), SITE(74454))}; call(G.firstOld_722, undefined, t112875, uint32_t(2)); })) ? null : ({ const Value t112874 = ({ const Value t112872 = ({ const Value t112870 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t112871[] = {Value(function(w8008, "", 1, {Value(mid5_54413)}, 2))}; invoke(t112870, NM(16), SITE(74452), t112871, uint32_t(1)); }); }); ({ const Value t112873[] = {Value(function(w8009, "", 1, {world_54410, Value(G17_54412)}, 2))}; invoke(t112872, NM(370), SITE(74453), t112873, uint32_t(1)); }); }); !t112874.none() ? t112874 : null; })); set(t_54411, NM(2725), t112876, SITE(74455)); t112876; });
}
}
return get(t_54411, NM(2725), SITE(74456));
}
// farmshop 18982
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value K_54748 = c[0]; Value q2_54749 = c[1]; Value T5_54750 = c[2]; 
Value P15_54751 = f128(K_54748, T5_54750, undefined);
(void)({ const Value t113660 = P15_54751; ({ const Value t113661[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_426, Value(0.5)}; invoke(t113660, NM(268), SITE(74966), t113661, uint32_t(8)); }); });
(void)({ const Value t113662 = P15_54751; ({ const Value t113663[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t113662, NM(107), SITE(74967), t113663, uint32_t(5)); }); });
(void)({ const Value t113664 = P15_54751; ({ const Value t113665[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_54749, NM(135), SITE(74968))}; invoke(t113664, NM(269), SITE(74969), t113665, uint32_t(9)); }); });
(void)({ const Value t113666 = P15_54751; ({ const Value t113667[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_54749, NM(135), SITE(74970)), Value(1.0))}; invoke(t113666, NM(269), SITE(74971), t113667, uint32_t(9)); }); });
(void)({ const Value t113668 = P15_54751; ({ const Value t113669[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t113668, NM(107), SITE(74972), t113669, uint32_t(5)); }); });
(void)({ const Value t113670 = P15_54751; ({ const Value t113671[] = {TX(6681), Value(0.0), Value(3.17), Value(0.56)}; invoke(t113670, NM(37), SITE(74973), t113671, uint32_t(4)); }); });
bool fall3_54752 = (less(({ const Value t113672[] = {K_54748}; call(G.doyOf_430, undefined, t113672, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t113673[] = {K_54748}; call(G.doyOf_430, undefined, t113673, uint32_t(1)); }), Value(325.0), 0));
{ double e_54753 = 0.0;
for (; (e_54753 < 5.0); (e_54753 = (e_54753 + 1.0))) {
if (fall3_54752) {
(void)({ const Value t113675 = P15_54751; ({ const Value t113676[] = {Value((3.7 + (e_54753 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t113677 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t113677, double(i32(e_54753) & i32(1.0))); })}; invoke(t113675, NM(263), SITE(74974), t113676, uint32_t(5)); }); });
} else {
if ((e_54753 < 3.0)) {
{
(void)({ const Value t113678 = P15_54751; ({ const Value t113679[] = {Value((3.4 + (e_54753 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t113678, NM(107), SITE(74975), t113679, uint32_t(5)); }); });
(void)({ const Value t113680[] = {({ Obj* t113681 = object(2); copyInto(t113681, P15_54751); t113681->put(NM(246), Value(function(w8089, "disc", 5, {P15_54751}, 2))); Value{t113681}; }), Value((3.52 + (e_54753 * 1.15))), Value(0.78), Value(6.0), ({ Value t113682 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t113682, e_54753); }), Value(0.11)}; call(G.heap_751, undefined, t113680, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t113683 = P15_54751; ({ const Value t113684[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t113683, NM(260), SITE(74976), t113684, uint32_t(2)); }); });
(void)({ const Value t113685 = P15_54751; ({ const Value t113686[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_54751, NM(254), SITE(74977)), Value(0.9)}; invoke(t113685, NM(261), SITE(74978), t113686, uint32_t(3)); }); });
if (truthy(({ const Value t113687[] = {K_54748}; call(G.out_742, undefined, t113687, uint32_t(1)); }))) {
{
(void)({ const Value t113688[] = {K_54748, q2_54749, Value(2.2), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.one2_744, undefined, t113688, uint32_t(4)); });
if (less(({ const Value t113689 = T5_54750; ({ const Value t113690[] = {Value(3.0)}; invoke(t113689, NM(152), SITE(74979), t113690, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t113691[] = {K_54748, q2_54749, Value((-4.8)), made(SHAPE(209), {Value(1.0)}), Value(2.0)}; call(G.one2_744, undefined, t113691, uint32_t(5)); });
}
}
}
return undefined;
}
// function 19802
Value w8145(const Call& c) { (void)c;   const Value r_55050 = c.fn->held_()[0]; const Value a2_55046 = c.fn->held_()[1]; const Value b_55047 = c.fn->held_()[2]; const Value c2_55048 = c.fn->held_()[3]; Box* n3_55049 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_55051 = c[0]; Value y_55052 = c[1]; 
return add(x_55051, Value(({ double t114494 = (num(y_55052) - num(x_55051)); (t114494 * num(f8144(a2_55046, b_55047, c2_55048, n3_55049))); })));
}
// function 19803
Value w8146(const Call& c) { (void)c;   const Value r_55050 = c.fn->held_()[0]; const Value a2_55046 = c.fn->held_()[1]; const Value b_55047 = c.fn->held_()[2]; const Value c2_55048 = c.fn->held_()[3]; Box* n3_55049 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_55053 = c[0]; 
return element(l_55053, std::floor(({ Value t114495 = f8144(a2_55046, b_55047, c2_55048, n3_55049); (num(t114495) * num(lengthOf(l_55053, SITE(75474)))); })));
}
// PANES 21171
Value w8188(const Call& c) { (void)c;     Value a2_55194 = c[0]; Value b_55195 = c[1]; Value n3_55196 = c[2]; 
return ({ const Value t114695 = ({ const Value t114693 = global(NM(169), SITE(75544)); ({ const Value t114694[] = {made(SHAPE(12), {add(n3_55196, Value(1.0))}), Value(function(w8189, "", 2, {a2_55194, b_55195, n3_55196}, 2))}; invoke(t114693, NM(125), SITE(75545), t114694, uint32_t(2)); }); }); ({ const Value t114696[] = {TX(2)}; invoke(t114695, NM(17), SITE(75546), t114696, uint32_t(1)); }); });
}
// horn 22046
Value w8231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t115105 = self; needObject(t115105); Value Q5_55341 = get(t115105, NM(1182), SITE(75917)); Value T5_55342 = get(t115105, NM(550), SITE(75918)); Value A3_55343 = get(Q5_55341, NM(1966), SITE(75919)); Value s2_55344 = get(T5_55342, NM(77), SITE(75920));
(void)({ const double t115106 = Jmin(6.0, num(add(get(self, NM(2075), SITE(75921)), Value(1.0)))); set(self, NM(2075), Value(t115106), SITE(75922)); t115106; });
bool still12_55345 = less(get(self, NM(2075), SITE(75923)), Value(3.4), 1); Value l_55346 = ({ const Value t115109 = ({ const Value t115107 = get(T5_55342, NM(198), SITE(75924)); ({ const Value t115108[] = {Value(function(w8232, "", 1, {s2_55344}, 2))}; invoke(t115107, NM(52), SITE(75925), t115108, uint32_t(1)); }); }); ({ const Value t115110[] = {Value(function(w8233, "", 2, {s2_55344}, 2))}; invoke(t115109, NM(67), SITE(75926), t115110, uint32_t(1)); }); });
Box* n3_55347 = box(Value(0.0));
Value soon2_55348 = Value(function(w8234, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_55347), 0), self}, 2));
if (!still12_55345) {
(void)({ const Value t115111 = self; ({ const Value t115112[] = {Value(false)}; invoke(t115111, NM(535), SITE(75927), t115112, uint32_t(1)); }); });
}
if (still12_55345) {
return Value(0.0);
}
for (Walk t115113(l_55346); t115113.next();) { Value o_55354 = t115113.now();
{
Value c2_55355 = ({ const Value t115114[] = {o_55354}; call(G.classOf_877, undefined, t115114, uint32_t(1)); }); Value r_55356 = ({ const Value t115115 = self; invoke(t115115, NM(1295), SITE(75928), nullptr, uint32_t(0)); }); bool truck3_55357 = (equal(c2_55355, TX(1339)) || equal(c2_55355, TX(1901)));
if (less(n3_55347->v, Value(2.0), 3)) {
break;
}
if (equal(c2_55355, TX(1279))) {
{
(void)({ const double t115116 = 2.4; set(o_55354, NM(578), Value(t115116), SITE(75929)); t115116; });
(n3_55347->v = Value((num(n3_55347->v) + 1.0)));
if (less(r_55356, get(A3_55343, NM(562), SITE(75930)), 0)) {
(void)({ const Value t115117[] = {o_55354, Value(function(w8235, "", 1, {self}, 2))}; call(soon2_55348, undefined, t115117, uint32_t(2)); });
}
continue;
}
}
if (({ Value t115119 = ({ const Value t115118 = self; invoke(t115118, NM(1295), SITE(75931), nullptr, uint32_t(0)); }); less(t115119, get(A3_55343, NM(601), SITE(75932)), 0); })) {
{
(n3_55347->v = Value((num(n3_55347->v) + 1.0)));
(void)({ const Value t115120[] = {o_55354, Value(function(w8236, "", 1, {}, 2))}; call(soon2_55348, undefined, t115120, uint32_t(2)); });
}
}
if (less(r_55356, (truck3_55357 ? ({ const Value t115121 = get(A3_55343, NM(1739), SITE(75933)); !t115121.none() ? t115121 : get(A3_55343, NM(562), SITE(75934)); }) : get(A3_55343, NM(562), SITE(75935))), 0)) {
{
(n3_55347->v = Value((num(n3_55347->v) + 1.0)));
(void)({ const Value t115122[] = {o_55354, Value(function(w8237, "", 1, {Value(truck3_55357), A3_55343, self}, 2))}; call(soon2_55348, undefined, t115122, uint32_t(2)); });
}
}
}
}
return n3_55347->v;
}
// function 22766
Value w8292(const Call& c) { (void)c;     Value q2_55584 = c[0]; 
return Value((({ const Value t115771 = q2_55584; const Value t115773 = get(t115771, NM(140), SITE(76613)); const double t115774 = (num(t115773) - 1.0); set(t115771, NM(140), Value(t115774), SITE(76614)); t115774; }) > 0.0));
}
// step 23250
Value w8340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55824 = c[0]; Value s2_55825 = c[1]; Value v_55826 = c[2]; Value R4_55827 = c[3]; Value back5_55828 = c[4]; 
Value T5_55829 = get(self, NM(550), SITE(77295)); Value l_55830 = get(self, NM(198), SITE(77296));
if (!truthy(lengthOf(l_55830, SITE(77297)))) {
return undefined;
}
{ double i_55831 = (num(lengthOf(l_55830, SITE(77298))) - 1.0);
for (; (i_55831 >= 0.0); (i_55831 = (i_55831 - 1.0))) {
{
Value o_55832 = element(l_55830, i_55831);
if ((({ const Value t116380 = o_55832; const Value t116382 = get(t116380, NM(2465), SITE(77299)); const double t116383 = (num(t116382) - num(dt_55824)); set(t116380, NM(2465), Value(t116383), SITE(77300)); t116383; }) <= 0.0)) {
{
(void)({ const double t116384 = 0.4; set(o_55832, NM(2465), Value(t116384), SITE(77301)); t116384; });
(void)({ const Value t116387 = ({ const Value t116385 = T5_55829; ({ const Value t116386[] = {o_55832, get(o_55832, NM(77), SITE(77302))}; invoke(t116385, NM(2805), SITE(77303), t116386, uint32_t(2)); }); }); set(o_55832, NM(2370), t116387, SITE(77304)); t116387; });
}
}
(void)({ const Value t116388 = o_55832; const Value t116390 = get(t116388, NM(182), SITE(77305)); const Value t116391 = add(t116390, ({ const Value t116392[] = {Value(({ Value t116393 = get(o_55832, NM(2370), SITE(77306)); (num(t116393) - num(get(o_55832, NM(182), SITE(77307)))); })), Value(((-2.4) * num(dt_55824))), Value((0.9 * num(dt_55824)))}; call(G.clamp4_224, undefined, t116392, uint32_t(3)); })); set(t116388, NM(182), t116391, SITE(77308)); t116391; });
(void)({ const Value t116394 = o_55832; const Value t116396 = get(t116394, NM(77), SITE(77309)); const Value t116397 = add(t116396, Value((num(get(o_55832, NM(182), SITE(77310))) * num(dt_55824)))); set(t116394, NM(77), t116397, SITE(77311)); t116397; });
(void)({ const Value t116398 = o_55832; const Value t116400 = get(t116398, NM(553), SITE(77312)); const Value t116401 = add(t116400, Value((num(get(o_55832, NM(182), SITE(77313))) * num(dt_55824)))); set(t116398, NM(553), t116401, SITE(77314)); t116401; });
(void)({ const Value t116402 = o_55832; const Value t116404 = get(t116402, NM(1164), SITE(77315)); const Value t116405 = add(t116404, dt_55824); set(t116402, NM(1164), t116405, SITE(77316)); t116405; });
double d_55833 = (num(get(o_55832, NM(77), SITE(77317))) - num(s2_55825));
if ((std::fabs(d_55833) > G.REACH_941)) {
{
(void)({ const Value t116406 = l_55830; ({ const Value t116407[] = {Value(i_55831), Value(1.0)}; invoke(t116406, NM(333), SITE(77318), t116407, uint32_t(2)); }); });
continue;
}
}
double dv3_55834 = (num(get(o_55832, NM(182), SITE(77319))) - num(v_55826)); bool ahead3_55835 = (d_55833 > 0.0); double edge5_55836 = (ahead3_55835 ? ({ Value t116409 = add(R4_55827, Value(20.0)); Jmax(num(t116409), (num(({ const Value t116408 = get(o_55832, NM(352), SITE(77320)); truthy(t116408) ? t116408 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_55828) - 6.0), ((dv3_55834 > 14.0) ? (40.0 + (dv3_55834 * 9.0)) : 0.0))));
if ((ahead3_55835 ? (d_55833 > edge5_55836) : (d_55833 < edge5_55836))) {
continue;
}
Value q2_55837 = ({ const Value t116410 = get(T5_55829, NM(4), SITE(77321)); ({ const Value t116411[] = {get(o_55832, NM(77), SITE(77322))}; invoke(t116410, NM(141), SITE(77323), t116411, uint32_t(1)); }); });
(void)({ const Value t116412 = q2_55837; set(o_55832, NM(581), t116412, SITE(77324)); t116412; });
(void)({ const Value t116414 = ({ const Value t116413[] = {q2_55837, Value(1.0)}; call(G.lanesOf_244, undefined, t116413, uint32_t(2)); }); set(o_55832, NM(2806), t116414, SITE(77325)); t116414; });
(void)({ const double t116415 = 0.0; set(o_55832, NM(537), Value(t116415), SITE(77326)); t116415; });
(void)({ const Value t116419 = ({ const Value t116418 = ({ const Value t116416 = T5_55829; ({ const Value t116417[] = {o_55832, Value(0.0), q2_55837}; invoke(t116416, NM(465), SITE(77327), t116417, uint32_t(3)); }); }); set(o_55832, NM(522), t116418, SITE(77328)); t116418; }); set(o_55832, NM(53), t116419, SITE(77329)); t116419; });
(void)({ const Value t116422 = ({ const Value t116420 = T5_55829; ({ const Value t116421[] = {o_55832, get(o_55832, NM(77), SITE(77330))}; invoke(t116420, NM(2805), SITE(77331), t116421, uint32_t(2)); }); }); set(o_55832, NM(2370), t116422, SITE(77332)); t116422; });
(void)({ const double t116424 = ({ Value t116423 = get(o_55832, NM(182), SITE(77333)); Jmin(num(t116423), num(get(o_55832, NM(2370), SITE(77334)))); }); set(o_55832, NM(182), Value(t116424), SITE(77335)); t116424; });
if (!truthy(({ const Value t116425 = T5_55829; ({ const Value t116426[] = {o_55832}; invoke(t116425, NM(2807), SITE(77336), t116426, uint32_t(1)); }); }))) {
{
(void)({ const double t116427 = 1.0; set(o_55832, NM(537), Value(t116427), SITE(77337)); t116427; });
if ((less(get(o_55832, NM(2806), SITE(77338)), Value(2.0), 0) || ({ ({ const Value t116431 = ({ const Value t116430 = ({ const Value t116428 = T5_55829; ({ const Value t116429[] = {o_55832, Value(1.0), q2_55837}; invoke(t116428, NM(465), SITE(77339), t116429, uint32_t(3)); }); }); set(o_55832, NM(522), t116430, SITE(77340)); t116430; }); set(o_55832, NM(53), t116431, SITE(77341)); t116431; }); (!truthy(({ const Value t116432 = T5_55829; ({ const Value t116433[] = {o_55832}; invoke(t116432, NM(2807), SITE(77342), t116433, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t116434 = add(add(s2_55825, Value(edge5_55836)), Value((ahead3_55835 ? 1.0 : (-1.0)))); set(o_55832, NM(77), t116434, SITE(77343)); t116434; });
continue;
}
}
}
}
if ((!ahead3_55835 && (dv3_55834 > 14.0))) {
(void)({ const double t116436 = Jmax(num(({ const Value t116435 = get(o_55832, NM(352), SITE(77344)); truthy(t116435) ? t116435 : Value(0.0); })), (90.0 + (dv3_55834 * 9.0))); set(o_55832, NM(352), Value(t116436), SITE(77345)); t116436; });
}
(void)({ const Value t116437 = global(NM(50), SITE(77346)); ({ const Value t116438[] = {o_55832, made(SHAPE(1384), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_55832, NM(2806), SITE(77347))) - 1.0)), Value(false)})}; invoke(t116437, NM(443), SITE(77348), t116438, uint32_t(2)); }); });
(void)({ const Value t116439 = l_55830; ({ const Value t116440[] = {Value(i_55831), Value(1.0)}; invoke(t116439, NM(333), SITE(77349), t116440, uint32_t(2)); }); });
(void)({ const Value t116441 = get(T5_55829, NM(198), SITE(77350)); ({ const Value t116442[] = {o_55832}; invoke(t116441, NM(2), SITE(77351), t116442, uint32_t(1)); }); });
(void)({ Value t116444 = get(self, NM(2804), SITE(77353)); ({ const double t116443 = Jmin(6.0, num(add(element(get(self, NM(2804), SITE(77352)), (ahead3_55835 ? 0.0 : 1.0)), Value(1.0)))); put(t116444, Value((ahead3_55835 ? 0.0 : 1.0)), Value(t116443)); t116443; }); });
({ const Value t116445 = self; const Value t116447 = get(t116445, NM(562), SITE(77354)); const double t116448 = (num(t116447) + 1.0); set(t116445, NM(562), Value(t116448), SITE(77355)); t116448; });
}
} }
return undefined;
}
// slip 23572
Value w8367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55972 = c[0]; Value z_55973 = c[1]; 
return Value((less(get(o_55972, NM(139), SITE(77633)), Value(0.0), 1) ? ({ double t116726 = (num(z_55973) - G.OURS_233); (t116726 / G.LANE_232); }) : ({ double t116729 = (num(get(get(o_55972, NM(581), SITE(77630)), NM(250), SITE(77631))) - 1.0); (t116729 - ({ double t116728 = (num(z_55973) - num(({ const Value t116727[] = {get(o_55972, NM(581), SITE(77632))}; call(G.base_239, undefined, t116727, uint32_t(1)); }))); (t116728 / G.LANE_232); })); })));
}
// function 23622
Value w8373(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_56017 = c[0]; 
return Value(({ Value t116805 = get(e_56017, NM(581), SITE(77707)); equal(t116805, get(self, NM(550), SITE(77708))); }));
}
// headon 23668
Value w8376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56045 = c[0]; Value z_56046 = c[1]; Value mid5_56047 = c[2]; 
Value T5_56048 = get(self, NM(550), SITE(77737));
if ((!equal(get(self, NM(310), SITE(77738)), o_56045) || ({ Value t116849 = add(z_56046, ({ const Value t116848[] = {o_56045}; call(G.halfOf_957, undefined, t116848, uint32_t(1)); })); less(t116849, add(mid5_56047, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_56049 = add(({ double t116859 = Jmin(12.0, ({ double t116854 = Jmax(0.0, ({ double t116852 = ({ Value t116850 = get(o_56045, NM(77), SITE(77739)); (num(t116850) - num(get(T5_56048, NM(77), SITE(77740)))); }); (t116852 + (num(({ Value t116851 = get(o_56045, NM(58), SITE(77741)); add(t116851, get(T5_56048, NM(58), SITE(77742))); })) / 2.0)); })); (t116854 / Jmax(1.0, ({ Value t116853 = get(T5_56048, NM(182), SITE(77743)); (num(t116853) - num(get(o_56045, NM(182), SITE(77744)))); }))); })); add(Value(t116859), ({ const Value t116855 = self; ({ const Value t116856[] = {o_56045, Value((num(z_56046) - num(({ const Value t116857 = self; ({ const Value t116858[] = {o_56045}; invoke(t116857, NM(133), SITE(77745), t116858, uint32_t(1)); }); }))))}; invoke(t116855, NM(2578), SITE(77746), t116856, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t116860 = get(T5_56048, NM(198), SITE(77747)); ({ const Value t116861[] = {Value(function(w8377, "", 1, {o_56045, back5_56049}, 2))}; invoke(t116860, NM(55), SITE(77748), t116861, uint32_t(1)); }); });
}
// ahead 23837
Value w8403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_56151 = c[0]; Value t117093 = c[1]; if (t117093.undef()) t117093 = Value(1.0); Value secs2_56152 = t117093; 
return Value((Jmax(110.0, (std::fabs(num(v_56151)) * 6.5)) * num(secs2_56152)));
}
// function 25656
Value w8517(const Call& c) { (void)c;   const Value m3_56961 = c.fn->held_()[0]; const Value o_56949 = c.fn->held_()[1];  Value h4_56986 = c[0]; 
return Value(((!truthy(({ const Value t120010 = get(h4_56986, NM(286), SITE(81302)); !truthy(t120010) ? t120010 : m3_56961; })) && (({ double t120012 = ({ Value t120011 = get(h4_56986, NM(77), SITE(81303)); (num(t120011) - num(get(o_56949, NM(77), SITE(81304)))); }); (t120012 * num(get(o_56949, NM(139), SITE(81305)))); }) > (-20.0))) && (({ double t120014 = ({ Value t120013 = get(h4_56986, NM(77), SITE(81306)); (num(t120013) - num(get(o_56949, NM(77), SITE(81307)))); }); (t120014 * num(get(o_56949, NM(139), SITE(81308)))); }) < 330.0)));
}
// mix4 26113
Value w8529(const Call& c) { (void)c;     Value a2_57059 = c[0]; Value b_57060 = c[1]; Value u_57061 = c[2]; 
return add(a2_57059, Value(((num(b_57060) - num(a2_57059)) * num(u_57061))));
}
// squat 26181
Value w8560(const Call& c) { Globals& G = *now_; (void)c;     Value t_57111 = c[0]; 
return made(SHAPE(1422), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t120252[] = {Value((num(t_57111) * 0.6))}; call(G.sin2_1006, undefined, t120252, uint32_t(1)); }))))});
}
// trumpet 26236
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value t_57145 = c[0]; 
return made(SHAPE(1427), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t120315[] = {Value((num(t_57145) * 12.0))}; call(G.sin2_1006, undefined, t120315, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// sitAt 27436
Value w8672(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57298 = c[0]; 
return ({ const Value t120577 = q2_57298; Value t120576 = get(t120577, NM(53), SITE(81570)); if (t120576.none()) { t120576 = ({ Value t120586 = ({ const Value t120578[] = {Value(({ Value t120579 = element(get(q2_57298, NM(575), SITE(81572)), 1.0); (num(t120579) - num(element(get(q2_57298, NM(796), SITE(81573)), 1.0))); })), Value(({ Value t120580 = element(get(q2_57298, NM(796), SITE(81574)), 0.0); (num(t120580) - num(element(get(q2_57298, NM(575), SITE(81575)), 0.0))); }))}; call(G.atan2_1034, undefined, t120578, uint32_t(2)); }); add(t120586, Value(std::asin(num(({ const Value t120581[] = {Value(({ double t120585 = (num(element(get(q2_57298, NM(796), SITE(81576)), 1.0)) - 0.17); (t120585 / num(({ const Value t120582[] = {Value(({ Value t120583 = element(get(q2_57298, NM(796), SITE(81577)), 0.0); (num(t120583) - num(element(get(q2_57298, NM(575), SITE(81578)), 0.0))); })), Value(({ Value t120584 = element(get(q2_57298, NM(575), SITE(81579)), 1.0); (num(t120584) - num(element(get(q2_57298, NM(796), SITE(81580)), 1.0))); }))}; call(G.hypot3_1035, undefined, t120582, uint32_t(2)); }))); }))}; call(G.clamp4_224, undefined, t120581, uint32_t(1)); }))))); }); set(t120577, NM(53), t120576, SITE(81571)); } t120576; });
}
// want 30435
Value w8733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57555 = c[0]; Value side7_57556 = c[1]; 
Value w_57557 = get(self, NM(4), SITE(81818)); const Value t120990 = listOf(({ const Value t120988 = w_57557; ({ const Value t120989[] = {X_57555}; invoke(t120988, NM(416), SITE(81819), t120989, uint32_t(1)); }); })); Value a2_57558 = element(t120990, 0.0); Value b_57559 = element(t120990, 1.0); Value t_57560 = element(t120990, 2.0); Value R4_57561 = ({ Value t120991 = get(get(w_57557, NM(78), SITE(81820)), NM(408), SITE(81821)); element(t120991, (less(t_57560, Value(0.5), 0) ? a2_57558 : b_57559)); }); Value q2_57562 = ({ const Value t120992 = w_57557; ({ const Value t120993[] = {X_57555}; invoke(t120992, NM(141), SITE(81822), t120993, uint32_t(1)); }); }); Value H6_57563 = ({ const Value t120994 = w_57557; ({ const Value t120995[] = {X_57555}; invoke(t120994, NM(40), SITE(81823), t120995, uint32_t(1)); }); }); Value out10_57564 = (truthy(({ const bool t120998 = less(get(q2_57562, NM(523), SITE(81826)), Value(0.6), 1); t120998 ? Value(t120998) : get(R4_57561, NM(448), SITE(81827)); })) ? Value(3.8) : ({ const Value t120997 = ({ Value t120996 = made(SHAPE(1457), {Value(8.0), Value(9.0)}); element(t120996, get(get(w_57557, NM(78), SITE(81824)), NM(49), SITE(81825))); }); !t120997.none() ? t120997 : Value(5.0); }));
if (truthy(({ const Value t120999 = get(self, NM(340), SITE(81828)); !truthy(t120999) ? t120999 : Value(!truthy(get(R4_57561, NM(448), SITE(81829)))); }))) {
return Value(false);
}
if (truthy(({ const Value t121002 = ({ const Value t121001 = ({ const bool t121000 = equal(get(get(w_57557, NM(78), SITE(81830)), NM(49), SITE(81831)), TX(136)); !t121000 ? Value(t121000) : get(R4_57561, NM(116), SITE(81832)); }); !truthy(t121001) ? t121001 : Value(!truthy(get(R4_57561, NM(430), SITE(81833)))); }); !truthy(t121002) ? t121002 : Value(!equal(get(q2_57562, NM(49), SITE(81834)), TX(1652))); }))) {
return Value(false);
}
if (truthy(({ const Value t121006 = ({ const Value t121003 = self; ({ const Value t121004[] = {X_57555, side7_57556}; invoke(t121003, NM(508), SITE(81835), t121004, uint32_t(2)); }); }); !truthy(t121006) ? t121006 : Value((!equal(get(get(w_57557, NM(78), SITE(81836)), NM(49), SITE(81837)), TX(33)) || less(({ const Value t121005[] = {get(w_57557, NM(131), SITE(81838)), add(Value(90.0), side7_57556), Value((num(X_57555) / 900.0))}; call(G.noise_229, undefined, t121005, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_57565 = Value(function(w8734, "g", 1, {H6_57563, X_57555, side7_57556, self}, 2)); Value d_57566 = ({ const Value t121007[] = {Value(60.0)}; call(g_57565, undefined, t121007, uint32_t(1)); });
if (less(d_57566, out10_57564, 1)) {
{
Value a3_57569 = ({ const Value t121008[] = {Value(53.0)}; call(g_57565, undefined, t121008, uint32_t(1)); }); Value b2_57570 = ({ const Value t121009[] = {Value(56.0)}; call(g_57565, undefined, t121009, uint32_t(1)); });
if ((({ double t121011 = (num(a3_57569) / 15.0); double t121012 = ((num(b2_57570) - num(a3_57569)) / 3.0); double t121013 = ((num(d_57566) - num(b2_57570)) / 4.0); Jmax(Jmax(Jmax(t121011, t121012), t121013), ((num(({ const Value t121010[] = {Value(68.0)}; call(g_57565, undefined, t121010, uint32_t(1)); })) - num(d_57566)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t121015 = ({ const Value t121014[] = {Value(95.0)}; call(g_57565, undefined, t121014, uint32_t(1)); }); less(t121015, Value((5.0 * num(out10_57564))), 1); })) {
return Value(true);
}
for (Walk t121016(({ const Value t121017 = w_57557; ({ const Value t121018[] = {Value((num(X_57555) - 60.0)), add(X_57555, Value(60.0)), TX(60)}; invoke(t121017, NM(74), SITE(81839), t121018, uint32_t(3)); }); })); t121016.next();) { Value i_57571 = t121016.now();
if ((less(X_57555, Value((num(get(i_57571, NM(77), SITE(81840))) - 50.0)), 1) && less(X_57555, add(get(i_57571, NM(75), SITE(81841)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_57567 = ({ const Value t121020 = ({ Value t121019 = made(SHAPE(1458), {Value(0.72), Value(0.66), Value(0.7)}); element(t121019, get(get(w_57557, NM(78), SITE(81842)), NM(49), SITE(81843))); }); !t121020.none() ? t121020 : Value(0.5); });
return Value(((less(get(q2_57562, NM(523), SITE(81844)), Value(0.6), 1) && !equal(get(q2_57562, NM(49), SITE(81845)), TX(1652))) && less(({ const Value t121021[] = {get(w_57557, NM(131), SITE(81846)), add(Value(88.0), side7_57556), Value((num(X_57555) / 640.0))}; call(G.noise_229, undefined, t121021, uint32_t(3)); }), rare4_57567, 1)));
}
// verge 30589
Value w8765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57709 = c[0]; Value side7_57710 = c[1]; 
return ({ const Value t121309[] = {({ const Value t121311 = self; Value t121310 = get(t121311, NM(549), SITE(82033)); if (!truthy(t121310)) { t121310 = construct(global(NM(412), SITE(82035)), nullptr, uint32_t(0)); set(t121311, NM(549), t121310, SITE(82034)); } t121310; }), Value(({ double t121312 = (std::floor((num(s2_57709) / 10.0)) * 2.0); (t121312 + (less(side7_57710, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8766, "", 0, {s2_57709, side7_57710, self}, 2))}; call(G.keep_1152, undefined, t121309, uint32_t(3)); });
}
// verge 30630
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value d_57734 = c[0]; 
return ({ const Value t121373[] = {d_57734, Value(G.SIDE3_1163)}; call(G.edge_1168, undefined, t121373, uint32_t(2)); });
}
// function 30903
Value w8806(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_57820 = c.fn->held_()[0]; const Value x12_57822 = c.fn->held_()[1];  Value p_57829 = c[0]; Value q2_57830 = c[1]; 
return Value(({ double t121556 = ({ Value t121554 = ({ Value t121552 = ({ const Value t121550[] = {Value((num(x02_57820) - num(p_57829)))}; call(G.abs5_1204, undefined, t121550, uint32_t(1)); }); add(t121552, ({ const Value t121551[] = {Value((num(x12_57822) - num(p_57829)))}; call(G.abs5_1204, undefined, t121551, uint32_t(1)); })); }); (num(t121554) - num(({ const Value t121553[] = {Value((num(x02_57820) - num(q2_57830)))}; call(G.abs5_1204, undefined, t121553, uint32_t(1)); }))); }); (t121556 - num(({ const Value t121555[] = {Value((num(x12_57822) - num(q2_57830)))}; call(G.abs5_1204, undefined, t121555, uint32_t(1)); }))); }));
}
// function 31561
Value w8853(const Call& c) { (void)c;   const Value q2_58011 = c.fn->held_()[0]; const Value B13_57988 = c.fn->held_()[1]; const Value x_58010 = c.fn->held_()[2]; const double w_58004 = num(c.fn->held_()[3]); const Value P15_57990 = c.fn->held_()[4]; const double t_58005 = num(c.fn->held_()[5]); const Value n3_58012 = c.fn->held_()[6];  Value c2_58023 = c[0]; Value e_58024 = c[1]; 
double h4_58025 = (1.2 / num(lengthOf(q2_58011, SITE(82730)))); double y_58026 = (7.25 - (h4_58025 * num(add(e_58024, Value(1.0)))));
(void)f8851(0.0, 0.9, y_58026, (y_58026 + h4_58025), c2_58023, B13_57988, x_58010, w_58004, P15_57990, t_58005, n3_58012);
(void)f8851(0.9, 1.8, y_58026, (y_58026 + h4_58025), c2_58023, B13_57988, x_58010, w_58004, P15_57990, t_58005, n3_58012);
return undefined;
}
// shop 32300
Value w8898(const Call& c) { (void)c;     Value K_58273 = c[0]; Value i_58274 = c[1]; Value B13_58275 = c[2]; Value T5_58276 = c[3]; 
(void)({ const Value t123066 = B13_58275; ({ const Value t123067[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t123068 = T5_58276; ({ const Value t123069[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t123068, NM(663), SITE(83097), t123069, uint32_t(1)); }); })}; invoke(t123066, NM(229), SITE(83098), t123067, uint32_t(5)); }); });
(void)({ const Value t123070 = B13_58275; ({ const Value t123071[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t123072 = T5_58276; ({ const Value t123073[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t123072, NM(663), SITE(83099), t123073, uint32_t(1)); }); })}; invoke(t123070, NM(229), SITE(83100), t123071, uint32_t(5)); }); });
(void)({ const Value t123074 = T5_58276; ({ const Value t123075[] = {B13_58275}; invoke(t123074, NM(435), SITE(83101), t123075, uint32_t(1)); }); });
(void)({ const Value t123076 = B13_58275; ({ const Value t123077[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t123078 = T5_58276; ({ const Value t123079[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t123078, NM(663), SITE(83102), t123079, uint32_t(1)); }); })}; invoke(t123076, NM(293), SITE(83103), t123077, uint32_t(2)); }); });
for (Walk t123080(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t123080.next();) { Value x_58277 = t123080.now();
(void)({ const Value t123081 = B13_58275; ({ const Value t123082[] = {Value((num(x_58277) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t123083 = T5_58276; ({ const Value t123084[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t123083, NM(663), SITE(83104), t123084, uint32_t(1)); }); })}; invoke(t123081, NM(229), SITE(83105), t123082, uint32_t(5)); }); });
}
(void)({ const Value t123085 = B13_58275; ({ const Value t123086[] = {TX(6808), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t123087 = K_58273; ({ const Value t123088[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t123087, NM(248), SITE(83106), t123088, uint32_t(2)); }); }), Value(700.0)}; invoke(t123085, NM(37), SITE(83107), t123086, uint32_t(6)); }); });
(void)({ const Value t123089 = B13_58275; ({ const Value t123090[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t123091 = T5_58276; ({ const Value t123092[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t123091, NM(663), SITE(83108), t123092, uint32_t(1)); }); })}; invoke(t123089, NM(229), SITE(83109), t123090, uint32_t(5)); }); });
return undefined;
}
// function 32533
Value w8930(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_58366 = c.fn->held_()[0]; const Value i_58367 = c.fn->held_()[1]; Box* r_58417 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_58419 = c[0]; 
return ({ const Value t123732 = ({ const Value t123728 = ({ const Value t123727 = ({ const bool t123726 = ((!equal(q3_58419, g_58366) && !truthy(get(q3_58419, NM(2888), SITE(83809)))) && !truthy(get(q3_58419, NM(380), SITE(83810)))); !t123726 ? Value(t123726) : ({ const bool t123725 = less(get(q3_58419, NM(147), SITE(83811)), Value(0.0), 0); t123725 ? Value(t123725) : get(q3_58419, NM(955), SITE(83812)); }); }); !truthy(t123727) ? t123727 : Value((std::fabs(num(get(q3_58419, NM(182), SITE(83813)))) < 0.1)); }); !truthy(t123728) ? t123728 : Value(!less(get(q3_58419, NM(562), SITE(83814)), Value(0.0), 1)); }); !truthy(t123732) ? t123732 : Value(({ Value t123731 = get(q3_58419, NM(107), SITE(83815)); f779(t123731, ({ const Value t123729 = self; ({ const Value t123730[] = {g_58366, i_58367, add(r_58417->v, Value(0.5))}; invoke(t123729, NM(582), SITE(83816), t123730, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 33157
static Sleeper g8972(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_58562 = c.fn->held_()[0]; Value S37_58563 = c[0]; 
Value a2_58564 = ({ const Value t124175 = S37_58563; ({ const Value t124176[] = {({ Obj* t124177 = object(2); copyInto(t124177, ({ const Value t124178 = S37_58563; ({ const Value t124179[] = {({ const Value t124180 = get(o_58562, NM(936), SITE(84179)); truthy(t124180) ? t124180 : TX(715); })}; invoke(t124178, NM(936), SITE(84180), t124179, uint32_t(1)); }); })); copyInto(t124177, get(o_58562, NM(116), SITE(84181))); Value{t124177}; }), TX(12)}; invoke(t124175, NM(947), SITE(84182), t124176, uint32_t(2)); }); });
(void)({ const Value t124181 = get(o_58562, NM(57), SITE(84183)); set(a2_58564, NM(57), t124181, SITE(84184)); t124181; });
bool st4_58565 = !equal(get(o_58562, NM(567), SITE(84185)), Value(false));
(void)(co_await Each{({ const Value t124182 = a2_58564; ({ const Value t124183[] = {get(S37_58563, NM(7), SITE(84186)), get(S37_58563, NM(133), SITE(84187))}; invoke(t124182, NM(945), SITE(84188), t124183, uint32_t(2)); }); })});
Value t_58566 = ({ const bool t124186 = st4_58565; !t124186 ? Value(t124186) : ({ const Value t124184 = S37_58563; ({ const Value t124185[] = {TX(1099), get(S37_58563, NM(7), SITE(84189)), add(get(S37_58563, NM(133), SITE(84190)), Value(0.05))}; invoke(t124184, NM(954), SITE(84191), t124185, uint32_t(3)); }); }); }); Value h4_58567 = ({ const Value t124187 = S37_58563; ({ const Value t124188[] = {({ const Value t124189 = get(o_58562, NM(107), SITE(84192)); truthy(t124189) ? t124189 : TX(793); }), add(get(S37_58563, NM(7), SITE(84193)), Value(0.8)), Value((num(get(S37_58563, NM(133), SITE(84194))) - 0.08)), made(SHAPE(1482), {Value(0.0)})}; invoke(t124187, NM(954), SITE(84195), t124188, uint32_t(4)); }); });
(void)({ const double t124190 = 1.0; set(a2_58564, NM(139), Value(t124190), SITE(84196)); t124190; });
(void)({ const Value t124192 = ({ const Value t124191 = get(o_58562, NM(138), SITE(84197)); set(a2_58564, NM(138), t124191, SITE(84198)); t124191; }); set(a2_58564, NM(476), t124192, SITE(84199)); t124192; });
Value off3_58568 = ({ const Value t124193 = S37_58563; ({ const Value t124194[] = {get(o_58562, NM(930), SITE(84200)), a2_58564, ({ const Value t124195 = get(o_58562, NM(931), SITE(84201)); truthy(t124195) ? t124195 : Value((-12.0)); })}; invoke(t124193, NM(964), SITE(84202), t124194, uint32_t(3)); }); }); Value more7_58569 = Value(array()); Value T5_58570 = ({ const Value t124196 = S37_58563; ({ const Value t124197[] = {({ const Value t124198 = get(o_58562, NM(125), SITE(84203)); truthy(t124198) ? t124198 : Value(45.0); }), ({ const Value t124199 = get(o_58562, NM(522), SITE(84204)); truthy(t124199) ? t124199 : Value(95.0); })}; invoke(t124196, NM(140), SITE(84205), t124197, uint32_t(2)); }); }); Value t0_58571 = get(S37_58563, NM(147), SITE(84206));
double n3_58572 = 0.0;
while (less(Value((num(get(S37_58563, NM(147), SITE(84207))) - num(t0_58571))), T5_58570, 0)) {
{
(void)(co_await Each{({ const Value t124200 = S37_58563; ({ const Value t124201[] = {({ const Value t124202 = S37_58563; ({ const Value t124203[] = {Value(3.0), Value(9.0)}; invoke(t124202, NM(140), SITE(84208), t124203, uint32_t(2)); }); })}; invoke(t124200, NM(881), SITE(84209), t124201, uint32_t(1)); }); })});
if (truthy(({ const bool t124208 = less(lengthOf(({ const Value t124204 = more7_58569; ({ const Value t124205[] = {Value(function(w8973, "", 1, {}, 2))}; invoke(t124204, NM(52), SITE(84210), t124205, uint32_t(1)); }); }), SITE(84211)), Value(3.0), 0); !t124208 ? Value(t124208) : ({ const Value t124206 = S37_58563; ({ const Value t124207[] = {Value(0.75)}; invoke(t124206, NM(236), SITE(84212), t124207, uint32_t(1)); }); }); }))) {
{
double i_58574 = (n3_58572 = (n3_58572 + 1.0));
(void)({ const Value t124209 = more7_58569; ({ const Value t124210[] = {({ const Value t124211 = S37_58563; ({ const Value t124212[] = {({ const Value t124213 = Value(function(w8974, "", 0, {S37_58563, Value(i_58574), o_58562, h4_58567}, 0)); call(t124213, undefined, nullptr, uint32_t(0)); })}; invoke(t124211, NM(332), SITE(84213), t124212, uint32_t(1)); }); })}; invoke(t124209, NM(2), SITE(84214), t124210, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_58568, undefined, nullptr, uint32_t(0));
(void)({ const double t124214 = 0.0; set(a2_58564, NM(476), Value(t124214), SITE(84215)); t124214; });
(void)({ const Value t124215 = TX(65); set(a2_58564, NM(138), t124215, SITE(84216)); t124215; });
if (truthy(({ const Value t124216 = more7_58569; ({ const Value t124217[] = {Value(function(w8975, "", 1, {}, 2))}; invoke(t124216, NM(55), SITE(84217), t124217, uint32_t(1)); }); }))) {
(void)({ const Value t124218 = S37_58563; ({ const Value t124219[] = {TX(1021), Value((-16.0)), a2_58564}; invoke(t124218, NM(930), SITE(84218), t124219, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t124220 = a2_58564; ({ const Value t124221[] = {TX(965), Value(2.4)}; invoke(t124220, NM(949), SITE(84219), t124221, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124222 = S37_58563; ({ const Value t124223[] = {Value(function(w8976, "", 0, {more7_58569}, 2)), Value(45.0)}; invoke(t124222, NM(962), SITE(84220), t124223, uint32_t(2)); }); })});
(void)({ const bool t124224 = true; set(h4_58567, NM(955), Value(t124224), SITE(84221)); t124224; });
if (truthy(t_58566)) {
(void)({ const bool t124225 = true; set(t_58566, NM(955), Value(t124225), SITE(84222)); t124225; });
}
(void)(co_await Each{({ const Value t124226 = a2_58564; ({ const Value t124227[] = {TX(833), Value(1.4)}; invoke(t124226, NM(949), SITE(84223), t124227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124228 = a2_58564; invoke(t124228, NM(951), SITE(84224), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8972(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8972(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37254
static Sleeper g9025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58698 = c[0]; 
Value a2_58699 = ({ const Value t124749 = S37_58698; ({ const Value t124750[] = {TX(964), TX(730)}; invoke(t124749, NM(947), SITE(84600), t124750, uint32_t(2)); }); });
(void)({ const Value t124751 = TX(667); set(a2_58699, NM(57), t124751, SITE(84601)); t124751; });
{ double i_58700 = 0.0;
for (; (i_58700 < 7.0); (i_58700 = (i_58700 + 1.0))) {
{
(void)(co_await Each{({ const Value t124753 = a2_58699; ({ const Value t124754[] = {({ Value t124757 = get(S37_58698, NM(7), SITE(84602)); add(t124757, ({ const Value t124755 = S37_58698; ({ const Value t124756[] = {Value((-3.0)), Value(3.0)}; invoke(t124755, NM(140), SITE(84603), t124756, uint32_t(2)); }); })); }), get(S37_58698, NM(133), SITE(84604)), made(SHAPE(207), {Value(0.7)})}; invoke(t124753, NM(945), SITE(84605), t124754, uint32_t(3)); }); })});
if (truthy(({ const Value t124758 = S37_58698; ({ const Value t124759[] = {Value(0.5)}; invoke(t124758, NM(236), SITE(84606), t124759, uint32_t(1)); }); }))) {
(void)({ const Value t124760 = S37_58698; ({ const Value t124761[] = {TX(668), Value((-26.0)), a2_58699}; invoke(t124760, NM(930), SITE(84607), t124761, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t124762 = a2_58699; ({ const Value t124763[] = {TX(668), ({ const Value t124764 = S37_58698; ({ const Value t124765[] = {Value(3.0), Value(7.0)}; invoke(t124764, NM(140), SITE(84608), t124765, uint32_t(2)); }); })}; invoke(t124762, NM(949), SITE(84609), t124763, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t124766 = a2_58699; ({ const Value t124767[] = {TX(725), Value(3.0)}; invoke(t124766, NM(949), SITE(84610), t124767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124768 = a2_58699; invoke(t124768, NM(465), SITE(84611), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37369
static Sleeper g9034(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58727 = c[0]; 
Value o_58728 = ({ const Value t124958 = S37_58727; ({ const Value t124959[] = {TX(727), ({ const Value t124960 = S37_58727; ({ const Value t124961[] = {TX(12), TX(9)}; invoke(t124960, NM(946), SITE(84754), t124961, uint32_t(2)); }); })}; invoke(t124958, NM(947), SITE(84755), t124959, uint32_t(2)); }); }); Value k_58729 = ({ const Value t124962[] = {S37_58727}; call(G.breed_1310, undefined, t124962, uint32_t(1)); }); Value d_58730 = ({ const Value t124963 = S37_58727; ({ const Value t124964[] = {k_58729, o_58728}; invoke(t124963, NM(948), SITE(84756), t124964, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124965 = o_58728; ({ const Value t124966[] = {Value(({ Value t124967 = get(S37_58727, NM(7), SITE(84757)); (num(t124967) - num(get(o_58728, NM(139), SITE(84758)))); })), get(S37_58727, NM(133), SITE(84759))}; invoke(t124965, NM(945), SITE(84760), t124966, uint32_t(2)); }); })});
(void)({ const Value t124968 = TX(64); set(o_58728, NM(138), t124968, SITE(84761)); t124968; });
(void)(co_await Each{({ const Value t124969[] = {S37_58727, d_58730, ({ const Value t124970 = S37_58727; ({ const Value t124971[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t124970, NM(946), SITE(84762), t124971, uint32_t(3)); }); })}; call(G.sniff_6432, undefined, t124969, uint32_t(3)); })});
(void)({ const double t124972 = (-num(get(d_58730, NM(139), SITE(84763)))); set(d_58730, NM(139), Value(t124972), SITE(84764)); t124972; });
Value p_58731 = (co_await Each{({ const Value t124973[] = {S37_58727, d_58730, Value((truthy(({ const Value t124974 = G.SMALL2_1309; ({ const Value t124975[] = {k_58729}; invoke(t124974, NM(57), SITE(84765), t124975, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6434, undefined, t124973, uint32_t(3)); })});
(void)({ const Value t124976 = TX(65); set(o_58728, NM(138), t124976, SITE(84766)); t124976; });
if (!truthy((co_await Each{({ const Value t124977[] = {S37_58727, o_58728, p_58731, ({ const Value t124978 = S37_58727; ({ const Value t124979[] = {Value(0.72)}; invoke(t124978, NM(236), SITE(84767), t124979, uint32_t(1)); }); })}; call(G.pickup_6435, undefined, t124977, uint32_t(4)); })}))) {
{
Value w_58732 = ({ const Value t124980 = S37_58727; ({ const Value t124981[] = {({ const Value t124982 = S37_58727; ({ const Value t124983[] = {TX(714), TX(39), TX(964)}; invoke(t124982, NM(946), SITE(84768), t124983, uint32_t(3)); }); }), ({ const Value t124984 = S37_58727; ({ const Value t124985[] = {TX(12), TX(9)}; invoke(t124984, NM(946), SITE(84769), t124985, uint32_t(2)); }); })}; invoke(t124980, NM(947), SITE(84770), t124981, uint32_t(2)); }); });
(void)({ const Value t124986 = S37_58727; ({ const Value t124987[] = {({ const Value t124988 = o_58728; invoke(t124988, NM(951), SITE(84771), nullptr, uint32_t(0)); })}; invoke(t124986, NM(332), SITE(84772), t124987, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124989 = w_58732; ({ const Value t124990[] = {add(get(S37_58727, NM(7), SITE(84773)), Value(1.4)), get(S37_58727, NM(133), SITE(84774))}; invoke(t124989, NM(945), SITE(84775), t124990, uint32_t(2)); }); })});
(void)({ const Value t124991 = w_58732; ({ const Value t124992[] = {o_58728}; invoke(t124991, NM(116), SITE(84776), t124992, uint32_t(1)); }); });
(void)({ const Value t124993 = S37_58727; ({ const Value t124994[] = {TX(1108), Value((-18.0)), w_58732}; invoke(t124993, NM(930), SITE(84777), t124994, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124995 = w_58732; ({ const Value t124996[] = {TX(980), Value(4.0)}; invoke(t124995, NM(949), SITE(84778), t124996, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124997 = w_58732; ({ const Value t124998[] = {TX(807), Value(3.0)}; invoke(t124997, NM(949), SITE(84779), t124998, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124999 = w_58732; invoke(t124999, NM(951), SITE(84780), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t125000 = o_58728; ({ const Value t125001[] = {Value((equal(get(o_58728, NM(125), SITE(84781)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t125000, NM(951), SITE(84782), t125001, uint32_t(1)); }); })});
co_return undefined;
}
Value w9034(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9034(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37780
static Sleeper g9063(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58819 = c[0]; 
Value a2_58820 = ({ const Value t125786 = S37_58819; ({ const Value t125787[] = {TX(727), TX(12)}; invoke(t125786, NM(947), SITE(85332), t125787, uint32_t(2)); }); }); Value b_58821 = ({ const Value t125788 = S37_58819; ({ const Value t125789[] = {TX(727), TX(9)}; invoke(t125788, NM(947), SITE(85333), t125789, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125790 = S37_58819; ({ const Value t125791[] = {({ const Value t125792 = a2_58820; ({ const Value t125793[] = {Value((num(get(S37_58819, NM(7), SITE(85334))) - 0.5)), get(S37_58819, NM(133), SITE(85335)), made(SHAPE(271), {Value(function(w9064, "stop", 0, {}, 2))})}; invoke(t125792, NM(945), SITE(85336), t125793, uint32_t(3)); }); }), ({ const Value t125794 = b_58821; ({ const Value t125795[] = {add(get(S37_58819, NM(7), SITE(85337)), Value(0.5)), get(S37_58819, NM(133), SITE(85338))}; invoke(t125794, NM(945), SITE(85339), t125795, uint32_t(2)); }); })}; invoke(t125790, NM(285), SITE(85340), t125791, uint32_t(2)); }); })});
Value j_58822 = get(get(S37_58819, NM(966), SITE(85341)), NM(78), SITE(85342));
(void)(co_await Each{({ const Value t125796 = S37_58819; ({ const Value t125797[] = {({ const Value t125798 = a2_58820; ({ const Value t125799[] = {(equal(j_58822, TX(74)) ? TX(1082) : ({ const Value t125800 = S37_58819; ({ const Value t125801[] = {TX(1166), TX(1171), TX(1015)}; invoke(t125800, NM(946), SITE(85343), t125801, uint32_t(3)); }); })), Value(2.0)}; invoke(t125798, NM(949), SITE(85344), t125799, uint32_t(2)); }); }), ({ const Value t125802 = b_58821; ({ const Value t125803[] = {(equal(j_58822, TX(74)) ? TX(1082) : TX(1166)), Value(2.0)}; invoke(t125802, NM(949), SITE(85345), t125803, uint32_t(2)); }); })}; invoke(t125796, NM(285), SITE(85346), t125797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125804[] = {S37_58819, a2_58820, b_58821, ({ const Value t125805 = S37_58819; ({ const Value t125806[] = {Value(10.0), Value(26.0)}; invoke(t125805, NM(140), SITE(85347), t125806, uint32_t(2)); }); })}; call(G.chat_6438, undefined, t125804, uint32_t(4)); })});
(void)(co_await Each{({ const Value t125807 = S37_58819; ({ const Value t125808[] = {({ const Value t125809 = a2_58820; ({ const Value t125810[] = {TX(1015), Value(1.4)}; invoke(t125809, NM(949), SITE(85348), t125810, uint32_t(2)); }); }), ({ const Value t125811 = b_58821; ({ const Value t125812[] = {TX(1015), Value(1.4)}; invoke(t125811, NM(949), SITE(85349), t125812, uint32_t(2)); }); })}; invoke(t125807, NM(285), SITE(85350), t125808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125813 = S37_58819; ({ const Value t125814[] = {({ const Value t125815 = a2_58820; ({ const Value t125816[] = {Value(1.0)}; invoke(t125815, NM(951), SITE(85351), t125816, uint32_t(1)); }); }), ({ const Value t125817 = b_58821; ({ const Value t125818[] = {Value((-1.0))}; invoke(t125817, NM(951), SITE(85352), t125818, uint32_t(1)); }); })}; invoke(t125813, NM(285), SITE(85353), t125814, uint32_t(2)); }); })});
co_return undefined;
}
Value w9063(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9063(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37839
Value w9072(const Call& c) { (void)c;   const Value S37_58836 = c.fn->held_()[0];  Value a2_58845 = c[0]; 
return ({ const Value t125945 = a2_58845; ({ const Value t125946[] = {({ const Value t125947 = S37_58836; ({ const Value t125948[] = {TX(835), TX(1015), TX(861), TX(776)}; invoke(t125947, NM(946), SITE(85444), t125948, uint32_t(4)); }); }), Value(2.6)}; invoke(t125945, NM(949), SITE(85445), t125946, uint32_t(2)); }); });
}
// half 39298
Value w9160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59147 = c[0]; 
return element(f1507(a2_59147), 0.0);
}
// loop 39403
Value w9185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59191 = c[0]; Value a2_59192 = c[1]; Value t127420 = c[2]; if (t127420.undef()) t127420 = Value((-16.0)); Value dB_59193 = t127420; 
Value q2_59194 = made(SHAPE(1505), {k_59191, dB_59193, a2_59192, self});
(void)({ const Value t127421 = get(get(self, NM(896), SITE(86580)), NM(2910), SITE(86581)); ({ const Value t127422[] = {q2_59194}; invoke(t127421, NM(247), SITE(86582), t127422, uint32_t(1)); }); });
return Value(function(w9186, "", 0, {q2_59194, self}, 2));
}
// cap 39706
Value w9222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_59316 = get(self, NM(2105), SITE(87085));
return (!truthy(M7_59316) ? Value(1.0) : (truthy(get(M7_59316, NM(789), SITE(87087))) ? Value(1.0) : get(M7_59316, NM(3), SITE(87086))));
}
// quadraticCurveTo 42098
Value w9426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60418 = c[0]; Value b_60419 = c[1]; Value x_60420 = c[2]; Value y_60421 = c[3]; 
const Value t130227 = listOf(get(self, NM(53), SITE(88843))); Value X_60422 = element(t130227, 0.0); Value Y_60423 = element(t130227, 1.0);
(void)({ const Value t130228 = self; ({ const Value t130229[] = {add(X_60422, Value((((num(a2_60418) - num(X_60422)) * 2.0) / 3.0))), add(Y_60423, Value((((num(b_60419) - num(Y_60423)) * 2.0) / 3.0))), add(x_60420, Value((((num(a2_60418) - num(x_60420)) * 2.0) / 3.0))), add(y_60421, Value((((num(b_60419) - num(y_60421)) * 2.0) / 3.0))), x_60420, y_60421}; invoke(t130228, NM(228), SITE(88844), t130229, uint32_t(6)); }); });
return undefined;
}
// draw 43385
Value w9447(const Call& c) { (void)c;     Value x_60536 = c[0]; Value w_60537 = c[1]; Value h4_60538 = c[2]; 
Value g_60539 = ({ const Value t130409 = x_60536; ({ const Value t130410[] = {Value(0.0), Value(0.0), w_60537, Value((num(h4_60538) * 0.8))}; invoke(t130409, NM(280), SITE(88925), t130410, uint32_t(4)); }); });
(void)({ const Value t130411 = listed({listed({TX(6943), Value(0.0)}), listed({TX(6944), Value(0.28)}), listed({TX(6945), Value(0.5)}), listed({TX(6946), Value(0.68)}), listed({TX(6947), Value(0.86)}), listed({TX(6948), Value(1.0)})}); ({ const Value t130412[] = {Value(function(w9448, "", 1, {g_60539}, 2))}; invoke(t130411, NM(21), SITE(88926), t130412, uint32_t(1)); }); });
(void)({ const Value t130413 = g_60539; set(x_60536, NM(25), t130413, SITE(88927)); t130413; });
(void)({ const Value t130414 = x_60536; ({ const Value t130415[] = {Value(0.0), Value(0.0), w_60537, h4_60538}; invoke(t130414, NM(44), SITE(88928), t130415, uint32_t(4)); }); });
return undefined;
}
// draw 43391
Value w9449(const Call& c) { (void)c;     Value x_60542 = c[0]; Value w_60543 = c[1]; Value h4_60544 = c[2]; Value r_60545 = c[3]; 
(void)({ const Value t130419 = TX(6949); set(x_60542, NM(25), t130419, SITE(88930)); t130419; });
(void)({ const Value t130420 = x_60542; ({ const Value t130421[] = {Value(0.0), Value(0.0), w_60543, h4_60544}; invoke(t130420, NM(44), SITE(88931), t130421, uint32_t(4)); }); });
for (Walk t130422(listed({listed({Value(1.0), TX(6950), TX(6951)}), listed({Value(0.82), TX(6952), TX(6953)}), listed({Value(0.6), TX(6954), TX(6955)})})); t130422.next();) { const Value t130423 = listOf(t130422.now()); Value s2_60546 = element(t130423, 0.0); Value a2_60547 = element(t130423, 1.0); Value b_60548 = element(t130423, 2.0);
{
Value g_60549 = ({ const Value t130424 = x_60542; ({ const Value t130425[] = {Value((num(w_60543) * 0.45)), Value(0.0), w_60543, Value(0.0)}; invoke(t130424, NM(280), SITE(88932), t130425, uint32_t(4)); }); });
(void)({ const Value t130426 = g_60549; ({ const Value t130427[] = {Value(0.0), a2_60547}; invoke(t130426, NM(43), SITE(88933), t130427, uint32_t(2)); }); });
(void)({ const Value t130428 = g_60549; ({ const Value t130429[] = {Value(1.0), b_60548}; invoke(t130428, NM(43), SITE(88934), t130429, uint32_t(2)); }); });
(void)({ const Value t130430 = g_60549; set(x_60542, NM(25), t130430, SITE(88935)); t130430; });
(void)({ const Value t130431 = x_60542; invoke(t130431, NM(174), SITE(88936), nullptr, uint32_t(0)); });
(void)({ const Value t130432 = x_60542; ({ const Value t130433[] = {w_60543, Value(0.0)}; invoke(t130432, NM(181), SITE(88937), t130433, uint32_t(2)); }); });
(void)({ const Value t130434 = x_60542; ({ const Value t130435[] = {w_60543, h4_60544}; invoke(t130434, NM(180), SITE(88938), t130435, uint32_t(2)); }); });
double n3_60550 = 7.0;
{ double i_60551 = 0.0;
for (; (i_60551 < n3_60550); (i_60551 = (i_60551 + 1.0))) {
{
double y12_60552 = (num(h4_60544) * (1.0 - (i_60551 / n3_60550))); double y02_60553 = (num(h4_60544) * (1.0 - ((i_60551 + 1.0) / n3_60550))); double L3_60554 = ((num(w_60543) * (0.2 + (0.36 * num(({ Value t130437 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t130437, i_60551); }))))) * num(s2_60546)); double X_60555 = (num(w_60543) - L3_60554); double ym_60556 = ((y02_60553 + y12_60552) / 2.0);
(void)({ const Value t130438 = x_60542; ({ const Value t130439[] = {Value((num(w_60543) - (L3_60554 * 0.35))), Value(y12_60552), Value((X_60555 + (L3_60554 * 0.3))), Value((ym_60556 + (num(h4_60544) * 0.06))), Value(X_60555), Value((ym_60556 - ({ double t130440 = (num(h4_60544) * 0.03); (t130440 * (truthy(Jmod(i_60551, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t130438, NM(228), SITE(88939), t130439, uint32_t(6)); }); });
(void)({ const Value t130441 = x_60542; ({ const Value t130442[] = {Value((X_60555 + (L3_60554 * 0.35))), Value((ym_60556 - (num(h4_60544) * 0.05))), Value((num(w_60543) - (L3_60554 * 0.3))), Value((y02_60553 + (num(h4_60544) * 0.03))), Value((num(w_60543) - ((num(w_60543) * 0.13) * num(s2_60546)))), Value(y02_60553)}; invoke(t130441, NM(228), SITE(88940), t130442, uint32_t(6)); }); });
}
} }
(void)({ const Value t130443 = x_60542; ({ const Value t130444[] = {w_60543, Value(0.0)}; invoke(t130443, NM(180), SITE(88941), t130444, uint32_t(2)); }); });
(void)({ const Value t130445 = x_60542; invoke(t130445, NM(176), SITE(88942), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43594
Value w9473(const Call& c) { (void)c;     Value q2_60646 = c[0]; 
return ({ const Value t130618 = q2_60646; invoke(t130618, NM(1086), SITE(89020), nullptr, uint32_t(0)); });
}
// lanes2 48429
Value f9685(Value X_61092, Value w_61036) { Globals& G = *now_; 
Value q2_61093 = ({ const Value t131570 = w_61036; ({ const Value t131571[] = {X_61092}; invoke(t131570, NM(141), SITE(89579), t131571, uint32_t(1)); }); });
return listed({({ const Value t131572[] = {q2_61093, Value(1.0)}; call(G.lanesOf_244, undefined, t131572, uint32_t(2)); }), ({ const Value t131573[] = {q2_61093, Value((-1.0))}; call(G.lanesOf_244, undefined, t131573, uint32_t(2)); }), q2_61093});
}
// function 48562
Value w9708(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_61215 = c.fn->held_()[0]; const Value someLane_61220 = c.fn->held_()[1]; const Value on13_61218 = c.fn->held_()[2]; const Value line8_61219 = c.fn->held_()[3];  Value h4_61221 = c[0]; 
Value X_61222 = add(S03_61215, Value(({ Value t131796 = ({ const Value t131795[] = {Value(0.0)}; call(h4_61221, undefined, t131795, uint32_t(1)); }); (num(t131796) * G.CELL7_1524); }))); double l_61223 = (9.0 + (22.0 * num(({ const Value t131797[] = {Value(1.0)}; call(h4_61221, undefined, t131797, uint32_t(1)); })))); Value c2_61224 = ({ const Value t131798[] = {X_61222, ({ const Value t131799[] = {Value(2.0)}; call(h4_61221, undefined, t131799, uint32_t(1)); })}; call(someLane_61220, undefined, t131798, uint32_t(2)); }); double k_61225 = ((num(({ const Value t131800[] = {Value(3.0)}; call(h4_61221, undefined, t131800, uint32_t(1)); })) - 0.5) * 1.5); double b_61226 = (less(({ const Value t131801[] = {Value(4.0)}; call(h4_61221, undefined, t131801, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t131802[] = {X_61222, add(X_61222, Value(l_61223))}; call(on13_61218, undefined, t131802, uint32_t(2)); }))) {
return undefined;
}
for (Walk t131803(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t131803.next();) { Value u_61227 = t131803.now();
{
Value p_61228 = Value(array()); double e_61229 = (less(u_61227, Value(0.0), 1) ? (l_61223 * b_61226) : l_61223);
{ double i_61230 = 0.0;
for (; (i_61230 <= 5.0); (i_61230 = (i_61230 + 1.0))) {
{
Value s2_61231 = add(X_61222, Value(((e_61229 * i_61230) / 5.0))); Value q2_61232 = ({ const Value t131805 = get(self, NM(4), SITE(89619)); ({ const Value t131806[] = {s2_61231}; invoke(t131805, NM(141), SITE(89620), t131806, uint32_t(1)); }); });
(void)({ const Value t131807 = p_61228; ({ const Value t131808[] = {listed({s2_61231, ({ const Value t131809[] = {({ Value t131810 = add(c2_61224, u_61227); add(t131810, Value((k_61225 * Jpow((((i_61230 / 5.0) * e_61229) / l_61223), 2.0)))); }), Value((({ Value t131812 = ({ const Value t131811[] = {q2_61232}; call(G.nearOf_242, undefined, t131811, uint32_t(1)); }); (num(t131812) - G.OURS_233); }) + 0.2)), Value((({ Value t131814 = ({ const Value t131813[] = {q2_61232}; call(G.farOf_243, undefined, t131813, uint32_t(1)); }); (num(t131814) - G.OURS_233); }) - 0.2))}; call(G.clamp4_224, undefined, t131809, uint32_t(3)); })})}; invoke(t131807, NM(2), SITE(89621), t131808, uint32_t(1)); }); });
}
} }
(void)({ const Value t131815[] = {p_61228, Value(0.19), Value(0.7), made(SHAPE(1567), {Value(1.0)})}; call(line8_61219, undefined, t131815, uint32_t(4)); });
}
}
return undefined;
}
// function 48728
Value w9740(const Call& c) { (void)c;   const Value P15_61389 = c.fn->held_()[0]; const Value g_61391 = c.fn->held_()[1];  Value x_61393 = c[0]; Value y_61394 = c[1]; 
(void)(x_61393 = Value((num(x_61393) * num(P15_61389))));
(void)(y_61394 = Value((num(y_61394) * num(P15_61389))));
double i_61395 = std::floor(num(x_61393)); double j_61396 = std::floor(num(y_61394));
double m3_61397 = 9.0;
{ double b_61398 = (-1.0);
for (; (b_61398 < 2.0); (b_61398 = (b_61398 + 1.0))) {
{ double a2_61399 = (-1.0);
for (; (a2_61399 < 2.0); (a2_61399 = (a2_61399 + 1.0))) {
{
double o_61400 = (({ double t132091 = (Jmod(num(add(Value((j_61396 + b_61398)), P15_61389)), num(P15_61389)) * num(P15_61389)); (t132091 + Jmod(num(add(Value((i_61395 + a2_61399)), P15_61389)), num(P15_61389))); }) * 2.0); double dx_61401 = ({ Value t132093 = ({ double t132092 = (i_61395 + a2_61399); add(Value(t132092), element(g_61391, o_61400)); }); (num(t132093) - num(x_61393)); }); double dy_61402 = ({ Value t132095 = ({ double t132094 = (j_61396 + b_61398); add(Value(t132094), element(g_61391, (o_61400 + 1.0))); }); (num(t132095) - num(y_61394)); }); double d_61403 = ((dx_61401 * dx_61401) + (dy_61402 * dy_61402));
if ((d_61403 < m3_61397)) {
(void)(m3_61397 = d_61403);
}
}
} }
} }
return Value(m3_61397);
}
// function 51699
Value w9927(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_62587 = c.fn->held_()[0]; const double blow3_62598 = num(c.fn->held_()[1]); const Value wh_62601 = c.fn->held_()[2]; const Value q2_62591 = c.fn->held_()[3]; const Value L3_62589 = c.fn->held_()[4]; const Value h4_62594 = c.fn->held_()[5]; const Value time_62590 = c.fn->held_()[6]; const Value P15_62592 = c.fn->held_()[7]; const Value K_62583 = c.fn->held_()[8]; const Value st4_62595 = c.fn->held_()[9];   
(void)({ const Value t135050 = c2_62587; invoke(t135050, NM(174), SITE(91745), nullptr, uint32_t(0)); });
(void)({ const Value t135051 = c2_62587; ({ const Value t135052[] = {Value((-3.0)), Value(0.0)}; invoke(t135051, NM(181), SITE(91746), t135052, uint32_t(2)); }); });
(void)({ const Value t135053 = c2_62587; ({ const Value t135054[] = {Value((-3.0)), Value(1.95)}; invoke(t135053, NM(180), SITE(91747), t135054, uint32_t(2)); }); });
(void)({ const Value t135055 = c2_62587; ({ const Value t135056[] = {Value(3.0), Value(0.0)}; invoke(t135055, NM(181), SITE(91748), t135056, uint32_t(2)); }); });
(void)({ const Value t135057 = c2_62587; ({ const Value t135058[] = {Value(3.0), Value(1.95)}; invoke(t135057, NM(180), SITE(91749), t135058, uint32_t(2)); }); });
(void)({ const Value t135059 = c2_62587; ({ const Value t135060[] = {Value((-3.0)), Value(1.9)}; invoke(t135059, NM(181), SITE(91750), t135060, uint32_t(2)); }); });
(void)({ const Value t135061 = c2_62587; ({ const Value t135062[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_62598)))), Value(3.0), Value(1.9)}; invoke(t135061, NM(227), SITE(91751), t135062, uint32_t(4)); }); });
(void)({ const Value t135063 = c2_62587; invoke(t135063, NM(178), SITE(91752), nullptr, uint32_t(0)); });
double hung3_62616 = ({ double t135067 = ({ double t135066 = (1.0 - num(wh_62601)); (t135066 * (1.0 - ({ Value t135065 = ({ const Value t135064[] = {get(q2_62591, NM(128), SITE(91753)), Value(0.15), Value(0.35)}; call(G.ease_227, undefined, t135064, uint32_t(3)); }); (num(t135065) * f9925(0.1, 0.25, undefined, st4_62595)); }))); }); (t135067 * f9925(0.6, 0.9, get(L3_62589, NM(218), SITE(91754)), st4_62595)); });
if ((hung3_62616 < 0.02)) {
return undefined;
}
double n3_62617 = 5.0; double last4_62618 = double(i32((num(({ const Value t135068[] = {Value(3.0)}; call(h4_62594, undefined, t135068, uint32_t(1)); })) * n3_62617)) | i32(0.0));
{ double j_62619 = 0.0;
for (; (j_62619 < n3_62617); (j_62619 = (j_62619 + 1.0))) {
{
Value k_62620 = ((j_62619 == last4_62618) ? Value(3.0) : ({ Value t135072 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t135072, Jmod(({ double t135071 = j_62619; (t135071 + double(i32((num(({ const Value t135070[] = {Value(9.0)}; call(h4_62594, undefined, t135070, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_62621 = ((j_62619 == last4_62618) ? 1.4 : (0.3 + (0.5 * num(({ const Value t135073[] = {Value((20.0 + j_62619))}; call(h4_62594, undefined, t135073, uint32_t(1)); })))));
double a__62622 = (hung3_62616 * f9925((gone2_62621 - 0.05), gone2_62621, undefined, st4_62595));
if ((a__62622 < 0.02)) {
continue;
}
double X_62623 = ((-2.2) + (j_62619 * 1.1));
(void)({ const Value t135074 = c2_62587; invoke(t135074, NM(31), SITE(91755), nullptr, uint32_t(0)); });
(void)({ const double t135075 = a__62622; set(c2_62587, NM(45), Value(t135075), SITE(91756)); t135075; });
(void)({ const Value t135076 = c2_62587; ({ const Value t135077[] = {Value(X_62623), Value((1.76 + (0.02 * Jpow((j_62619 - 2.0), 2.0))))}; invoke(t135076, NM(195), SITE(91757), t135077, uint32_t(2)); }); });
double a2_62624 = ({ double t135080 = (blow3_62598 * (1.25 + (0.2 * std::sin(({ double t135078 = (num(time_62590) * 5.0); (t135078 + j_62619); }))))); (t135080 + (0.06 * std::sin(({ double t135079 = (num(time_62590) * 1.3); (t135079 + j_62619); })))); });
(void)({ const Value t135081 = c2_62587; ({ const Value t135082[] = {({ const Value t135083[] = {Value(a2_62624), Value((-1.7)), Value(1.7)}; call(G.clamp4_224, undefined, t135083, uint32_t(3)); })}; invoke(t135081, NM(583), SITE(91758), t135082, uint32_t(1)); }); });
(void)({ const Value t135084 = c2_62587; ({ const Value t135085[] = {Value((equal(k_62620, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t135084, NM(170), SITE(91759), t135085, uint32_t(2)); }); });
(void)({ const Value t135086 = self; ({ const Value t135087[] = {c2_62587, P15_62592, k_62620, Value((std::sin(num(({ Value t135090 = (truthy(get(K_62583, NM(380), SITE(91761))) ? ({ const Value t135088 = K_62583; ({ const Value t135089[] = {TX(7047), Value((3.0 + (8.0 * std::fabs(blow3_62598))))}; invoke(t135088, NM(380), SITE(91760), t135089, uint32_t(2)); }); }) : Value((num(time_62590) * 5.0))); add(t135090, Value((j_62619 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_62598))))), Value((std::sin(({ double t135091 = (num(time_62590) * 4.4); (t135091 + j_62619); })) * std::fabs(blow3_62598)))}; invoke(t135086, NM(2984), SITE(91762), t135087, uint32_t(5)); }); });
(void)({ const Value t135092 = c2_62587; invoke(t135092, NM(38), SITE(91763), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// grit 53057
Value w10028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63632 = c[0]; 
const Value t137190 = K_63632; needObject(t137190); Value c2_63633 = get(t137190, NM(154), SITE(93543)); Value box10_63634 = get(t137190, NM(107), SITE(93544)); Value css12_63635 = get(t137190, NM(248), SITE(93545)); Value mixc17_63636 = get(t137190, NM(249), SITE(93546)); Value L3_63637 = get(t137190, NM(186), SITE(93547)); Value here3_63638 = get(t137190, NM(145), SITE(93548)); Value f3_63639 = get(t137190, NM(196), SITE(93549)); Value dz_63640 = get(t137190, NM(300), SITE(93550)); Value WHITE34_63641 = get(t137190, NM(1051), SITE(93551)); Value PX_63642 = get(t137190, NM(311), SITE(93552)); Value PY_63643 = get(t137190, NM(312), SITE(93553)); Value world_63644 = get(t137190, NM(144), SITE(93554)); Value time_63645 = get(t137190, NM(148), SITE(93555)); Value a2_63646 = get(here3_63638, NM(204), SITE(93556)); Value own9_63647 = ({ const Value t137191 = self; ({ const Value t137192[] = {({ const Value t137193 = get(get(K_63632, NM(146), SITE(93557)), NM(182), SITE(93558)); truthy(t137193) ? t137193 : Value(0.0); })}; invoke(t137191, NM(1154), SITE(93559), t137192, uint32_t(1)); }); }); Value speed_63648 = add(own9_63647, get(here3_63638, NM(288), SITE(93560))); Value expo_63649 = ({ const Value t137194[] = {Value((1.05 * num(({ const Value t137195 = get(self, NM(985), SITE(93561)); truthy(t137195) ? t137195 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_224, undefined, t137194, uint32_t(3)); }); double G17_63650 = 9.0; double big3_63651 = ({ double t137197 = std::sqrt((({ Value t137196 = get(box10_63634, NM(4), SITE(93562)); (num(t137196) * num(get(box10_63634, NM(197), SITE(93563)))); }) / 100000.0)); (t137197 * num(get(self, NM(923), SITE(93564)))); }); Value light5_63652 = ({ const Value t137198[] = {({ const Value t137199 = L3_63637; ({ const Value t137200[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t137199, NM(282), SITE(93565), t137200, uint32_t(1)); }); }), WHITE34_63641, Value((0.3 * num(get(L3_63637, NM(278), SITE(93566)))))}; call(mixc17_63636, undefined, t137198, uint32_t(3)); }); Value deep4_63653 = ({ const Value t137201 = L3_63637; ({ const Value t137202[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t137201, NM(282), SITE(93567), t137202, uint32_t(1)); }); });
for (Walk t137203(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t137203.next();) { const Value t137204 = listOf(t137203.now()); Value e_63654 = element(t137204, 0.0); Value z_63655 = element(t137204, 1.0); Value n3_63656 = element(t137204, 2.0); Value w_63657 = element(t137204, 3.0); Value al_63658 = element(t137204, 4.0);
{
double m3_63659 = (num(f3_63639) / num(add(z_63655, dz_63640))); double W9_63660 = ((num(get(box10_63634, NM(4), SITE(93568))) / m3_63659) + G17_63650); double X02_63661 = (num(({ Value t137207 = get(K_63632, NM(77), SITE(93569)); add(t137207, Value((({ Value t137206 = get(box10_63634, NM(7), SITE(93570)); (num(t137206) - num(({ const Value t137205[] = {get(K_63632, NM(77), SITE(93571)), Value(1.0)}; call(PX_63642, undefined, t137205, uint32_t(2)); }))); }) / m3_63659))); })) - 3.0);
(void)({ const Value t137208 = c2_63633; invoke(t137208, NM(174), SITE(93572), nullptr, uint32_t(0)); });
{ double i_63662 = 0.0; double N8_63663 = Jround(((((num(n3_63656) * num(a2_63646)) * big3_63651) * W9_63660) / 40.0));
for (; (i_63662 < N8_63663); (i_63662 = (i_63662 + 1.0))) {
{
double k_63664 = (0.55 + (0.5 * num(({ const Value t137210[] = {Value(82.0), Value(i_63662), e_63654}; call(G.hash_228, undefined, t137210, uint32_t(3)); })))); const Value t137213 = listOf(({ const Value t137211[] = {({ const Value t137212[] = {Value(81.0), Value(i_63662), e_63654}; call(G.hash_228, undefined, t137212, uint32_t(3)); }), Value(W9_63660), Value(((num(get(self, NM(1219), SITE(93573))) * k_63664) + X02_63661))}; call(G.pass_1665, undefined, t137211, uint32_t(3)); })); Value d_63665 = element(t137213, 0.0); Value j_63666 = element(t137213, 1.0); Value X_63667 = add(Value(X02_63661), d_63665); double gust2_63668 = (0.5 + (0.5 * std::sin(({ double t137216 = ({ double t137215 = ({ double t137214 = (num(X_63667) * 0.21); (t137214 + (num(get(self, NM(1219), SITE(93574))) * 0.2)); }); (t137215 + (num(e_63654) * 2.0)); }); (t137216 + (std::sin((num(X_63667) * 0.07)) * 2.0)); }))));
if (less(({ const Value t137217[] = {Value(84.0), Value(i_63662), e_63654}; call(G.hash_228, undefined, t137217, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_63668))), 1)) {
continue;
}
double up6_63669 = ({ double t137220 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t137218[] = {Value(83.0), Value(i_63662), e_63654, j_63666}; call(G.hash_228, undefined, t137218, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_63668))); (t137220 + (0.05 * std::sin(({ double t137219 = (num(time_63645) * 9.0); (t137219 + i_63662); })))); }); Value x_63670 = ({ const Value t137221[] = {X_63667, z_63655}; call(PX_63642, undefined, t137221, uint32_t(2)); }); Value y_63671 = ({ const Value t137222[] = {add(({ const Value t137223 = world_63644; ({ const Value t137224[] = {X_63667}; invoke(t137223, NM(40), SITE(93575), t137224, uint32_t(1)); }); }), Value(up6_63669)), z_63655}; call(PY_63643, undefined, t137222, uint32_t(2)); });
(void)({ const Value t137225 = c2_63633; ({ const Value t137226[] = {x_63670, y_63671}; invoke(t137225, NM(181), SITE(93576), t137226, uint32_t(2)); }); });
(void)({ const Value t137227 = c2_63633; ({ const Value t137228[] = {add(x_63670, ({ const Value t137229[] = {Value(((num(add(own9_63647, Value((num(get(here3_63638, NM(288), SITE(93577))) * k_63664)))) * num(expo_63649)) * m3_63659)), Value((-34.0)), Value(34.0)}; call(G.clamp4_224, undefined, t137229, uint32_t(3)); })), Value((num(y_63671) - (0.02 * m3_63659)))}; invoke(t137227, NM(180), SITE(93578), t137228, uint32_t(2)); }); });
}
} }
(void)({ const Value t137232 = ({ const Value t137230[] = {(truthy(double(i32(num(e_63654)) & i32(1.0))) ? deep4_63653 : light5_63652), Value(({ double t137231 = (num(al_63658) * (0.4 + (0.6 * num(get(L3_63637, NM(278), SITE(93579)))))); (t137231 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_63648)) * num(expo_63649)) * m3_63659))), 0.5))); }))}; call(css12_63635, undefined, t137230, uint32_t(2)); }); set(c2_63633, NM(173), t137232, SITE(93580)); t137232; });
(void)({ const Value t137233 = w_63657; set(c2_63633, NM(177), t137233, SITE(93581)); t137233; });
(void)({ const Value t137234 = c2_63633; invoke(t137234, NM(178), SITE(93582), nullptr, uint32_t(0)); });
}
}
{ double i_63672 = 0.0;
for (; (i_63672 < 9.0); (i_63672 = (i_63672 + 1.0))) {
{
double W9_63673 = (75.0 + (45.0 * num(({ const Value t137236[] = {Value(84.0), Value(i_63672)}; call(G.hash_228, undefined, t137236, uint32_t(2)); })))); const Value t137242 = listOf(({ const Value t137237[] = {({ const Value t137238[] = {Value(86.0), Value(i_63672)}; call(G.hash_228, undefined, t137238, uint32_t(2)); }), Value(W9_63673), ({ Value t137241 = get(self, NM(77), SITE(93583)); add(t137241, Value(({ Value t137240 = get(self, NM(1219), SITE(93584)); (num(t137240) * (0.7 + (0.3 * num(({ const Value t137239[] = {Value(87.0), Value(i_63672)}; call(G.hash_228, undefined, t137239, uint32_t(2)); }))))); }))); })}; call(G.pass_1665, undefined, t137237, uint32_t(3)); })); Value d_63674 = element(t137242, 0.0); Value j_63675 = element(t137242, 1.0); double X_63676 = (num(d_63674) - (W9_63673 * 0.4)); double z_63677 = (16.0 + (34.0 * num(({ const Value t137243[] = {Value(85.0), Value(i_63672), j_63675}; call(G.hash_228, undefined, t137243, uint32_t(3)); })))); double m3_63678 = (num(f3_63639) / num(add(Value(z_63677), dz_63640)));
(void)({ Value t137252 = ({ const Value t137244[] = {add(get(self, NM(77), SITE(93585)), Value(X_63676)), Value(z_63677)}; call(PX_63642, undefined, t137244, uint32_t(2)); }); Value t137253 = ({ const Value t137245[] = {({ Value t137249 = add(({ const Value t137246 = world_63644; ({ const Value t137247[] = {add(get(self, NM(77), SITE(93586)), Value(X_63676))}; invoke(t137246, NM(40), SITE(93587), t137247, uint32_t(1)); }); }), Value(0.35)); add(t137249, Value((0.5 * num(({ const Value t137248[] = {Value(88.0), Value(i_63672), j_63675}; call(G.hash_228, undefined, t137248, uint32_t(3)); }))))); }), Value(z_63677)}; call(PY_63643, undefined, t137245, uint32_t(2)); }); double t137254 = ((5.0 + (12.0 * num(({ const Value t137250[] = {Value(89.0), Value(i_63672), j_63675}; call(G.hash_228, undefined, t137250, uint32_t(3)); })))) * m3_63678); double t137255 = ((0.3 + (0.6 * num(({ const Value t137251[] = {Value(90.0), Value(i_63672), j_63675}; call(G.hash_228, undefined, t137251, uint32_t(3)); })))) * m3_63678); Value t137256 = (truthy(double(i32(i_63672) & i32(1.0))) ? light5_63652 : deep4_63653); f1813(c2_63633, t137252, t137253, Value(t137254), Value(t137255), t137256, Value((0.26 * num(a2_63646)))); });
}
} }
return undefined;
}
// r 53197
Value w10040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63742 = c[0]; Value b_63743 = c[1]; Value w_63744 = c[2]; Value h4_63745 = c[3]; Value f3_63746 = c[4]; Value t137359 = c[5]; if (t137359.undef()) t137359 = Value(1.0); Value s2_63747 = t137359; Value t137360 = c[6]; if (t137360.undef()) t137360 = Value(0.0); Value r_63748 = t137360; Value lw_63749 = c[7]; 
Value x_63750 = get(self, NM(7), SITE(93669));
(void)({ const Value t137361 = x_63750; invoke(t137361, NM(174), SITE(93670), nullptr, uint32_t(0)); });
if (truthy(r_63748)) {
(void)({ const Value t137362 = x_63750; ({ const Value t137363[] = {a2_63742, b_63743, w_63744, h4_63745, r_63748}; invoke(t137362, NM(1532), SITE(93671), t137363, uint32_t(5)); }); });
} else {
(void)({ const Value t137364 = x_63750; ({ const Value t137365[] = {a2_63742, b_63743, w_63744, h4_63745}; invoke(t137364, NM(229), SITE(93672), t137365, uint32_t(4)); }); });
}
if (truthy(f3_63746)) {
{
(void)({ const Value t137366 = f3_63746; set(x_63750, NM(25), t137366, SITE(93673)); t137366; });
(void)({ const Value t137367 = x_63750; invoke(t137367, NM(176), SITE(93674), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137368 = self; ({ const Value t137369[] = {s2_63747, lw_63749}; invoke(t137368, NM(254), SITE(93675), t137369, uint32_t(2)); }); });
return undefined;
}
// ridge2 54267
Value w10176(const Call& c) { (void)c;     Value p_64206 = c[0]; Value a2_64207 = c[1]; Value b_64208 = c[2]; Value t138564 = c[3]; if (t138564.undef()) t138564 = Value(0.0); Value t_64209 = t138564; 
{ Value x_64210 = a2_64207; double n3_64211 = 0.0;
for (; less(x_64210, b_64208, 0); (void)(x_64210 = add(x_64210, Value(0.3))), (n3_64211 = (n3_64211 + 1.0))) {
{
(void)({ const Value t138566 = p_64206; ({ const Value t138567[] = {glue({TX(1694), Value((num(x_64210) - 0.2)), TX(3963), x_64210, TX(220), Value((0.1 + (0.03 * std::sin((n3_64211 * 5.0))))), TX(220), add(x_64210, Value(0.2)), TX(7288)}), (truthy(double(i32(n3_64211) & i32(1.0))) ? TX(7267) : TX(7289)), Value(0.0)}; invoke(t138566, NM(232), SITE(94357), t138567, uint32_t(3)); }); });
if (truthy(Jmod(n3_64211, 3.0))) {
for (Walk t138568(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t138568.next();) { Value d_64212 = t138568.now();
(void)({ const Value t138569 = p_64206; ({ const Value t138570[] = {add(x_64210, d_64212), Value((0.06 + (0.02 * std::sin(({ double t138571 = n3_64211; (t138571 + (num(d_64212) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t138573 = listed({TX(7225), TX(4396), TX(7270)}); element(t138573, Jmod(({ double t138572 = n3_64211; (t138572 + (less(d_64212, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7290), Value(0.006)}; invoke(t138569, NM(231), SITE(94358), t138570, uint32_t(7)); }); });
}
} else {
(void)({ const Value t138574 = p_64206; ({ const Value t138575[] = {x_64210, Value(0.02), Value(function(w10177, "", 1, {}, 2))}; invoke(t138574, NM(447), SITE(94359), t138575, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// halfOf2 56207
Value w10271(const Call& c) { (void)c;     Value sky2_64645 = c[0]; 
return Value((-std::sin(num(get(get(sky2_64645, NM(277), SITE(94852)), NM(1647), SITE(94853))))));
}
// function 56697
Value w10298(const Call& c) { (void)c;     Value i_64831 = c[0]; 
return Value(equal(get(i_64831, NM(110), SITE(95140)), TX(203)));
}
// hex4 62782
Value w10454(const Call& c) { (void)c;     Value s2_65874 = c[0]; 
return ({ const Value t142362 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t142363[] = {Value(function(w10455, "", 1, {s2_65874}, 2))}; invoke(t142362, NM(16), SITE(96699), t142363, uint32_t(1)); }); });
}
// foot3 62853
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value K_65876 = c[0]; Value i_65877 = c[1]; 
double z_65878 = 66.0; Value sd_65879 = get(i_65877, NM(131), SITE(96702)); Value P15_65880 = ({ const Value t142367[] = {K_65876, get(i_65877, NM(77), SITE(96703)), Value(z_65878), sd_65879}; call(G.at4_1976, undefined, t142367, uint32_t(4)); });
if (truthy(({ const Value t142368[] = {K_65876}; call(G.snowy_1977, undefined, t142368, uint32_t(1)); }))) {
{
(void)({ const Value t142369 = P15_65880; ({ const Value t142370[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t142369, NM(107), SITE(96704), t142370, uint32_t(5)); }); });
(void)({ const Value t142371 = P15_65880; ({ const Value t142372[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t142373 = P15_65880; ({ const Value t142374[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t142373, NM(264), SITE(96705), t142374, uint32_t(1)); }); })}; invoke(t142371, NM(260), SITE(96706), t142372, uint32_t(2)); }); });
(void)({ const Value t142375 = P15_65880; ({ const Value t142376[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t142377 = K_65876; ({ const Value t142378[] = {({ const Value t142379 = K_65876; ({ const Value t142380[] = {({ const Value t142381 = get(K_65876, NM(186), SITE(96707)); ({ const Value t142382[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t142381, NM(282), SITE(96708), t142382, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t142383 = get(K_65876, NM(186), SITE(96709)); ({ const Value t142384[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142383, NM(126), SITE(96710), t142384, uint32_t(4)); }); }))))}; invoke(t142379, NM(249), SITE(96711), t142380, uint32_t(3)); }); })}; invoke(t142377, NM(248), SITE(96712), t142378, uint32_t(1)); }); })}; invoke(t142375, NM(107), SITE(96713), t142376, uint32_t(5)); }); });
(void)({ const Value t142385 = P15_65880; ({ const Value t142386[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED9_1971}; invoke(t142385, NM(107), SITE(96714), t142386, uint32_t(5)); }); });
(void)({ const Value t142387 = P15_65880; ({ const Value t142388[] = {TX(7321), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t142387, NM(37), SITE(96715), t142388, uint32_t(4)); }); });
(void)({ const Value t142389 = P15_65880; ({ const Value t142390[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t142389, NM(260), SITE(96716), t142390, uint32_t(2)); }); });
(void)({ const Value t142391 = P15_65880; ({ const Value t142392[] = {({ Arr* t142393 = array(2); t142393->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t142393, ({ const Value t142394 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142395[] = {Value(function(w10458, "", 1, {}, 2))}; invoke(t142394, NM(16), SITE(96717), t142395, uint32_t(1)); }); })); Value{t142393}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t142391, NM(261), SITE(96718), t142392, uint32_t(3)); }); });
if (truthy(({ const Value t142397 = ({ const Value t142396[] = {K_65876}; call(G.out3_1978, undefined, t142396, uint32_t(1)); }); !truthy(t142397) ? t142397 : Value(less(get(get(K_65876, NM(186), SITE(96719)), NM(367), SITE(96720)), Value((-3.0)), 1)); }))) {
{
{ double e_65885 = 0.0;
for (; (e_65885 < 6.0); (e_65885 = (e_65885 + 1.0))) {
{
double u_65886 = Jmod(({ double t142401 = ((num(get(K_65876, NM(148), SITE(96721))) * 0.6) / 26.0); (t142401 + (({ double t142400 = e_65885; (t142400 + (0.7 * num(({ const Value t142399[] = {sd_65879, Value(e_65885), Value(41.0)}; call(G.hash_228, undefined, t142399, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_65887 = ((-20.0) + (26.0 * u_65886)); double y_65888 = (0.5 + (2.1 * u_65886)); double w_65889 = (1.1 * num(get(P15_65880, NM(250), SITE(96722))));
(void)({ const Value t142402[] = {K_65876, ({ const Value t142403 = P15_65880; ({ const Value t142404[] = {Value(x_65887)}; invoke(t142403, NM(108), SITE(96723), t142404, uint32_t(1)); }); }), ({ const Value t142405 = P15_65880; ({ const Value t142406[] = {Value(y_65888)}; invoke(t142405, NM(256), SITE(96724), t142406, uint32_t(1)); }); }), Value(w_65889), Value(0.0), ({ const Value t142407 = K_65876; ({ const Value t142408[] = {({ const Value t142409 = get(K_65876, NM(186), SITE(96725)); ({ const Value t142410[] = {({ const Value t142411[] = {({ Value t142412 = G.SUITS2_1974; element(t142412, Jmod(num(add(Value((e_65885 * 2.0)), sd_65879)), 9.0)); })}; call(G.hex4_1992, undefined, t142411, uint32_t(1)); })}; invoke(t142409, NM(282), SITE(96726), t142410, uint32_t(1)); }); })}; invoke(t142407, NM(248), SITE(96727), t142408, uint32_t(1)); }); })}; call(G.rider3_1991, undefined, t142402, uint32_t(6)); });
}
} }
Value g_65884 = ({ const Value t142413[] = {K_65876, Value(9.0), Value(0.8), Value((num(f10457(1.0, sd_65879)) * 2.0))}; call(G.toFro_429, undefined, t142413, uint32_t(4)); });
{ double e_65890 = 0.0;
for (; (e_65890 < 6.0); (e_65890 = (e_65890 + 1.0))) {
{
double x_65891 = ({ Value t142416 = add(Value(20.0), get(g_65884, NM(7), SITE(96728))); (num(t142416) - (({ Value t142415 = get(g_65884, NM(139), SITE(96729)); (num(t142415) * e_65890); }) * 1.9)); });
(void)({ const Value t142417[] = {K_65876, ({ const Value t142418 = P15_65880; ({ const Value t142419[] = {Value(x_65891)}; invoke(t142418, NM(108), SITE(96730), t142419, uint32_t(1)); }); }), ({ const Value t142420 = P15_65880; ({ const Value t142421[] = {Value((-0.3))}; invoke(t142420, NM(256), SITE(96731), t142421, uint32_t(1)); }); }), Value(({ double t142422 = (truthy(e_65890) ? 1.12 : 1.76); (t142422 * num(get(P15_65880, NM(250), SITE(96732)))); })), Value((0.5 * std::sin(({ double t142423 = (num(get(K_65876, NM(148), SITE(96733))) * 1.4); (t142423 + e_65890); })))), ({ const Value t142424 = K_65876; ({ const Value t142425[] = {({ const Value t142426 = get(K_65876, NM(186), SITE(96734)); ({ const Value t142427[] = {(truthy(e_65890) ? ({ const Value t142428[] = {({ Value t142429 = G.SUITS2_1974; element(t142429, Jmod(num(add(Value(e_65890), sd_65879)), 9.0)); })}; call(G.hex4_1992, undefined, t142428, uint32_t(1)); }) : G.RED9_1971)}; invoke(t142426, NM(282), SITE(96735), t142427, uint32_t(1)); }); })}; invoke(t142424, NM(248), SITE(96736), t142425, uint32_t(1)); }); })}; call(G.rider3_1991, undefined, t142417, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t142430 = P15_65880; ({ const Value t142431[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t142430, NM(270), SITE(96737), t142431, uint32_t(5)); }); });
(void)({ const Value t142432 = P15_65880; ({ const Value t142433[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t142432, NM(262), SITE(96738), t142433, uint32_t(6)); }); });
(void)({ const Value t142434 = P15_65880; ({ const Value t142435[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t142434, NM(246), SITE(96739), t142435, uint32_t(4)); }); });
if ((less(get(get(K_65876, NM(145), SITE(96740)), NM(129), SITE(96741)), Value((-1.5)), 0) && (less(get(get(K_65876, NM(186), SITE(96742)), NM(218), SITE(96743)), Value(0.2), 1) || less(f10457(2.0, sd_65879), Value(0.4), 0)))) {
{ double e_65892 = 0.0;
for (; (e_65892 < 16.0); (e_65892 = (e_65892 + 1.0))) {
{
Value u_65893 = ({ Value t142437 = get(K_65876, NM(148), SITE(96744)); f60(t142437, 0.32, e_65892, Value(16.0), sd_65879); });
(void)({ Value t142446 = get(K_65876, NM(154), SITE(96745)); Value t142447 = ({ const Value t142438 = P15_65880; ({ const Value t142439[] = {Value((37.0 - (13.0 * num(u_65893))))}; invoke(t142438, NM(108), SITE(96746), t142439, uint32_t(1)); }); }); Value t142448 = ({ const Value t142440 = P15_65880; ({ const Value t142441[] = {Value(({ double t142442 = (2.6 + (5.2 * num(u_65893))); (t142442 - ((5.4 * num(u_65893)) * num(u_65893))); }))}; invoke(t142440, NM(256), SITE(96747), t142441, uint32_t(1)); }); }); double t142449 = ({ double t142443 = (0.5 + (2.6 * num(u_65893))); (t142443 * num(get(P15_65880, NM(250), SITE(96748)))); }); Value t142450 = ({ const Value t142444 = K_65876; ({ const Value t142445[] = {get(get(K_65876, NM(186), SITE(96749)), NM(289), SITE(96750)), G.WHITE2_421, Value(0.5)}; invoke(t142444, NM(249), SITE(96751), t142445, uint32_t(3)); }); }); double t142451 = (0.3 * (1.0 - num(u_65893))); f68(t142446, t142447, t142448, t142449, t142450, Value(t142451), Value(e_65892)); });
}
} }
}
for (Walk t142452(listed({Value(27.0), Value(31.6)})); t142452.next();) { Value a2_65894 = t142452.now();
{
(void)({ const Value t142453 = P15_65880; ({ const Value t142454[] = {listed({listed({listed({a2_65894, Value(0.9)}), listed({add(a2_65894, Value(3.6)), Value(0.9)})}), listed({listed({a2_65894, Value(0.0)}), listed({a2_65894, Value(0.9)})}), listed({listed({add(a2_65894, Value(3.6)), Value(0.0)}), listed({add(a2_65894, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t142453, NM(261), SITE(96752), t142454, uint32_t(3)); }); });
(void)({ const Value t142455 = P15_65880; ({ const Value t142456[] = {({ const Value t142457 = global(NM(169), SITE(96753)); ({ const Value t142458[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w10459, "", 2, {a2_65894}, 2))}; invoke(t142457, NM(125), SITE(96754), t142458, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t142455, NM(261), SITE(96755), t142456, uint32_t(3)); }); });
(void)({ const Value t142459 = P15_65880; ({ const Value t142460[] = {({ const Value t142461 = global(NM(169), SITE(96756)); ({ const Value t142462[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10460, "", 2, {a2_65894}, 2))}; invoke(t142461, NM(125), SITE(96757), t142462, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t142459, NM(261), SITE(96758), t142460, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t142463 = P15_65880; ({ const Value t142464[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t142463, NM(107), SITE(96759), t142464, uint32_t(5)); }); });
(void)({ const Value t142465 = P15_65880; ({ const Value t142466[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t142467 = P15_65880; ({ const Value t142468[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t142467, NM(264), SITE(96760), t142468, uint32_t(1)); }); })}; invoke(t142465, NM(260), SITE(96761), t142466, uint32_t(2)); }); });
(void)({ const Value t142469 = P15_65880; ({ const Value t142470[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t142471 = K_65876; ({ const Value t142472[] = {({ const Value t142473 = K_65876; ({ const Value t142474[] = {({ const Value t142475 = get(K_65876, NM(186), SITE(96762)); ({ const Value t142476[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t142475, NM(282), SITE(96763), t142476, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t142477 = get(K_65876, NM(186), SITE(96764)); ({ const Value t142478[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142477, NM(126), SITE(96765), t142478, uint32_t(4)); }); }))))}; invoke(t142473, NM(249), SITE(96766), t142474, uint32_t(3)); }); })}; invoke(t142471, NM(248), SITE(96767), t142472, uint32_t(1)); }); })}; invoke(t142469, NM(107), SITE(96768), t142470, uint32_t(5)); }); });
(void)({ const Value t142479 = P15_65880; ({ const Value t142480[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t142479, NM(107), SITE(96769), t142480, uint32_t(5)); }); });
(void)({ const Value t142481 = P15_65880; ({ const Value t142482[] = {TX(7322), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t142481, NM(37), SITE(96770), t142482, uint32_t(4)); }); });
(void)({ const Value t142483 = P15_65880; ({ const Value t142484[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t142483, NM(260), SITE(96771), t142484, uint32_t(2)); }); });
(void)({ const Value t142485 = P15_65880; ({ const Value t142486[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_65880, NM(254), SITE(96772)), Value(1.0)}; invoke(t142485, NM(261), SITE(96773), t142486, uint32_t(3)); }); });
(void)({ const Value t142487 = P15_65880; ({ const Value t142488[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t142487, NM(261), SITE(96774), t142488, uint32_t(3)); }); });
for (Walk t142489(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t142489.next();) { const Value t142490 = listOf(t142489.now()); Value b_65899 = element(t142490, 0.0); Value d_65900 = element(t142490, 1.0);
(void)({ const Value t142491 = P15_65880; ({ const Value t142492[] = {listed({listed({Value(14.0), b_65899}), listed({Value(14.0), add(b_65899, Value(0.36))}), listed({Value((14.0 + (num(d_65900) * 1.5))), add(b_65899, Value(0.36))}), listed({Value((14.0 + (num(d_65900) * 1.8))), add(b_65899, Value(0.18))}), listed({Value((14.0 + (num(d_65900) * 1.5))), b_65899})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t142491, NM(260), SITE(96775), t142492, uint32_t(2)); }); });
}
if (truthy(({ const Value t142493[] = {K_65876}; call(G.out3_1978, undefined, t142493, uint32_t(1)); }))) {
{ double e_65901 = 0.0;
for (; (e_65901 < 8.0); (e_65901 = (e_65901 + 1.0))) {
{
Value v_65902 = ({ const Value t142495[] = {K_65876, Value(13.0), Value(1.25), Value((num(f10457((e_65901 + 30.0), sd_65879)) * 2.0))}; call(G.toFro_429, undefined, t142495, uint32_t(4)); }); Value x_65903 = ({ double t142496 = ((-16.0) + (e_65901 * 6.0)); add(Value(t142496), (truthy(Jmod(e_65901, 3.0)) ? get(v_65902, NM(7), SITE(96776)) : Value(0.0))); });
(void)({ const Value t142497 = K_65876; ({ const Value t142498[] = {add(get(i_65877, NM(77), SITE(96777)), x_65903), Value((z_65878 - 1.0)), ({ Obj* t142499 = object(6); copyInto(t142499, ({ const Value t142500 = K_65876; ({ const Value t142501[] = {Value(double(i32(num(add(sd_65879, Value((e_65901 * 3.0))))) & i32(4095.0)))}; invoke(t142500, NM(368), SITE(96778), t142501, uint32_t(1)); }); })); t142499->put(NM(139), get(v_65902, NM(139), SITE(96779))); t142499->put(NM(136), (truthy(Jmod(e_65901, 3.0)) ? Value(((num(get(v_65902, NM(105), SITE(96780))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t142499->put(NM(57), ((Jmod(e_65901, 3.0) == 1.0) ? TX(660) : ({ 0.0; undefined; }))); t142499->put(NM(163), (truthy(double(i32(e_65901) & i32(1.0))) ? ({ Value t142502 = G.SUITS2_1974; element(t142502, Jmod(e_65901, 9.0)); }) : ({ 0.0; undefined; }))); t142499->put(NM(98), Value(((Jmod(e_65901, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t142499}; })}; invoke(t142497, NM(151), SITE(96781), t142498, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// dorfkirche 62982
Value w10471(const Call& c) { (void)c;     Value K_65955 = c[0]; Value i_65956 = c[1]; Value T5_65957 = c[2]; 
Value m3_65958 = get(T5_65957, NM(250), SITE(96872));
(void)({ double t142662 = ({ Value t142661 = get(T5_65957, NM(108), SITE(96873)); (num(t142661) - (9.0 * num(m3_65958))); }); Value t142663 = get(T5_65957, NM(8), SITE(96874)); f245(K_65955, Value(t142662), t142663, m3_65958, made(SHAPE(1319), {get(i_65956, NM(131), SITE(96875)), Value((Jmod(num(get(i_65956, NM(131), SITE(96876))), 3.0) > 0.0)), get(T5_65957, NM(255), SITE(96877)), get(T5_65957, NM(48), SITE(96878))})); });
return undefined;
}
// regions3 63021
Value w10478(const Call& c) { Globals& G = *now_; (void)c;     Value village_65980 = c[0]; 
return made(SHAPE(1637), {({ Obj* t142721 = object(15); copyInto(t142721, village_65980); t142721->put(NM(64), TX(7327)); t142721->put(NM(464), TX(7328)); t142721->put(NM(1534), Value(true)); t142721->put(NM(566), G.shape5_1979); t142721->put(NM(685), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t142721->put(NM(111), Value(0.0)); t142721->put(NM(234), Value(0.3)); t142721->put(NM(1436), Value(0.0)); t142721->put(NM(1380), Value(0.02)); t142721->put(NM(439), Value(60.0)); t142721->put(NM(457), Value(6.0)); t142721->put(NM(475), listed({Value(1000.0), Value(1400.0)})); t142721->put(NM(473), listed({listed({TX(7325), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7326), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7329), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7330), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7331), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7325), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7326), Value(94.0), Value(94.5), Value(1.0)})})); t142721->put(NM(87), listed({listed({TX(7332), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2000}), listed({TX(7333), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2000}), listed({TX(7334), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2000}), listed({TX(7335), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2000}), listed({TX(7336), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2000}), listed({TX(7337), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2000}), listed({TX(7338), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2000}), listed({TX(7339), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1999}), listed({TX(6557), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1999}), listed({TX(6558), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1999}), listed({TX(3677), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1999}), listed({TX(6562), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7340), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1859), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2171), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7341), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1999}), listed({TX(1864), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1861), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1999})})); Value{t142721}; })});
}
// heartsOf2 63319
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value world_66210 = c[0]; Value t_66211 = c[1]; 
if (({ Value t143103 = get(t_66211, NM(2724), SITE(97142)); equal(t143103, ({ 0.0; undefined; })); })) {
(void)({ const Value t143105 = ({ const Value t143104[] = {world_66210, t_66211}; call(G.middle_2023, undefined, t143104, uint32_t(2)); }); set(t_66211, NM(2724), t143105, SITE(97143)); t143105; });
}
return (truthy(get(t_66211, NM(2724), SITE(97145))) ? listed({get(t_66211, NM(2724), SITE(97144))}) : Value(array()));
}
// flock 64069
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_66514 = c[0]; Value q2_66515 = c[1]; Value T5_66516 = c[2]; 
if (!truthy(({ const Value t143676[] = {K_66514}; call(G.out4_2045, undefined, t143676, uint32_t(1)); }))) {
return undefined;
}
Value g_66517 = ({ const Value t143677[] = {K_66514, Value(40.0), Value(0.35), Value((num(({ const Value t143678 = T5_66516; ({ const Value t143679[] = {Value(1.0)}; invoke(t143678, NM(152), SITE(97513), t143679, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143677, uint32_t(4)); });
{ double e_66518 = 0.0;
for (; (e_66518 < 16.0); (e_66518 = (e_66518 + 1.0))) {
(void)({ const Value t143681 = K_66514; ({ const Value t143682[] = {TX(1288), Value(({ Value t143687 = ({ Value t143683 = get(q2_66515, NM(77), SITE(97514)); add(t143683, get(g_66517, NM(7), SITE(97515))); }); (num(t143687) - ({ Value t143686 = get(g_66517, NM(139), SITE(97516)); (num(t143686) * ({ double t143685 = (2.0 + (e_66518 * 0.95)); (t143685 + (0.5 * num(({ const Value t143684[] = {get(q2_66515, NM(135), SITE(97517)), Value(e_66518)}; call(G.hash_228, undefined, t143684, uint32_t(2)); })))); })); })); })), get(q2_66515, NM(133), SITE(97518)), made(SHAPE(1657), {get(g_66517, NM(139), SITE(97519)), Value(({ double t143688 = (num(get(g_66517, NM(105), SITE(97520))) * 3.0); (t143688 + (e_66518 * 1.7)); })), ((Jmod(e_66518, 5.0) == 0.0) ? TX(2084) : TX(1089))})}; invoke(t143681, NM(973), SITE(97521), t143682, uint32_t(4)); }); });
} }
(void)({ const Value t143689[] = {K_66514, q2_66515, ({ Value t143690 = get(g_66517, NM(7), SITE(97522)); add(t143690, Value((num(get(g_66517, NM(139), SITE(97523))) * 1.6))); }), made(SHAPE(1658), {Value((num(get(g_66517, NM(105), SITE(97524))) * 4.4)), get(g_66517, NM(139), SITE(97525)), TX(990), Value(2.0), TX(1196)})}; call(G.one3_2048, undefined, t143689, uint32_t(4)); });
(void)({ const Value t143691 = K_66514; ({ const Value t143692[] = {TX(554), Value(({ Value t143694 = ({ Value t143693 = get(q2_66515, NM(77), SITE(97526)); add(t143693, get(g_66517, NM(7), SITE(97527))); }); (num(t143694) - (num(get(g_66517, NM(139), SITE(97528))) * 19.5)); })), get(q2_66515, NM(133), SITE(97529)), made(SHAPE(425), {get(g_66517, NM(139), SITE(97530)), Value((num(get(g_66517, NM(105), SITE(97531))) * 5.0)), TX(1868), Value((num(get(K_66514, NM(148), SITE(97532))) * 5.0))})}; invoke(t143691, NM(973), SITE(97533), t143692, uint32_t(4)); }); });
return undefined;
}
// function 64340
Value w10624(const Call& c) { Globals& G = *now_; (void)c;     Value e_66596 = c[0]; 
return ({ const Value t143858 = ({ const Value t143857[] = {e_66596}; call(G.day3_2058, undefined, t143857, uint32_t(1)); }); !truthy(t143858) ? t143858 : Value(less(get(get(e_66596, NM(145), SITE(97629)), NM(40), SITE(97630)), Value(1300.0), 1)); });
}
// cutColor 66300
Value w10793(const Call& c) { (void)c;     Value col_67525 = c[0]; 
Value q2_67526 = ({ const Value t146548 = col_67525; ({ const Value t146549[] = {regex(TX(7590), "g")}; invoke(t146548, NM(1075), SITE(99329), t146549, uint32_t(1)); }); });
return ({ const Value t146552 = q2_67526; !truthy(t146552) ? t146552 : Value((({ double t146551 = ({ double t146550 = num(element(q2_67526, 0.0)); (t146550 + num(element(q2_67526, 1.0))); }); (t146551 + num(element(q2_67526, 2.0))); }) > 330.0)); });
}
// mat5 66306
Value f10795(Value q2_67537, Value K_67527, Value T5_67530) { 
return ({ const Value t146591 = K_67527; ({ const Value t146592[] = {({ const Value t146593 = T5_67530; ({ const Value t146594[] = {q2_67537}; invoke(t146593, NM(663), SITE(99357), t146594, uint32_t(1)); }); })}; invoke(t146591, NM(248), SITE(99358), t146592, uint32_t(1)); }); });
}
// range2 66404
Value w10813(const Call& c) { (void)c;     Value near__67599 = c[0]; Value far__67600 = c[1]; Value w_67601 = c[2]; 
return Value(function(w10814, "", 5, {near__67599, far__67600, w_67601}, 2));
}
// function 66449
Value w10824(const Call& c) { (void)c;   const Value K_67667 = c.fn->held_()[0]; const Value k_67668 = c.fn->held_()[1];  Value X_67669 = c[0]; 
return ({ const Value t146819 = get(K_67667, NM(144), SITE(99462)); ({ const Value t146820[] = {X_67669, Value(function(w10825, "", 1, {k_67668}, 2))}; invoke(t146819, NM(317), SITE(99463), t146820, uint32_t(2)); }); });
}
// runwayjets 69308
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value K_68686 = c[0]; Value i_68687 = c[1]; Value T5_68688 = c[2]; 
Value P15_68689 = ({ const Value t149172[] = {K_68686, T5_68688, made(SHAPE(848), {({ const Value t149173 = K_68686; ({ const Value t149174[] = {Value(1.1), get(T5_68688, NM(250), SITE(100865))}; invoke(t149173, NM(30), SITE(100866), t149174, uint32_t(2)); }); })})}; call(G.kit3_2233, undefined, t149172, uint32_t(3)); });
(void)({ const Value t149175 = P15_68689; ({ const Value t149176[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t149175, NM(107), SITE(100867), t149176, uint32_t(6)); }); });
{ double e_68691 = (-12.0);
for (; (e_68691 < 13.0); (e_68691 = (e_68691 + 1.0))) {
(void)({ const Value t149178 = P15_68689; ({ const Value t149179[] = {Value((e_68691 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_68691) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t149178, NM(272), SITE(100868), t149179, uint32_t(6)); }); });
} }
(void)({ const Value t149180 = P15_68689; ({ const Value t149181[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t149180, NM(107), SITE(100869), t149181, uint32_t(5)); }); });
(void)({ const Value t149182 = P15_68689; ({ const Value t149183[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_68687, NM(131), SITE(100870))}; invoke(t149182, NM(269), SITE(100871), t149183, uint32_t(9)); }); });
{ double e_68692 = 0.0;
for (; (e_68692 < 3.0); (e_68692 = (e_68692 + 1.0))) {
(void)({ const Value t149185[] = {P15_68689, Value((20.0 + (e_68692 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2248, undefined, t149185, uint32_t(4)); });
} }
if (!truthy(({ const Value t149186[] = {K_68686}; call(G.day6_2234, undefined, t149186, uint32_t(1)); }))) {
return undefined;
}
double t_68690 = Jmod(num(get(K_68686, NM(148), SITE(100872))), 34.0);
{ double e_68693 = 0.0;
for (; (e_68693 < 2.0); (e_68693 = (e_68693 + 1.0))) {
{
double u_68694 = (t_68690 - (e_68693 * 2.4));
if (((u_68694 < 0.0) || (u_68694 > 15.0))) {
continue;
}
double x_68695 = ((-230.0) + ((5.4 * u_68694) * u_68694)); double up6_68696 = Jmax(0.0, (x_68695 + 20.0)); double a2_68697 = (0.32 * num(({ const Value t149188[] = {Value(up6_68696), Value(0.0), Value(160.0)}; call(G.ease_227, undefined, t149188, uint32_t(3)); }))); double y_68698 = ((-0.4) + ((up6_68696 * up6_68696) * 0.00062)); double al_68699 = ({ Value t149191 = ({ const Value t149189[] = {Value(u_68694), Value(0.0), Value(0.7)}; call(G.ease_227, undefined, t149189, uint32_t(3)); }); (num(t149191) * (1.0 - num(({ const Value t149190[] = {Value(up6_68696), Value(520.0), Value(700.0)}; call(G.ease_227, undefined, t149190, uint32_t(3)); })))); });
if ((al_68699 < 0.02)) {
continue;
}
(void)({ const Value t149192 = get(K_68686, NM(154), SITE(100873)); const Value t149194 = get(t149192, NM(45), SITE(100874)); const double t149195 = (num(t149194) * al_68699); set(t149192, NM(45), Value(t149195), SITE(100875)); t149195; });
{ double q2_68700 = 7.0;
for (; (q2_68700 > 0.0); (q2_68700 = (q2_68700 - 1.0))) {
(void)({ Value t149204 = get(K_68686, NM(154), SITE(100876)); Value t149205 = ({ const Value t149197 = P15_68689; ({ const Value t149198[] = {Value(((x_68695 - 8.0) - (q2_68700 * 5.0)))}; invoke(t149197, NM(108), SITE(100877), t149198, uint32_t(1)); }); }); Value t149206 = ({ const Value t149199 = P15_68689; ({ const Value t149200[] = {Value(((y_68698 + 1.4) - ((a2_68697 * q2_68700) * 4.0)))}; invoke(t149199, NM(256), SITE(100878), t149200, uint32_t(1)); }); }); double t149207 = ({ double t149201 = (0.7 + (q2_68700 * 0.28)); (t149201 * num(get(P15_68689, NM(250), SITE(100879)))); }); Value t149208 = ({ const Value t149202 = K_68686; ({ const Value t149203[] = {get(get(K_68686, NM(186), SITE(100880)), NM(289), SITE(100881)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t149202, NM(249), SITE(100882), t149203, uint32_t(3)); }); }); double t149209 = (0.22 * (1.0 - (q2_68700 / 8.0))); f68(t149204, t149205, t149206, t149207, t149208, Value(t149209), Value(q2_68700)); });
} }
(void)({ const Value t149210[] = {P15_68689, Value(x_68695), Value(y_68698), Value(1.0), Value(a2_68697)}; call(G.fighter_2248, undefined, t149210, uint32_t(5)); });
(void)({ const Value t149211 = P15_68689; ({ const Value t149212[] = {Value((x_68695 - 9.0)), Value((y_68698 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t149211, NM(274), SITE(100883), t149212, uint32_t(5)); }); });
(void)({ const Value t149213 = P15_68689; ({ const Value t149214[] = {Value((x_68695 - (8.8 * std::cos(a2_68697)))), Value(((y_68698 + 1.5) - (8.8 * std::sin(a2_68697)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t149213, NM(246), SITE(100884), t149214, uint32_t(5)); }); });
(void)({ const Value t149215 = get(K_68686, NM(154), SITE(100885)); const Value t149217 = get(t149215, NM(45), SITE(100886)); const double t149218 = (num(t149217) / al_68699); set(t149215, NM(45), Value(t149218), SITE(100887)); t149218; });
}
} }
return undefined;
}
// car 69840
Value w11101(const Call& c) { (void)c;     Value P15_69071 = c[0]; Value a2_69072 = c[1]; Value len2_69073 = c[2]; Value q2_69074 = c[3]; Value t150149 = c[4]; if (t150149.undef()) t150149 = Value(1.45); Value top3_69075 = t150149; Value t150150 = c[5]; if (t150150.undef()) t150150 = Value(object()); Value o_69076 = t150150; 
(void)({ const Value t150151 = P15_69071; ({ const Value t150152[] = {listed({listed({Value((num(a2_69072) - (num(len2_69073) / 2.0))), Value(0.35)}), listed({Value((num(a2_69072) - (num(len2_69073) / 2.0))), Value(0.85)}), listed({Value(((num(a2_69072) - (num(len2_69073) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_69072) - (num(len2_69073) * 0.33))), Value(1.02)}), listed({Value((num(a2_69072) - (num(len2_69073) * 0.24))), top3_69075}), listed({add(a2_69072, Value((num(len2_69073) * num(({ const Value t150153 = get(o_69076, NM(90), SITE(101466)); truthy(t150153) ? t150153 : Value(0.16); }))))), top3_69075}), listed({add(a2_69072, Value((num(len2_69073) * num(add(({ const Value t150154 = get(o_69076, NM(90), SITE(101467)); truthy(t150154) ? t150154 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_69072, Value((num(len2_69073) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_69072, Value((num(len2_69073) / 2.0))), Value(0.7)}), listed({add(a2_69072, Value((num(len2_69073) / 2.0))), Value(0.35)})}), q2_69074}; invoke(t150151, NM(260), SITE(101468), t150152, uint32_t(2)); }); });
(void)({ const Value t150155 = P15_69071; ({ const Value t150156[] = {listed({listed({Value((num(a2_69072) - (num(len2_69073) * 0.3))), Value(1.02)}), listed({Value((num(a2_69072) - (num(len2_69073) * 0.225))), Value((num(top3_69075) - 0.1))}), listed({add(a2_69072, Value((num(len2_69073) * (num(({ const Value t150157 = get(o_69076, NM(90), SITE(101469)); truthy(t150157) ? t150157 : Value(0.16); })) - 0.01)))), Value((num(top3_69075) - 0.1))}), listed({add(a2_69072, Value((num(len2_69073) * num(add(({ const Value t150158 = get(o_69076, NM(90), SITE(101470)); truthy(t150158) ? t150158 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t150155, NM(260), SITE(101471), t150156, uint32_t(2)); }); });
for (Walk t150159(listed({Value((((-num(len2_69073)) / 2.0) + 0.85)), Value(((num(len2_69073) / 2.0) - 0.95))})); t150159.next();) { Value b_69077 = t150159.now();
{
(void)({ const Value t150160 = P15_69071; ({ const Value t150161[] = {add(a2_69072, b_69077), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150160, NM(246), SITE(101472), t150161, uint32_t(4)); }); });
(void)({ const Value t150162 = P15_69071; ({ const Value t150163[] = {add(a2_69072, b_69077), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t150162, NM(246), SITE(101473), t150163, uint32_t(5)); }); });
}
}
(void)({ const Value t150164 = P15_69071; ({ const Value t150165[] = {add(a2_69072, Value((num(len2_69073) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t150164, NM(272), SITE(101474), t150165, uint32_t(4)); }); });
(void)({ const Value t150166 = P15_69071; ({ const Value t150167[] = {Value((num(a2_69072) - (num(len2_69073) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t150166, NM(272), SITE(101475), t150167, uint32_t(4)); }); });
return undefined;
}
// prospector 70701
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_69583 = c[0]; Value q2_69584 = c[1]; Value T5_69585 = c[2]; 
Value P15_69586 = f128(K_69583, T5_69585, undefined);
(void)({ const Value t151437[] = {P15_69586, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2268, undefined, t151437, uint32_t(5)); });
(void)({ const Value t151438[] = {K_69583, P15_69586, Value((-4.6)), Value(1.4), get(q2_69584, NM(135), SITE(102264))}; call(G.creek_2262, undefined, t151438, uint32_t(5)); });
(void)({ const Value t151439[] = {K_69583, q2_69584, Value((-0.3)), made(SHAPE(1746), {TX(834), Value((-1.0)), Value(2.0), TX(7489), TX(7943)})}; call(G.doer_2261, undefined, t151439, uint32_t(4)); });
(void)({ const Value t151440 = P15_69586; ({ const Value t151441[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t151440, NM(260), SITE(102265), t151441, uint32_t(2)); }); });
(void)({ const Value t151442 = K_69583; ({ const Value t151443[] = {TX(816), add(get(q2_69584, NM(77), SITE(102266)), Value(2.4)), get(q2_69584, NM(133), SITE(102267)), made(SHAPE(1747), {Value(1.0), TX(7944), Value(0.3), get(K_69583, NM(148), SITE(102268))})}; invoke(t151442, NM(973), SITE(102269), t151443, uint32_t(4)); }); });
(void)({ const Value t151444 = P15_69586; ({ const Value t151445[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t151444, NM(107), SITE(102270), t151445, uint32_t(5)); }); });
(void)({ const Value t151446 = P15_69586; ({ const Value t151447[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_69586, NM(254), SITE(102271)), Value(1.0)}; invoke(t151446, NM(261), SITE(102272), t151447, uint32_t(3)); }); });
return undefined;
}
// mulecorral 71537
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_70134 = c[0]; Value i_70135 = c[1]; Value T5_70136 = c[2]; 
Value P15_70137 = ({ const Value t152937[] = {K_70134, ({ const Value t152938[] = {K_70134, i_70135, T5_70136}; call(G.atRoad_2277, undefined, t152938, uint32_t(3)); })}; call(G.kit4_2275, undefined, t152937, uint32_t(2)); });
(void)({ const Value t152939 = P15_70137; ({ const Value t152940[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t152939, NM(107), SITE(103170), t152940, uint32_t(5)); }); });
(void)({ const Value t152941 = P15_70137; ({ const Value t152942[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t152943 = P15_70137; ({ const Value t152944[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t152943, NM(264), SITE(103171), t152944, uint32_t(1)); }); })}; invoke(t152941, NM(260), SITE(103172), t152942, uint32_t(2)); }); });
(void)({ const Value t152945 = P15_70137; ({ const Value t152946[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t152945, NM(107), SITE(103173), t152946, uint32_t(5)); }); });
Value l_70138 = Value(array());
for (Walk t152947(listed({Value(0.5), Value(1.0), Value(1.45)})); t152947.next();) { Value b_70139 = t152947.now();
(void)({ const Value t152948 = l_70138; ({ const Value t152949[] = {listed({listed({Value((-10.0)), b_70139}), listed({Value(16.0), b_70139})})}; invoke(t152948, NM(2), SITE(103174), t152949, uint32_t(1)); }); });
}
{ double e_70140 = 0.0;
for (; (e_70140 < 11.0); (e_70140 = (e_70140 + 1.0))) {
(void)({ const Value t152951 = l_70138; ({ const Value t152952[] = {listed({listed({Value(((-10.0) + (e_70140 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_70140 * 2.6))), Value(1.6)})})}; invoke(t152951, NM(2), SITE(103175), t152952, uint32_t(1)); }); });
} }
{ double e_70141 = 0.0;
for (; (e_70141 < 7.0); (e_70141 = (e_70141 + 1.0))) {
{
Value h4_70142 = ({ const Value t152954[] = {get(i_70135, NM(131), SITE(103176)), Value(e_70141)}; call(G.hash_228, undefined, t152954, uint32_t(2)); });
(void)({ const Value t152955 = K_70134; ({ const Value t152956[] = {TX(816), add(Value(({ double t152957 = (num(get(i_70135, NM(77), SITE(103177))) - 7.0); (t152957 + (e_70141 * 3.1)); })), h4_70142), Value((num(get(i_70135, NM(133), SITE(103178))) - 0.1)), made(SHAPE(1756), {Value((less(h4_70142, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t152958[] = {Value(std::sin(({ double t152959 = (num(get(K_70134, NM(148), SITE(103179))) * 0.15); (t152959 + (e_70141 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_227, undefined, t152958, uint32_t(3)); }), ({ Value t152960 = get(K_70134, NM(148), SITE(103180)); add(t152960, Value(e_70141)); }), ({ Value t152961 = listed({TX(7864), TX(7981), TX(6546), TX(7529)}); element(t152961, double(i32((num(h4_70142) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t152955, NM(973), SITE(103181), t152956, uint32_t(4)); }); });
}
} }
(void)({ const Value t152962 = P15_70137; ({ const Value t152963[] = {l_70138, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_70137, NM(250), SITE(103182))))))}; invoke(t152962, NM(261), SITE(103183), t152963, uint32_t(3)); }); });
{ double e_70143 = 0.0;
for (; (e_70143 < 4.0); (e_70143 = (e_70143 + 1.0))) {
(void)({ const Value t152965 = P15_70137; ({ const Value t152966[] = {listed({listed({Value(((-9.0) + (e_70143 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_70143 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_70143 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_70143 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_70143 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t152965, NM(260), SITE(103184), t152966, uint32_t(2)); }); });
} }
(void)({ const Value t152967 = P15_70137; ({ const Value t152968[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t152967, NM(107), SITE(103185), t152968, uint32_t(5)); }); });
(void)({ const Value t152969[] = {K_70134, i_70135, Value((num(get(i_70135, NM(133), SITE(103186))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1648), {Value(1.0), Value(2.0), TX(7982), TX(666)})}), listed({Value(8.0), made(SHAPE(1645), {Value((-1.0)), Value(2.0), TX(7881)})}), listed({Value(12.0), made(SHAPE(1692), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2278, undefined, t152969, uint32_t(4)); });
(void)({ const Value t152970 = P15_70137; ({ const Value t152971[] = {Value(22.0), Value(0.0), Value(5.0), TX(113), Value(3.0)}; invoke(t152970, NM(276), SITE(103187), t152971, uint32_t(5)); }); });
return undefined;
}
// function 71762
Value w11290(const Call& c) { (void)c;   const Value first3_70201 = c.fn->held_()[0];  Value K_70202 = c[0]; Value n3_70203 = c[1]; Value z_70204 = c[2]; Value i0_70205 = c[3]; Value N8_70206 = c[4]; Value x02_70207 = c[5]; Value dx_70208 = c[6]; Value SP_70209 = c[7]; Value Y_70210 = c[8]; 
bool wet7_70211 = (equal(get(({ Value t153132 = get(K_70202, NM(389), SITE(103315)); element(t153132, get(K_70202, NM(390), SITE(103316))); }), NM(1560), SITE(103317)), TX(1950)) || equal(get(({ Value t153133 = get(K_70202, NM(389), SITE(103318)); element(t153133, get(K_70202, NM(392), SITE(103319))); }), NM(1560), SITE(103320)), TX(1950)));
if (wet7_70211) {
(void)f2644(K_70202, n3_70203, z_70204, i0_70205, N8_70206, x02_70207, dx_70208, SP_70209, Y_70210);
}
(void)({ const Value t153134[] = {K_70202, n3_70203, z_70204, i0_70205, N8_70206, x02_70207, dx_70208, SP_70209, Y_70210}; call(first3_70201, undefined, t153134, uint32_t(9)); });
if (!wet7_70211) {
(void)f2644(K_70202, n3_70203, z_70204, i0_70205, N8_70206, x02_70207, dx_70208, SP_70209, Y_70210);
}
(void)f2653(K_70202, z_70204, i0_70205, N8_70206, x02_70207, dx_70208);
if (equal(z_70204, Value(900.0))) {
(void)f2674(K_70202);
}
(void)f2676(K_70202, z_70204);
if (equal(z_70204, Value(95.0))) {
(void)f2685(K_70202);
}
return undefined;
}
// function 72950
Value w11430(const Call& c) { (void)c;   const Value T5_70747 = c.fn->held_()[0];  Value o_70749 = c[0]; 
return ({ const Value t153847 = T5_70747; ({ const Value t153848[] = {o_70749}; invoke(t153847, NM(176), SITE(103608), t153848, uint32_t(1)); }); });
}
// function 73187
Value w11469(const Call& c) { (void)c;   const Value K_70933 = c.fn->held_()[0]; const Value q2_70934 = c.fn->held_()[1];  Value X_70945 = c[0]; 
return ({ const Value t154426 = get(K_70933, NM(78), SITE(103968)); ({ const Value t154427[] = {X_70945, get(q2_70934, NM(133), SITE(103969))}; invoke(t154426, NM(53), SITE(103970), t154427, uint32_t(2)); }); });
}
// wheel5 73433
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value K_71089 = c[0]; Value P15_71090 = c[1]; Value x_71091 = c[2]; Value y_71092 = c[3]; Value r_71093 = c[4]; Value n3_71094 = c[5]; Value col_71095 = c[6]; 
Value t_71096 = ({ const Value t154873 = K_71089; ({ const Value t154874[] = {TX(8063), Value((num(({ const Value t154875[] = {get(get(K_71089, NM(145), SITE(104258)), NM(334), SITE(104259)), Value(0.8), Value(9.0)}; call(G.clamp4_224, undefined, t154875, uint32_t(3)); })) * 0.32))}; invoke(t154873, NM(380), SITE(104260), t154874, uint32_t(2)); }); }); Value l_71097 = Value(array());
{ double j_71098 = 0.0;
for (; less(Value(j_71098), n3_71094, 0); (j_71098 = (j_71098 + 1.0))) {
{
Value a2_71099 = add(t_71096, Value((({ double t154877 = j_71098; (t154877 * G.TAU38_2339); }) / num(n3_71094))));
(void)({ const Value t154878 = l_71097; ({ const Value t154879[] = {listed({listed({add(x_71091, Value(((std::cos(num(a2_71099)) * num(r_71093)) * 0.22))), add(y_71092, Value(((std::sin(num(a2_71099)) * num(r_71093)) * 0.24)))}), listed({add(x_71091, Value((std::cos(num(a2_71099)) * num(r_71093)))), add(y_71092, Value(((std::sin(num(a2_71099)) * num(r_71093)) * 1.06)))})})}; invoke(t154878, NM(2), SITE(104261), t154879, uint32_t(1)); }); });
}
} }
(void)({ const Value t154880 = P15_71090; ({ const Value t154881[] = {l_71097, col_71095, Value(Jmax(1.1, (((0.3 * num(get(P15_71090, NM(250), SITE(104262)))) * num(r_71093)) / 1.6)))}; invoke(t154880, NM(261), SITE(104263), t154881, uint32_t(3)); }); });
(void)({ const Value t154882 = get(K_71089, NM(154), SITE(104264)); invoke(t154882, NM(174), SITE(104265), nullptr, uint32_t(0)); });
(void)({ const Value t154883 = get(K_71089, NM(154), SITE(104266)); ({ const Value t154884[] = {({ const Value t154885 = P15_71090; ({ const Value t154886[] = {x_71091}; invoke(t154885, NM(108), SITE(104267), t154886, uint32_t(1)); }); }), ({ const Value t154887 = P15_71090; ({ const Value t154888[] = {y_71092}; invoke(t154887, NM(256), SITE(104268), t154888, uint32_t(1)); }); }), Value(({ double t154889 = (num(r_71093) * 0.72); (t154889 * num(get(P15_71090, NM(250), SITE(104269)))); })), Value(({ double t154890 = (num(r_71093) * 0.76); (t154890 * num(get(P15_71090, NM(250), SITE(104270)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t154883, NM(175), SITE(104271), t154884, uint32_t(7)); }); });
(void)({ const Value t154891 = get(K_71089, NM(154), SITE(104272)); invoke(t154891, NM(178), SITE(104273), nullptr, uint32_t(0)); });
return undefined;
}
// kopje 73496
Value w11504(const Call& c) { Globals& G = *now_; (void)c;     Value K_71150 = c[0]; Value i_71151 = c[1]; Value T5_71152 = c[2]; 
if (!truthy(({ const Value t154987[] = {K_71150, i_71151, Value((-40.0)), Value(40.0)}; call(G.wide2_2373, undefined, t154987, uint32_t(4)); }))) {
return undefined;
}
Value P15_71153 = ({ const Value t154988[] = {K_71150, i_71151, T5_71152}; call(G.at6_2372, undefined, t154988, uint32_t(3)); }); double k_71154 = (1.0 + (0.8 * num(({ const Value t154989 = T5_71152; ({ const Value t154990[] = {Value(1.0)}; invoke(t154989, NM(152), SITE(104337), t154990, uint32_t(1)); }); })))); Value l_71155 = Value(array());
{ double e_71157 = 0.0;
for (; (e_71157 < 13.0); (e_71157 = (e_71157 + 1.0))) {
{
double u_71158 = ((num(({ const Value t154992 = T5_71152; ({ const Value t154993[] = {Value((10.0 + e_71157))}; invoke(t154992, NM(152), SITE(104338), t154993, uint32_t(1)); }); })) * 2.0) - 1.0); double y_71159 = (((1.0 - std::fabs(u_71158)) * 13.0) * num(({ const Value t154994 = T5_71152; ({ const Value t154995[] = {Value((30.0 + e_71157))}; invoke(t154994, NM(152), SITE(104339), t154995, uint32_t(1)); }); })));
(void)({ const Value t154996 = l_71155; ({ const Value t154997[] = {listed({Value(((u_71158 * 17.0) * k_71154)), Value(y_71159), Value((((2.4 + (3.6 * num(({ const Value t154998 = T5_71152; ({ const Value t154999[] = {Value((50.0 + e_71157))}; invoke(t154998, NM(152), SITE(104340), t154999, uint32_t(1)); }); })))) * k_71154) * (1.0 - (0.3 * std::fabs(u_71158)))))})}; invoke(t154996, NM(2), SITE(104341), t154997, uint32_t(1)); }); });
}
} }
(void)({ const Value t155000 = l_71155; ({ const Value t155001[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_71154))}), listed({Value(((-6.0) * k_71154)), Value(1.6), Value((4.6 * k_71154))}), listed({Value((7.0 * k_71154)), Value(1.8), Value((5.0 * k_71154))}), listed({Value((0.9 * k_71154)), Value((7.6 * k_71154)), Value((3.4 * k_71154)), Value(0.9)})}; invoke(t155000, NM(2), SITE(104342), t155001, uint32_t(4)); }); });
double top3_71156 = num(({ const Value t155002 = global(NM(14), SITE(104343)); ({ Arr* t155003 = array(1); spread(t155003, ({ const Value t155004 = l_71155; ({ const Value t155005[] = {Value(function(w11505, "", 1, {Value(k_71154)}, 2))}; invoke(t155004, NM(16), SITE(104344), t155005, uint32_t(1)); }); })); const Value t155003r = invoke(t155002, NM(303), SITE(104345), t155003->a, uint32_t(t155003->n)); keep(t155003); t155003r; }); }));
(void)({ const Value t155006 = l_71155; ({ const Value t155007[] = {listed({Value(k_71154), Value((top3_71156 + (2.0 * k_71154))), Value((2.4 * k_71154)), Value(0.95)})}; invoke(t155006, NM(2), SITE(104346), t155007, uint32_t(1)); }); });
(void)({ const Value t155008 = l_71155; ({ const Value t155009[] = {Value(function(w11506, "", 2, {}, 2))}; invoke(t155008, NM(67), SITE(104347), t155009, uint32_t(1)); }); });
(void)({ const Value t155010[] = {K_71150, P15_71153, get(T5_71152, NM(255), SITE(104348)), l_71155, get(i_71151, NM(131), SITE(104349))}; call(G.rocks2_2377, undefined, t155010, uint32_t(5)); });
(void)({ double t155011 = (num(get(i_71151, NM(77), SITE(104350))) - (9.0 * k_71154)); double t155012 = (num(get(i_71151, NM(133), SITE(104351))) - 2.0); Value t155013 = get(i_71151, NM(131), SITE(104352)); f2711(K_71150, TX(8064), Value(t155011), Value(t155012), Value(8.0), t155013, get(T5_71152, NM(255), SITE(104353)), undefined, undefined); });
(void)({ Value t155014 = add(get(i_71151, NM(77), SITE(104354)), Value((13.0 * k_71154))); double t155015 = (num(get(i_71151, NM(133), SITE(104355))) - 3.0); Value t155016 = get(i_71151, NM(131), SITE(104356)); f2711(K_71150, TX(8065), t155014, Value(t155015), Value(3.0), t155016, get(T5_71152, NM(255), SITE(104357)), undefined, undefined); });
if (less(({ const Value t155017 = T5_71152; ({ const Value t155018[] = {Value(4.0)}; invoke(t155017, NM(152), SITE(104358), t155018, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t155019[] = {K_71150, ({ const Value t155020[] = {K_71150, get(i_71151, NM(131), SITE(104359)), Value(0.0)}; call(G.day10_2335, undefined, t155020, uint32_t(3)); }), Value(function(w11507, "", 0, {K_71150, i_71151, P15_71153, Value(top3_71156), Value(k_71154)}, 2))}; call(G.show_2337, undefined, t155019, uint32_t(3)); });
}
return undefined;
}
// herd 73585
Value f11517(Value l_71215, Value T5_71210, Value K_71208, Value i_71209) { 
return ({ const Value t155195 = l_71215; ({ const Value t155196[] = {Value(function(w11518, "", 2, {T5_71210, K_71208, i_71209}, 2))}; invoke(t155195, NM(21), SITE(104475), t155196, uint32_t(1)); }); });
}
// shipwreck 74146
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value K_71566 = c[0]; Value i_71567 = c[1]; Value T03_71568 = c[2]; 
if (!truthy(({ const Value t156421[] = {K_71566, i_71567, Value((-46.0)), Value(46.0)}; call(G.wide2_2373, undefined, t156421, uint32_t(4)); }))) {
return undefined;
}
Value T5_71569 = ({ const Value t156422[] = {K_71566, i_71567, T03_71568, Value(12.0)}; call(G.shoreline_2384, undefined, t156422, uint32_t(4)); }); Value y_71570 = ({ Value t156425 = ({ const Value t156423 = K_71566; ({ const Value t156424[] = {Value((-0.4)), get(T5_71569, NM(133), SITE(105324))}; invoke(t156423, NM(312), SITE(105325), t156424, uint32_t(2)); }); }); add(t156425, Value((0.6 * std::sin(num(get(K_71566, NM(148), SITE(105326))))))); }); Value P15_71571 = ({ const Value t156426[] = {K_71566, get(T5_71569, NM(108), SITE(105327)), y_71570, get(T5_71569, NM(250), SITE(105328)), get(T5_71569, NM(48), SITE(105329))}; call(G.pen4_2081, undefined, t156426, uint32_t(5)); }); Value rust2_71572 = ({ const Value t156427 = T5_71569; ({ const Value t156428[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t156427, NM(255), SITE(105330), t156428, uint32_t(1)); }); }); Value dark5_71573 = ({ const Value t156429 = T5_71569; ({ const Value t156430[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t156429, NM(255), SITE(105331), t156430, uint32_t(1)); }); });
(void)({ const Value t156431 = P15_71571; ({ const Value t156432[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_71572}; invoke(t156431, NM(260), SITE(105332), t156432, uint32_t(2)); }); });
(void)({ const Value t156433 = P15_71571; ({ const Value t156434[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t156435 = T5_71569; ({ const Value t156436[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t156435, NM(255), SITE(105333), t156436, uint32_t(1)); }); })}; invoke(t156433, NM(260), SITE(105334), t156434, uint32_t(2)); }); });
(void)({ const Value t156437 = P15_71571; ({ const Value t156438[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T5_71569, NM(48), SITE(105335)), Value(1.0)}; invoke(t156437, NM(261), SITE(105336), t156438, uint32_t(3)); }); });
(void)({ const Value t156439 = P15_71571; ({ const Value t156440[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_71572}; invoke(t156439, NM(260), SITE(105337), t156440, uint32_t(2)); }); });
(void)({ const Value t156441 = P15_71571; ({ const Value t156442[] = {({ const Value t156443 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t156444[] = {Value(function(w11575, "", 1, {}, 2))}; invoke(t156443, NM(16), SITE(105338), t156444, uint32_t(1)); }); }), dark5_71573, Value(Jmax(1.0, (0.5 * num(get(P15_71571, NM(250), SITE(105339))))))}; invoke(t156441, NM(261), SITE(105340), t156442, uint32_t(3)); }); });
for (Walk t156445(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t156445.next();) { const Value t156446 = listOf(t156445.now()); Value a2_71575 = element(t156446, 0.0); Value b_71576 = element(t156446, 1.0); Value w_71577 = element(t156446, 2.0); Value h4_71578 = element(t156446, 3.0);
(void)({ const Value t156447 = P15_71571; ({ const Value t156448[] = {listed({listed({a2_71575, b_71576}), listed({add(a2_71575, Value(0.8)), add(b_71576, h4_71578)}), listed({add(a2_71575, w_71577), add(b_71576, Value((num(h4_71578) * 0.8)))}), listed({add(a2_71575, Value((num(w_71577) * 0.9))), Value((num(b_71576) - 0.4))})}), dark5_71573, Value(false)}; invoke(t156447, NM(260), SITE(105341), t156448, uint32_t(3)); }); });
}
{ double e_71579 = 0.0;
for (; (e_71579 < 8.0); (e_71579 = (e_71579 + 1.0))) {
{
const Value t156451 = listOf(({ Value t156450 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t156450, e_71579); })); Value a2_71580 = element(t156451, 0.0); Value b_71581 = element(t156451, 1.0);
(void)({ const Value t156452 = P15_71571; ({ const Value t156453[] = {a2_71580, add(b_71581, Value(0.35)), Value(0.32), ({ const Value t156454 = T5_71569; ({ const Value t156455[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t156454, NM(255), SITE(105342), t156455, uint32_t(1)); }); })}; invoke(t156452, NM(246), SITE(105343), t156453, uint32_t(4)); }); });
}
} }
(void)({ Value t156459 = get(K_71566, NM(154), SITE(105347)); ({ const Value t156458 = ({ const Value t156456 = K_71566; ({ const Value t156457[] = {G.WHITE11_2340, Value((0.55 * (0.35 + (0.65 * num(get(get(K_71566, NM(186), SITE(105344)), NM(278), SITE(105345)))))))}; invoke(t156456, NM(248), SITE(105346), t156457, uint32_t(2)); }); }); set(t156459, NM(173), t156458, SITE(105348)); t156458; }); });
(void)({ Value t156461 = get(K_71566, NM(154), SITE(105350)); ({ const double t156460 = Jmax(1.4, (0.5 * num(get(T5_71569, NM(250), SITE(105349))))); set(t156461, NM(177), Value(t156460), SITE(105351)); t156460; }); });
(void)({ const Value t156462 = get(K_71566, NM(154), SITE(105352)); invoke(t156462, NM(174), SITE(105353), nullptr, uint32_t(0)); });
{ double e_71582 = 0.0;
for (; (e_71582 <= 16.0); (e_71582 = (e_71582 + 1.0))) {
{
double a2_71583 = ((-38.0) + (e_71582 * 4.6));
(void)({ const Value t156464 = get(K_71566, NM(154), SITE(105354)); ({ const Value t156465[] = {({ const Value t156466 = P15_71571; ({ const Value t156467[] = {Value(a2_71583)}; invoke(t156466, NM(108), SITE(105355), t156467, uint32_t(1)); }); }), ({ const Value t156468 = P15_71571; ({ const Value t156469[] = {Value((0.5 + (0.7 * std::sin(({ double t156470 = (num(get(K_71566, NM(148), SITE(105356))) * 1.2); (t156470 + (e_71582 * 1.4)); })))))}; invoke(t156468, NM(256), SITE(105357), t156469, uint32_t(1)); }); })}; invoke(t156464, NM(180), SITE(105358), t156465, uint32_t(2)); }); });
}
} }
(void)({ const Value t156471 = get(K_71566, NM(154), SITE(105359)); invoke(t156471, NM(178), SITE(105360), nullptr, uint32_t(0)); });
return undefined;
}
// function 74908
Value w11632(const Call& c) { (void)c;   const Value P15_71785 = c.fn->held_()[0]; const Value S37_71784 = c.fn->held_()[1]; const Value mat5_71786 = c.fn->held_()[2];   

{ double e_71793 = 0.0;
for (; (e_71793 < 4.0); (e_71793 = (e_71793 + 1.0))) {
(void)({ double t157034 = ((-1.2) + (e_71793 * 0.8)); f11633(t157034, 1.2, 0.95, ((e_71793 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_71785, S37_71784, mat5_71786); });
} }
{ double e_71794 = 0.0;
for (; (e_71794 < 5.0); (e_71794 = (e_71794 + 1.0))) {
(void)({ double t157036 = ((-1.7) + (e_71794 * 0.82)); f11633(t157036, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_71794) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_71785, S37_71784, mat5_71786); });
} }
return undefined;
}
// fern 75739
Value w11747(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158165[] = {Value(5.0), ({ const Value t158166[] = {G.fern_2451}; call(G.mid3_2458, undefined, t158166, uint32_t(1)); })}; call(G.set7_2437, undefined, t158165, uint32_t(2)); });
}
// junk 76893
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value K_72675 = c[0]; Value i_72676 = c[1]; Value T5_72677 = c[2]; 
const Value t159384 = T5_72677; needObject(t159384); Value r_72678 = get(t159384, NM(152), SITE(107103)); const Value t159385 = K_72675; needObject(t159385); Value c2_72679 = get(t159385, NM(154), SITE(107104)); Value css12_72680 = get(t159385, NM(248), SITE(107105)); Value L3_72681 = get(t159385, NM(186), SITE(107106)); const Value t159389 = listOf(({ const Value t159386[] = {({ Value t159388 = get(K_72675, NM(148), SITE(107107)); add(t159388, Value((400.0 * num(({ const Value t159387[] = {Value(1.0)}; call(r_72678, undefined, t159387, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2227, undefined, t159386, uint32_t(4)); })); Value u_72682 = element(t159389, 0.0); Value off3_72683 = element(t159389, 1.0); Value turned3_72684 = element(t159389, 2.0); Value y_72685 = ({ const Value t159390 = K_72675; ({ const Value t159391[] = {Value(0.0), add(get(i_72676, NM(133), SITE(107108)), off3_72683)}; invoke(t159390, NM(312), SITE(107109), t159391, uint32_t(2)); }); }); Value x_72686 = ({ const Value t159392 = K_72675; ({ const Value t159393[] = {add(get(i_72676, NM(77), SITE(107110)), u_72682), add(get(i_72676, NM(133), SITE(107111)), off3_72683)}; invoke(t159392, NM(311), SITE(107112), t159393, uint32_t(2)); }); }); double m3_72687 = Jmax((({ Value t159395 = get(K_72675, NM(196), SITE(107113)); (num(t159395) / num(({ Value t159394 = add(get(i_72676, NM(133), SITE(107114)), off3_72683); add(t159394, get(K_72675, NM(300), SITE(107115))); }))); }) * 1.25), 0.5); Value P15_72688 = ({ const Value t159396[] = {K_72675, x_72686, y_72685, Value(m3_72687), get(T5_72677, NM(48), SITE(107116)), ({ const Value t159397[] = {turned3_72684, Value(0.3)}; call(G.broad_2229, undefined, t159397, uint32_t(2)); })}; call(G.pen5_2429, undefined, t159396, uint32_t(6)); });
(void)({ const double t159398 = 0.9; set(c2_72679, NM(177), Value(t159398), SITE(107117)); t159398; });
(void)({ const Value t159399[] = {K_72675, x_72686, y_72685, Value((27.0 * m3_72687)), Value((3.0 * m3_72687)), Value(0.3)}; call(G.mirrorOf_2481, undefined, t159399, uint32_t(6)); });
(void)({ const Value t159400 = P15_72688; ({ const Value t159401[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t159402 = T5_72677; ({ const Value t159403[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t159402, NM(255), SITE(107118), t159403, uint32_t(1)); }); })}; invoke(t159400, NM(501), SITE(107119), t159401, uint32_t(2)); }); });
(void)({ const Value t159404 = P15_72688; ({ const Value t159405[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t159406 = T5_72677; ({ const Value t159407[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t159406, NM(255), SITE(107120), t159407, uint32_t(1)); }); })}; invoke(t159404, NM(107), SITE(107121), t159405, uint32_t(5)); }); });
if ((m3_72687 > 0.8)) {
{ double e_72694 = 0.0;
for (; (e_72694 < 7.0); (e_72694 = (e_72694 + 1.0))) {
(void)({ const Value t159409 = P15_72688; ({ const Value t159410[] = {Value(((-8.4) + (e_72694 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t159411[] = {K_72675, ({ const Value t159412[] = {Value((10.0 + e_72694))}; call(r_72678, undefined, t159412, uint32_t(1)); })}; call(G.pane3_2428, undefined, t159411, uint32_t(2)); }), Value(false)}; invoke(t159409, NM(107), SITE(107122), t159410, uint32_t(6)); }); });
} }
}
(void)f11801((-7.0), 14.0, 6.5, P15_72688, T5_72677, m3_72687, css12_72680);
(void)f11801(0.6, 19.0, 8.6, P15_72688, T5_72677, m3_72687, css12_72680);
(void)f11801(8.8, 13.0, 6.0, P15_72688, T5_72677, m3_72687, css12_72680);
if (less(get(L3_72681, NM(218), SITE(107123)), Value(0.01), 1)) {
{
(void)({ const Value t159413[] = {K_72675, P15_72688, ({ const Value t159414 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t159415[] = {Value(function(w11803, "", 1, {}, 2))}; invoke(t159414, NM(16), SITE(107124), t159415, uint32_t(1)); }); }), G.WARM14_2420, Value(1.0), Value(1.4)}; call(G.lampRow_2484, undefined, t159413, uint32_t(6)); });
(void)({ const Value t159417 = ({ const Value t159416[] = {G.WARM14_2420, Value((0.2 * num(get(L3_72681, NM(218), SITE(107125)))))}; call(css12_72680, undefined, t159416, uint32_t(2)); }); set(c2_72679, NM(25), t159417, SITE(107126)); t159417; });
for (Walk t159418(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t159418.next();) { Value a2_72696 = t159418.now();
(void)({ const Value t159419 = c2_72679; ({ const Value t159420[] = {({ const Value t159421 = P15_72688; ({ const Value t159422[] = {a2_72696}; invoke(t159421, NM(108), SITE(107127), t159422, uint32_t(1)); }); }), add(y_72685, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t159419, NM(44), SITE(107128), t159420, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 77896
Value w11868(const Call& c) { (void)c;     Value y_73300 = c[0]; 
return listed({listed({Value(2.1), y_73300}), listed({Value(6.0), y_73300})});
}
// roll 79872
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74276 = c[0]; Value k_74277 = c[1]; Value X_74278 = c[2]; Value z_74279 = c[3]; 
return Value(({ double t164024 = ({ double t164022 = (num(({ const Value t164020[] = {sd_74276, k_74277, Value((num(X_74278) / ((num(z_74279) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t164020, uint32_t(3)); })) * 0.6); (t164022 + (num(({ const Value t164021[] = {sd_74276, add(k_74277, Value(40.0)), Value((num(X_74278) / ((num(z_74279) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t164021, uint32_t(3)); })) * 0.28)); }); (t164024 + (num(({ const Value t164023[] = {sd_74276, add(k_74277, Value(80.0)), Value((num(X_74278) / ((num(z_74279) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t164023, uint32_t(3)); })) * 0.12)); }));
}
// ropebridge 80524
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_74497 = c[0]; Value i_74498 = c[1]; Value T5_74499 = c[2]; 
Value P15_74500 = ({ const Value t164525[] = {K_74497, T5_74499, ({ const Value t164526[] = {T5_74499}; call(G.flip_2545, undefined, t164526, uint32_t(1)); })}; call(G.P02_2542, undefined, t164525, uint32_t(3)); }); Value st4_74501 = ({ const Value t164527 = T5_74499; ({ const Value t164528[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t164527, NM(255), SITE(110325), t164528, uint32_t(1)); }); });
(void)({ const Value t164529 = P15_74500; ({ const Value t164530[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_74501}; invoke(t164529, NM(107), SITE(110326), t164530, uint32_t(5)); }); });
{ double e_74502 = (-4.0);
for (; (e_74502 < 5.0); (e_74502 = (e_74502 + 1.0))) {
(void)({ const Value t164532 = P15_74500; ({ const Value t164533[] = {Value(((e_74502 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_74501}; invoke(t164532, NM(107), SITE(110327), t164533, uint32_t(5)); }); });
} }
(void)({ const Value t164534 = P15_74500; ({ const Value t164535[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_74501}; invoke(t164534, NM(260), SITE(110328), t164535, uint32_t(2)); }); });
(void)({ const Value t164536 = P15_74500; ({ const Value t164537[] = {({ const Value t164540 = ({ const Value t164538 = global(NM(169), SITE(110329)); ({ const Value t164539[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12036, "", 2, {}, 2))}; invoke(t164538, NM(125), SITE(110330), t164539, uint32_t(2)); }); }); ({ const Value t164541[] = {({ const Value t164542 = global(NM(169), SITE(110331)); ({ const Value t164543[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12037, "", 2, {}, 2))}; invoke(t164542, NM(125), SITE(110332), t164543, uint32_t(2)); }); })}; invoke(t164540, NM(402), SITE(110333), t164541, uint32_t(1)); }); }), ({ const Value t164544 = T5_74499; ({ const Value t164545[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t164544, NM(255), SITE(110334), t164545, uint32_t(1)); }); }), Value(1.0)}; invoke(t164536, NM(261), SITE(110335), t164537, uint32_t(3)); }); });
if (less(get(get(K_74497, NM(186), SITE(110336)), NM(218), SITE(110337)), Value(0.01), 1)) {
(void)({ const Value t164546[] = {K_74497, P15_74500, ({ Arr* t164547 = array(2); t164547->push(listed({Value(0.0), Value(46.0)})); spread(t164547, ({ const Value t164548 = global(NM(169), SITE(110338)); ({ const Value t164549[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12038, "", 2, {}, 2))}; invoke(t164548, NM(125), SITE(110339), t164549, uint32_t(2)); }); })); Value{t164547}; }), G.WARM16_2538, Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t164546, uint32_t(6)); });
}
return undefined;
}
// species 81502
Value w12149(const Call& c) { (void)c;     Value r_75210 = c[0]; Value d_75211 = c[1]; 
return (less(r_75210, Value(0.3), 0) ? listed({TX(77), Value(5.0), Value(10.0)}) : (less(r_75210, Value(0.5), 0) ? listed({TX(2079), Value(3.0), Value(6.5)}) : (less(r_75210, Value(0.56), 0) ? listed({TX(8068), Value(6.0), Value(11.0)}) : (less(r_75210, Value((0.6 + (num(d_75211) * 0.02))), 0) ? listed({TX(8201), Value(6.0), Value(10.0)}) : (less(r_75210, Value(0.84), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : listed({TX(8202), Value(1.6), Value(3.6)}))))));
}
// species 82020
Value w12167(const Call& c) { (void)c;     Value r_75229 = c[0]; 
return (less(r_75229, Value(0.36), 0) ? listed({TX(8064), Value(7.0), Value(13.0)}) : (less(r_75229, Value(0.6), 0) ? listed({TX(8075), Value(12.0), Value(22.0)}) : (less(r_75229, Value(0.72), 0) ? listed({TX(8208), Value(1.0), Value(2.2)}) : (less(r_75229, Value(0.9), 0) ? listed({TX(92), Value(1.0), Value(2.4)}) : listed({TX(8065), Value(1.2), Value(2.4)})))));
}
// cane 82741
Value w12205(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75312 = c[0]; 
const Value t166703 = S37_75312; needObject(t166703); Value P15_75313 = get(t166703, NM(663), SITE(111599)); Value mat5_75314 = get(t166703, NM(255), SITE(111600)); Value K_75315 = get(t166703, NM(1016), SITE(111601));
(void)({ const Value t166704[] = {S37_75312, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2613, undefined, t166704, uint32_t(4)); });
(void)({ const Value t166705 = P15_75313; ({ const Value t166706[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t166707[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_75314, undefined, t166707, uint32_t(1)); })}; invoke(t166705, NM(107), SITE(111602), t166706, uint32_t(5)); }); });
(void)({ const Value t166708 = P15_75313; ({ const Value t166709[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t166710[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_75314, undefined, t166710, uint32_t(1)); })}; invoke(t166708, NM(246), SITE(111603), t166709, uint32_t(4)); }); });
(void)({ const Value t166711 = P15_75313; ({ const Value t166712[] = {({ const Value t166713 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t166714[] = {Value(function(w12206, "", 1, {K_75315, S37_75312}, 2))}; invoke(t166713, NM(16), SITE(111604), t166714, uint32_t(1)); }); }), get(S37_75312, NM(254), SITE(111605)), Value(1.0)}; invoke(t166711, NM(261), SITE(111606), t166712, uint32_t(3)); }); });
(void)({ const Value t166715 = S37_75312; ({ const Value t166716[] = {Value(function(w12207, "", 0, {P15_75313, S37_75312, mat5_75314}, 2))}; invoke(t166715, NM(1064), SITE(111607), t166716, uint32_t(1)); }); });
(void)({ const Value t166717[] = {S37_75312, Value(0.1), ({ const Value t166718 = S37_75312; ({ const Value t166719[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t166718, NM(946), SITE(111608), t166719, uint32_t(2)); }); }), made(SHAPE(240), {Value(2.6)})}; call(G.sunshade_6628, undefined, t166717, uint32_t(4)); });
(void)({ const Value t166720[] = {S37_75312, listed({Value(0.5)})}; call(G.buyers2_2611, undefined, t166720, uint32_t(2)); });
return undefined;
}
// P03 82971
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value K_75431 = c[0]; Value T5_75432 = c[1]; Value i_75433 = c[2]; 
(void)({ const double t167020 = 0.9; set(get(K_75431, NM(154), SITE(111792)), NM(177), Value(t167020), SITE(111793)); t167020; });
return ({ const Value t167021[] = {K_75431, get(T5_75432, NM(108), SITE(111794)), add(({ const Value t167022 = K_75431; ({ const Value t167023[] = {({ const Value t167024 = get(K_75431, NM(144), SITE(111795)); ({ const Value t167025[] = {get(i_75433, NM(77), SITE(111796))}; invoke(t167024, NM(40), SITE(111797), t167025, uint32_t(1)); }); }), get(i_75433, NM(133), SITE(111798))}; invoke(t167022, NM(312), SITE(111799), t167023, uint32_t(2)); }); }), Value(1.0)), get(T5_75432, NM(250), SITE(111800)), get(T5_75432, NM(48), SITE(111801))}; call(G.pen5_2429, undefined, t167021, uint32_t(5)); });
}
// species 83754
Value w12302(const Call& c) { (void)c;     Value r_75617 = c[0]; 
return (less(r_75617, Value(0.6), 0) ? listed({TX(8315), Value(14.0), Value(28.0)}) : (less(r_75617, Value(0.8), 0) ? listed({TX(8316), Value(10.0), Value(18.0)}) : listed({TX(8317), Value(6.0), Value(12.0)})));
}
// walk2 84010
Value w12321(const Call& c) { (void)c;     Value K_75671 = c[0]; Value x_75672 = c[1]; Value z_75673 = c[2]; Value seed2_75674 = c[3]; Value dir_75675 = c[4]; Value u_75676 = c[5]; Value t167461 = c[6]; if (t167461.undef()) t167461 = Value(object()); Value o_75677 = t167461; 
return ({ const Value t167462 = K_75671; ({ const Value t167463[] = {add(x_75672, Value((num(dir_75675) * num(u_75676)))), z_75673, ({ Obj* t167464 = object(4); copyInto(t167464, ({ const Value t167465 = K_75671; ({ const Value t167466[] = {seed2_75674}; invoke(t167465, NM(368), SITE(112037), t167466, uint32_t(1)); }); })); t167464->put(NM(139), dir_75675); t167464->put(NM(136), Value((num(add(Value((num(get(K_75671, NM(148), SITE(112038))) * 1.15)), seed2_75674)) * 4.6))); copyInto(t167464, o_75677); Value{t167464}; })}; invoke(t167462, NM(151), SITE(112039), t167463, uint32_t(3)); }); });
}
// parrothead 85632
Value w12445(const Call& c) { Globals& G = *now_; (void)c;     Value K_76602 = c[0]; Value q2_76603 = c[1]; Value T5_76604 = c[2]; 
Value P15_76605 = ({ const Value t170238[] = {K_76602, T5_76604}; call(G.small6_2674, undefined, t170238, uint32_t(2)); }); Value s2_76606 = get(q2_76603, NM(135), SITE(113651)); const Value t170239 = listOf(listed({Value(0.0), Value(0.0)})); Value x_76607 = element(t170239, 0.0); Value y_76608 = element(t170239, 1.0);
(void)({ x_76607; undefined; });
(void)({ y_76608; undefined; });
(void)({ const Value t170240[] = {K_76602, P15_76605, Value(1.4), Value(2.4), ({ const Value t170241 = T5_76604; ({ const Value t170242[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t170241, NM(176), SITE(113652), t170242, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2710, undefined, t170240, uint32_t(6)); });
(void)({ const Value t170243 = K_76602; ({ const Value t170244[] = {get(q2_76603, NM(77), SITE(113653)), get(q2_76603, NM(133), SITE(113654)), ({ Obj* t170245 = object(6); copyInto(t170245, ({ const Value t170246 = K_76602; ({ const Value t170247[] = {s2_76606}; invoke(t170246, NM(368), SITE(113655), t170247, uint32_t(1)); }); })); t170245->put(NM(138), TX(921)); t170245->put(NM(57), TX(664)); t170245->put(NM(86), TX(8406)); t170245->put(NM(98), Value(2.0)); t170245->put(NM(99), TX(8196)); Value{t170245}; })}; invoke(t170243, NM(151), SITE(113656), t170244, uint32_t(3)); }); });
(void)({ const Value t170248 = P15_76605; ({ const Value t170249[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t170250 = T5_76604; ({ const Value t170251[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t170250, NM(176), SITE(113657), t170251, uint32_t(1)); }); })}; invoke(t170248, NM(107), SITE(113658), t170249, uint32_t(5)); }); });
double a2_76609 = (-0.3); double h4_76610 = 1.2;
(void)({ const Value t170252 = P15_76605; ({ const Value t170253[] = {listed({listed({Value((a2_76609 - 0.1)), Value(h4_76610)}), listed({Value((a2_76609 - 0.34)), Value((h4_76610 - 0.34))}), listed({Value(a2_76609), Value((h4_76610 + 0.06))}), listed({Value((a2_76609 + 0.06)), Value((h4_76610 + 0.26))}), listed({Value((a2_76609 + 0.16)), Value((h4_76610 + 0.16))}), listed({Value((a2_76609 + 0.08)), Value((h4_76610 - 0.02))})}), ({ const Value t170254 = T5_76604; ({ const Value t170255[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t170254, NM(176), SITE(113659), t170255, uint32_t(1)); }); })}; invoke(t170252, NM(260), SITE(113660), t170253, uint32_t(2)); }); });
(void)({ const Value t170256 = P15_76605; ({ const Value t170257[] = {listed({listed({Value((a2_76609 - 0.14)), Value((h4_76610 - 0.02))}), listed({Value((a2_76609 - 0.4)), Value((h4_76610 - 0.4))}), listed({Value((a2_76609 - 0.02)), Value(h4_76610)})}), ({ const Value t170258 = T5_76604; ({ const Value t170259[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t170258, NM(176), SITE(113661), t170259, uint32_t(1)); }); }), Value(false)}; invoke(t170256, NM(260), SITE(113662), t170257, uint32_t(3)); }); });
return undefined;
}
// doyOf2 86391
Value w12510(const Call& c) { (void)c;     Value K_76965 = c[0]; 
return Value(Jmod(num(({ Value t171350 = get(get(K_76965, NM(144), SITE(114435)), NM(366), SITE(114436)); add(t171350, Value((num(get(get(K_76965, NM(146), SITE(114437)), NM(147), SITE(114438))) / 24.0))); })), 365.0));
}
// levOf 86504
Value w12533(const Call& c) { (void)c;     Value K_77094 = c[0]; Value X_77095 = c[1]; 
return ({ Value t171553 = ({ const Value t171550 = ({ const Value t171549 = ({ Value t171542; t171542 = ({ const Value t171544 = get(({ Value t171543 = get(K_77094, NM(389), SITE(114510)); element(t171543, get(K_77094, NM(390), SITE(114511))); }), NM(437), SITE(114512)); if (t171544.none()) goto L171541; get(t171544, NM(438), SITE(114513)); }); L171541: t171542; }); truthy(t171549) ? t171549 : ({ Value t171546; t171546 = ({ const Value t171548 = get(({ Value t171547 = get(K_77094, NM(389), SITE(114514)); element(t171547, get(K_77094, NM(392), SITE(114515))); }), NM(437), SITE(114516)); if (t171548.none()) goto L171545; get(t171548, NM(438), SITE(114517)); }); L171545: t171546; }); }); truthy(t171550) ? t171550 : Value(0.0); }); add(t171553, Value(Jmax(0.0, (num(({ const Value t171551 = get(K_77094, NM(144), SITE(114518)); ({ const Value t171552[] = {X_77095}; invoke(t171551, NM(40), SITE(114519), t171552, uint32_t(1)); }); })) - 5.5)))); });
}
// function 88084
Value w12642(const Call& c) { (void)c;     Value x_77870 = c[0]; 
return f12640(listed({listed({x_77870, Value(0.4)}), listed({x_77870, Value(13.0)})}));
}
// function 88214
Value w12654(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_77947 = c.fn->held_()[0]; const double dir_77952 = num(c.fn->held_()[1]); const Value u_77950 = c.fn->held_()[2]; const Value K_77946 = c.fn->held_()[3]; const Value T5_77948 = c.fn->held_()[4]; const Value f3_77949 = c.fn->held_()[5];   
{ double e_77953 = 0.0;
for (; (e_77953 < 2.0); (e_77953 = (e_77953 + 1.0))) {
{
Value X_77954 = ({ Value t174361 = get(q2_77947, NM(77), SITE(116012)); add(t174361, Value((dir_77952 * (num(u_77950) - (e_77953 * 7.0))))); }); Value P15_77955 = ({ const Value t174362[] = {K_77946, T5_77948, X_77954, Value(({ Value t174363 = add(get(q2_77947, NM(133), SITE(116013)), Value(2.0)); (num(t174363) - (e_77953 * 2.0)); })), Value(dir_77952)}; call(G.afloat3_2782, undefined, t174362, uint32_t(5)); }); double s2_77956 = std::sin(({ double t174364 = (num(get(K_77946, NM(148), SITE(116014))) * 2.0); (t174364 + e_77953); }));
(void)({ const Value t174365 = P15_77955; ({ const Value t174366[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t174367[] = {(truthy(e_77953) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_77949, undefined, t174367, uint32_t(1)); })}; invoke(t174365, NM(501), SITE(116015), t174366, uint32_t(2)); }); });
for (Walk t174368(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t174368.next();) { const Value t174369 = listOf(t174368.now()); Value x_77957 = element(t174369, 0.0); Value k_77958 = element(t174369, 1.0);
{
(void)({ const Value t174370[] = {K_77946, P15_77955, x_77957, Value(0.2), ({ const Value t174371[] = {({ Value t174373 = G.SHADE_2669; element(t174373, Jmod(double(i32(num(add(({ Value t174372 = get(q2_77947, NM(135), SITE(116016)); add(t174372, Value((e_77953 * 2.0))); }), k_77958))) & i32(1023.0)), 6.0)); })}; call(f3_77949, undefined, t174371, uint32_t(1)); }), ({ const Value t174374[] = {(truthy(k_77958) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_77949, undefined, t174374, uint32_t(1)); })}; call(G.body_2747, undefined, t174370, uint32_t(6)); });
(void)({ const Value t174375 = P15_77955; ({ const Value t174376[] = {listed({listed({listed({add(add(x_77957, Value(0.5)), Value((0.2 * s2_77956))), Value(1.3)}), listed({Value((num(add(x_77957, Value(0.2))) - (0.2 * s2_77956))), Value((-0.1))})})}), ({ const Value t174377[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_77949, undefined, t174377, uint32_t(1)); }), Value(1.3)}; invoke(t174375, NM(261), SITE(116017), t174376, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 90117
Value w12809(const Call& c) { Globals& G = *now_; (void)c;   const double free4_78481 = num(c.fn->held_()[0]); const Value sum5_78482 = c.fn->held_()[1]; const Value halls_78483 = c.fn->held_()[2]; const Value c2_78470 = c.fn->held_()[3]; Box* x_78484 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_78473 = c.fn->held_()[5];  Value kind3_78492 = c[0]; Value i_78493 = c[1]; 
double len2_78494 = ((free4_78481 * num(get(element(G.HALL_2854, kind3_78492), NM(60), SITE(116752)))) / num(sum5_78482)); Value H6_78495 = element(G.HALL_2854, kind3_78492);
(void)({ const Value t175544 = halls_78483; ({ const Value t175545[] = {made(SHAPE(1882), {({ Value t175546 = get(c2_78470, NM(123), SITE(116753)); add(t175546, x_78484->v); }), add(({ Value t175547 = get(c2_78470, NM(123), SITE(116754)); add(t175547, x_78484->v); }), Value(len2_78494)), kind3_78492, Value(({ Value t175550 = get(H6_78495, NM(444), SITE(116755)); (num(t175550) * num(({ const Value t175548[] = {Value(0.88), Value(1.14), ({ const Value t175549[] = {seed2_78473, Value(7001.0), get(c2_78470, NM(49), SITE(116756)), i_78493}; call(G.hash_228, undefined, t175549, uint32_t(4)); })}; call(G.mix3_225, undefined, t175548, uint32_t(3)); }))); })), get(H6_78495, NM(153), SITE(116757)), Value(std::floor((1000000.0 * num(({ const Value t175551[] = {seed2_78473, Value(7002.0), get(c2_78470, NM(49), SITE(116758)), i_78493}; call(G.hash_228, undefined, t175551, uint32_t(4)); })))))})}; invoke(t175544, NM(2), SITE(116759), t175545, uint32_t(1)); }); });
(void)(x_78484->v = ({ Value t175552 = x_78484->v; add(t175552, Value((len2_78494 + G.WALL3_2853))); }));
return undefined;
}
// function 90125
Value w12810(const Call& c) { (void)c;     Value q2_78496 = c[0]; 
return Value(equal(get(q2_78496, NM(56), SITE(116760)), TX(178)));
}
// terrace 90466
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78701 = c[0]; Value w_78702 = c[1]; Value h4_78703 = c[2]; Value sd_78704 = c[3]; 
Value st4_78706 = ({ Value t175912 = G.STONE3_2884; element(t175912, Jmod(num(add(sd_78704, Value(2.0))), 5.0)); }); double n3_78707 = Jmax(3.0, Jround((num(h4_78703) / 9.0))); double side7_78708 = (less(f12856(1.0, sd_78704), Value(0.33), 0) ? 0.0 : (less(f12856(1.0, sd_78704), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_78710 = 0.0;
for (; (i_78710 < n3_78707); (i_78710 = (i_78710 + 1.0))) {
{
double u_78711 = (i_78710 / n3_78707); double W9_78712 = (num(w_78702) * (1.0 - (0.74 * Jpow(u_78711, 1.1)))); double x_78713 = ((side7_78708 * (num(w_78702) - W9_78712)) * 0.42); double y_78714 = (num(h4_78703) * u_78711); double hh_78715 = (num(h4_78703) / n3_78707);
(void)({ const Value t175914 = B13_78701; ({ const Value t175915[] = {Value((x_78713 - (W9_78712 / 2.0))), Value(y_78714), Value(W9_78712), Value(hh_78715), (truthy(double(i32(i_78710) & i32(1.0))) ? ({ const Value t175916[] = {st4_78706, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2876, undefined, t175916, uint32_t(3)); }) : st4_78706), Value(0.26)}; invoke(t175914, NM(107), SITE(116993), t175915, uint32_t(6)); }); });
(void)({ const Value t175917 = B13_78701; ({ const Value t175918[] = {Value(((x_78713 - (W9_78712 / 2.0)) + 1.0)), Value(((x_78713 + (W9_78712 / 2.0)) - 1.0)), Value((y_78714 + 0.6)), Value(((y_78714 + hh_78715) - 0.4)), Value(3.0), Value((hh_78715 / Jmax(1.0, Jround((hh_78715 / 3.6))))), Value(0.74), Value(0.56), add(sd_78704, Value((i_78710 * 7.0))), Value(0.6)}; invoke(t175917, NM(1630), SITE(116994), t175918, uint32_t(10)); }); });
(void)({ const Value t175919 = B13_78701; ({ const Value t175920[] = {Value((x_78713 - (W9_78712 / 2.0))), Value(((y_78714 + hh_78715) - 0.2)), Value(W9_78712), Value(1.5), add(sd_78704, Value(i_78710)), Value(0.8)}; invoke(t175919, NM(71), SITE(116995), t175920, uint32_t(6)); }); });
}
} }
return undefined;
}
// tiles2 90737
Value w12891(const Call& c) { (void)c;     Value B13_78924 = c[0]; Value l_78925 = c[1]; Value q2_78926 = c[2]; 
(void)({ const Value t176313 = B13_78924; ({ const Value t176314[] = {l_78925, q2_78926, Value(0.5)}; invoke(t176313, NM(260), SITE(117152), t176314, uint32_t(3)); }); });
const Value t176315 = B13_78924; needObject(t176315); Value c2_78927 = get(t176315, NM(154), SITE(117153)); Value xs_78928 = ({ const Value t176316 = l_78925; ({ const Value t176317[] = {Value(function(w12892, "", 1, {}, 2))}; invoke(t176316, NM(16), SITE(117154), t176317, uint32_t(1)); }); }); Value ys_78929 = ({ const Value t176318 = l_78925; ({ const Value t176319[] = {Value(function(w12893, "", 1, {}, 2))}; invoke(t176318, NM(16), SITE(117155), t176319, uint32_t(1)); }); }); double x02_78930 = num(({ const Value t176320 = global(NM(14), SITE(117156)); ({ Arr* t176321 = array(1); spread(t176321, xs_78928); const Value t176321r = invoke(t176320, NM(302), SITE(117157), t176321->a, uint32_t(t176321->n)); keep(t176321); t176321r; }); })); double x12_78931 = num(({ const Value t176322 = global(NM(14), SITE(117158)); ({ Arr* t176323 = array(1); spread(t176323, xs_78928); const Value t176323r = invoke(t176322, NM(303), SITE(117159), t176323->a, uint32_t(t176323->n)); keep(t176323); t176323r; }); })); double y02_78932 = num(({ const Value t176324 = global(NM(14), SITE(117160)); ({ Arr* t176325 = array(1); spread(t176325, ys_78929); const Value t176325r = invoke(t176324, NM(302), SITE(117161), t176325->a, uint32_t(t176325->n)); keep(t176325); t176325r; }); })); double y12_78933 = num(({ const Value t176326 = global(NM(14), SITE(117162)); ({ Arr* t176327 = array(1); spread(t176327, ys_78929); const Value t176327r = invoke(t176326, NM(303), SITE(117163), t176327->a, uint32_t(t176327->n)); keep(t176327); t176327r; }); }));
(void)({ const Value t176328 = c2_78927; invoke(t176328, NM(31), SITE(117164), nullptr, uint32_t(0)); });
(void)({ const Value t176329 = B13_78924; ({ const Value t176330[] = {l_78925}; invoke(t176329, NM(259), SITE(117165), t176330, uint32_t(1)); }); });
(void)({ const Value t176331 = c2_78927; invoke(t176331, NM(179), SITE(117166), nullptr, uint32_t(0)); });
(void)({ const Value t176332 = c2_78927; invoke(t176332, NM(305), SITE(117167), nullptr, uint32_t(0)); });
{ double y_78936 = (y02_78932 + 0.34);
for (; (y_78936 < y12_78933); (void)(y_78936 = (y_78936 + 0.34))) {
(void)({ const Value t176334 = B13_78924; ({ const Value t176335[] = {listed({listed({Value(x02_78930), Value(y_78936)}), listed({Value(x12_78931), Value(y_78936)})}), null, Value(0.0), Value(0.22)}; invoke(t176334, NM(48), SITE(117168), t176335, uint32_t(4)); }); });
} }
(void)({ const Value t176336 = c2_78927; invoke(t176336, NM(38), SITE(117169), nullptr, uint32_t(0)); });
return undefined;
}
// function 94440
Value w13116(const Call& c) { Globals& G = *now_; (void)c;   const Value k_79760 = c.fn->held_()[0]; const double wm_79762 = num(c.fn->held_()[1]); const double hm_79761 = num(c.fn->held_()[2]); Box* e_79755 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_79763 = c[0]; 
return ({ const Value t178188 = G.TOWER2_2894; const Value t178189 = element(t178188, k_79760); ({ const Value t178190[] = {B13_79763, Value(wm_79762), Value(hm_79761), Value((11.0 + Jmod(num(e_79755->v), 5.0)))}; call(t178189, t178188, t178190, uint32_t(4)); }); });
}
// glowAt 95176
Value w13165(const Call& c) { (void)c;     Value K_80132 = c[0]; Value X_80133 = c[1]; Value Y_80134 = c[2]; Value r_80135 = c[3]; Value q2_80136 = c[4]; Value a2_80137 = c[5]; 
const Value t179425 = K_80132; needObject(t179425); Value c2_80138 = get(t179425, NM(154), SITE(118933)); Value g_80139 = ({ const Value t179426 = c2_80138; ({ const Value t179427[] = {X_80133, Y_80134, Value(0.0), X_80133, Y_80134, r_80135}; invoke(t179426, NM(42), SITE(118934), t179427, uint32_t(6)); }); });
(void)({ const Value t179428 = g_80139; ({ const Value t179429[] = {Value(0.0), ({ const Value t179430 = K_80132; ({ const Value t179431[] = {q2_80136, a2_80137}; invoke(t179430, NM(248), SITE(118935), t179431, uint32_t(2)); }); })}; invoke(t179428, NM(43), SITE(118936), t179429, uint32_t(2)); }); });
(void)({ const Value t179432 = g_80139; ({ const Value t179433[] = {Value(1.0), ({ const Value t179434 = K_80132; ({ const Value t179435[] = {q2_80136, Value(0.0)}; invoke(t179434, NM(248), SITE(118937), t179435, uint32_t(2)); }); })}; invoke(t179432, NM(43), SITE(118938), t179433, uint32_t(2)); }); });
(void)({ const Value t179436 = g_80139; set(c2_80138, NM(25), t179436, SITE(118939)); t179436; });
(void)({ const Value t179437 = c2_80138; ({ const Value t179438[] = {Value((num(X_80133) - num(r_80135))), Value((num(Y_80134) - num(r_80135))), Value((2.0 * num(r_80135))), Value((2.0 * num(r_80135)))}; invoke(t179437, NM(44), SITE(118940), t179438, uint32_t(4)); }); });
return undefined;
}
// toriipath 99965
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value K_81738 = c[0]; Value i_81739 = c[1]; Value T5_81740 = c[2]; 
Value P15_81741 = ({ const Value t182697[] = {K_81738, T5_81740}; call(G.at7_3266, undefined, t182697, uint32_t(2)); }); Value s2_81742 = get(i_81739, NM(131), SITE(120675)); Value f3_81743 = ({ const Value t182698[] = {K_81738}; call(G.near6_2426, undefined, t182698, uint32_t(1)); }); double n3_81744 = 26.0; double dir_81745 = (less(({ const Value t182699 = T5_81740; ({ const Value t182700[] = {Value(1.0)}; invoke(t182699, NM(152), SITE(120676), t182700, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t182701[] = {K_81738, P15_81741, listed({listed({Value((-20.0)), Value(20.0), TX(2372)}), listed({Value((-13.0)), Value(24.0), TX(2372)}), listed({Value((-5.0)), Value(21.0), TX(2372)}), listed({Value(4.0), Value(25.0), TX(2372)}), listed({Value(12.0), Value(22.0), TX(2372)}), listed({Value(20.0), Value(19.0), TX(2372)})}), s2_81742}; call(G.trees_3271, undefined, t182701, uint32_t(4)); });

(void)({ const Value t182702 = P15_81741; ({ const Value t182703[] = {({ Arr* t182704 = array(4); t182704->push(listed({Value((num(element(f13458(Value(0.0), dir_81745), 0.0)) - (dir_81745 * 3.0))), Value((-1.0))})); spread(t182704, ({ const Value t182705 = global(NM(169), SITE(120677)); ({ const Value t182706[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13459, "", 2, {Value(dir_81745)}, 2))}; invoke(t182705, NM(125), SITE(120678), t182706, uint32_t(2)); }); })); t182704->push(listed({add(element(f13458(Value(1.0), dir_81745), 0.0), Value((dir_81745 * 4.0))), Value(10.6)})); t182704->push(listed({add(element(f13458(Value(1.0), dir_81745), 0.0), Value((dir_81745 * 9.0))), Value(8.0), add(element(f13458(Value(1.0), dir_81745), 0.0), Value((dir_81745 * 13.0))), Value((-1.0))})); Value{t182704}; }), ({ const Value t182707[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_81743, undefined, t182707, uint32_t(1)); })}; invoke(t182702, NM(501), SITE(120679), t182703, uint32_t(2)); }); });
(void)({ const Value t182708 = P15_81741; ({ const Value t182709[] = {listed({({ const Value t182710 = global(NM(169), SITE(120680)); ({ const Value t182711[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13460, "", 2, {Value(dir_81745)}, 2))}; invoke(t182710, NM(125), SITE(120681), t182711, uint32_t(2)); }); })}), ({ const Value t182712[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_81743, undefined, t182712, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_81741, NM(250), SITE(120682))))))}; invoke(t182708, NM(261), SITE(120683), t182709, uint32_t(3)); }); });
{ double e_81752 = n3_81744;
for (; (e_81752 >= 0.0); (e_81752 = (e_81752 - 1.0))) {
{
const Value t182714 = listOf(f13458(Value((e_81752 / n3_81744)), dir_81745)); Value x_81753 = element(t182714, 0.0); Value y_81754 = element(t182714, 1.0); Value h4_81755 = ({ const Value t182715[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_81752 / n3_81744)))}; call(G.mix3_225, undefined, t182715, uint32_t(3)); });
(void)({ const Value t182716 = get(K_81738, NM(154), SITE(120684)); invoke(t182716, NM(31), SITE(120685), nullptr, uint32_t(0)); });
(void)({ const Value t182717 = get(K_81738, NM(154), SITE(120686)); ({ const Value t182718[] = {Value(0.0), Value(({ double t182719 = (-num(y_81754)); (t182719 * num(get(P15_81741, NM(250), SITE(120687)))); }))}; invoke(t182717, NM(195), SITE(120688), t182718, uint32_t(2)); }); });
(void)({ const Value t182720[] = {K_81738, P15_81741, x_81753, h4_81755, ((Jmod(e_81752, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3144), made(SHAPE(1959), {Value(1.0)})}; call(G.torii_3170, undefined, t182720, uint32_t(6)); });
(void)({ const Value t182721 = get(K_81738, NM(154), SITE(120689)); invoke(t182721, NM(38), SITE(120690), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t182722[] = {K_81738, P15_81741, Value((num(element(f13458(Value(0.0), dir_81745), 0.0)) - (dir_81745 * 4.4))), Value(1.0)}; call(G.foxes_3292, undefined, t182722, uint32_t(4)); });
if (less(({ const Value t182723[] = {K_81738}; call(G.eve3_3159, undefined, t182723, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t182724(listed({Value(0.1), Value(0.35), Value(0.6)})); t182724.next();) { Value u_81756 = t182724.now();
{
const Value t182725 = listOf(f13458(u_81756, dir_81745)); Value x_81757 = element(t182725, 0.0); Value y_81758 = element(t182725, 1.0);
(void)({ const Value t182726[] = {K_81738, ({ const Value t182727 = P15_81741; ({ const Value t182728[] = {x_81757}; invoke(t182727, NM(108), SITE(120691), t182728, uint32_t(1)); }); }), ({ const Value t182729 = P15_81741; ({ const Value t182730[] = {add(y_81758, Value(2.4))}; invoke(t182729, NM(256), SITE(120692), t182730, uint32_t(1)); }); }), Value((4.0 * num(get(P15_81741, NM(250), SITE(120693))))), G.WARM24_3140, Value((0.4 * num(({ const Value t182731[] = {K_81738}; call(G.eve3_3159, undefined, t182731, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t182726, uint32_t(6)); });
}
}
}
if (less(get(get(K_81738, NM(186), SITE(120694)), NM(278), SITE(120695)), Value(0.3), 1)) {
(void)({ const Value t182732[] = {K_81738, ({ Value t182733 = get(i_81739, NM(77), SITE(120696)); add(t182733, element(f13458(Value(0.0), dir_81745), 0.0)); }), Value((num(get(i_81739, NM(133), SITE(120697))) - 0.4)), Value(2.0), s2_81742, Value(5.0), made(SHAPE(118), {TX(665)})}; call(G.crowd_3268, undefined, t182732, uint32_t(7)); });
}
return undefined;
}
// function 101730
Value w13634(const Call& c) { (void)c;   const Value K_82957 = c.fn->held_()[0]; const Value q2_82958 = c.fn->held_()[1];  Value X_82960 = c[0]; Value d_82961 = c[1]; Value u_82962 = c[2]; 
(void)({ const Value t186286 = K_82957; ({ const Value t186287[] = {TX(8810), X_82960, get(q2_82958, NM(133), SITE(122648)), made(SHAPE(1657), {d_82961, Value((num(u_82962) * 5.0)), TX(675)})}; invoke(t186286, NM(973), SITE(122649), t186287, uint32_t(4)); }); });
{ double j_82963 = 0.0;
for (; (j_82963 < 4.0); (j_82963 = (j_82963 + 1.0))) {
(void)({ const Value t186289 = K_82957; ({ const Value t186290[] = {TX(8810), Value((num(X_82960) - (num(d_82961) * (1.5 + (j_82963 * 0.7))))), get(q2_82958, NM(133), SITE(122650)), made(SHAPE(1736), {d_82961, Value(({ double t186291 = (num(u_82962) * 11.0); (t186291 + j_82963); })), TX(52), Value(0.36)})}; invoke(t186289, NM(973), SITE(122651), t186290, uint32_t(4)); }); });
} }
return undefined;
}
// nanohana 101770
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value K_82990 = c[0]; Value q2_82991 = c[1]; Value T5_82992 = c[2]; 
(void)({ const Value t186360[] = {K_82990, q2_82991, T5_82992, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t186361 = G.WHEN_3152; ({ const Value t186362[] = {({ const Value t186363[] = {K_82990}; call(G.dayOf2_3147, undefined, t186363, uint32_t(1)); })}; invoke(t186361, NM(3144), SITE(122678), t186362, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3326, undefined, t186360, uint32_t(6)); });
return undefined;
}
// function 102102
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K_83182 = c[0]; Value X_83183 = c[1]; 
double m3_83184 = ({ Value t186871 = get(K_83182, NM(196), SITE(122959)); (num(t186871) / num(add(Value(62.0), get(K_83182, NM(300), SITE(122960))))); }); Value P15_83185 = ({ const Value t186872[] = {K_83182, ({ const Value t186873 = K_83182; ({ const Value t186874[] = {X_83183, Value(62.0)}; invoke(t186873, NM(311), SITE(122961), t186874, uint32_t(2)); }); }), ({ const Value t186875 = K_83182; ({ const Value t186876[] = {({ const Value t186877 = get(K_83182, NM(144), SITE(122962)); ({ const Value t186878[] = {X_83183}; invoke(t186877, NM(40), SITE(122963), t186878, uint32_t(1)); }); }), Value(62.0)}; invoke(t186875, NM(312), SITE(122964), t186876, uint32_t(2)); }); }), Value(m3_83184)}; call(G.pen6_3150, undefined, t186872, uint32_t(4)); });
(void)({ const double t186879 = 0.9; set(get(K_83182, NM(154), SITE(122965)), NM(177), Value(t186879), SITE(122966)); t186879; });
(void)f3648(K_83182, P15_83185, 0.0, 28.0, made(SHAPE(584), {Value(1.0), TX(2356)}));
return undefined;
}
// B8 102126
Value w13675(const Call& c) { (void)c;     Value w_83188 = c[0]; Value d_83189 = c[1]; Value h4_83190 = c[2]; Value m3_83191 = restArgs(c, 3); 
return made(SHAPE(1835), {listed({w_83188, d_83189, h4_83190}), m3_83191});
}
// high3 102328
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value X_83239 = c[0]; Value z_83240 = c[1]; Value base10_83241 = c[2]; Value k_83242 = c[3]; Value sd_83243 = c[4]; 
return Value(({ double t186907 = (less(z_83240, Value(52.0), 0) ? (num(base10_83241) - 1.0) : (num(base10_83241) - 14.0)); (t186907 + (less(z_83240, Value(9000.0), 1) ? (260.0 * num(({ const Value t186906[] = {sd_83243, add(k_83242, Value(100.0)), X_83239, Value((num(z_83240) * 0.3))}; call(G.ribs2_3356, undefined, t186906, uint32_t(4)); }))) : 0.0)); }));
}
// true 103068
Value w13731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83350 = c[0]; 
if (({ Value t187042 = get(get(self, NM(4), SITE(123015)), NM(453), SITE(123016)); !equal(t187042, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(123017)), NM(453), SITE(123018));
}
Value c2_83351 = ({ const Value t187043 = get(self, NM(4), SITE(123019)); ({ const Value t187044[] = {s2_83350}; invoke(t187043, NM(112), SITE(123020), t187044, uint32_t(1)); }); });
return element(({ const Value t187045 = c2_83351; ({ const Value t187046[] = {Value((num(s2_83350) - num(get(c2_83351, NM(123), SITE(123021)))))}; invoke(t187045, NM(454), SITE(123022), t187046, uint32_t(1)); }); }), 1.0);
}
// tools 103234
Value w13752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83440 = c[0]; Value f3_83441 = c[1]; Value t187246 = c[2]; if (t187246.undef()) t187246 = Value(900.0); Value w_83442 = t187246; Value t187247 = c[3]; if (t187247.undef()) t187247 = Value(3.0); Value scale_83443 = t187247; 
(void)({ const Value t187248 = get(self, NM(116), SITE(123187)); invoke(t187248, NM(31), SITE(123188), nullptr, uint32_t(0)); });
{ Finally fin_187249([&] {
(void)({ const Value t187250 = get(self, NM(116), SITE(123189)); invoke(t187250, NM(38), SITE(123190), nullptr, uint32_t(0)); });
});
{
return ({ const Value t187251 = self; ({ const Value t187252[] = {get(self, NM(116), SITE(123191)), w_83442, Value(300.0), made(SHAPE(1977), {s2_83440, scale_83443}), f3_83441}; invoke(t187251, NM(2073), SITE(123192), t187252, uint32_t(5)); }); });
}
}
}
// plain_ 103497
Value f13786(Value o_83625, Value W9_83620) { 
return ({ const Value t187576 = o_83625; ({ const Value t187577[] = {Value(function(w13787, "", 2, {W9_83620}, 2))}; invoke(t187576, NM(16), SITE(123490), t187577, uint32_t(1)); }); });
}
// held3 104108
Value w13813(const Call& c) { (void)c;     Value l_83696 = c[0]; Value X_83697 = c[1]; Value D10_83698 = c[2]; Value side7_83699 = c[3]; 
return ({ const Value t187640 = l_83696; ({ const Value t187641[] = {Value(function(w13814, "", 1, {side7_83699, X_83697, D10_83698}, 2))}; invoke(t187640, NM(55), SITE(123536), t187641, uint32_t(1)); }); });
}
// about2 105507
double f13899(Value i_84235, Value G17_84222) { 
Value a2_84236 = Value(0.0); double n4_84237 = 0.0;
{ double e_84238 = (-8.0);
for (; (e_84238 <= 8.0); (e_84238 = (e_84238 + 1.0))) {
if (({ Value t188520 = element(G17_84222, add(i_84235, Value(e_84238))); !equal(t188520, ({ 0.0; undefined; })); })) {
{
(void)(a2_84236 = ({ Value t188521 = a2_84236; add(t188521, element(G17_84222, add(i_84235, Value(e_84238)))); }));
(n4_84237 = (n4_84237 + 1.0));
}
}
} }
return ({ Value t188522 = a2_84236; (num(t188522) / n4_84237); });
}
// function 105696
Value w13932(const Call& c) { (void)c;   const double len2_84443 = num(c.fn->held_()[0]);  Value v_84466 = c[0]; 
return Value((num(v_84466) / len2_84443));
}
// function 105696
Value w13936(const Call& c) { (void)c;   const double k_84472 = num(c.fn->held_()[0]);  Value v_84473 = c[0]; 
return Value(Jmin(255.0, (num(v_84473) * k_84472)));
}
// P15 107036
Value w14010(const Call& c) { (void)c;   const Value X_84910 = c.fn->held_()[0]; const Value r_84913 = c.fn->held_()[1]; const Value y_84911 = c.fn->held_()[2]; const Value flat11_84915 = c.fn->held_()[3]; const Value d_84912 = c.fn->held_()[4];  const Value t189505 = listOf(c[0]); Value w_84925 = element(t189505, 0.0); Value h4_84926 = element(t189505, 1.0); Value t_84927 = c[1]; 
return listed({add(X_84910, Value(((std::cos(num(t_84927)) * num(r_84913)) * num(w_84925)))), add(y_84911, Value(((num(h4_84926) * num(r_84913)) * num(flat11_84915)))), add(d_84912, Value(((std::sin(num(t_84927)) * num(r_84913)) * num(w_84925))))});
}
// horns 107262
Value w14025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85079 = c[0]; Value d_85080 = c[1]; Value t189870 = c[2]; if (t189870.undef()) t189870 = Value(4.6); Value h4_85081 = t189870; Value t189871 = c[3]; if (t189871.undef()) t189871 = Value(2.0); Value n3_85082 = t189871; 
(void)({ const Value t189872 = self; ({ const Value t189873[] = {X_85079, d_85080}; invoke(t189872, NM(53), SITE(124720), t189873, uint32_t(2)); }); });
(void)({ const Value t189874 = self; ({ const Value t189875[] = {X_85079, d_85080, Value(0.0), h4_85081, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t189874, NM(478), SITE(124721), t189875, uint32_t(6)); }); });
{ double i_85083 = 0.0;
for (; less(Value(i_85083), n3_85082, 0); (i_85083 = (i_85083 + 1.0))) {
{
double e_85084 = (truthy(double(i32(i_85083) & i32(1.0))) ? 1.0 : (-1.0)); double y_85085 = ({ double t189877 = (num(h4_85081) - 0.35); (t189877 - (i_85083 * 0.42)); });
(void)({ const Value t189878 = self; ({ const Value t189879[] = {listed({listed({X_85079, Value((y_85085 - 0.09)), d_85080}), listed({add(X_85079, Value((e_85084 * 0.75))), Value((y_85085 - 0.34)), Value((num(d_85080) - 0.35))}), listed({add(X_85079, Value((e_85084 * 0.75))), Value((y_85085 + 0.34)), Value((num(d_85080) - 0.35))}), listed({X_85079, Value((y_85085 + 0.09)), d_85080})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t189878, NM(674), SITE(124722), t189879, uint32_t(2)); }); });
(void)({ const Value t189880 = self; ({ const Value t189881[] = {add(X_85079, Value((e_85084 * 0.76))), Value(y_85085), Value(0.35), Value((num(d_85080) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t189880, NM(246), SITE(124723), t189881, uint32_t(5)); }); });
if (truthy(get(self, NM(1750), SITE(124724)))) {
(void)({ const Value t189882 = self; ({ const Value t189883[] = {add(X_85079, Value((e_85084 * 0.77))), Value((num(d_85080) - 0.7)), Value((num(d_85080) - 0.02)), Value((y_85085 - 0.33)), Value((y_85085 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t189882, NM(109), SITE(124725), t189883, uint32_t(6)); }); });
}
(void)({ const Value t189884 = self; ({ const Value t189885[] = {Value((num(add(X_85079, Value((e_85084 * 0.02)))) - 0.1)), add(add(X_85079, Value((e_85084 * 0.02))), Value(0.1)), Value((num(d_85080) - 0.1)), add(d_85080, Value(0.1)), Value((y_85085 - 0.14)), Value((y_85085 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t189884, NM(107), SITE(124726), t189885, uint32_t(7)); }); });
}
} }
return undefined;
}
// crowdOn 107380
Value w14035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85166 = c[0]; Value X12_85167 = c[1]; Value d_85168 = c[2]; Value y_85169 = c[3]; 
{ Value X_85170 = add(X02_85166, Value(0.3));
for (; less(X_85170, X12_85167, 0); (void)(X_85170 = add(X_85170, Value(0.62)))) {
if (({ Value t190051 = ({ const Value t190049 = self; invoke(t190049, NM(152), SITE(124811), nullptr, uint32_t(0)); }); less(t190051, Value((0.82 * num(({ const Value t190050 = get(self, NM(542), SITE(124812)); !t190050.none() ? t190050 : Value(1.0); })))), 0); })) {
(void)({ const Value t190052 = self; ({ const Value t190053[] = {({ Value t190055 = X_85170; add(t190055, Value((0.12 * (num(({ const Value t190054 = self; invoke(t190054, NM(152), SITE(124813), nullptr, uint32_t(0)); })) - 0.5)))); }), d_85168, y_85169, Value(1.0)}; invoke(t190052, NM(1682), SITE(124814), t190053, uint32_t(4)); }); });
}
} }
return undefined;
}
// up 107714
Value w14080(const Call& c) { (void)c;     Value X_85437 = c[0]; 
return (less(X_85437, Value(100.0), 0) ? TX(8862) : TX(2446));
}
// B9 108859
Value w14128(const Call& c) { Globals& G = *now_; (void)c;     Value v_85687 = c[0]; 
return ({ const Value t191707[] = {Value(0.0), ({ const Value t191708[] = {Value(255.0), Value(Jround(num(v_85687)))}; call(G.min10_3600, undefined, t191708, uint32_t(2)); })}; call(G.max10_3601, undefined, t191707, uint32_t(2)); });
}
// function 109759
Value w14188(const Call& c) { (void)c;   const Value s2_85922 = c.fn->held_()[0];  Value i_85923 = c[0]; 
return Value((less(s2_85922, Value((num(get(i_85923, NM(77), SITE(126009))) - 6.0)), 1) && less(s2_85922, add(get(i_85923, NM(75), SITE(126010)), Value(6.0)), 0)));
}
// rise 109946
Value w14217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_86071 = c[0]; Value p_86072 = c[1]; Value d_86073 = c[2]; Value h4_86074 = c[3]; 
Value t_86075 = get(M7_86071, NM(147), SITE(126179));
if ((!truthy(t_86075) || less(d_86073, Value(10.0), 0))) {
return h4_86074;
}
double e_86076 = ({ double t192397 = ({ Value t192395 = get(t_86075, NM(77), SITE(126180)); (num(t192395) - num(get(p_86072, NM(77), SITE(126181)))); }); Jmax(t192397, ({ Value t192396 = get(p_86072, NM(77), SITE(126182)); (num(t192396) - num(get(t_86075, NM(75), SITE(126183)))); })); }); double R4_86077 = (26.0 + (30.0 * num(({ const Value t192398[] = {d_86073, Value(17.0), Value(90.0)}; call(G.ease_227, undefined, t192398, uint32_t(3)); }))));
if (((e_86076 < 0.0) || (e_86076 >= R4_86077))) {
return h4_86074;
}
double T5_86078 = Jmax(num(h4_86074), num(({ Value t192400 = get(p_86072, NM(215), SITE(126184)); add(t192400, Value((10.3 * (1.0 - num(({ const Value t192399[] = {d_86073, Value(40.0), Value(460.0)}; call(G.ease_227, undefined, t192399, uint32_t(3)); })))))); })));
return add(h4_86074, Value(({ double t192402 = (T5_86078 - num(h4_86074)); (t192402 * (1.0 - num(({ const Value t192401[] = {Value(e_86076), Value(0.0), Value(R4_86077)}; call(G.ease_227, undefined, t192401, uint32_t(3)); })))); })));
}
// band6 109995
Value f14228(Value l_86130, Value oa_86131, Value ua_86132, Value ob_86133, Value ub_86134, Value col_86135, Value k_86136, Value F6_86112, Value L3_86103, Value pt_86114, Value W9_86115, Value cache2_86111, Value sc_86102, Value out10_86104, Value S03_86109) { 
{ double i_86137 = 0.0;
for (; ({ double t192489 = (i_86137 + 1.0); less(Value(t192489), lengthOf(l_86130, SITE(126278)), 0); }); (i_86137 = (i_86137 + 1.0))) {
{
Value a2_86138 = f14225(element(l_86130, i_86137), cache2_86111, sc_86102, out10_86104); Value b_86139 = f14225(element(l_86130, (i_86137 + 1.0)), cache2_86111, sc_86102, out10_86104); Value c2_86141 = (equal(Value(kindOf(col_86135)), TX(115)) ? ({ const Value t192490[] = {a2_86138, b_86139}; call(col_86135, undefined, t192490, uint32_t(2)); }) : col_86135);
if (!truthy(c2_86141)) {
continue;
}
Value va_86142 = ({ Value t192491 = f14229(oa_86131, a2_86138); add(t192491, Value((num(f14229(ua_86132, a2_86138)) * 0.7))); }); Value vb_86143 = ({ Value t192492 = f14229(ob_86133, a2_86138); add(t192492, Value((num(f14229(ub_86134, a2_86138)) * 0.7))); });
(void)({ const Value t192493 = L3_86103; ({ Arr* t192494 = array(7); t192494->push(({ Value t192495 = f14229(oa_86131, a2_86138); f14226(a2_86138, t192495, f14229(ua_86132, a2_86138), out10_86104); })); t192494->push(({ Value t192496 = f14229(oa_86131, b_86139); f14226(b_86139, t192496, f14229(ua_86132, b_86139), out10_86104); })); t192494->push(({ Value t192497 = f14229(ob_86133, b_86139); f14226(b_86139, t192497, f14229(ub_86134, b_86139), out10_86104); })); t192494->push(({ Value t192498 = f14229(ob_86133, a2_86138); f14226(a2_86138, t192498, f14229(ub_86134, a2_86138), out10_86104); })); t192494->push(c2_86141); t192494->push(k_86136); spread(t192494, (equal(k_86136, Value(18.0)) ? Value(array()) : listed({f14227(a2_86138, va_86142, S03_86109), f14227(b_86139, va_86142, S03_86109), f14227(b_86139, vb_86143, S03_86109), f14227(a2_86138, vb_86143, S03_86109)}))); const Value t192494r = invoke(t192493, NM(1650), SITE(126279), t192494->a, uint32_t(t192494->n)); keep(t192494); t192494r; }); });
}
} }
return undefined;
}
Value w14228(const Call& c) { (void)c; const Value F6_86112 = c.fn->held_()[0]; const Value L3_86103 = c.fn->held_()[1]; const Value pt_86114 = c.fn->held_()[2]; const Value W9_86115 = c.fn->held_()[3]; const Value cache2_86111 = c.fn->held_()[4]; const Value sc_86102 = c.fn->held_()[5]; const Value out10_86104 = c.fn->held_()[6]; const Value S03_86109 = c.fn->held_()[7]; return Value(f14228(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_86112, L3_86103, pt_86114, W9_86115, cache2_86111, sc_86102, out10_86104, S03_86109)); }
// o 110516
Value w14350(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_86806 = c.fn->held_()[0]; const Value z_86808 = c.fn->held_()[1];  Value f3_86822 = c[0]; 
return ({ const Value t193497 = self; ({ const Value t193498[] = {get(Q5_86806, NM(109), SITE(126776)), f3_86822, z_86808}; invoke(t193497, NM(410), SITE(126777), t193498, uint32_t(3)); }); });
}
// function 114675
Value w14644(const Call& c) { (void)c;   const Value l_87945 = c.fn->held_()[0]; const Value X_87942 = c.fn->held_()[1]; const Value z_87943 = c.fn->held_()[2];   
return ({ const Value t195577 = l_87945; ({ const Value t195578[] = {X_87942, z_87943}; invoke(t195577, NM(53), SITE(128444), t195578, uint32_t(2)); }); });
}
// yields 114743
Value w14657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87999 = c[0]; Value side7_88000 = c[1]; Value o_88001 = c[2]; Value h4_88002 = c[3]; Value t195667 = c[4]; if (t195667.undef()) t195667 = Value(std::fabs(num(({ const Value t195668[] = {p_87999, Value((num(side7_88000) * num(o_88001)))}; call(G.bow2_3389, undefined, t195668, uint32_t(2)); })))); Value r_88003 = t195667; 
if (truthy(({ const bool t195669 = (less(o_88001, Value(500.0), 0) || less(r_88003, Value(450.0), 0)); t195669 ? Value(t195669) : get(get(self, NM(4), SITE(128517)), NM(117), SITE(128518)); }))) {
return h4_88002;
}
const Value t195672 = listOf(({ const Value t195670 = get(self, NM(147), SITE(128519)); ({ const Value t195671[] = {get(p_87999, NM(77), SITE(128520)), Value((num(side7_88000) * num(r_88003)))}; invoke(t195670, NM(853), SITE(128521), t195671, uint32_t(2)); }); })); Value x_88004 = element(t195672, 0.0); Value z_88005 = element(t195672, 2.0); double i0_88006 = Jmax(0.0, std::ceil(({ double t195674 = ({ Value t195673 = get(p_87999, NM(77), SITE(128522)); (num(t195673) - G.REACH8_3857); }); (t195674 / G.KNOT_3385); }))); double i1_88007 = std::floor(({ Value t195676 = ({ Value t195675 = get(p_87999, NM(77), SITE(128523)); add(t195675, Value(G.REACH8_3857)); }); (num(t195676) / G.KNOT_3385); }));
double u_88008 = 0.0; double at15_88009 = 0.0; double near13_88010 = 1000000000.0;
{ double i_88017 = i0_88006;
for (; (i_88017 <= i1_88007); (i_88017 = (i_88017 + 1.0))) {
{
Value q3_88018 = ({ const Value t195678 = get(self, NM(147), SITE(128524)); ({ const Value t195679[] = {Value(i_88017)}; invoke(t195678, NM(1755), SITE(128525), t195679, uint32_t(1)); }); }); double d_88019 = ({ double t195680 = (num(element(q3_88018, 0.0)) - num(x_88004)); Jhypot(t195680, (num(element(q3_88018, 1.0)) - num(z_88005))); });
if (less(Value(d_88019), r_88003, 1)) {
continue;
}
double v_88020 = ({ Value t195686 = ({ const Value t195681[] = {Value(((num(r_88003) - d_88019) / num(r_88003))), Value(0.02), Value(0.25)}; call(G.ease_227, undefined, t195681, uint32_t(3)); }); (num(t195686) * num(({ const Value t195682[] = {Value(({ double t195685 = G.REACH8_3857; (t195685 - std::fabs(({ double t195684 = ({ double t195683 = i_88017; (t195683 * G.KNOT_3385); }); (t195684 - num(get(p_87999, NM(77), SITE(128526)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_227, undefined, t195682, uint32_t(3)); }))); });
if (((v_88020 > u_88008) || ((v_88020 == u_88008) && (d_88019 < near13_88010)))) {
{
(void)(u_88008 = v_88020);
(void)(at15_88009 = ({ double t195687 = i_88017; (t195687 * G.KNOT_3385); }));
(void)(near13_88010 = d_88019);
}
}
}
} }
if ((u_88008 <= 0.0)) {
return h4_88002;
}
const Value t195690 = listOf(({ const Value t195688 = get(self, NM(147), SITE(128527)); ({ const Value t195689[] = {x_88004, z_88005, Value(at15_88009)}; invoke(t195688, NM(2372), SITE(128528), t195689, uint32_t(3)); }); })); Value s2_88011 = element(t195690, 0.0); Value l_88012 = element(t195690, 1.0); Value q2_88013 = ({ const Value t195691 = self; ({ const Value t195692[] = {s2_88011, G.EMPTY_3858}; invoke(t195691, NM(188), SITE(128529), t195692, uint32_t(2)); }); }); double k_88014 = (less(l_88012, Value(0.0), 0) ? (-1.0) : 1.0); double e_88015 = (k_88014 * Jmin(std::fabs(num(({ const Value t195693[] = {q2_88013, l_88012}; call(G.unbow_3391, undefined, t195693, uint32_t(2)); }))), 4000.0)); double g_88016 = (({ Value t195699 = get(q2_88013, NM(215), SITE(128530)); Jmin(num(t195699), num(({ const Value t195694 = self; ({ const Value t195695[] = {({ Obj* t195696 = object(2); copyInto(t195696, q2_88013); t195696->put(NM(77), s2_88011); Value{t195696}; }), Value(k_88014), Value(std::fabs(e_88015)), ({ const Value t195697 = self; ({ const Value t195698[] = {q2_88013, Value(e_88015)}; invoke(t195697, NM(1697), SITE(128531), t195698, uint32_t(2)); }); })}; invoke(t195694, NM(3241), SITE(128532), t195695, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_88002, Value(g_88016), 1) ? ({ const Value t195700[] = {h4_88002, Value(g_88016), Value(u_88008)}; call(G.mix3_225, undefined, t195700, uint32_t(3)); }) : h4_88002);
}
// function 115408
Value w14765(const Call& c) { (void)c;   const Value X2_88625 = c.fn->held_()[0]; const Value r_88626 = c.fn->held_()[1];  Value q2_88630 = c[0]; 
return Value(({ double t196938 = std::fabs((num(X2_88625) - num(get(q2_88630, NM(77), SITE(129658))))); less(Value(t196938), add(Value(60.0), r_88626), 0); }));
}
// function 115667
Value w14812(const Call& c) { (void)c;   const Value X_88853 = c.fn->held_()[0];  Value i_88859 = c[0]; 
return Value((less(X_88853, Value((num(get(i_88859, NM(77), SITE(130018))) - 9.0)), 1) && less(X_88853, add(get(i_88859, NM(75), SITE(130019)), Value(9.0)), 0)));
}
// function 115822
Value w14851(const Call& c) { (void)c;   const Value X_89043 = c.fn->held_()[0];  Value q3_89070 = c[0]; 
return Value((less(X_89043, add(get(q3_89070, NM(77), SITE(130334)), Value(60.0)), 1) && less(X_89043, Value((num(get(q3_89070, NM(75), SITE(130335))) - 60.0)), 0)));
}
// function 116195
Value w14902(const Call& c) { (void)c;   const Value feet4_89377 = c.fn->held_()[0];  Value m4_89395 = c[0]; 
return element(feet4_89377, m4_89395);
}
// ring7 116580
Value w14948(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_89814 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_89812 = c.fn->held_()[1];  Value map_89820 = c[0]; Value a3_89821 = c[1]; Value b_89822 = c[2]; Value make6_89823 = c[3]; Value first3_89824 = c[4]; 
if (!truthy(first3_89824)) {
{
for (Walk t199201(map_89820); t199201.next();) { const Value t199202 = listOf(t199201.now()); Value k_89825 = element(t199202, 0.0); Value q2_89826 = element(t199202, 1.0);
if ((less(k_89825, Value((num(a3_89821) - 1.0)), 0) || less(k_89825, add(b_89822, Value(1.0)), 1))) {
{
(void)({ const Value t199203 = self; ({ const Value t199204[] = {q2_89826}; invoke(t199203, NM(488), SITE(131970), t199204, uint32_t(1)); }); });
(void)({ const Value t199205 = map_89820; ({ const Value t199206[] = {k_89825}; invoke(t199205, NM(516), SITE(131971), t199206, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_89827 = a3_89821;
for (; (less(k_89827, b_89822, 2) && less(n3_89814->v, most_89812, 0)); (k_89827 = Value((num(k_89827) + 1.0)))) {
{
Value q2_89828 = ({ const Value t199208 = map_89820; ({ const Value t199209[] = {k_89827}; invoke(t199208, NM(191), SITE(131972), t199209, uint32_t(1)); }); });
if ((!truthy(q2_89828) || ((std::fabs(({ Value t199210 = get(q2_89828, NM(347), SITE(131973)); (num(t199210) - num(get(self, NM(347), SITE(131974)))); })) > 0.2) && less(n3_89814->v, Value(1.0), 0)))) {
{
Value e2_89829 = ({ const Value t199211[] = {k_89827}; call(make6_89823, undefined, t199211, uint32_t(1)); });
if (!truthy(e2_89829)) {
{
(n3_89814->v = Value((num(n3_89814->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t199212 = get(self, NM(347), SITE(131975)); set(e2_89829, NM(347), t199212, SITE(131976)); t199212; });
(void)({ const Value t199213 = k_89827; set(e2_89829, NM(158), t199213, SITE(131977)); t199213; });
if (truthy(q2_89828)) {
(void)({ const Value t199214 = self; ({ const Value t199215[] = {q2_89828}; invoke(t199214, NM(488), SITE(131978), t199215, uint32_t(1)); }); });
}
(void)({ const Value t199216 = map_89820; ({ const Value t199217[] = {k_89827, e2_89829}; invoke(t199216, NM(194), SITE(131979), t199217, uint32_t(2)); }); });
(n3_89814->v = Value((num(n3_89814->v) + 1.0)));
}
}
}
} }
return undefined;
}
// nose 120183
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90589 = c[0]; 
(void)({ const Value t202058 = P15_90589; ({ const Value t202059[] = {({ const Value t202060[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3923, undefined, t202060, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t202058, NM(196), SITE(133504), t202059, uint32_t(2)); }); });
(void)({ const Value t202061 = P15_90589; ({ const Value t202062[] = {({ const Value t202063[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3923, undefined, t202063, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1499), Value(0.35)}), listed({Value(1.0), TX(1499), Value(0.35)})})}; invoke(t202061, NM(251), SITE(133505), t202062, uint32_t(4)); }); });
for (Walk t202064(listed({listed({TX(182), Value(88.0)}), listed({TX(1905), Value(64.0)})})); t202064.next();) { const Value t202065 = listOf(t202064.now()); Value k_90592 = element(t202065, 0.0); Value x_90593 = element(t202065, 1.0);
{
(void)({ const Value t202066 = P15_90589; ({ const Value t202067[] = {({ const Value t202068[] = {x_90593, Value(280.0), Value(11.6)}; call(G.ov_3924, undefined, t202068, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t202066, NM(121), SITE(133506), t202067, uint32_t(2)); }); });
(void)({ const Value t202069 = P15_90589; ({ const Value t202070[] = {({ const Value t202071[] = {x_90593, Value(280.0), Value(9.0)}; call(G.ov_3924, undefined, t202071, uint32_t(3)); }), (equal(k_90592, TX(182)) ? TX(45) : TX(1479))}; invoke(t202069, NM(121), SITE(133507), t202070, uint32_t(2)); }); });
(void)({ const Value t202072 = P15_90589; ({ const Value t202073[] = {({ const Value t202074[] = {x_90593, Value(280.0), Value(9.0)}; call(G.ov_3924, undefined, t202074, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202072, NM(1856), SITE(133508), t202073, uint32_t(4)); }); });
}
}
(void)({ const Value t202075 = P15_90589; ({ const Value t202076[] = {({ const Value t202077[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t202077, uint32_t(7)); }), TX(1470), Value(0.35)}; invoke(t202075, NM(196), SITE(133509), t202076, uint32_t(3)); }); });
(void)({ Value t202078 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4875(P15_90589, t202078, TX(12), made(SHAPE(2106), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t202079 = P15_90589; ({ const Value t202080[] = {TX(9059), Value(3.0), TX(1477), Value(1.0)}; invoke(t202079, NM(198), SITE(133510), t202080, uint32_t(4)); }); });
Value m3_90590 = ({ const Value t202081[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3922, undefined, t202081, uint32_t(10)); });
(void)({ const Value t202082 = P15_90589; ({ const Value t202083[] = {m3_90590}; invoke(t202082, NM(196), SITE(133511), t202083, uint32_t(1)); }); });
(void)({ const Value t202084 = P15_90589; ({ const Value t202085[] = {m3_90590, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3931, Value(0.5)}), listed({Value(0.35), G.SH_3931, Value(0.0)}), listed({Value(0.75), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t202084, NM(251), SITE(133512), t202085, uint32_t(4)); }); });
(void)({ const Value t202086 = P15_90589; ({ const Value t202087[] = {m3_90590, Value(0.7), TX(2550), Value(0.7)}; invoke(t202086, NM(198), SITE(133513), t202087, uint32_t(4)); }); });
(void)({ const Value t202088 = P15_90589; ({ const Value t202089[] = {TX(9060), Value(0.5), TX(2550), Value(0.6)}; invoke(t202088, NM(1855), SITE(133514), t202089, uint32_t(4)); }); });
Value g_90591 = ({ const Value t202090[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3923, undefined, t202090, uint32_t(5)); });
(void)({ const Value t202091[] = {P15_90589, g_90591, Value(88.0), Value(146.0)}; call(G.hole2_3948, undefined, t202091, uint32_t(4)); });
(void)({ const Value t202092[] = {P15_90589, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2577), Value(0.7), Value(1.6)}; call(G.slats_3947, undefined, t202092, uint32_t(9)); });
(void)({ const Value t202093 = P15_90589; ({ const Value t202094[] = {g_90591, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t202093, NM(198), SITE(133515), t202094, uint32_t(4)); }); });
(void)f4854(P15_90589, TX(202), Value(68.0), 114.0, 10.0, TX(2555), undefined);
(void)({ const Value t202095 = P15_90589; ({ const Value t202096[] = {TX(1905), ({ const Value t202097[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3923, undefined, t202097, uint32_t(5)); })}; invoke(t202095, NM(272), SITE(133516), t202096, uint32_t(2)); }); });
(void)({ const Value t202098 = P15_90589; ({ const Value t202099[] = {({ const Value t202100[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3923, undefined, t202100, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t202098, NM(196), SITE(133517), t202099, uint32_t(2)); }); });
(void)({ const Value t202101 = P15_90589; ({ const Value t202102[] = {({ const Value t202103[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3923, undefined, t202103, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.8), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t202101, NM(251), SITE(133518), t202102, uint32_t(4)); }); });
(void)({ const Value t202104 = P15_90589; ({ const Value t202105[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t202104, NM(600), SITE(133519), t202105, uint32_t(4)); }); });
(void)({ const Value t202106 = P15_90589; ({ const Value t202107[] = {TX(9061), Value(2.0), TX(2555), Value(1.0)}; invoke(t202106, NM(1855), SITE(133520), t202107, uint32_t(4)); }); });
(void)({ const Value t202108 = P15_90589; ({ const Value t202109[] = {({ const Value t202110[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3924, undefined, t202110, uint32_t(4)); }), TX(2555)}; invoke(t202108, NM(121), SITE(133521), t202109, uint32_t(2)); }); });
return undefined;
}
// first 120779
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90687 = c[0]; 
(void)({ const Value t202659 = P15_90687; ({ const Value t202660[] = {TX(9084), Value(2.6), TX(2594), Value(1.0)}; invoke(t202659, NM(198), SITE(133662), t202660, uint32_t(4)); }); });
(void)({ const Value t202661 = P15_90687; ({ const Value t202662[] = {TX(9085), Value(1.6), TX(2594), Value(1.0)}; invoke(t202661, NM(198), SITE(133663), t202662, uint32_t(4)); }); });
(void)({ const Value t202663 = P15_90687; ({ const Value t202664[] = {({ const Value t202665[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3923, undefined, t202665, uint32_t(4)); }), TX(2555)}; invoke(t202663, NM(121), SITE(133664), t202664, uint32_t(2)); }); });
return undefined;
}
// trunk2 122131
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90948 = c[0]; Value y02_90949 = c[1]; Value y12_90950 = c[2]; Value x02_90951 = c[3]; Value x12_90952 = c[4]; Value col_90953 = c[5]; 
Value d_90954 = glue({TX(1694), Value((-num(x02_90951))), TX(1), y02_90949, TX(2571), Value(((-num(x02_90951)) * 0.9)), TX(1), ({ const Value t204053[] = {y02_90949, y12_90950, Value(0.35)}; call(G.I_3921, undefined, t204053, uint32_t(3)); }), TX(220), Value(((-num(x12_90952)) * 0.86)), TX(1), ({ const Value t204054[] = {y02_90949, y12_90950, Value(0.5)}; call(G.I_3921, undefined, t204054, uint32_t(3)); }), TX(220), Value((-num(x12_90952))), TX(1), Value((num(y12_90950) - 9.0)), TX(2571), Value(((-num(x12_90952)) * 0.96)), TX(1), Value((num(y12_90950) - 1.0)), TX(220), Value(((-num(x12_90952)) * 0.5)), TX(1), add(y12_90950, Value(2.0)), TX(2602), add(y12_90950, Value(4.0)), TX(2571), Value((num(x12_90952) * 0.5)), TX(1), add(y12_90950, Value(2.0)), TX(220), Value((num(x12_90952) * 0.96)), TX(1), Value((num(y12_90950) - 1.0)), TX(220), x12_90952, TX(1), Value((num(y12_90950) - 9.0)), TX(2571), Value((num(x12_90952) * 0.86)), TX(1), ({ const Value t204055[] = {y02_90949, y12_90950, Value(0.5)}; call(G.I_3921, undefined, t204055, uint32_t(3)); }), TX(220), Value((num(x02_90951) * 0.9)), TX(1), ({ const Value t204056[] = {y02_90949, y12_90950, Value(0.35)}; call(G.I_3921, undefined, t204056, uint32_t(3)); }), TX(220), x02_90951, TX(1), y02_90949, TX(2548)});
(void)({ const Value t204057 = P15_90948; ({ const Value t204058[] = {d_90954, col_90953}; invoke(t204057, NM(196), SITE(134106), t204058, uint32_t(2)); }); });
(void)({ const Value t204059 = P15_90948; ({ const Value t204060[] = {d_90954, y02_90949, add(y12_90950, Value(4.0)), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.5), TX(1477), Value(0.08)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t204059, NM(251), SITE(134107), t204060, uint32_t(4)); }); });
(void)({ const Value t204061 = P15_90948; ({ const Value t204062[] = {d_90954, Value((-num(x12_90952))), x12_90952, listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.25), TX(1477), Value(0.0)}), listed({Value(0.75), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.34)})})}; invoke(t204061, NM(1854), SITE(134108), t204062, uint32_t(4)); }); });
return d_90954;
}
// front 122275
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90988 = c[0]; 
Value c2_90989 = ({ const Value t204284[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3923, undefined, t204284, uint32_t(5)); });
(void)({ const Value t204285 = P15_90988; ({ const Value t204286[] = {c2_90989, TX(1499)}; invoke(t204285, NM(121), SITE(134190), t204286, uint32_t(2)); }); });
(void)({ const Value t204287 = P15_90988; ({ const Value t204288[] = {c2_90989, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.15)})})}; invoke(t204287, NM(1856), SITE(134191), t204288, uint32_t(4)); }); });
(void)({ const Value t204289[] = {P15_90988, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4025}; call(G.arm_4028, undefined, t204289, uint32_t(5)); });
(void)({ const Value t204290[] = {P15_90988, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_4025}; call(G.leg_4027, undefined, t204290, uint32_t(5)); });
(void)({ const Value t204291[] = {P15_90988, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_4025}; call(G.trunk2_4029, undefined, t204291, uint32_t(6)); });
(void)({ const Value t204292 = P15_90988; ({ const Value t204293[] = {TX(9184), Value(0.8), TX(1477), Value(0.7)}; invoke(t204292, NM(198), SITE(134192), t204293, uint32_t(4)); }); });
(void)({ const Value t204294 = P15_90988; ({ const Value t204295[] = {({ const Value t204296[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3924, undefined, t204296, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t204294, NM(121), SITE(134193), t204295, uint32_t(2)); }); });
(void)({ const Value t204297 = P15_90988; ({ const Value t204298[] = {({ const Value t204299[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3924, undefined, t204299, uint32_t(4)); }), Value(1.0), TX(1477), Value(0.7)}; invoke(t204297, NM(1855), SITE(134194), t204298, uint32_t(4)); }); });
(void)({ const Value t204300[] = {P15_90988, Value(33.0), Value(13.0)}; call(G.tyre_4024, undefined, t204300, uint32_t(3)); });
(void)({ const Value t204301 = P15_90988; ({ const Value t204302[] = {TX(9185), Value(4.8), TX(2576), Value(1.0)}; invoke(t204301, NM(1855), SITE(134195), t204302, uint32_t(4)); }); });
(void)({ const Value t204303 = P15_90988; ({ const Value t204304[] = {TX(9186), Value(1.2), TX(1477), Value(0.4)}; invoke(t204303, NM(1855), SITE(134196), t204304, uint32_t(4)); }); });
(void)({ const Value t204305 = P15_90988; ({ const Value t204306[] = {({ const Value t204307[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3923, undefined, t204307, uint32_t(5)); }), TX(2594)}; invoke(t204305, NM(121), SITE(134197), t204306, uint32_t(2)); }); });
(void)({ const Value t204308 = P15_90988; ({ const Value t204309[] = {({ const Value t204310[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3923, undefined, t204310, uint32_t(5)); }), TX(2555)}; invoke(t204308, NM(121), SITE(134198), t204309, uint32_t(2)); }); });
(void)({ const Value t204311 = P15_90988; ({ const Value t204312[] = {TX(9187), TX(1499)}; invoke(t204311, NM(196), SITE(134199), t204312, uint32_t(2)); }); });
(void)({ const Value t204313[] = {P15_90988, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_4033, undefined, t204313, uint32_t(4)); });
Value f3_90990 = ({ const Value t204314[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3922, undefined, t204314, uint32_t(6)); });
(void)({ const Value t204315 = P15_90988; ({ const Value t204316[] = {f3_90990, TX(1499)}; invoke(t204315, NM(196), SITE(134200), t204316, uint32_t(2)); }); });
(void)({ const Value t204317 = P15_90988; ({ const Value t204318[] = {f3_90990, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.5), G.SH_3931, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204317, NM(251), SITE(134201), t204318, uint32_t(4)); }); });
(void)({ const Value t204319 = P15_90988; ({ const Value t204320[] = {f3_90990, Value(0.6), TX(2550), Value(0.7)}; invoke(t204319, NM(198), SITE(134202), t204320, uint32_t(4)); }); });
(void)({ const Value t204321 = P15_90988; ({ const Value t204322[] = {({ const Value t204323[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t204323, uint32_t(7)); }), G.SKY3_3933, Value(0.55)}; invoke(t204321, NM(196), SITE(134203), t204322, uint32_t(3)); }); });
(void)({ const Value t204324 = P15_90988; ({ const Value t204325[] = {({ const Value t204326[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t204326, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t204324, NM(251), SITE(134204), t204325, uint32_t(4)); }); });
(void)({ const Value t204327 = P15_90988; ({ const Value t204328[] = {({ const Value t204329[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t204329, uint32_t(7)); }), Value(0.8), TX(2555), Value(0.9)}; invoke(t204327, NM(198), SITE(134205), t204328, uint32_t(4)); }); });
(void)({ const Value t204330 = P15_90988; ({ const Value t204331[] = {({ const Value t204332[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3924, undefined, t204332, uint32_t(4)); }), TX(1477)}; invoke(t204330, NM(196), SITE(134206), t204331, uint32_t(2)); }); });
(void)({ const Value t204333 = P15_90988; ({ const Value t204334[] = {TX(202), ({ const Value t204335[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3922, undefined, t204335, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t204333, NM(272), SITE(134207), t204334, uint32_t(3)); }); });
(void)({ const Value t204336 = P15_90988; ({ const Value t204337[] = {TX(1905), ({ const Value t204338[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3922, undefined, t204338, uint32_t(4)); })}; invoke(t204336, NM(272), SITE(134208), t204337, uint32_t(2)); }); });
Value g_90991 = ({ const Value t204339[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3923, undefined, t204339, uint32_t(5)); });
(void)({ const Value t204340 = P15_90988; ({ const Value t204341[] = {g_90991, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t204340, NM(121), SITE(134209), t204341, uint32_t(2)); }); });
(void)({ const Value t204342 = P15_90988; ({ const Value t204343[] = {g_90991, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t204342, NM(1856), SITE(134210), t204343, uint32_t(4)); }); });
(void)({ const Value t204344[] = {P15_90988, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_4030, undefined, t204344, uint32_t(4)); });
return undefined;
}
// back 122994
Value w15385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91117 = c[0]; 
(void)({ const Value t205141[] = {P15_91117, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_4045, undefined, t205141, uint32_t(5)); });
Value d_91118 = ({ const Value t205142[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3923, undefined, t205142, uint32_t(5)); });
(void)({ const Value t205143 = P15_91117; ({ const Value t205144[] = {d_91118, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t205143, NM(196), SITE(134476), t205144, uint32_t(2)); }); });
(void)({ const Value t205145 = P15_91117; ({ const Value t205146[] = {d_91118, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t205145, NM(251), SITE(134477), t205146, uint32_t(4)); }); });
(void)({ const Value t205147 = P15_91117; ({ const Value t205148[] = {d_91118, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t205147, NM(198), SITE(134478), t205148, uint32_t(4)); }); });
(void)({ const Value t205149 = P15_91117; ({ const Value t205150[] = {({ const Value t205151[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3923, undefined, t205151, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.5)}; invoke(t205149, NM(198), SITE(134479), t205150, uint32_t(4)); }); });
(void)({ const Value t205152[] = {P15_91117, ({ const Value t205153[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3924, undefined, t205153, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3966, undefined, t205152, uint32_t(5)); });
(void)({ const Value t205154 = P15_91117; ({ const Value t205155[] = {({ const Value t205156[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3924, undefined, t205156, uint32_t(3)); }), Value(3.0), TX(2576), Value(1.0)}; invoke(t205154, NM(198), SITE(134480), t205155, uint32_t(4)); }); });
(void)({ const Value t205157 = P15_91117; ({ const Value t205158[] = {TX(9243), Value(2.0), TX(2576), Value(1.0)}; invoke(t205157, NM(198), SITE(134481), t205158, uint32_t(4)); }); });
(void)({ const Value t205159 = P15_91117; ({ const Value t205160[] = {({ const Value t205161[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3924, undefined, t205161, uint32_t(3)); }), TX(2576)}; invoke(t205159, NM(121), SITE(134482), t205160, uint32_t(2)); }); });
(void)({ const Value t205162 = P15_91117; ({ const Value t205163[] = {({ const Value t205164[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3924, undefined, t205164, uint32_t(3)); }), TX(2576)}; invoke(t205162, NM(121), SITE(134483), t205163, uint32_t(2)); }); });
(void)({ const Value t205165[] = {P15_91117, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3967, undefined, t205165, uint32_t(6)); });
(void)({ const Value t205166[] = {P15_91117, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9244), Value(false), Value(2.0)}; call(G.lam_7076, undefined, t205166, uint32_t(5)); });
(void)({ const Value t205167[] = {P15_91117, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_3986, undefined, t205167, uint32_t(6)); });
(void)({ const Value t205168 = P15_91117; ({ const Value t205169[] = {({ const Value t205170[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3923, undefined, t205170, uint32_t(5)); }), TX(2577), Value(0.7)}; invoke(t205168, NM(196), SITE(134484), t205169, uint32_t(3)); }); });
(void)({ const Value t205171 = P15_91117; ({ const Value t205172[] = {({ const Value t205173[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3923, undefined, t205173, uint32_t(5)); }), Value(0.7), TX(1477), Value(0.7)}; invoke(t205171, NM(198), SITE(134485), t205172, uint32_t(4)); }); });
return undefined;
}
// front 124311
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91403 = c[0]; 
Value B13_91404 = ({ const Value t207377[] = {G.S46_4067, TX(9682)}; call(G.hull4_4054, undefined, t207377, uint32_t(2)); });
(void)({ const Value t207378 = P15_91403; ({ const Value t207379[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t207378, NM(568), SITE(135213), t207379, uint32_t(3)); }); });
(void)({ const Value t207380 = P15_91403; ({ const Value t207381[] = {({ const Value t207382[] = {TX(9683)}; call(G.m_4053, undefined, t207382, uint32_t(1)); }), TX(1477)}; invoke(t207380, NM(196), SITE(135214), t207381, uint32_t(2)); }); });
(void)({ const Value t207383 = P15_91403; ({ const Value t207384[] = {B13_91404}; invoke(t207383, NM(196), SITE(135215), t207384, uint32_t(1)); }); });
(void)({ const Value t207385[] = {P15_91403, B13_91404, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round11_4057, undefined, t207385, uint32_t(6)); });
(void)({ const Value t207386[] = {P15_91403, B13_91404, Value(115.0), Value(126.0), TX(1409), Value(0.16)}; call(G.band4_4058, undefined, t207386, uint32_t(6)); });
(void)({ const Value t207387 = P15_91403; ({ const Value t207388[] = {({ const Value t207389[] = {TX(9684)}; call(G.m_4053, undefined, t207389, uint32_t(1)); }), TX(1477)}; invoke(t207387, NM(196), SITE(135216), t207388, uint32_t(2)); }); });
(void)({ const Value t207390 = P15_91403; ({ const Value t207391[] = {({ const Value t207392[] = {TX(9685)}; call(G.m_4053, undefined, t207392, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207390, NM(251), SITE(135217), t207391, uint32_t(4)); }); });
(void)({ const Value t207393 = P15_91403; ({ const Value t207394[] = {({ const Value t207395[] = {TX(9686)}; call(G.m_4053, undefined, t207395, uint32_t(1)); }), TX(1477), Value(0.6)}; invoke(t207393, NM(196), SITE(135218), t207394, uint32_t(3)); }); });
(void)({ const Value t207396 = P15_91403; ({ const Value t207397[] = {({ const Value t207398[] = {TX(9687)}; call(G.s_4052, undefined, t207398, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t207396, NM(1855), SITE(135219), t207397, uint32_t(4)); }); });
(void)({ const Value t207399 = P15_91403; ({ const Value t207400[] = {({ const Value t207401[] = {TX(9688)}; call(G.s_4052, undefined, t207401, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t207399, NM(198), SITE(135220), t207400, uint32_t(4)); }); });
(void)({ const Value t207402 = P15_91403; ({ const Value t207403[] = {({ const Value t207404[] = {TX(9689)}; call(G.s_4052, undefined, t207404, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t207402, NM(198), SITE(135221), t207403, uint32_t(4)); }); });
Value K_91405 = ({ const Value t207405[] = {TX(9690)}; call(G.m_4053, undefined, t207405, uint32_t(1)); });
(void)({ const Value t207406 = P15_91403; ({ const Value t207407[] = {K_91405, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1470), Value(0.08)}), listed({Value(0.35), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t207406, NM(251), SITE(135222), t207407, uint32_t(4)); }); });
(void)({ const Value t207408 = P15_91403; ({ const Value t207409[] = {({ const Value t207410[] = {TX(9691)}; call(G.s_4052, undefined, t207410, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t207408, NM(198), SITE(135223), t207409, uint32_t(4)); }); });
(void)({ const Value t207411 = P15_91403; ({ const Value t207412[] = {({ const Value t207413[] = {TX(9692)}; call(G.s_4052, undefined, t207413, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t207411, NM(198), SITE(135224), t207412, uint32_t(4)); }); });
(void)({ const Value t207414 = P15_91403; ({ const Value t207415[] = {({ const Value t207416[] = {TX(9693)}; call(G.s_4052, undefined, t207416, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1470), Value(0.32)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t207414, NM(1856), SITE(135225), t207415, uint32_t(4)); }); });
(void)({ const Value t207417 = P15_91403; ({ const Value t207418[] = {({ const Value t207419[] = {TX(9694)}; call(G.s_4052, undefined, t207419, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.45)}; invoke(t207417, NM(1855), SITE(135226), t207418, uint32_t(4)); }); });
(void)({ const Value t207420 = P15_91403; ({ const Value t207421[] = {({ const Value t207422[] = {TX(9695)}; call(G.s_4052, undefined, t207422, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207420, NM(1856), SITE(135227), t207421, uint32_t(4)); }); });
Value L3_91406 = TX(9696);
(void)({ const Value t207423 = P15_91403; ({ const Value t207424[] = {({ const Value t207425[] = {L3_91406}; call(G.s_4052, undefined, t207425, uint32_t(1)); }), TX(1477)}; invoke(t207423, NM(121), SITE(135228), t207424, uint32_t(2)); }); });
(void)({ const Value t207426 = P15_91403; ({ const Value t207427[] = {({ const Value t207428[] = {TX(9697)}; call(G.s_4052, undefined, t207428, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t207426, NM(121), SITE(135229), t207427, uint32_t(2)); }); });
(void)({ const Value t207429 = P15_91403; ({ const Value t207430[] = {({ const Value t207431[] = {TX(9697)}; call(G.s_4052, undefined, t207431, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t207429, NM(1856), SITE(135230), t207430, uint32_t(4)); }); });
(void)({ const Value t207432 = P15_91403; ({ const Value t207433[] = {({ const Value t207434[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring4_4055, undefined, t207434, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t207432, NM(121), SITE(135231), t207433, uint32_t(2)); }); });
(void)({ const Value t207435 = P15_91403; ({ const Value t207436[] = {({ const Value t207437[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring4_4055, undefined, t207437, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t207435, NM(1855), SITE(135232), t207436, uint32_t(4)); }); });
(void)({ const Value t207438 = P15_91403; ({ const Value t207439[] = {TX(202), ({ const Value t207440[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4055, undefined, t207440, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t207438, NM(272), SITE(135233), t207439, uint32_t(3)); }); });
(void)({ const Value t207441 = P15_91403; ({ const Value t207442[] = {({ const Value t207443[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4055, undefined, t207443, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t207441, NM(1856), SITE(135234), t207442, uint32_t(4)); }); });
for (Walk t207444(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t207444.next();) { const Value t207445 = listOf(t207444.now()); Value x_91411 = element(t207445, 0.0); Value y_91412 = element(t207445, 1.0); Value r_91413 = element(t207445, 2.0);
{
(void)({ const Value t207446 = P15_91403; ({ const Value t207447[] = {({ const Value t207448[] = {glue({Value((num(x_91411) - num(r_91413))), TX(1), Value((num(y_91412) - 2.6)), TX(9322), add(x_91411, r_91413), TX(1), Value((num(y_91412) - 2.0)), TX(9322), Value((num(add(x_91411, r_91413)) - 0.3)), TX(1), add(y_91412, Value(1.6)), TX(220), x_91411, TX(1), Value((num(add(y_91412, r_91413)) - 0.4)), TX(220), Value(((num(x_91411) - num(r_91413)) + 0.4)), TX(1), add(y_91412, Value(0.8)), TX(9623)})}; call(G.s_4052, undefined, t207448, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t207446, NM(121), SITE(135235), t207447, uint32_t(2)); }); });
(void)({ const Value t207449 = P15_91403; ({ const Value t207450[] = {TX(202), ({ const Value t207451[] = {glue({Value(((num(x_91411) - num(r_91413)) + 1.2)), TX(1), Value((num(y_91412) - 1.8)), TX(9322), Value((num(add(x_91411, r_91413)) - 1.2)), TX(1), Value((num(y_91412) - 1.4)), TX(9322), Value((num(add(x_91411, r_91413)) - 1.4)), TX(1), add(y_91412, Value(1.0)), TX(220), x_91411, TX(1), Value((num(add(y_91412, r_91413)) - 1.5)), TX(220), Value(((num(x_91411) - num(r_91413)) + 1.5)), TX(1), add(y_91412, Value(0.4)), TX(9623)})}; call(G.s_4052, undefined, t207451, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t207449, NM(272), SITE(135236), t207450, uint32_t(3)); }); });
(void)({ const Value t207452 = P15_91403; ({ const Value t207453[] = {glue({TX(1694), x_91411, TX(1), Value((num(y_91412) - 2.0)), TX(9698), add(y_91412, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t207452, NM(1855), SITE(135237), t207453, uint32_t(4)); }); });
}
}
(void)({ const Value t207454 = P15_91403; ({ const Value t207455[] = {TX(1905), ({ const Value t207456[] = {TX(9699)}; call(G.s_4052, undefined, t207456, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t207454, NM(272), SITE(135238), t207455, uint32_t(3)); }); });
(void)({ const Value t207457 = P15_91403; ({ const Value t207458[] = {TX(8932), ({ const Value t207459[] = {TX(9700)}; call(G.s_4052, undefined, t207459, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t207457, NM(272), SITE(135239), t207458, uint32_t(3)); }); });
(void)({ const Value t207460 = P15_91403; ({ const Value t207461[] = {({ const Value t207462[] = {L3_91406}; call(G.s_4052, undefined, t207462, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t207460, NM(1855), SITE(135240), t207461, uint32_t(4)); }); });
Value M7_91407 = TX(9701);
(void)({ const Value t207463 = P15_91403; ({ const Value t207464[] = {({ const Value t207465[] = {M7_91407}; call(G.s_4052, undefined, t207465, uint32_t(1)); }), TX(1477)}; invoke(t207463, NM(121), SITE(135241), t207464, uint32_t(2)); }); });
(void)({ const Value t207466 = P15_91403; ({ const Value t207467[] = {({ const Value t207468[] = {M7_91407}; call(G.s_4052, undefined, t207468, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t207466, NM(1856), SITE(135242), t207467, uint32_t(4)); }); });
(void)({ const Value t207469 = P15_91403; ({ const Value t207470[] = {({ const Value t207471[] = {M7_91407}; call(G.s_4052, undefined, t207471, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.4)}; invoke(t207469, NM(1855), SITE(135243), t207470, uint32_t(4)); }); });
(void)({ const Value t207472 = P15_91403; ({ const Value t207473[] = {({ const Value t207474[] = {TX(9702)}; call(G.s_4052, undefined, t207474, uint32_t(1)); }), Value(1.1), TX(1470), Value(0.8)}; invoke(t207472, NM(1855), SITE(135244), t207473, uint32_t(4)); }); });
{ double y_91414 = 26.0;
for (; (y_91414 < 46.0); (void)(y_91414 = (y_91414 + 2.0))) {
(void)({ const Value t207476 = P15_91403; ({ const Value t207477[] = {glue({TX(1694), ({ const Value t207478[] = {Value((46.0 + ((y_91414 - 26.0) * 0.36)))}; call(G.n2_4050, undefined, t207478, uint32_t(1)); }), TX(1), Value(y_91414), TX(2547), ({ const Value t207479[] = {Value((80.0 + Jmin(7.0, ((y_91414 - 26.0) * 0.5))))}; call(G.n2_4050, undefined, t207479, uint32_t(1)); }), TX(1), ({ const Value t207480[] = {Value((y_91414 + 2.2))}; call(G.n2_4050, undefined, t207480, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t207476, NM(1855), SITE(135245), t207477, uint32_t(4)); }); });
} }
{ double x_91415 = 48.0;
for (; (x_91415 < 84.0); (void)(x_91415 = (x_91415 + 2.6))) {
(void)({ const Value t207482 = P15_91403; ({ const Value t207483[] = {glue({TX(1694), Value(x_91415), TX(1), ({ const Value t207484[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_91415)) * 0.9)))}; call(G.n2_4050, undefined, t207484, uint32_t(1)); }), TX(2547), ({ const Value t207485[] = {Value((x_91415 + 1.0))}; call(G.n2_4050, undefined, t207485, uint32_t(1)); }), TX(1), ({ const Value t207486[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_91415)) * 2.0)))}; call(G.n2_4050, undefined, t207486, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t207482, NM(1855), SITE(135246), t207483, uint32_t(4)); }); });
} }
for (Walk t207487(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t207487.next();) { const Value t207488 = listOf(t207487.now()); Value a2_91416 = element(t207488, 0.0); Value b_91417 = element(t207488, 1.0); Value c2_91418 = element(t207488, 2.0); Value d_91419 = element(t207488, 3.0);
{
(void)({ const Value t207489 = P15_91403; ({ const Value t207490[] = {({ const Value t207491[] = {glue({a2_91416, TX(1), b_91417, TX(9322), Value((num(add(a2_91416, c2_91418)) / 2.0)), TX(1), Value((({ double t207492 = (num(b_91417) * 0.25); (t207492 + (num(d_91419) * 0.75)); }) - 0.2)), TX(220), c2_91418, TX(1), d_91419, TX(9322), Value((num(c2_91418) - 0.3)), TX(1), Value((num(d_91419) - 2.4)), TX(9322), Value((num(add(a2_91416, c2_91418)) / 2.0)), TX(1), Value((({ double t207493 = (num(b_91417) * 0.25); (t207493 + (num(d_91419) * 0.75)); }) - 2.6)), TX(220), Value((num(a2_91416) - 0.9)), TX(1), Value((num(b_91417) - 2.2)), TX(9323)})}; call(G.s_4052, undefined, t207491, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t207489, NM(121), SITE(135247), t207490, uint32_t(2)); }); });
(void)({ const Value t207494 = P15_91403; ({ const Value t207495[] = {({ const Value t207496[] = {glue({a2_91416, TX(1), b_91417, TX(9322), Value((num(add(a2_91416, c2_91418)) / 2.0)), TX(1), Value((({ double t207497 = (num(b_91417) * 0.25); (t207497 + (num(d_91419) * 0.75)); }) - 0.2)), TX(220), c2_91418, TX(1), d_91419, TX(1450)})}; call(G.s_4052, undefined, t207496, uint32_t(1)); }), Value(0.55), TX(1476), Value(0.85)}; invoke(t207494, NM(1855), SITE(135248), t207495, uint32_t(4)); }); });
}
}
Value F6_91408 = ({ const Value t207498[] = {TX(9703)}; call(G.m_4053, undefined, t207498, uint32_t(1)); }); Value I2_91409 = ({ const Value t207499[] = {TX(9704)}; call(G.m_4053, undefined, t207499, uint32_t(1)); });
(void)({ const Value t207500 = P15_91403; ({ const Value t207501[] = {F6_91408, TX(1476)}; invoke(t207500, NM(196), SITE(135249), t207501, uint32_t(2)); }); });
(void)({ const Value t207502 = P15_91403; ({ const Value t207503[] = {F6_91408, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1628), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t207502, NM(251), SITE(135250), t207503, uint32_t(4)); }); });
(void)({ const Value t207504 = P15_91403; ({ const Value t207505[] = {F6_91408, Value(0.4), TX(2550), Value(0.8)}; invoke(t207504, NM(198), SITE(135251), t207505, uint32_t(4)); }); });
(void)({ const Value t207506 = P15_91403; ({ const Value t207507[] = {I2_91409, TX(1477)}; invoke(t207506, NM(196), SITE(135252), t207507, uint32_t(2)); }); });
(void)({ const Value t207508 = P15_91403; ({ const Value t207509[] = {I2_91409, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1477)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t207508, NM(251), SITE(135253), t207509, uint32_t(4)); }); });
for (Walk t207510(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t207510.next();) { Value y_91420 = t207510.now();
(void)({ const Value t207511 = P15_91403; ({ const Value t207512[] = {glue({TX(1694), ({ const Value t207513[] = {Value((-(38.0 + ((num(y_91420) - 22.0) * 0.23))))}; call(G.n2_4050, undefined, t207513, uint32_t(1)); }), TX(1), y_91420, TX(9358), ({ const Value t207514[] = {Value((38.0 + ((num(y_91420) - 22.0) * 0.23)))}; call(G.n2_4050, undefined, t207514, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t207511, NM(198), SITE(135254), t207512, uint32_t(4)); }); });
}
(void)({ const Value t207515 = P15_91403; ({ const Value t207516[] = {({ const Value t207517[] = {TX(9705)}; call(G.m_4053, undefined, t207517, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t207515, NM(196), SITE(135255), t207516, uint32_t(2)); }); });
(void)({ const Value t207518 = P15_91403; ({ const Value t207519[] = {({ const Value t207520[] = {TX(9705)}; call(G.m_4053, undefined, t207520, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t207518, NM(251), SITE(135256), t207519, uint32_t(4)); }); });
for (Walk t207521(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t207521.next();) { const Value t207522 = listOf(t207521.now()); Value y_91421 = element(t207522, 0.0); Value w_91422 = element(t207522, 1.0);
{
(void)({ const Value t207523 = P15_91403; ({ const Value t207524[] = {glue({TX(1694), Value((-num(w_91422))), TX(1), y_91421, TX(9358), w_91422}), Value(0.9), TX(1476), Value(1.0)}; invoke(t207523, NM(198), SITE(135257), t207524, uint32_t(4)); }); });
(void)({ const Value t207525 = P15_91403; ({ const Value t207526[] = {glue({TX(1694), Value((-num(w_91422))), TX(1), Value((num(y_91421) - 0.55)), TX(9358), w_91422}), Value(0.35), TX(1477), Value(0.7)}; invoke(t207525, NM(198), SITE(135258), t207526, uint32_t(4)); }); });
}
}
for (Walk t207527(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t207527.next();) { const Value t207528 = listOf(t207527.now()); Value a2_91423 = element(t207528, 0.0); Value b_91424 = element(t207528, 1.0);
for (Walk t207529(listed({Value(7.2), Value(21.8), Value(36.2)})); t207529.next();) { Value x_91425 = t207529.now();
{

(void)({ const Value t207530 = P15_91403; ({ const Value t207531[] = {glue({TX(1694), f15468(a2_91423, x_91425), TX(1), a2_91423, TX(2547), f15468(b_91424, x_91425), TX(1), b_91424}), Value(0.75), TX(1476), Value(0.95)}; invoke(t207530, NM(1855), SITE(135259), t207531, uint32_t(4)); }); });
(void)({ const Value t207532 = P15_91403; ({ const Value t207533[] = {glue({TX(1694), add(f15468(a2_91423, x_91425), Value(0.5)), TX(1), a2_91423, TX(2547), add(f15468(b_91424, x_91425), Value(0.5)), TX(1), b_91424}), Value(0.3), TX(1477), Value(0.7)}; invoke(t207532, NM(1855), SITE(135260), t207533, uint32_t(4)); }); });
}
}
}
(void)({ const Value t207534 = P15_91403; ({ const Value t207535[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t207534, NM(600), SITE(135261), t207535, uint32_t(4)); }); });
(void)({ const Value t207536[] = {P15_91403, B13_91404, Value(12.0), Value(24.0), TX(1409), Value(0.16)}; call(G.band4_4058, undefined, t207536, uint32_t(6)); });
Value U2_91410 = ({ const Value t207537[] = {TX(9706)}; call(G.m_4053, undefined, t207537, uint32_t(1)); });
(void)({ const Value t207538 = P15_91403; ({ const Value t207539[] = {U2_91410, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t207538, NM(196), SITE(135262), t207539, uint32_t(2)); }); });
(void)({ const Value t207540 = P15_91403; ({ const Value t207541[] = {U2_91410, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t207540, NM(251), SITE(135263), t207541, uint32_t(4)); }); });
(void)({ const Value t207542 = P15_91403; ({ const Value t207543[] = {({ const Value t207544[] = {TX(9707)}; call(G.s_4052, undefined, t207544, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t207542, NM(198), SITE(135264), t207543, uint32_t(4)); }); });
for (Walk t207545(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t207545.next();) { const Value t207546 = listOf(t207545.now()); Value x_91428 = element(t207546, 0.0); Value y_91429 = element(t207546, 1.0);
(void)({ const Value t207547 = P15_91403; ({ const Value t207548[] = {({ const Value t207549[] = {x_91428, y_91429, Value(0.9)}; call(G.ring4_4055, undefined, t207549, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t207547, NM(1855), SITE(135265), t207548, uint32_t(4)); }); });
}
return undefined;
}
// draw 125611
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91745 = c[0]; 
Value R4_91746 = ({ const Value t210020[] = {TX(10156)}; call(G.m_4053, undefined, t210020, uint32_t(1)); });
(void)({ const Value t210021 = P15_91745; ({ const Value t210022[] = {R4_91746, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t210021, NM(198), SITE(136141), t210022, uint32_t(4)); }); });
(void)({ const Value t210023 = P15_91745; ({ const Value t210024[] = {R4_91746, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t210023, NM(198), SITE(136142), t210024, uint32_t(4)); }); });
(void)({ const Value t210025 = P15_91745; ({ const Value t210026[] = {({ const Value t210027[] = {TX(10157)}; call(G.s_4052, undefined, t210027, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t210025, NM(198), SITE(136143), t210026, uint32_t(4)); }); });
(void)({ const Value t210028 = P15_91745; ({ const Value t210029[] = {({ const Value t210030[] = {TX(10158)}; call(G.s_4052, undefined, t210030, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t210028, NM(198), SITE(136144), t210029, uint32_t(4)); }); });
(void)({ const Value t210031 = P15_91745; ({ const Value t210032[] = {({ const Value t210033[] = {TX(10159)}; call(G.s_4052, undefined, t210033, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t210031, NM(198), SITE(136145), t210032, uint32_t(4)); }); });
(void)({ const Value t210034 = P15_91745; ({ const Value t210035[] = {({ const Value t210036[] = {TX(10160)}; call(G.s_4052, undefined, t210036, uint32_t(1)); }), TX(1477)}; invoke(t210034, NM(196), SITE(136146), t210035, uint32_t(2)); }); });
(void)({ const Value t210037 = P15_91745; ({ const Value t210038[] = {({ const Value t210039[] = {TX(10161)}; call(G.s_4052, undefined, t210039, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t210037, NM(1855), SITE(136147), t210038, uint32_t(4)); }); });
(void)({ const Value t210040 = P15_91745; ({ const Value t210041[] = {({ const Value t210042[] = {TX(10162)}; call(G.s_4052, undefined, t210042, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t210040, NM(1855), SITE(136148), t210041, uint32_t(4)); }); });
Value F6_91747 = ({ const Value t210043[] = {TX(10163)}; call(G.s_4052, undefined, t210043, uint32_t(1)); });
(void)({ const Value t210044 = P15_91745; ({ const Value t210045[] = {F6_91747, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t210044, NM(196), SITE(136149), t210045, uint32_t(2)); }); });
(void)({ const Value t210046 = P15_91745; ({ const Value t210047[] = {F6_91747, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1477), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t210046, NM(251), SITE(136150), t210047, uint32_t(4)); }); });
(void)({ const Value t210048 = P15_91745; ({ const Value t210049[] = {F6_91747, Value(0.3), TX(1477), Value(0.8)}; invoke(t210048, NM(198), SITE(136151), t210049, uint32_t(4)); }); });
(void)({ const Value t210050 = P15_91745; ({ const Value t210051[] = {({ const Value t210052[] = {TX(10164)}; call(G.s_4052, undefined, t210052, uint32_t(1)); }), TX(1477)}; invoke(t210050, NM(121), SITE(136152), t210051, uint32_t(2)); }); });
(void)({ const Value t210053 = P15_91745; ({ const Value t210054[] = {({ const Value t210055[] = {TX(10165)}; call(G.s_4052, undefined, t210055, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t210053, NM(1855), SITE(136153), t210054, uint32_t(4)); }); });
(void)({ const Value t210056 = P15_91745; ({ const Value t210057[] = {({ const Value t210058[] = {TX(10166)}; call(G.s_4052, undefined, t210058, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210056, NM(121), SITE(136154), t210057, uint32_t(2)); }); });
(void)({ const Value t210059 = P15_91745; ({ const Value t210060[] = {({ const Value t210061[] = {TX(10166)}; call(G.s_4052, undefined, t210061, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t210059, NM(1855), SITE(136155), t210060, uint32_t(4)); }); });
Value A3_91748 = ({ const Value t210062[] = {TX(10167)}; call(G.m_4053, undefined, t210062, uint32_t(1)); });
(void)({ const Value t210063 = P15_91745; ({ const Value t210064[] = {A3_91748, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t210063, NM(196), SITE(136156), t210064, uint32_t(2)); }); });
(void)({ const Value t210065 = P15_91745; ({ const Value t210066[] = {A3_91748, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t210065, NM(251), SITE(136157), t210066, uint32_t(4)); }); });
(void)({ const Value t210067 = P15_91745; ({ const Value t210068[] = {A3_91748, Value(0.35), TX(1477), Value(0.8)}; invoke(t210067, NM(198), SITE(136158), t210068, uint32_t(4)); }); });
(void)({ const Value t210069 = P15_91745; ({ const Value t210070[] = {({ const Value t210071[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring4_4055, undefined, t210071, uint32_t(3)); }), TX(1477)}; invoke(t210069, NM(196), SITE(136159), t210070, uint32_t(2)); }); });
(void)({ const Value t210072 = P15_91745; ({ const Value t210073[] = {({ const Value t210074[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring4_4055, undefined, t210074, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t210072, NM(196), SITE(136160), t210073, uint32_t(2)); }); });
(void)({ const Value t210075 = P15_91745; ({ const Value t210076[] = {({ const Value t210077[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4055, undefined, t210077, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t210075, NM(196), SITE(136161), t210076, uint32_t(2)); }); });
(void)({ const Value t210078 = P15_91745; ({ const Value t210079[] = {({ const Value t210080[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4055, undefined, t210080, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t210078, NM(198), SITE(136162), t210079, uint32_t(4)); }); });
(void)({ const Value t210081 = P15_91745; ({ const Value t210082[] = {({ const Value t210083[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4055, undefined, t210083, uint32_t(3)); }), TX(1477)}; invoke(t210081, NM(196), SITE(136163), t210082, uint32_t(2)); }); });
(void)({ const Value t210084 = P15_91745; ({ const Value t210085[] = {({ const Value t210086[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4055, undefined, t210086, uint32_t(3)); }), Value(0.25), TX(2594), Value(0.7)}; invoke(t210084, NM(198), SITE(136164), t210085, uint32_t(4)); }); });
(void)({ const Value t210087 = P15_91745; ({ const Value t210088[] = {({ const Value t210089[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring4_4055, undefined, t210089, uint32_t(3)); }), TX(1477)}; invoke(t210087, NM(196), SITE(136165), t210088, uint32_t(2)); }); });
(void)({ const Value t210090 = P15_91745; ({ const Value t210091[] = {({ const Value t210092[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring4_4055, undefined, t210092, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t210090, NM(198), SITE(136166), t210091, uint32_t(4)); }); });
(void)({ const Value t210093 = P15_91745; ({ const Value t210094[] = {TX(10168), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t210093, NM(198), SITE(136167), t210094, uint32_t(4)); }); });
(void)({ const Value t210095 = P15_91745; ({ const Value t210096[] = {({ const Value t210097[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_4056, undefined, t210097, uint32_t(5)); }), TX(1477)}; invoke(t210095, NM(196), SITE(136168), t210096, uint32_t(2)); }); });
(void)({ const Value t210098 = P15_91745; ({ const Value t210099[] = {TX(10169), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t210098, NM(198), SITE(136169), t210099, uint32_t(4)); }); });
return undefined;
}
// h4 125700
double f15525(double j_91828, double k3_91826, double k2_91825, Value p_91809, Value k_91824, Value A3_91816, Value q2_91810, Value B13_91817) { 
return ({ double t210206 = ({ double t210205 = ({ double t210204 = ((((2.0 * k3_91826) - (3.0 * k2_91825)) + 1.0) * num(element(p_91809, j_91828))); (t210204 + ({ Value t210203 = add(Value((k3_91826 - (2.0 * k2_91825))), k_91824); (num(t210203) * num(element(A3_91816, j_91828))); })); }); (t210205 + (((3.0 * k2_91825) - (2.0 * k3_91826)) * num(element(q2_91810, j_91828)))); }); (t210206 + ((k3_91826 - k2_91825) * num(element(B13_91817, j_91828)))); });
}
// el 129634
Value w15696(const Call& c) { (void)c;     Value x_92744 = c[0]; Value y_92745 = c[1]; Value a2_92746 = c[2]; Value t217596 = c[3]; if (t217596.undef()) t217596 = a2_92746; Value b_92747 = t217596; 
return glue({TX(1694), Value((num(x_92744) - num(a2_92746))), TX(1), y_92745, TX(8939), a2_92746, TX(1), b_92747, TX(2639), Value((2.0 * num(a2_92746))), TX(8940), a2_92746, TX(1), b_92747, TX(2639), Value(((-2.0) * num(a2_92746))), TX(8941)});
}
// rear 129982
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92867 = c[0]; 
(void)({ const Value t218205 = P15_92867; ({ const Value t218206[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t218205, NM(568), SITE(139068), t218206, uint32_t(3)); }); });
(void)({ const Value t218207[] = {P15_92867, ({ const Value t218208[] = {G.S25_4180}; call(G.hull5_4160, undefined, t218208, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2131), {Value(0.3)})}; call(G.shell3_4164, undefined, t218207, uint32_t(5)); });
(void)({ const Value t218209[] = {P15_92867, ({ const Value t218210[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_4160, undefined, t218210, uint32_t(1)); }), ({ const Value t218211[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4160, undefined, t218211, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4165, undefined, t218209, uint32_t(6)); });
(void)({ const Value t218212 = P15_92867; ({ const Value t218213[] = {TX(11746), TX(1477)}; invoke(t218212, NM(196), SITE(139069), t218213, uint32_t(2)); }); });
(void)({ const Value t218214 = P15_92867; ({ const Value t218215[] = {TX(11747), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t218214, NM(198), SITE(139070), t218215, uint32_t(4)); }); });
Value lidd_92868 = ({ const Value t218216[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4160, undefined, t218216, uint32_t(1)); });
(void)({ const Value t218217 = P15_92867; ({ const Value t218218[] = {({ const Value t218219[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4160, undefined, t218219, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t218217, NM(251), SITE(139071), t218218, uint32_t(4)); }); });
(void)({ const Value t218220 = P15_92867; ({ const Value t218221[] = {TX(11748), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1470), Value(0.55)})})}; invoke(t218220, NM(251), SITE(139072), t218221, uint32_t(4)); }); });
(void)({ const Value t218222 = P15_92867; ({ const Value t218223[] = {TX(11749), Value(0.4), TX(2550), Value(0.4)}; invoke(t218222, NM(198), SITE(139073), t218223, uint32_t(4)); }); });
(void)({ const Value t218224 = P15_92867; ({ const Value t218225[] = {TX(1475), ({ const Value t218226[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_4162, undefined, t218226, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t218224, NM(272), SITE(139074), t218225, uint32_t(3)); }); });
(void)({ const Value t218227 = P15_92867; ({ const Value t218228[] = {lidd_92868, Value(0.55), TX(2550), Value(0.85)}; invoke(t218227, NM(198), SITE(139075), t218228, uint32_t(4)); }); });
(void)({ const Value t218229 = P15_92867; ({ const Value t218230[] = {TX(11750), Value(0.55), TX(2550), Value(0.8)}; invoke(t218229, NM(1855), SITE(139076), t218230, uint32_t(4)); }); });
(void)({ const Value t218231 = P15_92867; ({ const Value t218232[] = {({ const Value t218233[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_4163, undefined, t218233, uint32_t(3)); }), TX(1477)}; invoke(t218231, NM(196), SITE(139077), t218232, uint32_t(2)); }); });
(void)({ const Value t218234 = P15_92867; ({ const Value t218235[] = {({ const Value t218236[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_4163, undefined, t218236, uint32_t(3)); }), TX(1476)}; invoke(t218234, NM(196), SITE(139078), t218235, uint32_t(2)); }); });
(void)({ const Value t218237 = P15_92867; ({ const Value t218238[] = {({ const Value t218239[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_4163, undefined, t218239, uint32_t(3)); }), TX(1477)}; invoke(t218237, NM(121), SITE(139079), t218238, uint32_t(2)); }); });
(void)({ const Value t218240 = P15_92867; ({ const Value t218241[] = {TX(46), ({ const Value t218242[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4163, undefined, t218242, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t218240, NM(272), SITE(139080), t218241, uint32_t(3)); }); });
(void)({ const Value t218243 = P15_92867; ({ const Value t218244[] = {({ const Value t218245[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_4163, undefined, t218245, uint32_t(3)); }), TX(1477)}; invoke(t218243, NM(121), SITE(139081), t218244, uint32_t(2)); }); });
(void)({ const Value t218246 = P15_92867; ({ const Value t218247[] = {TX(182), ({ const Value t218248[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4163, undefined, t218248, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t218246, NM(272), SITE(139082), t218247, uint32_t(3)); }); });
if (!truthy(({ const Value t218249[] = {P15_92867, TX(182)}; call(G.on2_4166, undefined, t218249, uint32_t(2)); }))) {
{
(void)({ const Value t218250 = P15_92867; ({ const Value t218251[] = {({ const Value t218252[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4163, undefined, t218252, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t218250, NM(1856), SITE(139083), t218251, uint32_t(4)); }); });
(void)({ const Value t218253 = P15_92867; ({ const Value t218254[] = {({ const Value t218255[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_4163, undefined, t218255, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t218253, NM(121), SITE(139084), t218254, uint32_t(2)); }); });
(void)({ const Value t218256 = P15_92867; ({ const Value t218257[] = {({ const Value t218258[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_4163, undefined, t218258, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t218256, NM(1855), SITE(139085), t218257, uint32_t(4)); }); });
(void)({ const Value t218259 = P15_92867; ({ const Value t218260[] = {({ const Value t218261[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4163, undefined, t218261, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t218259, NM(1856), SITE(139086), t218260, uint32_t(4)); }); });
}
}
(void)({ const Value t218262 = P15_92867; ({ const Value t218263[] = {({ const Value t218264[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_4163, undefined, t218264, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t218262, NM(121), SITE(139087), t218263, uint32_t(2)); }); });
(void)({ const Value t218265 = P15_92867; ({ const Value t218266[] = {TX(1905), ({ const Value t218267[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_4163, undefined, t218267, uint32_t(3)); })}; invoke(t218265, NM(272), SITE(139088), t218266, uint32_t(2)); }); });
(void)({ const Value t218268 = P15_92867; ({ const Value t218269[] = {TX(11751), TX(1628), Value(0.35)}; invoke(t218268, NM(121), SITE(139089), t218269, uint32_t(3)); }); });
(void)({ const Value t218270 = P15_92867; ({ const Value t218271[] = {TX(11752), TX(1628), Value(0.3)}; invoke(t218270, NM(121), SITE(139090), t218271, uint32_t(3)); }); });
(void)({ const Value t218272 = P15_92867; ({ const Value t218273[] = {({ const Value t218274[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_4160, undefined, t218274, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.3), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t218272, NM(251), SITE(139091), t218273, uint32_t(4)); }); });
(void)({ const Value t218275 = P15_92867; ({ const Value t218276[] = {({ const Value t218277[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_4160, undefined, t218277, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.85), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.5)})})}; invoke(t218275, NM(251), SITE(139092), t218276, uint32_t(4)); }); });
(void)({ const Value t218278 = P15_92867; ({ const Value t218279[] = {TX(11753), Value(0.4), TX(2550), Value(0.45)}; invoke(t218278, NM(198), SITE(139093), t218279, uint32_t(4)); }); });
(void)({ const Value t218280 = P15_92867; ({ const Value t218281[] = {TX(11754), TX(1477)}; invoke(t218280, NM(196), SITE(139094), t218281, uint32_t(2)); }); });
(void)({ const Value t218282[] = {P15_92867, TX(2569), ({ const Value t218283[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4162, undefined, t218283, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_4169, undefined, t218282, uint32_t(4)); });
(void)({ const Value t218284 = P15_92867; ({ const Value t218285[] = {({ const Value t218286[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4162, undefined, t218286, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t218284, NM(196), SITE(139095), t218285, uint32_t(2)); }); });
(void)({ const Value t218287 = P15_92867; ({ const Value t218288[] = {({ const Value t218289[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4162, undefined, t218289, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.55)}; invoke(t218287, NM(198), SITE(139096), t218288, uint32_t(4)); }); });
{ double x_92870 = 23.0;
for (; (x_92870 < 36.0); (void)(x_92870 = (x_92870 + 1.9))) {
(void)({ const Value t218291 = P15_92867; ({ const Value t218292[] = {glue({TX(1694), Value(x_92870), TX(11755), Value(x_92870), TX(11756)}), Value(0.2), TX(1477), Value(0.3)}; invoke(t218291, NM(1855), SITE(139097), t218292, uint32_t(4)); }); });
} }
for (Walk t218293(listed({Value(44.7), Value(46.4), Value(48.1)})); t218293.next();) { Value y_92871 = t218293.now();
(void)({ const Value t218294 = P15_92867; ({ const Value t218295[] = {glue({TX(11757), y_92871, TX(11758), y_92871}), Value(0.2), TX(1477), Value(0.3)}; invoke(t218294, NM(1855), SITE(139098), t218295, uint32_t(4)); }); });
}
(void)({ const Value t218296 = P15_92867; ({ const Value t218297[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t218296, NM(600), SITE(139099), t218297, uint32_t(4)); }); });
Value du_92869 = TX(11759);
(void)({ const Value t218298 = P15_92867; ({ const Value t218299[] = {TX(11760), TX(1477)}; invoke(t218298, NM(196), SITE(139100), t218299, uint32_t(2)); }); });
(void)({ const Value t218300 = P15_92867; ({ const Value t218301[] = {du_92869, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t218300, NM(196), SITE(139101), t218301, uint32_t(2)); }); });
(void)({ const Value t218302 = P15_92867; ({ const Value t218303[] = {du_92869, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1477), Value(0.9)}), listed({Value(0.35), TX(1477), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t218302, NM(251), SITE(139102), t218303, uint32_t(4)); }); });
(void)({ const Value t218304 = P15_92867; ({ const Value t218305[] = {TX(11761), TX(1477)}; invoke(t218304, NM(196), SITE(139103), t218305, uint32_t(2)); }); });
(void)({ const Value t218306 = P15_92867; ({ const Value t218307[] = {TX(11762), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t218306, NM(121), SITE(139104), t218307, uint32_t(2)); }); });
(void)({ const Value t218308 = P15_92867; ({ const Value t218309[] = {TX(11763), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t218308, NM(1855), SITE(139105), t218309, uint32_t(4)); }); });
(void)({ const Value t218310 = P15_92867; ({ const Value t218311[] = {TX(11764), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t218310, NM(196), SITE(139106), t218311, uint32_t(2)); }); });
(void)({ const Value t218312 = P15_92867; ({ const Value t218313[] = {TX(11765), TX(1499)}; invoke(t218312, NM(121), SITE(139107), t218313, uint32_t(2)); }); });
(void)({ const Value t218314 = P15_92867; ({ const Value t218315[] = {TX(11765), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.6), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t218314, NM(1856), SITE(139108), t218315, uint32_t(4)); }); });
(void)({ const Value t218316 = P15_92867; ({ const Value t218317[] = {TX(11766), Value(0.5), TX(2550), Value(0.8)}; invoke(t218316, NM(1855), SITE(139109), t218317, uint32_t(4)); }); });
(void)({ const Value t218318 = P15_92867; ({ const Value t218319[] = {TX(11767), TX(1477)}; invoke(t218318, NM(196), SITE(139110), t218319, uint32_t(2)); }); });
for (Walk t218320(listed({Value((-48.0)), Value((-38.4))})); t218320.next();) { Value x_92872 = t218320.now();
{
(void)({ const Value t218321 = P15_92867; ({ const Value t218322[] = {x_92872, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t218321, NM(772), SITE(139111), t218322, uint32_t(5)); }); });
(void)({ const Value t218323 = P15_92867; ({ const Value t218324[] = {({ const Value t218325[] = {x_92872, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_4163, undefined, t218325, uint32_t(4)); }), Value(0.6), TX(1476), Value(0.7)}; invoke(t218323, NM(198), SITE(139112), t218324, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_92867, NM(137), SITE(139113)), NM(1006), SITE(139114)))) {
{
(void)({ const Value t218326 = P15_92867; ({ const Value t218327[] = {TX(11768), TX(1499)}; invoke(t218326, NM(121), SITE(139115), t218327, uint32_t(2)); }); });
(void)({ const Value t218328 = P15_92867; ({ const Value t218329[] = {TX(11768), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.8), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t218328, NM(1856), SITE(139116), t218329, uint32_t(4)); }); });
(void)({ const Value t218330 = P15_92867; ({ const Value t218331[] = {TX(11769), Value(0.4), TX(2550), Value(0.7)}; invoke(t218330, NM(1855), SITE(139117), t218331, uint32_t(4)); }); });
(void)({ const Value t218332 = P15_92867; ({ const Value t218333[] = {TX(11770), TX(1470)}; invoke(t218332, NM(196), SITE(139118), t218333, uint32_t(2)); }); });
(void)({ const Value t218334 = P15_92867; ({ const Value t218335[] = {TX(11771), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.45), TX(1499), Value(0.8)}), listed({Value(1.0), TX(1470), Value(0.7)})})}; invoke(t218334, NM(251), SITE(139119), t218335, uint32_t(4)); }); });
(void)({ const Value t218336 = P15_92867; ({ const Value t218337[] = {TX(11772), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t218336, NM(251), SITE(139120), t218337, uint32_t(4)); }); });
(void)({ const Value t218338 = P15_92867; ({ const Value t218339[] = {TX(11773), Value(0.4), TX(2550), Value(0.8)}; invoke(t218338, NM(198), SITE(139121), t218339, uint32_t(4)); }); });
Value pl_92873 = TX(11774);
(void)({ const Value t218340 = P15_92867; ({ const Value t218341[] = {pl_92873, TX(1499)}; invoke(t218340, NM(121), SITE(139122), t218341, uint32_t(2)); }); });
(void)({ const Value t218342 = P15_92867; ({ const Value t218343[] = {pl_92873, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t218342, NM(1856), SITE(139123), t218343, uint32_t(4)); }); });
(void)({ const Value t218344 = P15_92867; ({ const Value t218345[] = {pl_92873, Value(0.4), TX(2550), Value(0.7)}; invoke(t218344, NM(1855), SITE(139124), t218345, uint32_t(4)); }); });
}
}
return undefined;
}
// front 130541
Value w15740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92966 = c[0]; 
(void)({ const Value t219232 = P15_92966; ({ const Value t219233[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t219232, NM(568), SITE(139460), t219233, uint32_t(3)); }); });
(void)({ const Value t219234 = P15_92966; ({ const Value t219235[] = {TX(11941), TX(1477)}; invoke(t219234, NM(196), SITE(139461), t219235, uint32_t(2)); }); });
(void)({ const Value t219236 = P15_92966; ({ const Value t219237[] = {TX(11922), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t219236, NM(198), SITE(139462), t219237, uint32_t(4)); }); });
(void)({ const Value t219238 = P15_92966; ({ const Value t219239[] = {TX(11942), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t219238, NM(121), SITE(139463), t219239, uint32_t(2)); }); });
Value O2_92967 = ({ const Value t219240[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_4160, undefined, t219240, uint32_t(1)); });
(void)({ const Value t219241[] = {P15_92966, O2_92967, Value(85.4), Value(111.0), made(SHAPE(2132), {Value(0.4), Value(0.34)})}; call(G.shell3_4164, undefined, t219241, uint32_t(5)); });
(void)({ const Value t219242[] = {P15_92966, ({ const Value t219243[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_4160, undefined, t219243, uint32_t(1)); }), ({ const Value t219244[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_4160, undefined, t219244, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_4165, undefined, t219242, uint32_t(6)); });
(void)({ const Value t219245 = P15_92966; ({ const Value t219246[] = {TX(11943), TX(1477)}; invoke(t219245, NM(121), SITE(139464), t219246, uint32_t(2)); }); });
(void)({ const Value t219247 = P15_92966; ({ const Value t219248[] = {TX(11944), Value(1.0), TX(1477), Value(1.0)}; invoke(t219247, NM(198), SITE(139465), t219248, uint32_t(4)); }); });
(void)({ const Value t219249[] = {P15_92966, TX(11945), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(0.75), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; call(G.side4_4168, undefined, t219249, uint32_t(5)); });
(void)({ const Value t219250 = P15_92966; ({ const Value t219251[] = {TX(11946), Value(0.4), TX(2550), Value(0.4)}; invoke(t219250, NM(1855), SITE(139466), t219251, uint32_t(4)); }); });
(void)({ const Value t219252 = P15_92966; ({ const Value t219253[] = {({ const Value t219254[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_4160, undefined, t219254, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1409), Value(0.6)}), listed({Value(0.35), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t219252, NM(251), SITE(139467), t219253, uint32_t(4)); }); });
for (Walk t219255(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t219255.next();) { const Value t219256 = listOf(t219255.now()); Value a2_92969 = element(t219256, 0.0); Value b_92970 = element(t219256, 1.0); Value c2_92971 = element(t219256, 2.0); Value d_92972 = element(t219256, 3.0);
{
(void)({ const Value t219257 = P15_92966; ({ const Value t219258[] = {glue({TX(1694), a2_92969, TX(11947), b_92970, TX(11947), d_92972, TX(11948), c2_92971, TX(11949)}), Value(0.35), TX(2550), Value(0.6)}; invoke(t219257, NM(1855), SITE(139468), t219258, uint32_t(4)); }); });
{ double i_92973 = 0.0;
for (; (i_92973 < 8.0); (i_92973 = (i_92973 + 1.0))) {
{
double y_92974 = (65.4 + (i_92973 * 1.2)); double t_92975 = ((y_92974 - 64.4) / 10.6); Value l_92976 = add(add(a2_92969, Value(((num(c2_92971) - num(a2_92969)) * t_92975))), Value(1.0)); double r_92977 = (num(add(b_92970, Value(((num(d_92972) - num(b_92970)) * t_92975)))) - 1.0);
(void)({ const Value t219260 = P15_92966; ({ const Value t219261[] = {glue({TX(1694), l_92976, TX(1), Value(y_92974), TX(2547), Value(r_92977), TX(1), Value(y_92974)}), Value(0.5), TX(1816), Value(0.8)}; invoke(t219260, NM(1855), SITE(139469), t219261, uint32_t(4)); }); });
(void)({ const Value t219262 = P15_92966; ({ const Value t219263[] = {glue({TX(1694), l_92976, TX(1), Value((y_92974 + 0.5)), TX(2547), Value(r_92977), TX(1), Value((y_92974 + 0.5))}), Value(0.25), TX(1409), Value(0.6)}; invoke(t219262, NM(1855), SITE(139470), t219263, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219264 = P15_92966; ({ const Value t219265[] = {TX(11950), Value(0.35), TX(2550), Value(0.3)}; invoke(t219264, NM(1855), SITE(139471), t219265, uint32_t(4)); }); });
if (truthy(({ const Value t219267 = get(get(P15_92966, NM(137), SITE(139472)), NM(495), SITE(139473)); !truthy(t219267) ? t219267 : Value(!truthy(({ const Value t219266[] = {P15_92966, TX(202)}; call(G.on2_4166, undefined, t219266, uint32_t(2)); }))); }))) {
(void)({ const Value t219268 = get(get(P15_92966, NM(137), SITE(139474)), NM(495), SITE(139475)); ({ const Value t219269[] = {made(SHAPE(2104), {TX(202), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t219268, NM(2), SITE(139476), t219269, uint32_t(1)); }); });
}
if (truthy(({ const Value t219270[] = {P15_92966, TX(202)}; call(G.on2_4166, undefined, t219270, uint32_t(2)); }))) {
{
(void)({ const Value t219271 = P15_92966; ({ const Value t219272[] = {TX(11951), TX(1470)}; invoke(t219271, NM(121), SITE(139477), t219272, uint32_t(2)); }); });
(void)({ const Value t219273 = P15_92966; ({ const Value t219274[] = {({ const Value t219275[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_4162, undefined, t219275, uint32_t(5)); }), TX(1477)}; invoke(t219273, NM(121), SITE(139478), t219274, uint32_t(2)); }); });
(void)({ const Value t219276 = P15_92966; ({ const Value t219277[] = {TX(202), ({ const Value t219278[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_4162, undefined, t219278, uint32_t(5)); })}; invoke(t219276, NM(272), SITE(139479), t219277, uint32_t(2)); }); });
}
} else {
{
Value l_92978 = TX(11952);
(void)({ const Value t219279 = P15_92966; ({ const Value t219280[] = {l_92978, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t219279, NM(1856), SITE(139480), t219280, uint32_t(4)); }); });
(void)({ const Value t219281 = P15_92966; ({ const Value t219282[] = {l_92978, Value(0.5), TX(2550), Value(0.8)}; invoke(t219281, NM(1855), SITE(139481), t219282, uint32_t(4)); }); });
}
}
(void)({ const Value t219283 = P15_92966; ({ const Value t219284[] = {({ const Value t219285[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4160, undefined, t219285, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.7), TX(1470), Value(0.55)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t219283, NM(251), SITE(139482), t219284, uint32_t(4)); }); });
(void)({ const Value t219286 = P15_92966; ({ const Value t219287[] = {TX(11953), Value(0.6), TX(2550), Value(0.7)}; invoke(t219286, NM(198), SITE(139483), t219287, uint32_t(4)); }); });
(void)({ const Value t219288 = P15_92966; ({ const Value t219289[] = {TX(11954), Value(0.4), TX(2550), Value(0.6)}; invoke(t219288, NM(1855), SITE(139484), t219289, uint32_t(4)); }); });
Value g_92968 = ({ const Value t219290[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_4160, undefined, t219290, uint32_t(1)); });
(void)({ const Value t219291 = P15_92966; ({ const Value t219292[] = {g_92968, TX(1477)}; invoke(t219291, NM(196), SITE(139485), t219292, uint32_t(2)); }); });
(void)({ const Value t219293 = P15_92966; ({ const Value t219294[] = {g_92968, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t219293, NM(251), SITE(139486), t219294, uint32_t(4)); }); });
{ double x_92979 = (-35.0);
for (; (x_92979 < 36.0); (void)(x_92979 = (x_92979 + 2.2))) {
(void)({ const Value t219296 = P15_92966; ({ const Value t219297[] = {glue({TX(1694), Value(x_92979), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_92979) - 31.0)) * 1.6))), TX(2547), Value(x_92979), TX(11955)}), Value(0.3), TX(1477), Value(0.5)}; invoke(t219296, NM(198), SITE(139487), t219297, uint32_t(4)); }); });
} }
{ double y_92980 = 34.0;
for (; (y_92980 < 48.0); (void)(y_92980 = (y_92980 + 2.0))) {
(void)({ const Value t219299 = P15_92966; ({ const Value t219300[] = {glue({TX(11956), Value(y_92980), TX(11957), Value(y_92980)}), Value(0.3), TX(1477), Value(0.5)}; invoke(t219299, NM(198), SITE(139488), t219300, uint32_t(4)); }); });
} }
(void)({ const Value t219301 = P15_92966; ({ const Value t219302[] = {g_92968, Value(0.5), TX(2550), Value(0.7)}; invoke(t219301, NM(198), SITE(139489), t219302, uint32_t(4)); }); });
(void)({ const Value t219303 = P15_92966; ({ const Value t219304[] = {({ const Value t219305[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_4162, undefined, t219305, uint32_t(5)); }), TX(1477)}; invoke(t219303, NM(121), SITE(139490), t219304, uint32_t(2)); }); });
(void)({ const Value t219306 = P15_92966; ({ const Value t219307[] = {({ const Value t219308[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4162, undefined, t219308, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t219306, NM(121), SITE(139491), t219307, uint32_t(2)); }); });
(void)({ const Value t219309 = P15_92966; ({ const Value t219310[] = {({ const Value t219311[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4162, undefined, t219311, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1628), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t219309, NM(1856), SITE(139492), t219310, uint32_t(4)); }); });
{ double x_92981 = 42.8;
for (; (x_92981 < 55.0); (void)(x_92981 = (x_92981 + 1.5))) {
(void)({ const Value t219313 = P15_92966; ({ const Value t219314[] = {glue({TX(1694), Value(x_92981), TX(11958), Value(x_92981), TX(11959)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t219313, NM(1855), SITE(139493), t219314, uint32_t(4)); }); });
} }
(void)({ const Value t219315 = P15_92966; ({ const Value t219316[] = {TX(11960), TX(1477)}; invoke(t219315, NM(121), SITE(139494), t219316, uint32_t(2)); }); });
(void)({ const Value t219317 = P15_92966; ({ const Value t219318[] = {TX(1905), TX(11961), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t219317, NM(272), SITE(139495), t219318, uint32_t(3)); }); });
{ double i_92982 = 0.0;
for (; (i_92982 < 7.0); (i_92982 = (i_92982 + 1.0))) {
(void)({ const Value t219320 = P15_92966; ({ const Value t219321[] = {glue({TX(1694), Value((58.6 + (i_92982 * 1.6))), TX(11903), Value((58.8 + (i_92982 * 1.6))), TX(11962)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t219320, NM(1855), SITE(139496), t219321, uint32_t(4)); }); });
} }
(void)({ const Value t219322 = P15_92966; ({ const Value t219323[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t219322, NM(600), SITE(139497), t219323, uint32_t(4)); }); });
return undefined;
}
// front 133136
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93686 = c[0]; 
(void)({ const Value t223624 = P15_93686; ({ const Value t223625[] = {({ const Value t223626[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4082, undefined, t223626, uint32_t(4)); }), TX(1477)}; invoke(t223624, NM(196), SITE(141184), t223625, uint32_t(2)); }); });
(void)({ const Value t223627 = P15_93686; ({ const Value t223628[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t223627, NM(568), SITE(141185), t223628, uint32_t(3)); }); });
(void)({ const Value t223629[] = {P15_93686, ({ const Value t223630[] = {G.E45f_4220}; call(G.half2_4077, undefined, t223630, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_4084, undefined, t223629, uint32_t(6)); });
Value T5_93687 = ({ const Value t223631[] = {TX(12812)}; call(G.half2_4077, undefined, t223631, uint32_t(1)); });
(void)({ const Value t223632 = P15_93686; ({ const Value t223633[] = {T5_93687, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t223632, NM(196), SITE(141186), t223633, uint32_t(2)); }); });
(void)({ const Value t223634 = P15_93686; ({ const Value t223635[] = {T5_93687, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t223634, NM(251), SITE(141187), t223635, uint32_t(4)); }); });
(void)({ const Value t223636[] = {P15_93686, ({ const Value t223637[] = {TX(12813)}; call(G.half2_4077, undefined, t223637, uint32_t(1)); }), ({ const Value t223638[] = {TX(12814)}; call(G.half2_4077, undefined, t223638, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_4086, undefined, t223636, uint32_t(5)); });
(void)({ const Value t223639 = P15_93686; ({ const Value t223640[] = {({ const Value t223641[] = {TX(12815)}; call(G.shut_4079, undefined, t223641, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t223639, NM(121), SITE(141188), t223640, uint32_t(3)); }); });
(void)({ const Value t223642 = P15_93686; ({ const Value t223643[] = {({ const Value t223644[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_4082, undefined, t223644, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t223642, NM(196), SITE(141189), t223643, uint32_t(3)); }); });
(void)({ const Value t223645 = P15_93686; ({ const Value t223646[] = {({ const Value t223647[] = {TX(12816)}; call(G.run4_4080, undefined, t223647, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t223645, NM(198), SITE(141190), t223646, uint32_t(4)); }); });
(void)({ const Value t223648 = P15_93686; ({ const Value t223649[] = {({ const Value t223650[] = {TX(12817)}; call(G.half2_4077, undefined, t223650, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1409), Value(0.34)}), listed({Value(0.5), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.06)})})}; invoke(t223648, NM(251), SITE(141191), t223649, uint32_t(4)); }); });
(void)({ const Value t223651 = P15_93686; ({ const Value t223652[] = {({ const Value t223653[] = {TX(12818)}; call(G.run4_4080, undefined, t223653, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t223651, NM(198), SITE(141192), t223652, uint32_t(4)); }); });
Value O2_93688 = ({ const Value t223654[] = {TX(12819)}; call(G.shut_4079, undefined, t223654, uint32_t(1)); });
(void)({ const Value t223655 = P15_93686; ({ const Value t223656[] = {O2_93688, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t223655, NM(121), SITE(141193), t223656, uint32_t(2)); }); });
for (Walk t223657(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t223657.next();) { Value y_93692 = t223657.now();
(void)({ const Value t223658 = P15_93686; ({ const Value t223659[] = {glue({TX(9088), y_93692, TX(9358), Value(Jround((40.0 + ((num(y_93692) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t223658, NM(1855), SITE(141194), t223659, uint32_t(4)); }); });
}
(void)({ const Value t223660 = P15_93686; ({ const Value t223661[] = {O2_93688, Value(0.5), TX(2550), Value(0.8)}; invoke(t223660, NM(1855), SITE(141195), t223661, uint32_t(4)); }); });
(void)({ const Value t223662 = P15_93686; ({ const Value t223663[] = {({ const Value t223664[] = {TX(12820)}; call(G.shut_4079, undefined, t223664, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t223662, NM(1856), SITE(141196), t223663, uint32_t(4)); }); });
Value L3_93689 = ({ const Value t223665[] = {TX(12821)}; call(G.shut_4079, undefined, t223665, uint32_t(1)); });
(void)({ const Value t223666 = P15_93686; ({ const Value t223667[] = {L3_93689, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t223666, NM(121), SITE(141197), t223667, uint32_t(2)); }); });
(void)({ const Value t223668 = P15_93686; ({ const Value t223669[] = {({ const Value t223670[] = {TX(12822)}; call(G.shut_4079, undefined, t223670, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t223668, NM(1856), SITE(141198), t223669, uint32_t(4)); }); });
(void)({ const Value t223671 = P15_93686; ({ const Value t223672[] = {({ const Value t223673[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_4081, undefined, t223673, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t223671, NM(121), SITE(141199), t223672, uint32_t(2)); }); });
(void)({ const Value t223674 = P15_93686; ({ const Value t223675[] = {TX(202), ({ const Value t223676[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_4081, undefined, t223676, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t223674, NM(272), SITE(141200), t223675, uint32_t(3)); }); });
(void)({ const Value t223677 = P15_93686; ({ const Value t223678[] = {({ const Value t223679[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_4081, undefined, t223679, uint32_t(3)); }), Value(0.5), TX(1476), Value(0.9)}; invoke(t223677, NM(1855), SITE(141201), t223678, uint32_t(4)); }); });
(void)({ const Value t223680 = P15_93686; ({ const Value t223681[] = {({ const Value t223682[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_4081, undefined, t223682, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t223680, NM(121), SITE(141202), t223681, uint32_t(2)); }); });
(void)({ const Value t223683 = P15_93686; ({ const Value t223684[] = {TX(1544), ({ const Value t223685[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_4081, undefined, t223685, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t223683, NM(272), SITE(141203), t223684, uint32_t(3)); }); });
(void)({ const Value t223686 = P15_93686; ({ const Value t223687[] = {({ const Value t223688[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_4081, undefined, t223688, uint32_t(3)); }), Value(0.5), TX(1476), Value(0.9)}; invoke(t223686, NM(1855), SITE(141204), t223687, uint32_t(4)); }); });
(void)({ const Value t223689 = P15_93686; ({ const Value t223690[] = {TX(1905), ({ const Value t223691[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_4081, undefined, t223691, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t223689, NM(272), SITE(141205), t223690, uint32_t(3)); }); });
(void)({ const Value t223692 = P15_93686; ({ const Value t223693[] = {L3_93689, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t223692, NM(1856), SITE(141206), t223693, uint32_t(4)); }); });
(void)({ const Value t223694 = P15_93686; ({ const Value t223695[] = {L3_93689, Value(0.55), TX(2550), Value(0.8)}; invoke(t223694, NM(1855), SITE(141207), t223695, uint32_t(4)); }); });
Value e_93690 = ({ const Value t223696[] = {TX(12823)}; call(G.shut_4079, undefined, t223696, uint32_t(1)); });
(void)({ const Value t223697 = P15_93686; ({ const Value t223698[] = {e_93690, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t223697, NM(121), SITE(141208), t223698, uint32_t(2)); }); });
(void)({ const Value t223699 = P15_93686; ({ const Value t223700[] = {TX(8932), ({ const Value t223701[] = {TX(12824)}; call(G.shut_4079, undefined, t223701, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t223699, NM(272), SITE(141209), t223700, uint32_t(3)); }); });
(void)({ const Value t223702 = P15_93686; ({ const Value t223703[] = {e_93690, Value(0.4), TX(2550), Value(0.7)}; invoke(t223702, NM(1855), SITE(141210), t223703, uint32_t(4)); }); });
(void)({ const Value t223704 = P15_93686; ({ const Value t223705[] = {({ const Value t223706[] = {TX(12825)}; call(G.shut_4079, undefined, t223706, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t223704, NM(121), SITE(141211), t223705, uint32_t(2)); }); });
for (Walk t223707(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t223707.next();) { Value x_93693 = t223707.now();
(void)({ const Value t223708 = P15_93686; ({ const Value t223709[] = {glue({TX(1694), x_93693, TX(12826)}), Value(0.7), TX(1499), Value(0.9)}; invoke(t223708, NM(1855), SITE(141212), t223709, uint32_t(4)); }); });
}
for (Walk t223710(listed({Value(33.0), Value(37.4)})); t223710.next();) { Value y_93694 = t223710.now();
(void)({ const Value t223711 = P15_93686; ({ const Value t223712[] = {glue({TX(12827), y_93694, TX(12828)}), Value(0.6), TX(1499), Value(0.8)}; invoke(t223711, NM(1855), SITE(141213), t223712, uint32_t(4)); }); });
}
Value G17_93691 = ({ const Value t223713[] = {TX(12829)}; call(G.half2_4077, undefined, t223713, uint32_t(1)); });
(void)({ const Value t223714 = P15_93686; ({ const Value t223715[] = {G17_93691, TX(1477)}; invoke(t223714, NM(196), SITE(141214), t223715, uint32_t(2)); }); });
for (Walk t223716(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t223716.next();) { Value x_93695 = t223716.now();
{
(void)({ const Value t223717 = P15_93686; ({ const Value t223718[] = {glue({TX(1694), x_93695, TX(12830)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t223717, NM(198), SITE(141215), t223718, uint32_t(4)); }); });
if (truthy(x_93695)) {
(void)({ const Value t223719 = P15_93686; ({ const Value t223720[] = {glue({TX(1694), Value((-num(x_93695))), TX(12830)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t223719, NM(198), SITE(141216), t223720, uint32_t(4)); }); });
}
}
}
for (Walk t223721(listed({Value(27.4), Value(31.8), Value(36.2)})); t223721.next();) { Value y_93696 = t223721.now();
(void)({ const Value t223722 = P15_93686; ({ const Value t223723[] = {glue({TX(11730), y_93696, TX(12831)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t223722, NM(198), SITE(141217), t223723, uint32_t(4)); }); });
}
(void)({ const Value t223724 = P15_93686; ({ const Value t223725[] = {({ const Value t223726[] = {TX(12829)}; call(G.half2_4077, undefined, t223726, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.8)}; invoke(t223724, NM(198), SITE(141218), t223725, uint32_t(4)); }); });
(void)({ const Value t223727 = P15_93686; ({ const Value t223728[] = {({ const Value t223729[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_4081, undefined, t223729, uint32_t(3)); }), TX(1477)}; invoke(t223727, NM(121), SITE(141219), t223728, uint32_t(2)); }); });
(void)({ const Value t223730 = P15_93686; ({ const Value t223731[] = {({ const Value t223732[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_4081, undefined, t223732, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t223730, NM(121), SITE(141220), t223731, uint32_t(2)); }); });
(void)({ const Value t223733 = P15_93686; ({ const Value t223734[] = {({ const Value t223735[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_4081, undefined, t223735, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t223733, NM(1856), SITE(141221), t223734, uint32_t(4)); }); });
(void)({ const Value t223736 = P15_93686; ({ const Value t223737[] = {({ const Value t223738[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_4081, undefined, t223738, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.7)}; invoke(t223736, NM(1855), SITE(141222), t223737, uint32_t(4)); }); });
(void)({ const Value t223739 = P15_93686; ({ const Value t223740[] = {({ const Value t223741[] = {TX(12832)}; call(G.half2_4077, undefined, t223741, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.16)})})}; invoke(t223739, NM(251), SITE(141223), t223740, uint32_t(4)); }); });
(void)({ const Value t223742 = P15_93686; ({ const Value t223743[] = {({ const Value t223744[] = {TX(12833)}; call(G.arch2_4078, undefined, t223744, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t223742, NM(198), SITE(141224), t223743, uint32_t(4)); }); });
(void)({ const Value t223745 = P15_93686; ({ const Value t223746[] = {({ const Value t223747[] = {TX(12834)}; call(G.half2_4077, undefined, t223747, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t223745, NM(196), SITE(141225), t223746, uint32_t(3)); }); });
(void)({ const Value t223748 = P15_93686; ({ const Value t223749[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t223748, NM(600), SITE(141226), t223749, uint32_t(4)); }); });
(void)({ const Value t223750 = P15_93686; ({ const Value t223751[] = {({ const Value t223752[] = {TX(12835)}; call(G.run4_4080, undefined, t223752, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t223750, NM(1855), SITE(141227), t223751, uint32_t(4)); }); });
return undefined;
}
// front 133840
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93811 = c[0]; 
(void)({ const Value t225073 = P15_93811; ({ const Value t225074[] = {({ const Value t225075[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_4082, undefined, t225075, uint32_t(4)); }), TX(1477)}; invoke(t225073, NM(196), SITE(141674), t225074, uint32_t(2)); }); });
(void)({ const Value t225076 = P15_93811; ({ const Value t225077[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t225076, NM(568), SITE(141675), t225077, uint32_t(3)); }); });
(void)({ const Value t225078[] = {P15_93811, ({ const Value t225079[] = {G.E51f_4230}; call(G.half2_4077, undefined, t225079, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_4084, undefined, t225078, uint32_t(6)); });
(void)({ const Value t225080[] = {P15_93811, ({ const Value t225081[] = {TX(13090)}; call(G.half2_4077, undefined, t225081, uint32_t(1)); }), ({ const Value t225082[] = {TX(13091)}; call(G.half2_4077, undefined, t225082, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_4086, undefined, t225080, uint32_t(5)); });
(void)({ const Value t225083 = P15_93811; ({ const Value t225084[] = {({ const Value t225085[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_4082, undefined, t225085, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t225083, NM(196), SITE(141676), t225084, uint32_t(3)); }); });
for (Walk t225086(listed({Value(34.0), Value((-34.0))})); t225086.next();) { Value x_93817 = t225086.now();
(void)({ const Value t225087 = P15_93811; ({ const Value t225088[] = {({ const Value t225089[] = {glue({Value((num(x_93817) - 10.0)), TX(13092), Value((num(x_93817) - 9.0)), TX(13093), Value((num(x_93817) - 5.6)), TX(13094), add(x_93817, Value(5.6)), TX(13094), add(x_93817, Value(9.0)), TX(13093), add(x_93817, Value(10.0)), TX(13095)})}; call(G.shut_4079, undefined, t225089, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t225087, NM(196), SITE(141677), t225088, uint32_t(3)); }); });
}
(void)({ const Value t225090 = P15_93811; ({ const Value t225091[] = {({ const Value t225092[] = {TX(13096)}; call(G.run4_4080, undefined, t225092, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t225090, NM(198), SITE(141678), t225091, uint32_t(4)); }); });
(void)({ const Value t225093 = P15_93811; ({ const Value t225094[] = {({ const Value t225095[] = {TX(13097)}; call(G.half2_4077, undefined, t225095, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.3), TX(1409), Value(0.12)}), listed({Value(0.75), TX(1409), Value(0.34)}), listed({Value(1.0), TX(1409), Value(0.16)})})}; invoke(t225093, NM(251), SITE(141679), t225094, uint32_t(4)); }); });
(void)({ const Value t225096 = P15_93811; ({ const Value t225097[] = {({ const Value t225098[] = {TX(13098)}; call(G.run4_4080, undefined, t225098, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t225096, NM(1855), SITE(141680), t225097, uint32_t(4)); }); });
(void)({ const Value t225099 = P15_93811; ({ const Value t225100[] = {({ const Value t225101[] = {TX(13099)}; call(G.shut_4079, undefined, t225101, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t225099, NM(1856), SITE(141681), t225100, uint32_t(4)); }); });
(void)({ const Value t225102 = P15_93811; ({ const Value t225103[] = {({ const Value t225104[] = {TX(13100)}; call(G.shut_4079, undefined, t225104, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.45)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t225102, NM(1856), SITE(141682), t225103, uint32_t(4)); }); });
{
Value d_93818 = ({ const Value t225105[] = {TX(13101)}; call(G.shut_4079, undefined, t225105, uint32_t(1)); });
(void)({ const Value t225106 = P15_93811; ({ const Value t225107[] = {d_93818, TX(1470)}; invoke(t225106, NM(121), SITE(141683), t225107, uint32_t(2)); }); });
(void)({ const Value t225108 = P15_93811; ({ const Value t225109[] = {({ const Value t225110[] = {TX(13102)}; call(G.shut_4079, undefined, t225110, uint32_t(1)); }), TX(1477)}; invoke(t225108, NM(121), SITE(141684), t225109, uint32_t(2)); }); });
(void)({ const Value t225111 = P15_93811; ({ const Value t225112[] = {d_93818, Value(0.35), TX(2550), Value(0.7)}; invoke(t225111, NM(1855), SITE(141685), t225112, uint32_t(4)); }); });
}
(void)({ const Value t225113 = P15_93811; ({ const Value t225114[] = {({ const Value t225115[] = {TX(13103)}; call(G.shut_4079, undefined, t225115, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t225113, NM(1855), SITE(141686), t225114, uint32_t(4)); }); });
(void)({ const Value t225116 = P15_93811; ({ const Value t225117[] = {({ const Value t225118[] = {TX(13103)}; call(G.shut_4079, undefined, t225118, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.25)})})}; invoke(t225116, NM(1856), SITE(141687), t225117, uint32_t(4)); }); });
Value L3_93812 = ({ const Value t225119[] = {TX(13104)}; call(G.shut_4079, undefined, t225119, uint32_t(1)); });
(void)({ const Value t225120 = P15_93811; ({ const Value t225121[] = {L3_93812, TX(1477)}; invoke(t225120, NM(121), SITE(141688), t225121, uint32_t(2)); }); });
Value I2_93813 = ({ const Value t225122[] = {TX(13105)}; call(G.shut_4079, undefined, t225122, uint32_t(1)); });
(void)({ const Value t225123 = P15_93811; ({ const Value t225124[] = {I2_93813, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t225123, NM(121), SITE(141689), t225124, uint32_t(2)); }); });
(void)({ const Value t225125 = P15_93811; ({ const Value t225126[] = {I2_93813, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t225125, NM(1856), SITE(141690), t225126, uint32_t(4)); }); });
(void)({ const Value t225127 = P15_93811; ({ const Value t225128[] = {({ const Value t225129[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_4082, undefined, t225129, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t225127, NM(121), SITE(141691), t225128, uint32_t(2)); }); });
(void)({ const Value t225130 = P15_93811; ({ const Value t225131[] = {TX(202), ({ const Value t225132[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_4082, undefined, t225132, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t225130, NM(272), SITE(141692), t225131, uint32_t(3)); }); });
(void)({ const Value t225133 = P15_93811; ({ const Value t225134[] = {TX(1905), ({ const Value t225135[] = {TX(13106)}; call(G.shut_4079, undefined, t225135, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t225133, NM(272), SITE(141693), t225134, uint32_t(3)); }); });
(void)({ const Value t225136 = P15_93811; ({ const Value t225137[] = {TX(8932), ({ const Value t225138[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_4082, undefined, t225138, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t225136, NM(272), SITE(141694), t225137, uint32_t(3)); }); });
(void)({ const Value t225139 = P15_93811; ({ const Value t225140[] = {I2_93813, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1628), Value(0.12)}), listed({Value(0.4), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t225139, NM(1856), SITE(141695), t225140, uint32_t(4)); }); });
(void)({ const Value t225141 = P15_93811; ({ const Value t225142[] = {L3_93812, Value(0.4), TX(2550), Value(0.8)}; invoke(t225141, NM(1855), SITE(141696), t225142, uint32_t(4)); }); });
(void)({ const Value t225143 = P15_93811; ({ const Value t225144[] = {({ const Value t225145[] = {TX(13107)}; call(G.arch2_4078, undefined, t225145, uint32_t(1)); }), Value(2.0), TX(1477), Value(0.95)}; invoke(t225143, NM(198), SITE(141697), t225144, uint32_t(4)); }); });
(void)({ const Value t225146 = P15_93811; ({ const Value t225147[] = {({ const Value t225148[] = {TX(13108)}; call(G.half2_4077, undefined, t225148, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.7), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.25)})})}; invoke(t225146, NM(251), SITE(141698), t225147, uint32_t(4)); }); });
Value M7_93814 = ({ const Value t225149[] = {TX(13109)}; call(G.half2_4077, undefined, t225149, uint32_t(1)); });
(void)({ const Value t225150 = P15_93811; ({ const Value t225151[] = {M7_93814, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225150, NM(196), SITE(141699), t225151, uint32_t(2)); }); });
{ double y_93819 = 21.0; double q2_93820 = 0.0;
for (; (y_93819 < 28.6); (void)(y_93819 = (y_93819 + 1.5)), (q2_93820 = (q2_93820 + 1.0))) {
{ double x_93821 = (0.6 + (Jmod(q2_93820, 2.0) * 1.1));
for (; (x_93821 < 50.0); (void)(x_93821 = (x_93821 + 2.2))) {
(void)({ const Value t225154 = P15_93811; ({ const Value t225155[] = {({ const Value t225156[] = {Value(x_93821), Value(y_93819), Value(0.5), Value(0.35)}; call(G.ov2_4081, undefined, t225156, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t225154, NM(121), SITE(141700), t225155, uint32_t(3)); }); });
} }
} }
(void)({ const Value t225157 = P15_93811; ({ const Value t225158[] = {M7_93814, Value(0.5), TX(2550), Value(0.8)}; invoke(t225157, NM(198), SITE(141701), t225158, uint32_t(4)); }); });
Value D10_93815 = ({ const Value t225159[] = {TX(13110)}; call(G.shut_4079, undefined, t225159, uint32_t(1)); });
(void)({ const Value t225160 = P15_93811; ({ const Value t225161[] = {D10_93815, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225160, NM(121), SITE(141702), t225161, uint32_t(2)); }); });
{ double x_93822 = 72.4;
for (; (x_93822 < 86.0); (void)(x_93822 = (x_93822 + 2.0))) {
(void)({ const Value t225163 = P15_93811; ({ const Value t225164[] = {glue({TX(1694), Value(x_93822), TX(13111)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t225163, NM(1855), SITE(141703), t225164, uint32_t(4)); }); });
} }
(void)({ const Value t225165 = P15_93811; ({ const Value t225166[] = {D10_93815, Value(0.5), TX(2550), Value(0.7)}; invoke(t225165, NM(1855), SITE(141704), t225166, uint32_t(4)); }); });
Value lip_93816 = ({ const Value t225167[] = {TX(13112)}; call(G.half2_4077, undefined, t225167, uint32_t(1)); });
(void)({ const Value t225168 = P15_93811; ({ const Value t225169[] = {lip_93816, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t225168, NM(196), SITE(141705), t225169, uint32_t(2)); }); });
(void)({ const Value t225170 = P15_93811; ({ const Value t225171[] = {lip_93816, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t225170, NM(251), SITE(141706), t225171, uint32_t(4)); }); });
(void)({ const Value t225172 = P15_93811; ({ const Value t225173[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t225172, NM(600), SITE(141707), t225173, uint32_t(4)); }); });
return undefined;
}
// dash 133900
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93826 = c[0]; 
(void)({ const Value t225189 = P15_93826; ({ const Value t225190[] = {({ const Value t225191[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_4082, undefined, t225191, uint32_t(5)); }), TX(1477)}; invoke(t225189, NM(196), SITE(141713), t225190, uint32_t(2)); }); });
(void)({ const Value t225192 = P15_93826; ({ const Value t225193[] = {({ const Value t225194[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_4082, undefined, t225194, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225192, NM(251), SITE(141714), t225193, uint32_t(4)); }); });
(void)({ const Value t225195 = P15_93826; ({ const Value t225196[] = {({ const Value t225197[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4082, undefined, t225197, uint32_t(4)); }), TX(1477)}; invoke(t225195, NM(196), SITE(141715), t225196, uint32_t(2)); }); });
Value F6_93827 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_93828 = ({ const Value t225198[] = {TX(13120)}; call(G.shut_4079, undefined, t225198, uint32_t(1)); });
(void)({ const Value t225199 = P15_93826; ({ const Value t225200[] = {d_93828, F6_93827}; invoke(t225199, NM(196), SITE(141716), t225200, uint32_t(2)); }); });
(void)({ const Value t225201 = P15_93826; ({ const Value t225202[] = {d_93828, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t225201, NM(251), SITE(141717), t225202, uint32_t(4)); }); });
Value H6_93829 = ({ const Value t225203[] = {TX(13121)}; call(G.shut_4079, undefined, t225203, uint32_t(1)); });
(void)({ const Value t225204 = P15_93826; ({ const Value t225205[] = {H6_93829, F6_93827}; invoke(t225204, NM(196), SITE(141718), t225205, uint32_t(2)); }); });
(void)({ const Value t225206 = P15_93826; ({ const Value t225207[] = {H6_93829, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t225206, NM(251), SITE(141719), t225207, uint32_t(4)); }); });
(void)({ const Value t225208 = P15_93826; ({ const Value t225209[] = {({ const Value t225210[] = {TX(13122)}; call(G.run4_4080, undefined, t225210, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.5)}; invoke(t225208, NM(198), SITE(141720), t225209, uint32_t(4)); }); });
(void)({ const Value t225211 = P15_93826; ({ const Value t225212[] = {({ const Value t225213[] = {TX(13123)}; call(G.shut_4079, undefined, t225213, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225211, NM(196), SITE(141721), t225212, uint32_t(2)); }); });
(void)({ const Value t225214 = P15_93826; ({ const Value t225215[] = {({ const Value t225216[] = {TX(13124)}; call(G.shut_4079, undefined, t225216, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t225214, NM(196), SITE(141722), t225215, uint32_t(2)); }); });
(void)({ const Value t225217 = P15_93826; ({ const Value t225218[] = {({ const Value t225219[] = {TX(13125)}; call(G.run4_4080, undefined, t225219, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t225217, NM(198), SITE(141723), t225218, uint32_t(4)); }); });
(void)({ const Value t225220 = P15_93826; ({ const Value t225221[] = {({ const Value t225222[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_4081, undefined, t225222, uint32_t(3)); }), TX(1477)}; invoke(t225220, NM(196), SITE(141724), t225221, uint32_t(2)); }); });
(void)({ const Value t225223 = P15_93826; ({ const Value t225224[] = {({ const Value t225225[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_4081, undefined, t225225, uint32_t(3)); }), TX(1476)}; invoke(t225223, NM(196), SITE(141725), t225224, uint32_t(2)); }); });
(void)({ const Value t225226 = P15_93826; ({ const Value t225227[] = {({ const Value t225228[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_4081, undefined, t225228, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t225226, NM(196), SITE(141726), t225227, uint32_t(2)); }); });
for (Walk t225229(listed({Value(45.0), Value(55.4), Value(65.8)})); t225229.next();) { Value x_93831 = t225229.now();
(void)({ const Value t225230 = P15_93826; ({ const Value t225231[] = {({ const Value t225232[] = {x_93831, Value((-34.0)), Value(5.0)}; call(G.ov2_4081, undefined, t225232, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t225230, NM(196), SITE(141727), t225231, uint32_t(2)); }); });
}
for (Walk t225233(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t225233.next();) { const Value t225234 = listOf(t225233.now()); Value x_93832 = element(t225234, 0.0); Value c2_93833 = element(t225234, 1.0);
{
(void)({ const Value t225235 = P15_93826; ({ const Value t225236[] = {({ const Value t225237[] = {Value((num(x_93832) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_4082, undefined, t225237, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t225235, NM(196), SITE(141728), t225236, uint32_t(2)); }); });
(void)({ const Value t225238 = P15_93826; ({ const Value t225239[] = {({ const Value t225240[] = {x_93832, Value((-43.8)), Value(1.9)}; call(G.ov2_4081, undefined, t225240, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t225238, NM(196), SITE(141729), t225239, uint32_t(2)); }); });
(void)({ const Value t225241 = P15_93826; ({ const Value t225242[] = {glue({TX(1694), Value((num(x_93832) - 2.1)), TX(13126), Value((num(x_93832) - 0.6)), TX(13127)}), Value(0.5), c2_93833, Value(1.0)}; invoke(t225241, NM(198), SITE(141730), t225242, uint32_t(4)); }); });
}
}
(void)({ const Value t225243 = P15_93826; ({ const Value t225244[] = {({ const Value t225245[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_4081, undefined, t225245, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t225243, NM(196), SITE(141731), t225244, uint32_t(2)); }); });
Value G17_93830 = ({ const Value t225246[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_4082, undefined, t225246, uint32_t(5)); });
(void)({ const Value t225247 = P15_93826; ({ const Value t225248[] = {G17_93830, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t225247, NM(196), SITE(141732), t225248, uint32_t(2)); }); });
(void)({ const Value t225249 = P15_93826; ({ const Value t225250[] = {G17_93830, Value(0.5), TX(1477), Value(0.75)}; invoke(t225249, NM(198), SITE(141733), t225250, uint32_t(4)); }); });
for (Walk t225251(listed({Value(78.0), Value(120.0)})); t225251.next();) { Value x_93834 = t225251.now();
for (Walk t225252(listed({Value((-44.6)), Value((-31.4))})); t225252.next();) { Value y_93835 = t225252.now();
(void)({ const Value t225253 = P15_93826; ({ const Value t225254[] = {({ const Value t225255[] = {x_93834, y_93835, Value(0.7)}; call(G.ov2_4081, undefined, t225255, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t225253, NM(196), SITE(141734), t225254, uint32_t(2)); }); });
}
}
for (Walk t225256(listed({Value(66.0), Value(96.0)})); t225256.next();) { Value x_93836 = t225256.now();
{
(void)({ const Value t225257 = P15_93826; ({ const Value t225258[] = {({ const Value t225259[] = {x_93836, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_4081, undefined, t225259, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t225257, NM(196), SITE(141735), t225258, uint32_t(2)); }); });
(void)({ const Value t225260 = P15_93826; ({ const Value t225261[] = {({ const Value t225262[] = {x_93836, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_4081, undefined, t225262, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t225260, NM(198), SITE(141736), t225261, uint32_t(4)); }); });
}
}
for (Walk t225263(listed({Value(45.0), Value(54.6), Value(64.2)})); t225263.next();) { Value x_93837 = t225263.now();
{
(void)({ const Value t225264 = P15_93826; ({ const Value t225265[] = {({ const Value t225266[] = {x_93837, Value((-55.0)), Value(4.4)}; call(G.ov2_4081, undefined, t225266, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225264, NM(196), SITE(141737), t225265, uint32_t(2)); }); });
(void)({ const Value t225267 = P15_93826; ({ const Value t225268[] = {({ const Value t225269[] = {x_93837, Value((-55.0)), Value(4.4)}; call(G.ov2_4081, undefined, t225269, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t225267, NM(198), SITE(141738), t225268, uint32_t(4)); }); });
(void)({ const Value t225270 = P15_93826; ({ const Value t225271[] = {({ const Value t225272[] = {x_93837, Value((-55.0)), Value(3.2)}; call(G.ov2_4081, undefined, t225272, uint32_t(3)); }), TX(1477)}; invoke(t225270, NM(196), SITE(141739), t225271, uint32_t(2)); }); });
for (Walk t225273(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t225273.next();) { Value y_93838 = t225273.now();
(void)({ const Value t225274 = P15_93826; ({ const Value t225275[] = {glue({TX(1694), Value((num(x_93837) - 2.6)), TX(1), y_93838, TX(9358), add(x_93837, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t225274, NM(198), SITE(141740), t225275, uint32_t(4)); }); });
}
}
}
(void)({ const Value t225276 = P15_93826; ({ const Value t225277[] = {({ const Value t225278[] = {TX(13128)}; call(G.shut_4079, undefined, t225278, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t225276, NM(251), SITE(141741), t225277, uint32_t(4)); }); });
(void)({ const Value t225279 = P15_93826; ({ const Value t225280[] = {({ const Value t225281[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_4082, undefined, t225281, uint32_t(5)); }), TX(2576)}; invoke(t225279, NM(196), SITE(141742), t225280, uint32_t(2)); }); });
for (Walk t225282(listed({Value(40.0), Value(43.4), Value(46.8)})); t225282.next();) { Value x_93839 = t225282.now();
(void)({ const Value t225283 = P15_93826; ({ const Value t225284[] = {glue({TX(1694), x_93839, TX(13129)}), Value(1.0), TX(1477), Value(1.0)}; invoke(t225283, NM(198), SITE(141743), t225284, uint32_t(4)); }); });
}
(void)({ const Value t225285 = P15_93826; ({ const Value t225286[] = {TX(13130), Value(1.0), TX(1476), Value(1.0)}; invoke(t225285, NM(198), SITE(141744), t225286, uint32_t(4)); }); });
(void)({ const Value t225287 = P15_93826; ({ const Value t225288[] = {({ const Value t225289[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_4081, undefined, t225289, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t225287, NM(251), SITE(141745), t225288, uint32_t(4)); }); });
(void)({ const Value t225290 = P15_93826; ({ const Value t225291[] = {({ const Value t225292[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_4082, undefined, t225292, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t225290, NM(196), SITE(141746), t225291, uint32_t(2)); }); });
{ double k_93840 = 0.0;
for (; (k_93840 < 4.0); (k_93840 = (k_93840 + 1.0))) {
(void)({ const Value t225294 = P15_93826; ({ const Value t225295[] = {({ const Value t225296[] = {Value(((-46.4) + (k_93840 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_4082, undefined, t225296, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t225294, NM(196), SITE(141747), t225295, uint32_t(2)); }); });
} }
return undefined;
}
// draw 135278
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94370 = c[0]; Value L3_94371 = c[1]; Value X_94372 = c[2]; 
(void)({ const Value t227763[] = {P15_94370, L3_94371, X_94372, made(SHAPE(2154), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_4263, undefined, t227763, uint32_t(4)); });
return undefined;
}
// function 135761
Value w16042(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_94782 = c.fn->held_()[0]; const Value tail3_94783 = c.fn->held_()[1];  Value t_94784 = c[0]; 
return ({ const Value t228488 = G.SHAPES3_4279; const Value t228489 = element(t228488, element(element(G.OUT2_1771, place9_94782), 0.0)); ({ const Value t228490[] = {({ const Value t228491[] = {t_94784}; construct(G.Shape_4276, t228491, uint32_t(1)); }), t_94784, tail3_94783}; call(t228489, t228488, t228490, uint32_t(3)); }); });
}
// drop 137041
Value w16182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(147), SITE(144202)))) {
(void)({ const Value t230081 = get(self, NM(327), SITE(144203)); ({ const Value t230082[] = {get(self, NM(147), SITE(144204))}; invoke(t230081, NM(955), SITE(144205), t230082, uint32_t(1)); }); });
}
(void)({ const Value t230083 = null; set(self, NM(147), t230083, SITE(144206)); t230083; });
(void)({ const Value t230084 = TX(2); set(self, NM(208), t230084, SITE(144207)); t230084; });
(void)({ const Value t230085 = null; set(self, NM(154), t230085, SITE(144208)); t230085; });
return undefined;
}
// unlit 138032
Value w16227(const Call& c) { (void)c;     Value o_95763 = c[0]; 
return Value((equal(get(o_95763, NM(879), SITE(145005)), Value(1.0)) || equal(get(o_95763, NM(879), SITE(145006)), Value(true))));
}
// r 138206
Value w16247(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95878 = c.fn->held_()[0]; const Value v_95882 = c.fn->held_()[1];  Value n3_95884 = c[0]; 
return ({ const Value t231503[] = {get(w_95878, NM(131), SITE(145476)), add(Value(964.0), n3_95884), get(v_95882, NM(135), SITE(145477))}; call(G.hash_228, undefined, t231503, uint32_t(3)); });
}
// function 138863
Value w16293(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK12_4428;
}
// function 139936
Value w16412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t234101 = listOf(c[0]); Value u_96866 = element(t234101, 0.0); Value v_96867 = element(t234101, 1.0); Value c2_96868 = element(t234101, 2.0); 
return listed({Value((num(u_96866) * num(get(self, NM(77), SITE(147697))))), v_96867, c2_96868});
}
// function 140843
Value w16497(const Call& c) { (void)c;   const Value u_97215 = c.fn->held_()[0]; const Value v_97216 = c.fn->held_()[1];  const Value t235412 = listOf(c[0]); Value a2_97217 = element(t235412, 0.0); Value b_97218 = element(t235412, 1.0); 
return listed({add(u_97215, a2_97217), add(v_97216, b_97218)});
}
// function 142602
Value w16638(const Call& c) { Globals& G = *now_; (void)c;   const Value i_97813 = c.fn->held_()[0]; const Value x_97814 = c.fn->held_()[1];   
Value l_97815 = ({ const Value t237343 = get(({ const Value t237342[] = {i_97813}; call(G.panes2_1501, undefined, t237342, uint32_t(1)); }), NM(107), SITE(149752)); ({ const Value t237344[] = {Value(function(w16639, "", 2, {}, 2))}; invoke(t237343, NM(16), SITE(149753), t237344, uint32_t(1)); }); }); Value at15_97816 = add(x_97814, Value(0.1)); Value w_97817 = ({ const Value t237351 = element(({ const Value t237347 = ({ const Value t237345 = l_97815; ({ const Value t237346[] = {Value(function(w16641, "", 1, {at15_97816}, 2))}; invoke(t237345, NM(52), SITE(149754), t237346, uint32_t(1)); }); }); ({ const Value t237348[] = {Value(function(w16642, "", 2, {}, 2))}; invoke(t237347, NM(67), SITE(149755), t237348, uint32_t(1)); }); }), 0.0); truthy(t237351) ? t237351 : element(({ const Value t237349 = l_97815; ({ const Value t237350[] = {Value(function(w16643, "", 2, {at15_97816}, 2))}; invoke(t237349, NM(67), SITE(149756), t237350, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t237352 = array(2); spread(t237352, ({ const Value t237353 = w_97817; ({ const Value t237354[] = {Value(0.0), Value(4.0)}; invoke(t237353, NM(226), SITE(149757), t237354, uint32_t(2)); }); })); t237352->push(({ const Value t237356 = ({ const Value t237355[] = {i_97813}; call(G.panes2_1501, undefined, t237355, uint32_t(1)); }); ({ const Value t237357[] = {element(w_97817, 4.0)}; invoke(t237356, NM(629), SITE(149758), t237357, uint32_t(1)); }); })); Value{t237352}; });
}
// sweep 142841
Value w16672(const Call& c) { Globals& G = *now_; (void)c;     Value o_97911 = c[0]; Value u_97912 = c[1]; 
(void)({ const Value t237566[] = {o_97911, Value((G.STAND2_4551 - 0.05)), Value(20.0), Value(24.0), TX(13841), TX(976)}; call(G.pose2_4567, undefined, t237566, uint32_t(6)); });
double s2_97913 = std::sin(((num(u_97912) * G.TAU63_4524) * 0.7));
(void)({ const Value t237567 = o_97911; const Value t237568 = Value(9.0); const Value t237569 = element(t237567, t237568); const Value t237570 = add(t237569, Value((0.12 * s2_97913))); put(t237567, t237568, t237570); t237570; });
(void)({ const Value t237571 = o_97911; const Value t237572 = Value(11.0); const Value t237573 = element(t237571, t237572); const Value t237574 = add(t237573, Value((0.1 * s2_97913))); put(t237571, t237572, t237574); t237574; });
(void)({ const double t237575 = 0.18; put(o_97911, Value(3.0), Value(t237575)); t237575; });
(void)({ const double t237576 = (-0.16); put(o_97911, Value(6.0), Value(t237576)); t237576; });
return undefined;
}
// breath 144021
Value w16751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98334 = c[0]; Value dt_98335 = c[1]; Value v_98336 = c[2]; 
Value g_98337 = get(self, NM(3220), SITE(150998)); Value i_98338 = get(self, NM(3493), SITE(150999)); bool run9_98339 = (less(get(t_98334, NM(2378), SITE(151000)), Value(0.0), 1) && less(get(t_98334, NM(1901), SITE(151001)), Value(0.0), 1)); double n3_98340 = ({ Value t239115 = ({ const Value t239113 = get(t_98334, NM(0), SITE(151002)); truthy(t239113) ? t239113 : Value(0.0); }); (num(t239115) / num(({ const Value t239114 = get(i_98338, NM(1906), SITE(151003)); truthy(t239114) ? t239114 : Value(6000.0); }))); }); Value ped_98341 = ({ const Value t239117 = ({ const Value t239116 = get(t_98334, NM(2699), SITE(151004)); !t239116.none() ? t239116 : get(t_98334, NM(574), SITE(151005)); }); !t239117.none() ? t239117 : Value(0.0); }); Value pops_98342 = ({ const Value t239118 = get(get(self, NM(154), SITE(151006)), NM(3552), SITE(151007)); truthy(t239118) ? t239118 : Value(0.0); });
(void)({ const double t239120 = Jmax(0.0, ({ Value t239119 = get(self, NM(3504), SITE(151008)); (num(t239119) - (num(dt_98335) * 5.0)); })); set(self, NM(3504), Value(t239120), SITE(151009)); t239120; });
(void)({ const double t239122 = Jmax(0.0, ({ Value t239121 = get(self, NM(217), SITE(151010)); (num(t239121) - (num(dt_98335) * 6.0)); })); set(self, NM(217), Value(t239122), SITE(151011)); t239122; });
(void)({ const double t239124 = Jmax(0.0, ({ Value t239123 = get(self, NM(3502), SITE(151012)); (num(t239123) - (num(dt_98335) * 3.0)); })); set(self, NM(3502), Value(t239124), SITE(151013)); t239124; });
(void)({ const Value t239126 = (run9_98339 ? add(({ const Value t239125 = get(self, NM(2199), SITE(151014)); truthy(t239125) ? t239125 : Value(0.0); }), dt_98335) : Value(0.0)); set(self, NM(2199), t239126, SITE(151015)); t239126; });
if (!run9_98339) {
{
(void)({ const double t239127 = 0.0; set(self, NM(3496), Value(t239127), SITE(151016)); t239127; });
return undefined;
}
}
Value cold3_98343 = ({ const Value t239128[] = {Value(((52.0 - num(({ const Value t239129 = get(t_98334, NM(2572), SITE(151017)); !t239129.none() ? t239129 : Value(80.0); }))) / 30.0))}; call(G.clamp19_4529, undefined, t239128, uint32_t(1)); });
if (((less(cold3_98343, Value(0.0), 1) && less(v_98336, Value(12.0), 0)) && !truthy(get(i_98338, NM(2085), SITE(151018))))) {
{ Value k_98346 = ({ const Value t239131 = self; ({ const Value t239132[] = {Value(5.0), Value(((7.0 * num(cold3_98343)) + (4.0 * n3_98340))), dt_98335}; invoke(t239131, NM(2859), SITE(151019), t239132, uint32_t(3)); }); });
for (; truthy(({ const double t239133 = num(k_98346); k_98346 = Value((t239133 - 1.0)); t239133; })); ) {
(void)({ const Value t239134 = self; ({ const Value t239135[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_98343)}; invoke(t239134, NM(3519), SITE(151020), t239135, uint32_t(3)); }); });
} }
}
if (truthy(get(i_98338, NM(2085), SITE(151021)))) {
{
Value lack_98347 = ({ const Value t239136[] = {Value((1.1 - ({ Value t239139 = ({ const Value t239137 = get(t_98334, NM(1978), SITE(151022)); truthy(t239137) ? t239137 : Value(0.0); }); (num(t239139) / Jmax(0.3, num(({ const Value t239138 = get(i_98338, NM(1978), SITE(151023)); truthy(t239138) ? t239138 : Value(1.0); })))); })))}; call(G.clamp19_4529, undefined, t239136, uint32_t(1)); }); double soot_98348 = ({ double t239140 = (num(ped_98341) * (0.12 + (0.88 * num(lack_98347)))); (t239140 * (equal(get(self, NM(56), SITE(151024)), TX(1339)) ? 1.0 : 0.35)); });
if ((soot_98348 > 0.05)) {
{ Value k_98349 = ({ const Value t239142 = self; ({ const Value t239143[] = {Value(5.0), Value((34.0 * soot_98348)), dt_98335}; invoke(t239142, NM(2859), SITE(151025), t239143, uint32_t(3)); }); });
for (; truthy(({ const double t239144 = num(k_98349); k_98349 = Value((t239144 - 1.0)); t239144; })); ) {
(void)({ const Value t239145 = self; ({ const Value t239146[] = {Value(2.0), Value((1.3 + soot_98348)), Value((0.55 + (0.7 * soot_98348))), Value((1.0 + n3_98340))}; invoke(t239145, NM(3519), SITE(151026), t239146, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_98338, NM(56), SITE(151027)), TX(3657)) && equal(get(self, NM(936), SITE(151028)), Value(61.0)))) {
{
(void)({ const double t239151 = ((less(ped_98341, Value(0.08), 0) && (n3_98340 > 0.3)) ? Jmin(1.0, num(({ Value t239148 = ({ const Value t239147 = get(self, NM(3553), SITE(151029)); truthy(t239147) ? t239147 : Value(0.0); }); add(t239148, Value((num(dt_98335) * 0.3))); }))) : Jmax(0.0, ({ Value t239150 = ({ const Value t239149 = get(self, NM(3553), SITE(151030)); truthy(t239149) ? t239149 : Value(0.0); }); (num(t239150) - (num(dt_98335) * 0.7)); }))); set(self, NM(3553), Value(t239151), SITE(151031)); t239151; });
Value rich_98350 = (less(ped_98341, Value(0.08), 1) ? get(self, NM(3553), SITE(151032)) : Value(0.0));
{ Value k_98351 = ({ const Value t239153 = self; ({ const Value t239154[] = {Value(5.0), Value(({ double t239156 = ({ double t239155 = (7.0 + (12.0 * num(cold3_98343))); (t239155 + ((10.0 * n3_98340) * (0.4 + (0.6 * num(ped_98341))))); }); (t239156 + (30.0 * num(rich_98350))); })), dt_98335}; invoke(t239153, NM(2859), SITE(151033), t239154, uint32_t(3)); }); });
for (; truthy(({ const double t239157 = num(k_98351); k_98351 = Value((t239157 - 1.0)); t239157; })); ) {
(void)({ const Value t239158 = self; ({ const Value t239159[] = {Value(8.0), add(({ const Value t239160[] = {Value(1.3), Value(2.3)}; call(G.between3_3756, undefined, t239160, uint32_t(2)); }), rich_98350), Value(({ double t239161 = (1.0 + (0.4 * num(cold3_98343))); (t239161 + (0.5 * num(rich_98350))); }))}; invoke(t239158, NM(3519), SITE(151034), t239159, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_98338, NM(56), SITE(151035)), TX(3657))) {
{ Value k_98352 = ({ const Value t239163 = self; ({ const Value t239164[] = {Value(5.0), Value((5.0 + (9.0 * n3_98340))), dt_98335}; invoke(t239163, NM(2859), SITE(151036), t239164, uint32_t(3)); }); });
for (; truthy(({ const double t239165 = num(k_98352); k_98352 = Value((t239165 - 1.0)); t239165; })); ) {
(void)({ const Value t239166 = self; ({ const Value t239167[] = {Value(4.0), ({ const Value t239168[] = {Value(1.2), Value(2.2)}; call(G.between3_3756, undefined, t239168, uint32_t(2)); }), Value((0.9 + (less(cold3_98343, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t239166, NM(3519), SITE(151037), t239167, uint32_t(3)); }); });
} }
}
}
bool lift6_98344 = (less(get(self, NM(3496), SITE(151038)), Value(0.5), 1) && less(ped_98341, Value(0.12), 0)); bool shift_98345 = (less(get(t_98334, NM(2443), SITE(151039)), Value(0.0), 1) && !truthy(get(self, NM(3554), SITE(151040))));
(void)({ const bool t239169 = (less(ped_98341, Value(0.08), 0) && (n3_98340 > 0.55)); set(self, NM(499), Value(t239169), SITE(151041)); t239169; });
if (less(get(t_98334, NM(217), SITE(151042)), Value(0.0), 1)) {
(void)({ const double t239171 = ({ Value t239170 = get(self, NM(217), SITE(151043)); Jmax(num(t239170), num(get(t_98334, NM(217), SITE(151044)))); }); set(self, NM(217), Value(t239171), SITE(151045)); t239171; });
} else {
if (truthy(({ const Value t239175 = pops_98342; !truthy(t239175) ? t239175 : ({ const Value t239174 = ({ const Value t239173 = get(self, NM(499), SITE(151046)); !truthy(t239173) ? t239173 : Value(({ Value t239172 = call(G.rnd2_3754, undefined, nullptr, uint32_t(0)); less(t239172, Value(((num(dt_98335) * 7.0) * num(pops_98342))), 0); })); }); truthy(t239174) ? t239174 : Value(((shift_98345 && (n3_98340 > 0.7)) && less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t239177 = ({ const Value t239176[] = {Value(0.4), Value(1.0)}; call(G.between3_3756, undefined, t239176, uint32_t(2)); }); set(self, NM(217), t239177, SITE(151047)); t239177; });
if (less(get(self, NM(217), SITE(151048)), Value(0.7), 1)) {
(void)({ const Value t239178 = self; ({ const Value t239179[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t239178, NM(3519), SITE(151049), t239179, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_98344 && equal(get(i_98338, NM(2084), SITE(151050)), TX(2772))) && less(get(t_98334, NM(1978), SITE(151051)), Value(0.35), 1)) && !truthy(get(i_98338, NM(2085), SITE(151052))))) {
{ double k_98353 = 0.0;
for (; (k_98353 < 4.0); (k_98353 = (k_98353 + 1.0))) {
(void)({ const Value t239181 = self; ({ const Value t239182[] = {Value(7.0), ({ Value t239183 = get(self, NM(237), SITE(151053)); add(t239183, (less(get(get(self, NM(154), SITE(151057)), NM(1980), SITE(151058)), Value(1.0), 1) ? Value((num(get(g_98337, NM(561), SITE(151054))) - 0.5)) : get(get(self, NM(154), SITE(151055)), NM(1980), SITE(151056)))); }), Value(0.5), ({ double t239184 = (num(v_98336) - 1.0); add(Value(t239184), call(G.bi_3755, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3754, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t239181, NM(822), SITE(151059), t239182, uint32_t(7)); }); });
} }
}
(void)({ const double t239186 = Jmax(num(ped_98341), ({ Value t239185 = get(self, NM(3496), SITE(151060)); (num(t239185) - (num(dt_98335) * 6.0)); })); set(self, NM(3496), Value(t239186), SITE(151061)); t239186; });
(void)({ const bool t239187 = less(get(t_98334, NM(2443), SITE(151062)), Value(0.0), 1); set(self, NM(3554), Value(t239187), SITE(151063)); t239187; });
if (less(get(self, NM(3503), SITE(151064)), Value(0.0), 1)) {
{
(void)({ const Value t239188 = self; const Value t239190 = get(t239188, NM(3503), SITE(151065)); const double t239191 = (num(t239190) - (num(dt_98335) * 0.9)); set(t239188, NM(3503), Value(t239191), SITE(151066)); t239191; });
if ((less(get(self, NM(3503), SITE(151067)), Value(0.72), 1) || (less(get(self, NM(3503), SITE(151068)), Value(0.2), 1) && less(get(self, NM(3503), SITE(151069)), Value(0.42), 0)))) {
{ Value k_98354 = ({ const Value t239193 = self; ({ const Value t239194[] = {Value(6.0), Value(60.0), dt_98335}; invoke(t239193, NM(2859), SITE(151070), t239194, uint32_t(3)); }); });
for (; truthy(({ const double t239195 = num(k_98354); k_98354 = Value((t239195 - 1.0)); t239195; })); ) {
(void)({ const Value t239196 = self; ({ const Value t239197[] = {Value(1.0), ({ Value t239198 = get(self, NM(237), SITE(151071)); add(t239198, Value((equal(get(self, NM(56), SITE(151074)), TX(1279)) ? (num(get(self, NM(1147), SITE(151072))) * 0.6) : (num(get(g_98337, NM(376), SITE(151073))) - 0.6)))); }), Value((num(get(g_98337, NM(444), SITE(151075))) * 0.72)), Value(({ double t239199 = (num(v_98336) - 1.5); (t239199 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t239200[] = {Value(6.0), Value(9.0)}; call(G.between3_3756, undefined, t239200, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t239196, NM(822), SITE(151076), t239197, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// spin 144474
Value f16768(Value q2_98549, Value a2_98550, Value x_98534, Value ox_98542, Value k_98538, Value y_98543) { 
(void)({ const Value t239900 = x_98534; ({ const Value t239901[] = {add(ox_98542, Value((num(q2_98549) * num(k_98538)))), y_98543}; invoke(t239900, NM(195), SITE(151756), t239901, uint32_t(2)); }); });
(void)({ const Value t239902 = x_98534; ({ const Value t239903[] = {a2_98550}; invoke(t239902, NM(583), SITE(151757), t239903, uint32_t(1)); }); });
(void)({ const Value t239904 = x_98534; ({ const Value t239905[] = {Value(({ double t239906 = (-num(ox_98542)); (t239906 - (num(q2_98549) * num(k_98538))); })), Value((-num(y_98543)))}; invoke(t239904, NM(195), SITE(151758), t239905, uint32_t(2)); }); });
return undefined;
}
// mix14 145244
Value w16818(const Call& c) { (void)c;     Value a2_98935 = c[0]; Value b_98936 = c[1]; Value f3_98937 = c[2]; 
return add(a2_98935, Value(((num(b_98936) - num(a2_98935)) * num(f3_98937))));
}
// step 145411
Value w16835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98991 = c[0]; 
if (((!truthy(get(self, NM(119), SITE(152817))) || less(get(self, NM(147), SITE(152818)), Value(0.0), 0)) || !less(dt_98991, Value(0.0), 1))) {
return get(self, NM(236), SITE(152819));
}
Value p_98992 = get(self, NM(236), SITE(152820)); Value C6_98993 = get(self, NM(154), SITE(152821)); Value L3_98994 = get(self, NM(119), SITE(152822)); Value k_98995 = get(self, NM(56), SITE(152823)); Value m3_98996 = get(self, NM(250), SITE(152824)); double n3_98997 = Jmax(1.0, std::ceil((num(dt_98991) / 0.004))); double h4_98998 = (num(dt_98991) / n3_98997);
(void)({ const Value t241080 = self; const Value t241082 = get(t241080, NM(147), SITE(152825)); const Value t241083 = add(t241082, dt_98991); set(t241080, NM(147), t241083, SITE(152826)); t241083; });
Value u_98999 = get(self, NM(147), SITE(152827));
(void)({ const Value t241084 = global(NM(50), SITE(152828)); ({ const Value t241085[] = {p_98992, G.REST2_4613}; invoke(t241084, NM(443), SITE(152829), t241085, uint32_t(2)); }); });
if (equal(k_98995, TX(2679))) {
{
Value c2_99000 = ({ const Value t241086[] = {get(self, NM(1109), SITE(152830)), u_98999}; call(G.travel_3770, undefined, t241086, uint32_t(2)); });
(void)({ const Value t241087 = get(c2_99000, NM(252), SITE(152831)); set(L3_98994, NM(252), t241087, SITE(152832)); t241087; });
(void)({ const Value t241089 = ({ Value t241088 = get(c2_99000, NM(252), SITE(152833)); add(t241088, get(C6_98993, NM(582), SITE(152834))); }); set(L3_98994, NM(237), t241089, SITE(152835)); t241089; });
if ((!truthy(get(self, NM(3566), SITE(152836))) && less(u_98999, Value((num(get(c2_99000, NM(550), SITE(152837))) * 0.3)), 1))) {
{
(void)({ const bool t241090 = true; set(self, NM(3566), Value(t241090), SITE(152838)); t241090; });
(void)({ const double t241093 = (truthy(({ const Value t241091 = L3_98994; ({ const Value t241092[] = {c2_99000}; invoke(t241091, NM(967), SITE(152840), t241092, uint32_t(1)); }); })) ? (less(element(get(self, NM(131), SITE(152839)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1151), Value(t241093), SITE(152841)); t241093; });
}
}
(void)({ const Value t241094 = get(c2_99000, NM(252), SITE(152842)); set(p_98992, NM(383), t241094, SITE(152843)); t241094; });
(void)({ const Value t241095 = get(c2_99000, NM(196), SITE(152844)); set(p_98992, NM(1890), t241095, SITE(152845)); t241095; });
(void)({ const Value t241096 = self; ({ const Value t241097[] = {p_98992, u_98999, get(c2_99000, NM(1330), SITE(152846)), Value((-num(({ const Value t241098[] = {c2_99000, u_98999, get(C6_98993, NM(56), SITE(152847)), Value(({ Value t241099 = get(C6_98993, NM(376), SITE(152848)); (num(t241099) - num(get(C6_98993, NM(582), SITE(152849)))); }))}; call(G.tail_3771, undefined, t241098, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t241096, NM(662), SITE(152850), t241097, uint32_t(6)); }); });
if ((less(get(c2_99000, NM(1330), SITE(152851)), Value(0.25), 1) && less(u_98999, Value(0.5), 1))) {
{ Value i_99001 = ({ const Value t241101 = L3_98994; ({ const Value t241102[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_98999) - 0.5)) * 0.25)))), dt_98991}; invoke(t241101, NM(2859), SITE(152852), t241102, uint32_t(3)); }); });
for (; truthy(({ const double t241103 = num(i_99001); i_99001 = Value((t241103 - 1.0)); t241103; })); ) {
(void)({ const Value t241104 = L3_98994; ({ const Value t241105[] = {Value(1.0), Value(({ Value t241107 = ({ Value t241106 = get(c2_99000, NM(252), SITE(152853)); add(t241106, get(C6_98993, NM(1980), SITE(152854))); }); (num(t241107) - (num(get(c2_99000, NM(196), SITE(152855))) * 0.5)); })), Value((num(get(C6_98993, NM(197), SITE(152856))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t241108[] = {({ double t241109 = (num(u_98999) * 90.0); add(Value(t241109), i_99001); })}; call(G.rand_4611, undefined, t241108, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t241104, NM(822), SITE(152857), t241105, uint32_t(7)); }); });
} }
}
(void)({ const bool t241110 = less(u_98999, Value(2.1), 1); set(self, NM(499), Value(t241110), SITE(152858)); t241110; });
}
} else {
if (equal(k_98995, TX(13889))) {
{
{ double i_99002 = 0.0;
for (; (i_99002 < n3_98997); (i_99002 = (i_99002 + 1.0))) {
(void)({ const Value t241112 = self; ({ const Value t241113[] = {Value(h4_98998), L3_98994}; invoke(t241112, NM(3570), SITE(152859), t241113, uint32_t(2)); }); });
} }
(void)({ const Value t241114 = get(m3_98996, NM(7), SITE(152860)); set(p_98992, NM(383), t241114, SITE(152861)); t241114; });
(void)({ const Value t241115 = get(m3_98996, NM(546), SITE(152862)); set(p_98992, NM(184), t241115, SITE(152863)); t241115; });
(void)({ const Value t241116 = get(self, NM(675), SITE(152864)); set(p_98992, NM(665), t241116, SITE(152865)); t241116; });
if (truthy(get(self, NM(793), SITE(152866)))) {
{
{ Value i_99003 = ({ const Value t241118 = L3_98994; ({ const Value t241119[] = {Value(1.0), Value((num(({ const Value t241120[] = {Value((num(get(m3_98996, NM(2701), SITE(152867))) / 12.0))}; call(G.clamp20_4605, undefined, t241120, uint32_t(1)); })) * 90.0)), dt_98991}; invoke(t241118, NM(2859), SITE(152868), t241119, uint32_t(3)); }); });
for (; truthy(({ const double t241121 = num(i_99003); i_99003 = Value((t241121 - 1.0)); t241121; })); ) {
(void)({ const Value t241122 = L3_98994; ({ const Value t241123[] = {({ Value t241127 = get(m3_98996, NM(7), SITE(152869)); add(t241127, Value((({ double t241126 = (num(({ const Value t241124[] = {({ double t241125 = (num(u_98999) * 77.0); add(Value(t241125), i_99003); })}; call(G.rand_4611, undefined, t241124, uint32_t(1)); })) - 0.5); (t241126 * num(get(C6_98993, NM(58), SITE(152870)))); }) * 0.6))); }), Value(0.03), Value(({ Value t241129 = get(m3_98996, NM(2701), SITE(152871)); (num(t241129) * (0.4 + (0.5 * num(({ const Value t241128[] = {add(i_99003, u_98999)}; call(G.rand_4611, undefined, t241128, uint32_t(1)); }))))); })), Value((num(({ const Value t241130[] = {({ double t241131 = (num(u_98999) * 31.0); add(Value(t241131), i_99003); })}; call(G.rand_4611, undefined, t241130, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t241132[] = {i_99003}; call(G.rand_4611, undefined, t241132, uint32_t(1)); })))))}; invoke(t241122, NM(3225), SITE(152872), t241123, uint32_t(5)); }); });
} }
{ Value i_99004 = ({ const Value t241134 = L3_98994; ({ const Value t241135[] = {Value(2.0), Value((num(({ const Value t241136[] = {Value((num(get(m3_98996, NM(2701), SITE(152873))) / 10.0))}; call(G.clamp20_4605, undefined, t241136, uint32_t(1)); })) * 20.0)), dt_98991}; invoke(t241134, NM(2859), SITE(152874), t241135, uint32_t(3)); }); });
for (; truthy(({ const double t241137 = num(i_99004); i_99004 = Value((t241137 - 1.0)); t241137; })); ) {
(void)({ const Value t241138 = L3_98994; ({ const Value t241139[] = {Value(5.0), get(m3_98996, NM(7), SITE(152875)), Value(0.1), Value((num(get(m3_98996, NM(2701), SITE(152876))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t241138, NM(822), SITE(152877), t241139, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t241143 = ({ const Value t241142 = ({ const Value t241141 = ({ const Value t241140 = get(self, NM(793), SITE(152878)); !truthy(t241140) ? t241140 : Value(less(get(m3_98996, NM(2701), SITE(152879)), Value(0.2), 0)); }); !truthy(t241141) ? t241141 : Value((std::fabs(num(get(m3_98996, NM(3569), SITE(152880)))) < 0.1)); }); !truthy(t241142) ? t241142 : Value(less(u_98999, Value(1.5), 1)); }); set(self, NM(499), t241143, SITE(152881)); t241143; });
}
} else {
{
if (!truthy(get(self, NM(3567), SITE(152882)))) {
{ double i_99005 = 0.0;
for (; (i_99005 < n3_98997); (i_99005 = (i_99005 + 1.0))) {
(void)({ const Value t241145 = self; ({ const Value t241146[] = {Value(h4_98998), L3_98994, k_98995}; invoke(t241145, NM(996), SITE(152883), t241146, uint32_t(3)); }); });
} }
}
(void)({ const Value t241147 = global(NM(50), SITE(152884)); ({ const Value t241148[] = {p_98992, made(SHAPE(2273), {(truthy(get(self, NM(3567), SITE(152886))) ? Value(0.0) : get(m3_98996, NM(7), SITE(152885))), get(m3_98996, NM(133), SITE(152887)), get(m3_98996, NM(120), SITE(152888)), get(m3_98996, NM(1890), SITE(152889)), ({ const Value t241149[] = {Value(((-num(get(self, NM(410), SITE(152890)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_4605, undefined, t241149, uint32_t(3)); })})}; invoke(t241147, NM(443), SITE(152891), t241148, uint32_t(2)); }); });
(void)({ const Value t241150 = self; ({ const Value t241151[] = {dt_98991, L3_98994, k_98995, u_98999}; invoke(t241150, NM(381), SITE(152892), t241151, uint32_t(4)); }); });
(void)({ const bool t241152 = (less(get(self, NM(927), SITE(152893)), Value(0.2), 0) && less(u_98999, Value(1.0), 1)); set(self, NM(499), Value(t241152), SITE(152894)); t241152; });
}
}
}
(void)({ const double t241153 = 0.0; set(L3_98994, NM(561), Value(t241153), SITE(152895)); t241153; });
(void)({ const Value t241155 = ({ double t241154 = (num(get(C6_98993, NM(58), SITE(152896))) / 2.0); add(Value(t241154), (equal(k_98995, TX(2679)) ? Value(0.0) : get(m3_98996, NM(7), SITE(152897)))); }); set(L3_98994, NM(561), t241155, SITE(152898)); t241155; });
(void)({ const Value t241157 = ({ Value t241156 = (equal(k_98995, TX(2679)) ? get(L3_98994, NM(252), SITE(152899)) : get(m3_98996, NM(7), SITE(152900))); add(t241156, get(C6_98993, NM(582), SITE(152901))); }); set(L3_98994, NM(237), t241157, SITE(152902)); t241157; });
(void)({ const Value t241158 = L3_98994; ({ const Value t241159[] = {dt_98991}; invoke(t241158, NM(2561), SITE(152903), t241159, uint32_t(1)); }); });
return p_98992;
}
// function 146178
Value w16899(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99498 = c[0]; Value k_99499 = c[1]; 
return Value(((num(n3_99498) * num(element(G.LAMPS_290, k_99499))) * 1.18));
}
// function 146946
Value w16959(const Call& c) { (void)c;     Value c2_99823 = c[0]; 
return Value(equal(get(get(c2_99823, NM(1196), SITE(155046)), NM(3613), SITE(155047)), Value(10.0)));
}
// rename 147018
Value w16985(const Call& c) { (void)c; Value self = c.self;    Value name_99857 = c[0]; 
Value n3_99858 = ({ const Value t243475 = ({ const Value t243474 = ({ const Value t243473 = name_99857; truthy(t243473) ? t243473 : TX(2); }); invoke(t243474, NM(1086), SITE(155110), nullptr, uint32_t(0)); }); ({ const Value t243476[] = {Value(0.0), Value(18.0)}; invoke(t243475, NM(226), SITE(155111), t243476, uint32_t(2)); }); });
if (truthy(n3_99858)) {
{
(void)({ const Value t243477 = n3_99858; set(get(self, NM(966), SITE(155112)), NM(64), t243477, SITE(155113)); t243477; });
(void)({ const Value t243478 = self; invoke(t243478, NM(31), SITE(155114), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(966), SITE(155115)), NM(64), SITE(155116));
}
// at15 147191
Value w17003(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t243605 = get(self, NM(107), SITE(155264)); ({ const Value t243606[] = {TX(13962)}; invoke(t243605, NM(2425), SITE(155265), t243606, uint32_t(1)); }); });
}
// tidy 147215
Value f17007(Value side7_99898) { 
for (Keys t243639(side7_99898); t243639.next();) { Value d_99915 = t243639.now();
{
(void)({ const Value t243640 = element(side7_99898, d_99915); invoke(t243640, NM(2431), SITE(155293), nullptr, uint32_t(0)); });
(void)eraseAt(side7_99898, d_99915);
}
}
return undefined;
}
// function 148642
Value w17160(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_100356 = c.fn->held_()[0]; const Value m3_100355 = c.fn->held_()[1];  Value buf2_100358 = c[0]; 
(void)({ const bool t245477 = false; set(b_100356, NM(881), Value(t245477), SITE(157098)); t245477; });
if (truthy(({ const Value t245482 = ({ const Value t245480 = ({ const bool t245478 = !truthy(buf2_100358); t245478 ? Value(t245478) : get(b_100356, NM(2195), SITE(157099)); }); truthy(t245480) ? t245480 : Value(!truthy(({ const Value t245479 = self; invoke(t245479, NM(3705), SITE(157100), nullptr, uint32_t(0)); }))); }); truthy(t245482) ? t245482 : Value(({ Value t245481 = get(self, NM(2055), SITE(157101)); !equal(t245481, get(get(self, NM(197), SITE(157102)), NM(2055), SITE(157103))); })); }))) {
{
(void)({ const bool t245483 = true; set(b_100356, NM(2195), Value(t245483), SITE(157104)); t245483; });
return undefined;
}
}
Value c2_100359 = get(self, NM(2055), SITE(157105)); Value s2_100360 = ({ const Value t245484 = c2_100359; invoke(t245484, NM(3724), SITE(157106), nullptr, uint32_t(0)); }); Value g_100361 = ({ const Value t245485 = c2_100359; invoke(t245485, NM(3719), SITE(157107), nullptr, uint32_t(0)); });
(void)({ const Value t245486 = buf2_100358; set(s2_100360, NM(1685), t245486, SITE(157108)); t245486; });
(void)({ const bool t245487 = true; set(s2_100360, NM(964), Value(t245487), SITE(157109)); t245487; });
(void)({ const Value t245488 = element(get(m3_100355, NM(964), SITE(157110)), 0.0); set(s2_100360, NM(3733), t245488, SITE(157111)); t245488; });
(void)({ const Value t245489 = element(get(m3_100355, NM(964), SITE(157112)), 1.0); set(s2_100360, NM(3734), t245489, SITE(157113)); t245489; });
(void)({ const double t245490 = 0.0; set(get(g_100361, NM(657), SITE(157114)), NM(515), Value(t245490), SITE(157115)); t245490; });
(void)({ const Value t245491 = s2_100360; ({ const Value t245492[] = {g_100361}; invoke(t245491, NM(3711), SITE(157116), t245492, uint32_t(1)); }); });
(void)({ const Value t245493 = g_100361; ({ const Value t245494[] = {(equal(get(buf2_100358, NM(3730), SITE(157119)), Value(1.0)) ? get(self, NM(314), SITE(157117)) : get(self, NM(562), SITE(157118)))}; invoke(t245493, NM(3711), SITE(157120), t245494, uint32_t(1)); }); });
(void)({ const Value t245495 = Value(function(w17161, "", 0, {g_100361, s2_100360}, 2)); set(s2_100360, NM(3731), t245495, SITE(157121)); t245495; });
(void)({ const Value t245496 = s2_100360; ({ const Value t245497[] = {Value(0.0), ({ Value t245501 = element(get(m3_100355, NM(964), SITE(157122)), 0.0); add(t245501, Value(({ Value t245500 = ({ const Value t245498 = self; invoke(t245498, NM(1295), SITE(157123), nullptr, uint32_t(0)); }); (num(t245500) * ({ Value t245499 = element(get(m3_100355, NM(964), SITE(157124)), 1.0); (num(t245499) - num(element(get(m3_100355, NM(964), SITE(157125)), 0.0))); })); }))); })}; invoke(t245496, NM(959), SITE(157126), t245497, uint32_t(2)); }); });
(void)({ const Value t245502 = s2_100360; set(b_100356, NM(871), t245502, SITE(157127)); t245502; });
(void)({ const Value t245503 = g_100361; set(b_100356, NM(657), t245503, SITE(157128)); t245503; });
return undefined;
}
// hours 148748
Value w17169(const Call& c) { Globals& G = *now_; (void)c;     Value e_100394 = c[0]; Value a2_100395 = c[1]; Value b_100396 = c[2]; Value t245632 = c[3]; if (t245632.undef()) t245632 = Value(0.25); Value f3_100397 = t245632; 
return Value(({ Value t245635 = ({ const Value t245633[] = {get(e_100394, NM(127), SITE(157249)), Value((num(a2_100395) - num(f3_100397))), a2_100395}; call(G.up3_4712, undefined, t245633, uint32_t(3)); }); (num(t245635) * (1.0 - num(({ const Value t245634[] = {get(e_100394, NM(127), SITE(157250)), b_100396, add(b_100396, f3_100397)}; call(G.up3_4712, undefined, t245634, uint32_t(3)); })))); }));
}
// function 148762
Value w17180(const Call& c) { (void)c;     Value e_100410 = c[0]; 
return Value((({ double t245709 = ({ Value t245706 = ({ const Value t245702 = e_100410; ({ const Value t245703[] = {TX(1849), TX(14121), TX(1902)}; invoke(t245702, NM(53), SITE(157286), t245703, uint32_t(3)); }); }); (num(t245706) * num(({ const Value t245704 = e_100410; ({ const Value t245705[] = {Value(0.0), Value(5.0)}; invoke(t245704, NM(394), SITE(157287), t245705, uint32_t(2)); }); }))); }); (t245709 * num(add(Value(0.1), ({ const Value t245707 = e_100410; ({ const Value t245708[] = {Value(55.0), Value(165.0)}; invoke(t245707, NM(411), SITE(157288), t245708, uint32_t(2)); }); })))); }) * 0.6));
}
// function 148846
Value w17259(const Call& c) { Globals& G = *now_; (void)c;     Value e_100489 = c[0]; 
return Value(({ double t246292 = ({ double t246290 = ({ double t246289 = ({ Value t246286 = ({ const Value t246284[] = {e_100489, TX(56), TX(8066), TX(14143), TX(1950), TX(14138)}; call(G.at13_4714, undefined, t246284, uint32_t(6)); }); (num(t246286) * num(({ Value t246285 = get(e_100489, NM(341), SITE(157569)); add(t246285, Value((0.6 * num(get(e_100489, NM(3740), SITE(157570)))))); }))); }); (t246289 * num(({ const Value t246287 = e_100489; ({ const Value t246288[] = {Value(235.0), Value(110.0)}; invoke(t246287, NM(411), SITE(157571), t246288, uint32_t(2)); }); }))); }); (t246290 * (truthy(get(e_100489, NM(1351), SITE(157572))) ? 1.5 : 0.5)); }); (t246292 * num(({ const Value t246291[] = {get(e_100489, NM(129), SITE(157573)), Value(12.0), Value(17.0)}; call(G.up3_4712, undefined, t246291, uint32_t(3)); }))); }));
}
// function 148857
Value w17269(const Call& c) { (void)c;     Value e_100499 = c[0]; 
return Value((({ Value t246354 = ({ Value t246351 = ({ const Value t246347 = e_100499; ({ const Value t246348[] = {TX(204), TX(56)}; invoke(t246347, NM(53), SITE(157603), t246348, uint32_t(2)); }); }); add(t246351, Value((0.5 * num(({ const Value t246349 = e_100499; ({ const Value t246350[] = {Value(500.0)}; invoke(t246349, NM(212), SITE(157604), t246350, uint32_t(1)); }); }))))); }); (num(t246354) * num(({ Value t246353 = ({ Value t246352 = get(e_100499, NM(341), SITE(157605)); add(t246352, get(e_100499, NM(3740), SITE(157606))); }); add(t246353, Value((0.1 * num(get(e_100499, NM(278), SITE(157607)))))); }))); }) * 1.1));
}
// function 148883
Value w17293(const Call& c) { Globals& G = *now_; (void)c;     Value e_100523 = c[0]; 
return Value(({ double t246523 = ({ Value t246520 = ({ Value t246517 = ({ const Value t246514[] = {e_100523, TX(2397)}; call(G.at13_4714, undefined, t246514, uint32_t(2)); }); add(t246517, Value(({ Value t246516 = get(e_100523, NM(1644), SITE(157683)); (num(t246516) * num(({ const Value t246515[] = {e_100523, TX(2064)}; call(G.at13_4714, undefined, t246515, uint32_t(2)); }))); }))); }); (num(t246520) * num(({ Value t246519 = ({ Value t246518 = get(e_100523, NM(278), SITE(157684)); add(t246518, get(e_100523, NM(3740), SITE(157685))); }); add(t246519, get(e_100523, NM(3739), SITE(157686))); }))); }); (t246523 * num(({ const Value t246521 = e_100523; ({ const Value t246522[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t246521, NM(411), SITE(157687), t246522, uint32_t(3)); }); }))); }));
}
// warm15 148959
Value w17366(const Call& c) { Globals& G = *now_; (void)c;     Value e_100598 = c[0]; 
return ({ const Value t247059[] = {get(e_100598, NM(129), SITE(157932)), Value(25.0), Value(30.0)}; call(G.up3_4712, undefined, t247059, uint32_t(3)); });
}
// function 149410
Value w17566(const Call& c) { (void)c;   const Value v_100865 = c.fn->held_()[0];  Value r_100870 = c[0]; 
return Value(equal(get(r_100870, NM(182), SITE(158873)), v_100865));
}
// function 150280
Value w17666(const Call& c) { (void)c;   const Value H6_101260 = c.fn->held_()[0];  Value k2_101276 = c[0]; 
return element(element(H6_101260, k2_101276), 1.0);
}
// ctxOk 150439
Value w17693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t250264; t250264 = ({ const Value t250265 = get(self, NM(197), SITE(160515)); if (t250265.none()) goto L250263; get(t250265, NM(2055), SITE(160516)); }); L250263: t250264; })) && !equal(get(get(get(self, NM(197), SITE(160517)), NM(2055), SITE(160518)), NM(538), SITE(160519)), TX(4598))));
}
// function 151435
Value w17818(const Call& c) { (void)c;     Value a2_101838 = c[0]; Value b_101839 = c[1]; 
return Value((num(b_101839) - num(a2_101838)));
}
// function 151563
Value w17861(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_101937 = c.fn->held_()[0];  Value a2_101938 = c[0]; Value v_101939 = c[1]; 
return add(a2_101938, ({ const Value t252127 = ({ Value t252124; t252124 = lengthOf(({ const Value t252125 = element(v_101939, k2_101937); if (t252125.none()) goto L252123; ({ const Value t252126[] = {Value(function(w17862, "", 1, {self}, 2))}; invoke(t252125, NM(52), SITE(162160), t252126, uint32_t(1)); }); }), SITE(162161)); L252123: t252124; }); truthy(t252127) ? t252127 : Value(0.0); }));
}
// says 151907
Value w17893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102061 = c[0]; Value w_102062 = c[1]; 
Value T5_102063 = get(self, NM(2343), SITE(162593));
if (truthy(T5_102063)) {
(void)({ Value t252490 = get(T5_102063, NM(77), SITE(162594)); Value t252491 = ({ const Value t252484 = get(self, NM(182), SITE(162595)); ({ const Value t252485[] = {get(get(self, NM(1682), SITE(162596)), NM(7), SITE(162597))}; invoke(t252484, NM(108), SITE(162598), t252485, uint32_t(1)); }); }); double t252492 = ({ Value t252486 = get(get(self, NM(182), SITE(162599)), NM(8), SITE(162600)); (num(t252486) - (1.92 * num(get(get(self, NM(182), SITE(162601)), NM(158), SITE(162602))))); }); f5093(x_102061, t252490, t252491, t252492, w_102062, ({ Value t252489 = ({ const Value t252487[] = {Value((num(get(T5_102063, NM(147), SITE(162603))) * 4.0))}; call(G.clamp23_4789, undefined, t252487, uint32_t(1)); }); (num(t252489) * num(({ const Value t252488[] = {Value(((3.4 - num(get(T5_102063, NM(147), SITE(162604)))) * 6.0))}; call(G.clamp23_4789, undefined, t252488, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// open 152967
Value w17966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102498 = c[0]; 
Value s2_102499 = get(self, NM(77), SITE(163719)); Value H6_102500 = ({ const Value t253959 = w_102498; ({ const Value t253960[] = {s2_102499}; invoke(t253959, NM(40), SITE(163720), t253960, uint32_t(1)); }); }); Value a2_102501 = ({ const Value t253961 = w_102498; ({ const Value t253962[] = {s2_102499}; invoke(t253961, NM(427), SITE(163721), t253962, uint32_t(1)); }); }); Value height_102502 = Value(function(w17967, "height", 1, {s2_102499, H6_102500, w_102498}, 2));
return ({ const Value t253963 = global(NM(50), SITE(163722)); ({ const Value t253964[] = {({ const Value t253965 = global(NM(50), SITE(163723)); ({ const Value t253966[] = {({ const Value t253967 = get(w_102498, NM(1009), SITE(163724)); truthy(t253967) ? t253967 : w_102498; })}; invoke(t253965, NM(1513), SITE(163725), t253966, uint32_t(1)); }); }), made(SHAPE(2440), {a2_102501, H6_102500, height_102502, Value(function(w17968, "heading", 0, {a2_102501}, 2)), Value(function(w17969, "lanes", 0, {}, 2)), Value(function(w17970, "blind", 0, {}, 2)), Value(function(w17971, "wires", 0, {}, 2)), null, null, Value(function(w17972, "list", 3, {w_102498}, 2)), Value(function(w17973, "at", 2, {w_102498, height_102502, a2_102501, s2_102499, H6_102500, self}, 2))})}; invoke(t253963, NM(443), SITE(163726), t253964, uint32_t(2)); }); });
}
// three 154566
Value w18136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(194), SITE(165981)), NM(1750), SITE(165982))) && !truthy(get(self, NM(3596), SITE(165983)))));
}
// Y 156003
double f18300(Value z_104113, double hy2_104090, double high4_104095, double K_104099) { 
return (hy2_104090 + ((high4_104095 * K_104099) / num(z_104113)));
}
// then 157676
Value w18517(const Call& c) { Globals& G = *now_; (void)c;     Value x_104485 = c[0]; Value k_104486 = c[1]; 
return (equal(k_104486, TX(3723)) ? listed({listed({TX(2526), TX(15110), TX(3221)}), listed({TX(2), TX(15111)}), listed({TX(2), TX(15112)}), listed({TX(2526), TX(15113), TX(15114)})}) : (equal(k_104486, TX(15105)) ? listed({listed({TX(2), TX(15115)}), listed({TX(2526), TX(15116), TX(15114)}), listed({TX(1446), TX(3015)}), listed({TX(2), TX(15117)}), listed({TX(2), glue({TX(15118), G.FOOT3_4913, TX(15119)})})}) : listed({listed({TX(2526), TX(15120), TX(14675)}), listed({TX(1446), TX(204)}), listed({TX(2), TX(15121), TX(15122)})})));
}
// then 157761
Value w18540(const Call& c) { (void)c;     Value x_104509 = c[0]; Value k_104510 = c[1]; 
return (equal(k_104510, TX(228)) ? listed({listed({TX(1446), TX(15226)}), listed({TX(2), TX(15227)}), listed({TX(2497), TX(15228), TX(15229)})}) : (equal(k_104510, TX(2913)) ? listed({listed({TX(2), TX(15230)})}) : listed({listed({TX(2), TX(15231)})})));
}
// function 158078
Value w18628(const Call& c) { (void)c;     Value x_104599 = c[0]; 
return Value(equal(get(get(get(x_104599, NM(77), SITE(169215)), NM(2047), SITE(169216)), NM(75), SITE(169217)), TX(3009)));
}
// mid5 158701
Value f18735(Value l2_104796) { 
return ({ Value t259572 = ({ const Value t259570 = ({ Arr* t259569 = array(1); spread(t259569, l2_104796); Value{t259569}; }); ({ const Value t259571[] = {Value(function(w18736, "", 2, {}, 2))}; invoke(t259570, NM(67), SITE(169432), t259571, uint32_t(1)); }); }); element(t259572, std::floor(((num(lengthOf(l2_104796, SITE(169433))) - 1.0) / 2.0))); });
}
// stamp2 158726
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104819 = c[0]; 
return ({ double t259605 = ({ double t259604 = (num(get(s2_104819, NM(411), SITE(169458))) - 1.0); (t259604 * G.WEEKS_4935); }); add(Value(t259605), get(s2_104819, NM(1965), SITE(169459))); });
}
// show 159199
Value w18821(const Call& c) { (void)c;     Value s2_104940 = c[0]; Value t259843 = c[1]; if (t259843.undef()) t259843 = Value(4.0); Value n3_104941 = t259843; 
return made(SHAPE(2531), {TX(3216), n3_104941, glue({TX(15575), n3_104941, TX(15576)}), Value(true)});
}
// ok 159287
Value w18905(const Call& c) { (void)c;     Value s2_105004 = c[0]; 
return Value(less(get(s2_105004, NM(1950), SITE(169735)), Value(5.0), 3));
}
// ok 159289
Value w18907(const Call& c) { (void)c;      
return Value(true);
}
// hear 159424
Value w18919(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105026 = c[0]; Value id_105027 = c[1]; 
Value l_105028 = ({ const Value t259997 = get(s2_105026, NM(1782), SITE(169754)); ({ const Value t259998[] = {Value(function(w18920, "", 1, {id_105027}, 2))}; invoke(t259997, NM(370), SITE(169755), t259998, uint32_t(1)); }); });
(void)({ const Value t259999[] = {l_105028, TX(15631)}; call(G.need2_5128, undefined, t259999, uint32_t(2)); });
(void)({ const Value t260007 = ({ Arr* t260000 = array(1); spread(t260000, ({ const Value t260001[] = {({ Arr* t260002 = array(2); spread(t260002, get(l_105028, NM(1960), SITE(169756))); spread(t260002, ({ const Value t260005 = ({ const Value t260003 = get(get(l_105028, NM(957), SITE(169757)), NM(1976), SITE(169758)); ({ const Value t260004[] = {Value(function(w18921, "", 1, {}, 2))}; invoke(t260003, NM(52), SITE(169759), t260004, uint32_t(1)); }); }); ({ const Value t260006[] = {Value(function(w18922, "", 1, {}, 2))}; invoke(t260005, NM(16), SITE(169760), t260006, uint32_t(1)); }); })); Value{t260002}; })}; construct(global(NM(472), SITE(169761)), t260001, uint32_t(1)); })); Value{t260000}; }); set(l_105028, NM(1960), t260007, SITE(169762)); t260007; });
(void)({ const bool t260008 = true; set(l_105028, NM(3979), Value(t260008), SITE(169763)); t260008; });
return undefined;
}
// markOf 161266
Value w19077(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105432 = c[0]; Value i_105433 = c[1]; Value dist_105434 = c[2]; 
return ({ const Value t261431 = ({ Value t261427; t261427 = ({ const Value t261429 = ({ Value t261428 = get(s2_105432, NM(1040), SITE(170880)); element(t261428, glue({i_105433, TX(2846), dist_105434})); }); if (t261429.none()) goto L261426; get(t261429, NM(2115), SITE(170881)); }); L261426: t261427; }); !t261431.none() ? t261431 : ({ const Value t261430[] = {Value((num(element(get(element(G.T4_4957, i_105433), NM(1922), SITE(170882)), dist_105434)) * 0.99))}; call(G.r3_4939, undefined, t261430, uint32_t(1)); }); });
}
// function 161516
Value w19201(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105679 = c.fn->held_()[0];  Value k_105682 = c[0]; 
return ({ const Value t262610 = ({ const Value t262607[] = {k_105682}; call(G.forNew_5034, undefined, t262607, uint32_t(1)); }); !truthy(t262610) ? t262610 : Value(({ Value t262609 = get(element(G.CARS4_4952, k_105682), NM(2011), SITE(172080)); less(t262609, ({ const Value t262608[] = {s2_105679}; call(G.tier_5111, undefined, t262608, uint32_t(1)); }), 2); })); });
}
// function 161528
Value w19215(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105704 = c.fn->held_()[0];  const Value t262728 = listOf(c[0]); Value id_105705 = element(t262728, 0.0); Value r_105706 = element(t262728, 1.0); 
Value m3_105707 = element(get(s2_105704, NM(2014), SITE(172237)), id_105705);
return made(SHAPE(2608), {TX(4668), get(r_105706, NM(140), SITE(172238)), get(r_105706, NM(140), SITE(172239)), ({ const Value t262729[] = {get(r_105706, NM(135), SITE(172240))}; call(G.carName_4958, undefined, t262729, uint32_t(1)); }), glue({get(r_105706, NM(48), SITE(172241)), TX(220), (truthy(({ Value t262730 = get(m3_105707, NM(4), SITE(172245)); add(t262730, get(m3_105707, NM(198), SITE(172246))); })) ? glue({TX(15953), get(m3_105707, NM(198), SITE(172242)), TX(2726), (equal(get(r_105706, NM(3964), SITE(172243)), TX(1400)) ? TX(15544) : TX(15545)), TX(220), get(m3_105707, NM(4), SITE(172244)), TX(2846)}) : TX(16305)), (({ Value t262732 = get(m3_105707, NM(951), SITE(172247)); less(t262732, ({ const Value t262731[] = {s2_105704}; call(G.stamp2_5055, undefined, t262731, uint32_t(1)); }), 1); }) ? TX(16306) : TX(2)), (less(get(m3_105707, NM(2105), SITE(172248)), Value(3.0), 3) ? glue({TX(220), ({ const Value t262733[] = {({ const Value t262734[] = {r_105706}; call(G.he_5013, undefined, t262734, uint32_t(1)); })}; call(G.cap3_5015, undefined, t262733, uint32_t(1)); }), TX(3127), ({ const Value t262735[] = {r_105706}; call(G.his_5014, undefined, t262735, uint32_t(1)); }), TX(16307)}) : TX(2)), (truthy(get(m3_105707, NM(2108), SITE(172249))) ? glue({TX(220), ({ const Value t262736[] = {({ const Value t262737[] = {r_105706}; call(G.he_5013, undefined, t262737, uint32_t(1)); })}; call(G.cap3_5015, undefined, t262736, uint32_t(1)); }), TX(3159)}) : TX(2))}), get(r_105706, NM(135), SITE(172250)), Value(array())});
}
// run 161602
Value w19254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t262873; t262873 = ({ const Value t262874 = get(get(get(self, NM(3602), SITE(172368)), NM(631), SITE(172369)), NM(1834), SITE(172370)); if (t262874.none()) goto L262872; get(t262874, NM(351), SITE(172371)); }); L262872: t262873; });
}
// function 161858
Value w19290(const Call& c) { (void)c;     Value p_105890 = c[0]; 
return Value(less(p_105890, Value(0.305), 1));
}
// LOW 161950
Value w19308(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_5233);
}
// cat 162586
Value w19362(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_7257;
}
// function 163003
Value w19401(const Call& c) { (void)c;     Value c2_106173 = c[0]; 
return ({ const Value t264035 = get(c2_106173, NM(236), SITE(173702)); ({ const Value t264036[] = {({ const Value t264037 = c2_106173; ({ const Value t264038[] = {add(get(get(get(get(c2_106173, NM(663), SITE(173703)), NM(53), SITE(173704)), NM(2245), SITE(173705)), NM(7), SITE(173706)), Value(0.1))}; invoke(t264037, NM(108), SITE(173707), t264038, uint32_t(1)); }); }), Value(({ Value t264039 = get(get(c2_106173, NM(549), SITE(173708)), NM(113), SITE(173709)); (num(t264039) - (3.2 * num(get(get(c2_106173, NM(549), SITE(173710)), NM(158), SITE(173711))))); })), Value(function(w19402, "", 1, {c2_106173}, 2))}; invoke(t264035, NM(53), SITE(173712), t264036, uint32_t(3)); }); });
}
// still 163189
Value w19465(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_7267;
}
// function 164025
Value w19558(const Call& c) { (void)c;   const double u_106497 = num(c.fn->held_()[0]);  Value p_106499 = c[0]; 
double L3_106500 = (0.25 + (0.75 * u_106497));
(void)({ const Value t264846 = p_106499; ({ const Value t264847[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_106500))})}), TX(16555), Value(0.003)}; invoke(t264846, NM(198), SITE(174308), t264847, uint32_t(3)); }); });
(void)({ const Value t264848 = p_106499; ({ const Value t264849[] = {Value(0.0), Value((-L3_106500)), Value(0.012), TX(16556), Value(0.0)}; invoke(t264848, NM(137), SITE(174309), t264849, uint32_t(5)); }); });
for (Walk t264850(listed({Value((-1.0)), Value(1.0)})); t264850.next();) { Value d_106501 = t264850.now();
{ double n3_106502 = 0.0;
for (; (n3_106502 < 3.0); (n3_106502 = (n3_106502 + 1.0))) {
(void)({ const Value t264852 = p_106499; ({ const Value t264853[] = {listed({listed({Value(0.0), Value((-L3_106500))}), listed({Value((num(d_106501) * 0.02)), Value((((-L3_106500) + 0.012) - (n3_106502 * 0.01)))}), listed({Value((num(d_106501) * 0.028)), Value((((-L3_106500) - 0.008) - (n3_106502 * 0.01)))})}), TX(16556), Value(0.003)}; invoke(t264852, NM(198), SITE(174310), t264853, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 164143
Value w19573(const Call& c) { (void)c;   const Value a2_106563 = c.fn->held_()[0]; const Value more7_106564 = c.fn->held_()[1];  Value t_106568 = c[0]; 
Value q2_106569 = ({ const Value t264972 = a2_106563; ({ const Value t264973[] = {t_106568}; invoke(t264972, NM(53), SITE(174412), t264973, uint32_t(1)); }); });
for (Walk t264974(({ const Value t264975 = get(q2_106569, NM(2251), SITE(174413)); truthy(t264975) ? t264975 : Value(array()); })); t264974.next();) { Value m3_106570 = t264974.now();
{
if (equal(get(m3_106570, NM(936), SITE(174414)), TX(2931))) {
(void)({ const Value t264976 = TX(2930); set(m3_106570, NM(936), t264976, SITE(174415)); t264976; });
}
if (equal(get(m3_106570, NM(936), SITE(174416)), TX(1000))) {
(void)({ const Value t264977 = TX(3359); set(m3_106570, NM(936), t264977, SITE(174417)); t264977; });
}
}
}
return ({ Obj* t264978 = object(2); copyInto(t264978, q2_106569); copyInto(t264978, more7_106564); Value{t264978}; });
}
// function 164352
Value w19624(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106686 = c[0]; 
const Value t265310 = c2_106686; needObject(t265310); Value P15_106687 = get(t265310, NM(663), SITE(174633)); Value w_106688 = ({ const Value t265311[] = {TX(2930), get(P15_106687, NM(465), SITE(174634))}; construct(G.Way2_5266, t265311, uint32_t(2)); });
(void)({ const Value t265322 = ({ const Value t265320 = ({ const Value t265318 = ({ const Value t265316 = ({ const Value t265314 = ({ const Value t265312 = w_106688; ({ const Value t265313[] = {Value(1.0)}; invoke(t265312, NM(674), SITE(174635), t265313, uint32_t(1)); }); }); ({ const Value t265315[] = {TX(982), Value(4.2), made(SHAPE(118), {TX(736)})}; invoke(t265314, NM(949), SITE(174636), t265315, uint32_t(3)); }); }); ({ const Value t265317[] = {TX(1044), Value(2.0)}; invoke(t265316, NM(949), SITE(174637), t265317, uint32_t(2)); }); }); ({ const Value t265319[] = {TX(977), Value(2.4), made(SHAPE(121), {TX(4356), TX(4111)})}; invoke(t265318, NM(949), SITE(174638), t265319, uint32_t(3)); }); }); ({ const Value t265321[] = {TX(861), Value(1.4)}; invoke(t265320, NM(949), SITE(174639), t265321, uint32_t(2)); }); }); invoke(t265322, NM(75), SITE(174640), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106688, NM(147), SITE(174641)), listed({listed({Value(5.6), TX(2930), TX(16589)})}), Value(array()), Value(function(w19625, "at", 1, {w_106688}, 2))});
}
// function 164901
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106788 = c[0]; 
const Value t265564 = c2_106788; needObject(t265564); Value P15_106789 = get(t265564, NM(663), SITE(174886)); Value V4_106790 = get(t265564, NM(549), SITE(174887)); Value s2_106791 = get(c2_106788, NM(77), SITE(174888));
if (equal(get(s2_106791, NM(1370), SITE(174889)), TX(4103))) {
{ Box* n3_106792 = box(Value(0.0));
for (bool t265565 = false;; t265565 = true) { if (t265565) { n3_106792 = box(n3_106792->v); (n3_106792->v = Value((num(n3_106792->v) + 1.0)));
 } if (!less(n3_106792->v, Value(5.0), 0)) break;
{
const Value t265567 = listOf(({ Value t265566 = get(c2_106788, NM(147), SITE(174890)); f61(t265566, Value(0.09), n3_106792->v, Value(7.0)); })); Value u_106793 = element(t265567, 0.0); Value r_106794 = element(t265567, 1.0); Value a2_106795 = ({ Value t265572 = ({ const Value t265568[] = {get(P15_106789, NM(12), SITE(174891)), get(P15_106789, NM(315), SITE(174892)), Value(({ double t265570 = (num(({ const Value t265569[] = {Value(1.0)}; call(r_106794, undefined, t265569, uint32_t(1)); })) * 0.8); (t265570 + (num(u_106793) * 0.2)); }))}; call(G.mix23_5353, undefined, t265568, uint32_t(3)); }); add(t265572, Value((0.2 * std::sin(num(({ Value t265571 = get(c2_106788, NM(147), SITE(174893)); add(t265571, n3_106792->v); })))))); }); double y_106796 = (3.4 * (1.0 - num(u_106793)));
(void)({ const Value t265573 = get(c2_106788, NM(236), SITE(174894)); ({ const Value t265574[] = {({ const Value t265575 = c2_106788; ({ const Value t265576[] = {a2_106795}; invoke(t265575, NM(108), SITE(174895), t265576, uint32_t(1)); }); }), Value(({ Value t265577 = get(V4_106790, NM(8), SITE(174896)); (num(t265577) - (y_106796 * num(get(V4_106790, NM(158), SITE(174897))))); })), Value(function(w19711, "", 1, {r_106794, c2_106788, Value(reinterpret_cast<uint64_t>(n3_106792), 0)}, 2))}; invoke(t265573, NM(53), SITE(174898), t265574, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 166291
Value w19905(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107278 = c[0]; 
return ({ const Value t267087[] = {p2_107278, Value(0.8)}; call(G.shadesOn_5432, undefined, t267087, uint32_t(2)); });
}
// function 166327
Value w19911(const Call& c) { (void)c;     Value p2_107307 = c[0]; 
(void)({ const Value t267140 = p2_107307; ({ const Value t267141[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t267140, NM(329), SITE(175930), t267141, uint32_t(5)); }); });
(void)({ const Value t267142 = p2_107307; ({ const Value t267143[] = {Value(0.0), Value(0.0), Value(0.15), TX(4143), Value(0.0)}; invoke(t267142, NM(137), SITE(175931), t267143, uint32_t(5)); }); });
return undefined;
}
// seeded 168335
Value w20156(const Call& c) { (void)c;     Value n3_107939 = c[0]; 
Box* s2_107940 = box(Value(({ const double t268468 = Jmod(((num(n3_107939) * 48271.0) + 11.0), 2147483647.0); truthy(t268468) ? t268468 : 1.0; })));
{ double i_107941 = 0.0;
for (; (i_107941 < 5.0); (i_107941 = (i_107941 + 1.0))) {
(void)(s2_107940->v = Value(Jmod((num(s2_107940->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w20157, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107940), 0)}, 2));
}
// constructor 168417
Value w20162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t268478 = c[0]; if (t268478.undef()) t268478 = ({ const Value t268479[] = {TX(14239), TX(13508)}; construct(global(NM(3329), SITE(176882)), t268479, uint32_t(2)); }); Value base10_107949 = t268478; Value t268480 = c[1]; if (t268480.undef()) t268480 = get(global(NM(14), SITE(176883)), NM(1296), SITE(176884)); Value rnd5_107950 = t268480; Value t268481 = c[2]; if (t268481.undef()) t268481 = TX(16913); Value file2_107951 = t268481; 
(void)({ const Value t268482 = base10_107949; set(self, NM(113), t268482, SITE(176885)); t268482; });
(void)({ const Value t268483 = file2_107951; set(self, NM(3830), t268483, SITE(176886)); t268483; });
(void)({ const Value t268484 = rnd5_107950; set(self, NM(1295), t268484, SITE(176887)); t268484; });
(void)({ const double t268485 = 1.0; set(self, NM(438), Value(t268485), SITE(176888)); t268485; });
(void)({ const double t268486 = 1.0; set(self, NM(2385), Value(t268486), SITE(176889)); t268486; });
(void)({ const Value t268487 = Value(array()); set(self, NM(4050), t268487, SITE(176890)); t268487; });
(void)({ const Value t268488 = Value(object()); set(self, NM(950), t268488, SITE(176891)); t268488; });
(void)({ const Value t268489 = construct(global(NM(412), SITE(176892)), nullptr, uint32_t(0)); set(self, NM(126), t268489, SITE(176893)); t268489; });
(void)({ const Value t268490 = Value(object()); set(self, NM(1297), t268490, SITE(176894)); t268490; });
(void)({ const Value t268491 = Value(object()); set(self, NM(1610), t268491, SITE(176895)); t268491; });
(void)({ const double t268492 = 0.0; set(self, NM(1583), Value(t268492), SITE(176896)); t268492; });
return self;
}
// load 168783
static Sleeper g20196(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_108043 = c[0]; Value room8_108044 = c[1]; Value only2_108045 = c[2]; 
Box* miss_108054 = box();
Value get_108046 = Value(function(w20197, "get", 2, {}, 2)); Value I2_108047 = ({ const Value t268846 = self; Value t268845 = get(t268846, NM(4053), SITE(177230)); if (!truthy(t268845)) { t268845 = get((co_await Wait{({ const Value t268847[] = {add(get(self, NM(4052), SITE(177232)), TX(16921)), TX(16922)}; call(get_108046, undefined, t268847, uint32_t(2)); })}), NM(3653), SITE(177233)); set(t268846, NM(4053), t268845, SITE(177231)); } t268845; }); Value mine5_108049 = (truthy(only2_108045) ? ({ const Value t268849 = ({ Arr* t268848 = array(1); spread(t268848, only2_108045); Value{t268848}; }); ({ const Value t268850[] = {Value(function(w20200, "", 1, {I2_108047}, 2))}; invoke(t268849, NM(490), SITE(177234), t268850, uint32_t(1)); }); }) : ({ const Value t268851 = global(NM(50), SITE(177235)); ({ const Value t268852[] = {I2_108047}; invoke(t268851, NM(458), SITE(177236), t268852, uint32_t(1)); }); })); Value s2_108050 = get(self, NM(146), SITE(177237)); Value new__108051 = Value(function(w20201, "new_", 1, {self}, 2));
Value l_108052 = ({ const Value t268854 = ({ const Value t268853[] = {mine5_108049}; call(new__108051, undefined, t268853, uint32_t(1)); }); ({ const Value t268855[] = {Value(function(w20203, "", 2, {I2_108047}, 2))}; invoke(t268854, NM(67), SITE(177238), t268855, uint32_t(1)); }); }); Value put7_108053 = Value(function(w20204, "put7", 2, {c2_108043, Value(reinterpret_cast<uint64_t>(miss_108054), 0), self}, 2));
miss_108054->v = Value(0.0);
Value some2_108055 = Value(function(w20205, "some2", 0, {l_108052, c2_108043, get_108046, put7_108053, Value(reinterpret_cast<uint64_t>(miss_108054), 0), self}, 2));
(void)(co_await Wait{({ const Value t268856 = global(NM(3011), SITE(177239)); ({ const Value t268857[] = {listed({call(some2_108055, undefined, nullptr, uint32_t(0)), call(some2_108055, undefined, nullptr, uint32_t(0)), call(some2_108055, undefined, nullptr, uint32_t(0))})}; invoke(t268856, NM(285), SITE(177240), t268857, uint32_t(1)); }); })});
Value theirs_108056 = ({ const Value t268860 = (truthy(only2_108045) ? ({ Arr* t268858 = array(1); spread(t268858, only2_108045); Value{t268858}; }) : ({ const Value t268859 = element(G.NEEDS_5542, room8_108044); truthy(t268859) ? t268859 : Value(array()); })); ({ const Value t268861[] = {Value(function(w20206, "", 1, {I2_108047}, 2))}; invoke(t268860, NM(52), SITE(177241), t268861, uint32_t(1)); }); });
if (truthy(({ const Value t268863 = ({ const Value t268862 = lengthOf(theirs_108056, SITE(177242)); !truthy(t268862) ? t268862 : Value(!truthy(get(s2_108050, NM(1942), SITE(177243)))); }); !truthy(t268863) ? t268863 : get(s2_108050, NM(597), SITE(177244)); }))) {
(void)(co_await Wait{({ const Value t268864 = s2_108050; ({ const Value t268865[] = {({ const Value t268866 = get(s2_108050, NM(78), SITE(177245)); !t268866.none() ? t268866 : TX(35); })}; invoke(t268864, NM(597), SITE(177246), t268865, uint32_t(1)); }); })});
}
for (Walk t268867(({ const Value t268868[] = {({ const Value t268869 = theirs_108056; ({ const Value t268870[] = {Value(function(w20207, "", 1, {s2_108050}, 2))}; invoke(t268869, NM(490), SITE(177247), t268870, uint32_t(1)); }); })}; call(new__108051, undefined, t268868, uint32_t(1)); })); t268867.next();) { Value n3_108076 = t268867.now();
if (equal(get(self, NM(2027), SITE(177248)), c2_108043)) {
{
Value b_108077 = (co_await Wait{({ const Value t268871 = s2_108050; ({ const Value t268872[] = {n3_108076}; invoke(t268871, NM(1234), SITE(177249), t268872, uint32_t(1)); }); })});
(void)({ const Value t268873[] = {n3_108076, ({ const Value t268878 = b_108077; !truthy(t268878) ? t268878 : (co_await Wait{({ const Value t268876 = f20198(({ const Value t268874 = b_108077; ({ const Value t268875[] = {Value(0.0)}; invoke(t268874, NM(226), SITE(177250), t268875, uint32_t(1)); }); }), c2_108043); ({ const Value t268877[] = {Value(function(w20208, "", 0, {}, 2))}; invoke(t268876, NM(2651), SITE(177251), t268877, uint32_t(1)); }); })}); })}; call(put7_108053, undefined, t268873, uint32_t(2)); });
}
} else {
(void)({ const Value t268879 = get(self, NM(2165), SITE(177252)); ({ const Value t268880[] = {n3_108076}; invoke(t268879, NM(516), SITE(177253), t268880, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t268881 = miss_108054->v; !truthy(t268881) ? t268881 : Value(equal(get(self, NM(2027), SITE(177254)), c2_108043)); }))) {
throw Thrown{({ const Value t268882[] = {add(miss_108054->v, TX(16923))}; construct(global(NM(1516), SITE(177255)), t268882, uint32_t(1)); })};
}
co_return undefined;
}
Value w20196(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20196(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 169168
Value w20246(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(463), SITE(177805)), NM(465), SITE(177806)), Value(0.5)), Value(1.45), Value(2.0)});
}
// at 169168
Value w20247(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_108203 = c[0]; 
return made(SHAPE(2650), {made(SHAPE(2722), {TX(2929), get(get(self, NM(463), SITE(177807)), NM(465), SITE(177808)), Value(1.0), TX(4125), t_108203, made(SHAPE(2643), {listed({Value(0.34), Value(0.06)}), Value((less(t_108203, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w20248, "", 1, {self}, 2))})});
}
// function 169168
Value w20248(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_108204 = c[0]; 
return ({ const Value t269440 = p_108204; ({ const Value t269441[] = {add(get(get(self, NM(463), SITE(177809)), NM(465), SITE(177810)), Value(0.4)), Value(1.5), Value(function(w20249, "", 1, {}, 2))}; invoke(t269440, NM(447), SITE(177811), t269441, uint32_t(3)); }); });
}
// draw 169400
Value w20290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_108309 = ({ Value t269942; t269942 = ({ const Value t269943 = get(self, NM(77), SITE(178325)); if (t269943.none()) goto L269941; invoke(t269943, NM(1215), SITE(178326), nullptr, uint32_t(0)); }); L269941: t269942; });
if ((!truthy(x_108309) || !truthy(get(self, NM(435), SITE(178327))))) {
return undefined;
}
(void)({ const Value t269944 = self; ({ const Value t269945[] = {x_108309, get(get(self, NM(77), SITE(178328)), NM(4), SITE(178329)), get(get(self, NM(77), SITE(178330)), NM(197), SITE(178331)), get(get(self, NM(77), SITE(178332)), NM(232), SITE(178333))}; invoke(t269944, NM(282), SITE(178334), t269945, uint32_t(4)); }); });
return undefined;
}
// function 169498
Value w20308(const Call& c) { Globals& G = *now_; (void)c;   const double up6_108334 = num(c.fn->held_()[0]); const Value G17_108326 = c.fn->held_()[1];  Value p3_108385 = c[0]; 
return ({ const Value t270257[] = {p3_108385, add(Value(up6_108334), get(G17_108326, NM(557), SITE(178598)))}; call(G.stand2_1697, undefined, t270257, uint32_t(2)); });
}
// marks4 169886
Value w20384(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108595 = c[0]; 

return made(SHAPE(2744), {Value(f20387(66.0, car3_108595)), Value((truthy(({ const Value t270832 = get(get(G.FAULTS_4974, NM(2317), SITE(179190)), NM(977), SITE(179191)); ({ const Value t270833[] = {get(car3_108595, NM(135), SITE(179192))}; invoke(t270832, NM(292), SITE(179193), t270833, uint32_t(1)); }); })) ? 0.0 : f20387(48.0, car3_108595))), f20385(TX(2802), car3_108595), f20385(TX(2823), car3_108595), Value((Jround((num(({ const Value t270834[] = {Value(((78.0 - num(get(car3_108595, NM(1901), SITE(179194)))) / 60.0))}; call(G.clamp45_5565, undefined, t270834, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t270835 = f20385(TX(808), car3_108595); truthy(t270835) ? t270835 : f20385(TX(1274), car3_108595); }), f20385(TX(2800), car3_108595), Value((Jround((num(({ const Value t270836[] = {Value(((45.0 - num(get(get(car3_108595, NM(1745), SITE(179195)), NM(12), SITE(179196)))) / 45.0))}; call(G.clamp45_5565, undefined, t270836, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// back 169972
Value w20397(const Call& c) { (void)c;     Value p_108637 = c[0]; Value P15_108638 = c[1]; 
{ Box* n3_108639 = box(Value(0.0));
for (bool t270900 = false;; t270900 = true) { if (t270900) { n3_108639 = box(n3_108639->v); (n3_108639->v = Value((num(n3_108639->v) + 1.0)));
 } if (!less(n3_108639->v, Value(4.0), 0)) break;
(void)({ const Value t270901 = p_108637; ({ const Value t270902[] = {Value((num(get(P15_108638, NM(315), SITE(179255))) - 0.5)), Value((0.02 + (num(n3_108639->v) * 0.075))), Value(function(w20398, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108639), 0)}, 2))}; invoke(t270901, NM(447), SITE(179256), t270902, uint32_t(3)); }); });
} }
return undefined;
}
// function 170050
Value w20421(const Call& c) { (void)c;   const Value G17_108693 = c.fn->held_()[0]; const Value m3_108694 = c.fn->held_()[1]; const Value t_108695 = c.fn->held_()[2];  Value p_108698 = c[0]; 
return f6183(p_108698, G17_108693, m3_108694, t_108695);
}
// frame 170483
Value w20476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271266 = listOf(c[0]); Value m3_108828 = element(t271266, 0.0); Value y_108829 = element(t271266, 1.0); Value z_108830 = element(t271266, 2.0); 
Value V4_108831 = get(self, NM(549), SITE(179542)); Value X_108832 = ({ const Value t271267 = V4_108831; ({ const Value t271268[] = {m3_108828}; invoke(t271267, NM(108), SITE(179543), t271268, uint32_t(1)); }); }); double Y_108833 = ({ Value t271269 = get(V4_108831, NM(8), SITE(179544)); (num(t271269) - (num(y_108829) * num(get(V4_108831, NM(158), SITE(179545))))); });
(void)(z_108830 = Value(({ Value t271271 = z_108830; Jmin(num(t271271), (({ Value t271270 = get(V4_108831, NM(4), SITE(179546)); (num(t271270) / num(get(V4_108831, NM(158), SITE(179547)))); }) / 0.7)); })));
return made(SHAPE(2717), {z_108830, ({ const Value t271272[] = {X_108832, Value(({ double t271273 = (num(get(V4_108831, NM(4), SITE(179548))) / 2.0); (t271273 / num(z_108830)); })), Value(({ Value t271275 = get(V4_108831, NM(4), SITE(179549)); (num(t271275) - ({ double t271274 = (num(get(V4_108831, NM(4), SITE(179550))) / 2.0); (t271274 / num(z_108830)); })); }))}; call(G.clamp47_5613, undefined, t271272, uint32_t(3)); }), ({ const Value t271276[] = {Value(Y_108833), Value(({ double t271277 = (num(get(V4_108831, NM(197), SITE(179551))) / 2.0); (t271277 / num(z_108830)); })), Value(({ Value t271279 = get(V4_108831, NM(197), SITE(179552)); (num(t271279) - ({ double t271278 = (num(get(V4_108831, NM(197), SITE(179553))) / 2.0); (t271278 / num(z_108830)); })); }))}; call(G.clamp47_5613, undefined, t271276, uint32_t(3)); })});
}
// on 171073
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109196 = c[0]; Value n3_109197 = c[1]; 
return Value(({ Value t272153 = ({ const Value t272151[] = {get(c2_109196, NM(147), SITE(180039)), element(G.LOTS3_5659, n3_109197), add(element(G.LOTS3_5659, n3_109197), Value(0.16))}; call(G.st_5625, undefined, t272151, uint32_t(3)); }); (num(t272153) * (0.8 + (0.2 * num(({ const Value t272152[] = {get(c2_109196, NM(147), SITE(180040)), add(element(G.LOTS3_5659, n3_109197), Value(0.1)), add(element(G.LOTS3_5659, n3_109197), Value(1.3))}; call(G.st_5625, undefined, t272152, uint32_t(3)); }))))); }));
}
// function 171905
Value w20653(const Call& c) { (void)c;   const Value q2_109552 = c.fn->held_()[0]; const Value c2_109555 = c.fn->held_()[1];  Value p2_109569 = c[0]; 
return ({ const Value t273440 = q2_109552; ({ const Value t273441[] = {p2_109569, c2_109555}; invoke(t273440, NM(818), SITE(181186), t273441, uint32_t(2)); }); });
}
// still 172391
Value w20730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t274053 = ({ Value t274050; t274050 = ({ const Value t274051 = get(self, NM(3602), SITE(181577)); const Value t274052 = get(t274051, NM(2423), SITE(181578)); if (t274052.none()) goto L274049; call(t274052, t274051, nullptr, uint32_t(0)); }); L274049: t274050; }); !t274053.none() ? t274053 : Value(2.0); })));
}
// function 174176
Value w20992(const Call& c) { (void)c;     Value p2_110824 = c[0]; 
(void)({ const Value t276476 = p2_110824; ({ const Value t276477[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t276476, NM(330), SITE(182871), t276477, uint32_t(3)); }); });
for (Walk t276478(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t276478.next();) { Value a2_110825 = t276478.now();
(void)({ const Value t276479 = p2_110824; ({ const Value t276480[] = {Value((num(a2_110825) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17662)}; invoke(t276479, NM(152), SITE(182872), t276480, uint32_t(5)); }); });
}
(void)({ const Value t276481 = p2_110824; ({ const Value t276482[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16799)}; invoke(t276481, NM(152), SITE(182873), t276482, uint32_t(5)); }); });
(void)({ const Value t276483 = p2_110824; ({ const Value t276484[] = {Value(0.0), Value(0.13), Value(function(w20993, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t276483, NM(447), SITE(182874), t276484, uint32_t(5)); }); });
return undefined;
}
// function 174878
Value w21075(const Call& c) { (void)c;   const Value a2_111094 = c.fn->held_()[0]; const Value h4_111097 = c.fn->held_()[1]; const Value b_111095 = c.fn->held_()[2]; const Value y_111096 = c.fn->held_()[3];  Value p2_111099 = c[0]; 
(void)({ const Value t277114 = TX(17762); set(get(p2_111099, NM(7), SITE(183216)), NM(173), t277114, SITE(183217)); t277114; });
(void)({ Value t277118 = get(p2_111099, NM(7), SITE(183219)); ({ const Value t277117 = ({ const Value t277115 = p2_111099; ({ const Value t277116[] = {Value(0.008)}; invoke(t277115, NM(4), SITE(183218), t277116, uint32_t(1)); }); }); set(t277118, NM(177), t277117, SITE(183220)); t277117; }); });
(void)({ const Value t277119 = get(p2_111099, NM(7), SITE(183221)); invoke(t277119, NM(174), SITE(183222), nullptr, uint32_t(0)); });
{ double x_111100 = (num(a2_111094) - num(h4_111097));
for (; less(Value(x_111100), b_111095, 0); (void)(x_111100 = (x_111100 + 0.11))) {
{
(void)({ const Value t277121 = get(p2_111099, NM(7), SITE(183223)); ({ const Value t277122[] = {Value(x_111100), y_111096}; invoke(t277121, NM(181), SITE(183224), t277122, uint32_t(2)); }); });
(void)({ const Value t277123 = get(p2_111099, NM(7), SITE(183225)); ({ const Value t277124[] = {add(Value(x_111100), h4_111097), add(y_111096, h4_111097)}; invoke(t277123, NM(180), SITE(183226), t277124, uint32_t(2)); }); });
(void)({ const Value t277125 = get(p2_111099, NM(7), SITE(183227)); ({ const Value t277126[] = {add(Value(x_111100), h4_111097), y_111096}; invoke(t277125, NM(181), SITE(183228), t277126, uint32_t(2)); }); });
(void)({ const Value t277127 = get(p2_111099, NM(7), SITE(183229)); ({ const Value t277128[] = {Value(x_111100), add(y_111096, h4_111097)}; invoke(t277127, NM(180), SITE(183230), t277128, uint32_t(2)); }); });
}
} }
(void)({ const Value t277129 = get(p2_111099, NM(7), SITE(183231)); invoke(t277129, NM(178), SITE(183232), nullptr, uint32_t(0)); });
return undefined;
}
// function 174914
Value w21083(const Call& c) { Globals& G = *now_; (void)c;   const Value o_111132 = c.fn->held_()[0];  Value p2_111133 = c[0]; 
(void)({ const Value t277173 = p2_111133; ({ const Value t277174[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17088)}; invoke(t277173, NM(152), SITE(183247), t277174, uint32_t(5)); }); });
(void)({ const Value t277175[] = {p2_111133, Value((-1.1)), Value(2.2), Value(2.7), TX(17765), Value(0.22)}; call(G.planks3_5781, undefined, t277175, uint32_t(6)); });
(void)({ const Value t277176 = p2_111133; ({ const Value t277177[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17479)}; invoke(t277176, NM(152), SITE(183248), t277177, uint32_t(5)); }); });
(void)({ const Value t277178 = p2_111133; ({ const Value t277179[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_111132, NM(219), SITE(183249))) ? TX(4160) : TX(17766))}; invoke(t277178, NM(152), SITE(183250), t277179, uint32_t(5)); }); });
for (Walk t277180(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t277180.next();) { Value x_111134 = t277180.now();
(void)({ const Value t277181 = p2_111133; ({ const Value t277182[] = {Value((num(x_111134) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17767), Value(0.0)}; invoke(t277181, NM(152), SITE(183251), t277182, uint32_t(6)); }); });
}
(void)({ const Value t277183 = p2_111133; ({ const Value t277184[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4520)}; invoke(t277183, NM(236), SITE(183252), t277184, uint32_t(2)); }); });
(void)({ const Value t277185 = p2_111133; ({ const Value t277186[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1687)}; invoke(t277185, NM(152), SITE(183253), t277186, uint32_t(5)); }); });
(void)({ const Value t277187 = p2_111133; ({ const Value t277188[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1721)}; invoke(t277187, NM(152), SITE(183254), t277188, uint32_t(5)); }); });
if (!truthy(get(o_111132, NM(291), SITE(183255)))) {
{
(void)({ Arr* t277189 = array(5); t277189->push(p2_111133); t277189->push(Value(0.0)); t277189->push(Value(2.32)); t277189->push(Value(0.29)); spread(t277189, ({ const Value t277190 = get(o_111132, NM(148), SITE(183256)); truthy(t277190) ? t277190 : listed({Value(10.0), Value(0.0)}); })); const Value t277189r = call(G.clockface_5824, undefined, t277189->a, uint32_t(t277189->n)); keep(t277189); t277189r; });
}
}
(void)({ const Value t277191 = p2_111133; ({ const Value t277192[] = {TX(4196), Value(0.0), Value(2.78), Value(0.2), TX(17768)}; invoke(t277191, NM(147), SITE(183257), t277192, uint32_t(5)); }); });
return undefined;
}
// inside12 174967
Value w21094(const Call& c) { Globals& G = *now_; (void)c;     Value p_111186 = c[0]; Value q2_111187 = c[1]; Value a2_111188 = c[2]; Value dir_111189 = c[3]; Value seats2_111190 = c[4]; Value t277259 = c[5]; if (t277259.undef()) t277259 = Value(object()); Value o_111191 = t277259; 
(void)({ const Value t277260[] = {p_111186, q2_111187, a2_111188, dir_111189, ({ Obj* t277261 = object(2); t277261->put(NM(1114), Value(2.0)); copyInto(t277261, o_111191); Value{t277261}; })}; call(G.auto_5764, undefined, t277260, uint32_t(5)); });
Value P15_111192 = ({ const Value t277262[] = {get(q2_111187, NM(135), SITE(183282))}; call(G.panes2_1501, undefined, t277262, uint32_t(1)); });
if (!truthy(P15_111192)) {
return undefined;
}
double x02_111193 = (num(a2_111188) - ((num(dir_111189) * num(({ Value t277265 = get(({ Value t277263 = G.ART_1499; element(t277263, get(q2_111187, NM(135), SITE(183283))); }), NM(563), SITE(183284)); add(t277265, get(({ Value t277264 = G.ART_1499; element(t277264, get(q2_111187, NM(135), SITE(183285))); }), NM(561), SITE(183286))); }))) / 2.0)); Value x_111194 = get(p_111186, NM(7), SITE(183287));
(void)({ const Value t277266 = x_111194; invoke(t277266, NM(31), SITE(183288), nullptr, uint32_t(0)); });
(void)({ const Value t277267 = x_111194; ({ const Value t277268[] = {Value(x02_111193), Value(0.0)}; invoke(t277267, NM(195), SITE(183289), t277268, uint32_t(2)); }); });
(void)({ const Value t277269 = x_111194; ({ const Value t277270[] = {Value((num(dir_111189) * 0.01)), Value(0.01)}; invoke(t277269, NM(170), SITE(183290), t277270, uint32_t(2)); }); });
(void)({ const Value t277271 = x_111194; ({ const Value t277272[] = {get(P15_111192, NM(259), SITE(183291))}; invoke(t277271, NM(305), SITE(183292), t277272, uint32_t(1)); }); });
(void)({ const Value t277273 = x_111194; ({ const Value t277274[] = {Value((num(dir_111189) * 100.0)), Value(100.0)}; invoke(t277273, NM(170), SITE(183293), t277274, uint32_t(2)); }); });
(void)({ const Value t277275 = p_111186; ({ const Value t277276[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_111191, NM(793), SITE(183294))) ? TX(17778) : TX(17779)), Value(0.0)}; invoke(t277275, NM(152), SITE(183295), t277276, uint32_t(6)); }); });
for (Walk t277277(seats2_111190); t277277.next();) { const Value t277278 = listOf(t277277.now()); Value s2_111195 = element(t277278, 0.0); Value who4_111196 = element(t277278, 1.0); Value m3_111197 = element(t277278, 2.0);
(void)({ const Value t277279[] = {p_111186, Value((num(dir_111189) * num(s2_111195))), who4_111196, ({ Obj* t277280 = object(6); copyInto(t277280, ({ const Value t277281[] = {who4_111196}; call(G.LOOK7_5812, undefined, t277281, uint32_t(1)); })); t277280->put(NM(139), dir_111189); t277280->put(NM(330), Value(0.0)); t277280->put(NM(138), TX(921)); copyInto(t277280, m3_111197); t277280->put(NM(158), Value(0.86)); Value{t277280}; }), ({ const Value t277285 = ({ Value t277283; t277283 = ({ const Value t277284 = m3_111197; if (t277284.none()) goto L277282; get(t277284, NM(8), SITE(183296)); }); L277282: t277283; }); !t277285.none() ? t277285 : Value(0.13); })}; call(G.man2_5760, undefined, t277279, uint32_t(5)); });
}
if (!truthy(get(o_111191, NM(793), SITE(183297)))) {
(void)({ const Value t277286 = p_111186; ({ const Value t277287[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17780), Value(0.0)}; invoke(t277286, NM(152), SITE(183298), t277287, uint32_t(6)); }); });
}
(void)({ const Value t277288 = x_111194; invoke(t277288, NM(38), SITE(183299), nullptr, uint32_t(0)); });
return undefined;
}
// live 175019
Value w21100(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_111205 = c.fn->held_()[0]; const Value morning_111206 = c.fn->held_()[1];  Value p_111217 = c[0]; Value t_111218 = c[1]; Value q2_111219 = c[2]; 
(void)({ const Value t277364[] = {p_111217, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_111205) ? 3.0 : 9.0)), Value((truthy(stop2_111205) ? 41.0 : 47.0)), made(SHAPE(2830), {TX(17497), (truthy(stop2_111205) ? Value(12.0) : add(Value(8.0), t_111218))})}; call(G.clockface_5824, undefined, t277364, uint32_t(7)); });
if (!truthy(morning_111206)) {
{
(void)({ const Value t277365 = p_111217; ({ const Value t277366[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5617), Value(0.015)}; invoke(t277365, NM(198), SITE(183334), t277366, uint32_t(3)); }); });
(void)({ const Value t277367 = p_111217; ({ const Value t277368[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17057)}; invoke(t277367, NM(236), SITE(183335), t277368, uint32_t(2)); }); });
}
}
if (truthy(stop2_111205)) {
{
(void)({ const Value t277369 = p_111217; ({ const Value t277370[] = {Value(2.72), Value(0.74), Value(function(w21101, "", 1, {}, 2))}; invoke(t277369, NM(447), SITE(183336), t277370, uint32_t(3)); }); });
(void)({ const Value t277371 = p_111217; ({ const Value t277372[] = {Value(1.4), Value(0.74), Value(function(w21102, "", 1, {}, 2))}; invoke(t277371, NM(447), SITE(183337), t277372, uint32_t(3)); }); });
(void)({ const Value t277373[] = {p_111217, t_111218, Value(1.4), Value(0.86)}; call(G.steam3_5768, undefined, t277373, uint32_t(4)); });
}
}
return undefined;
}
// back 175147
Value w21124(const Call& c) { Globals& G = *now_; (void)c;   const Value o_111274 = c.fn->held_()[0];  Value p_111275 = c[0]; Value w_111276 = c[1]; Value h4_111277 = c[2]; 
(void)({ const Value t277527[] = {p_111275, w_111276, h4_111277, ({ Obj* t277528 = object(4); t277528->put(NM(201), Value(1.0)); t277528->put(NM(2356), Value(0.8)); t277528->put(NM(2357), Value(0.2)); copyInto(t277528, o_111274); Value{t277528}; })}; call(G.strip3_5842, undefined, t277527, uint32_t(4)); });
(void)({ const Value t277529[] = {p_111275, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1079), {get(o_111274, NM(81), SITE(183437))})}; call(G.rail2_5818, undefined, t277529, uint32_t(5)); });
(void)({ const Value t277530[] = {p_111275, Value(4.15), Value(0.42)}; call(G.eye3_5819, undefined, t277530, uint32_t(3)); });
(void)({ const Value t277531[] = {p_111275, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5820, undefined, t277531, uint32_t(4)); });
(void)({ const Value t277532[] = {p_111275, w_111276, Value(0.06), TX(17826), TX(17827), Value(70.0)}; call(G.grass2_5813, undefined, t277532, uint32_t(6)); });
return undefined;
}
// function 175215
Value w21133(const Call& c) { (void)c;      
return Value(0.0);
}
// bus 175502
Value w21191(const Call& c) { (void)c;      
return made(SHAPE(1078), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4444), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4444), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4634), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w21192, "back", 3, {}, 2)), Value(function(w21196, "live", 3, {}, 2)), Value(function(w21197, "over", 1, {}, 2))});
}
// over 175755
Value w21234(const Call& c) { (void)c;     Value p_111524 = c[0]; 
(void)({ const Value t278385 = p_111524; ({ const Value t278386[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4521), Value(0.015)}; invoke(t278385, NM(198), SITE(183792), t278386, uint32_t(3)); }); });
(void)({ const Value t278387 = p_111524; ({ const Value t278388[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t278387, NM(329), SITE(183793), t278388, uint32_t(5)); }); });
(void)({ const Value t278389 = p_111524; ({ const Value t278390[] = {Value(1.6), Value(2.36), Value(0.045), TX(17192), Value(0.0)}; invoke(t278389, NM(137), SITE(183794), t278390, uint32_t(5)); }); });
return undefined;
}
// live 175966
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value p_111603 = c[0]; Value t_111604 = c[1]; Value q2_111605 = c[2]; 
if (truthy(get(q2_111605, NM(872), SITE(183912)))) {
(void)({ const Value t278661[] = {p_111603, get(q2_111605, NM(872), SITE(183913)), Value(5.2), Value(1.0), made(SHAPE(872), {Value(1.0)})}; call(G.auto_5764, undefined, t278661, uint32_t(5)); });
}
(void)({ const Value t278662 = q2_111605; ({ const Value t278663[] = {p_111603, t_111604, TX(3612), Value(2.4), made(SHAPE(577), {TX(997)})}; invoke(t278662, NM(2040), SITE(183914), t278663, uint32_t(5)); }); });
double y_111606 = (2.1 + (0.1 * num(({ const Value t278664[] = {Value((num(t_111604) * 0.5))}; call(G.sin11_5808, undefined, t278664, uint32_t(1)); }))));
(void)({ const Value t278665 = p_111603; ({ const Value t278666[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_111606 + 0.2))})}), TX(4521), Value(0.015)}; invoke(t278665, NM(198), SITE(183915), t278666, uint32_t(3)); }); });
(void)({ const Value t278667 = p_111603; ({ const Value t278668[] = {Value(4.78), Value(y_111606), Value(0.24), Value(0.2), TX(4115)}; invoke(t278667, NM(152), SITE(183916), t278668, uint32_t(5)); }); });
return undefined;
}
// slipOf 176162
Value w21291(const Call& c) { (void)c;     Value p_111693 = c[0]; Value a2_111694 = c[1]; Value b_111695 = c[2]; Value rot_111696 = c[3]; Value f3_111697 = c[4]; 
return ({ const Value t278866 = p_111693; ({ const Value t278867[] = {a2_111694, b_111695, Value(function(w21292, "", 1, {f3_111697}, 2)), rot_111696}; invoke(t278866, NM(447), SITE(184015), t278867, uint32_t(4)); }); });
}
// over 176578
Value w21388(const Call& c) { (void)c;     Value p_111994 = c[0]; Value t_111995 = c[1]; Value q3_111996 = c[2]; 
return ({ const Value t279584 = p_111994; ({ const Value t279585[] = {Value(0.94), add(get(q3_111996, NM(215), SITE(184352)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t279584, NM(329), SITE(184353), t279585, uint32_t(5)); }); });
}
// function 176794
Value w21431(const Call& c) { Globals& G = *now_; (void)c;     Value p_112133 = c[0]; Value w_112134 = c[1]; Value h4_112135 = c[2]; 
(void)({ const Value t279919[] = {p_112133, w_112134, h4_112135, TX(18234)}; call(G.boards10_5860, undefined, t279919, uint32_t(4)); });
return undefined;
}
// function 177812
Value w21591(const Call& c) { (void)c;   const Value e_112485 = c.fn->held_()[0];  Value c2_112497 = c[0]; 
return Value(({ Value t281381 = get(c2_112497, NM(49), SITE(185973)); equal(t281381, get(get(e_112485, NM(251), SITE(185974)), NM(957), SITE(185975))); }));
}
// feel 177983
Value w21672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112685 = c[0]; 
Value n3_112686 = ({ const Value t281955[] = {made(SHAPE(817), {get(f3_112685, NM(182), SITE(186520))})}; call(G.feelAt_5073, undefined, t281955, uint32_t(1)); }); Value l_112687 = element(G.FEEL_5072, n3_112686); Value x_112688 = ({ Value t281956 = G.FEEL_5072; element(t281956, add(n3_112686, Value(1.0))); }); double up6_112689 = (looseEqual(get(f3_112685, NM(1226), SITE(186523)), null) ? 0.0 : ({ double t281957 = std::floor(num(get(f3_112685, NM(182), SITE(186521)))); (t281957 - std::floor(num(get(f3_112685, NM(1226), SITE(186522))))); }));
return glue({TX(18504), ((up6_112689 > 0.0) ? glue({TX(18505), Value(up6_112689), TX(18279)}) : TX(2)), TX(18506), Value(std::floor(num(get(f3_112685, NM(182), SITE(186524))))), TX(18507), ({ const Value t281958[] = {get(l_112687, NM(413), SITE(186525))}; call(G.h3_5881, undefined, t281958, uint32_t(1)); }), TX(18508), (looseEqual(get(f3_112685, NM(1226), SITE(186526)), null) ? TX(2) : TX(2892)), TX(18509), get(f3_112685, NM(182), SITE(186527)), TX(18510), (looseEqual(get(f3_112685, NM(1226), SITE(186529)), null) ? TX(2) : glue({TX(18511), get(f3_112685, NM(1226), SITE(186528)), TX(18510)})), ({ const Value t281963 = ({ const Value t281961 = ({ const Value t281959 = G.FEEL_5072; ({ const Value t281960[] = {Value(1.0)}; invoke(t281959, NM(226), SITE(186530), t281960, uint32_t(1)); }); }); ({ const Value t281962[] = {Value(function(w21673, "", 1, {}, 2))}; invoke(t281961, NM(16), SITE(186531), t281962, uint32_t(1)); }); }); ({ const Value t281964[] = {TX(2)}; invoke(t281963, NM(17), SITE(186532), t281964, uint32_t(1)); }); }), TX(18512), ({ const Value t281965[] = {get(l_112687, NM(2044), SITE(186533))}; call(G.h3_5881, undefined, t281965, uint32_t(1)); }), TX(2695), (truthy(x_112688) ? glue({TX(18513), get(x_112688, NM(53), SITE(186534)), TX(18514), ({ const Value t281966[] = {({ Value t281970 = ({ const Value t281967 = element(get(x_112688, NM(2044), SITE(186535)), 0.0); invoke(t281967, NM(2043), SITE(186536), nullptr, uint32_t(0)); }); add(t281970, ({ const Value t281968 = get(x_112688, NM(2044), SITE(186537)); ({ const Value t281969[] = {Value(1.0)}; invoke(t281968, NM(226), SITE(186538), t281969, uint32_t(1)); }); })); })}; call(G.h3_5881, undefined, t281966, uint32_t(1)); }), TX(2695)}) : TX(2)), TX(2740)});
}
// parkIt 179277
Value w21842(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_112964 = c[0]; 
if (truthy(({ const Value t283172 = ({ const bool t283170 = (!equal(get(G.S36_5921, NM(1047), SITE(187731)), TX(2832)) || G.shut2_5936); t283170 ? Value(t283170) : get(get(G.S36_5921, NM(957), SITE(187732)), NM(954), SITE(187733)); }); truthy(t283172) ? t283172 : Value(!truthy(({ const bool t283171 = equal(get(G.S36_5921, NM(337), SITE(187734)), TX(2832)); t283171 ? Value(t283171) : stop2_112964; }))); }))) {
return undefined;
}
if (truthy(({ const Value t283174 = stop2_112964; !truthy(t283174) ? t283174 : Value((less(get(get(G.host3_5902, NM(966), SITE(187735)), NM(2378), SITE(187736)), Value(0.0), 1) || (std::fabs(num(({ const Value t283173 = get(get(G.host3_5902, NM(966), SITE(187737)), NM(1891), SITE(187738)); truthy(t283173) ? t283173 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t283175 = G.host3_5902; ({ const Value t283176[] = {TX(4844)}; invoke(t283175, NM(2374), SITE(187739), t283176, uint32_t(1)); }); });
}
(void)(G.handSelf_6013 = true);
(void)(G.handOn_6010 = Value(true));
(void)(G.pulled_6015 = false);
(void)(G.heldIn_6030 = (truthy(stop2_112964) ? Value(0.0) : get(get(G.host3_5902, NM(966), SITE(187740)), NM(35), SITE(187741))));
(void)({ const Value t283177 = G.host3_5902; ({ const Value t283178[] = {TX(2777), made(SHAPE(1094), {Value(70.0), Value(1.0)})}; invoke(t283177, NM(2374), SITE(187742), t283178, uint32_t(2)); }); });
return undefined;
}
// horn2 179325
Value w21848(const Call& c) { Globals& G = *now_; (void)c;     Value v_112971 = c[0]; 
if (equal(v_112971, G.honking_6034)) {
return undefined;
}
Value none2_112972 = ({ const Value t283203 = v_112971; !truthy(t283203) ? t283203 : ({ Value t283199; t283199 = ({ const Value t283201 = ({ const Value t283200 = G.hornBook_6036; if (t283200.none()) goto L283198; get(t283200, NM(1417), SITE(187763)); }); if (t283201.none()) goto L283198; element(t283201, ({ const Value t283202[] = {get(G.S36_5921, NM(135), SITE(187764))}; call(G.bodyOf_91, undefined, t283202, uint32_t(1)); })); }); L283198: t283199; }); });
if (truthy(({ Value t283205; t283205 = ({ const Value t283206 = none2_112972; if (t283206.none()) goto L283204; get(t283206, NM(37), SITE(187765)); }); L283204: t283205; }))) {
(void)({ const Value t283207[] = {get(none2_112972, NM(37), SITE(187766)), TX(2), Value(2200.0)}; call(G.say4_7385, undefined, t283207, uint32_t(3)); });
}
(void)(G.honking_6034 = v_112971);
(void)({ const Value t283208 = G.host3_5902; ({ const Value t283209[] = {TX(2777), made(SHAPE(1094), {Value(75.0), Value(num(v_112971))})}; invoke(t283208, NM(2374), SITE(187767), t283209, uint32_t(2)); }); });
(void)({ Value t283211; t283211 = ({ const Value t283212 = G.tour_6167; if (t283212.none()) goto L283210; const Value t283213 = get(t283212, NM(815), SITE(187768)); if (t283213.none()) goto L283210; ({ const Value t283214[] = {v_112971}; call(t283213, t283212, t283214, uint32_t(1)); }); }); L283210: t283211; });
return undefined;
}
// showBuild 179621
Value w21919(const Call& c) { Globals& G = *now_; (void)c;     Value dt_113014 = c[0]; 
Value q2_113015 = ((equal(get(G.S36_5921, NM(337), SITE(188003)), TX(2832)) && equal(get(G.S36_5921, NM(1047), SITE(188004)), TX(2832))) ? ({ const Value t283479 = G.tour_6167; invoke(t283479, NM(1612), SITE(187999), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5921, NM(337), SITE(188001)), TX(38)) && equal(get(G.S36_5921, NM(1047), SITE(188002)), TX(38))) ? ({ const Value t283480 = G.strip4_5913; invoke(t283480, NM(1612), SITE(188000), nullptr, uint32_t(0)); }) : null)); Value r_113016 = ({ const Value t283481 = G.wait3_6092; ({ const Value t283482[] = {q2_113015, dt_113014}; invoke(t283481, NM(413), SITE(188005), t283482, uint32_t(2)); }); }); Value B13_113017 = G.build32_6093;
if (truthy(get(r_113016, NM(1774), SITE(188006)))) {
{
(void)({ const Value t283483 = G.wait3_6092; ({ const Value t283484[] = {TX(18693)}; invoke(t283483, NM(994), SITE(188007), t283484, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t283488 = ({ Value t283486; t283486 = ({ const Value t283487 = q2_113015; if (t283487.none()) goto L283485; get(t283487, NM(2692), SITE(188008)); }); L283485: t283486; }); truthy(t283488) ? t283488 : get(r_113016, NM(1774), SITE(188009)); }))) {
{
(void)({ const Value t283489 = G.tour_6167; ({ const Value t283490[] = {Value(false)}; invoke(t283489, NM(905), SITE(188010), t283490, uint32_t(1)); }); });
(void)({ const Value t283491 = TX(2); set(G.tour_6167, NM(3596), t283491, SITE(188011)); t283491; });
(void)f6364();
}
}
Value k_113018 = (truthy(get(r_113016, NM(950), SITE(188014))) ? add(({ const Value t283492 = Value((num(get(r_113016, NM(158), SITE(188012))) * 100.0)); ({ const Value t283493[] = {Value(1.0)}; invoke(t283492, NM(189), SITE(188013), t283493, uint32_t(1)); }); }), TX(4856)) : TX(2)); Value cls_113019 = (truthy(get(r_113016, NM(1064), SITE(188016))) ? (truthy(get(r_113016, NM(2692), SITE(188015))) ? TX(18694) : TX(3216)) : TX(2));
if (truthy(({ const bool t283495 = ({ Value t283494 = get(B13_113017, NM(37), SITE(188017)); !equal(t283494, get(r_113016, NM(37), SITE(188018))); }); !t283495 ? Value(t283495) : get(r_113016, NM(37), SITE(188019)); }))) {
(void)({ Value t283498 = get(get(B13_113017, NM(339), SITE(188022)), NM(3621), SITE(188023)); ({ const Value t283497 = ({ const Value t283496 = get(r_113016, NM(37), SITE(188020)); set(B13_113017, NM(37), t283496, SITE(188021)); t283496; }); set(t283498, NM(2373), t283497, SITE(188024)); t283497; }); });
}
if (!equal(get(B13_113017, NM(158), SITE(188025)), k_113018)) {
{
(void)({ const Value t283499 = k_113018; set(B13_113017, NM(158), t283499, SITE(188026)); t283499; });
if (truthy(k_113018)) {
(void)({ const Value t283500 = get(get(B13_113017, NM(339), SITE(188027)), NM(22), SITE(188028)); ({ const Value t283501[] = {TX(18695), k_113018}; invoke(t283500, NM(23), SITE(188029), t283501, uint32_t(2)); }); });
}
for (Walk t283502(listed({TX(4903), TX(4904)})); t283502.next();) { Value e_113020 = t283502.now();
{
Value b_113021 = ({ const Value t283503[] = {e_113020}; call(G.__5894, undefined, t283503, uint32_t(1)); });
if (truthy(k_113018)) {
{
(void)({ const double t283504 = 1.0; set(get(b_113021, NM(2418), SITE(188030)), NM(597), Value(t283504), SITE(188031)); t283504; });
(void)({ const Value t283505 = get(b_113021, NM(22), SITE(188032)); ({ const Value t283506[] = {TX(18695), k_113018}; invoke(t283505, NM(23), SITE(188033), t283506, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_113021, NM(2418), SITE(188034)), NM(597));
}
}
}
}
}
if (!equal(get(B13_113017, NM(2121), SITE(188035)), cls_113019)) {
{
(void)({ Value t283509 = get(B13_113017, NM(339), SITE(188037)); ({ const Value t283508 = ({ const Value t283507 = cls_113019; set(B13_113017, NM(2121), t283507, SITE(188036)); t283507; }); set(t283509, NM(2403), t283508, SITE(188038)); t283508; }); });
(void)({ const Value t283510 = get(G.body2_5895, NM(18), SITE(188039)); ({ const Value t283511[] = {TX(18696), Value(!!truthy(cls_113019))}; invoke(t283510, NM(19), SITE(188040), t283511, uint32_t(2)); }); });
}
}
if (truthy(cls_113019)) {
{
(void)({ const Value t283512[] = {get(B13_113017, NM(339), SITE(188041))}; call(G.atLine_6090, undefined, t283512, uint32_t(1)); });
Value c2_113022 = (equal(get(G.S36_5921, NM(337), SITE(188043)), TX(2832)) ? get(G.tour_6167, NM(873), SITE(188042)) : null);
if ((less(({ Value t283514; t283514 = ({ const Value t283515 = c2_113022; if (t283515.none()) goto L283513; get(t283515, NM(158), SITE(188044)); }); L283513: t283514; }), Value(0.5), 1) && !truthy(get(r_113016, NM(2692), SITE(188045))))) {
{
Value b_113023 = ({ const Value t283517 = ({ const Value t283516[] = {TX(4867)}; call(G.__5894, undefined, t283516, uint32_t(1)); }); invoke(t283517, NM(11), SITE(188046), nullptr, uint32_t(0)); });
(void)({ Value t283520 = get(get(B13_113017, NM(339), SITE(188049)), NM(22), SITE(188050)); ({ const Value t283519 = add(Value(Jround(num(({ Value t283518 = get(b_113023, NM(12), SITE(188047)); add(t283518, Value((num(get(b_113023, NM(27), SITE(188048))) / 2.0))); })))), TX(8)); set(t283520, NM(12), t283519, SITE(188051)); t283519; }); });
(void)({ const Value t283521 = TX(1495); set(get(get(B13_113017, NM(339), SITE(188052)), NM(22), SITE(188053)), NM(1933), t283521, SITE(188054)); t283521; });
(void)({ Value t283524 = get(get(B13_113017, NM(339), SITE(188057)), NM(22), SITE(188058)); ({ const Value t283523 = add(Value(Jround(num(({ Value t283522 = get(b_113023, NM(13), SITE(188055)); add(t283522, get(c2_113022, NM(580), SITE(188056))); })))), TX(8)); set(t283524, NM(13), t283523, SITE(188059)); t283523; }); });
}
}
}
}
return undefined;
}
// showName 179835
Value w21937(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283572 = get(G.body2_5895, NM(18), SITE(188127)); ({ const Value t283573[] = {TX(13907)}; invoke(t283572, NM(247), SITE(188128), t283573, uint32_t(1)); }); });
(void)({ const Value t283574[] = {G.namedT_6111}; call(global(NM(1240), SITE(188129)), undefined, t283574, uint32_t(1)); });
(void)(G.namedT_6111 = ({ const Value t283575[] = {Value(function(w21938, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1060), SITE(188130)), undefined, t283575, uint32_t(2)); }));
return undefined;
}
// function 179938
Value w21986(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113101 = c.fn->held_()[0];  const Value t283869 = listOf(c[0]); Value a2_113102 = element(t283869, 0.0); 
return ({ const Value t283871 = ({ const Value t283870[] = {element(get(G.pad2_6192, NM(16), SITE(188447)), a2_113102)}; call(G.codes_4888, undefined, t283870, uint32_t(1)); }); ({ const Value t283872[] = {c2_113101}; invoke(t283871, NM(292), SITE(188448), t283872, uint32_t(1)); }); });
}
// function 179961
Value w21997(const Call& c) { Globals& G = *now_; (void)c;     Value p_113123 = c[0]; Value i_113124 = c[1]; 
return ({ const Value t283967[] = {p_113123, i_113124, TX(12)}; call(G.padPart_6140, undefined, t283967, uint32_t(3)); });
}
// gauges 180411
Value w22073(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5921;
}
// function 180479
Value w22077(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_113208 = c.fn->held_()[0];  Value k_113209 = c[0]; Value v_113210 = c[1]; Value over22_113211 = c[2]; 
return (truthy(({ const bool t284424 = G.shut2_5936; !t284424 ? Value(t284424) : ({ const Value t284423 = ({ const Value t284412 = G.CAR3_6172; ({ const Value t284413[] = {k_113209}; invoke(t284412, NM(57), SITE(188901), t284413, uint32_t(1)); }); }); truthy(t284423) ? t284423 : Value((equal(k_113209, TX(2777)) && ((equal(({ Value t284415; t284415 = ({ const Value t284416 = v_113210; if (t284416.none()) goto L284414; get(t284416, NM(158), SITE(188902)); }); L284414: t284415; }), Value(6.0)) || equal(({ Value t284418; t284418 = ({ const Value t284419 = v_113210; if (t284419.none()) goto L284417; get(t284419, NM(158), SITE(188903)); }); L284417: t284418; }), Value(70.0))) || equal(({ Value t284421; t284421 = ({ const Value t284422 = v_113210; if (t284422.none()) goto L284420; get(t284422, NM(158), SITE(188904)); }); L284420: t284421; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t284411[] = {k_113209, v_113210, over22_113211}; call(send2_113208, undefined, t284411, uint32_t(3)); }));
}
// named 180487
Value w22081(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t284430 = ({ const Value t284428[] = {TX(4782)}; call(G.__5894, undefined, t284428, uint32_t(1)); }); ({ const Value t284429 = ({ const Value t284426[] = {({ Value t284427 = G.cars5_5899; element(t284427, get(G.S36_5921, NM(135), SITE(188908))); })}; call(G.called_4669, undefined, t284426, uint32_t(1)); }); set(t284430, NM(2373), t284429, SITE(188909)); t284429; }); });
return undefined;
}
// function 180687
Value w22165(const Call& c) { Globals& G = *now_; (void)c;      
return f6361(G.last5_6119, undefined);
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f14, "roadshape.js:48 h4"},
{(const void*)w22, "roadshape.js:68 function"},
{(const void*)w221, "germanydom.js:16 function"},
{(const void*)w255, "alpsview.js:121 at15"},
{(const void*)w489, "roadcars.js:72 function"},
{(const void*)f526, "roadsolid.js:19 follow2"},
{(const void*)f527, "roadsolid.js:20 bodies"},
{(const void*)f580, "figure.js:200 ln"},
{(const void*)f835, "stationkinds.js:155 slabPosts"},
{(const void*)g968, "stationlocal.js:65 function"}, {(const void*)w968, "stationlocal.js:65 function"},
{(const void*)w1023, "stationlocal.js:100 n"},
{(const void*)g1045, "stationlocal.js:116 function"}, {(const void*)w1045, "stationlocal.js:116 function"},
{(const void*)w1079, "stationlocal.js:133 function"},
{(const void*)g1087, "stationlocal.js:139 function"}, {(const void*)w1087, "stationlocal.js:139 function"},
{(const void*)f1144, "stationwild.js:14 wild"},
{(const void*)g1499, "stationmoon.js:34 function"}, {(const void*)w1499, "stationmoon.js:34 function"},
{(const void*)f1585, "carforms.js:389 cast"},
{(const void*)w1598, "bodylight.js:36 function"},
{(const void*)f1636, "carart.js:1220 f3"},
{(const void*)f1699, "carart.js:1365 lay3"},
{(const void*)f1705, "carart.js:1385 seam"},
{(const void*)f1706, "carart.js:1386 crease"},
{(const void*)f1722, "carart.js:1423 turned3"},
{(const void*)f1822, "shopwrecks.js:14 star"}, {(const void*)w1822, "shopwrecks.js:14 star"},
{(const void*)f1852, "roadcut.js:21 pt"},
{(const void*)w1921, "roadpaint.js:48 function"},
{(const void*)w1986, "roadpaint.js:96 function"},
{(const void*)f1988, "roadpaint.js:100 one9"},
{(const void*)w2186, "roadview.js:563 function"},
{(const void*)f2285, "roadview.js:762 more7"},
{(const void*)f2329, "roadview.js:201 beamOf"},
{(const void*)f2442, "roadview.js:868 Y"},
{(const void*)w2507, "nevadaview.js:77 function"},
{(const void*)w2530, "nevadaview.js:127 function"},
{(const void*)f2560, "nevadaland.js:40 strata"},
{(const void*)f2705, "africahouses.js:29 tank2"},
{(const void*)f2990, "asiabazaar.js:44 r"},
{(const void*)f3050, "floridaplaces.js:50 ring7"},
{(const void*)f3104, "moonlock.js:38 stepLocks"}, {(const void*)w3104, "moonlock.js:38 stepLocks"},
{(const void*)f3269, "mooncity.js:177 r"},
{(const void*)f3304, "mooncity.js:212 front6"},
{(const void*)f3317, "mooncity.js:231 r"},
{(const void*)f3374, "moonlockview.js:66 roof"},
{(const void*)f3390, "moonlockview.js:95 G17"},
{(const void*)w3501, "japankit.js:160 function"},
{(const void*)w3550, "japantokyo.js:95 function"},
{(const void*)w3576, "japantokyo.js:139 function"},
{(const void*)f3681, "japansights.js:42 plaza"}, {(const void*)w3681, "japansights.js:42 plaza"},
{(const void*)w3865, "bridges.js:48 function"},
{(const void*)f3981, "roofs.js:119 outline"},
{(const void*)w3986, "roofs.js:135 function"},
{(const void*)f4073, "fans.js:32 limb6"},
{(const void*)f4204, "stop.js:73 h4"},
{(const void*)f4264, "form3.js:146 w"},
{(const void*)f4463, "meet.js:41 o"},
{(const void*)w4528, "lines.js:9 function"},
{(const void*)f4573, "cliffs.js:15 W9"},
{(const void*)f4585, "wetland.js:10 has9"},
{(const void*)f4658, "solid.js:10 dim15"},
{(const void*)w4660, "solid.js:12 draw"},
{(const void*)f4693, "solid.js:42 top3"},
{(const void*)f4728, "solid.js:66 pipe6"},
{(const void*)w4738, "solid.js:69 f3"},
{(const void*)f4814, "solid.js:133 P15"},
{(const void*)f4881, "traffic.js:350 freight"},
{(const void*)f4908, "traffic.js:677 roofglass"},
{(const void*)f4917, "out.js:76 at15"},
{(const void*)w4921, "out.js:81 function"},
{(const void*)w4951, "gl.js:284 lens3"},
{(const void*)f4970, "rear.js:49 up6"},
{(const void*)w5272, "career.js:73 function"},
{(const void*)w5382, "career.js:690 function"},
{(const void*)f5418, "career.js:750 callBefore"},
{(const void*)w5561, "shoprudy.js:34 function"},
{(const void*)f5586, "shoprudy.js:45 ground4"},
{(const void*)w5588, "shoprudy.js:48 function"},
{(const void*)w5688, "shopollie.js:70 function"},
{(const void*)f5749, "shopdrive.js:36 inG"},
{(const void*)w5762, "shopdrive.js:42 function"},
{(const void*)w5849, "shophome.js:115 function"},
{(const void*)f5860, "shopshed.js:22 diesel"},
{(const void*)w5922, "shopshed.js:193 function"},
{(const void*)w6000, "shopshed.js:272 function"},
{(const void*)w6003, "shopshed.js:272 function"},
{(const void*)f6115, "shopacts.js:87 pipe4"}, {(const void*)w6115, "shopacts.js:87 pipe4"},
{(const void*)f6204, "shopdeal.js:87 dx"},
{(const void*)w6278, "shopfilm.js:58 function"},
{(const void*)w6373, "main.js:470 function"},
{(const void*)w6402, "main.js:662 pad"},
{(const void*)w6435, "units.js:24 fuel"},
{(const void*)w6457, "draw.js:59 end"},
{(const void*)w6489, "draw.js:161 there"},
{(const void*)w6641, "dials2.js:193 live"},
{(const void*)w6648, "dials2.js:211 max"},
{(const void*)w6659, "dials2.js:235 back"},
{(const void*)w6707, "dials2.js:357 max"},
{(const void*)f6774, "dials.js:51 X"},
{(const void*)w6861, "dials.js:189 back"},
{(const void*)w6894, "dials.js:278 live"},
{(const void*)w6950, "dials.js:390 live"},
{(const void*)w6990, "dials.js:428 live"},
{(const void*)w7013, "dials.js:455 back"},
{(const void*)w7025, "dials.js:488 function"},
{(const void*)w7064, "clocks.js:6 rad"},
{(const void*)w7134, "clocks.js:210 function"},
{(const void*)w7195, "clocks.js:341 glowOf"},
{(const void*)w7217, "report.js:20 function"},
{(const void*)w7275, "roadshape.js:16 blend2"},
{(const void*)w7289, "motion.js:14 streak"},
{(const void*)w7357, "peoples.js:51 fitOf"},
{(const void*)w7371, "townfolk.js:14 glowOf2"},
{(const void*)w7548, "germanchurches.js:17 draw"},
{(const void*)w7617, "germanydom.js:90 stadium"},
{(const void*)w7682, "pumproofs.js:70 text"},
{(const void*)w7705, "germanystation.js:60 function"},
{(const void*)w8007, "germanyland.js:145 chemistAt"},
{(const void*)w8088, "germanylittles.js:71 farmshop"},
{(const void*)w8145, "road.js:7 function"},
{(const void*)w8146, "road.js:7 function"},
{(const void*)w8188, "roadcars.js:23 PANES"},
{(const void*)w8231, "roadhorn.js:65 horn"},
{(const void*)w8292, "roadfast.js:78 function"},
{(const void*)w8340, "roadknown.js:12 step"},
{(const void*)w8367, "roadroom.js:23 slip"},
{(const void*)w8373, "roadroom.js:39 function"},
{(const void*)w8376, "roadroom.js:48 headon"},
{(const void*)w8403, "roadhand.js:21 ahead"},
{(const void*)w8517, "traffic.js:218 function"},
{(const void*)w8529, "figure.js:5 mix4"},
{(const void*)w8560, "figure.js:38 squat"},
{(const void*)w8584, "figure.js:63 trumpet"},
{(const void*)w8672, "fauna.js:107 sitAt"},
{(const void*)w8733, "roadside.js:37 want"},
{(const void*)w8765, "roadside.js:95 verge"},
{(const void*)w8775, "roadyard.js:14 verge"},
{(const void*)w8806, "stationroom.js:22 function"},
{(const void*)w8853, "stationkinds.js:60 function"},
{(const void*)w8898, "roadstop.js:99 shop"},
{(const void*)w8930, "roadstop.js:161 function"},
{(const void*)g8972, "stationlocal.js:24 function"}, {(const void*)w8972, "stationlocal.js:24 function"},
{(const void*)g9025, "stationplays.js:78 function"}, {(const void*)w9025, "stationplays.js:78 function"},
{(const void*)g9034, "stationplays.js:85 function"}, {(const void*)w9034, "stationplays.js:85 function"},
{(const void*)g9063, "stationplays.js:104 function"}, {(const void*)w9063, "stationplays.js:104 function"},
{(const void*)w9072, "stationplays.js:107 function"},
{(const void*)w9160, "stationlife.js:92 half"},
{(const void*)w9185, "stationlife.js:110 loop"},
{(const void*)w9222, "stationlife.js:165 cap"},
{(const void*)w9426, "carlines.js:70 quadraticCurveTo"},
{(const void*)w9447, "paint.js:77 draw"},
{(const void*)w9449, "paint.js:78 draw"},
{(const void*)w9473, "carvents.js:37 function"},
{(const void*)f9685, "roadage.js:92 lanes2"},
{(const void*)w9708, "roadage.js:130 function"},
{(const void*)w9740, "cloudpaint.js:11 function"},
{(const void*)w9927, "wild.js:88 function"},
{(const void*)w10028, "weatherview.js:181 grit"},
{(const void*)w10040, "shopthings.js:25 r"},
{(const void*)w10176, "shopwrecks.js:101 ridge2"},
{(const void*)w10271, "light.js:196 halfOf2"},
{(const void*)w10298, "roadview.js:81 function"},
{(const void*)w10454, "alpsvillage.js:32 hex4"},
{(const void*)w10456, "alpsvillage.js:49 foot3"},
{(const void*)w10471, "alpsvillage.js:76 dorfkirche"},
{(const void*)w10478, "alpsvillage.js:84 regions3"},
{(const void*)w10524, "alpsland.js:70 heartsOf2"},
{(const void*)w10602, "alpslittles.js:72 flock"},
{(const void*)w10624, "alps.js:45 function"},
{(const void*)w10793, "nevadaview.js:337 cutColor"},
{(const void*)f10795, "nevadaview.js:341 mat5"},
{(const void*)w10813, "nevadaland.js:8 range2"},
{(const void*)w10824, "nevadaland.js:23 function"},
{(const void*)w11035, "nevadasights.js:125 runwayjets"},
{(const void*)w11101, "nevadalittles.js:26 car"},
{(const void*)w11197, "nevadalittles.js:149 prospector"},
{(const void*)w11280, "nevadacity.js:105 mulecorral"},
{(const void*)w11290, "nevadacity.js:144 function"},
{(const void*)w11430, "africalittles.js:46 function"},
{(const void*)w11469, "africalittles.js:76 function"},
{(const void*)w11498, "africaview.js:8 wheel5"},
{(const void*)w11504, "africaview.js:18 kopje"},
{(const void*)f11517, "africaview.js:30 herd"},
{(const void*)w11574, "africaview.js:79 shipwreck"},
{(const void*)w11632, "africamarket.js:12 function"},
{(const void*)w11747, "asiaview.js:61 fern"},
{(const void*)w11800, "asiaview.js:281 junk"},
{(const void*)w11868, "asiaview.js:418 function"},
{(const void*)w12004, "africaplaces.js:17 roll"},
{(const void*)w12035, "africaplaces.js:138 ropebridge"},
{(const void*)w12149, "africa.js:55 species"},
{(const void*)w12167, "africa.js:114 species"},
{(const void*)w12205, "asiabazaar.js:23 cane"},
{(const void*)w12244, "asiabazaar.js:63 P03"},
{(const void*)w12302, "asia.js:99 species"},
{(const void*)w12321, "floridaview.js:15 walk2"},
{(const void*)w12445, "floridaview.js:245 parrothead"},
{(const void*)w12510, "floridaplaces.js:9 doyOf2"},
{(const void*)w12533, "floridaplaces.js:42 levOf"},
{(const void*)w12642, "floridaplaces.js:240 function"},
{(const void*)w12654, "floridaplaces.js:256 function"},
{(const void*)w12809, "moonplace.js:12 function"},
{(const void*)w12810, "moonplace.js:14 function"},
{(const void*)w12855, "moonstamp.js:56 terrace"},
{(const void*)w12891, "moontown.js:16 tiles2"},
{(const void*)w13116, "moonsights.js:11 function"},
{(const void*)w13165, "moonrest.js:7 glowAt"},
{(const void*)w13457, "japanplaces.js:40 toriipath"},
{(const void*)w13634, "japanlittles.js:133 function"},
{(const void*)w13639, "japanlittles.js:139 nanohana"},
{(const void*)w13673, "japanview.js:7 function"},
{(const void*)w13675, "japanview.js:23 B8"},
{(const void*)w13695, "japan.js:13 high3"},
{(const void*)w13731, "track.js:9 true"},
{(const void*)w13752, "stamps.js:17 tools"},
{(const void*)f13786, "stamps.js:57 plain_"},
{(const void*)w13813, "gorge.js:63 held3"},
{(const void*)f13899, "rails.js:14 about2"},
{(const void*)w13932, "rails.js:74 function"},
{(const void*)w13936, "rails.js:74 function"},
{(const void*)w14010, "sites.js:78 P15"},
{(const void*)w14025, "sites.js:106 horns"},
{(const void*)w14035, "sites.js:119 crowdOn"},
{(const void*)w14080, "sites.js:178 up"},
{(const void*)w14128, "mend.js:5 B9"},
{(const void*)w14188, "close.js:23 function"},
{(const void*)w14217, "moon.js:34 rise"},
{(const void*)f14228, "moon.js:48 band6"}, {(const void*)w14228, "moon.js:48 band6"},
{(const void*)w14350, "moon.js:152 o"},
{(const void*)w14644, "scene.js:49 function"},
{(const void*)w14657, "scene.js:71 yields"},
{(const void*)w14765, "scene.js:200 function"},
{(const void*)w14812, "scene.js:246 function"},
{(const void*)w14851, "scene.js:275 function"},
{(const void*)w14902, "scene.js:343 function"},
{(const void*)w14948, "scene.js:422 ring7"},
{(const void*)w15174, "traffic.js:275 nose"},
{(const void*)w15225, "traffic.js:360 first"},
{(const void*)w15327, "traffic.js:537 trunk2"},
{(const void*)w15336, "traffic.js:553 front"},
{(const void*)w15385, "traffic.js:638 back"},
{(const void*)w15467, "eight.js:324 front"},
{(const void*)w15504, "v12.js:88 draw"},
{(const void*)f15525, "young.js:17 h4"},
{(const void*)w15696, "icons.js:7 el"},
{(const void*)w15721, "icons.js:174 rear"},
{(const void*)w15740, "icons.js:402 front"},
{(const void*)w15834, "cars2.js:39 front"},
{(const void*)w15861, "cars2.js:289 front"},
{(const void*)w15863, "cars2.js:310 dash"},
{(const void*)w15950, "hoods.js:75 draw"},
{(const void*)w16042, "out.js:71 function"},
{(const void*)w16182, "folk.js:7 drop"},
{(const void*)w16227, "others.js:4 unlit"},
{(const void*)w16247, "others.js:51 r"},
{(const void*)w16293, "hall.js:9 function"},
{(const void*)w16412, "room.js:25 function"},
{(const void*)w16497, "eight.js:85 function"},
{(const void*)w16638, "scene.js:89 function"},
{(const void*)w16672, "scene.js:152 sweep"},
{(const void*)w16751, "scene.js:457 breath"},
{(const void*)f16768, "scene.js:560 spin"},
{(const void*)w16818, "crash.js:9 mix14"},
{(const void*)w16835, "crash.js:44 step"},
{(const void*)w16899, "ride.js:65 function"},
{(const void*)w16959, "order.js:4 function"},
{(const void*)w16985, "profile.js:16 rename"},
{(const void*)w17003, "garage.js:31 at15"},
{(const void*)f17007, "garage.js:35 tidy"},
{(const void*)w17160, "crowd.js:290 function"},
{(const void*)w17169, "surroundlife.js:7 hours"},
{(const void*)w17180, "surroundlife.js:18 function"},
{(const void*)w17259, "surroundlife.js:100 function"},
{(const void*)w17269, "surroundlife.js:111 function"},
{(const void*)w17293, "surroundlife.js:136 function"},
{(const void*)w17366, "surroundlife.js:206 warm15"},
{(const void*)w17566, "surround.js:218 function"},
{(const void*)w17666, "station.js:127 function"},
{(const void*)w17693, "station.js:158 ctxOk"},
{(const void*)w17818, "announcer.js:82 function"},
{(const void*)w17861, "announcer.js:117 function"},
{(const void*)w17893, "stage.js:72 says"},
{(const void*)w17966, "venue.js:52 open"},
{(const void*)w18136, "tour.js:58 three"},
{(const void*)f18300, "hello.js:72 Y"},
{(const void*)w18517, "story.js:291 then"},
{(const void*)w18540, "story.js:333 then"},
{(const void*)w18628, "story.js:488 function"},
{(const void*)f18735, "career.js:240 mid5"},
{(const void*)w18746, "career.js:249 stamp2"},
{(const void*)w18821, "career.js:459 show"},
{(const void*)w18905, "career.js:503 ok"},
{(const void*)w18907, "career.js:503 ok"},
{(const void*)w18919, "career.js:552 hear"},
{(const void*)w19077, "career.js:915 markOf"},
{(const void*)w19201, "career.js:1039 function"},
{(const void*)w19215, "career.js:1046 function"},
{(const void*)w19254, "careerrun.js:19 run"},
{(const void*)w19290, "careerrun.js:90 function"},
{(const void*)w19308, "shoprudy.js:1 LOW"},
{(const void*)w19362, "shopmarta.js:1 cat"},
{(const void*)w19401, "shopmarta.js:38 function"},
{(const void*)w19465, "shopollie.js:1 still"},
{(const void*)w19558, "shopollie.js:112 function"},
{(const void*)w19573, "shopollie.js:137 at"},
{(const void*)w19624, "shopollie.js:187 function"},
{(const void*)w19710, "shopdrive.js:67 function"},
{(const void*)w19905, "shopshed.js:72 function"},
{(const void*)w19911, "shopshed.js:82 function"},
{(const void*)w20156, "shoplife.js:70 seeded"},
{(const void*)w20162, "shopvoice.js:32 constructor"},
{(const void*)g20196, "shopsound.js:29 load"}, {(const void*)w20196, "shopsound.js:29 load"},
{(const void*)w20246, "shop.js:33 view"},
{(const void*)w20247, "shop.js:33 at"},
{(const void*)w20248, "shop.js:33 function"},
{(const void*)w20290, "shop.js:77 draw"},
{(const void*)w20308, "shop.js:92 function"},
{(const void*)w20384, "shopdeal.js:16 marks4"},
{(const void*)w20397, "shopdeal.js:42 back"},
{(const void*)w20421, "shopdeal.js:60 function"},
{(const void*)w20476, "shopfilm.js:31 frame"},
{(const void*)w20564, "firstplaces.js:118 on"},
{(const void*)w20653, "firstevening.js:128 function"},
{(const void*)w20730, "tin.js:42 still"},
{(const void*)w20992, "weekcard.js:170 function"},
{(const void*)w21075, "storyart.js:30 function"},
{(const void*)w21083, "storyart.js:36 function"},
{(const void*)w21094, "storyart.js:45 inside12"},
{(const void*)w21100, "storyart.js:57 live"},
{(const void*)w21124, "storyart.js:75 back"},
{(const void*)w21133, "storyart.js:84 function"},
{(const void*)w21191, "storyart.js:112 bus"},
{(const void*)w21234, "storyart.js:131 over"},
{(const void*)w21264, "storyart.js:143 live"},
{(const void*)w21291, "storyart.js:167 slipOf"},
{(const void*)w21388, "storyart.js:204 over"},
{(const void*)w21431, "storyart.js:219 function"},
{(const void*)w21591, "careerview.js:140 function"},
{(const void*)w21672, "careerview.js:232 feel"},
{(const void*)w21842, "main.js:266 parkIt"},
{(const void*)w21848, "main.js:269 horn2"},
{(const void*)w21919, "main.js:307 showBuild"},
{(const void*)w21937, "main.js:338 showName"},
{(const void*)w21986, "main.js:380 function"},
{(const void*)w21997, "main.js:392 function"},
{(const void*)w22073, "main.js:466 gauges"},
{(const void*)w22077, "main.js:474 function"},
{(const void*)w22081, "main.js:475 named"},
{(const void*)w22165, "main.js:504 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
